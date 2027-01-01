#include "game.hpp"
// function 9135
Value w13(const Call& c) { (void)c;   const double lean6_8597 = num(c.fn->held_()[0]); const double R6_8592 = num(c.fn->held_()[1]); const double hy2_8598 = num(c.fn->held_()[2]);  Value e_8632 = c[0]; 
return listed({Value((lean6_8597 + ((std::cos((num(e_8632) * 1.047)) * R6_8592) * 0.24))), Value((hy2_8598 + ((std::sin((num(e_8632) * 1.047)) * R6_8592) * 0.22)))});
}
// function 9438
Value w38(const Call& c) { (void)c;   const Value x02_8877 = c.fn->held_()[0]; const double G22_8881 = num(c.fn->held_()[1]); const Value y02_8879 = c.fn->held_()[2];  const Value t527 = listOf(c[0]); Value i_8907 = element(t527, 0.0); Value j_8908 = element(t527, 1.0); 
return listed({add(x02_8877, Value(((num(i_8907) - 1.0) * G22_8881))), add(y02_8879, Value(((num(j_8908) - 1.0) * G22_8881)))});
}
// function 9586
Value w45(const Call& c) { Globals& G = *now_; (void)c;     const Value t615 = listOf(c[0]); Value k_8982 = element(t615, 0.0); Value p_8983 = element(t615, 1.0); 
return ({ const bool t616 = (less(p_8983, Value(0.0), 1) && less(p_8983, Value(1.0), 0)); !t616 ? Value(t616) : element(G.SHAPES_292, k_8982); });
}
// function 13740
Value w126(const Call& c) { Globals& G = *now_; (void)c;   const double o_9416 = num(c.fn->held_()[0]); const Value P15_9415 = c.fn->held_()[1];  const Value t1486 = listOf(c[0]); Value y_9418 = element(t1486, 0.0); Value r4_9419 = element(t1486, 1.0); Value n3_9420 = element(t1486, 2.0); Value j_9421 = c[1]; 
{ double i_9422 = 0.0;
for (; less(Value(i_9422), n3_9420, 0); (i_9422 = (i_9422 + 1.0))) {
{
double h4_9423 = (Jmod((({ double t1488 = (i_9422 * 37.0); (t1488 + (num(j_9421) * 53.0)); }) + (o_9416 * 11.0)), 17.0) / 17.0); double w_9424 = (equal(n3_9420, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t1489[] = {P15_9415, add(({ const Value t1490[] = {Value((-w_9424)), Value(w_9424), Value(({ double t1491 = i_9422; (t1491 / (num(n3_9420) - 1.0)); }))}; call(G.I_443, undefined, t1490, uint32_t(3)); }), Value((3.0 * (h4_9423 - 0.5)))), add(y_9418, Value((4.0 * (h4_9423 - 0.5)))), Value((num(r4_9419) * (0.84 + (0.2 * h4_9423)))), Value((({ double t1492 = i_9422; (t1492 + (num(j_9421) * 3.0)); }) + o_9416))}; call(G.LOG_528, undefined, t1489, uint32_t(5)); });
}
} }
return undefined;
}
// monowheel 15659
Value f145(Value P15_9552, double front7_9553) { Globals& G = *now_; 
double r4_9554 = 98.0; Value d_9555 = ({ const Value t1930[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r4_9554)), Value(7.5)}; call(G.bx3_445, undefined, t1930, uint32_t(5)); });
Value b_9556 = ({ const Value t1931[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_444, undefined, t1931, uint32_t(6)); });
if (!truthy(get(get(P15_9552, NM(171), SITE(867)), NM(172), SITE(868)))) {
{
Value c2_9557 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t1932 = P15_9552; ({ const Value t1933[] = {TX(167), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t1932, NM(128), SITE(869), t1933, uint32_t(4)); }); });
(void)({ const Value t1934 = P15_9552; ({ const Value t1935[] = {({ const Value t1936[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx3_445, undefined, t1936, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1934, NM(129), SITE(870), t1935, uint32_t(2)); }); });
(void)({ const Value t1937 = P15_9552; ({ const Value t1938[] = {({ const Value t1939[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_444, undefined, t1939, uint32_t(4)); }), c2_9557}; invoke(t1937, NM(129), SITE(871), t1938, uint32_t(2)); }); });
(void)({ const Value t1940 = P15_9552; ({ const Value t1941[] = {TX(168), Value(8.0), c2_9557, Value(1.0)}; invoke(t1940, NM(128), SITE(872), t1941, uint32_t(4)); }); });
(void)({ const Value t1942 = P15_9552; ({ const Value t1943[] = {({ const Value t1944[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov3_446, undefined, t1944, uint32_t(3)); }), TX(119)}; invoke(t1942, NM(129), SITE(873), t1943, uint32_t(2)); }); });
}
}
(void)({ const Value t1945 = P15_9552; ({ const Value t1946[] = {b_9556, TX(120)}; invoke(t1945, NM(116), SITE(874), t1946, uint32_t(2)); }); });
(void)({ const Value t1947 = P15_9552; ({ const Value t1948[] = {b_9556, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t1947, NM(127), SITE(875), t1948, uint32_t(4)); }); });
(void)({ const Value t1949 = P15_9552; ({ const Value t1950[] = {b_9556, Value(0.6), TX(123), Value(0.7)}; invoke(t1949, NM(117), SITE(876), t1950, uint32_t(4)); }); });
if (!truthy(get(get(P15_9552, NM(171), SITE(877)), NM(172), SITE(878)))) {
{
(void)({ const Value t1951 = P15_9552; ({ const Value t1952[] = {({ const Value t1953[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1953, uint32_t(4)); }), TX(165)}; invoke(t1951, NM(116), SITE(879), t1952, uint32_t(2)); }); });
if (truthy(front7_9553)) {
(void)({ const Value t1954 = P15_9552; ({ const Value t1955[] = {({ const Value t1956[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov3_446, undefined, t1956, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t1954, NM(116), SITE(880), t1955, uint32_t(2)); }); });
}
(void)({ const Value t1957 = P15_9552; ({ const Value t1958[] = {({ const Value t1959[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1959, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t1957, NM(127), SITE(881), t1958, uint32_t(4)); }); });
(void)({ const Value t1960 = P15_9552; ({ const Value t1961[] = {({ const Value t1962[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov3_446, undefined, t1962, uint32_t(4)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t1960, NM(117), SITE(882), t1961, uint32_t(4)); }); });
}
}
(void)({ const Value t1963 = P15_9552; ({ const Value t1964[] = {d_9555, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t1963, NM(116), SITE(883), t1964, uint32_t(2)); }); });
(void)({ const Value t1965 = P15_9552; ({ const Value t1966[] = {d_9555, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.7), TX(92), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1965, NM(131), SITE(884), t1966, uint32_t(4)); }); });
{ double y_9558 = 8.0;
for (; (y_9558 < 192.0); (void)(y_9558 = (y_9558 + 9.0))) {
(void)({ const Value t1968 = P15_9552; ({ const Value t1969[] = {glue({TX(169), Value(y_9558), TX(127), Value((y_9558 + 4.0)), TX(170), Value(y_9558)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t1968, NM(117), SITE(885), t1969, uint32_t(4)); }); });
} }
(void)({ const Value t1970 = P15_9552; ({ const Value t1971[] = {d_9555, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1970, NM(127), SITE(886), t1971, uint32_t(4)); }); });
(void)({ const Value t1972 = P15_9552; ({ const Value t1973[] = {d_9555, Value(0.7), TX(70), Value(0.8)}; invoke(t1972, NM(117), SITE(887), t1973, uint32_t(4)); }); });
(void)({ const Value t1974 = P15_9552; ({ const Value t1975[] = {({ const Value t1976[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx3_445, undefined, t1976, uint32_t(5)); }), TX(70)}; invoke(t1974, NM(129), SITE(888), t1975, uint32_t(2)); }); });
if (truthy(front7_9553)) {
(void)({ const Value t1977 = P15_9552; ({ const Value t1978[] = {TX(117), ({ const Value t1979[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1979, uint32_t(5)); })}; invoke(t1977, NM(133), SITE(889), t1978, uint32_t(2)); }); });
} else {
(void)({ const Value t1980 = P15_9552; ({ const Value t1981[] = {TX(60), ({ const Value t1982[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx3_445, undefined, t1982, uint32_t(5)); })}; invoke(t1980, NM(133), SITE(890), t1981, uint32_t(2)); }); });
}
(void)({ const Value t1983 = P15_9552; ({ const Value t1984[] = {TX(143), ({ const Value t1985[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx3_445, undefined, t1985, uint32_t(5)); })}; invoke(t1983, NM(133), SITE(891), t1984, uint32_t(2)); }); });
return undefined;
}
// brush 16204
Value f147(Value P15_9562) { Globals& G = *now_; 
double x_9563 = 82.0;
{ double i_9564 = 0.0;
for (; (i_9564 < 15.0); (i_9564 = (i_9564 + 1.0))) {
{
double a2_9565 = (((i_9564 / 14.0) - 0.5) * 2.0);
(void)({ const Value t1995 = P15_9562; ({ const Value t1996[] = {glue({TX(89), ({ const Value t1997[] = {Value((x_9563 + (a2_9565 * 9.0)))}; call(G.N2_442, undefined, t1997, uint32_t(1)); }), TX(174), ({ const Value t1998[] = {Value((x_9563 + (a2_9565 * 22.0)))}; call(G.N2_442, undefined, t1998, uint32_t(1)); }), TX(1), ({ const Value t1999[] = {Value((2.0 + ((2.0 * a2_9565) * a2_9565)))}; call(G.N2_442, undefined, t1999, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_9564) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t1995, NM(128), SITE(895), t1996, uint32_t(4)); }); });
}
} }
(void)({ const Value t2000 = P15_9562; ({ const Value t2001[] = {({ const Value t2002[] = {Value(x_9563), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2002, uint32_t(4)); }), TX(129)}; invoke(t2000, NM(129), SITE(896), t2001, uint32_t(2)); }); });
(void)({ const Value t2003 = P15_9562; ({ const Value t2004[] = {({ const Value t2005[] = {Value(x_9563), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov3_446, undefined, t2005, uint32_t(4)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t2003, NM(128), SITE(897), t2004, uint32_t(4)); }); });
return undefined;
}
// function 18559
Value w159(const Call& c) { (void)c;   const Value x_9616 = c.fn->held_()[0];  Value p_9620 = c[0]; 
return Value(less(element(p_9620, 0.0), x_9616, 0));
}
// dir 23860
double f280(Value i_10653, Value q2_10638) { 
Value a2_10654 = element(q2_10638, Jmax(0.0, (num(i_10653) - 1.0))); Value b_10655 = element(q2_10638, ({ double t3872 = (num(lengthOf(q2_10638, SITE(1978))) - 1.0); Jmin(t3872, num(add(i_10653, Value(1.0)))); }));
return ({ double t3875 = ({ Value t3873 = element(b_10655, 1.0); (num(t3873) - num(element(a2_10654, 1.0))); }); std::atan2(t3875, ({ Value t3874 = element(b_10655, 0.0); (num(t3874) - num(element(a2_10654, 0.0))); })); });
}
// function 37898
Value w386(const Call& c) { (void)c;     Value p_11317 = c[0]; Value q2_11318 = c[1]; 
return Value(({ const double t5993 = ({ Value t5991 = get(p_11317, NM(477), SITE(3666)); (num(t5991) - num(get(q2_11318, NM(477), SITE(3667)))); }); truthy(t5993) ? t5993 : ({ Value t5992 = get(p_11317, NM(495), SITE(3668)); (num(t5992) - num(get(q2_11318, NM(495), SITE(3669)))); }); }));
}
// function 39256
Value w438(const Call& c) { (void)c;   const Value D11_11665 = c.fn->held_()[0]; const Value ground8_11668 = c.fn->held_()[1]; const Value o_11667 = c.fn->held_()[2]; const Value z_11669 = c.fn->held_()[3]; const double high4_11677 = num(c.fn->held_()[4]); const Value prof_11672 = c.fn->held_()[5]; const double near15_11673 = num(c.fn->held_()[6]); const double reach9_11674 = num(c.fn->held_()[7]); const Value q2_11676 = c.fn->held_()[8]; const double k_11675 = num(c.fn->held_()[9]); const Value S44_11666 = c.fn->held_()[10];  Value e_11682 = c[0]; 
return ({ Value t6462 = get(o_11667, NM(477), SITE(4059)); Value t6463 = get(o_11667, NM(542), SITE(4060)); double t6464 = ((num(e_11682) * num(get(S44_11666, NM(452), SITE(4061)))) * 0.5); f434(D11_11665, ground8_11668, t6462, t6463, z_11669, high4_11677, prof_11672, near15_11673, reach9_11674, q2_11676, k_11675, t6464, ((num(e_11682) * num(get(S44_11666, NM(191), SITE(4062)))) / 2.0)); });
}
// closePath 39497
Value w462(const Call& c) { (void)c; Value self = c.self;  Box* cur_11750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11747 = c.fn->held_()[1];   
(void)(cur_11750->v = null);
(void)({ const Value t6620 = get(own9_11747, NM(277), SITE(4148)); ({ const Value t6621[] = {self}; invoke(t6620, NM(516), SITE(4149), t6621, uint32_t(1)); }); });
return undefined;
}
// fillRect 39549
Value w472(const Call& c) { (void)c; Value self = c.self;  const Value own9_11747 = c.fn->held_()[0]; Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_11743 = c.fn->held_()[2]; const Value Y_11744 = c.fn->held_()[3]; const Value out10_11746 = c.fn->held_()[4]; Box* n3_11752 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_11855 = c[0]; Value y_11856 = c[1]; Value w_11857 = c[2]; Value h4_11858 = c[3]; 
(void)({ const Value t6695 = get(own9_11747, NM(46), SITE(4188)); ({ const Value t6696[] = {self, x_11855, y_11856, w_11857, h4_11858}; invoke(t6695, NM(516), SITE(4189), t6696, uint32_t(5)); }); });
(void)f458(listed({f453(self, x_11855, y_11856, M7_11748), f453(self, add(x_11855, w_11857), y_11856, M7_11748), ({ Value t6697 = add(x_11855, w_11857); f453(self, t6697, add(y_11856, h4_11858), M7_11748); }), f453(self, x_11855, add(y_11856, h4_11858), M7_11748)}), self, X_11743, Y_11744, out10_11746, n3_11752);
return undefined;
}
// function 39578
Value w476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_11759 = c.fn->held_()[0];  Value t_11879 = c[0]; Value q2_11880 = c[1]; 
if ((equal(Value(kindOf(q2_11880)), TX(523)) && (equal(q2_11880, TX(534)) || less(element(({ const Value t6710[] = {q2_11880}; call(G.colourOf_1143, undefined, t6710, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t6711 = G.SOFT_1141; ({ const Value t6712[] = {self}; invoke(t6711, NM(307), SITE(4194), t6712, uint32_t(1)); }); });
}
(void)({ const Value t6713 = stop2_11759; ({ const Value t6714[] = {self, t_11879, q2_11880}; invoke(t6713, NM(516), SITE(4195), t6714, uint32_t(3)); }); });
return undefined;
}
// function 41029
Value w556(const Call& c) { (void)c;   const Value d_12594 = c.fn->held_()[0];  Value v_12618 = c[0]; 
return Value((num(v_12618) * (truthy(d_12594) ? 0.8 : 0.98)));
}
// build9 48614
Value f670(Value id_13501, Box* REG_13436, Box* seed2_13433, Value opt_13434, Box* land2_13435, Box* NAMES14_13438, Box* N8_13451, Box* journeys9_13443, Box* JOURNEYS_13437, Box* levels_13444, Box* wished_13457, Box* owners_13460) { Globals& G = *now_; 
Value c2_13502 = f752(id_13501, N8_13451, journeys9_13443, JOURNEYS_13437, seed2_13433); Value R6_13503 = element(REG_13436->v, get(c2_13502, NM(199), SITE(6185))); Value r4_13504 = ({ const Value t9939[] = {seed2_13433->v, add(Value(100.0), get(c2_13502, NM(495), SITE(6186))), get(c2_13502, NM(632), SITE(6187))}; call(G.dice2_1468, undefined, t9939, uint32_t(3)); }); Value n3_13505 = f753(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433); Value L5_13506 = get(c2_13502, NM(207), SITE(6188)); Value Ha_13507 = f767(c2_13502, levels_13444, wished_13457, REG_13436, journeys9_13443, JOURNEYS_13437, seed2_13433); Value Hb_13508 = f767(n3_13505, levels_13444, wished_13457, REG_13436, journeys9_13443, JOURNEYS_13437, seed2_13433); Value out10_13509 = ({ Obj* t9940 = object(4); copyInto(t9940, c2_13502); t9940->put(NM(80), id_13501); t9940->put(NM(329), R6_13503); t9940->put(NM(101), add(get(c2_13502, NM(486), SITE(6189)), L5_13506)); Value{t9940}; });
(void)({ const Value t9943 = ({ const Value t9941 = r4_13504; ({ const Value t9942[] = {get(R6_13503, NM(695), SITE(6190))}; invoke(t9941, NM(267), SITE(6191), t9942, uint32_t(1)); }); }); set(out10_13509, NM(696), t9943, SITE(6192)); t9943; });
if (truthy(get(R6_13503, NM(366), SITE(6193)))) {
(void)({ const Value t9944 = TX(621); set(out10_13509, NM(696), t9944, SITE(6194)); t9944; });
}
double lim9_13510 = (num((equal(get(out10_13509, NM(696), SITE(6197)), TX(621)) ? Value(Jmin(num(get(R6_13503, NM(130), SITE(6195))), 4.5)) : get(R6_13503, NM(130), SITE(6196)))) / 100.0); Value Kc_13511 = get(R6_13503, NM(697), SITE(6198)); Value Ks_13512 = get(R6_13503, NM(698), SITE(6199)); double mean_13513 = ((num(Hb_13508) - num(Ha_13507)) / num(L5_13506));
Box* peak3_13514 = box(Value(0.0)); Box* top3_13515 = box(Value(0.0)); Value foot8_13516 = listed({Value(0.0), Value(0.0)}); Box* trend_13517 = box(undefined);
if (truthy(get(R6_13503, NM(699), SITE(6200)))) {
{
const Value t9945 = get(R6_13503, NM(699), SITE(6201)); needObject(t9945); Value sl_13567 = get(t9945, NM(700), SITE(6202)); Value rm_13568 = get(t9945, NM(673), SITE(6203)); Value pk_13569 = get(t9945, NM(298), SITE(6204));
(void)(top3_13515->v = Value((num(L5_13506) * num(({ const Value t9946[] = {Value(0.46), Value(0.54), call(r4_13504, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9946, uint32_t(3)); })))));
Value slope2_13570 = listed({({ Arr* t9947 = array(2); spread(t9947, sl_13567); t9947->push(call(r4_13504, undefined, nullptr, uint32_t(0))); const Value t9947r = call(G.mix3_265, undefined, t9947->a, uint32_t(t9947->n)); keep(t9947); t9947r; }), ({ Arr* t9948 = array(2); spread(t9948, sl_13567); t9948->push(call(r4_13504, undefined, nullptr, uint32_t(0))); const Value t9948r = call(G.mix3_265, undefined, t9948->a, uint32_t(t9948->n)); keep(t9948); t9948r; })}); Value room9_13571 = listed({Value((num(top3_13515->v) - num(rm_13568))), Value(((num(L5_13506) - num(top3_13515->v)) - num(rm_13568)))});
(void)(peak3_13514->v = Value(({ Value t9952 = ({ Arr* t9949 = array(2); spread(t9949, pk_13569); t9949->push(call(r4_13504, undefined, nullptr, uint32_t(0))); const Value t9949r = call(G.mix3_265, undefined, t9949->a, uint32_t(t9949->n)); keep(t9949); t9949r; }); Value t9953 = add(Ha_13507, Value(({ Value t9950 = element(slope2_13570, 0.0); (num(t9950) * num(element(room9_13571, 0.0))); }))); Jmin(Jmin(num(t9952), num(t9953)), num(add(Hb_13508, Value(({ Value t9951 = element(slope2_13570, 1.0); (num(t9951) * num(element(room9_13571, 1.0))); }))))); })));
Value run9_13572 = listed({Value(({ double t9954 = (num(peak3_13514->v) - num(Ha_13507)); (t9954 / num(element(slope2_13570, 0.0))); })), Value(({ double t9955 = (num(peak3_13514->v) - num(Hb_13508)); (t9955 / num(element(slope2_13570, 1.0))); }))});
(void)(foot8_13516 = listed({Value(({ Value t9956 = top3_13515->v; (num(t9956) - num(element(run9_13572, 0.0))); })), ({ Value t9957 = top3_13515->v; add(t9957, element(run9_13572, 1.0)); })}));
(void)(trend_13517->v = Value(function(w673, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_13515), 0), Ha_13507, Value(reinterpret_cast<uint64_t>(peak3_13514), 0), run9_13572, Hb_13508}, 2)));
}
} else {
if (truthy(get(R6_13503, NM(701), SITE(6205)))) {
{
Value V5_13578 = get(R6_13503, NM(702), SITE(6206)); double a2_13580 = ({ double t9958 = f674(Ha_13507, V5_13578, R6_13503); Jmin(t9958, (num(L5_13506) * 0.45)); }); double b_13581 = ({ double t9959 = f674(Hb_13508, V5_13578, R6_13503); Jmin(t9959, (num(L5_13506) * 0.45)); });
(void)(trend_13517->v = Value(function(w675, "trend", 1, {V5_13578, Ha_13507, Value(a2_13580), Hb_13508, L5_13506, Value(b_13581)}, 2)));
}
} else {
{
Value level2_13584 = (truthy(({ const Value t9960 = get(R6_13503, NM(487), SITE(6207)); truthy(t9960) ? t9960 : get(R6_13503, NM(88), SITE(6208)); })) ? Value((num(add(Ha_13507, Hb_13508)) / 2.0)) : f755(c2_13502, REG_13436, seed2_13433)); double bulge_13585 = ((num(level2_13584) - (num(add(Ha_13507, Hb_13508)) / 2.0)) * 1.9);
(void)(trend_13517->v = Value(function(w676, "trend", 1, {L5_13506, Ha_13507, Hb_13508, Value(bulge_13585)}, 2)));
}
}
}
Value floor9_13518 = ({ const Value t9961 = get(R6_13503, NM(175), SITE(6209)); !t9961.none() ? t9961 : Value(20.0); });
Value X_13520 = listed({Value(0.0)});
while (less(({ const Value t9962 = X_13520; ({ const Value t9963[] = {Value((-1.0))}; invoke(t9962, NM(81), SITE(6210), t9963, uint32_t(1)); }); }), L5_13506, 0)) {
(void)({ const Value t9964 = X_13520; ({ const Value t9965[] = {({ Value t9970 = ({ Value t9968 = ({ const Value t9966 = X_13520; ({ const Value t9967[] = {Value((-1.0))}; invoke(t9966, NM(81), SITE(6211), t9967, uint32_t(1)); }); }); add(t9968, element(get(R6_13503, NM(681), SITE(6212)), 0.0)); }); add(t9970, Value((({ Value t9969 = element(get(R6_13503, NM(681), SITE(6213)), 1.0); (num(t9969) * (-std::log((1.0 - (0.97 * num(call(r4_13504, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t9964, NM(2), SITE(6214), t9965, uint32_t(1)); }); });
}
double k_13521 = (num(L5_13506) / num(({ const Value t9971 = X_13520; ({ const Value t9972[] = {Value((-1.0))}; invoke(t9971, NM(81), SITE(6215), t9972, uint32_t(1)); }); })));
{ double i_13589 = 1.0;
for (; ({ double t9974 = i_13589; less(Value(t9974), lengthOf(X_13520, SITE(6216)), 0); }); (i_13589 = (i_13589 + 1.0))) {
(void)({ const Value t9975 = X_13520; const Value t9976 = Value(i_13589); const Value t9977 = element(t9975, t9976); const double t9978 = (num(t9977) * k_13521); put(t9975, t9976, Value(t9978)); t9978; });
} }
(void)({ const Value t9979 = L5_13506; put(X_13520, Value((num(lengthOf(X_13520, SITE(6217))) - 1.0)), t9979); t9979; });
double m3_13522 = (num(lengthOf(X_13520, SITE(6218))) - 1.0);
Value ga_13524 = ({ const Value t9980[] = {Value(((mean_13513 + ({ double t9981 = (num(Ha_13507) - num(f767(f754(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433), levels_13444, wished_13457, REG_13436, journeys9_13443, JOURNEYS_13437, seed2_13433))); (t9981 / num(get(f754(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433), NM(207), SITE(6219)))); })) / 2.0)), Value((-f678(f754(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433), c2_13502, REG_13436))), Value(f678(f754(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433), c2_13502, REG_13436))}; call(G.clamp4_264, undefined, t9980, uint32_t(3)); }); Value gb_13525 = ({ const Value t9982[] = {Value(((mean_13513 + ({ double t9983 = (num(f767(f753(n3_13505, journeys9_13443, JOURNEYS_13437, seed2_13433), levels_13444, wished_13457, REG_13436, journeys9_13443, JOURNEYS_13437, seed2_13433)) - num(Hb_13508)); (t9983 / num(get(n3_13505, NM(207), SITE(6220)))); })) / 2.0)), Value((-f678(c2_13502, n3_13505, REG_13436))), Value(f678(c2_13502, n3_13505, REG_13436))}; call(G.clamp4_264, undefined, t9982, uint32_t(3)); });
Value H7_13526 = ({ const Value t9984 = X_13520; ({ const Value t9985[] = {Value(function(w679, "", 2, {L5_13506, floor9_13518, Value(reinterpret_cast<uint64_t>(trend_13517), 0), R6_13503, Value(reinterpret_cast<uint64_t>(seed2_13433), 0), id_13501}, 2))}; invoke(t9984, NM(16), SITE(6221), t9985, uint32_t(1)); }); });
if (truthy(get(R6_13503, NM(699), SITE(6222)))) {
{
Box* b_13595 = box(Value(0.0));
(void)({ const Value t9986 = X_13520; ({ const Value t9987[] = {Value(function(w680, "", 2, {Value(reinterpret_cast<uint64_t>(top3_13515), 0), X_13520, Value(reinterpret_cast<uint64_t>(b_13595), 0)}, 2))}; invoke(t9986, NM(21), SITE(6223), t9987, uint32_t(1)); }); });
(void)({ Value t9989 = b_13595->v; ({ const Value t9988 = peak3_13514->v; put(H7_13526, t9989, t9988); t9988; }); });
(void)(top3_13515->v = element(X_13520, b_13595->v));
}
}
(void)({ const Value t9990 = Ha_13507; put(H7_13526, Value(0.0), t9990); t9990; });
(void)({ const Value t9991 = Hb_13508; put(H7_13526, Value(m3_13522), t9991); t9991; });
(void)({ const Value t9992 = add(Ha_13507, Value((num(ga_13524) * num(element(X_13520, 1.0))))); put(H7_13526, Value(1.0), t9992); t9992; });
(void)({ const double t9993 = (num(Hb_13508) - (num(gb_13525) * (num(L5_13506) - num(element(X_13520, (m3_13522 - 1.0)))))); put(H7_13526, Value((m3_13522 - 1.0)), Value(t9993)); t9993; });
Value G22_13527 = ({ const Value t9994[] = {Value(m3_13522)}; construct(global(NM(213), SITE(6224)), t9994, uint32_t(1)); }); Value E2_13528 = ({ const Value t9995[] = {Value((m3_13522 + 1.0))}; construct(global(NM(213), SITE(6225)), t9995, uint32_t(1)); });

{ double round14_13604 = 0.0;
for (; (round14_13604 < 60.0); (round14_13604 = (round14_13604 + 1.0))) {
{
(void)f682(0.985, m3_13522, lim9_13510, X_13520, H7_13526);
(void)f681(m3_13522, H7_13526, X_13520, G22_13527);
double tight2_13605 = 0.0;
{ double i_13606 = 1.0;
for (; (i_13606 < m3_13522); (i_13606 = (i_13606 + 1.0))) {
{
double A3_13607 = (({ Value t9998 = element(G22_13527, i_13606); (num(t9998) - num(element(G22_13527, (i_13606 - 1.0)))); }) * 100.0); double need3_13608 = ((1.5 * num(((A3_13607 < 0.0) ? Kc_13511 : Ks_13512))) * std::fabs(A3_13607)); double have3_13609 = ({ double t10001 = ({ Value t9999 = element(X_13520, i_13606); (num(t9999) - num(element(X_13520, (i_13606 - 1.0)))); }); Jmin(t10001, ({ Value t10000 = element(X_13520, (i_13606 + 1.0)); (num(t10000) - num(element(X_13520, i_13606))); })); });
if ((need3_13608 > (have3_13609 * 1.0001))) {
{
(tight2_13605 = (tight2_13605 + 1.0));
double u_13610 = ({ double t10004 = ({ Value t10002 = element(X_13520, i_13606); (num(t10002) - num(element(X_13520, (i_13606 - 1.0)))); }); (t10004 / ({ Value t10003 = element(X_13520, (i_13606 + 1.0)); (num(t10003) - num(element(X_13520, (i_13606 - 1.0)))); })); }); Value chord_13611 = ({ const Value t10005[] = {element(H7_13526, (i_13606 - 1.0)), element(H7_13526, (i_13606 + 1.0)), Value(u_13610)}; call(G.mix3_265, undefined, t10005, uint32_t(3)); }); double q2_13612 = (1.0 - ((0.97 * have3_13609) / need3_13608));
if (((i_13606 > 1.0) && (i_13606 < (m3_13522 - 1.0)))) {
(void)({ double t10008 = i_13606; ({ const Value t10007 = ({ const Value t10006[] = {element(H7_13526, i_13606), chord_13611, Value(q2_13612)}; call(G.mix3_265, undefined, t10006, uint32_t(3)); }); put(H7_13526, Value(t10008), t10007); t10007; }); });
} else {
if (((i_13606 == 1.0) && (m3_13522 > 3.0))) {
(void)({ const Value t10013 = ({ const Value t10009[] = {element(H7_13526, 2.0), ({ Value t10012 = element(H7_13526, 1.0); add(t10012, Value(({ Value t10011 = element(G22_13527, 0.0); (num(t10011) * ({ Value t10010 = element(X_13520, 2.0); (num(t10010) - num(element(X_13520, 1.0))); })); }))); }), Value(q2_13612)}; call(G.mix3_265, undefined, t10009, uint32_t(3)); }); put(H7_13526, Value(2.0), t10013); t10013; });
} else {
if ((m3_13522 > 3.0)) {
(void)({ const Value t10018 = ({ const Value t10014[] = {element(H7_13526, (m3_13522 - 2.0)), Value(({ Value t10017 = element(H7_13526, (m3_13522 - 1.0)); (num(t10017) - ({ Value t10016 = element(G22_13527, (m3_13522 - 1.0)); (num(t10016) * ({ Value t10015 = element(X_13520, (m3_13522 - 1.0)); (num(t10015) - num(element(X_13520, (m3_13522 - 2.0)))); })); })); })), Value(q2_13612)}; call(G.mix3_265, undefined, t10014, uint32_t(3)); }); put(H7_13526, Value((m3_13522 - 2.0)), t10018); t10018; });
}
}
}
}
}
}
} }
if (!truthy(tight2_13605)) {
break;
}
}
} }
(void)f682(0.985, m3_13522, lim9_13510, X_13520, H7_13526);
(void)f681(m3_13522, H7_13526, X_13520, G22_13527);
{ double i_13613 = 1.0;
for (; (i_13613 < m3_13522); (i_13613 = (i_13613 + 1.0))) {
{
double A3_13614 = (std::fabs(({ Value t10020 = element(G22_13527, i_13613); (num(t10020) - num(element(G22_13527, (i_13613 - 1.0)))); })) * 100.0); Value K2_13615 = (({ Value t10021 = element(G22_13527, i_13613); less(t10021, element(G22_13527, (i_13613 - 1.0)), 0); }) ? Kc_13511 : Ks_13512); double have3_13616 = ({ double t10024 = ({ Value t10022 = element(X_13520, i_13613); (num(t10022) - num(element(X_13520, (i_13613 - 1.0)))); }); Jmin(t10024, ({ Value t10023 = element(X_13520, (i_13613 + 1.0)); (num(t10023) - num(element(X_13520, i_13613))); })); });
(void)({ double t10029 = i_13613; ({ const double t10028 = (num(({ const Value t10025[] = {Value(({ double t10027 = ((1.5 * num(K2_13615)) * A3_13614); (t10027 * num(({ const Value t10026[] = {Value(1.0), Value(2.2), call(r4_13504, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t10026, uint32_t(3)); }))); })), Value(Jmin(120.0, have3_13616)), Value(have3_13616)}; call(G.clamp4_264, undefined, t10025, uint32_t(3)); })) / 2.0); put(E2_13528, Value(t10029), Value(t10028)); t10028; }); });
}
} }
(void)({ const Value t10030 = global(NM(50), SITE(6226)); ({ const Value t10031[] = {out10_13509, made(SHAPE(102), {X_13520, H7_13526, G22_13527, E2_13528, Value(m3_13522), top3_13515->v, peak3_13514->v})}; invoke(t10030, NM(55), SITE(6227), t10031, uint32_t(2)); }); });
Value humps_13531 = Value(array());
Value high4_13533 = Value(function(w684, "high4", 1, {humps_13531, Value(m3_13522), X_13520, E2_13528, H7_13526, G22_13527}, 2));
(void)({ const Value t10032 = high4_13533; set(out10_13509, NM(227), t10032, SITE(6228)); t10032; });
Value arcs_13534 = Value(array()); Value want_13535 = listed({Value(f781(c2_13502, seed2_13433)), Value(f781(n3_13505, seed2_13433))}); double turn8_13536 = ({ Value t10033 = element(want_13535, 1.0); (num(t10033) - num(element(want_13535, 0.0))); }); double tail4_13537 = Jmin(2400.0, (num(L5_13506) * 0.3)); double stop2_13538 = ((num(L5_13506) - tail4_13537) - 60.0);
Value x_13539 = Value(200.0); double psi_13540 = 0.0; Value side8_13541 = ({ const Value t10034 = r4_13504; invoke(t10034, NM(653), SITE(6229), nullptr, uint32_t(0)); }); double pins_13542 = 0.0;
while (true) {
{
Value pin_13633 = ({ const Value t10061 = ({ const Value t10053 = ({ const Value t10046 = ({ const Value t10040 = get(R6_13503, NM(699), SITE(6230)); !truthy(t10040) ? t10040 : Value(({ Value t10039 = x_13539; less(t10039, ({ const Value t10038 = ({ Value t10036; t10036 = ({ const Value t10037 = get(get(R6_13503, NM(699), SITE(6231)), NM(705), SITE(6232)); if (t10037.none()) goto L10035; element(t10037, 0.0); }); L10035: t10036; }); !t10038.none() ? t10038 : Value(6000.0); }), 1); })); }); !truthy(t10046) ? t10046 : Value(({ double t10045 = (num(L5_13506) - num(x_13539)); less(Value(t10045), ({ const Value t10044 = ({ Value t10042; t10042 = ({ const Value t10043 = get(get(R6_13503, NM(699), SITE(6233)), NM(705), SITE(6234)); if (t10043.none()) goto L10041; element(t10043, 0.0); }); L10041: t10042; }); !t10044.none() ? t10044 : Value(7000.0); }), 1); })); }); !truthy(t10053) ? t10053 : Value(({ double t10052 = std::fabs(({ Value t10047 = x_13539; (num(t10047) - num(top3_13515->v)); })); less(Value(t10052), ({ const Value t10051 = ({ Value t10049; t10049 = ({ const Value t10050 = get(get(R6_13503, NM(699), SITE(6235)), NM(705), SITE(6236)); if (t10050.none()) goto L10048; element(t10050, 1.0); }); L10048: t10049; }); !t10051.none() ? t10051 : Value(1300.0); }), 1); })); }); !truthy(t10061) ? t10061 : ({ const bool t10060 = (pins_13542 > 0.0); t10060 ? Value(t10060) : ({ const Value t10054 = r4_13504; ({ const Value t10055[] = {({ const Value t10059 = ({ Value t10057; t10057 = ({ const Value t10058 = get(get(R6_13503, NM(699), SITE(6237)), NM(705), SITE(6238)); if (t10058.none()) goto L10056; element(t10058, 2.0); }); L10056: t10057; }); !t10059.none() ? t10059 : Value(0.16); })}; invoke(t10054, NM(668), SITE(6239), t10055, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t10062 = pin_13633; !truthy(t10062) ? t10062 : Value(!truthy(pins_13542)); }))) {
(void)(pins_13542 = (2.0 + std::floor((num(call(r4_13504, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_13633)) {
(pins_13542 = (pins_13542 - 1.0));
} else {
(void)(pins_13542 = 0.0);
}
Value rad3_13634 = (truthy(pin_13633) ? ({ const Value t10063 = r4_13504; ({ const Value t10064[] = {Value(13.0), Value(19.0)}; invoke(t10063, NM(664), SITE(6240), t10064, uint32_t(2)); }); }) : Value(({ Value t10067 = element(get(R6_13503, NM(61), SITE(6241)), 0.0); (num(t10067) * ({ double t10066 = ({ Value t10065 = element(get(R6_13503, NM(61), SITE(6242)), 1.0); (num(t10065) / num(element(get(R6_13503, NM(61), SITE(6243)), 0.0))); }); Jpow(t10066, num(call(r4_13504, undefined, nullptr, uint32_t(0)))); })); }))); double want2_13635 = (turn8_13536 * num(({ const Value t10068[] = {Value((num(x_13539) / stop2_13538))}; call(G.clamp4_264, undefined, t10068, uint32_t(1)); }))); double err_13636 = (want2_13635 - psi_13540); Value free4_13637 = (truthy(pin_13633) ? side8_13541 : ((std::fabs(err_13636) > 0.5) ? Value(Jsign(err_13636)) : (truthy(({ const Value t10069 = r4_13504; ({ const Value t10070[] = {Value(0.62)}; invoke(t10069, NM(668), SITE(6244), t10070, uint32_t(1)); }); })) ? Value((-num(side8_13541))) : side8_13541)));
(void)(side8_13541 = free4_13637);
Value angle_13638 = (truthy(pin_13633) ? ({ const Value t10071 = r4_13504; ({ const Value t10072[] = {Value(2.5), Value(3.0)}; invoke(t10071, NM(664), SITE(6245), t10072, uint32_t(2)); }); }) : Value(({ double t10076 = ({ Value t10075 = ({ const Value t10073 = r4_13504; ({ const Value t10074[] = {Value(0.1), Value(0.62)}; invoke(t10073, NM(664), SITE(6246), t10074, uint32_t(2)); }); }); (num(t10075) * (truthy(get(R6_13503, NM(706), SITE(6247))) ? 1.6 : 1.0)); }); Jmin(t10076, (900.0 / num(rad3_13634))); }))); Value ramp_13639 = (truthy(pin_13633) ? Value(14.0) : ({ const Value t10077[] = {Value((num(rad3_13634) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_264, undefined, t10077, uint32_t(3)); })); double len3_13640 = ({ double t10079 = ({ double t10078 = ((num(angle_13638) * num(rad3_13634)) - num(ramp_13639)); Jmax(t10078, (num(ramp_13639) * 0.2)); }); (t10079 + (2.0 * num(ramp_13639))); });
if (less(add(x_13539, Value(len3_13640)), Value(stop2_13538), 1)) {
break;
}
(void)({ const Value t10080 = arcs_13534; ({ const Value t10081[] = {made(SHAPE(103), {x_13539, Value(len3_13640), ramp_13639, Value((num(side8_13541) / num(rad3_13634))), Value(psi_13540), rad3_13634, pin_13633})}; invoke(t10080, NM(2), SITE(6248), t10081, uint32_t(1)); }); });
(void)(psi_13540 = ({ double t10083 = psi_13540; (t10083 + ({ double t10082 = (num(side8_13541) / num(rad3_13634)); (t10082 * (len3_13640 - num(ramp_13639))); })); }));
if (truthy(pin_13633)) {
(void)(side8_13541 = Value((-num(side8_13541))));
}
(void)(x_13539 = ({ Value t10090 = x_13539; add(t10090, add(Value(len3_13640), (truthy(pin_13633) ? ({ const Value t10084 = r4_13504; ({ const Value t10085[] = {Value(90.0), Value(260.0)}; invoke(t10084, NM(664), SITE(6249), t10085, uint32_t(2)); }); }) : Value(({ double t10089 = ({ double t10088 = (num(({ const Value t10086 = r4_13504; ({ const Value t10087[] = {Value(0.2), Value(1.8)}; invoke(t10086, NM(664), SITE(6250), t10087, uint32_t(2)); }); })) * len3_13640); (t10088 * num(get(R6_13503, NM(707), SITE(6251)))); }); (t10089 / (1.0 - num(get(R6_13503, NM(707), SITE(6252))))); }))))); }));
}
}
{
double ramp_13641 = Jmin(300.0, (tail4_13537 / 4.0)); double len3_13642 = (tail4_13537 - 100.0);
(void)({ const Value t10091 = arcs_13534; ({ const Value t10092[] = {made(SHAPE(100), {Value((num(L5_13506) - tail4_13537)), Value(len3_13642), Value(ramp_13641), Value(((turn8_13536 - psi_13540) / (len3_13642 - ramp_13641))), Value(psi_13540), Value(std::fabs(((len3_13642 - ramp_13641) / ({ const double t10093 = (turn8_13536 - psi_13540); truthy(t10093) ? t10093 : 1e-9; }))))})}; invoke(t10091, NM(2), SITE(6253), t10092, uint32_t(1)); }); });
}
Value racing2_13543 = ({ const Value t10096 = ({ const Value t10095 = ({ const Value t10094 = get(opt_13434, NM(680), SITE(6254)); !truthy(t10094) ? t10094 : Value(!truthy(get(R6_13503, NM(487), SITE(6255)))); }); !truthy(t10095) ? t10095 : Value(!equal(get(out10_13509, NM(696), SITE(6256)), TX(492))); }); !truthy(t10096) ? t10096 : Value(!equal(get(out10_13509, NM(696), SITE(6257)), TX(621))); });
if (truthy(racing2_13543)) {
(void)({ const double t10097 = 0.0; set(arcs_13534, NM(82), Value(t10097), SITE(6258)); t10097; });
} else {
if (((!truthy(get(R6_13503, NM(487), SITE(6259))) && !equal(get(out10_13509, NM(696), SITE(6260)), TX(492))) && !truthy(({ const Value t10098 = arcs_13534; ({ const Value t10099[] = {Value(function(w685, "", 1, {}, 2))}; invoke(t10098, NM(73), SITE(6261), t10099, uint32_t(1)); }); })))) {
{
Value d_13644 = ({ const Value t10100[] = {seed2_13433->v, add(Value(9100.0), get(c2_13502, NM(495), SITE(6262))), get(c2_13502, NM(632), SITE(6263))}; call(G.dice2_1468, undefined, t10100, uint32_t(3)); }); bool hilly_13645 = (!!truthy(({ const Value t10101 = get(R6_13503, NM(706), SITE(6264)); truthy(t10101) ? t10101 : get(R6_13503, NM(699), SITE(6265)); })) && !truthy(get(R6_13503, NM(366), SITE(6266)))); bool vast_13646 = (!hilly_13645 && less(get(R6_13503, NM(707), SITE(6267)), Value(0.64), 3)); const Value t10102 = listOf((equal(get(out10_13509, NM(696), SITE(6268)), TX(621)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_13645 ? listed({Value(640.0), Value(1500.0)}) : (vast_13646 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_13647 = element(t10102, 0.0); Value hi_13648 = element(t10102, 1.0); double most2_13649 = 1.0;
(void)({ const double t10103 = 0.0; set(arcs_13534, NM(82), Value(t10103), SITE(6269)); t10103; });
Value x2_13650 = ({ const Value t10104 = d_13644; ({ const Value t10105[] = {Value(120.0), Value(500.0)}; invoke(t10104, NM(664), SITE(6270), t10105, uint32_t(2)); }); }); double psi2_13651 = 0.0; Value side9_13652 = ({ const Value t10106 = d_13644; invoke(t10106, NM(653), SITE(6271), nullptr, uint32_t(0)); }); double run9_13653 = 0.0;
double room9_13654 = (hilly_13645 ? 0.62 : 0.55);
{ double n4_13659 = 0.0;
for (; (n4_13659 < 400.0); (n4_13659 = (n4_13659 + 1.0))) {
{
double rad3_13660 = (num(lo_13647) * ({ double t10108 = (num(hi_13648) / num(lo_13647)); Jpow(t10108, num(call(d_13644, undefined, nullptr, uint32_t(0)))); })); double err_13661 = ({ double t10110 = (turn8_13536 * num(({ const Value t10109[] = {Value((num(x2_13650) / stop2_13538))}; call(G.clamp4_264, undefined, t10109, uint32_t(1)); }))); (t10110 - psi2_13651); });
(void)(side9_13652 = ((std::fabs(err_13661) > 0.3) ? Value(Jsign(err_13661)) : (truthy(({ const Value t10111 = d_13644; ({ const Value t10112[] = {Value(0.72)}; invoke(t10111, NM(668), SITE(6272), t10112, uint32_t(1)); }); })) ? Value((-num(side9_13652))) : side9_13652)));
if (((room9_13654 + (num(side9_13652) * err_13661)) < 0.16)) {
(void)(side9_13652 = Value((-num(side9_13652))));
}
double angle_13662 = ({ double t10117 = (room9_13654 + (num(side9_13652) * err_13661)); Jmin(Jmin(t10117, num((hilly_13645 ? ({ const Value t10113 = d_13644; ({ const Value t10114[] = {Value(0.3), Value(most2_13649)}; invoke(t10113, NM(664), SITE(6273), t10114, uint32_t(2)); }); }) : ({ const Value t10115 = d_13644; ({ const Value t10116[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_13644, undefined, nullptr, uint32_t(0))))))}; invoke(t10115, NM(664), SITE(6274), t10116, uint32_t(2)); }); })))), (2100.0 / rad3_13660)); }); Value ramp2_13663 = ({ const Value t10118[] = {Value(((rad3_13660 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_13660))), Value(Jmax(330.0, (80000.0 / rad3_13660)))}; call(G.clamp4_264, undefined, t10118, uint32_t(3)); }); double len4_13664 = ({ Value t10119 = add(Value((angle_13662 * rad3_13660)), ramp2_13663); Jmax(num(t10119), (2.2 * num(ramp2_13663))); });
if (less(add(x2_13650, Value(len4_13664)), Value(stop2_13538), 1)) {
break;
}
(void)({ const Value t10120 = arcs_13534; ({ const Value t10121[] = {made(SHAPE(100), {x2_13650, Value(len4_13664), ramp2_13663, Value((num(side9_13652) / rad3_13660)), Value(psi2_13651), Value(rad3_13660)})}; invoke(t10120, NM(2), SITE(6275), t10121, uint32_t(1)); }); });
(void)(psi2_13651 = ({ double t10123 = psi2_13651; (t10123 + ({ double t10122 = (num(side9_13652) / rad3_13660); (t10122 * (len4_13664 - num(ramp2_13663))); })); }));
if ((run9_13653 <= 0.0)) {
(void)(run9_13653 = (1.0 + std::floor((num(call(d_13644, undefined, nullptr, uint32_t(0))) * (vast_13646 ? 1.7 : 4.5)))));
}
(void)(x2_13650 = ({ Value t10130 = x2_13650; add(t10130, add(Value(len4_13664), (((run9_13653 = (run9_13653 - 1.0)) > 0.0) ? ({ const Value t10124 = d_13644; ({ const Value t10125[] = {Value(20.0), Value(170.0)}; invoke(t10124, NM(664), SITE(6276), t10125, uint32_t(2)); }); }) : (vast_13646 ? ({ const Value t10126 = d_13644; ({ const Value t10127[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R6_13503, NM(707), SITE(6277))) - 0.6)))))}; invoke(t10126, NM(664), SITE(6278), t10127, uint32_t(2)); }); }) : ({ const Value t10128 = d_13644; ({ const Value t10129[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R6_13503, NM(707), SITE(6279))))))}; invoke(t10128, NM(664), SITE(6280), t10129, uint32_t(2)); }); }))))); }));
}
} }
double from4_13655 = Jmax(num((less(x2_13650, Value(stop2_13538), 1) ? Value((num(L5_13506) - tail4_13537)) : x2_13650)), (stop2_13538 - 1500.0)); double rest5_13656 = ((num(L5_13506) - from4_13655) - 120.0); double ramp_13657 = Jmin(320.0, (rest5_13656 / 4.0)); double len3_13658 = rest5_13656;
(void)({ const Value t10131 = arcs_13534; ({ const Value t10132[] = {made(SHAPE(100), {Value(from4_13655), Value(len3_13658), Value(ramp_13657), Value(((turn8_13536 - psi2_13651) / (len3_13658 - ramp_13657))), Value(psi2_13651), Value(std::fabs(((len3_13658 - ramp_13657) / ({ const double t10133 = (turn8_13536 - psi2_13651); truthy(t10133) ? t10133 : 1e-9; }))))})}; invoke(t10131, NM(2), SITE(6281), t10132, uint32_t(1)); }); });
}
}
}
Value bend4_13544 = Value(function(w686, "bend4", 1, {arcs_13534, want_13535}, 2));
(void)({ const Value t10134 = bend4_13544; set(out10_13509, NM(708), t10134, SITE(6282)); t10134; });
(void)({ const Value t10135 = arcs_13534; set(out10_13509, NM(709), t10135, SITE(6283)); t10135; });
Value items_13545 = Value(array()); Value taken2_13546 = Value(array());
(void)({ const Value t10136 = items_13545; set(out10_13509, NM(663), t10136, SITE(6284)); t10136; });

Value put7_13548 = Value(function(w689, "put7", 2, {c2_13502, items_13545}, 2));
Value fuelAt_13549 = ((!truthy(get(R6_13503, NM(710), SITE(6292))) && !truthy(get(R6_13503, NM(699), SITE(6293)))) ? Value(array()) : (truthy(get(R6_13503, NM(699), SITE(6291))) ? listed({Value(Jmax(1900.0, ({ Value t10139 = element(foot8_13516, 0.0); (num(t10139) - num(({ const Value t10137 = r4_13504; ({ const Value t10138[] = {Value(900.0), Value(1800.0)}; invoke(t10137, NM(664), SITE(6285), t10138, uint32_t(2)); }); }))); }))), Value(({ double t10143 = (num(L5_13506) - 1900.0); Jmin(t10143, num(({ Value t10142 = element(foot8_13516, 1.0); add(t10142, ({ const Value t10140 = r4_13504; ({ const Value t10141[] = {Value(900.0), Value(1800.0)}; invoke(t10140, NM(664), SITE(6286), t10141, uint32_t(2)); }); })); }))); }))}) : ({ const Value t10148 = ({ Arr* t10144 = array(1); spread(t10144, ({ const Value t10147 = ({ const Value t10145[] = {Value(Jmax(1.0, Jround((({ double t10146 = (num(L5_13506) / G.KM_1467); (t10146 / num(get(R6_13503, NM(710), SITE(6288)))); }) + 0.15))))}; call(global(NM(122), SITE(6287)), undefined, t10145, uint32_t(1)); }); invoke(t10147, NM(112), SITE(6289), nullptr, uint32_t(0)); })); Value{t10144}; }); ({ const Value t10149[] = {Value(function(w690, "", 3, {r4_13504, L5_13506}, 2))}; invoke(t10148, NM(16), SITE(6290), t10149, uint32_t(1)); }); })));
Value nth2_13550 = ({ const Value t10150 = f746(get(c2_13502, NM(632), SITE(6294)), journeys9_13443, JOURNEYS_13437, seed2_13433); ({ const Value t10151[] = {Value(function(w691, "", 2, {c2_13502, Value(reinterpret_cast<uint64_t>(REG_13436), 0)}, 2)), get(c2_13502, NM(632), SITE(6295))}; invoke(t10150, NM(132), SITE(6296), t10151, uint32_t(2)); }); });
Value towny_13551 = f740(c2_13502, TX(492), REG_13436); bool first4_13552 = ({ Value t10154 = get(c2_13502, NM(495), SITE(6297)); equal(t10154, ({ const Value t10152 = f746(get(c2_13502, NM(632), SITE(6298)), journeys9_13443, JOURNEYS_13437, seed2_13433); ({ const Value t10153[] = {Value(function(w692, "", 1, {c2_13502}, 2))}; invoke(t10152, NM(711), SITE(6299), t10153, uint32_t(1)); }); })); });
(void)({ const Value t10155 = fuelAt_13549; ({ const Value t10156[] = {Value(function(w695, "", 2, {L5_13506, high4_13533, taken2_13546, R6_13503, put7_13548, r4_13504, c2_13502, Value(first4_13552), nth2_13550, out10_13509, Value(reinterpret_cast<uint64_t>(land2_13435), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13438), 0), towny_13551, Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), items_13545, humps_13531, Value(m3_13522), X_13520, E2_13528, H7_13526, G22_13527}, 2))}; invoke(t10155, NM(21), SITE(6300), t10156, uint32_t(1)); }); });
if (truthy(get(R6_13503, NM(699), SITE(6301)))) {
{
(void)({ Value t10163 = top3_13515->v; f689(TX(622), t10163, made(SHAPE(104), {({ Value t10162 = ({ const Value t10157 = r4_13504; ({ const Value t10158[] = {({ const Value t10159 = get(NAMES14_13438->v, NM(699), SITE(6302)); truthy(t10159) ? t10159 : get(NAMES14_13438->v, NM(60), SITE(6303)); })}; invoke(t10157, NM(267), SITE(6304), t10158, uint32_t(1)); }); }); add(t10162, (truthy(({ const Value t10160 = r4_13504; ({ const Value t10161[] = {Value(0.7)}; invoke(t10160, NM(668), SITE(6307), t10161, uint32_t(1)); }); })) ? element(get(NAMES14_13438->v, NM(712), SITE(6305)), 0.0) : element(get(NAMES14_13438->v, NM(712), SITE(6306)), 1.0))); }), Value(Jround(num(element(f684(top3_13515->v, humps_13531, m3_13522, X_13520, E2_13528, H7_13526, G22_13527), 0.0))))}), c2_13502, items_13545); });
(void)({ Value t10164 = add(top3_13515->v, Value(130.0)); f689(TX(623), t10164, made(SHAPE(105), {TX(624)}), c2_13502, items_13545); });
if (truthy(get(get(R6_13503, NM(699), SITE(6308)), NM(713), SITE(6309)))) {
(void)({ Value t10168 = add(top3_13515->v, Value(40.0)); f689(TX(616), t10168, made(SHAPE(106), {get(get(R6_13503, NM(699), SITE(6310)), NM(713), SITE(6311)), Value(62.0), Value(std::floor((num(call(r4_13504, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t10165 = r4_13504; ({ const Value t10166[] = {({ const Value t10167 = get(NAMES14_13438->v, NM(699), SITE(6312)); truthy(t10167) ? t10167 : get(NAMES14_13438->v, NM(60), SITE(6313)); })}; invoke(t10165, NM(267), SITE(6314), t10166, uint32_t(1)); }); })}), c2_13502, items_13545); });
}
(void)({ const Value t10169 = taken2_13546; ({ const Value t10170[] = {listed({Value((num(top3_13515->v) - 500.0)), add(top3_13515->v, Value(500.0))})}; invoke(t10169, NM(2), SITE(6315), t10170, uint32_t(1)); }); });
}
}
if (truthy(get(R6_13503, NM(699), SITE(6316)))) {
{
Value pins2_13708 = ({ const Value t10171 = arcs_13534; ({ const Value t10172[] = {Value(function(w699, "", 1, {}, 2))}; invoke(t10171, NM(70), SITE(6317), t10172, uint32_t(1)); }); });
(void)({ const Value t10173 = pins2_13708; ({ const Value t10174[] = {Value(function(w700, "", 2, {put7_13548, Value(reinterpret_cast<uint64_t>(top3_13515), 0), pins2_13708, high4_13533, humps_13531, Value(m3_13522), X_13520, E2_13528, H7_13526, G22_13527, c2_13502, items_13545}, 2))}; invoke(t10173, NM(21), SITE(6318), t10174, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10175 = get(R6_13503, NM(487), SITE(6319)); !truthy(t10175) ? t10175 : Value(!truthy(get(R6_13503, NM(142), SITE(6320)))); }))) {
{
Value name_13714 = f745(r4_13504, ({ const Value t10176 = get(R6_13503, NM(714), SITE(6321)); truthy(t10176) ? t10176 : get(NAMES14_13438->v, NM(715), SITE(6322)); }), NAMES14_13438);
const Value t10182 = listOf((truthy(({ const Value t10181 = get(land2_13435->v, NM(483), SITE(6323)); !truthy(t10181) ? t10181 : get(R6_13503, NM(256), SITE(6324)); })) ? listed({Value(({ double t10178 = ({ double t10177 = G.OPEN_1024; (t10177 - num(element(G.PAVED_1025, 0.0))); }); (t10178 - (truthy(f740(f754(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433), TX(625), REG_13436)) ? G.OPEN_1024 : 0.0)); })), Value(({ double t10180 = ({ double t10179 = G.OPEN_1024; (t10179 - num(element(G.PAVED_1025, 1.0))); }); (t10180 - (truthy(f740(f753(c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433), TX(625), REG_13436)) ? G.OPEN_1024 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_13715 = element(t10182, 0.0); Value b_13716 = element(t10182, 1.0);
(void)f689(TX(492), a2_13715, made(SHAPE(107), {name_13714, Value((num(add(get(c2_13502, NM(486), SITE(6325)), L5_13506)) - num(b_13716)))}), c2_13502, items_13545);
}
}
if (truthy(get(R6_13503, NM(142), SITE(6326)))) {
(void)({ const Value t10183 = R6_13503; ({ const Value t10184[] = {out10_13509, made(SHAPE(108), {put7_13548, r4_13504, seed2_13433->v, Value(function(w703, "name", 0, {r4_13504, c2_13502, Value(reinterpret_cast<uint64_t>(NAMES14_13438), 0)}, 2)), Value(function(w704, "fuel", 2, {taken2_13546, put7_13548, r4_13504, c2_13502, Value(reinterpret_cast<uint64_t>(NAMES14_13438), 0), items_13545}, 2))})}; invoke(t10183, NM(142), SITE(6327), t10184, uint32_t(2)); }); });
}
Value build10_13554 = ({ const Value t10185 = get(R6_13503, NM(717), SITE(6328)); truthy(t10185) ? t10185 : Value(array()); });
for (Walk t10186(build10_13554); t10186.next();) { const Value t10187 = listOf(t10186.now()); Value kind4_13719 = element(t10187, 0.0); Value n4_13720 = element(t10187, 1.0); Value a2_13721 = element(t10187, 2.0); Value b_13722 = element(t10187, 3.0); Value da_13723 = element(t10187, 4.0); Value db5_13724 = element(t10187, 5.0);
{ double q2_13725 = std::floor(num(add(n4_13720, call(r4_13504, undefined, nullptr, uint32_t(0)))));
for (; (q2_13725 > 0.0); (q2_13725 = (q2_13725 - 1.0))) {
{ double t_13726 = 0.0;
for (; (t_13726 < 14.0); (t_13726 = (t_13726 + 1.0))) {
{
Value len3_13727 = ({ const Value t10190 = r4_13504; ({ const Value t10191[] = {a2_13721, b_13722}; invoke(t10190, NM(664), SITE(6329), t10191, uint32_t(2)); }); }); Value x2_13728 = ({ const Value t10192 = r4_13504; ({ const Value t10193[] = {Value(900.0), Value((num(L5_13506) - 900.0))}; invoke(t10192, NM(664), SITE(6330), t10193, uint32_t(2)); }); });
if (truthy(({ const Value t10196 = ({ const Value t10194 = arcs_13534; ({ const Value t10195[] = {Value(function(w705, "", 1, {x2_13728, len3_13727}, 2))}; invoke(t10194, NM(73), SITE(6331), t10195, uint32_t(1)); }); }); truthy(t10196) ? t10196 : Value(!f687(x2_13728, len3_13727, 260.0, L5_13506, taken2_13546)); }))) {
continue;
}
if (equal(kind4_13719, TX(495))) {
{
double depth2_13730 = ({ Value t10201 = ({ const Value t10197 = r4_13504; ({ const Value t10198[] = {da_13723, db5_13724}; invoke(t10197, NM(664), SITE(6332), t10198, uint32_t(2)); }); }); Jmin(num(t10201), ({ Value t10200 = element(f684(x2_13728, humps_13531, m3_13522, X_13520, E2_13528, H7_13526, G22_13527), 0.0); (num(t10200) - num(({ const Value t10199 = get(R6_13503, NM(433), SITE(6333)); !t10199.none() ? t10199 : Value((-99.0)); }))); })); });
Value it_13731 = ({ double t10205 = (num(x2_13728) - (num(len3_13727) / 2.0)); f689(kind4_13719, Value(t10205), made(SHAPE(109), {len3_13727, Value(depth2_13730), ({ Value t10202 = add(get(c2_13502, NM(486), SITE(6334)), x2_13728); add(t10202, Value((num(len3_13727) / 2.0))); }), ({ const Value t10203 = r4_13504; ({ const Value t10204[] = {get(NAMES14_13438->v, NM(701), SITE(6335))}; invoke(t10203, NM(267), SITE(6336), t10204, uint32_t(1)); }); })}), c2_13502, items_13545); });
if (truthy(get(R6_13503, NM(89), SITE(6337)))) {
{
(void)({ const bool t10206 = true; set(it_13731, NM(137), Value(t10206), SITE(6338)); t10206; });
if (less(len3_13727, Value(1450.0), 1)) {
{
Value H8_13732 = ({ const Value t10207 = r4_13504; ({ Arr* t10208 = array(1); spread(t10208, get(R6_13503, NM(89), SITE(6339))); const Value t10208r = invoke(t10207, NM(664), SITE(6340), t10208->a, uint32_t(t10208->n)); keep(t10208); t10208r; }); }); double half6_13733 = Jmax(((num(H8_13732) * G.PI2_1465) / 0.084), 500.0);
(void)({ const Value t10209 = humps_13531; ({ const Value t10210[] = {listed({add(x2_13728, Value(({ double t10211 = (((num(len3_13727) / 2.0) - half6_13733) - 60.0); (t10211 * ((num(call(r4_13504, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_13733), H8_13732})}; invoke(t10209, NM(2), SITE(6341), t10210, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t10216 = (num(x2_13728) - (num(len3_13727) / 2.0)); f689(kind4_13719, Value(t10216), made(SHAPE(110), {len3_13727, ({ Value t10212 = add(get(c2_13502, NM(486), SITE(6342)), x2_13728); add(t10212, Value((num(len3_13727) / 2.0))); }), ({ Value t10215 = f745(r4_13504, ({ const Value t10213 = get(R6_13503, NM(719), SITE(6343)); truthy(t10213) ? t10213 : get(c2_13502, NM(199), SITE(6344)); }), NAMES14_13438); add(t10215, ({ const Value t10214 = get(land2_13435->v, NM(720), SITE(6345)); !t10214.none() ? t10214 : TX(626); })); })}), c2_13502, items_13545); });
}
break;
}
} }
} }
}
Value seen4_13555 = construct(global(NM(306), SITE(6346)), nullptr, uint32_t(0)); Value sights9_13556 = ({ const Value t10217 = get(R6_13503, NM(721), SITE(6347)); ({ const Value t10218[] = {Value(function(w706, "", 1, {c2_13502, Value(reinterpret_cast<uint64_t>(owners_13460), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0), Value(reinterpret_cast<uint64_t>(REG_13436), 0), Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0)}, 2))}; invoke(t10217, NM(70), SITE(6348), t10218, uint32_t(1)); }); });
Value was_13557 = Value(array());
Value put__13558 = Value(array());
if (truthy(lengthOf(sights9_13556, SITE(6349)))) {
{ Box* x2_13738 = box((truthy(get(R6_13503, NM(177), SITE(6357))) ? ({ const Value t10227 = r4_13504; ({ Arr* t10228 = array(1); spread(t10228, get(R6_13503, NM(177), SITE(6354))); const Value t10228r = invoke(t10227, NM(664), SITE(6355), t10228->a, uint32_t(t10228->n)); keep(t10228); t10228r; }); }) : ({ const Value t10229 = r4_13504; ({ const Value t10230[] = {Value(2500.0), Value(7000.0)}; invoke(t10229, NM(664), SITE(6356), t10230, uint32_t(2)); }); })));
for (bool t10226 = false;; t10226 = true) { if (t10226) { x2_13738 = box(x2_13738->v); (void)(x2_13738->v = ({ Value t10225 = x2_13738->v; add(t10225, (truthy(get(R6_13503, NM(487), SITE(6353))) ? ({ const Value t10219 = r4_13504; ({ const Value t10220[] = {Value(1400.0), Value(2400.0)}; invoke(t10219, NM(664), SITE(6350), t10220, uint32_t(2)); }); }) : ({ Value t10224 = ({ const Value t10221 = get(R6_13503, NM(359), SITE(6351)); truthy(t10221) ? t10221 : Value(3200.0); }); add(t10224, Value(({ Value t10223 = ({ const Value t10222 = get(R6_13503, NM(722), SITE(6352)); truthy(t10222) ? t10222 : Value(5200.0); }); (num(t10223) * (-std::log((1.0 - (0.95 * num(call(r4_13504, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t10231 = x2_13738->v; less(t10231, Value((num(L5_13506) - (truthy(get(R6_13503, NM(177), SITE(6358))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f709(sights9_13556, seen4_13555, x2_13738, was_13557, put__13558), SITE(6359)))) {
{
if (truthy(({ const Value t10232 = sights9_13556; ({ const Value t10233[] = {Value(function(w712, "", 1, {seen4_13555}, 2))}; invoke(t10232, NM(597), SITE(6360), t10233, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t10236 = listOf(({ const Value t10234 = r4_13504; ({ const Value t10235[] = {f709(sights9_13556, seen4_13555, x2_13738, was_13557, put__13558)}; invoke(t10234, NM(267), SITE(6361), t10235, uint32_t(1)); }); })); Value what_13740 = element(t10236, 0.0); Value a2_13741 = element(t10236, 1.0); Value b_13742 = element(t10236, 2.0); Value flat12_13743 = element(t10236, 3.0); Value z_13744 = ({ const Value t10237 = r4_13504; ({ const Value t10238[] = {a2_13741, b_13742}; invoke(t10237, NM(664), SITE(6362), t10238, uint32_t(2)); }); });
(void)({ const Value t10239 = was_13557; ({ const Value t10240[] = {what_13740}; invoke(t10239, NM(2), SITE(6363), t10240, uint32_t(1)); }); });
if (truthy(({ const bool t10243 = !truthy(({ const Value t10241 = G.MANY3_1132; ({ const Value t10242[] = {what_13740}; invoke(t10241, NM(84), SITE(6364), t10242, uint32_t(1)); }); })); t10243 ? Value(t10243) : get(R6_13503, NM(487), SITE(6365)); }))) {
(void)({ const Value t10244 = seen4_13555; ({ const Value t10245[] = {what_13740}; invoke(t10244, NM(307), SITE(6366), t10245, uint32_t(1)); }); });
}
if (truthy(({ const Value t10249 = ({ const Value t10246 = get(R6_13503, NM(89), SITE(6367)); !truthy(t10246) ? t10246 : Value(less(z_13744, Value(130.0), 0)); }); !truthy(t10249) ? t10249 : ({ const Value t10247 = items_13545; ({ const Value t10248[] = {Value(function(w713, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13738), 0)}, 2))}; invoke(t10247, NM(73), SITE(6368), t10248, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10250 = was_13557; invoke(t10250, NM(79), SITE(6369), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_13743, TX(117))) {
{
if (({ Value t10251 = element(f684(x2_13738->v, humps_13531, m3_13522, X_13520, E2_13528, H7_13526, G22_13527), 0.0); less(t10251, add(get(get(R6_13503, NM(701), SITE(6370)), NM(702), SITE(6371)), Value(14.0)), 1); })) {
{
(void)({ const Value t10252 = was_13557; invoke(t10252, NM(79), SITE(6372), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_13743)) {
{
double low9_13751 = 9.0; Value x12_13752 = x2_13738->v;
{ double q2_13753 = (-10.0);
for (; (q2_13753 <= 10.0); (q2_13753 = (q2_13753 + 1.0))) {
{
Value e_13754 = ({ const Value t10254[] = {({ Value t10255 = x2_13738->v; add(t10255, Value((q2_13753 * 120.0))); }), Value(Jmin(1500.0, num(x2_13738->v))), Value(({ double t10256 = (num(L5_13506) - 1500.0); Jmax(t10256, num(x2_13738->v)); }))}; call(G.clamp4_264, undefined, t10254, uint32_t(3)); }); double v_13755 = num(({ Value t10261 = ({ const Value t10257 = global(NM(14), SITE(6373)); ({ Arr* t10258 = array(1); spread(t10258, ({ const Value t10259 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t10260[] = {Value(function(w714, "", 1, {high4_13533, e_13754, humps_13531, Value(m3_13522), X_13520, E2_13528, H7_13526, G22_13527}, 2))}; invoke(t10259, NM(16), SITE(6374), t10260, uint32_t(1)); }); })); const Value t10258r = invoke(t10257, NM(130), SITE(6375), t10258->a, uint32_t(t10258->n)); keep(t10258); t10258r; }); }); add(t10261, Value((std::fabs(q2_13753) * 0.0004))); }));
if ((v_13755 < low9_13751)) {
{
(void)(low9_13751 = v_13755);
(void)(x12_13752 = e_13754);
}
}
}
} }
if ((low9_13751 > 0.034)) {
{
(void)({ const Value t10262 = was_13557; invoke(t10262, NM(79), SITE(6376), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_13738->v = x12_13752);
}
}
}
if (({ Value t10266 = lengthOf(was_13557, SITE(6377)); less(t10266, Value(Jmin(4.0, (num(get(({ const Value t10263[] = {({ const Value t10264 = sights9_13556; ({ const Value t10265[] = {Value(function(w715, "", 1, {}, 2))}; invoke(t10264, NM(16), SITE(6378), t10265, uint32_t(1)); }); })}; construct(global(NM(306), SITE(6379)), t10263, uint32_t(1)); }), NM(111), SITE(6380))) - 1.0))), 1); })) {
(void)({ const Value t10267 = was_13557; invoke(t10267, NM(224), SITE(6381), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t10270 = f707(what_13740, x2_13738->v, put__13558); truthy(t10270) ? t10270 : ({ const Value t10268 = put__13558; ({ const Value t10269[] = {Value(function(w716, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13738), 0)}, 2))}; invoke(t10268, NM(73), SITE(6382), t10269, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10271 = was_13557; invoke(t10271, NM(79), SITE(6383), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t10272 = x2_13738->v; add(t10272, Value((num(z_13744) * 0.9))); }), L5_13506, 0) && !(equal(what_13740, TX(627)) && !f687(x2_13738->v, Value(900.0), 100.0, L5_13506, taken2_13546)))) {
(void)({ const Value t10273 = put__13558; ({ const Value t10274[] = {listed({what_13740, x2_13738->v})}; invoke(t10273, NM(2), SITE(6384), t10274, uint32_t(1)); }); });
(void)({ Value t10277 = x2_13738->v; f689(TX(616), t10277, made(SHAPE(106), {what_13740, z_13744, Value(std::floor((num(call(r4_13504, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t10275 = listed({TX(628), TX(629), TX(630), TX(631), TX(632), TX(633)}); ({ const Value t10276[] = {what_13740}; invoke(t10275, NM(443), SITE(6386), t10276, uint32_t(1)); }); })) ? f745(r4_13504, get(c2_13502, NM(199), SITE(6385)), NAMES14_13438) : TX(2))}), c2_13502, items_13545); });
}
}
} }
}
{ double x2_13759 = ({ Value t10285 = ({ const Value t10283 = r4_13504; ({ const Value t10284[] = {Value(3.0), Value(7.0)}; invoke(t10283, NM(664), SITE(6388), t10284, uint32_t(2)); }); }); (num(t10285) * G.KM_1467); });
for (; ({ double t10286 = x2_13759; (t10286 < (num(L5_13506) - 2000.0)); }); (void)(x2_13759 = ({ double t10281 = x2_13759; (t10281 + ({ Value t10280 = ({ const Value t10278 = r4_13504; ({ const Value t10279[] = {Value(9.0), Value(15.0)}; invoke(t10278, NM(664), SITE(6387), t10279, uint32_t(2)); }); }); (num(t10280) * G.KM_1467); })); }))) {
{
double at20_13760 = 0.0; double low9_13761 = 1.0;
if ((!equal(get(land2_13435->v, NM(723), SITE(6389)), Value(false)) && !truthy(get(opt_13434, NM(680), SITE(6390))))) {
{ double q2_13762 = 0.0;
for (; (q2_13762 < 17.0); (q2_13762 = (q2_13762 + 1.0))) {
{
double y_13763 = ({ double t10289 = x2_13759; (t10289 + (({ double t10288 = (truthy(double(i32(q2_13762) & i32(1.0))) ? 1.0 : (-1.0)); (t10288 * double(i32((q2_13762 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_13763 < 1500.0) || (y_13763 > (num(L5_13506) - 1500.0))) || equal(({ Value t10291; t10291 = ({ const Value t10292 = land2_13435->v; const Value t10293 = get(t10292, NM(673), SITE(6391)); if (t10293.none()) goto L10290; ({ const Value t10294[] = {out10_13509, Value(y_13763)}; call(t10293, t10292, t10294, uint32_t(2)); }); }); L10290: t10291; }), Value(false)))) {
continue;
}
double v_13764 = num(({ Value t10299 = ({ const Value t10295 = global(NM(14), SITE(6392)); ({ Arr* t10296 = array(1); spread(t10296, ({ const Value t10297 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10298[] = {Value(function(w717, "", 1, {high4_13533, Value(y_13763), humps_13531, Value(m3_13522), X_13520, E2_13528, H7_13526, G22_13527}, 2))}; invoke(t10297, NM(16), SITE(6393), t10298, uint32_t(1)); }); })); const Value t10296r = invoke(t10295, NM(130), SITE(6394), t10296->a, uint32_t(t10296->n)); keep(t10296); t10296r; }); }); add(t10299, Value((q2_13762 * 0.0004))); }));
if (((v_13764 < low9_13761) && !truthy(({ const Value t10300 = taken2_13546; ({ const Value t10301[] = {Value(function(w718, "", 1, {Value(y_13763)}, 2))}; invoke(t10300, NM(73), SITE(6395), t10301, uint32_t(1)); }); })))) {
{
(void)(low9_13761 = v_13764);
(void)(at20_13760 = y_13763);
}
}
}
} }
}
if (truthy(({ const Value t10303 = ({ const double t10302 = at20_13760; !truthy(t10302) ? Value(t10302) : Value((low9_13761 < 0.06)); }); !truthy(t10303) ? t10303 : Value(f687(Value(at20_13760), Value(200.0), 200.0, L5_13506, taken2_13546)); }))) {
(void)({ double t10305 = at20_13760; f689(TX(55), Value(t10305), made(SHAPE(111), {f745(r4_13504, get(c2_13502, NM(199), SITE(6396)), NAMES14_13438), Value(std::floor((num(({ const Value t10304[] = {seed2_13433->v, Value(77.0), Value(Jround(at20_13760))}; call(G.hash_268, undefined, t10304, uint32_t(3)); })) * 1000000.0)))}), c2_13502, items_13545); });
}
}
} }
if (truthy(get(R6_13503, NM(724), SITE(6397)))) {
{ double q2_13767 = 0.0;
for (; (q2_13767 < 2.0); (q2_13767 = (q2_13767 + 1.0))) {
{
Value x2_13768 = ({ const Value t10307 = r4_13504; ({ const Value t10308[] = {Value(3000.0), Value((num(L5_13506) - 2500.0))}; invoke(t10307, NM(664), SITE(6398), t10308, uint32_t(2)); }); });
if (f687(x2_13768, Value(100.0), 150.0, L5_13506, taken2_13546)) {
(void)f689(TX(623), x2_13768, made(SHAPE(105), {f745(r4_13504, get(c2_13502, NM(199), SITE(6399)), NAMES14_13438)}), c2_13502, items_13545);
}
}
} }
}
(void)({ const Value t10309 = Value(array()); set(out10_13509, NM(156), t10309, SITE(6400)); t10309; });
{ double x2_13769 = ({ Value t10313 = ({ const Value t10311 = r4_13504; ({ const Value t10312[] = {Value(1.0), Value(9.0)}; invoke(t10311, NM(664), SITE(6401), t10312, uint32_t(2)); }); }); (num(t10313) * G.KM_1467); });
for (; ({ double t10314 = x2_13769; (t10314 < (num(L5_13506) - 3000.0)); }); ) {
{
double len3_13770 = ({ Value t10317 = ({ const Value t10315 = r4_13504; ({ const Value t10316[] = {Value(3.0), Value(11.0)}; invoke(t10315, NM(664), SITE(6402), t10316, uint32_t(2)); }); }); (num(t10317) * G.KM_1467); });
(void)({ const Value t10318 = get(out10_13509, NM(156), SITE(6403)); ({ const Value t10319[] = {made(SHAPE(112), {Value(x2_13769), Value(({ double t10320 = (num(L5_13506) - 500.0); Jmin(t10320, (x2_13769 + len3_13770)); })), ({ const bool t10323 = !!truthy(get(R6_13503, NM(726), SITE(6404))); t10323 ? Value(t10323) : ({ const Value t10321 = r4_13504; ({ const Value t10322[] = {Value(0.3)}; invoke(t10321, NM(668), SITE(6405), t10322, uint32_t(1)); }); }); })})}; invoke(t10318, NM(2), SITE(6406), t10319, uint32_t(1)); }); });
(void)(x2_13769 = ({ double t10327 = x2_13769; (t10327 + (len3_13770 + ({ Value t10326 = ({ const Value t10324 = r4_13504; ({ const Value t10325[] = {Value(4.0), Value(16.0)}; invoke(t10324, NM(664), SITE(6407), t10325, uint32_t(2)); }); }); (num(t10326) * G.KM_1467); }))); }));
}
} }
if (truthy(({ const Value t10329 = ({ const Value t10328 = get(R6_13503, NM(699), SITE(6408)); truthy(t10328) ? t10328 : get(R6_13503, NM(487), SITE(6409)); }); truthy(t10329) ? t10329 : get(R6_13503, NM(727), SITE(6410)); }))) {
(void)({ const double t10330 = 0.0; set(get(out10_13509, NM(156), SITE(6411)), NM(82), Value(t10330), SITE(6412)); t10330; });
}
(void)({ const Value t10331 = Value(array()); set(out10_13509, NM(728), t10331, SITE(6413)); t10331; });
{ double x2_13771 = 0.0;
for (; less(Value(x2_13771), L5_13506, 0); (void)(x2_13771 = ({ double t10335 = x2_13771; (t10335 + ({ Value t10334 = ({ const Value t10332 = r4_13504; ({ const Value t10333[] = {Value(3.0), Value(12.0)}; invoke(t10332, NM(664), SITE(6414), t10333, uint32_t(2)); }); }); (num(t10334) * G.KM_1467); })); }))) {
(void)({ const Value t10337 = get(out10_13509, NM(728), SITE(6415)); ({ const Value t10338[] = {({ Obj* t10339 = object(2); t10339->put(NM(7), Value(x2_13771)); copyInto(t10339, ({ const Value t10340 = r4_13504; ({ const Value t10341[] = {(equal(get(out10_13509, NM(696), SITE(6418)), TX(621)) ? listed({G.ASPHALT_1471, G.ASPHALT_1471, G.CONCRETE_1472}) : (truthy(get(R6_13503, NM(730), SITE(6417))) ? listed({G.WORN_1473, G.BROKEN_1474, G.BROKEN_1474}) : (truthy(get(R6_13503, NM(729), SITE(6416))) ? listed({G.ASPHALT_1471, G.WORN_1473, G.WORN_1473}) : listed({G.ASPHALT_1471, G.ASPHALT_1471, G.WORN_1473}))))}; invoke(t10340, NM(267), SITE(6419), t10341, uint32_t(1)); }); })); Value{t10339}; })}; invoke(t10337, NM(2), SITE(6420), t10338, uint32_t(1)); }); });
} }
if (truthy(get(R6_13503, NM(731), SITE(6421)))) {
(void)({ const Value t10342 = get(out10_13509, NM(728), SITE(6422)); ({ const Value t10343[] = {Value(function(w719, "", 2, {r4_13504, R6_13503}, 2))}; invoke(t10342, NM(21), SITE(6423), t10343, uint32_t(1)); }); });
}
(void)({ const Value t10346 = ({ Value t10344 = get(out10_13509, NM(728), SITE(6424)); Value t10345 = get(out10_13509, NM(696), SITE(6425)); f50(t10344, land2_13435->v, R6_13503, t10345, seed2_13433->v, id_13501, L5_13506, items_13545); }); set(out10_13509, NM(728), t10346, SITE(6426)); t10346; });
for (Walk t10347(get(out10_13509, NM(728), SITE(6427))); t10347.next();) { Value q2_13774 = t10347.now();
if (less(get(q2_13774, NM(7), SITE(6428)), Value(0.0), 1)) {
(void)({ const double t10350 = ({ double t10349 = (Jround((num(({ Value t10348 = get(c2_13502, NM(486), SITE(6429)); add(t10348, get(q2_13774, NM(7), SITE(6430))); })) / 10.0)) * 10.0); (t10349 - num(get(c2_13502, NM(486), SITE(6431)))); }); set(q2_13774, NM(7), Value(t10350), SITE(6432)); t10350; });
}
}
(void)({ const Value t10352 = ({ Value t10351 = get(out10_13509, NM(696), SITE(6433)); f44(land2_13435->v, R6_13503, t10351, seed2_13433->v, id_13501, L5_13506, items_13545); }); set(out10_13509, NM(732), t10352, SITE(6434)); t10352; });
if (truthy(get(R6_13503, NM(98), SITE(6435)))) {
(void)f737(out10_13509, put7_13548, seed2_13433);
}
if (truthy(racing2_13543)) {
(void)({ const Value t10353 = arcs_13534; ({ Arr* t10354 = array(1); spread(t10354, ({ const Value t10355[] = {({ const Value t10356[] = {seed2_13433->v, add(Value(9200.0), get(c2_13502, NM(495), SITE(6436))), get(c2_13502, NM(632), SITE(6437))}; call(G.dice2_1468, undefined, t10356, uint32_t(3)); }), made(SHAPE(113), {L5_13506, Value(turn8_13536), R6_13503, items_13545})}; call(G.raceBends_7376, undefined, t10355, uint32_t(2)); })); const Value t10354r = invoke(t10353, NM(2), SITE(6438), t10354->a, uint32_t(t10354->n)); keep(t10354); t10354r; }); });
}
Value tunnels_13560 = ({ const Value t10357 = items_13545; ({ const Value t10358[] = {Value(function(w720, "", 1, {}, 2))}; invoke(t10357, NM(70), SITE(6439), t10358, uint32_t(1)); }); }); Value base11_13561 = (equal(get(out10_13509, NM(696), SITE(6453)), TX(621)) ? ({ const Value t10365 = ({ Value t10360; t10360 = ({ const Value t10361 = get(land2_13435->v, NM(733), SITE(6440)); if (t10361.none()) goto L10359; get(t10361, NM(734), SITE(6441)); }); L10359: t10360; }); !t10365.none() ? t10365 : Value((truthy(({ const Value t10364 = ({ const Value t10362 = r4_13504; ({ const Value t10363[] = {Value((truthy(get(R6_13503, NM(137), SITE(6443))) ? 0.6 : 0.35))}; invoke(t10362, NM(668), SITE(6444), t10363, uint32_t(1)); }); }); !truthy(t10364) ? t10364 : get(land2_13435->v, NM(735), SITE(6445)); })) ? 0.0 : (truthy(get(R6_13503, NM(137), SITE(6442))) ? 130.0 : 120.0))); }) : (equal(get(out10_13509, NM(696), SITE(6452)), TX(492)) ? ({ const Value t10369 = ({ Value t10367; t10367 = ({ const Value t10368 = get(land2_13435->v, NM(733), SITE(6446)); if (t10368.none()) goto L10366; get(t10368, NM(487), SITE(6447)); }); L10366: t10367; }); !t10369.none() ? t10369 : Value(50.0); }) : ({ const Value t10374 = get(R6_13503, NM(733), SITE(6448)); !t10374.none() ? t10374 : (equal(get(out10_13509, NM(696), SITE(6451)), TX(622)) ? Value(80.0) : ({ const Value t10373 = ({ Value t10371; t10371 = ({ const Value t10372 = get(land2_13435->v, NM(733), SITE(6449)); if (t10372.none()) goto L10370; get(t10372, NM(736), SITE(6450)); }); L10370: t10371; }); !t10373.none() ? t10373 : Value(100.0); })); })));
Value zones_13562 = listed({listed({Value(0.0), base11_13561})});
for (Walk t10375(arcs_13534); t10375.next();) { Value o_13779 = t10375.now();
if (truthy(({ const bool t10376 = less(get(o_13779, NM(672), SITE(6454)), Value(900.0), 0); !t10376 ? Value(t10376) : base11_13561; }))) {
{
double v_13780 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_13779, NM(672), SITE(6455))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_13780), base11_13561, 0)) {
(void)({ double t10378 = (num(get(o_13779, NM(7), SITE(6456))) - 120.0); f721(Value(t10378), ({ Value t10377 = get(o_13779, NM(7), SITE(6457)); add(t10377, get(o_13779, NM(85), SITE(6458))); }), Jmax(30.0, v_13780), zones_13562); });
}
}
}
}
for (Walk t10379(tunnels_13560); t10379.next();) { Value t_13781 = t10379.now();
(void)({ double t10381 = (num(get(t_13781, NM(7), SITE(6459))) - 250.0); Value t10382 = ({ Value t10380 = get(t_13781, NM(7), SITE(6460)); add(t10380, get(t_13781, NM(85), SITE(6461))); }); f721(Value(t10381), t10382, (equal(get(out10_13509, NM(696), SITE(6462)), TX(621)) ? 100.0 : 70.0), zones_13562); });
}
(void)({ const Value t10383 = get(out10_13509, NM(728), SITE(6463)); ({ const Value t10384[] = {Value(function(w722, "", 2, {out10_13509, L5_13506, zones_13562}, 2))}; invoke(t10383, NM(21), SITE(6464), t10384, uint32_t(1)); }); });
if (equal(get(out10_13509, NM(696), SITE(6465)), TX(492))) {
{
(void)f721(Value(0.0), Value(600.0), 70.0, zones_13562);
(void)f721(Value((num(L5_13506) - 600.0)), L5_13506, 70.0, zones_13562);
}
}
Value cuts2_13564 = ({ const Value t10385 = zones_13562; ({ const Value t10386[] = {Value(1.0)}; invoke(t10385, NM(74), SITE(6466), t10386, uint32_t(1)); }); }); Value marks5_13565 = ({ const Value t10394 = ({ const Value t10392 = ({ Arr* t10387 = array(1); spread(t10387, ({ const Value t10388[] = {({ Arr* t10389 = array(2); t10389->push(Value(0.0)); spread(t10389, ({ const Value t10390 = cuts2_13564; ({ const Value t10391[] = {Value(function(w723, "", 1, {}, 2))}; invoke(t10390, NM(206), SITE(6467), t10391, uint32_t(1)); }); })); Value{t10389}; })}; construct(global(NM(306), SITE(6468)), t10388, uint32_t(1)); })); Value{t10387}; }); ({ const Value t10393[] = {Value(function(w724, "", 2, {}, 2))}; invoke(t10392, NM(78), SITE(6469), t10393, uint32_t(1)); }); }); ({ const Value t10395[] = {Value(function(w725, "", 1, {L5_13506}, 2))}; invoke(t10394, NM(70), SITE(6470), t10395, uint32_t(1)); }); }); Value lim22_13566 = ({ const Value t10396 = marks5_13565; ({ const Value t10397[] = {Value(function(w726, "", 1, {base11_13561, cuts2_13564}, 2))}; invoke(t10396, NM(16), SITE(6471), t10397, uint32_t(1)); }); });
(void)({ const Value t10398 = Value(array()); set(out10_13509, NM(737), t10398, SITE(6472)); t10398; });
{ double i_13793 = 0.0;
for (; ({ double t10400 = i_13793; less(Value(t10400), lengthOf(marks5_13565, SITE(6473)), 0); }); (i_13793 = (i_13793 + 1.0))) {
{
Value l_13794 = ({ const Value t10401 = get(out10_13509, NM(737), SITE(6474)); ({ const Value t10402[] = {Value((-1.0))}; invoke(t10401, NM(81), SITE(6475), t10402, uint32_t(1)); }); });
if (truthy(({ const Value t10412 = l_13794; !truthy(t10412) ? t10412 : ({ const bool t10411 = ({ Value t10403 = get(l_13794, NM(296), SITE(6476)); equal(t10403, element(lim22_13566, i_13793)); }); t10411 ? Value(t10411) : ({ const Value t10410 = ({ const Value t10408 = ({ const bool t10405 = (({ Value t10404 = element(lim22_13566, i_13793); less(t10404, get(l_13794, NM(296), SITE(6477)), 1); }) || !truthy(element(lim22_13566, i_13793))); !t10405 ? Value(t10405) : get(l_13794, NM(296), SITE(6478)); }); !truthy(t10408) ? t10408 : Value((({ Value t10407 = ({ const Value t10406 = element(marks5_13565, (i_13793 + 1.0)); !t10406.none() ? t10406 : L5_13506; }); (num(t10407) - num(element(marks5_13565, i_13793))); }) < 400.0)); }); !truthy(t10410) ? t10410 : Value(({ double t10409 = (i_13793 + 1.0); less(Value(t10409), lengthOf(marks5_13565, SITE(6479)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t10413 = get(out10_13509, NM(737), SITE(6480)); ({ const Value t10414[] = {made(SHAPE(114), {element(marks5_13565, i_13793), element(lim22_13566, i_13793)})}; invoke(t10413, NM(2), SITE(6481), t10414, uint32_t(1)); }); });
}
} }
(void)({ const Value t10415 = get(out10_13509, NM(737), SITE(6482)); ({ const Value t10416[] = {Value(function(w727, "", 2, {c2_13502, put7_13548, items_13545, Value(reinterpret_cast<uint64_t>(journeys9_13443), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13437), 0), Value(reinterpret_cast<uint64_t>(seed2_13433), 0)}, 2))}; invoke(t10415, NM(21), SITE(6483), t10416, uint32_t(1)); }); });
if (truthy(get(R6_13503, NM(738), SITE(6484)))) {
(void)f729(out10_13509, put7_13548, seed2_13433);
}
(void)({ const Value t10417 = items_13545; ({ const Value t10418[] = {Value(function(w728, "", 2, {}, 2))}; invoke(t10417, NM(78), SITE(6485), t10418, uint32_t(1)); }); });
return out10_13509;
}
Value w670(const Call& c) { (void)c; Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_13434 = c.fn->held_()[2]; Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_13438 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_13444 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_13457 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_13460 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f670(c[0], REG_13436, seed2_13433, opt_13434, land2_13435, NAMES14_13438, N8_13451, journeys9_13443, JOURNEYS_13437, levels_13444, wished_13457, owners_13460)); }
// function 48646
Value w679(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13506 = c.fn->held_()[0]; const Value floor9_13518 = c.fn->held_()[1]; Box* trend_13517 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R6_13503 = c.fn->held_()[3]; Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_13501 = c.fn->held_()[5];  Value x2_13592 = c[0]; Value i_13593 = c[1]; 
double w_13594 = ({ double t10442 = ({ Value t10441 = ({ const Value t10439[] = {x2_13592, Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10439, uint32_t(3)); }); (num(t10441) * num(({ const Value t10440[] = {Value((num(L5_13506) - num(x2_13592))), Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10440, uint32_t(3)); }))); }); (t10442 * num(f677(x2_13592, seed2_13433, id_13501))); });
return Value(Jmax(num(floor9_13518), num(({ Value t10449 = ({ const Value t10443[] = {x2_13592}; call(trend_13517->v, undefined, t10443, uint32_t(1)); }); add(t10449, Value((w_13594 * ({ double t10448 = ({ Value t10445 = get(R6_13503, NM(739), SITE(6487)); (num(t10445) * num(({ const Value t10444[] = {seed2_13433->v, add(Value(300.0), id_13501), Value(((num(x2_13592) / num(get(R6_13503, NM(96), SITE(6488)))) * 2.0))}; call(G.noise_269, undefined, t10444, uint32_t(3)); }))); }); (t10448 + ({ Value t10447 = get(R6_13503, NM(740), SITE(6489)); (num(t10447) * ((num(({ const Value t10446[] = {seed2_13433->v, Value(52.0), id_13501, i_13593}; call(G.hash_268, undefined, t10446, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 48795
Value w694(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13502 = c.fn->held_()[0]; Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13692 = c[0]; Value q2_13693 = c[1]; 
return add(a2_13692, Value((truthy(({ const bool t10544 = ({ Value t10543 = get(q2_13693, NM(495), SITE(6531)); less(t10543, get(c2_13502, NM(495), SITE(6532)), 0); }); !t10544 ? Value(t10544) : f740(q2_13693, TX(492), REG_13436); })) ? Jmax(1.0, Jround((({ double t10542 = ({ Value t10540 = get(q2_13693, NM(207), SITE(6530)); (num(t10540) / G.KM_1467); }); (t10542 / num(({ const Value t10541 = f740(q2_13693, TX(54), REG_13436); truthy(t10541) ? t10541 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// function 49103
Value w802(const Call& c) { (void)c;     Value R6_14032 = c[0]; 
return ({ const Value t10983 = get(R6_14032, NM(764), SITE(6908)); truthy(t10983) ? t10983 : Value(0.0); });
}
// windAt 49112
Value f808(Value s2_14049, Value t_14050, Box* of4_13488, Box* seed2_13433, Box* blend4_13478, Box* REG_13436, Box* find2_13474, Box* EDGE8_13477, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { Globals& G = *now_; 
Value W9_14051 = f798(s2_14049, Value(function(w809, "", 1, {}, 2)), blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); double slow5_14052 = (0.75 + (0.55 * num(({ const Value t11001[] = {seed2_13433->v, Value(81.0), Value(({ double t11002 = (num(s2_14049) / 30000.0); (t11002 + (num(t_14050) * 0.4)); }))}; call(G.noise_269, undefined, t11001, uint32_t(3)); })))); double v_14053 = (num(W9_14051) * (slow5_14052 + (0.18 * num(({ const Value t11003[] = {seed2_13433->v, Value(82.0), Value((num(t_14050) * 220.0))}; call(G.noise_269, undefined, t11003, uint32_t(3)); }))))); double dir_14054 = ({ double t11006 = (250.0 * G.RAD4_1466); (t11006 + (num(({ const Value t11004[] = {seed2_13433->v, Value(83.0), Value(({ double t11005 = (num(s2_14049) / 90000.0); (t11005 + (num(t_14050) * 0.12)); }))}; call(G.noise_269, undefined, t11004, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_14053)), Value(dir_14054), Value((num(W9_14051) * slow5_14052))});
}
Value w808(const Call& c) { (void)c; Box* of4_13488 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_13478 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE8_13477 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f808(c[0], c[1], of4_13488, seed2_13433, blend4_13478, REG_13436, find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, N8_13451, chapters_13445, build9_13469)); }
// function 49182
Value w817(const Call& c) { (void)c;   const Value s2_14075 = c.fn->held_()[0];  Value i_14080 = c[0]; 
return Value(less(get(i_14080, NM(103), SITE(6940)), s2_14075, 1));
}
// rider 49871
Value f850(Value c2_14396, Value o_14397, Value T6_14398, Value ink2_14399, double w_14400, double m3_14401) { Globals& G = *now_; 
Value key7_14402 = ({ const Value t11604[] = {get(o_14397, NM(152), SITE(7348)), get(o_14397, NM(148), SITE(7349))}; call(G.sort_1564, undefined, t11604, uint32_t(2)); }); Value R6_14403 = element(G.RIDER_1570, key7_14402);
if (!truthy(R6_14403)) {
return undefined;
}
if (truthy(get(o_14397, NM(172), SITE(7350)))) {
{
if (truthy(get(R6_14403, NM(803), SITE(7351)))) {
{
(void)({ const Value t11605 = c2_14396; invoke(t11605, NM(35), SITE(7352), nullptr, uint32_t(0)); });
(void)({ const Value t11606 = c2_14396; ({ const Value t11607[] = {Value(0.01), Value(0.01)}; invoke(t11606, NM(188), SITE(7353), t11607, uint32_t(2)); }); });
(void)({ const Value t11608[] = {c2_14396, R6_14403, Value(((-num(({ const Value t11609 = get(o_14397, NM(374), SITE(7354)); truthy(t11609) ? t11609 : Value(0.0); }))) * 1.1)), T6_14398, Value(w_14400)}; call(G.crank6_1576, undefined, t11608, uint32_t(5)); });
(void)({ const Value t11610 = c2_14396; invoke(t11610, NM(40), SITE(7355), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value W9_14404 = ({ const Value t11611 = get(o_14397, NM(504), SITE(7356)); truthy(t11611) ? t11611 : Value(object()); }); double id_14405 = double(i32(num(get(o_14397, NM(80), SITE(7357)))) | i32(0.0)); double turn8_14406 = ((-num(({ const Value t11612 = get(o_14397, NM(374), SITE(7358)); truthy(t11612) ? t11612 : Value(0.0); }))) * 1.1); Value sk_14407 = ({ const Value t11613[] = {({ const Value t11618 = get(W9_14404, NM(284), SITE(7359)); truthy(t11618) ? t11618 : ({ Value t11617 = G.SKIN3_1542; element(t11617, ({ const Value t11614[] = {({ const Value t11616 = ({ Value t11615 = G.LOOK3_1551; element(t11615, get(o_14397, NM(256), SITE(7360))); }); truthy(t11616) ? t11616 : get(G.LOOK3_1551, NM(799), SITE(7361)); }), Value(id_14405), Value(1.0)}; call(G.of_1541, undefined, t11614, uint32_t(3)); })); }); })}; call(T6_14398, undefined, t11613, uint32_t(1)); }); Value jac_14408 = ({ const Value t11619[] = {(truthy(get(W9_14404, NM(406), SITE(7364))) ? get(W9_14404, NM(406), SITE(7362)) : (truthy(get(R6_14403, NM(294), SITE(7363))) ? ({ const Value t11620[] = {listed({TX(680), TX(681), TX(682), TX(683), TX(684), TX(685)}), Value(id_14405), Value(2.0)}; call(G.of_1541, undefined, t11620, uint32_t(3)); }) : ({ const Value t11621[] = {G.JACKET_1545, Value(id_14405), Value(2.0)}; call(G.of_1541, undefined, t11621, uint32_t(3)); })))}; call(T6_14398, undefined, t11619, uint32_t(1)); }); Value leg3_14409 = ({ const Value t11622[] = {(truthy(get(W9_14404, NM(407), SITE(7367))) ? get(W9_14404, NM(407), SITE(7365)) : (truthy(get(R6_14403, NM(294), SITE(7366))) ? TX(447) : ({ const Value t11623[] = {G.LEGS2_1547, Value(id_14405), Value(3.0)}; call(G.of_1541, undefined, t11623, uint32_t(3)); })))}; call(T6_14398, undefined, t11622, uint32_t(1)); }); bool big4_14410 = (m3_14401 > 8.0); Value S44_14411 = ({ const Value t11624[] = {key7_14402, Value(turn8_14406)}; call(G.seated_1574, undefined, t11624, uint32_t(2)); }); Value q2_14412 = (less(get(o_14397, NM(805), SITE(7370)), Value(0.0), 1) ? made(SHAPE(140), {({ const Value t11625[] = {Value(1.0), Value(num(get(o_14397, NM(805), SITE(7368))))}; call(G.min_1535, undefined, t11625, uint32_t(2)); }), ({ const Value t11626[] = {Value((num(({ const Value t11627 = get(o_14397, NM(502), SITE(7369)); truthy(t11627) ? t11627 : Value(0.0); })) * 9.0))}; call(G.sin_1539, undefined, t11626, uint32_t(1)); }), Value(0.0)}) : null); Value dark5_14413 = ({ const Value t11628[] = {TX(686)}; call(T6_14398, undefined, t11628, uint32_t(1)); }); Value ln_14414 = ({ const Value t11629[] = {Value(0.5), Value((w_14400 * 62.0))}; call(G.max_1536, undefined, t11629, uint32_t(2)); });
Value hat3_14415 = ({ const bool t11633 = less(get(R6_14403, NM(281), SITE(7371)), Value(1.0), 1); t11633 ? Value(t11633) : ({ const bool t11632 = !truthy(get(o_14397, NM(297), SITE(7372))); !t11632 ? Value(t11632) : ({ const Value t11631 = get(R6_14403, NM(281), SITE(7373)); truthy(t11631) ? t11631 : Value(less(({ const Value t11630[] = {Value(id_14405), Value(58.0)}; call(G.hash_268, undefined, t11630, uint32_t(2)); }), Value(0.5), 0)); }); }); }); Value hair_14416 = ({ const Value t11634[] = {({ const Value t11635[] = {get(o_14397, NM(256), SITE(7374)), Value(id_14405)}; call(G.hairOf_1548, undefined, t11635, uint32_t(2)); })}; call(T6_14398, undefined, t11634, uint32_t(1)); }); Value helm_14417 = (truthy(hat3_14415) ? ({ const Value t11636[] = {({ const Value t11638 = get(W9_14404, NM(281), SITE(7375)); truthy(t11638) ? t11638 : ({ const Value t11637[] = {G.HELM3_1546, Value(id_14405), Value(4.0)}; call(G.of_1541, undefined, t11637, uint32_t(3)); }); })}; call(T6_14398, undefined, t11636, uint32_t(1)); }) : null); Value L5_14418 = (truthy(q2_14412) ? ({ const Value t11639[] = {get(S44_14411, NM(800), SITE(7376)), made(SHAPE(141), {get(R6_14403, NM(294), SITE(7377)), Value(1.0), ({ const Value t11640[] = {get(S44_14411, NM(800), SITE(7378)), q2_14412}; call(G.greets_634, undefined, t11640, uint32_t(2)); })})}; call(G.lines_646, undefined, t11639, uint32_t(2)); }) : get(S44_14411, NM(207), SITE(7379)));
(void)({ const Value t11641 = c2_14396; invoke(t11641, NM(35), SITE(7380), nullptr, uint32_t(0)); });
(void)({ const Value t11642 = c2_14396; ({ const Value t11643[] = {Value(0.01), Value(0.01)}; invoke(t11642, NM(188), SITE(7381), t11643, uint32_t(2)); }); });
(void)({ Value t11646 = made(SHAPE(142), {jac_14408, leg3_14409, (truthy(get(R6_14403, NM(294), SITE(7382))) ? ({ const Value t11644[] = {TX(687)}; call(T6_14398, undefined, t11644, uint32_t(1)); }) : ({ const Value t11645[] = {TX(676)}; call(T6_14398, undefined, t11645, uint32_t(1)); })), (less(get(R6_14403, NM(281), SITE(7383)), Value(1.0), 1) ? dark5_14413 : sk_14407), (less(get(R6_14403, NM(281), SITE(7384)), Value(1.0), 1) ? dark5_14413 : sk_14407), sk_14407}); f198(c2_14396, L5_14418, t11646, made(SHAPE(143), {(big4_14410 ? null : jac_14408), ink2_14399, ln_14414, ((m3_14401 > 45.0) ? TX(677) : null), get(R6_14403, NM(294), SITE(7385))})); });
if (truthy(get(R6_14403, NM(803), SITE(7386)))) {
(void)({ const Value t11647[] = {c2_14396, R6_14403, Value(turn8_14406), T6_14398, Value(w_14400)}; call(G.crank6_1576, undefined, t11647, uint32_t(5)); });
}
(void)({ Value t11650 = get(S44_14411, NM(800), SITE(7387)); Value t11651 = made(SHAPE(49), {sk_14407, hair_14416, helm_14417}); f195(c2_14396, t11650, t11651, made(SHAPE(144), {(less(get(R6_14403, NM(281), SITE(7388)), Value(1.0), 1) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), ink2_14399, ln_14414, null, TX(678), Value((m3_14401 > 24.0)), ({ const Value t11648 = get(R6_14403, NM(294), SITE(7389)); truthy(t11648) ? t11648 : Value((Jmod(id_14405, 3.0) == 0.0)); }), Value((!truthy(hat3_14415) && less(({ const Value t11649[] = {Value(id_14405), Value(55.0)}; call(G.hash_268, undefined, t11649, uint32_t(2)); }), Value(0.35), 0)))})); });
(void)({ const Value t11652 = c2_14396; invoke(t11652, NM(40), SITE(7390), nullptr, uint32_t(0)); });
return undefined;
}
// function 50991
Value w881(const Call& c) { (void)c;     Value a2_14686 = c[0]; Value e_14687 = c[1]; 
return add(a2_14686, element(e_14687, 1.0));
}
// function 57017
Value w957(const Call& c) { (void)c;   const Value kit5_15196 = c.fn->held_()[0]; const Value o_15166 = c.fn->held_()[1]; const Value R6_15201 = c.fn->held_()[2]; const Value L5_15202 = c.fn->held_()[3];   
return f962(kit5_15196, get(o_15166, NM(84), SITE(8838)), R6_15201, false, L5_15202);
}
// legs 60041
Value f1132(double f3_16122, bool go4_16106, double ph_16107, Box* c2_16092, Value fine2_16102, Value K2_16097, Value base11_16100) { Globals& G = *now_; 
double d_16123 = (truthy(f3_16122) ? 0.06 : 0.0); Value a2_16125 = f1133((truthy(f3_16122) ? 0.5 : 0.0), 0.07, go4_16106, f3_16122, ph_16107); Value h4_16126 = f1133((truthy(f3_16122) ? 0.0 : 0.5), 0.08, go4_16106, f3_16122, ph_16107); Value W9_16127 = listed({add(Value((0.17 + d_16123)), element(a2_16125, 0.0)), add(Value(0.024), element(a2_16125, 1.0))}); Value F6_16128 = listed({add(Value(((-0.235) + d_16123)), element(h4_16126, 0.0)), add(Value(0.03), element(h4_16126, 1.0))}); Value el2_16129 = listed({Value(((0.055 + d_16123) + (num(element(a2_16125, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_16125, 1.0)) * 0.5)))}); Value kn_16130 = listed({Value((((-0.125) + d_16123) + (num(element(h4_16126, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_16126, 1.0)) * 0.4)))});
(void)({ const Value t17234 = c2_16092->v; invoke(t17234, NM(119), SITE(10901), nullptr, uint32_t(0)); });
(void)({ Value t17235 = c2_16092->v; Value t17236 = listed({listed({Value((0.13 + d_16123)), Value(0.185)}), listed({Value((0.09 + d_16123)), Value(0.15)}), el2_16129}); f1060(t17235, t17236, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t17239 = c2_16092->v; Value t17240 = listed({el2_16129, listed({({ const Value t17237[] = {element(el2_16129, 0.0), element(W9_16127, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17237, uint32_t(3)); }), ({ const Value t17238[] = {element(el2_16129, 1.0), element(W9_16127, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17238, uint32_t(3)); })}), W9_16127}); f1060(t17239, t17240, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t17241 = c2_16092->v; Value t17242 = listed({listed({Value(((-0.27) + d_16123)), Value(0.15)}), listed({Value(((-0.2) + d_16123)), Value(0.165)}), kn_16130}); f1060(t17241, t17242, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t17245 = c2_16092->v; Value t17246 = listed({kn_16130, listed({({ const Value t17243[] = {element(kn_16130, 0.0), element(F6_16128, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17243, uint32_t(3)); }), ({ const Value t17244[] = {element(kn_16130, 1.0), element(F6_16128, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17244, uint32_t(3)); })}), F6_16128}); f1060(t17245, t17246, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t17247 = c2_16092->v; Value t17248 = listed({F6_16128, listed({add(element(F6_16128, 0.0), Value(0.05)), Value((num(element(F6_16128, 1.0)) - 0.012))})}); f1060(t17247, t17248, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_16102)) {
{
(void)({ const Value t17249 = K2_16097; invoke(t17249, NM(48), SITE(10902), nullptr, uint32_t(0)); });
Value col_16134 = (truthy(f3_16122) ? ({ const Value t17250[] = {base11_16100, TX(911), Value(0.38)}; call(G.blend3_1878, undefined, t17250, uint32_t(3)); }) : ({ const Value t17251[] = {base11_16100, TX(1050), Value(0.12)}; call(G.blend3_1878, undefined, t17251, uint32_t(3)); }));
(void)({ const Value t17252 = K2_16097; ({ const Value t17253[] = {col_16134}; invoke(t17252, NM(204), SITE(10903), t17253, uint32_t(1)); }); });
(void)({ const Value t17254 = c2_16092->v; invoke(t17254, NM(119), SITE(10904), nullptr, uint32_t(0)); });
for (Walk t17255(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t17255.next();) { const Value t17256 = listOf(t17255.now()); Value e_16135 = element(t17256, 0.0); Value g_16136 = element(t17256, 1.0);
{
(void)({ const Value t17257 = c2_16092->v; ({ const Value t17258[] = {Value((num(element(W9_16127, 0.0)) - 0.004)), element(W9_16127, 1.0)}; invoke(t17257, NM(326), SITE(10905), t17258, uint32_t(2)); }); });
(void)({ const Value t17259 = c2_16092->v; ({ const Value t17260[] = {({ Value t17261 = element(W9_16127, 0.0); add(t17261, Value((num(e_16135) * 0.5))); }), add(element(W9_16127, 1.0), Value(0.012)), add(element(W9_16127, 0.0), e_16135), ({ const Value t17262[] = {Value(0.005), add(Value((num(element(W9_16127, 1.0)) - 0.02)), g_16136)}; call(G.max5_1918, undefined, t17262, uint32_t(2)); })}; invoke(t17259, NM(327), SITE(10906), t17260, uint32_t(4)); }); });
}
}
for (Walk t17263(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t17263.next();) { const Value t17264 = listOf(t17263.now()); Value e_16137 = element(t17264, 0.0); Value g_16138 = element(t17264, 1.0);
{
(void)({ const Value t17265 = c2_16092->v; ({ const Value t17266[] = {add(element(F6_16128, 0.0), Value(0.04)), Value((num(element(F6_16128, 1.0)) - 0.01))}; invoke(t17265, NM(326), SITE(10907), t17266, uint32_t(2)); }); });
(void)({ const Value t17267 = c2_16092->v; ({ const Value t17268[] = {({ Value t17269 = element(F6_16128, 0.0); add(t17269, Value((num(e_16137) * 0.7))); }), add(element(F6_16128, 1.0), Value(0.012)), add(element(F6_16128, 0.0), e_16137), ({ const Value t17270[] = {Value(0.005), add(Value((num(element(F6_16128, 1.0)) - 0.024)), g_16138)}; call(G.max5_1918, undefined, t17270, uint32_t(2)); })}; invoke(t17267, NM(327), SITE(10908), t17268, uint32_t(4)); }); });
}
}
(void)({ const Value t17271 = K2_16097; ({ const Value t17272[] = {col_16134, Value(0.0095)}; invoke(t17271, NM(451), SITE(10909), t17272, uint32_t(2)); }); });
}
} else {
(void)({ const Value t17273 = K2_16097; ({ const Value t17274[] = {(truthy(f3_16122) ? get(K2_16097, NM(57), SITE(10910)) : base11_16100)}; invoke(t17273, NM(204), SITE(10911), t17274, uint32_t(1)); }); });
}
return undefined;
}
// function 61384
Value w1173(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_16469 = c.fn->held_()[0];  Value q2_16495 = c[0]; Value u_16496 = c[1]; 
return ((!truthy(q2_16495) || (({ Value t18219 = ({ const Value t18217[] = {Value((num(get(u_16496, NM(7), SITE(11562))) - num(D11_16469)))}; call(G.abs6_2049, undefined, t18217, uint32_t(1)); }); less(t18219, ({ const Value t18218[] = {Value((num(get(q2_16495, NM(7), SITE(11563))) - num(D11_16469)))}; call(G.abs6_2049, undefined, t18218, uint32_t(1)); }), 1); }) && less(({ const Value t18220[] = {Value((num(({ Value t18221 = get(u_16496, NM(7), SITE(11564)); add(t18221, Value((num(get(u_16496, NM(4), SITE(11565))) / 2.0))); })) - num(D11_16469)))}; call(G.abs6_2049, undefined, t18220, uint32_t(1)); }), Value(6.5), 0))) ? u_16496 : q2_16495);
}
// function 61849
Value w1203(const Call& c) { (void)c;   const Value x_16665 = c.fn->held_()[0]; const Value w_16667 = c.fn->held_()[1]; const Value m3_16669 = c.fn->held_()[2]; const Value y_16666 = c.fn->held_()[3]; const Value h4_16668 = c.fn->held_()[4];  Value __16670 = c[0]; Value e_16671 = c[1]; 
return listed({listed({add(x_16665, Value(((num(add(e_16671, Value(1.0))) * num(w_16667)) / num(m3_16669)))), y_16666}), listed({add(x_16665, Value(((num(add(e_16671, Value(1.0))) * num(w_16667)) / num(m3_16669)))), add(y_16666, h4_16668)})});
}
// text 62387
Value w1217(const Call& c) { (void)c;   const Value N8_16691 = c.fn->held_()[0]; const double x02_16703 = num(c.fn->held_()[1]); const Value z_16704 = c.fn->held_()[2]; const Value y2_16752 = c.fn->held_()[3];  Value t2_16760 = c[0]; Value x_16761 = c[1]; Value u_16762 = c[2]; Value h4_16763 = c[3]; Value f3_16764 = c[4]; Value w_16765 = c[5]; Value a2_16766 = c[6]; 
return ({ const Value t18947 = N8_16691; ({ const Value t18948[] = {t2_16760, Value((x02_16703 + (num(x_16761) * num(z_16704)))), add(y2_16752, Value((num(u_16762) * num(z_16704)))), Value((num(h4_16763) * num(z_16704))), f3_16764, w_16765, a2_16766}; invoke(t18947, NM(39), SITE(12013), t18948, uint32_t(7)); }); });
}
// shopBack 62438
Value f1222(Value K2_16794, Value i_16795) { Globals& G = *now_; 
const Value t19009 = K2_16794; needObject(t19009); Value c2_16796 = get(t19009, NM(186), SITE(12048)); Value world_16797 = get(t19009, NM(500), SITE(12049)); Value css12_16798 = get(t19009, NM(555), SITE(12050)); Value mixc18_16799 = get(t19009, NM(556), SITE(12051)); Value L5_16800 = get(t19009, NM(207), SITE(12052)); Value PX_16801 = get(t19009, NM(592), SITE(12053)); Value PY_16802 = get(t19009, NM(593), SITE(12054)); Value X0_16803 = get(t19009, NM(498), SITE(12055)); Value X1_16804 = get(t19009, NM(499), SITE(12056)); Value line10_16805 = get(t19009, NM(49), SITE(12057)); Value white2_16806 = get(t19009, NM(613), SITE(12058)); double a2_16807 = Jmax((({ Value t19010 = get(i_16795, NM(103), SITE(12059)); (num(t19010) - num(get(G.STOP_1480, NM(123), SITE(12060)))); }) - 30.0), num(X0_16803)); double b_16808 = Jmin(num(add(({ Value t19011 = get(i_16795, NM(103), SITE(12061)); add(t19011, get(G.STOP_1480, NM(123), SITE(12062))); }), Value(30.0))), num(X1_16804));
if ((b_16808 <= a2_16807)) {
return undefined;
}
Value XS_16809 = ({ const Value t19012 = K2_16794; ({ const Value t19013[] = {Value(a2_16807), Value(b_16808), Value(3.0)}; invoke(t19012, NM(642), SITE(12063), t19013, uint32_t(3)); }); }); double n3_16810 = (num(lengthOf(XS_16809, SITE(12064))) - 1.0);
Value near15_16811 = Value(function(w1223, "near15", 1, {i_16795}, 2)); Value far8_16812 = Value(function(w1224, "far8", 1, {i_16795}, 2));
(void)f1160(K2_16794, i_16795, XS_16809);
Value tar5_16814 = ({ const Value t19014[] = {({ const Value t19015 = L5_16800; ({ const Value t19016[] = {({ const Value t19020 = ({ Value t19018; t19018 = ({ const Value t19019 = get(get(get(K2_16794, NM(500), SITE(12065)), NM(104), SITE(12066)), NM(779), SITE(12067)); if (t19019.none()) goto L19017; get(t19019, NM(640), SITE(12068)); }); L19017: t19018; }); truthy(t19020) ? t19020 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19015, NM(193), SITE(12069), t19016, uint32_t(1)); }); }), get(get(K2_16794, NM(207), SITE(12070)), NM(49), SITE(12071)), Value(0.08)}; call(mixc18_16799, undefined, t19014, uint32_t(3)); });
(void)({ const Value t19021 = c2_16796; invoke(t19021, NM(119), SITE(12072), nullptr, uint32_t(0)); });
(void)f1225(near15_16811, undefined, n3_16810, XS_16809, c2_16796, PX_16801, PY_16802, world_16797);
(void)f1225(far8_16812, Value(true), n3_16810, XS_16809, c2_16796, PX_16801, PY_16802, world_16797);
(void)({ const Value t19022 = c2_16796; invoke(t19022, NM(277), SITE(12073), nullptr, uint32_t(0)); });
(void)({ const Value t19027 = ({ const Value t19023[] = {(less(white2_16806, Value(0.3), 1) ? ({ const Value t19024[] = {tar5_16814, ({ const Value t19025 = L5_16800; ({ const Value t19026[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19025, NM(193), SITE(12074), t19026, uint32_t(1)); }); }), Value((0.25 * num(white2_16806)))}; call(mixc18_16799, undefined, t19024, uint32_t(3)); }) : tar5_16814)}; call(css12_16798, undefined, t19023, uint32_t(1)); }); set(c2_16796, NM(27), t19027, SITE(12075)); t19027; });
(void)({ const Value t19028 = c2_16796; invoke(t19028, NM(204), SITE(12076), nullptr, uint32_t(0)); });
if (less(get(get(K2_16794, NM(501), SITE(12077)), NM(754), SITE(12078)), Value(0.05), 1)) {
{
(void)({ const Value t19031 = ({ const Value t19029[] = {({ const Value t19030[] = {get(L5_16800, NM(579), SITE(12079)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16799, undefined, t19030, uint32_t(3)); }), Value((0.24 * num(get(get(K2_16794, NM(501), SITE(12080)), NM(754), SITE(12081)))))}; call(css12_16798, undefined, t19029, uint32_t(2)); }); set(c2_16796, NM(27), t19031, SITE(12082)); t19031; });
(void)({ const Value t19032 = c2_16796; invoke(t19032, NM(204), SITE(12083), nullptr, uint32_t(0)); });
}
}
Value mark3_16815 = ({ const Value t19033[] = {get(L5_16800, NM(49), SITE(12084)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_16799, undefined, t19033, uint32_t(3)); });
(void)f1226(Value(function(w1227, "", 1, {near15_16811, i_16795}, 2)), 0.75, 1.4, c2_16796, n3_16810, XS_16809, PX_16801, PY_16802, world_16797, css12_16798, mark3_16815);
(void)f1226(Value(function(w1228, "", 1, {far8_16812, i_16795}, 2)), 0.45, 1.0, c2_16796, n3_16810, XS_16809, PX_16801, PY_16802, world_16797, css12_16798, mark3_16815);
Value slab4_16817 = Value(function(w1229, "slab4", 5, {X0_16803, X1_16804, c2_16796, PX_16801, PY_16802, world_16797, css12_16798}, 2));
(void)({ double t19037 = (num(get(i_16795, NM(103), SITE(12085))) - 17.0); Value t19038 = add(get(i_16795, NM(103), SITE(12086)), Value(17.0)); f1229(Value(t19037), t19038, Value(11.45), Value(23.9), ({ const Value t19034[] = {({ const Value t19035 = L5_16800; ({ const Value t19036[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t19035, NM(193), SITE(12087), t19036, uint32_t(1)); }); }), get(L5_16800, NM(104), SITE(12088)), Value(0.1)}; call(mixc18_16799, undefined, t19034, uint32_t(3)); }), undefined, X0_16803, X1_16804, c2_16796, PX_16801, PY_16802, world_16797, css12_16798); });
if (less(get(L5_16800, NM(65), SITE(12089)), Value(0.01), 1)) {
{
(void)({ double t19039 = (num(get(i_16795, NM(103), SITE(12090))) - 19.0); Value t19040 = add(get(i_16795, NM(103), SITE(12091)), Value(19.0)); Value t19041 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1229(Value(t19039), t19040, Value(13.9), Value(23.4), t19041, Value((0.2 * num(get(L5_16800, NM(65), SITE(12092))))), X0_16803, X1_16804, c2_16796, PX_16801, PY_16802, world_16797, css12_16798); });
(void)({ double t19042 = (num(get(i_16795, NM(103), SITE(12093))) - 19.0); Value t19043 = add(get(i_16795, NM(103), SITE(12094)), Value(19.0)); Value t19044 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1229(Value(t19042), t19043, Value(11.45), Value(13.9), t19044, Value((0.1 * num(get(L5_16800, NM(65), SITE(12095))))), X0_16803, X1_16804, c2_16796, PX_16801, PY_16802, world_16797, css12_16798); });
}
}
(void)({ Value t19045 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1230(K2_16794, i_16795, slab4_16817, mark3_16815, t19045, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_16840 = 0.0;
for (; ({ double t19047 = q2_16840; less(Value(t19047), get(G.STOP_1480, NM(1089), SITE(12096)), 0); }); (q2_16840 = (q2_16840 + 1.0))) {
{
Value X_16841 = ({ const Value t19048[] = {i_16795, Value(q2_16840)}; call(G.dockAt_1486, undefined, t19048, uint32_t(2)); });
for (Walk t19049(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t19049.next();) { const Value t19050 = listOf(t19049.now()); Value za_16842 = element(t19050, 0.0); Value zb_16843 = element(t19050, 1.0);
(void)({ double t19051 = (num(X_16841) - 2.7); f1229(Value(t19051), add(X_16841, Value(2.7)), za_16842, zb_16843, mark3_16815, Value(0.55), X0_16803, X1_16804, c2_16796, PX_16801, PY_16802, world_16797, css12_16798); });
}
}
} }
return undefined;
}
Value w1222(const Call& c) { (void)c;  return Value(f1222(c[0], c[1])); }
// function 63392
Value w1304(const Call& c) { (void)c;   const Value css12_17186 = c.fn->held_()[0]; const Value n3_17192 = c.fn->held_()[1];  Value t19820 = c[0]; if (t19820.undef()) t19820 = Value(1.0); Value a2_17193 = t19820; 
return ({ const Value t19821[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_17192))) * num(a2_17193)))}; call(css12_17186, undefined, t19821, uint32_t(2)); });
}
// function 63930
Value w1339(const Call& c) { (void)c;     Value a2_17369 = c[0]; 
return ({ const Value t20568 = a2_17369; ({ const Value t20569[] = {TX(497), Value(4.0)}; invoke(t20568, NM(1131), SITE(12977), t20569, uint32_t(2)); }); });
}
// n 64037
Value w1358(const Call& c) { (void)c;     Value S44_17412 = c[0]; 
return ({ const Value t20794 = S44_17412; ({ const Value t20795[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t20794, NM(1128), SITE(13133), t20795, uint32_t(3)); }); });
}
// function 64459
static Sleeper g1429(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17554 = c[0]; 
const Value t21682 = listOf(({ const Value t21681[] = {S44_17554, TX(1131), Value(2.0)}; call(G.group2_2133, undefined, t21681, uint32_t(3)); })); Value a2_17555 = element(t21682, 0.0); Value b_17556 = element(t21682, 1.0);
(void)(co_await Each{({ const Value t21683 = S44_17554; ({ const Value t21684[] = {({ const Value t21685 = a2_17555; ({ const Value t21686[] = {add(get(S44_17554, NM(7), SITE(13748)), Value(0.5)), get(S44_17554, NM(493), SITE(13749))}; invoke(t21685, NM(1127), SITE(13750), t21686, uint32_t(2)); }); }), ({ const Value t21687 = b_17556; ({ const Value t21688[] = {Value((num(get(S44_17554, NM(7), SITE(13751))) - 0.5)), get(S44_17554, NM(493), SITE(13752))}; invoke(t21687, NM(1127), SITE(13753), t21688, uint32_t(2)); }); })}; invoke(t21683, NM(292), SITE(13754), t21684, uint32_t(2)); }); })});
(void)({ const double t21689 = (-1.0); set(a2_17555, NM(370), Value(t21689), SITE(13755)); t21689; });
(void)({ const double t21690 = 1.0; set(b_17556, NM(370), Value(t21690), SITE(13756)); t21690; });
(void)(co_await Each{({ const Value t21691 = a2_17555; ({ const Value t21692[] = {TX(925), Value(2.0)}; invoke(t21691, NM(1131), SITE(13757), t21692, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21693[] = {S44_17554, a2_17555, b_17556, Value(14.0)}; call(G.chat_7507, undefined, t21693, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21694 = S44_17554; ({ const Value t21695[] = {({ const Value t21696 = a2_17555; ({ const Value t21697[] = {Value(1.0)}; invoke(t21696, NM(143), SITE(13758), t21697, uint32_t(1)); }); }), ({ const Value t21698 = b_17556; ({ const Value t21699[] = {Value((-1.0))}; invoke(t21698, NM(143), SITE(13759), t21699, uint32_t(1)); }); })}; invoke(t21694, NM(292), SITE(13760), t21695, uint32_t(2)); }); })});
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64862
static Sleeper g1505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17705 = c.fn->held_()[0]; const Value i_17713 = c.fn->held_()[1]; const Value a2_17712 = c.fn->held_()[2]; const Value p_17710 = c.fn->held_()[3]; const Value d_17711 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t22621 = S44_17705; ({ const Value t22622[] = {({ double t22625 = (0.12 * num(i_17713)); add(Value(t22625), ({ const Value t22623 = S44_17705; ({ const Value t22624[] = {Value(0.0), Value(0.2)}; invoke(t22623, NM(126), SITE(14390), t22624, uint32_t(2)); }); })); })}; invoke(t22621, NM(1069), SITE(14391), t22622, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22626 = a2_17712; ({ const Value t22627[] = {p_17710, d_17711}; invoke(t22626, NM(1131), SITE(14392), t22627, uint32_t(2)); }); })});
co_return undefined;
}
Value w1505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64975
static Sleeper g1522(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17746 = c.fn->held_()[0]; Box* i_17748 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t22818 = S44_17746; ({ const Value t22819[] = {Value((num(i_17748->v) * 0.5))}; invoke(t22818, NM(1069), SITE(14510), t22819, uint32_t(1)); }); })});
Value a2_17749 = ({ const Value t22820 = S44_17746; ({ const Value t22821[] = {TX(1131), TX(78), get(G.Z_2151, NM(496), SITE(14511))}; invoke(t22820, NM(1129), SITE(14512), t22821, uint32_t(3)); }); });
(void)({ const Value t22823 = ({ const Value t22822 = TX(286); set(a2_17749, NM(361), t22822, SITE(14513)); t22822; }); set(a2_17749, NM(723), t22823, SITE(14514)); t22823; });
if (equal(i_17748->v, Value(0.0))) {
(void)({ const Value t22824 = S44_17746; ({ const Value t22825[] = {TX(1440), Value((-14.0)), a2_17749}; invoke(t22824, NM(1113), SITE(14515), t22825, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t22826 = a2_17749; ({ const Value t22827[] = {({ Value t22833 = get(a2_17749, NM(7), SITE(14516)); add(t22833, Value(({ Value t22832 = ({ const Value t22828 = S44_17746; ({ const Value t22829[] = {Value((-1.0)), Value(1.0)}; invoke(t22828, NM(1128), SITE(14517), t22829, uint32_t(2)); }); }); (num(t22832) * num(({ const Value t22830 = S44_17746; ({ const Value t22831[] = {Value(3.0), Value(5.0)}; invoke(t22830, NM(126), SITE(14518), t22831, uint32_t(2)); }); }))); }))); }), get(G.Z_2151, NM(496), SITE(14519)), made(SHAPE(304), {Value(true), Value(true)})}; invoke(t22826, NM(1127), SITE(14520), t22827, uint32_t(3)); }); })});
(void)({ const double t22834 = 0.0; set(a2_17749, NM(723), Value(t22834), SITE(14521)); t22834; });
(void)(co_await Each{({ const Value t22835 = a2_17749; ({ const Value t22836[] = {TX(117), ({ const Value t22837 = S44_17746; ({ const Value t22838[] = {Value(5.0), Value(9.0)}; invoke(t22837, NM(126), SITE(14522), t22838, uint32_t(2)); }); })}; invoke(t22835, NM(1131), SITE(14523), t22836, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22839 = a2_17749; ({ const Value t22840[] = {TX(1183), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t22839, NM(1131), SITE(14524), t22840, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22841 = a2_17749; invoke(t22841, NM(143), SITE(14525), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1522(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1522(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65283
static Sleeper g1560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17839 = c[0]; 
Value v_17840 = (co_await Each{({ const Value t23588 = S44_17839; ({ const Value t23589[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23588, NM(1137), SITE(14994), t23589, uint32_t(1)); }); })});
if (!truthy(v_17840)) {
co_return undefined;
}
Value a2_17841 = ({ const Value t23590 = v_17840; ({ const Value t23591[] = {TX(1131)}; invoke(t23590, NM(143), SITE(14995), t23591, uint32_t(1)); }); });
(void)({ const Value t23592 = S44_17839; ({ const Value t23593[] = {({ const Value t23594 = a2_17841; ({ const Value t23595[] = {Value(16.0)}; invoke(t23594, NM(636), SITE(14996), t23595, uint32_t(1)); }); })}; invoke(t23592, NM(453), SITE(14997), t23593, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23596 = S44_17839; ({ const Value t23597[] = {Value(9.0)}; invoke(t23596, NM(1069), SITE(14998), t23597, uint32_t(1)); }); })});
Value off3_17842 = ({ const Value t23598 = S44_17839; ({ const Value t23599[] = {TX(1581), v_17840, Value((-12.0))}; invoke(t23598, NM(1144), SITE(14999), t23599, uint32_t(3)); }); }); Value b_17843 = ({ const Value t23600 = S44_17839; ({ const Value t23601[] = {TX(1582), get(v_17840, NM(7), SITE(15000)), Value((num(get(v_17840, NM(493), SITE(15001))) - 0.1)), made(SHAPE(324), {Value(((num(get(v_17840, NM(85), SITE(15002))) / 2.0) - 0.3))})}; invoke(t23600, NM(411), SITE(15003), t23601, uint32_t(4)); }); }); Value n3_17844 = ({ const Value t23602 = S44_17839; ({ const Value t23603[] = {TX(1131), ({ const Value t23604 = S44_17839; ({ const Value t23605[] = {TX(13), TX(9)}; invoke(t23604, NM(1128), SITE(15004), t23605, uint32_t(2)); }); })}; invoke(t23602, NM(1129), SITE(15005), t23603, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23606 = n3_17844; ({ const Value t23607[] = {Value((num(get(v_17840, NM(158), SITE(15006))) - 1.5)), get(v_17840, NM(271), SITE(15007))}; invoke(t23606, NM(1127), SITE(15008), t23607, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23608 = n3_17844; ({ const Value t23609[] = {TX(278), Value(4.0)}; invoke(t23608, NM(1131), SITE(15009), t23609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23610 = n3_17844; ({ const Value t23611[] = {TX(1237), Value(2.0)}; invoke(t23610, NM(1131), SITE(15010), t23611, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23612 = S44_17839; ({ const Value t23613[] = {Value(function(w1561, "", 0, {a2_17841}, 2)), Value(40.0)}; invoke(t23612, NM(1142), SITE(15011), t23613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23614 = a2_17841; ({ const Value t23615[] = {add(get(v_17840, NM(7), SITE(15012)), Value(0.6)), get(v_17840, NM(271), SITE(15013)), made(SHAPE(281), {Value(true)})}; invoke(t23614, NM(1127), SITE(15014), t23615, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23616 = a2_17841; ({ const Value t23617[] = {TX(925), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t23616, NM(1131), SITE(15015), t23617, uint32_t(3)); }); })});
(void)call(off3_17842, undefined, nullptr, uint32_t(0));
(void)({ const bool t23618 = true; set(b_17843, NM(1135), Value(t23618), SITE(15016)); t23618; });
(void)({ const Value t23619 = S44_17839; ({ const Value t23620[] = {TX(1583), Value((-14.0)), v_17840}; invoke(t23619, NM(1113), SITE(15017), t23620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23621 = S44_17839; ({ const Value t23622[] = {({ const Value t23623 = a2_17841; ({ const Value t23624[] = {TX(1237), Value(2.0)}; invoke(t23623, NM(1131), SITE(15018), t23624, uint32_t(2)); }); }), ({ const Value t23625 = n3_17844; ({ const Value t23626[] = {TX(1396), Value(2.0)}; invoke(t23625, NM(1131), SITE(15019), t23626, uint32_t(2)); }); })}; invoke(t23621, NM(292), SITE(15020), t23622, uint32_t(2)); }); })});
(void)({ const Value t23627 = S44_17839; ({ const Value t23628[] = {({ const Value t23629 = n3_17844; invoke(t23629, NM(143), SITE(15021), nullptr, uint32_t(0)); })}; invoke(t23627, NM(453), SITE(15022), t23628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23630 = v_17840; ({ const Value t23631[] = {a2_17841}; invoke(t23630, NM(1138), SITE(15023), t23631, uint32_t(1)); }); })});
(void)({ const Value t23632 = v_17840; invoke(t23632, NM(1139), SITE(15024), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23633 = S44_17839; ({ const Value t23634[] = {Value(1.4)}; invoke(t23633, NM(1069), SITE(15025), t23634, uint32_t(1)); }); })});
(void)({ const Value t23635 = v_17840; invoke(t23635, NM(1140), SITE(15026), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65418
Value w1580(const Call& c) { (void)c;     Value r4_17883 = c[0]; 
return Value(({ const bool t23880 = true; set(r4_17883, NM(1135), Value(t23880), SITE(15219)); t23880; }));
}
// function 65467
static Sleeper g1592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17884 = c.fn->held_()[0]; const Value i_17909 = c.fn->held_()[1]; const Value a2_17908 = c.fn->held_()[2]; const Value D11_17886 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24085 = S44_17884; ({ const Value t24086[] = {Value((num(i_17909) * 0.5))}; invoke(t24085, NM(1069), SITE(15357), t24086, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24087 = a2_17908; ({ const Value t24088[] = {Value((num(D11_17886) - (num(i_17909) * 0.6))), get(G.Z_2151, NM(496), SITE(15358)), made(SHAPE(281), {Value(true)})}; invoke(t24087, NM(1127), SITE(15359), t24088, uint32_t(3)); }); })});
co_return undefined;
}
Value w1592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65480
Value w1594(const Call& c) { (void)c;     Value a2_17913 = c[0]; 
return ({ const Value t24095 = a2_17913; ({ const Value t24096[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t24095, NM(143), SITE(15366), t24096, uint32_t(2)); }); });
}
// function 68950
static Sleeper g1849(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18648 = c[0]; 
Value l_18649 = ({ const Value t29055[] = {S44_18648, listed({TX(53), TX(1118), TX(1342), TX(1119)}), Value(4.0)}; call(G.group5_2164, undefined, t29055, uint32_t(3)); });
(void)({ const Value t29056 = l_18649; ({ const Value t29057[] = {Value(function(w1850, "", 1, {}, 2))}; invoke(t29056, NM(21), SITE(18631), t29057, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29058 = S44_18648; ({ Arr* t29059 = array(1); spread(t29059, ({ const Value t29060 = l_18649; ({ const Value t29061[] = {Value(function(w1851, "", 2, {S44_18648}, 2))}; invoke(t29060, NM(16), SITE(18632), t29061, uint32_t(1)); }); })); const Value t29059r = invoke(t29058, NM(292), SITE(18633), t29059->a, uint32_t(t29059->n)); keep(t29059); t29059r; }); })});
(void)({ const Value t29062 = l_18649; ({ const Value t29063[] = {Value(function(w1852, "", 1, {}, 2))}; invoke(t29062, NM(21), SITE(18634), t29063, uint32_t(1)); }); });
for (Walk t29064(listed({TX(691), TX(1489), TX(286), TX(1260), TX(1178), TX(1489), TX(1364)})); t29064.next();) { Value p_18654 = t29064.now();
(void)(co_await Each{({ const Value t29065 = S44_18648; ({ Arr* t29066 = array(1); spread(t29066, ({ const Value t29067 = l_18649; ({ const Value t29068[] = {Value(function(w1853, "", 2, {S44_18648, p_18654}, 2))}; invoke(t29067, NM(16), SITE(18635), t29068, uint32_t(1)); }); })); const Value t29066r = invoke(t29065, NM(292), SITE(18636), t29066->a, uint32_t(t29066->n)); keep(t29066); t29066r; }); })});
}
(void)(co_await Each{({ const Value t29069 = S44_18648; ({ Arr* t29070 = array(1); spread(t29070, ({ const Value t29071 = l_18649; ({ const Value t29072[] = {Value(function(w1855, "", 2, {}, 2))}; invoke(t29071, NM(16), SITE(18637), t29072, uint32_t(1)); }); })); const Value t29070r = invoke(t29069, NM(292), SITE(18638), t29070->a, uint32_t(t29070->n)); keep(t29070); t29070r; }); })});
co_return undefined;
}
Value w1849(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1849(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69071
Value w1872(const Call& c) { (void)c;   const Value S44_18694 = c.fn->held_()[0];  Value a2_18703 = c[0]; 
return ({ const Value t29359 = a2_18703; ({ const Value t29360[] = {({ const Value t29361 = S44_18694; ({ const Value t29362[] = {TX(1071), TX(1129), TX(925)}; invoke(t29361, NM(1128), SITE(18838), t29362, uint32_t(3)); }); }), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t29359, NM(1131), SITE(18839), t29360, uint32_t(3)); }); });
}
// function 69146
Value w1890(const Call& c) { (void)c;     Value a2_18741 = c[0]; 
return ({ const Value t29549 = a2_18741; ({ const Value t29550[] = {Value(0.0)}; invoke(t29549, NM(143), SITE(18959), t29550, uint32_t(1)); }); });
}
// foot 69185
Value f1891(Value a2_18742) { Globals& G = *now_; 
if (truthy(get(a2_18742, NM(1143), SITE(18960)))) {
return ({ const Value t29552 = ({ Value t29551 = G.THING_2177; element(t29551, get(a2_18742, NM(1143), SITE(18961))); }); truthy(t29552) ? t29552 : null; });
}
Value k_18743 = ({ const Value t29553 = get(a2_18742, NM(152), SITE(18962)); truthy(t29553) ? t29553 : Value(1.0); });
if (truthy(get(a2_18742, NM(1152), SITE(18963)))) {
{
Value B14_18744 = ({ Value t29554 = G.BEASTS_1948; element(t29554, get(a2_18742, NM(1152), SITE(18964))); }); double h4_18745 = (truthy(B14_18744) ? (num(({ const Value t29556 = get(B14_18744, NM(62), SITE(18965)); truthy(t29556) ? t29556 : ({ const Value t29555[] = {Value(0.2), Value((num(get(B14_18744, NM(227), SITE(18966))) * 0.62))}; call(G.max8_2172, undefined, t29555, uint32_t(2)); }); })) * num(k_18743)) : 0.3);
return listed({Value(h4_18745), ({ const Value t29557[] = {Value(0.1), Value((h4_18745 * 0.3))}; call(G.max8_2172, undefined, t29557, uint32_t(2)); })});
}
}
return (((equal(get(a2_18742, NM(361), SITE(18967)), TX(1668)) || equal(get(a2_18742, NM(723), SITE(18968)), TX(1668))) || equal(get(a2_18742, NM(361), SITE(18969)), TX(1079))) ? listed({Value((0.6 * num(k_18743))), Value(0.2)}) : listed({Value((0.22 * num(k_18743))), Value(0.16)}));
}
// r4 69218
Value f1894(Value n3_18761, Value P15_18746) { Globals& G = *now_; 
return ({ const Value t29580[] = {({ const Value t29581 = get(P15_18746, NM(492), SITE(18990)); truthy(t29581) ? t29581 : Value(1.0); }), n3_18761}; call(G.hash_268, undefined, t29580, uint32_t(2)); });
}
// retire 73417
Value f1971(Value can5_19558, Value g_19559) { Globals& G = *now_; 
if (truthy(({ const Value t31256 = can5_19558; !truthy(t31256) ? t31256 : get(can5_19558, NM(29), SITE(20169)); }))) {
{
Value q2_19560 = made(SHAPE(376), {can5_19558, g_19559, call(G.now2_2287, undefined, nullptr, uint32_t(0))});
(void)({ const Value t31257 = G.old_2285; ({ const Value t31258[] = {q2_19560}; invoke(t31257, NM(2), SITE(20170), t31258, uint32_t(1)); }); });
(void)(G.held2_2286 = ({ Value t31260 = G.held2_2286; add(t31260, ({ const Value t31259[] = {q2_19560}; call(G.size_2288, undefined, t31259, uint32_t(1)); })); }));
}
}
return undefined;
}
// startAt 75488
Value w2021(const Call& c) { Globals& G = *now_; (void)c;     Value world_20279 = c[0]; Value kind3_20280 = c[1]; Value t32548 = c[2]; if (t32548.undef()) t32548 = Value(object()); const Value t32549 = t32548; needObject(t32549); Value t32550 = get(t32549, NM(1383), SITE(21091)); if (t32550.undef()) t32550 = get(global(NM(14), SITE(21092)), NM(1384), SITE(21093)); Value rnd5_20281 = t32550; Value t32551 = get(t32549, NM(219), SITE(21094)); if (t32551.undef()) t32551 = null; Value now4_20282 = t32551; 
const Value t32552 = listOf(f2018(world_20279, 0.0, 0.0)); Value up6_20283 = element(t32552, 0.0); Value down5_20284 = element(t32552, 1.0); Value a2_20285 = ({ const Value t32553 = up6_20283; !t32553.none() ? t32553 : Value(6.5); }); Value b_20286 = ({ const Value t32554 = down5_20284; !t32554.none() ? t32554 : Value(18.5); });
if (equal(kind3_20280, Value(7.0))) {
(void)(kind3_20280 = Value((1.0 + std::floor((num(call(rnd5_20281, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_20280, Value(1.0)) ? Value((num(a2_20285) - 0.35)) : (equal(kind3_20280, Value(2.0)) ? ({ const Value t32555[] = {a2_20285, Value(12.0), Value(0.42)}; call(G.mix3_265, undefined, t32555, uint32_t(3)); }) : (equal(kind3_20280, Value(3.0)) ? Value(12.4) : (equal(kind3_20280, Value(4.0)) ? ({ const Value t32556[] = {Value(12.4), b_20286, Value(0.6)}; call(G.mix3_265, undefined, t32556, uint32_t(3)); }) : (equal(kind3_20280, Value(5.0)) ? Value((num(b_20286) - 0.15)) : (equal(kind3_20280, Value(6.0)) ? Value(23.2) : ({ const Value t32559 = now4_20282; !t32559.none() ? t32559 : ({ const Value t32557 = Value(function(w2022, "", 1, {}, 2)); ({ const Value t32558[] = {construct(global(NM(768), SITE(21095)), nullptr, uint32_t(0))}; call(t32557, undefined, t32558, uint32_t(1)); }); }); })))))));
}
// weatherOn 76594
Value f2034(Value world_20361, Value here3_20362, Value L5_20363, Value time_20364, Value s2_20365) { Globals& G = *now_; 
Value W9_20366 = get(world_20361, NM(693), SITE(21156));
if ((!truthy(get(world_20361, NM(756), SITE(21157))) || !truthy(({ Value t32693; t32693 = ({ const Value t32694 = W9_20366; if (t32694.none()) goto L32692; get(t32694, NM(1286), SITE(21158)); }); L32692: t32693; })))) {
return null;
}
Value q2_20367 = ({ const Value t32695 = G.views_2393; ({ const Value t32696[] = {world_20361}; invoke(t32695, NM(75), SITE(21159), t32696, uint32_t(1)); }); });
if (!truthy(q2_20367)) {
(void)({ const Value t32697 = G.views_2393; ({ const Value t32698[] = {world_20361, (q2_20367 = ({ const Value t32699[] = {world_20361}; construct(G.View_2396, t32699, uint32_t(1)); }))}; invoke(t32697, NM(76), SITE(21160), t32698, uint32_t(2)); }); });
}
(void)({ const Value t32700 = q2_20367; ({ const Value t32701[] = {here3_20362, L5_20363, time_20364, s2_20365}; invoke(t32700, NM(1285), SITE(21161), t32701, uint32_t(4)); }); });
return q2_20367;
}
// function 79681
Value w2116(const Call& c) { (void)c;     Value q2_20959 = c[0]; 
return Value(!equal(get(get(q2_20959, NM(152), SITE(21944)), NM(83), SITE(21945)), TX(42)));
}
// h4 79900
Value f2147(double e_21146, Value hash3_21097, Value sd_21102, Box* i_21140) { 
return ({ const Value t34264[] = {sd_21102, Value((1762.0 + e_21146)), i_21140->v}; call(hash3_21097, undefined, t34264, uint32_t(3)); });
}
// paintSky 80791
Value f2246(Value c2_21827, Value L5_21828, Value x_21829, Value y_21830, Value w_21831, double h4_21832, Value fine2_21833) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_21834 = ({ const Value t35473 = G.cans_2599; ({ const Value t35474[] = {get(L5_21828, NM(1434), SITE(22552))}; invoke(t35473, NM(75), SITE(22553), t35474, uint32_t(1)); }); });
if (!truthy(k_21834)) {
(void)({ const Value t35475 = G.cans_2599; ({ const Value t35476[] = {get(L5_21828, NM(1434), SITE(22554)), (k_21834 = Value(object()))}; invoke(t35475, NM(76), SITE(22555), t35476, uint32_t(2)); }); });
}
double W9_21835 = (truthy(fine2_21833) ? Jmax(1.0, Jround(num(w_21831))) : (G.TX_2585 * 6.0)); double H7_21836 = (truthy(fine2_21833) ? Jmax(1.0, Jround(h4_21832)) : (G.TY_2586 * 6.0));
Value q2_21837 = (truthy(fine2_21833) ? get(k_21834, NM(285), SITE(22556)) : get(k_21834, NM(461), SITE(22557)));
if (((!truthy(q2_21837) || !equal(get(q2_21837, NM(997), SITE(22558)), Value(W9_21835))) || !equal(get(q2_21837, NM(542), SITE(22559)), Value(H7_21836)))) {
{
const Value t35477 = f1972(Value(W9_21835), Value(H7_21836), undefined, undefined); needObject(t35477); Value el2_21839 = get(t35477, NM(907), SITE(22560)); Value g_21840 = get(t35477, NM(127), SITE(22561));
(void)(q2_21837 = made(SHAPE(418), {el2_21839, g_21840, Value(W9_21835), Value(H7_21836), ({ const Value t35478 = g_21840; ({ const Value t35479[] = {Value(W9_21835), Value(H7_21836)}; invoke(t35478, NM(871), SITE(22562), t35479, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_21833)) {
(void)({ Value t35481 = k_21834; ({ const Value t35480 = q2_21837; set(t35481, NM(285), t35480, SITE(22563)); t35480; }); });
} else {
(void)({ Value t35483 = k_21834; ({ const Value t35482 = q2_21837; set(t35483, NM(461), t35482, SITE(22564)); t35482; }); });
}
}
}
if (!truthy(get(q2_21837, NM(1248), SITE(22565)))) {
return undefined;
}
if ((({ Value t35484 = get(q2_21837, NM(126), SITE(22566)); !equal(t35484, get(L5_21828, NM(126), SITE(22567))); }) || ({ Value t35485 = get(L5_21828, NM(126), SITE(22568)); equal(t35485, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t35487 = q2_21837; ({ const Value t35486 = get(L5_21828, NM(126), SITE(22569)); set(t35487, NM(126), t35486, SITE(22570)); t35486; }); });
(void)({ Value t35488 = get(L5_21828, NM(1434), SITE(22571)); f2244(t35488, get(get(q2_21837, NM(1248), SITE(22572)), NM(235), SITE(22573)), W9_21835, H7_21836); });
if (truthy(get(q2_21837, NM(610), SITE(22574)))) {
(void)({ const Value t35489 = ({ Value t35493 = get(q2_21837, NM(605), SITE(22579)); f1972(Value(W9_21835), Value(H7_21836), t35493, get(q2_21837, NM(127), SITE(22580))); }); const Value t35490 = t35489; needObject(t35490); ({ const Value t35491 = get(t35490, NM(907), SITE(22575)); set(q2_21837, NM(605), t35491, SITE(22576)); t35491; }); ({ const Value t35492 = get(t35490, NM(127), SITE(22577)); set(q2_21837, NM(127), t35492, SITE(22578)); t35492; }); t35489; });
}
(void)({ const bool t35494 = true; set(q2_21837, NM(610), Value(t35494), SITE(22581)); t35494; });
(void)({ const Value t35495 = get(q2_21837, NM(127), SITE(22582)); ({ const Value t35496[] = {get(q2_21837, NM(1248), SITE(22583)), Value(0.0), Value(0.0)}; invoke(t35495, NM(243), SITE(22584), t35496, uint32_t(3)); }); });
}
}
(void)({ const bool t35497 = true; set(c2_21827, NM(1254), Value(t35497), SITE(22585)); t35497; });
if (truthy(fine2_21833)) {
{
(void)({ const Value t35498 = c2_21827; ({ const Value t35499[] = {get(q2_21837, NM(605), SITE(22586)), x_21829, y_21830, w_21831, Value(h4_21832)}; invoke(t35498, NM(47), SITE(22587), t35499, uint32_t(5)); }); });
return undefined;
}
}
Value n3_21838 = ({ const bool t35501 = equal(get(c2_21827, NM(30), SITE(22588)), Value(1.0)); !t35501 ? Value(t35501) : ({ const Value t35500[] = {c2_21827}; call(G.speck_2601, undefined, t35500, uint32_t(1)); }); });
if (truthy(n3_21838)) {
{
Value m3_21841 = ({ Value t35503; t35503 = ({ const Value t35504 = c2_21827; const Value t35505 = get(t35504, NM(548), SITE(22589)); if (t35505.none()) goto L35502; call(t35505, t35504, nullptr, uint32_t(0)); }); L35502: t35503; });
if (truthy(({ const Value t35509 = ({ Value t35507; t35507 = ({ const Value t35508 = m3_21841; if (t35508.none()) goto L35506; get(t35508, NM(60), SITE(22590)); }); L35506: t35507; }); !truthy(t35509) ? t35509 : get(n3_21838, NM(118), SITE(22591)); }))) {
(void)({ const Value t35510 = n3_21838; ({ const Value t35511[] = {made(SHAPE(419), {Value((1.0 / num(get(m3_21841, NM(60), SITE(22592))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_21841, NM(550), SITE(22593))))), Value(0.0), Value(0.0)})}; invoke(t35510, NM(118), SITE(22594), t35511, uint32_t(1)); }); });
}
(void)({ const Value t35512 = n3_21838; set(c2_21827, NM(27), t35512, SITE(22595)); t35512; });
(void)({ const Value t35513 = c2_21827; ({ const Value t35514[] = {x_21829, y_21830, w_21831, Value(h4_21832)}; invoke(t35513, NM(46), SITE(22596), t35514, uint32_t(4)); }); });
(void)({ const double t35515 = (254.0 / 255.0); set(c2_21827, NM(30), Value(t35515), SITE(22597)); t35515; });
}
}
(void)({ const Value t35516 = c2_21827; ({ const Value t35517[] = {get(q2_21837, NM(605), SITE(22598)), Value(0.5), Value(0.5), Value((W9_21835 - 1.0)), Value((H7_21836 - 1.0)), x_21829, y_21830, w_21831, Value(h4_21832)}; invoke(t35516, NM(47), SITE(22599), t35517, uint32_t(9)); }); });
if (truthy(n3_21838)) {
(void)({ const double t35518 = 1.0; set(c2_21827, NM(30), Value(t35518), SITE(22600)); t35518; });
}
return undefined;
}
// deg 82198
double f2263(Value Y2_22314, Box* yh_22055, Box* f3_22043) { Globals& G = *now_; 
return ({ double t37279 = std::atan(((num(yh_22055->v) - num(Y2_22314)) / num(f3_22043->v))); (t37279 / G.RAD8_2618); });
}
Value w2263(const Call& c) { (void)c; Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2263(c[0], yh_22055, f3_22043)); }
// H7 83162
Value f2317(double q2_22784, Box* PY_22059, Box* land2_22040, Value z_22769, Value z2_22771, double u_22777, Box* yh_22055, Box* H0_22052, Box* f3_22043, Box* dz_22035) { Globals& G = *now_; 
return ({ const Value t38165[] = {Value(f2572(({ const Value t38166 = land2_22040->v; ({ const Value t38167[] = {Value(q2_22784), z_22769}; invoke(t38166, NM(81), SITE(24394), t38167, uint32_t(2)); }); }), z_22769, yh_22055, H0_22052, f3_22043, dz_22035)), Value(f2572(({ const Value t38168 = land2_22040->v; ({ const Value t38169[] = {Value(q2_22784), z2_22771}; invoke(t38168, NM(81), SITE(24395), t38169, uint32_t(2)); }); }), z2_22771, yh_22055, H0_22052, f3_22043, dz_22035)), Value(u_22777)}; call(G.mix3_265, undefined, t38165, uint32_t(3)); });
}
// banks2 85325
Value f2465(Box* FARS2_22153, Box* f3_22043, Box* dz_22035, Value world_22024, Box* white2_22074, Box* near15_22174, Box* blocked_22180, Value bridges_22175, Box* stop2_22178, Box* L5_22080, Box* c2_22022, Box* PX_22058, Box* PY_22059, Box* X0_22158, Box* X1_22159, Box* tunnels_22176, Box* stations_22177, Box* carX_22053, Box* s2_22045, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
Value z_23939 = add(FARS2_22153->v, Value(0.75)); double m3_23941 = (num(f3_22043->v) / num(add(z_23939, dz_22035->v)));
double step5_23944 = 1.5; Value up6_23945 = ({ const Value t41271[] = {get(L5_22080->v, NM(104), SITE(26143)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41272 = (0.2 + (0.16 * num(get(L5_22080->v, NM(606), SITE(26144))))); (t41272 + (0.64 * num(get(L5_22080->v, NM(576), SITE(26145))))); }))}; call(G.mixc3_2555, undefined, t41271, uint32_t(3)); }); Value low9_23946 = ({ const Value t41273[] = {up6_23945, ({ const Value t41274[] = {get(L5_22080->v, NM(104), SITE(26146)), get(L5_22080->v, NM(13), SITE(26147)), Value(0.5)}; call(G.mixc3_2555, undefined, t41274, uint32_t(3)); }), Value(0.22)}; call(G.mixc3_2555, undefined, t41273, uint32_t(3)); });
Box* l_23947 = box(Value(array()));

{ double X_23969 = (std::floor((num(X0_22158->v) / step5_23944)) * step5_23944);
for (; ({ double t41276 = X_23969; less(Value(t41276), add(X1_22159->v, Value(step5_23944)), 2); }); (void)(X_23969 = (X_23969 + step5_23944))) {
{
if (f2468(X_23969, near15_22174, blocked_22180, bridges_22175, stop2_22178, tunnels_22176, stations_22177)) {
(void)({ const Value t41277 = l_23947->v; ({ const Value t41278[] = {listed({Value(X_23969), Value(Jmax(0.06, f2467(X_23969, world_22024, white2_22074)))})}; invoke(t41277, NM(2), SITE(26148), t41278, uint32_t(1)); }); });
} else {
(void)f2472(l_23947, c2_22022, PX_22058, PY_22059, world_22024, low9_23946, up6_23945, m3_23941, z_23939, L5_22080, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
}
}
} }
(void)f2472(l_23947, c2_22022, PX_22058, PY_22059, world_22024, low9_23946, up6_23945, m3_23941, z_23939, L5_22080, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
return undefined;
}
// function 85144
Value w2666(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22157 = num(c.fn->held_()[2]); const Value A3_22163 = c.fn->held_()[3]; Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22024 = c.fn->held_()[5]; Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22161 = c.fn->held_()[8]; const Value V5_22162 = c.fn->held_()[9]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25011 = c[0]; Value k2_25012 = c[1]; 
return ({ const Value t43491 = c2_22022->v; const Value t43492 = element(t43491, (truthy(k2_25012) ? TX(257) : TX(258))); ({ Arr* t43493 = array(1); spread(t43493, f2664(i_25011, X0_22158, dX_22157, A3_22163, seaNow_22148, world_22024, PX_22058, PY_22059, P15_22161, V5_22162, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); const Value t43493r = call(t43492, t43491, t43493->a, uint32_t(t43493->n)); keep(t43493); t43493r; }); });
}
// free4 86617
Value f2709(double l2_25270, double t_25271, Value r4_25272, double b2_25273, Value ax2_25227, double ay2_25228) { Globals& G = *now_; 
return ({ const Value t43945[] = {Value(((({ double t43946 = ((l2_25270 - num(ax2_25227)) - 4.0); Jmax(Jmax(Jmax(t43946, ((num(ax2_25227) - 4.0) - num(r4_25272))), ((t_25271 - ay2_25228) + 1.0)), ((ay2_25228 - 8.0) - b2_25273)); }) - 0.5) / 6.0))}; call(G.clamp4_264, undefined, t43945, uint32_t(1)); });
}
// function 86622
Value w2711(const Call& c) { (void)c;     Value q2_25277 = c[0]; 
return get(q2_25277, NM(91), SITE(27865));
}
// great 92024
Value f2866(Value K2_26308, Value zr_26309) { Globals& G = *now_; 
if (truthy(get(K2_26308, NM(660), SITE(29120)))) {
return undefined;
}
for (Walk t46000(get(K2_26308, NM(450), SITE(29121))); t46000.next();) { Value t_26310 = t46000.now();
if ((equal(get(t_26310, NM(83), SITE(29122)), TX(492)) && !truthy(get(t_26310, NM(484), SITE(29123))))) {
for (Walk t46001(({ const Value t46002[] = {K2_26308, t_26310}; call(G.greats_2919, undefined, t46002, uint32_t(2)); })); t46001.next();) { Value q2_26311 = t46001.now();
{
if ((equal(zr_26309, Value(480.0)) ? less(get(q2_26311, NM(493), SITE(29124)), Value(260.0), 0) : less(get(q2_26311, NM(493), SITE(29125)), Value(260.0), 3))) {
continue;
}
double m3_26312 = ({ Value t46004 = get(K2_26308, NM(116), SITE(29126)); (num(t46004) / num(({ Value t46003 = get(q2_26311, NM(493), SITE(29127)); add(t46003, get(K2_26308, NM(587), SITE(29128))); }))); }); Value X_26313 = ({ const Value t46005 = K2_26308; ({ const Value t46006[] = {get(q2_26311, NM(103), SITE(29129)), get(q2_26311, NM(493), SITE(29130))}; invoke(t46005, NM(592), SITE(29131), t46006, uint32_t(2)); }); }); double wide4_26314 = (num(add(({ Value t46007 = G.HALF3_2917; element(t46007, get(q2_26311, NM(478), SITE(29132))); }), Value(20.0))) * m3_26312);
if ((less(X_26313, Value((num(get(get(K2_26308, NM(476), SITE(29133)), NM(7), SITE(29134))) - wide4_26314)), 0) || less(X_26313, add(get(K2_26308, NM(595), SITE(29135)), Value(wide4_26314)), 1))) {
continue;
}
(void)({ const Value t46008 = get(get(get(K2_26308, NM(500), SITE(29136)), NM(104), SITE(29137)), NM(1477), SITE(29138)); const Value t46009 = element(t46008, get(q2_26311, NM(478), SITE(29139))); ({ const Value t46010[] = {K2_26308, q2_26311, made(SHAPE(88), {X_26313, add(({ const Value t46011 = K2_26308; ({ const Value t46012[] = {({ const Value t46013 = get(K2_26308, NM(104), SITE(29140)); ({ const Value t46014[] = {get(q2_26311, NM(103), SITE(29141)), get(q2_26311, NM(493), SITE(29142))}; invoke(t46013, NM(81), SITE(29143), t46014, uint32_t(2)); }); }), get(q2_26311, NM(493), SITE(29144))}; invoke(t46011, NM(593), SITE(29145), t46012, uint32_t(2)); }); }), Value(1.0)), Value(m3_26312), ({ const Value t46015[] = {K2_26308, get(q2_26311, NM(493), SITE(29146))}; call(G.near23_2756, undefined, t46015, uint32_t(2)); }), ({ const Value t46016 = K2_26308; ({ const Value t46017[] = {({ const Value t46018 = K2_26308; ({ const Value t46019[] = {get(K2_26308, NM(49), SITE(29147)), get(get(K2_26308, NM(207), SITE(29148)), NM(579), SITE(29149)), ({ const Value t46020 = K2_26308; ({ const Value t46021[] = {get(q2_26311, NM(493), SITE(29150))}; invoke(t46020, NM(589), SITE(29151), t46021, uint32_t(1)); }); })}; invoke(t46018, NM(556), SITE(29152), t46019, uint32_t(3)); }); }), Value(0.7)}; invoke(t46016, NM(555), SITE(29153), t46017, uint32_t(2)); }); }), Value(function(w2867, "r", 1, {q2_26311}, 2))})}; call(t46009, t46008, t46010, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 101078
Value w3090(const Call& c) { (void)c;   const Value c2_27800 = c.fn->held_()[0];  Value p_27836 = c[0]; Value i_27837 = c[1]; 
return ({ const Value t49349 = c2_27800; const Value t49350 = element(t49349, (truthy(i_27837) ? TX(257) : TX(258))); ({ const Value t49351[] = {element(p_27836, 0.0), element(p_27836, 1.0)}; call(t49350, t49349, t49351, uint32_t(2)); }); });
}
// function 103413
Value w3164(const Call& c) { (void)c;   const double X_28530 = num(c.fn->held_()[0]); const Value z_28504 = c.fn->held_()[1];  Value q2_28539 = c[0]; 
return Value(({ double t50860 = std::fabs((num(get(q2_28539, NM(103), SITE(32020))) - X_28530)); (t50860 < (45.0 + (num(z_28504) * 0.1))); }));
}
// function 103837
Value w3196(const Call& c) { (void)c;   const double fl_28851 = num(c.fn->held_()[0]);  Value __28854 = c[0]; Value e_28855 = c[1]; 
return listed({listed({Value((2.0 + (num(e_28855) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_28855) * 3.6))), Value(((fl_28851 * 3.3) + 1.5))})});
}
// r4 109384
Value f3262(double n3_29425, Value sd_29410, Box* e_29413, Box* i_29418) { Globals& G = *now_; 
return ({ const Value t52811[] = {sd_29410, add(Value((1630.0 + (n3_29425 * 9.0))), e_29413->v), i_29418->v}; call(G.hash_268, undefined, t52811, uint32_t(3)); });
}
// at19 111202
Value f3290(double n3_29780, Value f3_29781, Value K2_29773, Value o_29774, Value z_29775, Value H7_29776) { 
return f2757(K2_29773, o_29774, z_29775, H7_29776, n3_29780, Value(function(w3291, "", 4, {f3_29781}, 2)));
}
// tar2 111261
Value f3301(Value K2_29832) { Globals& G = *now_; 
if (truthy(({ const bool t53530 = !truthy(({ const Value t53529[] = {K2_29832, TX(492)}; call(G.either_3444, undefined, t53529, uint32_t(2)); })); t53530 ? Value(t53530) : get(K2_29832, NM(503), SITE(33539)); }))) {
return undefined;
}
const Value t53531 = K2_29832; needObject(t53531); Value world_29833 = get(t53531, NM(500), SITE(33540)); Value box11_29834 = get(t53531, NM(476), SITE(33541)); Value right2_29835 = get(t53531, NM(595), SITE(33542)); Value PX_29836 = get(t53531, NM(592), SITE(33543)); Value f3_29837 = get(t53531, NM(116), SITE(33544)); Value dz_29838 = get(t53531, NM(587), SITE(33545)); Value s2_29839 = get(t53531, NM(103), SITE(33546)); Value z_29840 = add(get(K2_29832, NM(1593), SITE(33547)), Value(3.6)); double m3_29841 = (num(f3_29837) / num(add(z_29840, dz_29838))); double G22_29842 = 7.4; double a2_29843 = (std::floor(((num(s2_29839) - (({ Value t53533 = ({ const Value t53532[] = {s2_29839, z_29840}; call(PX_29836, undefined, t53532, uint32_t(2)); }); (num(t53533) - num(get(box11_29834, NM(7), SITE(33548)))); }) / m3_29841)) / G22_29842)) - 1.0); double b_29844 = (std::ceil((num(add(s2_29839, Value(((num(right2_29835) - num(({ const Value t53534[] = {s2_29839, z_29840}; call(PX_29836, undefined, t53534, uint32_t(2)); }))) / m3_29841)))) / G22_29842)) + 1.0);
{ Box* i_29845 = box(Value(a2_29843));
for (bool t53535 = false;; t53535 = true) { if (t53535) { i_29845 = box(i_29845->v); (i_29845->v = Value((num(i_29845->v) + 1.0)));
 } if (!less(i_29845->v, Value(b_29844), 2)) break;
{
double X_29846 = (num(i_29845->v) * G22_29842); Value t_29849 = ({ const Value t53536[] = {K2_29832, Value(X_29846), Value((X_29846 + 9.0))}; call(G.homeAt_1029, undefined, t53536, uint32_t(3)); });
if (((!truthy(t_29849) || !truthy(({ const Value t53537 = K2_29832; ({ const Value t53538[] = {Value(X_29846), Value(20.0)}; invoke(t53537, NM(598), SITE(33549), t53538, uint32_t(2)); }); }))) || ({ Value t53541 = f3302(0.0, world_29833, i_29845); less(t53541, Value((equal(get(({ const Value t53539 = world_29833; ({ const Value t53540[] = {Value(X_29846), Value(12.0)}; invoke(t53539, NM(81), SITE(33550), t53540, uint32_t(2)); }); }), NM(650), SITE(33551)), TX(2246)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_29850 = ({ Value t53542 = listed({Value(0.0), TX(265), TX(265), Value(1.0), TX(139), TX(186), Value(12.0), TX(1735), TX(138), TX(187)}); element(t53542, double(i32((f3303(1.0, i_29845, world_29833) * 10.0)) | i32(0.0))); });
(void)({ const Value t53543[] = {K2_29832, made(SHAPE(520), {k_29850, Value(X_29846), Value((less(f3302(2.0, world_29833, i_29845), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t53544 = G.COATS5_3426; element(t53544, double(i32((f3303(3.0, i_29845, world_29833) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_29840, Value(function(w3304, "", 1, {world_29833}, 2))}; call(G.park_3425, undefined, t53543, uint32_t(4)); });
}
} }
return undefined;
}
Value w3301(const Call& c) { (void)c;  return Value(f3301(c[0])); }
// walkers2 117066
Value f3448(Value K2_31081, Value Q6_31082, double z_31083, double v_31084, double G22_31085, double share9_31086, double key7_31087, Value o_31088) { Globals& G = *now_; if (missing(o_31088)) o_31088 = Value(object()); 
if (truthy(get(K2_31081, NM(1720), SITE(35273)))) {
return undefined;
}
const Value t56465 = K2_31081; needObject(t56465); Value time_31089 = get(t56465, NM(502), SITE(35274)); const Value t56467 = listOf(({ const Value t56466[] = {K2_31081, Value(z_31083), Value(3.0)}; call(G.span3_3681, undefined, t56466, uint32_t(3)); })); Value x02_31090 = element(t56467, 0.0); Value x12_31091 = element(t56467, 1.0); double off3_31092 = (v_31084 * num(time_31089)); double dir_31093 = Jsign(v_31084);
{ Box* i_31094 = box(Value((std::floor(((num(x02_31090) - off3_31092) / G22_31085)) - 1.0)));
for (bool t56468 = false;; t56468 = true) { if (t56468) { i_31094 = box(i_31094->v); (i_31094->v = Value((num(i_31094->v) + 1.0)));
 } if (!({ Value t56469 = i_31094->v; less(t56469, Value((std::ceil(((num(x12_31091) - off3_31092) / G22_31085)) + 1.0)), 2); })) break;
{
Value r4_31095 = Value(function(w3449, "r4", 1, {Q6_31082, Value(key7_31087), Value(reinterpret_cast<uint64_t>(i_31094), 0)}, 2));
if (less(f3449(Value(0.0), Q6_31082, key7_31087, i_31094), Value(share9_31086), 1)) {
continue;
}
double X_31096 = ((num(({ Value t56470 = i_31094->v; add(t56470, Value((0.8 * num(f3449(Value(1.0), Q6_31082, key7_31087, i_31094))))); })) * G22_31085) + off3_31092); double end2_31097 = ({ double t56475 = (X_31096 - num(({ const Value t56471 = Q6_31082; ({ const Value t56472[] = {Value(z_31083)}; invoke(t56471, NM(60), SITE(35275), t56472, uint32_t(1)); }); }))); Jmin(t56475, (num(({ const Value t56473 = Q6_31082; ({ const Value t56474[] = {Value(z_31083)}; invoke(t56473, NM(129), SITE(35276), t56474, uint32_t(1)); }); })) - X_31096)); }); Value a2_31098 = ({ const Value t56476[] = {Value(end2_31097), Value(8.0), Value(18.0)}; call(G.ease_267, undefined, t56476, uint32_t(3)); });
if (less(a2_31098, Value(0.0), 2)) {
continue;
}
double id_31099 = std::floor((num(f3449(Value(2.0), Q6_31082, key7_31087, i_31094)) * 1000000.0)); Value L5_31100 = (truthy(get(o_31088, NM(256), SITE(35278))) ? ({ const Value t56477 = o_31088; ({ const Value t56478[] = {Value(id_31099), r4_31095}; invoke(t56477, NM(256), SITE(35277), t56478, uint32_t(2)); }); }) : f3439(Value(id_31099))); double w_31101 = ({ double t56481 = ((({ double t56479 = (num(time_31089) * std::fabs(v_31084)); (t56479 + (40.0 * num(f3449(Value(3.0), Q6_31082, key7_31087, i_31094)))); }) / 0.72) * M_PI); (t56481 / num(({ const Value t56480 = get(L5_31100, NM(152), SITE(35279)); truthy(t56480) ? t56480 : Value(1.0); }))); }); Value was_31102 = get(get(K2_31081, NM(186), SITE(35280)), NM(30), SITE(35281));
(void)({ Value t56483 = get(K2_31081, NM(186), SITE(35282)); ({ const double t56482 = (num(was_31102) * num(a2_31098)); set(t56483, NM(30), Value(t56482), SITE(35283)); t56482; }); });
if (({ Value t56485 = f3449(Value(4.0), Q6_31082, key7_31087, i_31094); less(t56485, ({ const Value t56484 = get(o_31088, NM(1728), SITE(35284)); !t56484.none() ? t56484 : Value(0.3); }), 0); })) {
{
Value M7_31104 = (truthy(get(o_31088, NM(256), SITE(35286))) ? ({ const Value t56486 = o_31088; ({ const Value t56487[] = {Value((id_31099 + 7.0)), r4_31095}; invoke(t56486, NM(256), SITE(35285), t56487, uint32_t(2)); }); }) : f3439(Value((id_31099 + 7.0))));
(void)({ double t56489 = (X_31096 - (dir_31093 * (0.8 + (0.3 * num(f3449(Value(5.0), Q6_31082, key7_31087, i_31094)))))); f3442(K2_31081, Value(t56489), Value((z_31083 + 0.35)), ({ Obj* t56488 = object(4); copyInto(t56488, M7_31104); t56488->put(NM(496), Value(((w_31101 / 0.97) + 1.0))); t56488->put(NM(370), Value(dir_31093)); t56488->put(NM(80), Value(id_31099)); Value{t56488}; }), MISSING); });
}
}
(void)f3442(K2_31081, Value(X_31096), Value(z_31083), ({ Obj* t56490 = object(5); copyInto(t56490, L5_31100); t56490->put(NM(496), Value(w_31101)); t56490->put(NM(370), Value(dir_31093)); t56490->put(NM(80), Value(id_31099)); t56490->put(NM(617), get(o_31088, NM(617), SITE(35287))); Value{t56490}; }), MISSING);
if (({ Value t56492 = f3449(Value(6.0), Q6_31082, key7_31087, i_31094); less(t56492, ({ const Value t56491 = get(o_31088, NM(1729), SITE(35288)); !t56491.none() ? t56491 : Value(0.12); }), 0); })) {
(void)f3444(K2_31081, (X_31096 + (dir_31093 * 1.3)), (z_31083 - 0.1), dir_31093, w_31101, f3449(Value(7.0), Q6_31082, key7_31087, i_31094));
}
(void)({ const Value t56493 = was_31102; set(get(K2_31081, NM(186), SITE(35289)), NM(30), t56493, SITE(35290)); t56493; });
}
} }
return undefined;
}
// robots 117417
Value f3497(Value K2_31295, Value Q6_31296, double z_31297, Value share9_31298) { Globals& G = *now_; 
if (truthy(get(K2_31295, NM(1720), SITE(35571)))) {
return undefined;
}
const Value t56991 = K2_31295; needObject(t56991); Value time_31299 = get(t56991, NM(502), SITE(35572)); double v_31300 = 1.9; double G22_31301 = 36.0; const Value t56993 = listOf(({ const Value t56992[] = {K2_31295, Value(z_31297), Value(3.0)}; call(G.span3_3681, undefined, t56992, uint32_t(3)); })); Value x02_31302 = element(t56993, 0.0); Value x12_31303 = element(t56993, 1.0); double off3_31304 = (v_31300 * num(time_31299));
{ double i_31305 = (std::floor(((num(x02_31302) - off3_31304) / G22_31301)) - 1.0);
for (; ({ double t56995 = i_31305; (t56995 <= std::ceil(((num(x12_31303) - off3_31304) / G22_31301))); }); (i_31305 = (i_31305 + 1.0))) {
{
if (less(({ const Value t56996[] = {get(Q6_31296, NM(492), SITE(35573)), Value(7390.0), Value(i_31305)}; call(G.hash_268, undefined, t56996, uint32_t(3)); }), share9_31298, 1)) {
continue;
}
double X_31306 = ((i_31305 * G22_31301) + off3_31304);
if ((less(Value(X_31306), add(({ const Value t56997 = Q6_31296; ({ const Value t56998[] = {Value(z_31297)}; invoke(t56997, NM(60), SITE(35574), t56998, uint32_t(1)); }); }), Value(10.0)), 0) || (X_31306 > (num(({ const Value t56999 = Q6_31296; ({ const Value t57000[] = {Value(z_31297)}; invoke(t56999, NM(129), SITE(35575), t57000, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t57001 = K2_31295; ({ const Value t57002[] = {made(SHAPE(563), {TX(2324), Value(double(i32(i_31305) & i32(7.0))), Value(X_31306), Value(1.0), Value(v_31300), Value(1.24), ({ Value t57003 = listed({TX(2325), TX(1769), TX(1775)}); element(t57003, Jmod(std::fabs(i_31305), 3.0)); }), Value(X_31306), Value(0.0)}), Value(z_31297), Value(function(w3498, "", 1, {K2_31295}, 2))}; invoke(t57001, NM(1596), SITE(35576), t57002, uint32_t(3)); }); });
}
} }
return undefined;
}
// molten 118009
Value f3552(Value K2_31690, Value Q6_31691, double z_31692) { Globals& G = *now_; 
if (truthy(get(K2_31690, NM(1720), SITE(36166)))) {
{
(void)({ const Value t58080 = K2_31690; ({ const Value t58081[] = {TX(2344), made(SHAPE(560), {Value(z_31692)})}; invoke(t58080, NM(1720), SITE(36167), t58081, uint32_t(2)); }); });
return undefined;
}
}
const Value t58082 = K2_31690; needObject(t58082); Value c2_31693 = get(t58082, NM(186), SITE(36168)); Value time_31694 = get(t58082, NM(502), SITE(36169)); const Value t58084 = listOf(({ const Value t58083[] = {K2_31690, Value(z_31692), Value(9.0)}; call(G.span3_3681, undefined, t58083, uint32_t(3)); })); Value x02_31695 = element(t58084, 0.0); Value x12_31696 = element(t58084, 1.0); double a2_31697 = Jmax(num(x02_31695), num(add(({ const Value t58085 = Q6_31691; ({ const Value t58086[] = {Value(z_31692)}; invoke(t58085, NM(60), SITE(36170), t58086, uint32_t(1)); }); }), Value(6.0)))); double b_31698 = Jmin(num(x12_31696), (num(({ const Value t58087 = Q6_31691; ({ const Value t58088[] = {Value(z_31692)}; invoke(t58087, NM(129), SITE(36171), t58088, uint32_t(1)); }); })) - 6.0));
if ((b_31698 <= a2_31697)) {
return undefined;
}
double m3_31700 = ({ Value t58089 = get(K2_31690, NM(116), SITE(36172)); (num(t58089) / num(add(Value(z_31692), get(K2_31690, NM(587), SITE(36173))))); }); double h4_31701 = Jmax(2.4, (2.2 * m3_31700)); Value g_31702 = ({ const Value t58090 = c2_31693; ({ const Value t58091[] = {Value(0.0), Value((num(f3553(get(K2_31690, NM(103), SITE(36174)), K2_31690, Q6_31691, z_31692)) - (26.0 * m3_31700))), Value(0.0), add(f3553(get(K2_31690, NM(103), SITE(36175)), K2_31690, Q6_31691, z_31692), Value(h4_31701))}; invoke(t58090, NM(301), SITE(36176), t58091, uint32_t(4)); }); });
(void)({ const Value t58092 = g_31702; ({ const Value t58093[] = {Value(0.0), ({ const Value t58094 = K2_31690; ({ const Value t58095[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t58094, NM(555), SITE(36177), t58095, uint32_t(2)); }); })}; invoke(t58092, NM(45), SITE(36178), t58093, uint32_t(2)); }); });
(void)({ const Value t58096 = g_31702; ({ const Value t58097[] = {Value(1.0), ({ const Value t58098 = K2_31690; ({ const Value t58099[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t58098, NM(555), SITE(36179), t58099, uint32_t(2)); }); })}; invoke(t58096, NM(45), SITE(36180), t58097, uint32_t(2)); }); });
(void)({ const Value t58100 = g_31702; set(c2_31693, NM(27), t58100, SITE(36181)); t58100; });
(void)({ const Value t58101 = c2_31693; ({ const Value t58102[] = {({ const Value t58103 = K2_31690; ({ const Value t58104[] = {Value(a2_31697), Value(z_31692)}; invoke(t58103, NM(592), SITE(36182), t58104, uint32_t(2)); }); }), Value((num(f3553(get(K2_31690, NM(103), SITE(36183)), K2_31690, Q6_31691, z_31692)) - (26.0 * m3_31700))), Value(({ Value t58109 = ({ const Value t58105 = K2_31690; ({ const Value t58106[] = {Value(b_31698), Value(z_31692)}; invoke(t58105, NM(592), SITE(36184), t58106, uint32_t(2)); }); }); (num(t58109) - num(({ const Value t58107 = K2_31690; ({ const Value t58108[] = {Value(a2_31697), Value(z_31692)}; invoke(t58107, NM(592), SITE(36185), t58108, uint32_t(2)); }); }))); })), Value(((26.0 * m3_31700) + h4_31701))}; invoke(t58101, NM(46), SITE(36186), t58102, uint32_t(4)); }); });
(void)({ const Value t58110 = c2_31693; invoke(t58110, NM(119), SITE(36187), nullptr, uint32_t(0)); });
(void)({ const Value t58111 = c2_31693; ({ const Value t58112[] = {({ const Value t58113 = K2_31690; ({ const Value t58114[] = {Value(a2_31697), Value(z_31692)}; invoke(t58113, NM(592), SITE(36188), t58114, uint32_t(2)); }); }), f3553(Value(a2_31697), K2_31690, Q6_31691, z_31692)}; invoke(t58111, NM(326), SITE(36189), t58112, uint32_t(2)); }); });
(void)({ const Value t58115 = c2_31693; ({ const Value t58116[] = {({ const Value t58117 = K2_31690; ({ const Value t58118[] = {Value(b_31698), Value(z_31692)}; invoke(t58117, NM(592), SITE(36190), t58118, uint32_t(2)); }); }), f3553(Value(b_31698), K2_31690, Q6_31691, z_31692)}; invoke(t58115, NM(276), SITE(36191), t58116, uint32_t(2)); }); });
(void)({ const Value t58119 = c2_31693; ({ const Value t58120[] = {({ const Value t58121 = K2_31690; ({ const Value t58122[] = {Value(b_31698), Value(z_31692)}; invoke(t58121, NM(592), SITE(36192), t58122, uint32_t(2)); }); }), add(f3553(Value(b_31698), K2_31690, Q6_31691, z_31692), Value(h4_31701))}; invoke(t58119, NM(276), SITE(36193), t58120, uint32_t(2)); }); });
(void)({ const Value t58123 = c2_31693; ({ const Value t58124[] = {({ const Value t58125 = K2_31690; ({ const Value t58126[] = {Value(a2_31697), Value(z_31692)}; invoke(t58125, NM(592), SITE(36194), t58126, uint32_t(2)); }); }), add(f3553(Value(a2_31697), K2_31690, Q6_31691, z_31692), Value(h4_31701))}; invoke(t58123, NM(276), SITE(36195), t58124, uint32_t(2)); }); });
(void)({ const Value t58129 = ({ const Value t58127 = K2_31690; ({ const Value t58128[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t58127, NM(555), SITE(36196), t58128, uint32_t(1)); }); }); set(c2_31693, NM(27), t58129, SITE(36197)); t58129; });
(void)({ const Value t58130 = c2_31693; invoke(t58130, NM(204), SITE(36198), nullptr, uint32_t(0)); });
(void)({ const Value t58133 = ({ const Value t58131 = K2_31690; ({ const Value t58132[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t58131, NM(555), SITE(36199), t58132, uint32_t(2)); }); }); set(c2_31693, NM(27), t58133, SITE(36200)); t58133; });
double off3_31703 = (num(time_31694) * 1.6);
{ double i_31705 = std::floor(((a2_31697 - off3_31703) / 7.0));
for (; (i_31705 < ((b_31698 - off3_31703) / 7.0)); (i_31705 = (i_31705 + 1.0))) {
{
Value r4_31706 = ({ const Value t58135[] = {Value(3.0), Value(i_31705)}; call(G.hash_268, undefined, t58135, uint32_t(2)); });
if (less(r4_31706, Value(0.6), 1)) {
continue;
}
double X_31707 = ((i_31705 * 7.0) + off3_31703);
if (((X_31707 < a2_31697) || ((X_31707 + 4.0) > b_31698))) {
continue;
}
(void)({ const Value t58136 = c2_31693; ({ const Value t58137[] = {({ const Value t58138 = K2_31690; ({ const Value t58139[] = {Value(X_31707), Value(z_31692)}; invoke(t58138, NM(592), SITE(36201), t58139, uint32_t(2)); }); }), ({ Value t58141 = f3553(Value(X_31707), K2_31690, Q6_31691, z_31692); add(t58141, Value((h4_31701 * (0.2 + (0.5 * num(({ const Value t58140[] = {Value(4.0), Value(i_31705)}; call(G.hash_268, undefined, t58140, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r4_31706))) * m3_31700)), Value(Jmax(1.0, (0.4 * m3_31700)))}; invoke(t58136, NM(46), SITE(36202), t58137, uint32_t(4)); }); });
}
} }
return undefined;
}
// folk2 119462
Value f3664(Value q2_32543, double i_32544) { 
(void)({ const Value t59884 = q2_32543; Value t59883 = get(t59884, NM(505), SITE(37293)); if (!truthy(t59883)) { t59883 = Value(array()); set(t59884, NM(505), t59883, SITE(37294)); } t59883; });
return ({ const Value t59886 = get(q2_32543, NM(505), SITE(37295)); const Value t59887 = Value(i_32544); Value t59885 = element(t59886, t59887); if (!truthy(t59885)) { t59885 = ({ const Value t59888 = Value(function(w3665, "", 0, {q2_32543, Value(i_32544)}, 2)); call(t59888, undefined, nullptr, uint32_t(0)); }); put(t59886, t59887, t59885); } t59885; });
}
// e 120555
Value f3700(double q2_32814, double X_32806, double m3_32801, Value Y_32762, Value N8_32758, Value dx_32760, Value i0_32757) { 
return add(f3698((X_32806 + (q2_32814 / m3_32801)), Y_32762, N8_32758, dx_32760, i0_32757), Value(0.5));
}
// much 120700
Value w3714(const Call& c) { Globals& G = *now_; (void)c;   const double v_32910 = num(c.fn->held_()[0]); const Value K2_32905 = c.fn->held_()[1];  Value q2_32928 = c[0]; 
return Value(({ Value t60681 = ({ const Value t60679[] = {Value((v_32910 / 26.0))}; call(G.clamp4_264, undefined, t60679, uint32_t(1)); }); (num(t60681) * (0.3 + (0.7 * num(({ const Value t60680[] = {get(get(K2_32905, NM(500), SITE(37817)), NM(492), SITE(37818)), Value(3600.0), Value((num(q2_32928) / 90.0))}; call(G.noise_269, undefined, t60680, uint32_t(3)); }))))); }));
}
// street5 122649
Value f3787(Value K2_33480, double Z7_33481, double G22_33482, Value looks_33483, Value draw5_33484, Value o_33485) { Globals& G = *now_; if (missing(o_33485)) o_33485 = Value(object()); 
const Value t61812 = K2_33480; needObject(t61812); Value world_33486 = get(t61812, NM(500), SITE(38485)); Value box11_33487 = get(t61812, NM(476), SITE(38486)); Value right2_33488 = get(t61812, NM(595), SITE(38487)); Value PX_33489 = get(t61812, NM(592), SITE(38488)); Value PY_33490 = get(t61812, NM(593), SITE(38489)); Value f3_33491 = get(t61812, NM(116), SITE(38490)); Value dz_33492 = get(t61812, NM(587), SITE(38491)); Value s2_33493 = get(t61812, NM(103), SITE(38492)); Value around2_33494 = get(t61812, NM(450), SITE(38493)); Value clearOf_33495 = get(t61812, NM(598), SITE(38494)); Value c2_33496 = get(t61812, NM(186), SITE(38495)); double m3_33497 = (num(f3_33491) / num(add(Value(Z7_33481), dz_33492))); double a2_33498 = (std::floor(((num(s2_33493) - ((({ Value t61814 = ({ const Value t61813[] = {s2_33493, Value(Z7_33481)}; call(PX_33489, undefined, t61813, uint32_t(2)); }); (num(t61814) - num(get(box11_33487, NM(7), SITE(38496)))); }) + 30.0) / m3_33497)) / G22_33482)) - 1.0); double b_33499 = std::ceil((num(add(s2_33493, Value((((num(right2_33488) - num(({ const Value t61815[] = {s2_33493, Value(Z7_33481)}; call(PX_33489, undefined, t61815, uint32_t(2)); }))) + 30.0) / m3_33497)))) / G22_33482)); Value ink2_33500 = ({ const Value t61816 = K2_33480; ({ const Value t61817[] = {get(K2_33480, NM(49), SITE(38497)), Value(0.5)}; invoke(t61816, NM(555), SITE(38498), t61817, uint32_t(2)); }); }); Value B14_33501 = get(get(get(K2_33480, NM(500), SITE(38499)), NM(104), SITE(38500)), NM(1183), SITE(38501)); Value sights9_33502 = ({ const Value t61818 = around2_33494; ({ const Value t61819[] = {Value(function(w3788, "", 1, {}, 2))}; invoke(t61818, NM(70), SITE(38502), t61819, uint32_t(1)); }); });
(void)({ const double t61820 = 0.8; set(c2_33496, NM(290), Value(t61820), SITE(38503)); t61820; });
for (Walk t61821(({ const Value t61824 = ({ const Value t61822 = global(NM(122), SITE(38504)); ({ const Value t61823[] = {made(SHAPE(6), {Value(((b_33499 - a2_33498) + 1.0))}), Value(function(w3789, "", 2, {Value(a2_33498)}, 2))}; invoke(t61822, NM(123), SITE(38505), t61823, uint32_t(2)); }); }); ({ const Value t61825[] = {Value(function(w3790, "", 2, {Value(G22_33482), s2_33493}, 2))}; invoke(t61824, NM(78), SITE(38506), t61825, uint32_t(1)); }); })); t61821.next();) { Value i_33508 = t61821.now();
{
double X_33509 = (num(i_33508) * G22_33482); double mid6_33510 = (X_33509 + (G22_33482 / 2.0)); Value l_33511 = ({ const Value t61826[] = {K2_33480, Value(mid6_33510)}; call(G.lookAt2_3961, undefined, t61826, uint32_t(2)); });
if (truthy(({ const Value t61839 = ({ const bool t61833 = ((!truthy(l_33511) || !truthy(({ const Value t61827 = looks_33483; ({ const Value t61828[] = {get(l_33511, NM(256), SITE(38507))}; invoke(t61827, NM(443), SITE(38508), t61828, uint32_t(1)); }); }))) || !truthy(({ const Value t61829[] = {Value(mid6_33510), Value(((G22_33482 / 2.0) + 9.0))}; call(clearOf_33495, undefined, t61829, uint32_t(2)); }))); t61833 ? Value(t61833) : ({ const bool t61832 = !truthy(get(o_33485, NM(292), SITE(38509))); !t61832 ? Value(t61832) : ({ const Value t61830 = sights9_33502; ({ const Value t61831[] = {Value(function(w3791, "", 1, {Value(mid6_33510), B14_33501, Value(G22_33482)}, 2))}; invoke(t61830, NM(73), SITE(38510), t61831, uint32_t(1)); }); }); }); }); truthy(t61839) ? t61839 : ({ Value t61835; t61835 = ({ const Value t61836 = o_33485; const Value t61837 = get(t61836, NM(1757), SITE(38511)); if (t61837.none()) goto L61834; ({ const Value t61838[] = {Value(mid6_33510), l_33511}; call(t61837, t61836, t61838, uint32_t(2)); }); }); L61834: t61835; }); }))) {
continue;
}
Value H7_33512 = ((Z7_33481 < 52.0) ? ({ const Value t61840 = world_33486; ({ const Value t61841[] = {Value(mid6_33510)}; invoke(t61840, NM(42), SITE(38512), t61841, uint32_t(1)); }); }) : Value(({ Value t61846 = ({ const Value t61842 = world_33486; ({ const Value t61843[] = {Value(mid6_33510)}; invoke(t61842, NM(42), SITE(38513), t61843, uint32_t(1)); }); }); Jmin(num(t61846), num(add(({ const Value t61844 = get(K2_33480, NM(104), SITE(38514)); ({ const Value t61845[] = {Value(mid6_33510), Value(Z7_33481)}; invoke(t61844, NM(81), SITE(38515), t61845, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t61847[] = {K2_33480, ({ const Value t61848[] = {K2_33480, ({ const Value t61849[] = {Value(X_33509), Value(Z7_33481)}; call(PX_33489, undefined, t61849, uint32_t(2)); }), add(({ const Value t61850[] = {H7_33512, Value(Z7_33481)}; call(PY_33490, undefined, t61850, uint32_t(2)); }), Value(1.0)), Value(m3_33497), ink2_33500}; call(G.pen6_3895, undefined, t61848, uint32_t(5)); }), Value(function(w3792, "", 1, {world_33486, Value(Z7_33481), i_33508}, 2)), i_33508, Value(G22_33482), Value(X_33509), l_33511}; call(draw5_33484, undefined, t61847, uint32_t(7)); });
}
}
return undefined;
}
// r4 123527
Value f3881(double n3_34143, double s2_34137) { Globals& G = *now_; 
return ({ const Value t63556[] = {Value(s2_34137), Value(n3_34143), Value(71.0)}; call(G.hash_268, undefined, t63556, uint32_t(3)); });
}
// r4 123674
Value f3891(double n3_34229, Value world_34211, Box* i_34223) { Globals& G = *now_; 
return ({ const Value t63729[] = {get(world_34211, NM(492), SITE(39393)), Value((4700.0 + n3_34229)), i_34223->v}; call(G.hash_268, undefined, t63729, uint32_t(3)); });
}
// function 123916
Value w3917(const Call& c) { (void)c;   const double x_34369 = num(c.fn->held_()[0]); const double w_34370 = num(c.fn->held_()[1]);  Value y_34378 = c[0]; 
return listed({listed({Value((x_34369 - (w_34370 * 0.165))), y_34378}), listed({Value((x_34369 + (w_34370 * 0.165))), y_34378})});
}
// function 124796
Value w3982(const Call& c) { (void)c;   const Value a2_34944 = c.fn->held_()[0];  Value e_34948 = c[0]; 
return listed({listed({add(a2_34944, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_34948)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_34944, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_34948)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// slopes 129087
double f4034(Value sc_35385, Value X_35386, Value z_35387, Value h4_35388, Value side8_35389) { Globals& G = *now_; 
Value w_35390 = get(sc_35385, NM(4), SITE(40927)); Value id_35391 = get(get(w_35390, NM(104), SITE(40928)), NM(80), SITE(40929));
if ((!equal(id_35391, TX(560)) && !equal(id_35391, TX(56)))) {
return 0.0;
}
Value p_35392 = ({ const Value t66738 = w_35390; ({ const Value t66739[] = {X_35386, Value(function(w4035, "", 1, {}, 2))}; invoke(t66738, NM(267), SITE(40930), t66739, uint32_t(2)); }); });
if (less(p_35392, Value(0.05), 0)) {
return 0.0;
}
Value n3_35393 = ({ const Value t66740[] = {z_35387}; call(G.rowOf2_4165, undefined, t66740, uint32_t(1)); }); Value sd_35394 = get(w_35390, NM(492), SITE(40931)); Value x_35395 = add(X_35386, Value((less(side8_35389, Value(0.0), 1) ? 700000.0 : 0.0)));
if (equal(id_35391, TX(56))) {
return (less(z_35387, Value(260.0), 0) ? 0.0 : ({ Value t66748 = ({ const Value t66741[] = {Value((num(add(({ Value t66744 = ({ const Value t66742[] = {sd_35394, add(Value(1700.0), n3_35393), Value((num(x_35395) / (num(z_35387) * 0.34)))}; call(G.noise_269, undefined, t66742, uint32_t(3)); }); add(t66744, Value((0.5 * num(({ const Value t66743[] = {sd_35394, add(Value(1705.0), n3_35393), Value((num(x_35395) / (num(z_35387) * 0.1)))}; call(G.noise_269, undefined, t66743, uint32_t(3)); }))))); }), p_35392)) - 0.42)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t66741, uint32_t(3)); }); (num(t66748) * num(({ const Value t66745[] = {Value((num(h4_35388) - num(({ const Value t66746 = w_35390; ({ const Value t66747[] = {X_35386}; invoke(t66746, NM(42), SITE(40932), t66747, uint32_t(1)); }); })))), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t66745, uint32_t(3)); }))); }));
}
double g_35396 = ({ double t66751 = (num(({ const Value t66749[] = {sd_35394, add(Value(3580.0), n3_35393), Value((num(x_35395) / 90.0))}; call(G.noise_269, undefined, t66749, uint32_t(3)); })) * 0.7); (t66751 + (num(({ const Value t66750[] = {sd_35394, add(Value(3581.0), n3_35393), Value((num(x_35395) / 26.0))}; call(G.noise_269, undefined, t66750, uint32_t(3)); })) * 0.3)); });
return ({ double t66758 = ({ Value t66756 = ({ const Value t66752[] = {Value(((num(h4_35388) - num(({ const Value t66753 = w_35390; ({ const Value t66754[] = {X_35386}; invoke(t66753, NM(42), SITE(40933), t66754, uint32_t(1)); }); }))) + (7.0 * g_35396))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t66752, uint32_t(3)); }); (num(t66756) * num(({ const Value t66755[] = {add(p_35392, Value((g_35396 * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t66755, uint32_t(3)); }))); }); (t66758 * num(({ const Value t66757[] = {z_35387, Value(88.0), Value(130.0)}; call(G.ease_267, undefined, t66757, uint32_t(3)); }))); });
}
// e 129192
Value f4057(Value y_35559, Value d_35560, Value p_35554, double q2_35557, Value out10_35544) { Globals& G = *now_; 
Value v_35561 = ({ const Value t67016[] = {p_35554, add(Value(q2_35557), d_35560)}; call(G.lay3_4147, undefined, t67016, uint32_t(2)); });
return listed({({ Value t67017 = get(p_35554, NM(7), SITE(41112)); add(t67017, element(v_35561, 0.0)); }), Value((num(y_35559) - num(get(out10_35544, NM(8), SITE(41113))))), ({ Value t67018 = get(p_35554, NM(493), SITE(41114)); add(t67018, element(v_35561, 1.0)); })});
}
Value w4057(const Call& c) { (void)c; const Value p_35554 = c.fn->held_()[0]; const double q2_35557 = num(c.fn->held_()[1]); const Value out10_35544 = c.fn->held_()[2]; return Value(f4057(c[0], c[1], p_35554, q2_35557, out10_35544)); }
// pier 129408
Value f4081(Value sc_35767, Value L5_35768, Value F6_35769, Value R6_35770, Value b_35771, Value s2_35772, double deep4_35773, Value out10_35774) { Globals& G = *now_; 
Value p_35775 = ({ const Value t67253[] = {s2_35772}; call(F6_35769, undefined, t67253, uint32_t(1)); }); double bed3_35776 = num(({ const Value t67254 = global(NM(14), SITE(41217)); ({ Arr* t67255 = array(1); spread(t67255, ({ const Value t67256 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t67257[] = {Value(function(w4082, "", 1, {p_35775, sc_35767, s2_35772}, 2))}; invoke(t67256, NM(16), SITE(41218), t67257, uint32_t(1)); }); })); const Value t67255r = invoke(t67254, NM(134), SITE(41219), t67255->a, uint32_t(t67255->n)); keep(t67255); t67255r; }); })); Value sea_35777 = (truthy(get(b_35771, NM(137), SITE(41221))) ? Value(0.0) : ({ const Value t67258 = sc_35767; ({ const Value t67259[] = {s2_35772, Value(40.0), Value(bed3_35776)}; invoke(t67258, NM(1592), SITE(41220), t67259, uint32_t(3)); }); })); double low9_35778 = (equal(sea_35777, null) ? bed3_35776 : Jmax(bed3_35776, num(sea_35777))); Value H7_35779 = get(p_35775, NM(542), SITE(41222)); double l_35780 = ((-num(get(p_35775, NM(1784), SITE(41223)))) + 0.9); double r4_35781 = (num(get(p_35775, NM(1788), SITE(41224))) - 0.9); double W9_35782 = (r4_35781 - l_35780); double tall2_35783 = ((num(H7_35779) - low9_35778) - deep4_35773); bool wide4_35784 = (W9_35782 > 12.0); double one11_35785 = (wide4_35784 ? 1.5 : (W9_35782 * 0.62)); Value X_35786 = (wide4_35784 ? ({ Arr* t67260 = array(3); t67260->push(Value((l_35780 + 1.6))); spread(t67260, ((W9_35782 > 20.0) ? listed({Value(((l_35780 + r4_35781) / 2.0))}) : Value(array()))); t67260->push(Value((r4_35781 - 1.6))); Value{t67260}; }) : listed({Value(((l_35780 + r4_35781) / 2.0))})); Value T6_35787 = ({ const Value t67261[] = {Value((tall2_35783 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_264, undefined, t67261, uint32_t(3)); }); double grow3_35788 = (1.0 + (num(({ const Value t67262[] = {Value((tall2_35783 / 90.0))}; call(G.clamp4_264, undefined, t67262, uint32_t(1)); })) * 0.5));

double foot8_35791 = ((low9_35778 - num(H7_35779)) - 3.0);
for (Walk t67263(X_35786); t67263.next();) { Value x_35818 = t67263.now();
(void)({ double t67264 = (num(x_35818) - (one11_35785 / 2.0)); Value t67265 = add(x_35818, Value((one11_35785 / 2.0))); f4084(t67264, t67265, foot8_35791, ((-deep4_35773) - (wide4_35784 ? 1.1 : 0.9)), T6_35787, G.CONCRETE2_4180, grow3_35788, F6_35769, s2_35772, R6_35770, H7_35779, out10_35774, L5_35768); });
}
(void)({ Value t67266 = add(T6_35787, Value(0.4)); f4084((l_35780 + (wide4_35784 ? 0.2 : (W9_35782 * 0.06))), Value((r4_35781 - (wide4_35784 ? 0.2 : (W9_35782 * 0.06)))), ((-deep4_35773) - (wide4_35784 ? 1.1 : 0.9)), (-deep4_35773), t67266, G.CONCRETE2_4180, MISSING, F6_35769, s2_35772, R6_35770, H7_35779, out10_35774, L5_35768); });
if (!equal(sea_35777, null)) {
for (Walk t67267(X_35786); t67267.next();) { Value x_35819 = t67267.now();
{
double y_35820 = (low9_35778 - num(H7_35779));
(void)({ double t67268 = ((num(x_35819) - (one11_35785 / 2.0)) - 0.8); Value t67269 = add(add(x_35819, Value((one11_35785 / 2.0))), Value(0.8)); Value t67270 = add(T6_35787, Value(1.8)); f4084(t67268, t67269, (y_35820 - 1.0), (y_35820 + 0.7), t67270, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_35769, s2_35772, R6_35770, H7_35779, out10_35774, L5_35768); });
}
}
}
return undefined;
}
// at19 130477
Value f4280(double q2_37120, double k2_37121, Value p_37102, Value v_37113, double y_37116) { 
return listed({({ Value t69517 = ({ Value t69516 = get(p_37102, NM(7), SITE(42897)); add(t69516, element(v_37113, 0.0)); }); add(t69517, Value((num(get(p_37102, NM(126), SITE(42898))) * q2_37120))); }), Value((y_37116 + k2_37121)), Value(({ Value t69519 = ({ Value t69518 = get(p_37102, NM(493), SITE(42899)); add(t69518, element(v_37113, 1.0)); }); (num(t69519) - (num(get(p_37102, NM(186), SITE(42900))) * q2_37120)); }))});
}
// function 130503
Value w4293(const Call& c) { (void)c;   const Value X_37160 = c.fn->held_()[0];  Value q2_37171 = c[0]; 
return Value((std::fabs((num(X_37160) - num(get(q2_37171, NM(103), SITE(42982))))) < 170.0));
}
// pumps2 131001
bool f4329(Value T6_37443, Value L5_37444, Value k_37445, Value dock_37446, double n3_37447) { Globals& G = *now_; 
const Value t70036 = T6_37443; needObject(t70036); Value box11_37448 = get(t70036, NM(476), SITE(43301)); Value a2_37449 = get(t70036, NM(60), SITE(43302)); Value q2_37450 = element(G.OLDPUMP_1269, k_37445);
if (equal(k_37445, TX(1105))) {
{
for (Walk t70037(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t70037.next();) { const Value t70038 = listOf(t70037.now()); Value u_37459 = element(t70038, 0.0); Value e_37460 = element(t70038, 1.0);
{
Value s2_37461 = add(dock_37446, u_37459); double h4_37462 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t70039[] = {Value(n3_37447), e_37460, Value(7.0)}; call(G.hash_268, undefined, t70039, uint32_t(3)); }))))));
(void)({ double t70040 = G.P13_4270; f4327(L5_37444, a2_37449, s2_37461, t70040, 0.33, 0.15, 1.06, element(G.DRUMS_1270, e_37460), 3.0, Value(1.0), MISSING); });
(void)({ double t70041 = G.P13_4270; Value t70042 = (truthy(e_37460) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4327(L5_37444, a2_37449, s2_37461, t70041, 0.15, 1.06, h4_37462, t70042, G.UNDER3_4273, undefined, MISSING); });
(void)({ double t70043 = G.P13_4270; f4327(L5_37444, a2_37449, s2_37461, t70043, 0.15, h4_37462, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t70044 = G.P13_4270; f4327(L5_37444, a2_37449, s2_37461, t70044, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_37450)) {
return false;
}
const Value t70045 = listOf(q2_37450); Value b_37451 = element(t70045, 0.0); Value c2_37452 = element(t70045, 1.0); double x02_37453 = (num(dock_37446) - 0.36); Value x12_37454 = add(dock_37446, Value(0.36)); double u0_37455 = (num(dock_37446) - 0.2); Value u1_37456 = add(dock_37446, Value(0.2)); double o0_37457 = (G.P13_4270 - 0.25); double o1_37458 = (G.P13_4270 + 0.25);
(void)({ const Value t70046[] = {Value(x02_37453), x12_37454, Value(o0_37457), Value(o1_37458), Value(0.15), Value(1.4), b_37451}; call(box11_37448, undefined, t70046, uint32_t(7)); });
(void)({ const Value t70047[] = {Value((num(dock_37446) - 0.375)), add(dock_37446, Value(0.375)), Value((G.P13_4270 - 0.265)), Value((G.P13_4270 + 0.265)), Value(0.5), Value(0.8), c2_37452}; call(box11_37448, undefined, t70047, uint32_t(7)); });
(void)({ const Value t70048 = L5_37444; ({ const Value t70049[] = {({ const Value t70050[] = {Value(x02_37453), Value(o0_37457), Value(1.4)}; call(a2_37449, undefined, t70050, uint32_t(3)); }), ({ const Value t70051[] = {Value(x02_37453), Value(o1_37458), Value(1.4)}; call(a2_37449, undefined, t70051, uint32_t(3)); }), ({ const Value t70052[] = {Value(u0_37455), Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37449, undefined, t70052, uint32_t(3)); }), ({ const Value t70053[] = {Value(u0_37455), Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37449, undefined, t70053, uint32_t(3)); }), ({ const Value t70054[] = {b_37451, Value(0.92)}; call(G.dim6_4271, undefined, t70054, uint32_t(2)); }), Value(3.0)}; invoke(t70048, NM(1749), SITE(43303), t70049, uint32_t(6)); }); });
(void)({ const Value t70055 = L5_37444; ({ const Value t70056[] = {({ const Value t70057[] = {x12_37454, Value(o1_37458), Value(1.4)}; call(a2_37449, undefined, t70057, uint32_t(3)); }), ({ const Value t70058[] = {x12_37454, Value(o0_37457), Value(1.4)}; call(a2_37449, undefined, t70058, uint32_t(3)); }), ({ const Value t70059[] = {u1_37456, Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37449, undefined, t70059, uint32_t(3)); }), ({ const Value t70060[] = {u1_37456, Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37449, undefined, t70060, uint32_t(3)); }), ({ const Value t70061[] = {b_37451, Value(0.75)}; call(G.dim6_4271, undefined, t70061, uint32_t(2)); }), Value(3.0)}; invoke(t70055, NM(1749), SITE(43304), t70056, uint32_t(6)); }); });
(void)({ const Value t70062 = L5_37444; ({ const Value t70063[] = {({ const Value t70064[] = {x12_37454, Value(o0_37457), Value(1.4)}; call(a2_37449, undefined, t70064, uint32_t(3)); }), ({ const Value t70065[] = {Value(x02_37453), Value(o0_37457), Value(1.4)}; call(a2_37449, undefined, t70065, uint32_t(3)); }), ({ const Value t70066[] = {Value(u0_37455), Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37449, undefined, t70066, uint32_t(3)); }), ({ const Value t70067[] = {u1_37456, Value((G.P13_4270 - 0.16)), Value(1.68)}; call(a2_37449, undefined, t70067, uint32_t(3)); }), ({ const Value t70068[] = {b_37451, Value(0.85)}; call(G.dim6_4271, undefined, t70068, uint32_t(2)); }), Value(3.0)}; invoke(t70062, NM(1749), SITE(43305), t70063, uint32_t(6)); }); });
(void)({ const Value t70069 = L5_37444; ({ const Value t70070[] = {({ const Value t70071[] = {Value(x02_37453), Value(o1_37458), Value(1.4)}; call(a2_37449, undefined, t70071, uint32_t(3)); }), ({ const Value t70072[] = {x12_37454, Value(o1_37458), Value(1.4)}; call(a2_37449, undefined, t70072, uint32_t(3)); }), ({ const Value t70073[] = {u1_37456, Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37449, undefined, t70073, uint32_t(3)); }), ({ const Value t70074[] = {Value(u0_37455), Value((G.P13_4270 + 0.16)), Value(1.68)}; call(a2_37449, undefined, t70074, uint32_t(3)); }), ({ const Value t70075[] = {b_37451, Value(0.95)}; call(G.dim6_4271, undefined, t70075, uint32_t(2)); }), Value(3.0)}; invoke(t70069, NM(1749), SITE(43306), t70070, uint32_t(6)); }); });
for (Walk t70076(listed({Value((-1.0)), Value(1.0)})); t70076.next();) { Value e_37463 = t70076.now();
{

(void)f4332((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_37463, a2_37449, dock_37446, L5_37444);
(void)f4332((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_37463, a2_37449, dock_37446, L5_37444);
(void)f4332(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_37463, a2_37449, dock_37446, L5_37444);
(void)f4332(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_37463, a2_37449, dock_37446, L5_37444);
Value H7_37466 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_37480 = 1.0;
for (; ({ double t70078 = n4_37480; less(Value(t70078), lengthOf(H7_37466, SITE(43307)), 0); }); (n4_37480 = (n4_37480 + 1.0))) {
{
const Value t70079 = listOf(element(H7_37466, (n4_37480 - 1.0))); Value p_37481 = element(t70079, 0.0); Value r4_37482 = element(t70079, 1.0); const Value t70080 = listOf(element(H7_37466, n4_37480)); Value t_37483 = element(t70080, 0.0); Value w_37484 = element(t70080, 1.0); double g_37485 = ({ double t70081 = (num(t_37483) - num(p_37481)); Jhypot(t70081, (num(w_37484) - num(r4_37482))); }); double u_37486 = (((num(w_37484) - num(r4_37482)) / g_37485) * 0.02); double v_37487 = (((-(num(t_37483) - num(p_37481))) / g_37485) * 0.02);
(void)({ Value t70082 = listed({listed({Value((num(p_37481) - u_37486)), Value((num(r4_37482) - v_37487))}), listed({add(p_37481, Value(u_37486)), add(r4_37482, Value(v_37487))}), listed({add(t_37483, Value(u_37486)), add(w_37484, Value(v_37487))}), listed({Value((num(t_37483) - u_37486)), Value((num(w_37484) - v_37487))})}); f4330(t70082, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37463, a2_37449, dock_37446, L5_37444); });
(void)({ Value t70083 = listed({listed({add(p_37481, Value(u_37486)), add(r4_37482, Value(v_37487))}), listed({Value((num(p_37481) - u_37486)), Value((num(r4_37482) - v_37487))}), listed({Value((num(t_37483) - u_37486)), Value((num(w_37484) - v_37487))}), listed({add(t_37483, Value(u_37486)), add(w_37484, Value(v_37487))})}); f4330(t70083, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_37463, a2_37449, dock_37446, L5_37444); });
}
} }
}
}
(void)({ double t70084 = G.P13_4270; Value t70085 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4327(L5_37444, a2_37449, dock_37446, t70084, 0.11, 1.68, 1.86, t70085, G.UNDER3_4273, Value(0.0), 0.23); });
(void)({ double t70086 = G.P13_4270; Value t70087 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4327(L5_37444, a2_37449, dock_37446, t70086, 0.23, 1.86, 2.08, t70087, G.UNDER3_4273, Value(1.0), 0.1); });
return true;
}
// function 131403
Value w4359(const Call& c) { (void)c;   const Value ro_37664 = c.fn->held_()[0];  Value p2_37690 = c[0]; 
return add(f4353(p2_37690), Value(0.4));
}
// g 132174
double f4410(double v_38128, double s__38129, double w0_38112) { 
return (((s__38129 * w0_38112) * 0.5) * Jpow((1.0 - (v_38128 / 5.0)), 0.7));
}
// strips 134848
Value w4492(const Call& c) { (void)c;      
return Value(array());
}
// ground4 135242
Value f4541(Value sc_39150, Value L5_39151, Value i_39152, Value at19_39153, Value out10_39154) { Globals& G = *now_; 
Value T6_39155 = ({ const Value t72572[] = {sc_39150, L5_39151, at19_39153, out10_39154}; call(G.tools_4454, undefined, t72572, uint32_t(4)); }); const Value t72573 = T6_39155; needObject(t72573); Value a2_39156 = get(t72573, NM(60), SITE(44476)); Value flat12_39157 = get(t72573, NM(212), SITE(44477)); Value box11_39158 = get(t72573, NM(476), SITE(44478)); Value S03_39159 = get(out10_39154, NM(103), SITE(44479)); Value S110_39160 = ({ Value t72574 = get(out10_39154, NM(103), SITE(44480)); add(t72574, get(out10_39154, NM(85), SITE(44481))); }); bool fuel2_39161 = equal(get(i_39152, NM(83), SITE(44482)), TX(54)); bool seen4_39164 = less(get(sc_39150, NM(613), SITE(44483)), Value(0.3), 0);
Value C7_39167 = get(({ const Value t72575 = sc_39150; ({ const Value t72576[] = {get(i_39152, NM(103), SITE(44484)), Value(36.0), ({ const Value t72577 = sc_39150; ({ const Value t72578[] = {get(i_39152, NM(103), SITE(44485)), Value(36.0)}; invoke(t72577, NM(595), SITE(44486), t72578, uint32_t(2)); }); }), Value(1.0)}; invoke(t72575, NM(1787), SITE(44487), t72576, uint32_t(4)); }); }), NM(186), SITE(44488));
Value was_39168 = null;
{ double s2_39185 = Jmax(num(S03_39159), ({ Value t72580 = get(i_39152, NM(103), SITE(44489)); (num(t72580) - num(get(G.STOP_1480, NM(123), SITE(44490)))); })); double e_39186 = Jmin(num(S110_39160), num(({ Value t72581 = get(i_39152, NM(103), SITE(44491)); add(t72581, get(G.STOP_1480, NM(123), SITE(44492))); })));
for (; (s2_39185 <= e_39186); (void)(s2_39185 = ((s2_39185 < e_39186) ? Jmin((s2_39185 + 5.0), e_39186) : (e_39186 + 1.0)))) {
{
Value v_39187 = f4545(s2_39185, i_39152, sc_39150, out10_39154); bool on14_39188 = (({ Value t72582 = element(v_39187, 1.0); (num(t72582) - num(element(v_39187, 0.0))); }) > 0.5);
if (truthy(({ const Value t72584 = was_39168; !truthy(t72584) ? t72584 : ({ const bool t72583 = on14_39188; t72583 ? Value(t72583) : get(was_39168, NM(220), SITE(44493)); }); }))) {
{
const Value t72585 = listOf(get(was_39168, NM(296), SITE(44494))); Value x02_39189 = element(t72585, 0.0); Value y02_39190 = element(t72585, 1.0); const Value t72586 = listOf(v_39187); Value x12_39191 = element(t72586, 0.0); Value y12_39192 = element(t72586, 1.0); Value g_39193 = ({ const Value t72587 = sc_39150; ({ const Value t72588[] = {listed({Value((num(element(C7_39167, 0.0)) * 0.95)), Value((num(element(C7_39167, 1.0)) * 0.95)), Value((num(element(C7_39167, 2.0)) * 0.95))})}; invoke(t72587, NM(584), SITE(44495), t72588, uint32_t(1)); }); }); double h4_39194 = 0.13;
(void)({ const Value t72589 = L5_39151; ({ const Value t72590[] = {({ const Value t72591[] = {get(was_39168, NM(103), SITE(44496)), x02_39189, Value(h4_39194)}; call(a2_39156, undefined, t72591, uint32_t(3)); }), ({ const Value t72592[] = {get(was_39168, NM(103), SITE(44497)), y02_39190, Value(h4_39194)}; call(a2_39156, undefined, t72592, uint32_t(3)); }), ({ const Value t72593[] = {Value(s2_39185), y12_39192, Value(h4_39194)}; call(a2_39156, undefined, t72593, uint32_t(3)); }), ({ const Value t72594[] = {Value(s2_39185), x12_39191, Value(h4_39194)}; call(a2_39156, undefined, t72594, uint32_t(3)); }), g_39193, Value(0.0), listed({Value((({ Value t72595 = get(was_39168, NM(103), SITE(44498)); (num(t72595) - num(get(i_39152, NM(103), SITE(44499)))); }) + 500.0)), add(Value(30.0), x02_39189)}), listed({Value((({ Value t72596 = get(was_39168, NM(103), SITE(44500)); (num(t72596) - num(get(i_39152, NM(103), SITE(44501)))); }) + 500.0)), add(Value(30.0), y02_39190)}), listed({Value((({ double t72597 = s2_39185; (t72597 - num(get(i_39152, NM(103), SITE(44502)))); }) + 500.0)), add(Value(30.0), y12_39192)}), listed({Value((({ double t72598 = s2_39185; (t72598 - num(get(i_39152, NM(103), SITE(44503)))); }) + 500.0)), add(Value(30.0), x12_39191)})}; invoke(t72589, NM(1749), SITE(44504), t72590, uint32_t(10)); }); });
for (Walk t72599(listed({listed({x02_39189, x12_39191, Value(1.0)}), listed({y02_39190, y12_39192, Value((-1.0))})})); t72599.next();) { const Value t72600 = listOf(t72599.now()); Value p_39195 = element(t72600, 0.0); Value q2_39196 = element(t72600, 1.0); Value e2_39197 = element(t72600, 2.0);
{
(void)({ const Value t72601 = L5_39151; ({ const Value t72602[] = {({ const Value t72603[] = {get(was_39168, NM(103), SITE(44505)), p_39195, Value(0.0)}; call(a2_39156, undefined, t72603, uint32_t(3)); }), ({ const Value t72604[] = {Value(s2_39185), q2_39196, Value(0.0)}; call(a2_39156, undefined, t72604, uint32_t(3)); }), ({ const Value t72605[] = {Value(s2_39185), q2_39196, Value((h4_39194 + 0.01))}; call(a2_39156, undefined, t72605, uint32_t(3)); }), ({ const Value t72606[] = {get(was_39168, NM(103), SITE(44506)), p_39195, Value((h4_39194 + 0.01))}; call(a2_39156, undefined, t72606, uint32_t(3)); }), listed({Value((num(element(G.KERB5_4440, 0.0)) * 0.8)), Value((num(element(G.KERB5_4440, 1.0)) * 0.8)), Value((num(element(G.KERB5_4440, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72601, NM(1749), SITE(44507), t72602, uint32_t(6)); }); });
(void)({ const Value t72607 = L5_39151; ({ const Value t72608[] = {({ const Value t72609[] = {get(was_39168, NM(103), SITE(44508)), p_39195, Value((h4_39194 + 0.012))}; call(a2_39156, undefined, t72609, uint32_t(3)); }), ({ const Value t72610[] = {get(was_39168, NM(103), SITE(44509)), add(p_39195, Value((num(e2_39197) * 0.16))), Value((h4_39194 + 0.012))}; call(a2_39156, undefined, t72610, uint32_t(3)); }), ({ const Value t72611[] = {Value(s2_39185), add(q2_39196, Value((num(e2_39197) * 0.16))), Value((h4_39194 + 0.012))}; call(a2_39156, undefined, t72611, uint32_t(3)); }), ({ const Value t72612[] = {Value(s2_39185), q2_39196, Value((h4_39194 + 0.012))}; call(a2_39156, undefined, t72612, uint32_t(3)); }), G.KERB5_4440, Value(3.0)}; invoke(t72607, NM(1749), SITE(44510), t72608, uint32_t(6)); }); });
}
}
}
}
(void)(was_39168 = made(SHAPE(694), {Value(s2_39185), v_39187, Value(on14_39188)}));
}
} }
(void)({ double t72615 = (({ Value t72613 = get(i_39152, NM(103), SITE(44511)); (num(t72613) - num(get(G.STOP_1480, NM(123), SITE(44512)))); }) - 28.0); Value t72616 = add(({ Value t72614 = get(i_39152, NM(103), SITE(44513)); add(t72614, get(G.STOP_1480, NM(123), SITE(44514))); }), Value(28.0)); f4544(t72615, t72616, Value(function(w4546, "", 1, {i_39152, Value(fuel2_39161), sc_39150, out10_39154}, 2)), 0.08, undefined, seen4_39164, S03_39159, S110_39160, flat12_39157); });
if (seen4_39164) {
for (Walk t72617(listed({Value((-1.0)), Value(1.0)})); t72617.next();) { Value e_39201 = t72617.now();
{ double q2_39202 = 104.0;
for (; ({ double t72619 = q2_39202; less(Value(t72619), add(get(G.STOP_1480, NM(123), SITE(44515)), Value(20.0)), 0); }); (void)(q2_39202 = (q2_39202 + 6.0))) {
{
Value s2_39203 = ({ Value t72620 = get(i_39152, NM(103), SITE(44516)); add(t72620, Value((num(e_39201) * q2_39202))); });
if (((f4543(s2_39203, S03_39159, S110_39160) && ({ double t72623 = (({ Value t72622 = ({ const Value t72621[] = {Value(q2_39202)}; call(G.slip_1485, undefined, t72621, uint32_t(1)); }); (num(t72622) * num(get(G.YARD_2000, NM(794), SITE(44517)))); }) - 1.75); less(Value(t72623), add(f4542(s2_39203, sc_39150, out10_39154), Value(1.0)), 0); })) && ({ double t72627 = ({ Value t72626 = ({ const Value t72624[] = {i_39152, s2_39203}; call(G.tar4_4450, undefined, t72624, uint32_t(2)); }); Jmin(num(t72626), num(({ const Value t72625[] = {i_39152, add(s2_39203, Value(3.0))}; call(G.tar4_4450, undefined, t72625, uint32_t(2)); }))); }); less(Value(t72627), add(f4542(s2_39203, sc_39150, out10_39154), Value(0.25)), 1); }))) {
(void)({ const Value t72628[] = {s2_39203, add(s2_39203, Value(3.0)), Value((num(f4542(s2_39203, sc_39150, out10_39154)) - 0.1)), add(f4542(s2_39203, sc_39150, out10_39154), Value(0.22)), G.WHITE29_4439}; call(flat12_39157, undefined, t72628, uint32_t(5)); });
}
}
} }
}
}
if (seen4_39164) {
for (Walk t72629((fuel2_39161 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t72629.next();) { Value o_39204 = t72629.now();
{ double q2_39205 = (-58.0);
for (; (q2_39205 < 58.0); (void)(q2_39205 = (q2_39205 + 4.5))) {
{
Value s2_39206 = ({ Value t72631 = get(i_39152, NM(103), SITE(44518)); add(t72631, Value(q2_39205)); });
if (f4543(s2_39206, S03_39159, S110_39160)) {
(void)({ const Value t72632[] = {s2_39206, add(s2_39206, Value(2.4)), Value((num(({ const Value t72633[] = {Value(q2_39205), o_39204}; call(G.lat_2008, undefined, t72633, uint32_t(2)); })) - 0.06)), add(({ const Value t72634[] = {Value(q2_39205), o_39204}; call(G.lat_2008, undefined, t72634, uint32_t(2)); }), Value(0.06)), G.WHITE29_4439, Value(0.03), Value(3.0), Value((num(({ const Value t72635[] = {Value((q2_39205 + 2.4)), o_39204}; call(G.lat_2008, undefined, t72635, uint32_t(2)); })) - 0.06)), add(({ const Value t72636[] = {Value((q2_39205 + 2.4)), o_39204}; call(G.lat_2008, undefined, t72636, uint32_t(2)); }), Value(0.06))}; call(flat12_39157, undefined, t72632, uint32_t(9)); });
}
}
} }
}
}
if (seen4_39164) {
for (Walk t72637((fuel2_39161 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t72637.next();) { Value o_39207 = t72637.now();
for (Walk t72638(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t72638.next();) { Value q2_39208 = t72638.now();
{
Value s2_39209 = add(get(i_39152, NM(103), SITE(44519)), q2_39208); Value z_39210 = ({ const Value t72639[] = {q2_39208, o_39207}; call(G.lat_2008, undefined, t72639, uint32_t(2)); });
if (!f4543(s2_39209, S03_39159, S110_39160)) {
continue;
}
(void)({ const Value t72640[] = {Value((num(s2_39209) - 1.9)), add(s2_39209, Value(0.4)), Value((num(z_39210) - 0.1)), add(z_39210, Value(0.1)), G.WHITE29_4439}; call(flat12_39157, undefined, t72640, uint32_t(5)); });
(void)({ const Value t72641 = L5_39151; ({ const Value t72642[] = {({ const Value t72643[] = {add(s2_39209, Value(0.4)), Value((num(z_39210) - 0.48)), Value(0.03)}; call(a2_39156, undefined, t72643, uint32_t(3)); }), ({ const Value t72644[] = {add(s2_39209, Value(0.4)), add(z_39210, Value(0.48)), Value(0.03)}; call(a2_39156, undefined, t72644, uint32_t(3)); }), ({ const Value t72645[] = {add(s2_39209, Value(2.0)), ({ const Value t72646[] = {add(q2_39208, Value(2.0)), o_39207}; call(G.lat_2008, undefined, t72646, uint32_t(2)); }), Value(0.03)}; call(a2_39156, undefined, t72645, uint32_t(3)); }), ({ const Value t72647[] = {add(s2_39209, Value(2.0)), ({ const Value t72648[] = {add(q2_39208, Value(2.0)), o_39207}; call(G.lat_2008, undefined, t72648, uint32_t(2)); }), Value(0.03)}; call(a2_39156, undefined, t72647, uint32_t(3)); }), G.WHITE29_4439, Value(3.0)}; invoke(t72641, NM(1749), SITE(44520), t72642, uint32_t(6)); }); });
}
}
}
}
if (fuel2_39161) {
{
if (seen4_39164) {
{
for (Walk t72649(G.BAYS_4446); t72649.next();) { const Value t72650 = listOf(t72649.now()); Value b0_39211 = element(t72650, 0.0); Value b1_39212 = element(t72650, 1.0);
{ Value q2_39213 = b0_39211;
for (; ({ Value t72653 = q2_39213; less(t72653, add(b1_39212, Value(0.1)), 2); }); (void)(q2_39213 = ({ Value t72651 = q2_39213; add(t72651, Value(G.BAY3_4443)); }))) {
if (f4543(({ Value t72654 = get(i_39152, NM(103), SITE(44521)); add(t72654, q2_39213); }), S03_39159, S110_39160)) {
{
Value s2_39214 = ({ Value t72655 = get(i_39152, NM(103), SITE(44522)); add(t72655, q2_39213); }); double e_39215 = ({ double t72658 = (num(({ const Value t72656[] = {i_39152, Value((num(s2_39214) - 0.1))}; call(G.tar4_4450, undefined, t72656, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t72658), (num(({ const Value t72657[] = {i_39152, add(s2_39214, Value(0.1))}; call(G.tar4_4450, undefined, t72657, uint32_t(2)); })) - 0.12)); });
if ((e_39215 > 20.0)) {
(void)({ const Value t72659[] = {Value((num(s2_39214) - 0.05)), add(s2_39214, Value(0.05)), Value(19.1), Value(e_39215), G.WHITE29_4439}; call(flat12_39157, undefined, t72659, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_39216 = (-70.0);
for (; (q2_39216 < 70.0); (void)(q2_39216 = (q2_39216 + 5.0))) {
if (f4543(({ Value t72661 = get(i_39152, NM(103), SITE(44523)); add(t72661, Value(q2_39216)); }), S03_39159, S110_39160)) {
{
Value t_39217 = listed({({ const Value t72662[] = {i_39152, ({ Value t72663 = get(i_39152, NM(103), SITE(44524)); add(t72663, Value(q2_39216)); })}; call(G.tar4_4450, undefined, t72662, uint32_t(2)); }), ({ const Value t72664[] = {i_39152, add(({ Value t72665 = get(i_39152, NM(103), SITE(44525)); add(t72665, Value(q2_39216)); }), Value(5.0))}; call(G.tar4_4450, undefined, t72664, uint32_t(2)); })});
if (less(({ const Value t72666 = global(NM(14), SITE(44526)); ({ Arr* t72667 = array(1); spread(t72667, t_39217); const Value t72667r = invoke(t72666, NM(134), SITE(44527), t72667->a, uint32_t(t72667->n)); keep(t72667); t72667r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t72668[] = {({ Value t72669 = get(i_39152, NM(103), SITE(44528)); add(t72669, Value(q2_39216)); }), add(({ Value t72670 = get(i_39152, NM(103), SITE(44529)); add(t72670, Value(q2_39216)); }), Value(5.0)), element(t_39217, 0.0), add(element(t_39217, 0.0), Value(1.9)), G.WALK3_4441, Value(0.14), Value(5.0), element(t_39217, 1.0), add(element(t_39217, 1.0), Value(1.9))}; call(flat12_39157, undefined, t72668, uint32_t(9)); });
(void)({ const Value t72671 = L5_39151; ({ const Value t72672[] = {({ const Value t72673[] = {({ Value t72674 = get(i_39152, NM(103), SITE(44530)); add(t72674, Value(q2_39216)); }), element(t_39217, 0.0), Value(0.0)}; call(a2_39156, undefined, t72673, uint32_t(3)); }), ({ const Value t72675[] = {add(({ Value t72676 = get(i_39152, NM(103), SITE(44531)); add(t72676, Value(q2_39216)); }), Value(5.0)), element(t_39217, 1.0), Value(0.0)}; call(a2_39156, undefined, t72675, uint32_t(3)); }), ({ const Value t72677[] = {add(({ Value t72678 = get(i_39152, NM(103), SITE(44532)); add(t72678, Value(q2_39216)); }), Value(5.0)), element(t_39217, 1.0), Value(0.14)}; call(a2_39156, undefined, t72677, uint32_t(3)); }), ({ const Value t72679[] = {({ Value t72680 = get(i_39152, NM(103), SITE(44533)); add(t72680, Value(q2_39216)); }), element(t_39217, 0.0), Value(0.14)}; call(a2_39156, undefined, t72679, uint32_t(3)); }), G.KERB5_4440, Value(3.0)}; invoke(t72671, NM(1749), SITE(44534), t72672, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t72681(({ const Value t72683[] = {i_39152}; call(G.yardLamps_2012, undefined, t72683, uint32_t(1)); })); t72681.next();) { const Value t72682 = t72681.now(); needObject(t72682); Value q2_39218 = get(t72682, NM(806), SITE(44535)); Value z_39219 = get(t72682, NM(493), SITE(44536));
{
Value s2_39220 = add(get(i_39152, NM(103), SITE(44537)), q2_39218); double o_39221 = (30.0 - num(z_39219));
if (!f4543(s2_39220, S03_39159, S110_39160)) {
continue;
}
Value p_39222 = ({ const Value t72684 = sc_39150; ({ const Value t72685[] = {s2_39220, out10_39154}; invoke(t72684, NM(178), SITE(44538), t72685, uint32_t(2)); }); });
(void)({ const Value t72686 = sc_39150; ({ const Value t72687[] = {L5_39151, p_39222, at19_39153, Value(o_39221), Value(0.16), Value(7.7), Value(0.16), G.POLE3_4442, Value((-0.1))}; invoke(t72686, NM(1097), SITE(44539), t72687, uint32_t(9)); }); });
(void)({ const Value t72688 = sc_39150; ({ const Value t72689[] = {L5_39151, p_39222, at19_39153, Value((o_39221 - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_4442, Value(7.5)}; invoke(t72688, NM(1097), SITE(44540), t72689, uint32_t(9)); }); });
(void)({ const Value t72690 = sc_39150; ({ const Value t72691[] = {L5_39151, p_39222, at19_39153, Value((o_39221 - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t72690, NM(1097), SITE(44541), t72691, uint32_t(9)); }); });
(void)({ const Value t72692 = get(out10_39154, NM(197), SITE(44542)); ({ const Value t72693[] = {made(SHAPE(695), {({ const Value t72694[] = {s2_39220, Value((o_39221 - 1.7)), Value(7.36)}; call(a2_39156, undefined, t72694, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), Value(0.8), add(Value(40.0), ({ const Value t72695[] = {q2_39218}; call(G.abs9_4444, undefined, t72695, uint32_t(1)); })), ({ const Value t72696[] = {s2_39220, Value((o_39221 - 3.0)), Value(0.05)}; call(a2_39156, undefined, t72696, uint32_t(3)); })})}; invoke(t72692, NM(2), SITE(44543), t72693, uint32_t(1)); }); });
}
}
return undefined;
}
// function 138141
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40237 = c.fn->held_()[0]; const Value a2_40235 = c.fn->held_()[1]; const Value b_40236 = c.fn->held_()[2];  Value l_40243 = c[0]; 
return Value(((({ Value t74670 = element(l_40243, 1.0); less(t74670, Value((num(y_40237) - 0.12)), 0); }) && ({ Value t74671 = element(l_40243, 3.0); less(t74671, add(y_40237, Value(0.12)), 1); })) && ({ Value t74673 = ({ const Value t74672[] = {element(l_40243, 0.0), element(l_40243, 2.0), a2_40235, b_40236}; call(G.cross4_4505, undefined, t74672, uint32_t(4)); }); less(t74673, Value((0.8 * (num(b_40236) - num(a2_40235)))), 1); })));
}
// rise 138315
Value f4745(Value x_40401, Value lots_40384, Value drawn2_40376, Value ground8_40375, Value off3_40374, Value sg_40378, Value M7_40379, Value cols3_40380, Value sc_40370, Value out10_40372) { 
(void)(x_40401 = Value((Jround((num(x_40401) * 2.0)) / 2.0)));
Value v_40402 = ({ const Value t74878 = lots_40384; ({ const Value t74879[] = {x_40401}; invoke(t74878, NM(75), SITE(46438), t74879, uint32_t(1)); }); });
if (({ Value t74880 = v_40402; equal(t74880, ({ 0.0; undefined; })); })) {
{
Value a2_40403 = f4744(x_40401, 0.0, ground8_40375, off3_40374, sg_40378, M7_40379, cols3_40380, sc_40370, out10_40372);
(void)({ const Value t74881 = lots_40384; ({ const Value t74882[] = {x_40401, (v_40402 = listed({Value((num(a2_40403) - num(({ const Value t74883[] = {x_40401}; call(drawn2_40376, undefined, t74883, uint32_t(1)); })))), Value(std::fabs(({ Value t74884 = f4744(add(x_40401, Value(5.0)), 0.0, ground8_40375, off3_40374, sg_40378, M7_40379, cols3_40380, sc_40370, out10_40372); (num(t74884) - num(f4744(Value((num(x_40401) - 5.0)), 0.0, ground8_40375, off3_40374, sg_40378, M7_40379, cols3_40380, sc_40370, out10_40372))); })))}))}; invoke(t74881, NM(76), SITE(46439), t74882, uint32_t(2)); }); });
}
}
return v_40402;
}
// doors3 139978
Value f4881(Value A3_41268, Value st6_41269) { Globals& G = *now_; 
Value c2_41270 = ({ Value t76608; t76608 = ({ const Value t76609 = get(st6_41269, NM(482), SITE(47606)); if (t76609.none()) goto L76607; get(t76609, NM(234), SITE(47607)); }); L76607: t76608; }); Value m3_41271 = get(get(A3_41268, NM(4), SITE(47608)), NM(482), SITE(47609));
if ((((!truthy(c2_41270) || !equal(get(c2_41270, NM(1136), SITE(47610)), TX(637))) || (({ Value t76610 = add(get(m3_41271, NM(103), SITE(47611)), Value(47.0)); (num(t76610) - num(get(st6_41269, NM(103), SITE(47612)))); }) > 160.0)) || ({ Value t76611 = add(get(m3_41271, NM(103), SITE(47613)), Value(47.0)); less(t76611, get(st6_41269, NM(103), SITE(47614)), 0); }))) {
return undefined;
}
Value H7_41272 = ({ const Value t76613 = A3_41268; Value t76612 = get(t76613, NM(1922), SITE(47615)); if (!truthy(t76612)) { t76612 = ({ const Value t76614[] = {Value(8.0)}; construct(G.Heap_4714, t76614, uint32_t(1)); }); set(t76613, NM(1922), t76612, SITE(47616)); } t76612; }); Value e_41273 = get(A3_41268, NM(287), SITE(47617)); double o_41274 = ((G.ER2_4601 + 0.15) + 13.94);
(void)({ const double t76615 = 0.0; set(H7_41272, NM(126), Value(t76615), SITE(47618)); t76615; });
double w_41276 = (1.0 - num(({ const Value t76616[] = {get(c2_41270, NM(1073), SITE(47619)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t76616, uint32_t(3)); })));
if ((w_41276 > 0.02)) {
for (Walk t76617(listed({listed({Value(46.0), Value((46.0 + w_41276)), Value(0.0)}), listed({Value((48.0 - w_41276)), Value(48.0), Value(1.0)})})); t76617.next();) { const Value t76618 = listOf(t76617.now()); Value x02_41280 = element(t76618, 0.0); Value x12_41281 = element(t76618, 1.0); Value k_41282 = element(t76618, 2.0);
(void)({ const Value t76619 = H7_41272; ({ const Value t76620[] = {f4882(x02_41280, 0.0, A3_41268, m3_41271, o_41274, e_41273), f4882(x12_41281, 0.0, A3_41268, m3_41271, o_41274, e_41273), f4882(x12_41281, 2.25, A3_41268, m3_41271, o_41274, e_41273), f4882(x02_41280, 2.25, A3_41268, m3_41271, o_41274, e_41273), (truthy(k_41282) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t76619, NM(1749), SITE(47620), t76620, uint32_t(6)); }); });
}
}
if (truthy(get(H7_41272, NM(126), SITE(47621)))) {
{
(void)({ const Value t76621 = get(A3_41268, NM(522), SITE(47622)); ({ const Value t76622[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76621, NM(76), SITE(47623), t76622, uint32_t(2)); }); });
(void)({ const Value t76623 = get(A3_41268, NM(522), SITE(47624)); ({ const Value t76624[] = {TX(1968), get(H7_41272, NM(116), SITE(47625)), Value((num(get(H7_41272, NM(126), SITE(47626))) * 7.0))}; invoke(t76623, NM(1015), SITE(47627), t76624, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4881(const Call& c) { (void)c;  return Value(f4881(c[0], c[1])); }
// Q6 140071
Value f4889(Value x_41331, Value y_41332, Value c2_41319, Value X_41321, double r4_41317) { 
return listed({({ Value t76771 = element(c2_41319, 0.0); add(t76771, Value(((num(element(X_41321, 0.0)) * num(x_41331)) * r4_41317))); }), ({ Value t76772 = element(c2_41319, 1.0); add(t76772, Value(((num(y_41332) * r4_41317) * 0.92))); }), ({ Value t76773 = element(c2_41319, 2.0); add(t76773, Value(((num(element(X_41321, 2.0)) * num(x_41331)) * r4_41317))); })});
}
// function 144522
Value w5138(const Call& c) { (void)c;   const double tw_42479 = num(c.fn->held_()[0]); const double kE_42481 = num(c.fn->held_()[1]); const double S44_42469 = num(c.fn->held_()[2]); const double sideY_42478 = num(c.fn->held_()[3]); const double th2_42480 = num(c.fn->held_()[4]); const double TT_42471 = num(c.fn->held_()[5]);  Value p_42842 = c[0]; 
return ({ Value t79460 = element(p_42842, 0.0); f5111(t79460, element(p_42842, 1.0), Value(0.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); });
}
// function 144522
Value w5139(const Call& c) { (void)c;   const double kS_42477 = num(c.fn->held_()[0]); const double S44_42469 = num(c.fn->held_()[1]); const double sideY_42478 = num(c.fn->held_()[2]); const double TT_42471 = num(c.fn->held_()[3]);  Value p_42843 = c[0]; 
return ({ Value t79461 = element(p_42843, 2.0); f5110(t79461, element(p_42843, 1.0), kS_42477, S44_42469, sideY_42478, TT_42471); });
}
// out_ 144874
Value w5210(const Call& c) { (void)c;     Value a2_43259 = c[0]; Value b_43260 = c[1]; Value d_43261 = c[2]; Value n4_43262 = c[3]; 
Value e_43263 = ({ const Value t79721 = b_43260; ({ const Value t79722[] = {Value(function(w5211, "", 2, {a2_43259}, 2))}; invoke(t79721, NM(16), SITE(49429), t79722, uint32_t(1)); }); }); Value f3_43264 = ({ const Value t79723 = d_43261; ({ const Value t79724[] = {Value(function(w5212, "", 2, {a2_43259}, 2))}; invoke(t79723, NM(16), SITE(49430), t79724, uint32_t(1)); }); });
return Value((({ double t79738 = ({ double t79733 = ({ double t79728 = ({ double t79727 = ({ Value t79725 = element(e_43263, 1.0); (num(t79725) * num(element(f3_43264, 2.0))); }); (t79727 - ({ Value t79726 = element(e_43263, 2.0); (num(t79726) * num(element(f3_43264, 1.0))); })); }); (t79728 * num(element(n4_43262, 0.0))); }); (t79733 + ({ double t79732 = ({ double t79731 = ({ Value t79729 = element(e_43263, 2.0); (num(t79729) * num(element(f3_43264, 0.0))); }); (t79731 - ({ Value t79730 = element(e_43263, 0.0); (num(t79730) * num(element(f3_43264, 2.0))); })); }); (t79732 * num(element(n4_43262, 1.0))); })); }); (t79738 + ({ double t79737 = ({ double t79736 = ({ Value t79734 = element(e_43263, 0.0); (num(t79734) * num(element(f3_43264, 1.0))); }); (t79736 - ({ Value t79735 = element(e_43263, 1.0); (num(t79735) * num(element(f3_43264, 0.0))); })); }); (t79737 * num(element(n4_43262, 2.0))); })); }) >= 0.0));
}
// bar4 148461
Value f5340(Value Z7_44081, Value H7_44082, double a2_44083, Value b_44084, Value Y_44049, Value x_44035, Value X_44048, Value G22_44044, double F6_44045, Value R6_44037, double h4_44046, double hand7_44040, double off3_44047) { 
double n3_44085 = (((num(b_44084) - a2_44083) > 9.0) ? 3.0 : 1.0);
{ double i_44086 = 0.0;
for (; (i_44086 < n3_44085); (i_44086 = (i_44086 + 1.0))) {
{
double p_44087 = (a2_44083 * ({ double t81053 = (num(b_44084) / a2_44083); Jpow(t81053, (i_44086 / n3_44085)); })); double q2_44088 = (a2_44083 * ({ double t81054 = (num(b_44084) / a2_44083); Jpow(t81054, ((i_44086 + 1.0) / n3_44085)); })); Value y02_44089 = f5337(Value(p_44087), G22_44044, F6_44045, R6_44037, h4_44046); Value y12_44090 = f5337(Value(q2_44088), G22_44044, F6_44045, R6_44037, h4_44046);
(void)({ const Value t81055 = x_44035; ({ const Value t81056[] = {f5336(Value((num(Z7_44081) - num(H7_44082))), Value(p_44087), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047), y02_44089}; invoke(t81055, NM(326), SITE(50365), t81056, uint32_t(2)); }); });
(void)({ const Value t81057 = x_44035; ({ const Value t81058[] = {f5336(add(Z7_44081, H7_44082), Value(p_44087), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047), y02_44089}; invoke(t81057, NM(276), SITE(50366), t81058, uint32_t(2)); }); });
(void)({ const Value t81059 = x_44035; ({ const Value t81060[] = {f5336(add(Z7_44081, H7_44082), Value(q2_44088), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047), y12_44090}; invoke(t81059, NM(276), SITE(50367), t81060, uint32_t(2)); }); });
(void)({ const Value t81061 = x_44035; ({ const Value t81062[] = {f5336(Value((num(Z7_44081) - num(H7_44082))), Value(q2_44088), G22_44044, F6_44045, hand7_44040, R6_44037, off3_44047), y12_44090}; invoke(t81061, NM(276), SITE(50368), t81062, uint32_t(2)); }); });
(void)({ const Value t81063 = x_44035; invoke(t81063, NM(277), SITE(50369), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 154387
Value w5369(const Call& c) { (void)c;   const double v_44424 = num(c.fn->held_()[0]);  Value n3_44425 = c[0]; 
return Value((num(n3_44425) * v_44424));
}
// print 162449
Value f5468(Value x_45040, Value X_45041, double y_45042, Value k_45043, Value d_45044, Value wet7_45045, Value col_45046) { if (missing(col_45046)) col_45046 = TX(2894); 
double h4_45047 = Jmax(1.05, (0.026 * num(k_45043)));
(void)({ const Value t82868 = x_45040; invoke(t82868, NM(35), SITE(51575), nullptr, uint32_t(0)); });
(void)({ const Value t82869 = x_45040; ({ const Value t82870[] = {X_45041, Value(y_45042)}; invoke(t82869, NM(187), SITE(51576), t82870, uint32_t(2)); }); });
(void)({ const Value t82871 = x_45040; ({ const Value t82872[] = {Value((num(d_45044) * num(k_45043))), Value(h4_45047)}; invoke(t82871, NM(188), SITE(51577), t82872, uint32_t(2)); }); });
(void)({ const Value t82873 = glue({TX(218), col_45046, TX(1), Value((0.88 * num(wet7_45045))), TX(22)}); set(x_45040, NM(27), t82873, SITE(51578)); t82873; });
(void)({ const Value t82874 = x_45040; invoke(t82874, NM(119), SITE(51579), nullptr, uint32_t(0)); });
(void)({ const Value t82875 = x_45040; ({ const Value t82876[] = {Value((-0.035)), Value((-0.55))}; invoke(t82875, NM(326), SITE(51580), t82876, uint32_t(2)); }); });
(void)({ const Value t82877 = x_45040; ({ const Value t82878[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t82877, NM(338), SITE(51581), t82878, uint32_t(6)); }); });
(void)({ const Value t82879 = x_45040; ({ const Value t82880[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t82879, NM(338), SITE(51582), t82880, uint32_t(6)); }); });
(void)({ const Value t82881 = x_45040; ({ const Value t82882[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t82881, NM(327), SITE(51583), t82882, uint32_t(4)); }); });
(void)({ const Value t82883 = x_45040; invoke(t82883, NM(277), SITE(51584), nullptr, uint32_t(0)); });
(void)({ const Value t82884 = x_45040; ({ const Value t82885[] = {Value((-0.075)), Value((-0.6))}; invoke(t82884, NM(326), SITE(51585), t82885, uint32_t(2)); }); });
(void)({ const Value t82886 = x_45040; ({ const Value t82887[] = {Value((-0.075)), Value(0.6)}; invoke(t82886, NM(276), SITE(51586), t82887, uint32_t(2)); }); });
(void)({ const Value t82888 = x_45040; ({ const Value t82889[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t82888, NM(327), SITE(51587), t82889, uint32_t(4)); }); });
(void)({ const Value t82890 = x_45040; ({ const Value t82891[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t82890, NM(327), SITE(51588), t82891, uint32_t(4)); }); });
(void)({ const Value t82892 = x_45040; invoke(t82892, NM(204), SITE(51589), nullptr, uint32_t(0)); });
(void)({ const Value t82893 = x_45040; invoke(t82893, NM(40), SITE(51590), nullptr, uint32_t(0)); });
return undefined;
}
// function 164540
Value w5473(const Call& c) { (void)c;     Value q2_45078 = c[0]; 
return Value(!truthy(get(q2_45078, NM(1062), SITE(51699))));
}
// heights 164763
Value f5496(Value h4_45204, Value world_45205) { 
Value c2_45206 = get(h4_45204, NM(1830), SITE(51808));
if ((equal(({ Value t83151; t83151 = ({ const Value t83152 = get(h4_45204, NM(1461), SITE(51809)); if (t83152.none()) goto L83150; get(t83152, NM(186), SITE(51810)); }); L83150: t83151; }), c2_45206) && equal(get(get(h4_45204, NM(1461), SITE(51811)), NM(4), SITE(51812)), world_45205))) {
return get(get(h4_45204, NM(1461), SITE(51813)), NM(117), SITE(51814));
}
double n3_45207 = 96.0; Value l_45208 = ({ const Value t83153 = global(NM(122), SITE(51815)); ({ const Value t83154[] = {({ const Value t83155 = world_45205; ({ const Value t83156[] = {get(c2_45206, NM(103), SITE(51816)), ({ Value t83157 = get(c2_45206, NM(103), SITE(51817)); add(t83157, get(c2_45206, NM(85), SITE(51818))); }), Value(n3_45207)}; invoke(t83155, NM(683), SITE(51819), t83156, uint32_t(3)); }); })}; invoke(t83153, NM(123), SITE(51820), t83154, uint32_t(1)); }); });
(void)({ const Value t83158 = made(SHAPE(820), {c2_45206, world_45205, l_45208}); set(h4_45204, NM(1461), t83158, SITE(51821)); t83158; });
return l_45208;
}
// enter 172339
Value w5732(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_46054 = c.fn->held_()[0]; const Value own9_46055 = c.fn->held_()[1]; const Value need3_46043 = c.fn->held_()[2]; const Value may_46065 = c.fn->held_()[3]; const Value terms_46068 = c.fn->held_()[4]; const Value cash3_46056 = c.fn->held_()[5]; const Value evening3_46053 = c.fn->held_()[6]; const Value day17_46070 = c.fn->held_()[7]; const Value pay3_46045 = c.fn->held_()[8]; const Value stamp3_46042 = c.fn->held_()[9]; const Value D11_46039 = c.fn->held_()[10]; const Value ready7_46052 = c.fn->held_()[11]; const Value round53_46049 = c.fn->held_()[12]; const Value speedOf_46062 = c.fn->held_()[13]; const Value wrecks_46066 = c.fn->held_()[14]; const Value worth3_46050 = c.fn->held_()[15]; const Value RIVALS2_46041 = c.fn->held_()[16]; const Value CARS7_46040 = c.fn->held_()[17];  Value s2_46133 = c[0]; Value id_46134 = c[1]; 
(void)({ const Value t85103[] = {s2_46133}; call(free4_46054, undefined, t85103, uint32_t(1)); });
Value q2_46135 = ({ Value t85105; t85105 = ({ const Value t85106 = get(s2_46133, NM(2075), SITE(53780)); if (t85106.none()) goto L85104; get(t85106, NM(219), SITE(53781)); }); L85104: t85105; }); Value c2_46136 = ({ const Value t85107[] = {s2_46133, id_46134}; call(own9_46055, undefined, t85107, uint32_t(2)); });
(void)({ const Value t85108[] = {q2_46135, TX(3295)}; call(need3_46043, undefined, t85108, uint32_t(2)); });
Value no_46137 = f5713(s2_46133, c2_46136, D11_46039, stamp3_46042, ready7_46052);
(void)({ const Value t85109[] = {Value(!truthy(no_46137)), no_46137}; call(need3_46043, undefined, t85109, uint32_t(2)); });
(void)({ const Value t85110[] = {Value(less(get(s2_46133, NM(2106), SITE(53782)), Value(0.0), 3)), TX(3296)}; call(need3_46043, undefined, t85110, uint32_t(2)); });
Value t_46138 = f5717(s2_46133, c2_46136, undefined, round53_46049, speedOf_46062, D11_46039, wrecks_46066, worth3_46050);
(void)({ const Value t85111[] = {s2_46133, get(t_46138, NM(2234), SITE(53783))}; call(cash3_46056, undefined, t85111, uint32_t(2)); });
(void)({ const Value t85112[] = {s2_46133}; call(evening3_46053, undefined, t85112, uint32_t(1)); });
Value k_46139 = ({ const Value t85113[] = {get(q2_46135, NM(80), SITE(53784))}; call(G.courseIn_5701, undefined, t85113, uint32_t(1)); }); Value rival_46140 = f5719(s2_46133, c2_46136, q2_46135, speedOf_46062, RIVALS2_46041, stamp3_46042, D11_46039, CARS7_46040);
(void)({ const Value t85116 = made(SHAPE(890), {TX(3297), TX(3297), get(k_46139, NM(91), SITE(53785)), f5721(s2_46133, stamp3_46042), get(q2_46135, NM(80), SITE(53786)), get(q2_46135, NM(104), SITE(53787)), get(c2_46136, NM(80), SITE(53788)), get(c2_46136, NM(495), SITE(53789)), TX(2396), TX(2), get(t_46138, NM(2234), SITE(53790)), get(t_46138, NM(2233), SITE(53791)), get(t_46138, NM(87), SITE(53792)), get(q2_46135, NM(2235), SITE(53793)), rival_46140, Value((1.0 + std::floor((num(({ const Value t85114[] = {({ const Value t85115 = get(s2_46133, NM(492), SITE(53794)); truthy(t85115) ? t85115 : Value(1.0); }), get(q2_46135, NM(4), SITE(53795)), Value(4160.0), get(c2_46136, NM(80), SITE(53796))}; call(G.hash_268, undefined, t85114, uint32_t(4)); })) * 1000000.0)))), Value(array()), Value(array()), Value(array()), Value(array())}); set(s2_46133, NM(2240), t85116, SITE(53797)); t85116; });
(void)({ const Value t85117[] = {s2_46133, Value((-num(get(t_46138, NM(2234), SITE(53798))))), TX(3298)}; call(pay3_46045, undefined, t85117, uint32_t(3)); });
(void)f5724(s2_46133, stamp3_46042);
Value b_46141 = f5722(s2_46133, TX(2396), made(SHAPE(891), {rival_46140}));
if (truthy(b_46141)) {
{
(void)({ const Value t85118 = b_46141; set(get(s2_46133, NM(2240), SITE(53799)), NM(2202), t85118, SITE(53800)); t85118; });
(void)({ Value t85121 = get(get(s2_46133, NM(2075), SITE(53801)), NM(2236), SITE(53802)); Value t85122 = get(b_46141, NM(152), SITE(53803)); ({ const Value t85120 = ({ const Value t85119[] = {s2_46133}; call(stamp3_46042, undefined, t85119, uint32_t(1)); }); put(t85121, t85122, t85120); t85120; }); });
}
}
return undefined;
}
// function 172602
Value w5761(const Call& c) { (void)c;     Value y_46242 = c[0]; 
return get(y_46242, NM(400), SITE(54164));
}
// offer 173339
Value f5837(Value s2_46504, Value id_46505, Value car3_46506) { Globals& G = *now_; 
Value r4_46507 = element(G.RIVALS_5773, id_46505); Value m3_46508 = element(get(s2_46504, NM(2166), SITE(54897)), id_46505); double theirs2_46509 = ({ Value t86379 = element(get(({ Value t86378 = G.T5_5725; element(t86378, get(r4_46507, NM(495), SITE(54898))); }), NM(2021), SITE(54899)), 0.0); (num(t86379) * num(get(r4_46507, NM(442), SITE(54900)))); }); Value thinks_46510 = ({ const Value t86383 = ({ const Value t86380[] = {s2_46504, get(car3_46506, NM(495), SITE(54901)), Value(0.0)}; call(G.shownPace_5883, undefined, t86380, uint32_t(3)); }); !t86383.none() ? t86383 : Value(({ double t86382 = f5772(car3_46506, Value(0.0), undefined); (t86382 * num(({ const Value t86381[] = {s2_46504, Value(0.975), Value(1.03)}; call(G.between5_5715, undefined, t86381, uint32_t(3)); }))); })); }); Value start3_46511 = ({ const Value t86384[] = {({ const Value t86385[] = {Value(({ double t86389 = ({ double t86387 = (num(thinks_46510) - theirs2_46509); (t86387 - num(({ const Value t86386[] = {id_46505, m3_46508, s2_46504}; call(G.edgeOf4_5775, undefined, t86386, uint32_t(3)); }))); }); (t86389 + (0.05 * num(({ const Value t86388[] = {s2_46504}; call(G.bell4_5713, undefined, t86388, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp40_5705, undefined, t86385, uint32_t(3)); })}; call(G.r2_5706, undefined, t86384, uint32_t(1)); }); Value says_46512 = ({ const Value t86390[] = {({ double t86391 = (theirs2_46509 - num(get(r4_46507, NM(540), SITE(54902)))); add(Value(t86391), get(r4_46507, NM(2321), SITE(54903))); })}; call(G.r2_5706, undefined, t86390, uint32_t(1)); });
double stake2_46513 = Jmax(50.0, num(({ const Value t86392[] = {Value(({ Value t86396 = get(m3_46508, NM(2233), SITE(54904)); Jmin(num(t86396), ({ double t86395 = ({ Value t86394 = ({ const Value t86393[] = {s2_46504, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5714, undefined, t86393, uint32_t(2)); }); (num(t86394) * (1.0 + (num(get(s2_46504, NM(91), SITE(54905))) / 60.0))); }); (t86395 * (less(get(m3_46508, NM(2282), SITE(54906)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5710, undefined, t86392, uint32_t(1)); }))); Value pink_46514 = ({ const Value t86404 = ({ const Value t86400 = ({ const bool t86399 = (((less(get(m3_46508, NM(2282), SITE(54907)), Value(4.0), 3) && less(get(m3_46508, NM(4), SITE(54908)), Value(2.0), 3)) && less(get(m3_46508, NM(117), SITE(54909)), Value(2.0), 3)) && !truthy(({ Value t86397 = get(s2_46504, NM(2143), SITE(54910)); element(t86397, add(TX(2255), get(s2_46504, NM(678), SITE(54911)))); }))); !t86399 ? Value(t86399) : ({ Value t86398 = G.CARS6_5720; element(t86398, get(r4_46507, NM(495), SITE(54912))); }); }); !truthy(t86400) ? t86400 : Value(!truthy(get(car3_46506, NM(2322), SITE(54913)))); }); !truthy(t86404) ? t86404 : Value(({ double t86403 = std::fabs(({ double t86402 = f5771(car3_46506); (t86402 - num(get(({ Value t86401 = G.CARS6_5720; element(t86401, get(r4_46507, NM(495), SITE(54914))); }), NM(2247), SITE(54915)))); })); (t86403 < (0.35 * f5771(car3_46506))); })); });
return made(SHAPE(935), {id_46505, get(car3_46506, NM(80), SITE(54916)), Value(stake2_46513), Value((Jround((num(start3_46511) * 20.0)) / 20.0)), says_46512, Value(0.0), pink_46514, Value(0.0), ({ const Value t86405[] = {Value((0.1 * num(({ const Value t86406[] = {s2_46504}; call(G.bell4_5713, undefined, t86406, uint32_t(1)); }))))}; call(G.r3_5707, undefined, t86405, uint32_t(1)); })});
}
// verdict2 175018
Value f5919(Value s2_46839, Value e_46840, Value me_46841, Value o_46842) { Globals& G = *now_; 
Value n3_46843 = (truthy(get(e_46840, NM(2034), SITE(56253))) ? add(TX(3640), ({ const Value t87689[] = {get(e_46840, NM(2034), SITE(56251))}; call(G.carName_5726, undefined, t87689, uint32_t(1)); })) : ({ const Value t87690[] = {s2_46839, get(e_46840, NM(2333), SITE(56252))}; call(G.nameOf2_5829, undefined, t87690, uint32_t(2)); })); Value g_46844 = ({ const Value t87691[] = {get(o_46842, NM(2293), SITE(56254)), Value(3.0)}; call(G.sec5_5711, undefined, t87691, uint32_t(2)); });

return ({ Value t87703 = made(SHAPE(970), {(truthy(get(o_46842, NM(154), SITE(56255))) ? glue({({ const Value t87692[] = {n3_46843}; call(G.cap3_5783, undefined, t87692, uint32_t(1)); }), TX(3717), g_46844, TX(3718)}) : glue({TX(3719), g_46844, TX(3720)})), (truthy(get(o_46842, NM(154), SITE(56256))) ? glue({TX(3721), ({ const Value t87693[] = {n3_46843}; call(G.cap3_5783, undefined, t87693, uint32_t(1)); }), TX(3722)}) : TX(3723)), (truthy(get(o_46842, NM(154), SITE(56260))) ? glue({(truthy(({ const bool t87699 = equal(get(e_46840, NM(83), SITE(56258)), TX(3554)); !t87699 ? Value(t87699) : ({ const Value t87698[] = {get(e_46840, NM(2333), SITE(56259))}; call(G.isRival_5827, undefined, t87698, uint32_t(1)); }); })) ? ({ const Value t87694[] = {({ const Value t87695[] = {({ Value t87696 = G.RIVALS_5773; element(t87696, get(e_46840, NM(2333), SITE(56257))); })}; call(G.he_5781, undefined, t87695, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87694, uint32_t(1)); }) : ({ const Value t87697[] = {n3_46843}; call(G.cap3_5783, undefined, t87697, uint32_t(1)); })), TX(3724)}) : TX(3725)), (truthy(get(o_46842, NM(154), SITE(56267))) ? glue({({ const Value t87700[] = {n3_46843}; call(G.cap3_5783, undefined, t87700, uint32_t(1)); }), TX(3726), f5920(get(get(e_46840, NM(2196), SITE(56261)), NM(2090), SITE(56262))), TX(3727), ({ const Value t87701[] = {get(get(e_46840, NM(2196), SITE(56263)), NM(2291), SITE(56264))}; call(G.an_5712, undefined, t87701, uint32_t(1)); }), TX(3728)}) : glue({f5920(get(me_46841, NM(2090), SITE(56265))), TX(3727), ({ const Value t87702[] = {get(me_46841, NM(2291), SITE(56266))}; call(G.an_5712, undefined, t87702, uint32_t(1)); }), TX(3729), g_46844, TX(3730)})), (truthy(get(o_46842, NM(154), SITE(56268))) ? glue({TX(3731), n3_46843, TX(3732)}) : glue({TX(3733)})), (truthy(get(o_46842, NM(154), SITE(56269))) ? glue({TX(3734), g_46844, TX(2939)}) : glue({TX(3735), g_46844, TX(2939)}))}); element(t87703, get(o_46842, NM(2292), SITE(56270))); });
}
// story 175218
Value f5934(Value s2_46896, Value e_46897, Value car3_46898, Value got_46899) { Globals& G = *now_; 
Value beat3_46900 = ({ const Value t88012 = ({ const Value t88010 = get(e_46897, NM(1039), SITE(56593)); ({ const Value t88011[] = {Value(function(w5935, "", 1, {}, 2))}; invoke(t88010, NM(70), SITE(56594), t88011, uint32_t(1)); }); }); ({ const Value t88013[] = {Value(function(w5936, "", 1, {s2_46896}, 2))}; invoke(t88012, NM(16), SITE(56595), t88013, uint32_t(1)); }); }); Value who3_46901 = (truthy(lengthOf(beat3_46900, SITE(56601))) ? glue({TX(3816), (less(lengthOf(beat3_46900, SITE(56600)), Value(2.0), 1) ? ({ Value t88020 = add(({ const Value t88016 = ({ const Value t88014 = beat3_46900; ({ const Value t88015[] = {Value(0.0), Value((-1.0))}; invoke(t88014, NM(74), SITE(56596), t88015, uint32_t(2)); }); }); ({ const Value t88017[] = {TX(2834)}; invoke(t88016, NM(17), SITE(56597), t88017, uint32_t(1)); }); }), TX(3817)); add(t88020, ({ const Value t88018 = beat3_46900; ({ const Value t88019[] = {Value((-1.0))}; invoke(t88018, NM(81), SITE(56598), t88019, uint32_t(1)); }); })); }) : ({ const Value t88021 = beat3_46900; ({ const Value t88022[] = {TX(3817)}; invoke(t88021, NM(17), SITE(56599), t88022, uint32_t(1)); }); }))}) : TX(2)); Value o_46902 = get(e_46897, NM(1312), SITE(56602)); Value opp_46903 = ({ const Value t88024 = get(e_46897, NM(2333), SITE(56603)); !truthy(t88024) ? t88024 : ({ const Value t88023[] = {s2_46896, get(e_46897, NM(2333), SITE(56604))}; call(G.nameOf2_5829, undefined, t88023, uint32_t(2)); }); }); Value t_46904 = ({ const Value t88027 = ({ const Value t88025 = get(e_46897, NM(2089), SITE(56605)); ({ const Value t88026[] = {Value((-1.0))}; invoke(t88025, NM(81), SITE(56606), t88026, uint32_t(1)); }); }); truthy(t88027) ? t88027 : Value(object()); }); Value whose2_46905 = (truthy(get(e_46897, NM(87), SITE(56616))) ? glue({TX(3787), get(({ Value t88028 = G.RIVALS_5773; element(t88028, get(e_46897, NM(1163), SITE(56607))); }), NM(126), SITE(56608)), TX(3409), ({ const Value t88029[] = {get(car3_46898, NM(495), SITE(56609))}; call(G.carName_5726, undefined, t88029, uint32_t(1)); })}) : (truthy(get(car3_46898, NM(2167), SITE(56615))) ? glue({TX(3818), ({ const Value t88030[] = {get(car3_46898, NM(495), SITE(56610))}; call(G.carName_5726, undefined, t88030, uint32_t(1)); })}) : (({ Value t88033 = get(get(s2_46896, NM(2143), SITE(56612)), NM(2379), SITE(56613)); !equal(t88033, get(car3_46898, NM(80), SITE(56614))); }) ? glue({TX(3787), ({ const Value t88031[] = {get(car3_46898, NM(495), SITE(56611)), ({ const Value t88032[] = {e_46897, car3_46898}; call(G.foreign_5732, undefined, t88032, uint32_t(2)); })}; call(G.the_5730, undefined, t88031, uint32_t(2)); })}) : TX(2)))); Value title_46906 = add((equal(get(e_46897, NM(83), SITE(56627)), TX(981)) ? glue({get(({ Value t88034 = G.CLASSES_5756; element(t88034, get(e_46897, NM(2295), SITE(56617))); }), NM(91), SITE(56618)), TX(3819), Value((num(get(s2_46896, NM(2121), SITE(56619))) / 2.0))}) : (equal(get(e_46897, NM(83), SITE(56626)), TX(3580)) ? get(e_46897, NM(91), SITE(56620)) : (equal(get(e_46897, NM(83), SITE(56625)), TX(3356)) ? get(e_46897, NM(91), SITE(56621)) : glue({TX(3568), ({ const Value t88036 = get(({ Value t88035 = G.GROUPS2_5758; element(t88035, get(e_46897, NM(2328), SITE(56622))); }), NM(91), SITE(56623)); invoke(t88036, NM(2193), SITE(56624), nullptr, uint32_t(0)); })})))), whose2_46905);
if (!truthy(get(car3_46898, NM(2167), SITE(56628)))) {
(void)({ Value t88038 = get(s2_46896, NM(2143), SITE(56630)); ({ const Value t88037 = get(car3_46898, NM(80), SITE(56629)); set(t88038, NM(2379), t88037, SITE(56631)); t88037; }); });
}
Value first4_46907 = (truthy(get(e_46897, NM(2349), SITE(56633))) ? glue({TX(3820), get(e_46897, NM(2349), SITE(56632)), TX(3821), ({ const Value t88039[] = {who3_46901}; call(G.low6_5784, undefined, t88039, uint32_t(1)); })}) : who3_46901);
Value m3_46908 = (truthy(({ const Value t88041[] = {get(e_46897, NM(2333), SITE(56636))}; call(G.isRival_5827, undefined, t88041, uint32_t(1)); })) ? ({ Value t88040 = get(s2_46896, NM(2166), SITE(56634)); element(t88040, get(e_46897, NM(2333), SITE(56635))); }) : null); Value bent2_46909 = (truthy(({ Value t88047; t88047 = ({ const Value t88048 = get(e_46897, NM(2195), SITE(56640)); if (t88048.none()) goto L88046; get(t88048, NM(203), SITE(56641)); }); L88046: t88047; })) ? (truthy(get(e_46897, NM(1135), SITE(56639))) ? glue({TX(3822), ({ const Value t88042[] = {get(car3_46898, NM(495), SITE(56637)), ({ const Value t88043[] = {e_46897, car3_46898}; call(G.foreign_5732, undefined, t88043, uint32_t(2)); })}; call(G.The_5731, undefined, t88042, uint32_t(2)); }), TX(3823)}) : glue({TX(3824), ({ const Value t88044[] = {get(car3_46898, NM(495), SITE(56638)), ({ const Value t88045[] = {e_46897, car3_46898}; call(G.foreign_5732, undefined, t88045, uint32_t(2)); })}; call(G.The_5731, undefined, t88044, uint32_t(2)); }), TX(3825)})) : TX(2)); Value again4_46910 = (truthy(({ const Value t88054 = ({ const Value t88053 = m3_46908; !truthy(t88053) ? t88053 : Value(!truthy(get(e_46897, NM(2251), SITE(56644)))); }); !truthy(t88054) ? t88054 : Value(less(get(m3_46908, NM(617), SITE(56645)), Value((-3.0)), 2)); })) ? glue({TX(3826), ({ const Value t88050 = ({ Value t88049 = G.WORD2_5938; element(t88049, (-num(get(m3_46908, NM(617), SITE(56642))))); }); truthy(t88050) ? t88050 : TX(3827); }), TX(3828), ({ const Value t88051[] = {({ Value t88052 = G.RIVALS_5773; element(t88052, get(e_46897, NM(2333), SITE(56643))); })}; call(G.him_5780, undefined, t88051, uint32_t(1)); }), TX(2883)}) : TX(2));
if (truthy(get(e_46897, NM(2251), SITE(56646)))) {
{
Value end3_46917 = ({ const Value t88055[] = {s2_46896, TX(264), listed({TX(3829), TX(3830), TX(3831), TX(3832)})}; call(G.say3_5718, undefined, t88055, uint32_t(3)); }); Value last4_46918 = ({ const Value t88056[] = {s2_46896, TX(3833), listed({({ const Value t88057[] = {get(car3_46898, NM(495), SITE(56647)), TX(3834), TX(3835)}; call(G.by2_5737, undefined, t88057, uint32_t(3)); }), TX(3836), TX(3837), TX(3838), TX(3839)})}; call(G.say3_5718, undefined, t88056, uint32_t(3)); });
return glue({title_46906, TX(3038), first4_46907, TX(3038), (truthy(bent2_46909) ? TX(3829) : end3_46917), TX(67), ({ const Value t88058[] = {got_46899}; call(G.money_5709, undefined, t88058, uint32_t(1)); }), (truthy(get(e_46897, NM(87), SITE(56648))) ? TX(3840) : TX(2)), TX(3038), ({ const Value t88059 = bent2_46909; truthy(t88059) ? t88059 : last4_46918; })});
}
}
Value end2_46911 = (!truthy(o_46902) ? (truthy(get(e_46897, NM(2375), SITE(56655))) ? TX(3841) : (truthy(get(e_46897, NM(2147), SITE(56654))) ? (truthy(get(e_46897, NM(1563), SITE(56653))) ? glue({TX(3842), ({ const Value t88060[] = {get(car3_46898, NM(495), SITE(56649))}; call(G.ride5_5735, undefined, t88060, uint32_t(1)); }), TX(3843)}) : (truthy(({ const Value t88063 = get(e_46897, NM(2238), SITE(56651)); ({ const Value t88064[] = {Value(function(w5937, "", 1, {}, 2))}; invoke(t88063, NM(73), SITE(56652), t88064, uint32_t(1)); }); })) ? TX(3844) : glue({({ const Value t88061[] = {get(car3_46898, NM(495), SITE(56650)), ({ const Value t88062[] = {e_46897, car3_46898}; call(G.foreign_5732, undefined, t88062, uint32_t(2)); })}; call(G.The_5731, undefined, t88061, uint32_t(2)); }), TX(3845)}))) : TX(2))) : (truthy(get(o_46902, NM(154), SITE(56671))) ? (truthy(get(e_46897, NM(2195), SITE(56658))) ? TX(3846) : (truthy(({ const Value t88065 = get(e_46897, NM(2147), SITE(56656)); truthy(t88065) ? t88065 : Value(equal(get(e_46897, NM(1912), SITE(56657)), TX(2895))); })) ? TX(3847) : TX(3848))) : ({ Value t88077 = made(SHAPE(970), {glue({TX(3849), opp_46903, TX(3850), ({ const Value t88066[] = {get(o_46902, NM(2293), SITE(56659)), Value(3.0)}; call(G.sec5_5711, undefined, t88066, uint32_t(2)); })}), glue({opp_46903, TX(3851)}), glue({({ const Value t88067[] = {get(car3_46898, NM(495), SITE(56660)), ({ const Value t88068[] = {e_46897, car3_46898}; call(G.foreign_5732, undefined, t88068, uint32_t(2)); })}; call(G.the_5730, undefined, t88067, uint32_t(2)); }), TX(3852), opp_46903}), glue({TX(3853), ({ const Value t88069[] = {({ const Value t88070 = get(t_46904, NM(2090), SITE(56661)); !t88070.none() ? t88070 : Value(0.0); })}; call(G.sec5_5711, undefined, t88069, uint32_t(1)); }), TX(3727), ({ const Value t88071[] = {get(t_46904, NM(2291), SITE(56662))}; call(G.an_5712, undefined, t88071, uint32_t(1)); }), TX(3854), opp_46903, TX(3855), ({ const Value t88072[] = {get(o_46902, NM(2293), SITE(56663)), Value(3.0)}; call(G.sec5_5711, undefined, t88072, uint32_t(2)); })}), glue({TX(3856), opp_46903}), (less(get(o_46902, NM(2293), SITE(56669)), Value(0.02), 0) ? glue({TX(3857), opp_46903, TX(3858), ({ const Value t88073[] = {get(o_46902, NM(2293), SITE(56664)), Value(3.0)}; call(G.sec5_5711, undefined, t88073, uint32_t(2)); }), TX(2834), ({ const Value t88074[] = {get(o_46902, NM(2293), SITE(56665)), t_46904, e_46897}; call(G.gapText_5939, undefined, t88074, uint32_t(3)); })}) : (less(get(o_46902, NM(2293), SITE(56668)), Value(0.1), 0) ? glue({TX(3857), opp_46903, TX(3858), ({ const Value t88075[] = {get(o_46902, NM(2293), SITE(56666))}; call(G.sec5_5711, undefined, t88075, uint32_t(1)); })}) : glue({opp_46903, TX(3859), ({ const Value t88076[] = {get(o_46902, NM(2293), SITE(56667))}; call(G.sec5_5711, undefined, t88076, uint32_t(1)); }), TX(3860)})))}); element(t88077, get(o_46902, NM(2292), SITE(56670))); })));
Value wall6_46912 = (truthy(({ const Value t88079 = ({ const Value t88078 = get(e_46897, NM(2195), SITE(56673)); !truthy(t88078) ? t88078 : o_46902; }); !truthy(t88079) ? t88079 : Value(!truthy(get(o_46902, NM(154), SITE(56674)))); })) ? glue({TX(3861), (truthy(get(e_46897, NM(1135), SITE(56672))) ? TX(3862) : TX(2))}) : TX(2)); Value tail4_46913 = (truthy(got_46899) ? glue({TX(67), ({ const Value t88080[] = {got_46899}; call(G.money_5709, undefined, t88080, uint32_t(1)); }), (truthy(get(e_46897, NM(87), SITE(56675))) ? TX(3840) : TX(2)), TX(2883)}) : TX(2));
if (truthy(({ const bool t88081 = !truthy(o_46902); t88081 ? Value(t88081) : get(o_46902, NM(154), SITE(56676)); }))) {
return glue({title_46906, TX(3038), (truthy(first4_46907) ? add(first4_46907, TX(3038)) : TX(2)), end2_46911, tail4_46913});
}
Value after_46914 = ((!truthy(who3_46901) && !truthy(get(e_46897, NM(2349), SITE(56683)))) ? ({ const Value t88082[] = {s2_46896, TX(3020), (equal(get(e_46897, NM(1902), SITE(56682)), TX(637)) ? listed({TX(2), TX(3863), TX(3864)}) : listed({TX(2), (truthy(({ Value t88084; t88084 = ({ const Value t88085 = get(e_46897, NM(602), SITE(56677)); if (t88085.none()) goto L88083; get(t88085, NM(489), SITE(56678)); }); L88083: t88084; })) ? TX(2) : TX(3865)), TX(3866), (equal(get(e_46897, NM(1168), SITE(56681)), Value(4.0)) ? (less(({ const Value t88089 = ({ Value t88087; t88087 = ({ const Value t88088 = get(e_46897, NM(602), SITE(56679)); if (t88088.none()) goto L88086; get(t88088, NM(140), SITE(56680)); }); L88086: t88087; }); !t88089.none() ? t88089 : Value(9.0); }), Value(13.0), 0) ? TX(3867) : TX(3868)) : TX(3869)), TX(2)}))}; call(G.say3_5718, undefined, t88082, uint32_t(3)); }) : TX(2));
return glue({title_46906, TX(3038), (truthy(get(e_46897, NM(2349), SITE(56687))) ? ({ Value t88092 = ({ const Value t88090[] = {s2_46896, TX(3870), listed({glue({TX(3871), get(e_46897, NM(2349), SITE(56684)), TX(3872)}), glue({get(e_46897, NM(2349), SITE(56685)), TX(3873)}), glue({TX(3820), get(e_46897, NM(2349), SITE(56686)), TX(3874)})})}; call(G.say3_5718, undefined, t88090, uint32_t(3)); }); add(t88092, (truthy(who3_46901) ? glue({TX(2834), ({ const Value t88091[] = {who3_46901}; call(G.low6_5784, undefined, t88091, uint32_t(1)); }), TX(3875), end2_46911}) : glue({TX(3876), end2_46911}))); }) : (truthy(who3_46901) ? glue({who3_46901, TX(3875), end2_46911}) : ({ const Value t88093[] = {end2_46911}; call(G.cap3_5783, undefined, t88093, uint32_t(1)); }))), TX(2883), tail4_46913, again4_46910, ({ const Value t88094 = wall6_46912; truthy(t88094) ? t88094 : after_46914; })});
}
// function 177189
Value w6101(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47452 = c[0]; 
return ({ const Value t89591[] = {p3_47452, Value(0.14), TX(4223)}; call(G.spanner_2439, undefined, t89591, uint32_t(3)); });
}
// at 177548
Value w6130(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47554 = c.fn->held_()[0]; const double x_47560 = num(c.fn->held_()[1]); const double d_47559 = num(c.fn->held_()[2]); const double y02_47558 = num(c.fn->held_()[3]); const double X_47557 = num(c.fn->held_()[4]); const Value HITS_47562 = c.fn->held_()[5]; const Value up6_47556 = c.fn->held_()[6]; const double fl_47561 = num(c.fn->held_()[7]);  Value t_47563 = c[0]; 
Value f3_47564 = ({ const Value t89783[] = {Value(((num(t_47563) - 0.75) / 0.33))}; call(G.clamp45_6040, undefined, t89783, uint32_t(1)); }); Value u_47565 = ({ const Value t89784[] = {t_47563, Value(1.9), Value(2.8)}; call(G.S24_6042, undefined, t89784, uint32_t(3)); }); Value m3_47566 = ({ const Value t89785[] = {t_47563, get(c2_47554, NM(425), SITE(57951)), Value(x_47560), Value(d_47559), made(SHAPE(181), {(less(t_47563, Value(0.75), 0) ? TX(4247) : (less(t_47563, Value(2.9), 1) ? TX(4241) : ({ 0.0; undefined; })))})}; call(G.lies2_6049, undefined, t89785, uint32_t(5)); }); Value y_47567 = (less(t_47563, Value(1.7), 0) ? ({ const Value t89786[] = {Value(y02_47558), Value(0.02), Value((num(f3_47564) * num(f3_47564)))}; call(G.mix20_6039, undefined, t89786, uint32_t(3)); }) : ({ const Value t89787[] = {Value(0.1), Value(y02_47558), u_47565}; call(G.mix20_6039, undefined, t89787, uint32_t(3)); }));
if (less(t_47563, Value(0.75), 0)) {
(void)({ const Value t89788[] = {m3_47566, Value((X_47557 + 0.3)), Value(((y02_47558 - 0.04) - num(({ const Value t89789[] = {t_47563, HITS_47562, Value(0.14)}; call(G.blow2_6034, undefined, t89789, uint32_t(3)); }))))}; call(G.reach7_6045, undefined, t89788, uint32_t(3)); });
} else {
if (less(t_47563, Value(2.9), 1)) {
(void)({ const Value t89790[] = {m3_47566, Value((X_47557 + 0.3)), Value(((y02_47558 + 0.04) + (0.03 * num(({ const Value t89791[] = {t_47563, Value(2.95)}; call(G.swing2_6030, undefined, t89791, uint32_t(2)); })))))}; call(G.reach7_6045, undefined, t89790, uint32_t(3)); });
} else {
if (less(t_47563, Value(1.7), 0)) {
(void)({ const Value t89792[] = {m3_47566, Value((X_47557 + 0.36)), Value(0.34)}; call(G.reach7_6045, undefined, t89792, uint32_t(3)); });
} else {
(void)({ const Value t89793[] = {m3_47566, Value((X_47557 + 0.34)), add(y_47567, Value(0.08)), Value(1.0)}; call(G.reach7_6045, undefined, t89793, uint32_t(4)); });
}
}
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47556}), listed({m3_47566}), listed({({ const Value t89794[] = {Value(x_47560), Value(d_47559)}; call(G.board8_6046, undefined, t89794, uint32_t(2)); })}), listed({Value(function(w6131, "", 1, {Value(X_47557), Value(fl_47561), t_47563, y_47567, f3_47564, HITS_47562}, 2))})});
}
// function 179617
Value w6295(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48077 = c.fn->held_()[0];  Value p2_48138 = c[0]; 
(void)({ const Value t91479 = p2_48138; ({ const Value t91480[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4563)}; invoke(t91479, NM(61), SITE(58825), t91480, uint32_t(5)); }); });
(void)({ const Value t91481 = p2_48138; ({ const Value t91482[] = {TX(4564), Value(0.21), Value(0.185), Value(0.036), TX(4351)}; invoke(t91481, NM(174), SITE(58826), t91482, uint32_t(5)); }); });
{ double n3_48139 = 0.0;
for (; (n3_48139 < 6.0); (n3_48139 = (n3_48139 + 1.0))) {
{
double a2_48140 = (0.05 + (n3_48139 * 0.064));
(void)({ const Value t91484 = p2_48138; ({ const Value t91485[] = {Value(a2_48140), Value(0.15), Value(0.012), Value(M_PI), G.TAU75_6141, TX(4161), Value(0.006)}; invoke(t91484, NM(275), SITE(58827), t91485, uint32_t(7)); }); });
if (({ double t91486 = n3_48139; (t91486 < Jmin(6.0, num(get(H7_48077, NM(1508), SITE(58828))))); })) {
{
(void)({ const Value t91487 = p2_48138; ({ const Value t91488[] = {Value(a2_48140), Value(0.115), Value(0.018), Value(0.0), TX(1864), Value(0.006)}; invoke(t91487, NM(171), SITE(58829), t91488, uint32_t(6)); }); });
(void)({ const Value t91489 = p2_48138; ({ const Value t91490[] = {Value((a2_48140 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1900)}; invoke(t91489, NM(61), SITE(58830), t91490, uint32_t(5)); }); });
(void)({ const Value t91491 = p2_48138; ({ const Value t91492[] = {Value((a2_48140 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t91493 = listed({TX(4205), TX(1938), TX(4541), TX(4565), TX(4566), TX(2643)}); element(t91493, n3_48139); }), Value(1.0), Value(0.005)}; invoke(t91491, NM(61), SITE(58831), t91492, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 180796
Value w6381(const Call& c) { (void)c;     Value p2_48349 = c[0]; 
return f2052(p2_48349, undefined);
}
// function 180796
Value w6382(const Call& c) { (void)c;   const Value t_48345 = c.fn->held_()[0]; const Value X_48341 = c.fn->held_()[1]; const Value u_48346 = c.fn->held_()[2];  Value p_48350 = c[0]; 
if (less(t_48345, Value(12.2), 1)) {
(void)({ const Value t92172 = p_48350; ({ const Value t92173[] = {add(X_48341, Value(1.5)), Value(0.0), Value(function(w6383, "", 1, {}, 2))}; invoke(t92172, NM(664), SITE(59160), t92173, uint32_t(3)); }); });
} else {
(void)({ const Value t92174 = p_48350; ({ const Value t92175[] = {X_48341, Value(0.19), Value(function(w6384, "", 1, {u_48346, t_48345}, 2))}; invoke(t92174, NM(664), SITE(59161), t92175, uint32_t(3)); }); });
}
return undefined;
}
// function 181026
Value w6430(const Call& c) { (void)c;     Value p2_48513 = c[0]; 
for (Walk t92424(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t92424.next();) { Value a2_48514 = t92424.now();
(void)({ const Value t92425 = p2_48513; ({ const Value t92426[] = {listed({listed({Value((std::sin(num(a2_48514)) * 0.1)), Value((std::cos(num(a2_48514)) * 0.1))}), listed({Value((std::sin(num(a2_48514)) * 0.19)), Value((std::cos(num(a2_48514)) * 0.19))})}), TX(1877), Value(0.016)}; invoke(t92425, NM(117), SITE(59358), t92426, uint32_t(3)); }); });
}
return undefined;
}
// function 181106
Value w6460(const Call& c) { (void)c;   const Value P15_48596 = c.fn->held_()[0];  Value m3_48613 = c[0]; 
return ({ const Value t92582 = ({ const Value t92580 = m3_48613; !truthy(t92580) ? t92580 : Value(({ Value t92579 = get(m3_48613, NM(7), SITE(59482)); less(t92579, Value((num(get(P15_48596, NM(12), SITE(59483))) - 0.5)), 1); })); }); !truthy(t92582) ? t92582 : Value(({ Value t92581 = get(m3_48613, NM(7), SITE(59484)); less(t92581, add(get(P15_48596, NM(595), SITE(59485)), Value(0.4)), 0); })); });
}
// function 181134
Value w6470(const Call& c) { (void)c;   const Value X_48628 = c.fn->held_()[0]; const double dx_48636 = num(c.fn->held_()[1]); const Value t_48635 = c.fn->held_()[2]; const bool off3_48640 = truthy(c.fn->held_()[3]);  Value p_48643 = c[0]; 
return ({ const Value t92629 = p_48643; ({ const Value t92630[] = {add(X_48628, Value(dx_48636)), Value((-0.04)), Value(function(w6471, "", 1, {t_48635, Value(off3_48640)}, 2))}; invoke(t92629, NM(664), SITE(59516), t92630, uint32_t(3)); }); });
}
// function 181550
Value w6558(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48979 = c.fn->held_()[0]; const Value y_48980 = c.fn->held_()[1]; const double u_48978 = num(c.fn->held_()[2]); const Value t_48977 = c.fn->held_()[3]; const Value f3_48981 = c.fn->held_()[4];  Value p_48983 = c[0]; 
(void)({ const Value t93276[] = {p_48983, x_48979, y_48980, Value((0.5 + (0.5 * u_48978)))}; call(G.caliper_2415, undefined, t93276, uint32_t(4)); });
if (less(t_48977, Value(1.4), 1)) {
for (Walk t93277(listed({Value(0.0), Value(1.0)})); t93277.next();) { Value n3_48984 = t93277.now();
(void)({ const Value t93278 = p_48983; ({ const Value t93279[] = {Value(({ double t93281 = (num(x_48979) - 0.02); (t93281 + ({ double t93280 = (num(n3_48984) * 0.07); (t93280 * num(add(Value(1.0), f3_48981))); })); })), ({ const Value t93282[] = {Value((num(y_48980) - 0.04)), Value(0.0), Value((num(f3_48981) * num(f3_48981)))}; call(G.mix26_6249, undefined, t93282, uint32_t(3)); }), Value(0.045), Value((less(f3_48981, Value(1.0), 0) ? 0.03 : 0.008)), TX(4806), Value(0.6)}; invoke(t93278, NM(61), SITE(59937), t93279, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93283[] = {t_48977, Value(2.0), Value(2.6)}; call(G.on9_6254, undefined, t93283, uint32_t(3)); }))) {
(void)({ const Value t93284 = p_48983; ({ const Value t93285[] = {({ const Value t93286[] = {add(x_48979, Value(0.12)), Value((num(x_48979) - 0.02)), ({ const Value t93287[] = {t_48977, Value(2.0), Value(2.5)}; call(G.S39_6253, undefined, t93287, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93286, uint32_t(3)); }), Value((num(y_48980) - 0.02)), Value(0.04), Value(0.045), TX(4807), Value(0.8)}; invoke(t93284, NM(61), SITE(59938), t93285, uint32_t(6)); }); });
}
return undefined;
}
// function 181684
Value w6592(const Call& c) { (void)c;   const Value X_49097 = c.fn->held_()[0]; const double F6_49095 = num(c.fn->held_()[1]); const Value y_49105 = c.fn->held_()[2]; const bool engine3_49096 = truthy(c.fn->held_()[3]); const Value G22_49092 = c.fn->held_()[4]; const double down5_49104 = num(c.fn->held_()[5]); const Value show4_49106 = c.fn->held_()[6]; const Value mx_49100 = c.fn->held_()[7]; const double dir_49101 = num(c.fn->held_()[8]); const bool fresh5_49107 = truthy(c.fn->held_()[9]);  Value p_49110 = c[0]; 
(void)({ const Value t93489 = p_49110; ({ const Value t93490[] = {X_49097, Value(F6_49095), Value(function(w6593, "", 1, {y_49105, Value(F6_49095)}, 2))}; invoke(t93489, NM(664), SITE(60051), t93490, uint32_t(3)); }); });
(void)({ const Value t93491 = p_49110; ({ const Value t93492[] = {X_49097, y_49105, Value(function(w6594, "", 1, {Value(engine3_49096), G22_49092, Value(down5_49104)}, 2))}; invoke(t93491, NM(664), SITE(60052), t93492, uint32_t(3)); }); });
if (truthy(show4_49106)) {
(void)({ const Value t93493 = p_49110; ({ const Value t93494[] = {add(mx_49100, Value((dir_49101 * 0.36))), Value((F6_49095 + 1.46)), Value(function(w6596, "", 1, {Value(fresh5_49107)}, 2)), Value(0.0), Value(1.15)}; invoke(t93493, NM(664), SITE(60053), t93494, uint32_t(5)); }); });
}
return undefined;
}
// function 181880
Value w6642(const Call& c) { (void)c;   const Value id_49282 = c.fn->held_()[0]; const Value q2_49286 = c.fn->held_()[1];  Value l_49288 = c[0]; 
return (equal(element(l_49288, 2.0), id_49282) ? listed({element(l_49288, 0.0), element(l_49288, 1.0), q2_49286}) : l_49288);
}
// at 184496
Value w6723(const Call& c) { (void)c;   const Value G22_49635 = c.fn->held_()[0]; const Value small11_49641 = c.fn->held_()[1]; const Value who3_49642 = c.fn->held_()[2]; const Value a2_49637 = c.fn->held_()[3]; const Value d_49633 = c.fn->held_()[4]; const bool first4_49636 = truthy(c.fn->held_()[5]); const double stop2_49638 = num(c.fn->held_()[6]);  Value t_49645 = c[0]; 
double g_49646 = f6721(t_49645, stop2_49638); Value y_49647 = (less(t_49645, Value(5.0), 1) ? made(SHAPE(1172), {TX(3154), ({ Value t94456 = get(G22_49635, NM(186), SITE(60738)); add(t94456, Value((truthy(small11_49641) ? 0.1 : 0.0))); }), Value(1.0), TX(1236), TX(4898), Value((num(t_49645) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1173), {made(SHAPE(1174), {Value(g_49646), Value((g_49646 / num(get(get(G22_49635, NM(149), SITE(60739)), NM(61), SITE(60740))))), Value((g_49646 / num(get(get(G22_49635, NM(149), SITE(60741)), NM(61), SITE(60742))))), Value(0.0), Value(true), Value((less(t_49645, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_49645, Value(4.1), 0) ? (0.003 * std::sin((num(t_49645) * 90.0))) : 0.0))}), ({ Arr* t94457 = array(2); spread(t94457, (truthy(y_49647) ? listed({y_49647}) : Value(array()))); spread(t94457, ({ const Value t94458 = who3_49642; ({ const Value t94459[] = {Value(function(w6724, "", 2, {a2_49637, t_49645}, 2))}; invoke(t94458, NM(16), SITE(60743), t94459, uint32_t(1)); }); })); Value{t94457}; }), made(SHAPE(1175), {get(d_49633, NM(2090), SITE(60744)), Value((first4_49636 ? 0.06 : (less(t_49645, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 196342
Value w6885(const Call& c) { Globals& G = *now_; (void)c;     Value v_50229 = c[0]; Value n3_50230 = c[1]; 
return ({ const Value t96378 = G.host4_6744; ({ const Value t96379[] = {TX(3009), made(SHAPE(1209), {add(Value(40.0), n3_50230), v_50229})}; invoke(t96378, NM(2528), SITE(62581), t96379, uint32_t(2)); }); });
}
// no 9
Value f6925() { 
return undefined;
}
Value w6925(const Call& c) { (void)c;  return Value(f6925()); }
// function 736
Value w7027(const Call& c) { (void)c;   const Value all6_50657 = c.fn->held_()[0];  Value k_50661 = c[0]; 
return element(all6_50657, k_50661);
}
// function 792
Value w7040(const Call& c) { (void)c;   const Value but_50703 = c.fn->held_()[0];  Value c2_50705 = c[0]; 
return Value(!truthy(({ Value t98448; t98448 = ({ const Value t98449 = but_50703; if (t98449.none()) goto L98447; ({ const Value t98450[] = {element(c2_50705, 0.0)}; invoke(t98449, NM(443), SITE(64806), t98450, uint32_t(1)); }); }); L98447: t98448; })));
}
// sort2 971
Value w7075(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_50835 = c[0]; 
return ({ const Value t98747 = l_50835; ({ const Value t98748[] = {Value(function(w7076, "", 2, {self}, 2))}; invoke(t98747, NM(78), SITE(65017), t98748, uint32_t(1)); }); });
}
// function 1815
Value w7187(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51433 = c.fn->held_()[0];  Value n3_51438 = c[0]; Value i_51439 = c[1]; 
return ({ const Value t100029 = p_51433; ({ Arr* t100030 = array(5); spread(t100030, element(get(self, NM(542), SITE(66077)), i_51439)); t100030->push(Value(18.6)); t100030->push(Value((-125.0))); t100030->push(Value(125.0)); t100030->push(made(SHAPE(1297), {Value(4.0), n3_51438, TX(1913), Value(1.6), TX(5647), Value(7.2), Value(0.56), ((equal(i_51439, Value(0.0)) || equal(i_51439, Value(3.0))) ? TX(5646) : null)})); const Value t100030r = invoke(t100029, NM(461), SITE(66078), t100030->a, uint32_t(t100030->n)); keep(t100030); t100030r; }); });
}
// live 2685
Value w7250(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51224 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1]; const Value water5_51223 = c.fn->held_()[2]; const Value clk2_51218 = c.fn->held_()[3]; const Value U2_51229 = c.fn->held_()[4];  Value p_51905 = c[0]; Value S44_51906 = c[1]; Value D11_51907 = c[2]; Value v_51908 = c[3]; 
Value t_51909 = get(v_51908, NM(174), SITE(66812)); Value I2_51910 = TX(5918); Value O2_51911 = TX(5919); const Value t101284 = listOf(get(self, NM(997), SITE(66813))); Value X_51912 = element(t101284, 0.0); Value Y_51913 = element(t101284, 1.0); Value q2_51914 = TX(5920);
(void)({ const Value t101285 = p_51905; ({ const Value t101286[] = {TX(5491), Value((-80.0)), Value((num(Y_51913) - 7.4)), Value(6.2), I2_51910, made(SHAPE(1326), {Value(1.0), Value(700.0)})}; invoke(t101285, NM(39), SITE(66814), t101286, uint32_t(6)); }); });
(void)({ const Value t101287 = p_51905; ({ const Value t101288[] = {TX(5492), Value(80.0), Value((num(Y_51913) - 7.4)), Value(6.2), I2_51910, made(SHAPE(1326), {Value(1.0), Value(700.0)})}; invoke(t101287, NM(39), SITE(66815), t101288, uint32_t(6)); }); });
for (Walk t101289(listed({listed({Value((-92.0)), ({ const Value t101291[] = {t_51909, D11_51907}; call(fuel2_51224, undefined, t101291, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t101292[] = {({ const Value t101293[] = {t_51909}; call(water5_51223, undefined, t101293, uint32_t(1)); })}; call(clamp64_51220, undefined, t101292, uint32_t(1)); })})})); t101289.next();) { const Value t101290 = listOf(t101289.now()); Value x_51918 = element(t101290, 0.0); Value f3_51919 = element(t101290, 1.0);
{ double i_51920 = 0.0;
for (; (i_51920 < 9.0); (i_51920 = (i_51920 + 1.0))) {
(void)({ const Value t101295 = p_51905; ({ const Value t101296[] = {add(x_51918, Value((i_51920 * 5.8))), Value((num(Y_51913) - 1.4)), Value(4.4), Value(8.0), (({ double t101298 = i_51920; (t101298 < Jround((num(({ const Value t101297[] = {f3_51919}; call(clamp64_51220, undefined, t101297, uint32_t(1)); })) * 9.0))); }) ? I2_51910 : q2_51914)}; invoke(t101295, NM(120), SITE(66816), t101296, uint32_t(5)); }); });
} }
}
(void)({ const Value t101299 = p_51905; ({ const Value t101300[] = {get(v_51908, NM(1110), SITE(66817)), Value((-13.0)), Y_51913, Value(15.0), I2_51910, O2_51911, made(SHAPE(1300), {Value(3.0), Value(36.0)})}; invoke(t101299, NM(2739), SITE(66818), t101300, uint32_t(7)); }); });
(void)({ const Value t101301 = p_51905; ({ const Value t101302[] = {get(v_51908, NM(38), SITE(66819)), Value(20.0), Y_51913, Value(15.0), ({ const Value t101303 = v_51908; ({ const Value t101304[] = {I2_51910, TX(5921)}; invoke(t101303, NM(190), SITE(66820), t101304, uint32_t(2)); }); }), O2_51911, made(SHAPE(1299), {Value(14.0)})}; invoke(t101301, NM(2739), SITE(66821), t101302, uint32_t(7)); }); });
(void)({ const Value t101310 = listed({listed({TX(5833), ({ const Value t101305 = get(v_51908, NM(220), SITE(66822)); !truthy(t101305) ? t101305 : Value(!truthy(get(t_51909, NM(2532), SITE(66823)))); })}), listed({TX(5833), ({ const Value t101308 = ({ const Value t101306 = get(v_51908, NM(220), SITE(66824)); !truthy(t101306) ? t101306 : get(t_51909, NM(2532), SITE(66825)); }); !truthy(t101308) ? t101308 : Value(less(({ const Value t101307 = get(t_51909, NM(2695), SITE(66826)); truthy(t101307) ? t101307 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101309 = get(v_51908, NM(220), SITE(66827)); !truthy(t101309) ? t101309 : Value(!!truthy(get(t_51909, NM(2696), SITE(66828)))); })})}); ({ const Value t101311[] = {Value(function(w7251, "", 2, {p_51905}, 2))}; invoke(t101310, NM(21), SITE(66829), t101311, uint32_t(1)); }); });
(void)({ const Value t101312 = p_51905; ({ const Value t101313[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(834)}; invoke(t101312, NM(349), SITE(66830), t101313, uint32_t(4)); }); });
(void)({ const Value t101314 = p_51905; ({ const Value t101315[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_51908, NM(224), SITE(66831))) ? TX(5589) : TX(5922))}; invoke(t101314, NM(349), SITE(66832), t101315, uint32_t(4)); }); });
const Value t101316 = listOf(get(self, NM(329), SITE(66833))); Value a2_51915 = element(t101316, 0.0); Value b_51916 = element(t101316, 1.0); Value r4_51917 = element(t101316, 2.0);
if (truthy(({ const Value t101317 = get(v_51908, NM(667), SITE(66834)); !truthy(t101317) ? t101317 : Value(!truthy(get(p_51905, NM(2335), SITE(66835)))); }))) {
{
(void)({ const Value t101318 = p_51905; ({ const Value t101319[] = {Value((num(a2_51915) - 19.0)), add(b_51916, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5916), TX(5917)}; invoke(t101318, NM(476), SITE(66836), t101319, uint32_t(7)); }); });
(void)({ const Value t101320 = p_51905; ({ const Value t101321[] = {get(v_51908, NM(1110), SITE(66837)), a2_51915, add(b_51916, Value(43.5)), Value(11.0), I2_51910, O2_51911, made(SHAPE(1300), {Value(3.0), Value(32.0)})}; invoke(t101320, NM(2739), SITE(66838), t101321, uint32_t(7)); }); });
}
}
for (Walk t101322(listed({listed({a2_51915, ({ const Value t101324[] = {Value(((-134.0) + (268.0 * num(f7157(v_51908, Value(280.0), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t101324, uint32_t(1)); }), Value((num(r4_51917) - 5.0))}), listed({Value((-76.0)), ({ const Value t101325 = p_51905; ({ const Value t101326[] = {S44_51906, get(v_51908, NM(0), SITE(66839))}; invoke(t101325, NM(1502), SITE(66840), t101326, uint32_t(2)); }); }), Value(59.0)})})); t101322.next();) { const Value t101323 = listOf(t101322.now()); Value x_51924 = element(t101323, 0.0); Value w_51925 = element(t101323, 1.0); Value n3_51926 = element(t101323, 2.0);
{
(void)({ const Value t101327 = p_51905; ({ const Value t101328[] = {x_51924, Value((-12.0)), w_51925, TX(5537), n3_51926, Value(3.8), TX(5923), Value(12.0)}; invoke(t101327, NM(1512), SITE(66841), t101328, uint32_t(8)); }); });
(void)({ const Value t101329 = p_51905; ({ const Value t101330[] = {x_51924, Value((-12.0)), Value(8.6), TX(5539)}; invoke(t101329, NM(349), SITE(66842), t101330, uint32_t(4)); }); });
(void)({ const Value t101331 = p_51905; ({ const Value t101332[] = {x_51924, Value((-12.0)), Value(8.6), Value(0.8), TX(5924)}; invoke(t101331, NM(48), SITE(66843), t101332, uint32_t(5)); }); });
}
}
return undefined;
}
// path 4666
Value w7383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52831 = c[0]; Value t103306 = c[1]; if (t103306.undef()) t103306 = Value(0.0); Value r4_52832 = t103306; 
Value x_52833 = get(self, NM(7), SITE(68022)); double n3_52834 = (num(lengthOf(q2_52831, SITE(68023))) / 2.0);
(void)({ const Value t103307 = x_52833; invoke(t103307, NM(119), SITE(68024), nullptr, uint32_t(0)); });
if (!truthy(r4_52832)) {
{
{ double i_52835 = 0.0;
for (; (i_52835 < n3_52834); (i_52835 = (i_52835 + 1.0))) {
(void)({ const Value t103309 = x_52833; ({ const Value t103310[] = {element(q2_52831, (i_52835 * 2.0)), element(q2_52831, ((i_52835 * 2.0) + 1.0))}; invoke(t103309, NM(276), SITE(68025), t103310, uint32_t(2)); }); });
} }
(void)({ const Value t103311 = x_52833; invoke(t103311, NM(277), SITE(68026), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103312 = x_52833; ({ const Value t103313[] = {Value((num(({ Value t103314 = element(q2_52831, 0.0); add(t103314, element(q2_52831, ((n3_52834 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t103315 = element(q2_52831, 1.0); add(t103315, element(q2_52831, ((n3_52834 * 2.0) - 1.0))); })) / 2.0))}; invoke(t103312, NM(326), SITE(68027), t103313, uint32_t(2)); }); });
{ double i_52836 = 0.0;
for (; (i_52836 < n3_52834); (i_52836 = (i_52836 + 1.0))) {
{
double j_52837 = Jmod((i_52836 + 1.0), n3_52834);
(void)({ const Value t103317 = x_52833; ({ const Value t103318[] = {element(q2_52831, (i_52836 * 2.0)), element(q2_52831, ((i_52836 * 2.0) + 1.0)), Value((num(({ Value t103319 = element(q2_52831, (i_52836 * 2.0)); add(t103319, element(q2_52831, (j_52837 * 2.0))); })) / 2.0)), Value((num(({ Value t103320 = element(q2_52831, ((i_52836 * 2.0) + 1.0)); add(t103320, element(q2_52831, ((j_52837 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t103321 = global(NM(122), SITE(68028)); ({ const Value t103322[] = {r4_52832}; invoke(t103321, NM(785), SITE(68029), t103322, uint32_t(1)); }); })) ? element(r4_52832, i_52836) : r4_52832)}; invoke(t103317, NM(2752), SITE(68030), t103318, uint32_t(5)); }); });
}
} }
(void)({ const Value t103323 = x_52833; invoke(t103323, NM(277), SITE(68031), nullptr, uint32_t(0)); });
return undefined;
}
// T 6424
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53707 = c[0]; 
return Value(({ double t105923 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t105922 = Jmin(1.0, (num(f3_53707) * 1.12)); (t105922 * G.PI_134); }) / 2.0)), 1.6))); (t105923 + ((10.0 * Jmax(0.0, (num(f3_53707) - 0.86))) * 7.0)); }));
}
// cell 6471
Value w7564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53736 = c[0]; Value m3_53737 = c[1]; Value f3_53738 = c[2]; Value c2_53739 = c[3]; Value t105994 = c[4]; if (t105994.undef()) t105994 = Value(26.0); Value n3_53740 = t105994; 
const Value t105997 = listOf(({ const Value t105995 = self; ({ const Value t105996[] = {m3_53737, f3_53738}; invoke(t105995, NM(876), SITE(69748), t105996, uint32_t(2)); }); })); Value x_53741 = element(t105997, 0.0); Value y_53742 = element(t105997, 1.0); Value w_53743 = ({ const Value t105998[] = {Value(20.0), Value(9.0), f3_53738}; call(G.mix_138, undefined, t105998, uint32_t(3)); }); double h4_53744 = ((100.0 / num(n3_53740)) * 0.74);
(void)({ const Value t105999 = p_53736; ({ const Value t106000[] = {listed({Value((num(x_53741) - ({ double t106001 = (num(w_53743) / 2.0); (t106001 * (less(m3_53737, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_53742, Value((h4_53744 / 2.0))), add(x_53741, Value((num(w_53743) / 2.0))), add(y_53742, Value((h4_53744 / 2.0))), Value(({ Value t106002 = add(x_53741, Value((num(w_53743) / 2.0))); (num(t106002) - ((num(m3_53737) * h4_53744) * 0.6)); })), Value((num(y_53742) - (h4_53744 / 2.0))), Value(({ double t106003 = (num(x_53741) - (num(w_53743) / 2.0)); (t106003 - ((num(m3_53737) * h4_53744) * 0.6)); })), Value((num(y_53742) - (h4_53744 / 2.0)))})}; invoke(t105999, NM(314), SITE(69749), t106000, uint32_t(1)); }); });
(void)({ const Value t106004 = c2_53739; set(get(p_53736, NM(7), SITE(69750)), NM(27), t106004, SITE(69751)); t106004; });
(void)({ const Value t106005 = get(p_53736, NM(7), SITE(69752)); invoke(t106005, NM(204), SITE(69753), nullptr, uint32_t(0)); });
return undefined;
}
// back 6804
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value p_53904 = c[0]; Value S44_53905 = c[1]; 
Value x_53906 = get(p_53904, NM(7), SITE(70093));
(void)({ const Value t106486 = x_53906; invoke(t106486, NM(119), SITE(70094), nullptr, uint32_t(0)); });
(void)({ const Value t106487 = x_53906; ({ const Value t106488[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106487, NM(324), SITE(70095), t106488, uint32_t(7)); }); });
(void)({ const Value t106491 = ({ const Value t106489 = p_53904; ({ const Value t106490[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5957), TX(5519)}; invoke(t106489, NM(335), SITE(70096), t106490, uint32_t(6)); }); }); set(x_53906, NM(27), t106491, SITE(70097)); t106491; });
(void)({ const Value t106492 = x_53906; invoke(t106492, NM(204), SITE(70098), nullptr, uint32_t(0)); });
(void)({ const Value t106493 = TX(6215); set(x_53906, NM(289), t106493, SITE(70099)); t106493; });
(void)({ const double t106494 = 1.4; set(x_53906, NM(290), Value(t106494), SITE(70100)); t106494; });
(void)({ const Value t106495 = x_53906; invoke(t106495, NM(291), SITE(70101), nullptr, uint32_t(0)); });
(void)({ const Value t106496 = x_53906; invoke(t106496, NM(119), SITE(70102), nullptr, uint32_t(0)); });
(void)({ const Value t106497 = x_53906; ({ const Value t106498[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106497, NM(324), SITE(70103), t106498, uint32_t(7)); }); });
(void)({ const Value t106499 = TX(5799); set(x_53906, NM(27), t106499, SITE(70104)); t106499; });
(void)({ const Value t106500 = x_53906; invoke(t106500, NM(204), SITE(70105), nullptr, uint32_t(0)); });
for (Walk t106501(listed({Value((-1.0)), Value(1.0)})); t106501.next();) { Value m3_53907 = t106501.now();
{
(void)({ const Value t106502 = p_53904; ({ const Value t106503[] = {Value(((num(m3_53907) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6670), TX(5883), Value(1.2)}; invoke(t106502, NM(476), SITE(70106), t106503, uint32_t(8)); }); });
{ double i_53908 = 0.0;
for (; (i_53908 < 3.0); (i_53908 = (i_53908 + 1.0))) {
(void)({ const Value t106505 = p_53904; ({ const Value t106506[] = {Value(((num(m3_53907) * 146.0) - 8.0)), Value(((-34.0) + (i_53908 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_53908 == 1.0) ? TX(6671) : TX(4018))}; invoke(t106505, NM(476), SITE(70107), t106506, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t106507 = p_53904; ({ const Value t106508[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5517)}; invoke(t106507, NM(349), SITE(70108), t106508, uint32_t(4)); }); });
(void)({ const Value t106509 = p_53904; ({ const Value t106510[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t106511 = p_53904; ({ const Value t106512[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t106511, NM(312), SITE(70109), t106512, uint32_t(3)); }); })}; invoke(t106509, NM(48), SITE(70110), t106510, uint32_t(5)); }); });
(void)({ const Value t106513 = p_53904; ({ const Value t106514[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5517)}; invoke(t106513, NM(349), SITE(70111), t106514, uint32_t(4)); }); });
(void)({ const Value t106515 = p_53904; ({ const Value t106516[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t106517 = p_53904; ({ const Value t106518[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t106517, NM(312), SITE(70112), t106518, uint32_t(3)); }); })}; invoke(t106515, NM(48), SITE(70113), t106516, uint32_t(5)); }); });
(void)({ const Value t106519 = p_53904; ({ const Value t106520[] = {add(TX(5628), get(S44_53905, NM(2735), SITE(70114))), Value((-50.0)), Value(45.0), Value(7.4), TX(6672)}; invoke(t106519, NM(440), SITE(70115), t106520, uint32_t(5)); }); });
return undefined;
}
// face7 8163
Value w7759(const Call& c) { (void)c;   const Value x_54597 = c.fn->held_()[0]; const Value X_54617 = c.fn->held_()[1]; const Value Y_54618 = c.fn->held_()[2]; const Value r4_54619 = c.fn->held_()[3]; const Value ink2_54606 = c.fn->held_()[4]; const Value F6_54622 = c.fn->held_()[5]; const Value tone3_54598 = c.fn->held_()[6]; const Value glow4_54599 = c.fn->held_()[7];  Value a2_54624 = c[0]; Value b_54625 = c[1]; 
Value g_54626 = ({ const Value t108106 = x_54597; ({ const Value t108107[] = {X_54617, Value((num(Y_54618) - (num(r4_54619) * 0.3))), Value((num(r4_54619) * 0.1)), X_54617, Y_54618, r4_54619}; invoke(t108106, NM(44), SITE(71717), t108107, uint32_t(6)); }); });
(void)({ const Value t108108 = g_54626; ({ const Value t108109[] = {Value(0.0), f7758(a2_54624, ({ Value t108111; t108111 = ({ const Value t108112 = F6_54622; if (t108112.none()) goto L108110; element(t108112, 0.0); }); L108110: t108111; }), undefined, tone3_54598, glow4_54599)}; invoke(t108108, NM(45), SITE(71718), t108109, uint32_t(2)); }); });
(void)({ const Value t108113 = g_54626; ({ const Value t108114[] = {Value(1.0), f7758(b_54625, ({ Value t108116; t108116 = ({ const Value t108117 = F6_54622; if (t108117.none()) goto L108115; element(t108117, 1.0); }); L108115: t108116; }), undefined, tone3_54598, glow4_54599)}; invoke(t108113, NM(45), SITE(71719), t108114, uint32_t(2)); }); });
return g_54626;
}
// function 8498
Value w7790(const Call& c) { (void)c;     Value d_54858 = c[0]; 
return ({ Value t108680 = ({ const Value t108678 = d_54858; invoke(t108678, NM(1381), SITE(72251), nullptr, uint32_t(0)); }); add(t108680, Value((num(({ const Value t108679 = d_54858; invoke(t108679, NM(1382), SITE(72252), nullptr, uint32_t(0)); })) / 60.0))); });
}
// show 8552
Value w7792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54870 = c[0]; Value what_54871 = c[1]; Value x_54872 = c[2]; Value y_54873 = c[3]; Value h4_54874 = c[4]; Value col_54875 = c[5]; 
if (({ double t108687 = (num(h4_54874) * num(get(p_54870, NM(2775), SITE(72272)))); (t108687 < (G.LEAST2_197 * 0.98)); })) {
return undefined;
}
Value s2_54876 = (equal(what_54871, TX(5441)) ? ({ const Value t108688 = self; invoke(t108688, NM(2212), SITE(72273), nullptr, uint32_t(0)); }) : ({ const Value t108689 = self; invoke(t108689, NM(2591), SITE(72274), nullptr, uint32_t(0)); })); double w_54877 = (num(h4_54874) * 0.74); Value o_54878 = made(SHAPE(1368), {Value(0.06)});
if (equal(what_54871, TX(5441))) {
{
(void)({ const Value t108690 = p_54870; ({ const Value t108691[] = {({ const Value t108692 = s2_54876; ({ const Value t108693[] = {Value(0.0), Value((-2.0))}; invoke(t108692, NM(74), SITE(72275), t108693, uint32_t(2)); }); }), Value((num(x_54872) - (w_54877 * 0.3))), y_54873, h4_54874, col_54875, Value(0.0), ({ Obj* t108694 = object(2); copyInto(t108694, o_54878); t108694->put(NM(265), Value(1.0)); Value{t108694}; })}; invoke(t108690, NM(2739), SITE(72276), t108691, uint32_t(7)); }); });
(void)({ const Value t108695 = p_54870; ({ const Value t108696[] = {({ const Value t108697 = s2_54876; ({ const Value t108698[] = {Value((-2.0))}; invoke(t108697, NM(74), SITE(72277), t108698, uint32_t(1)); }); }), add(x_54872, Value((w_54877 * 0.3))), y_54873, h4_54874, col_54875, Value(0.0), ({ Obj* t108699 = object(2); copyInto(t108699, o_54878); t108699->put(NM(265), Value((-1.0))); Value{t108699}; })}; invoke(t108695, NM(2739), SITE(72278), t108696, uint32_t(7)); }); });
for (Walk t108700(listed({Value((-1.0)), Value(1.0)})); t108700.next();) { Value m3_54882 = t108700.now();
(void)({ const Value t108701 = p_54870; ({ const Value t108702[] = {x_54872, add(y_54873, Value(((num(m3_54882) * num(h4_54874)) * 0.2))), Value((num(h4_54874) * 0.08)), col_54875}; invoke(t108701, NM(349), SITE(72279), t108702, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t108705 = listOf(({ const Value t108703 = s2_54876; ({ const Value t108704[] = {TX(2883)}; invoke(t108703, NM(20), SITE(72280), t108704, uint32_t(1)); }); })); Value a2_54879 = element(t108705, 0.0); Value b_54880 = element(t108705, 1.0); double all6_54881 = (num(({ Value t108706 = lengthOf(a2_54879, SITE(72281)); add(t108706, Value((truthy(b_54880) ? 1.0 : 0.0))); })) * w_54877);
(void)({ const Value t108707 = p_54870; ({ const Value t108708[] = {a2_54879, Value(({ Value t108709 = add(x_54872, Value((all6_54881 / 2.0))); (num(t108709) - (truthy(b_54880) ? (w_54877 * 1.15) : 0.0)); })), y_54873, h4_54874, col_54875, Value(0.0), ({ Obj* t108710 = object(2); copyInto(t108710, o_54878); t108710->put(NM(265), Value(1.0)); Value{t108710}; })}; invoke(t108707, NM(2739), SITE(72282), t108708, uint32_t(7)); }); });
if (truthy(b_54880)) {
{
(void)({ const Value t108711 = p_54870; ({ const Value t108712[] = {b_54880, Value((num(add(x_54872, Value((all6_54881 / 2.0)))) - (w_54877 * 0.8))), y_54873, h4_54874, col_54875, Value(0.0), ({ Obj* t108713 = object(2); copyInto(t108713, o_54878); t108713->put(NM(265), Value((-1.0))); Value{t108713}; })}; invoke(t108711, NM(2739), SITE(72283), t108712, uint32_t(7)); }); });
(void)({ const Value t108714 = p_54870; ({ const Value t108715[] = {Value((num(add(x_54872, Value((all6_54881 / 2.0)))) - (w_54877 * 0.96))), add(y_54873, Value((num(h4_54874) * 0.45))), Value((num(h4_54874) * 0.09)), col_54875}; invoke(t108714, NM(349), SITE(72284), t108715, uint32_t(4)); }); });
}
}
return undefined;
}
// turn 8668
Value w7818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_54917 = c[0]; 
(void)({ const bool t108862 = (!!truthy(on14_54917) && !!truthy(get(self, NM(474), SITE(72429)))); set(self, NM(220), Value(t108862), SITE(72430)); t108862; });
{ try {
(void)({ Value t108865; t108865 = ({ const Value t108866 = get(self, NM(288), SITE(72431)); if (t108866.none()) goto L108864; ({ const Value t108867[] = {made(SHAPE(612), {Value(!!truthy(on14_54917))})}; invoke(t108866, NM(2805), SITE(72432), t108867, uint32_t(1)); }); }); L108864: t108865; });
}
 catch (Thrown& t108863) { (void)t108863; 
} }
if (!truthy(get(self, NM(220), SITE(72433)))) {
{
(void)({ const double t108868 = 0.0; set(get(self, NM(855), SITE(72434)), NM(82), Value(t108868), SITE(72435)); t108868; });
(void)({ const Value t108869 = self; invoke(t108869, NM(530), SITE(72436), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// box 9088
Value w7878(const Call& c) { (void)c;     Value L5_55124 = c[0]; 
double a2_55125 = 9.0; double b_55126 = (-9.0); double d_55127 = 9.0; double e_55128 = (-9.0);
for (Walk t109434(L5_55124); t109434.next();) { Value l_55129 = t109434.now();
for (Walk t109435(l_55129); t109435.next();) { const Value t109436 = listOf(t109435.now()); Value x_55130 = element(t109436, 0.0); Value y_55131 = element(t109436, 1.0);
{
(void)(a2_55125 = Jmin(a2_55125, num(x_55130)));
(void)(b_55126 = Jmax(b_55126, num(x_55130)));
(void)(d_55127 = Jmin(d_55127, num(y_55131)));
(void)(e_55128 = Jmax(e_55128, num(y_55131)));
}
}
}
return listed({Value(a2_55125), Value(b_55126), Value(d_55127), Value(e_55128)});
}
// step 9769
Value w7913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55239 = c[0]; Value dt_55240 = c[1]; Value t109631 = c[2]; if (t109631.undef()) t109631 = Value(object()); Value o_55241 = t109631; 
if ((less(dt_55240, Value(0.004), 1) && less(dt_55240, Value(0.2), 0))) {
(void)({ const Value t109636 = ({ Value t109635 = ({ const Value t109632 = get(self, NM(1164), SITE(73012)); truthy(t109632) ? t109632 : Value((1.0 / 60.0)); }); add(t109635, Value((({ Value t109634 = dt_55240; (num(t109634) - num(({ const Value t109633 = get(self, NM(1164), SITE(73013)); truthy(t109633) ? t109633 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1164), t109636, SITE(73014)); t109636; });
}
(void)({ const Value t109637 = t_55239; set(self, NM(174), t109637, SITE(73015)); t109637; });
(void)(dt_55240 = ({ const Value t109638[] = {dt_55240, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109638, uint32_t(3)); }));
Value vel_55242 = ({ const Value t109640 = get(t_55239, NM(1519), SITE(73016)); !t109640.none() ? t109640 : Value((num(({ const Value t109639 = get(t_55239, NM(1991), SITE(73017)); truthy(t109639) ? t109639 : Value(0.0); })) / 3.6)); }); Value want_55243 = ({ const Value t109642 = ({ Value t109641 = G.HOW_330; element(t109641, get(G.set_325, NM(2858), SITE(73018))); }); !t109642.none() ? t109642 : Value(1.0); }); double q2_55244 = (equal(get(self, NM(2583), SITE(73021)), null) ? 0.0 : ({ Value t109643 = get(t_55239, NM(174), SITE(73019)); (num(t109643) - num(get(self, NM(2583), SITE(73020)))); })); bool fresh5_55245 = (((equal(get(self, NM(2583), SITE(73022)), null) || (q2_55244 < 0.0)) || (q2_55244 > 2.5)) || (std::fabs((num(vel_55242) - num(get(self, NM(429), SITE(73023))))) > ((60.0 * Jmax(q2_55244, 0.02)) + 4.0)));
(void)({ const Value t109644 = get(t_55239, NM(174), SITE(73024)); set(self, NM(2583), t109644, SITE(73025)); t109644; });
if ((equal(get(self, NM(152), SITE(73026)), null) || fresh5_55245)) {
(void)({ const Value t109645 = want_55243; set(self, NM(152), t109645, SITE(73027)); t109645; });
} else {
{
(void)({ const Value t109646 = self; const Value t109648 = get(t109646, NM(152), SITE(73028)); const Value t109649 = add(t109648, Value(({ double t109650 = (num(want_55243) - num(get(self, NM(152), SITE(73029)))); (t109650 * (1.0 - std::exp(((-num(dt_55240)) * 3.0)))); }))); set(t109646, NM(152), t109649, SITE(73030)); t109649; });
if ((std::fabs((num(get(self, NM(152), SITE(73031))) - num(want_55243))) < 0.004)) {
(void)({ const Value t109651 = want_55243; set(self, NM(152), t109651, SITE(73032)); t109651; });
}
}
}
Value k_55246 = get(self, NM(152), SITE(73033));
if (!truthy(k_55246)) {
{
(void)({ const Value t109652 = vel_55242; set(self, NM(429), t109652, SITE(73034)); t109652; });
Value l_55276 = get(self, NM(2583), SITE(73035));
(void)({ const Value t109653 = self; invoke(t109653, NM(2859), SITE(73036), nullptr, uint32_t(0)); });
(void)({ const Value t109654 = l_55276; set(self, NM(2583), t109654, SITE(73037)); t109654; });
(void)({ const Value t109655 = vel_55242; set(self, NM(296), t109655, SITE(73038)); t109655; });
return self;
}
}
(void)({ const bool t109656 = true; set(self, NM(220), Value(t109656), SITE(73039)); t109656; });
Value a2_55247 = (fresh5_55245 ? Value(0.0) : ((q2_55244 > 0.0001) ? ({ const Value t109657[] = {Value(({ double t109658 = ((num(vel_55242) - num(get(self, NM(429), SITE(73040)))) / q2_55244); (t109658 / G.G_317); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t109657, uint32_t(3)); }) : ({ const Value t109659 = get(self, NM(60), SITE(73041)); truthy(t109659) ? t109659 : Value(0.0); }))); double v_55248 = std::fabs(num(vel_55242)); double dir_55249 = (less(vel_55242, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t109660 = vel_55242; set(self, NM(429), t109660, SITE(73042)); t109660; });
(void)({ const Value t109661 = a2_55247; set(self, NM(60), t109661, SITE(73043)); t109661; });
(void)({ const Value t109662 = vel_55242; set(self, NM(296), t109662, SITE(73044)); t109662; });
const Value t109663 = self; needObject(t109663); Value P15_55250 = get(t109663, NM(876), SITE(73045)); Value B14_55251 = get(t109663, NM(365), SITE(73046)); Value L5_55252 = get(t109663, NM(207), SITE(73047)); Value N8_55253 = get(t109663, NM(529), SITE(73048)); Value S44_55254 = get(t109663, NM(846), SITE(73049));
double wheel6_55255 = (num(({ const Value t109664 = get(t_55239, NM(2774), SITE(73050)); truthy(t109664) ? t109664 : Value(0.0); })) / 3.6); Value turn8_55256 = ({ const Value t109665[] = {Value((((wheel6_55255 - v_55248) - 0.8) / (3.0 + (v_55248 * 0.25))))}; call(G.clamp4_264, undefined, t109665, uint32_t(1)); });
(void)({ const Value t109666 = self; const Value t109668 = get(t109666, NM(412), SITE(73051)); const Value t109669 = add(t109668, Value(({ double t109670 = (num(turn8_55256) - num(get(self, NM(412), SITE(73052)))); (t109670 * (1.0 - std::exp(((-num(dt_55240)) * 7.0)))); }))); set(t109666, NM(412), t109669, SITE(73053)); t109669; });
bool wrecked2_55257 = (equal(get(t_55239, NM(1912), SITE(73054)), Value(5.0)) && less(get(t_55239, NM(1911), SITE(73055)), Value(0.0), 1));
double nos_55258 = (less(({ const Value t109671 = get(t_55239, NM(2289), SITE(73056)); truthy(t109671) ? t109671 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_55259 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_55247))))); double way4_55260 = (wrecked2_55257 ? 0.0 : ({ Value t109673 = ({ const Value t109672[] = {a2_55247}; call(G.place_335, undefined, t109672, uint32_t(1)); }); (num(t109673) * (1.0 - (0.6 * num(get(self, NM(412), SITE(73057)))))); }));
if (fresh5_55245) {
{
(void)({ const double t109679 = ({ const double t109678 = ({ const double t109677 = ({ const double t109676 = ({ const double t109675 = ({ const double t109674 = 0.0; set(S44_55254, NM(296), Value(t109674), SITE(73058)); t109674; }); set(N8_55253, NM(296), Value(t109675), SITE(73059)); t109675; }); set(L5_55252, NM(296), Value(t109676), SITE(73060)); t109676; }); set(B14_55251, NM(296), Value(t109677), SITE(73061)); t109677; }); set(P15_55250, NM(296), Value(t109678), SITE(73062)); t109678; }); set(P15_55250, NM(7), Value(t109679), SITE(73063)); t109679; });
(void)({ const double t109681 = ({ const double t109680 = nos_55258; set(S44_55254, NM(7), Value(t109680), SITE(73064)); t109680; }); set(N8_55253, NM(7), Value(t109681), SITE(73065)); t109681; });
(void)({ const Value t109682 = turn8_55256; set(self, NM(412), t109682, SITE(73066)); t109682; });
(void)({ const double t109683 = 9.0; set(self, NM(1236), Value(t109683), SITE(73067)); t109683; });
(void)({ const Value t109684 = get(o_55241, NM(590), SITE(73068)); set(self, NM(590), t109684, SITE(73069)); t109684; });
(void)({ const double t109685 = 0.0; set(get(self, NM(117), SITE(73070)), NM(82), Value(t109685), SITE(73071)); t109685; });
}
}
(void)({ const Value t109686[] = {P15_55250, Value(way4_55260), Value(w_55259), dt_55240}; call(G.spring_334, undefined, t109686, uint32_t(4)); });
(void)({ const Value t109687[] = {N8_55253, Value(nos_55258), Value(7.0), dt_55240}; call(G.spring_334, undefined, t109687, uint32_t(4)); });
(void)({ const Value t109688[] = {S44_55254, Value(nos_55258), Value(1.3), dt_55240}; call(G.spring_334, undefined, t109688, uint32_t(4)); });
(void)({ const Value t109691 = ({ const Value t109689[] = {Value(({ Value t109690 = get(N8_55253, NM(7), SITE(73072)); (num(t109690) - num(get(S44_55254, NM(7), SITE(73073)))); }))}; call(G.clamp4_264, undefined, t109689, uint32_t(1)); }); set(self, NM(2), t109691, SITE(73074)); t109691; });
Value fast_55261 = ({ const Value t109692[] = {Value(v_55248), Value(14.0), Value(76.0)}; call(G.ease_267, undefined, t109692, uint32_t(3)); }); double ahead3_55262 = (equal(get(o_55241, NM(1134), SITE(73075)), Value(false)) ? 0.0 : 1.0); double to2_55263 = ({ double t109694 = (3.6 * num(fast_55261)); (t109694 - (1.6 * (1.0 - num(({ const Value t109693[] = {Value(v_55248), Value(0.5), Value(14.0)}; call(G.ease_267, undefined, t109693, uint32_t(3)); }))))); }); double lead_55264 = ((((-0.06) * num(fast_55261)) * dir_55249) * ahead3_55262);
if (fresh5_55245) {
{
(void)({ const double t109695 = to2_55263; set(B14_55251, NM(7), Value(t109695), SITE(73076)); t109695; });
(void)({ const double t109696 = lead_55264; set(L5_55252, NM(7), Value(t109696), SITE(73077)); t109696; });
}
}
(void)({ const Value t109697[] = {B14_55251, Value(to2_55263), Value(1.6), dt_55240}; call(G.spring_334, undefined, t109697, uint32_t(4)); });
(void)({ const Value t109698[] = {L5_55252, Value(lead_55264), Value(1.1), dt_55240}; call(G.spring_334, undefined, t109698, uint32_t(4)); });
(void)({ const double t109700 = (num(({ Value t109699 = get(B14_55251, NM(7), SITE(73078)); add(t109699, Value((2.2 * num(get(N8_55253, NM(7), SITE(73079)))))); })) * num(k_55246)); set(self, NM(158), Value(t109700), SITE(73080)); t109700; });
(void)({ const double t109701 = (30.0 / num(add(Value(30.0), get(self, NM(158), SITE(73081))))); set(self, NM(57), Value(t109701), SITE(73082)); t109701; });
Value at19_55265 = ({ const Value t109702 = get(o_55241, NM(81), SITE(73083)); !t109702.none() ? t109702 : Value(0.34); }); double low9_55266 = ({ double t109704 = G.LOW_331; Jmax(t109704, Jmin(num(at19_55265), num(add(({ const Value t109703 = get(o_55241, NM(148), SITE(73084)); truthy(t109703) ? t109703 : Value(0.0); }), Value(0.02))))); }); double high4_55267 = Jmax(num(at19_55265), ({ double t109706 = G.HIGH_332; Jmin(t109706, (1.0 - num(({ const Value t109705 = get(o_55241, NM(149), SITE(73085)); truthy(t109705) ? t109705 : Value(0.0); })))); }));
Value x_55268 = add(at19_55265, Value((num(({ Value t109708 = ({ Value t109707 = get(P15_55250, NM(7), SITE(73086)); add(t109707, get(L5_55252, NM(7), SITE(73087))); }); add(t109708, Value((0.035 * num(get(self, NM(2), SITE(73088)))))); })) * num(k_55246))));
double soft9_55269 = 0.05;
if (less(x_55268, Value((low9_55266 + soft9_55269)), 0)) {
(void)(x_55268 = Value((low9_55266 + (soft9_55269 * std::exp((((num(x_55268) - low9_55266) - soft9_55269) / soft9_55269))))));
}
if (less(x_55268, Value((high4_55267 - soft9_55269)), 1)) {
(void)(x_55268 = Value((high4_55267 - (soft9_55269 * std::exp((((high4_55267 - soft9_55269) - num(x_55268)) / soft9_55269))))));
}
double near15_55270 = ((less(at19_55265, Value((low9_55266 + soft9_55269)), 0) || less(at19_55265, Value((high4_55267 - soft9_55269)), 1)) ? 0.0 : (num(x_55268) - num(at19_55265)));
(void)({ const Value t109713 = (fresh5_55245 ? Value(near15_55270) : ({ Value t109712 = get(self, NM(124), SITE(73089)); add(t109712, ({ const Value t109709[] = {Value((near15_55270 - num(get(self, NM(124), SITE(73090))))), Value(({ double t109710 = (-G.MOST2_333); (t109710 * num(dt_55240)); })), Value(({ double t109711 = G.MOST2_333; (t109711 * num(dt_55240)); }))}; call(G.clamp4_264, undefined, t109709, uint32_t(3)); })); })); set(self, NM(124), t109713, SITE(73091)); t109713; });
(void)({ const Value t109714 = self; const Value t109716 = get(t109714, NM(2861), SITE(73092)); const Value t109717 = add(t109716, Value(({ Value t109718 = dt_55240; (num(t109718) * (8.0 + (5.0 * num(fast_55261)))); }))); set(t109714, NM(2861), t109717, SITE(73093)); t109717; });
Value rough_55271 = ({ const Value t109719 = get(o_55241, NM(92), SITE(73094)); !t109719.none() ? t109719 : Value(0.2); }); Value sh4_55272 = (truthy(({ const Value t109720[] = {TX(1564)}; call(G.lively_327, undefined, t109720, uint32_t(1)); })) ? k_55246 : Value(0.0)); double amp_55273 = ({ double t109732 = ({ double t109727 = ({ double t109723 = ({ double t109722 = (1.5 * num(sh4_55272)); (t109722 * num(({ const Value t109721[] = {Value(v_55248), Value((46.0 - (14.0 * num(rough_55271)))), Value(86.0)}; call(G.ease_267, undefined, t109721, uint32_t(3)); }))); }); (t109723 * (0.55 + (0.75 * num(rough_55271)))); }); (t109727 + ({ double t109726 = ({ double t109724 = (0.5 * num(sh4_55272)); (t109724 * num(get(N8_55253, NM(7), SITE(73095)))); }); (t109726 * num(({ const Value t109725[] = {Value(v_55248), Value(5.0), Value(30.0)}; call(G.ease_267, undefined, t109725, uint32_t(3)); }))); })); }); (t109732 + ({ double t109731 = ({ double t109729 = (1.7 * num(sh4_55272)); (t109729 * num(({ const Value t109728 = get(o_55241, NM(640), SITE(73096)); truthy(t109728) ? t109728 : Value(0.0); }))); }); (t109731 * num(({ const Value t109730[] = {Value(v_55248), Value(3.0), Value(22.0)}; call(G.ease_267, undefined, t109730, uint32_t(3)); }))); })); });
if (({ Value t109733 = get(o_55241, NM(590), SITE(73097)); !equal(t109733, get(self, NM(590), SITE(73098))); })) {
{
(void)({ const Value t109734 = get(o_55241, NM(590), SITE(73099)); set(self, NM(590), t109734, SITE(73100)); t109734; });
if ((v_55248 > 12.0)) {
(void)({ const Value t109735 = self; ({ const Value t109736[] = {Value(1.1)}; invoke(t109735, NM(1070), SITE(73101), t109736, uint32_t(1)); }); });
}
}
}
(void)({ const Value t109737 = self; const Value t109739 = get(t109737, NM(1236), SITE(73102)); const Value t109740 = add(t109739, dt_55240); set(t109737, NM(1236), t109740, SITE(73103)); t109740; });
double kn_55274 = (truthy(({ const Value t109744 = sh4_55272; !truthy(t109744) ? t109744 : Value(less(get(self, NM(1236), SITE(73107)), Value(0.3), 0)); })) ? ({ double t109743 = ({ double t109742 = (num(get(self, NM(2860), SITE(73104))) * num(sh4_55272)); (t109742 * std::sin(({ double t109741 = (G.TAU5_316 * 7.0); (t109741 * num(get(self, NM(1236), SITE(73105)))); }))); }); (t109743 * std::exp(((-num(get(self, NM(1236), SITE(73106)))) / 0.055))); }) : 0.0);
(void)({ const Value t109747 = ({ const Value t109745[] = {Value((((amp_55273 * num(({ const Value t109746[] = {Value(3.0), Value(1.0), get(self, NM(2861), SITE(73108))}; call(G.noise_269, undefined, t109746, uint32_t(3)); }))) * 1.25) + kn_55274)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t109745, uint32_t(3)); }); set(self, NM(558), t109747, SITE(73109)); t109747; });
(void)({ const double t109749 = (((amp_55273 * 0.5) * num(({ const Value t109748[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2861), SITE(73110))) * 0.9))}; call(G.noise_269, undefined, t109748, uint32_t(3)); }))) - (kn_55274 * 0.4)); set(self, NM(557), Value(t109749), SITE(73111)); t109749; });
double bl_55275 = (truthy(({ const Value t109750[] = {TX(6830)}; call(G.lively_327, undefined, t109750, uint32_t(1)); })) ? Jmin(1.3, num(k_55246)) : 0.0);
(void)({ const double t109755 = (bl_55275 * ({ Value t109754 = ({ const Value t109751[] = {Value(v_55248), Value(48.0), Value(80.0)}; call(G.ease_267, undefined, t109751, uint32_t(3)); }); Jmax(num(t109754), ({ double t109753 = (0.85 * num(get(N8_55253, NM(7), SITE(73112)))); (t109753 * num(({ const Value t109752[] = {Value(v_55248), Value(8.0), Value(25.0)}; call(G.ease_267, undefined, t109752, uint32_t(3)); }))); })); })); set(self, NM(452), Value(t109755), SITE(73113)); t109755; });
(void)({ const double t109757 = (truthy(bl_55275) ? ({ double t109756 = (0.07 * num(k_55246)); (t109756 * (1.0 + (0.7 * num(get(N8_55253, NM(7), SITE(73114)))))); }) : 0.0); set(self, NM(1579), Value(t109757), SITE(73115)); t109757; });
(void)({ const Value t109760 = ({ const Value t109758 = self; ({ const Value t109759[] = {Value(Jmax(v_55248, wheel6_55255)), get(o_55241, NM(61), SITE(73116))}; invoke(t109758, NM(1580), SITE(73117), t109759, uint32_t(2)); }); }); set(self, NM(448), t109760, SITE(73118)); t109760; });
(void)({ const Value t109763 = ({ const Value t109761 = self; ({ const Value t109762[] = {Value(v_55248), get(o_55241, NM(61), SITE(73119))}; invoke(t109761, NM(1580), SITE(73120), t109762, uint32_t(2)); }); }); set(self, NM(723), t109763, SITE(73121)); t109763; });
{ Value i_55277 = lengthOf(get(self, NM(117), SITE(73122)), SITE(73123));
for (; truthy(({ const double t109765 = num(i_55277); i_55277 = Value((t109765 - 1.0)); t109765; })); ) {
{
Value l_55278 = ({ Value t109766 = get(self, NM(117), SITE(73124)); element(t109766, i_55277); });
(void)({ const Value t109767 = l_55278; const Value t109769 = get(t109767, NM(174), SITE(73125)); const Value t109770 = add(t109769, dt_55240); set(t109767, NM(174), t109770, SITE(73126)); t109770; });
(void)({ const Value t109771 = l_55278; const Value t109773 = get(t109771, NM(2863), SITE(73127)); const double t109774 = (num(t109773) * std::exp(((-num(dt_55240)) * 1.5))); set(t109771, NM(2863), Value(t109774), SITE(73128)); t109774; });
(void)({ const Value t109775 = l_55278; const Value t109777 = get(t109775, NM(850), SITE(73129)); const Value t109778 = add(t109777, Value(({ double t109779 = ((-1.6) - num(get(l_55278, NM(850), SITE(73130)))); (t109779 * (1.0 - std::exp(((-num(dt_55240)) * 1.8)))); }))); set(t109775, NM(850), t109778, SITE(73131)); t109778; });
(void)({ const Value t109780 = l_55278; const Value t109782 = get(t109780, NM(477), SITE(73132)); const Value t109783 = add(t109782, Value(({ Value t109784 = get(l_55278, NM(2863), SITE(73133)); (num(t109784) * num(dt_55240)); }))); set(t109780, NM(477), t109783, SITE(73134)); t109783; });
(void)({ const Value t109785 = l_55278; const Value t109787 = get(t109785, NM(542), SITE(73135)); const Value t109788 = add(t109787, Value(({ double t109792 = ({ Value t109789 = get(l_55278, NM(850), SITE(73136)); (num(t109789) * num(dt_55240)); }); (t109792 + ({ double t109791 = (std::sin(num(({ double t109790 = (num(get(l_55278, NM(174), SITE(73137))) * 9.0); add(Value(t109790), get(l_55278, NM(60), SITE(73138))); }))) * 0.6); (t109791 * num(dt_55240)); })); }))); set(t109785, NM(542), t109788, SITE(73139)); t109788; });
(void)({ const Value t109793 = l_55278; const Value t109795 = get(t109793, NM(60), SITE(73140)); const Value t109796 = add(t109795, Value(({ Value t109797 = get(l_55278, NM(4), SITE(73141)); (num(t109797) * num(dt_55240)); }))); set(t109793, NM(60), t109796, SITE(73142)); t109796; });
if ((({ Value t109798 = get(l_55278, NM(174), SITE(73143)); less(t109798, get(l_55278, NM(101), SITE(73144)), 1); }) || (less(get(l_55278, NM(542), SITE(73145)), Value(0.02), 0) && less(get(l_55278, NM(174), SITE(73146)), Value(0.3), 1)))) {
(void)({ const Value t109799 = get(self, NM(117), SITE(73147)); ({ const Value t109800[] = {i_55277, Value(1.0)}; invoke(t109799, NM(526), SITE(73148), t109800, uint32_t(2)); }); });
}
}
} }
return self;
}
// line 9966
Value w7923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55378 = c[0]; Value css12_55379 = c[1]; Value x_55380 = c[2]; Value y_55381 = c[3]; Value l_55382 = c[4]; Value col_55383 = c[5]; Value a2_55384 = c[6]; Value w_55385 = c[7]; 
Value g_55386 = ({ const Value t109947 = c2_55378; ({ const Value t109948[] = {x_55380, Value(0.0), add(x_55380, l_55382), Value(0.0)}; invoke(t109947, NM(301), SITE(73296), t109948, uint32_t(4)); }); });
(void)({ const Value t109949 = g_55386; ({ const Value t109950[] = {Value(0.0), ({ const Value t109951[] = {col_55383, a2_55384}; call(css12_55379, undefined, t109951, uint32_t(2)); })}; invoke(t109949, NM(45), SITE(73297), t109950, uint32_t(2)); }); });
(void)({ const Value t109952 = g_55386; ({ const Value t109953[] = {Value(0.35), ({ const Value t109954[] = {col_55383, Value((num(a2_55384) * 0.42))}; call(css12_55379, undefined, t109954, uint32_t(2)); })}; invoke(t109952, NM(45), SITE(73298), t109953, uint32_t(2)); }); });
(void)({ const Value t109955 = g_55386; ({ const Value t109956[] = {Value(1.0), ({ const Value t109957[] = {col_55383, Value(0.0)}; call(css12_55379, undefined, t109957, uint32_t(2)); })}; invoke(t109955, NM(45), SITE(73299), t109956, uint32_t(2)); }); });
(void)({ const Value t109958 = g_55386; set(c2_55378, NM(27), t109958, SITE(73300)); t109958; });
(void)({ const Value t109959 = c2_55378; invoke(t109959, NM(119), SITE(73301), nullptr, uint32_t(0)); });
(void)({ const Value t109960 = c2_55378; ({ const Value t109961[] = {x_55380, Value((num(y_55381) - (num(w_55385) / 2.0)))}; invoke(t109960, NM(326), SITE(73302), t109961, uint32_t(2)); }); });
(void)({ const Value t109962 = c2_55378; ({ const Value t109963[] = {add(x_55380, l_55382), Value((num(y_55381) - (num(w_55385) * 0.2)))}; invoke(t109962, NM(276), SITE(73303), t109963, uint32_t(2)); }); });
(void)({ const Value t109964 = c2_55378; ({ const Value t109965[] = {add(x_55380, l_55382), add(y_55381, Value((num(w_55385) * 0.2)))}; invoke(t109964, NM(276), SITE(73304), t109965, uint32_t(2)); }); });
(void)({ const Value t109966 = c2_55378; ({ const Value t109967[] = {x_55380, add(y_55381, Value((num(w_55385) / 2.0)))}; invoke(t109966, NM(276), SITE(73305), t109967, uint32_t(2)); }); });
(void)({ const Value t109968 = c2_55378; invoke(t109968, NM(204), SITE(73306), nullptr, uint32_t(0)); });
return undefined;
}
// worn 10601
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     Value i_55769 = c[0]; 
return ({ const Value t110650[] = {i_55769, ({ const Value t110652 = element(G.mine_381, i_55769); !t110652.none() ? t110652 : ({ const Value t110651[] = {i_55769}; call(G.first_380, undefined, t110651, uint32_t(1)); }); })}; call(G.paintOf_378, undefined, t110650, uint32_t(2)); });
}
// rear 11164
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56057 = c[0]; 
Value g_56058 = ({ const Value t111041[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111041, uint32_t(4)); });
(void)({ const Value t111042 = P15_56057; ({ const Value t111043[] = {g_56058, G.GREEN__427}; invoke(t111042, NM(116), SITE(73902), t111043, uint32_t(2)); }); });
(void)({ const Value t111044[] = {P15_56057, g_56058, Value(34.0), Value(92.0)}; call(G.shade_440, undefined, t111044, uint32_t(4)); });
(void)({ const Value t111045 = P15_56057; ({ const Value t111046[] = {({ const Value t111047[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111047, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t111045, NM(116), SITE(73903), t111046, uint32_t(3)); }); });
{ double y_56060 = 43.0;
for (; (y_56060 < 74.0); (void)(y_56060 = (y_56060 + 5.0))) {
(void)({ const Value t111049 = P15_56057; ({ const Value t111050[] = {glue({TX(6924), Value(y_56060), TX(6925), Value(y_56060)}), Value(1.6), TX(129), Value(0.9)}; invoke(t111049, NM(117), SITE(73904), t111050, uint32_t(4)); }); });
} }
(void)({ const Value t111051 = P15_56057; ({ const Value t111052[] = {({ const Value t111053[] = {Value((-38.0)), Value(40.0), Value(38.0), Value(74.0)}; call(G.bx2_415, undefined, t111053, uint32_t(4)); }), Value(1.0), TX(70), Value(0.8)}; invoke(t111051, NM(117), SITE(73905), t111052, uint32_t(4)); }); });
(void)({ const Value t111054 = P15_56057; ({ const Value t111055[] = {({ const Value t111056[] = {Value((-64.0)), Value(86.0), Value(64.0), Value(92.0)}; call(G.bx2_415, undefined, t111056, uint32_t(4)); }), TX(119)}; invoke(t111054, NM(116), SITE(73906), t111055, uint32_t(2)); }); });
(void)({ const Value t111057[] = {P15_56057, Value(48.0), Value(56.0), Value(11.0), Value(24.0)}; call(G.lamps_438, undefined, t111057, uint32_t(5)); });
(void)({ const Value t111058 = P15_56057; ({ const Value t111059[] = {Value(0.0), Value(80.0), Value(32.0), Value(10.0)}; invoke(t111058, NM(136), SITE(73907), t111059, uint32_t(4)); }); });
(void)({ const Value t111060 = P15_56057; ({ const Value t111061[] = {({ const Value t111062[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111062, uint32_t(4)); }), G.YELLOW__428}; invoke(t111060, NM(116), SITE(73908), t111061, uint32_t(2)); }); });
(void)({ const Value t111063 = P15_56057; ({ const Value t111064[] = {({ const Value t111065[] = {Value((-64.0)), Value(92.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111065, uint32_t(4)); }), Value(92.0), Value(172.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t111063, NM(127), SITE(73909), t111064, uint32_t(4)); }); });
Value w_56059 = ({ const Value t111066[] = {Value((-26.0)), Value(120.0), Value(26.0), Value(142.0)}; call(G.bx2_415, undefined, t111066, uint32_t(4)); });
(void)({ const Value t111067 = P15_56057; ({ const Value t111068[] = {w_56059, TX(70)}; invoke(t111067, NM(116), SITE(73910), t111068, uint32_t(2)); }); });
(void)({ const Value t111069 = P15_56057; ({ const Value t111070[] = {w_56059, Value(2.0), TX(119), Value(1.0)}; invoke(t111069, NM(117), SITE(73911), t111070, uint32_t(4)); }); });
(void)({ const Value t111071 = P15_56057; ({ const Value t111072[] = {TX(6926), Value(0.9), TX(70), Value(0.5)}; invoke(t111071, NM(117), SITE(73912), t111072, uint32_t(4)); }); });
return undefined;
}
// rungs 12123
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56305 = c[0]; Value x02_56306 = c[1]; Value x12_56307 = c[2]; Value y02_56308 = c[3]; Value y12_56309 = c[4]; Value t111895 = c[5]; if (t111895.undef()) t111895 = Value(6.0); Value n3_56310 = t111895; Value t111896 = c[6]; if (t111896.undef()) t111896 = TX(152); Value col_56311 = t111896; 
for (Walk t111897(listed({x02_56306, x12_56307})); t111897.next();) { Value x_56312 = t111897.now();
(void)({ const Value t111898 = P15_56305; ({ const Value t111899[] = {glue({TX(89), x_56312, TX(1), y02_56308, TX(69), x_56312, TX(1), y12_56309}), Value(2.4), col_56311, Value(1.0)}; invoke(t111898, NM(117), SITE(74160), t111899, uint32_t(4)); }); });
}
{ double i_56313 = 0.0;
for (; less(Value(i_56313), n3_56310, 0); (i_56313 = (i_56313 + 1.0))) {
{
Value y_56314 = ({ const Value t111901[] = {({ const Value t111902[] = {y02_56308, y12_56309, Value(((i_56313 + 0.5) / num(n3_56310)))}; call(G.I_443, undefined, t111902, uint32_t(3)); })}; call(G.N2_442, undefined, t111901, uint32_t(1)); });
(void)({ const Value t111903 = P15_56305; ({ const Value t111904[] = {glue({TX(89), x02_56306, TX(1), y_56314, TX(69), x12_56307, TX(1), y_56314}), Value(1.9), col_56311, Value(1.0)}; invoke(t111903, NM(117), SITE(74161), t111904, uint32_t(4)); }); });
(void)({ const Value t111905 = P15_56305; ({ const Value t111906[] = {glue({TX(89), x02_56306, TX(1), Value((num(y_56314) - 1.0)), TX(69), x12_56307, TX(1), Value((num(y_56314) - 1.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t111905, NM(117), SITE(74162), t111906, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 12230
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56342 = c[0]; 
(void)({ const Value t112033 = P15_56342; ({ const Value t112034[] = {({ const Value t112035[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112035, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112033, NM(127), SITE(74200), t112034, uint32_t(4)); }); });
(void)({ const Value t112036[] = {P15_56342, TX(6995), TX(6996)}; call(G.line_468, undefined, t112036, uint32_t(3)); });
(void)f115(P15_56342, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112037[] = {P15_56342, Value(92.0)}; call(G.vanface_498, undefined, t112037, uint32_t(2)); });
Value d_56343 = ({ const Value t112038[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112038, uint32_t(7)); });
(void)({ const Value t112039[] = {P15_56342, d_56343, Value(74.0), Value(97.0)}; call(G.hole_470, undefined, t112039, uint32_t(4)); });
(void)({ const Value t112040[] = {P15_56342, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112040, uint32_t(9)); });
(void)({ const Value t112041[] = {P15_56342, Value(36.0), Value(70.0), TX(119), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7235, undefined, t112041, uint32_t(7)); });
(void)({ const Value t112042[] = {P15_56342, ({ const Value t112043[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112043, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole_470, undefined, t112042, uint32_t(4)); });
(void)({ const Value t112044 = P15_56342; ({ const Value t112045[] = {({ const Value t112046[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112046, uint32_t(4)); }), TX(70)}; invoke(t112044, NM(129), SITE(74201), t112045, uint32_t(2)); }); });
(void)({ const Value t112047[] = {P15_56342, Value(59.0), TX(121)}; call(G.plate_7236, undefined, t112047, uint32_t(3)); });
return undefined;
}
// TR 13514
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value t113502 = c[0]; if (t113502.undef()) t113502 = Value(127.5); Value x_56543 = t113502; Value t113503 = c[1]; if (t113503.undef()) t113503 = Value(400.0); Value h4_56544 = t113503; Value t113504 = c[2]; if (t113504.undef()) t113504 = Value(118.0); Value y_56545 = t113504; Value t113505 = c[3]; if (t113505.undef()) t113505 = Value(3.0); Value r4_56546 = t113505; 
return ({ const Value t113506[] = {listed({Value((num(x_56543) - 2.0)), y_56545}), listed({x_56543, add(y_56545, Value(2.0)), Value(2.0)}), listed({x_56543, Value((num(h4_56544) - 2.0)), r4_56546}), listed({Value((num(x_56543) - 4.0)), h4_56544, r4_56546}), listed({Value(0.0), h4_56544})}; call(G.sec_448, undefined, t113506, uint32_t(5)); });
}
// function 14221
Value w8291(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56669 = c.fn->held_()[0];   
(void)({ const Value t114160 = P15_56669; ({ const Value t114161[] = {({ const Value t114162[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx3_445, undefined, t114162, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t114160, NM(127), SITE(74810), t114161, uint32_t(4)); }); });
(void)({ const Value t114163 = P15_56669; ({ const Value t114164[] = {({ const Value t114165[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov3_446, undefined, t114165, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114163, NM(116), SITE(74811), t114164, uint32_t(2)); }); });
(void)({ const Value t114166 = P15_56669; ({ const Value t114167[] = {TX(7119), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t114166, NM(116), SITE(74812), t114167, uint32_t(2)); }); });
(void)({ const Value t114168 = P15_56669; ({ const Value t114169[] = {TX(7120), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t114168, NM(116), SITE(74813), t114169, uint32_t(2)); }); });
for (Walk t114170(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t114170.next();) { const Value t114171 = listOf(t114170.now()); Value y_56672 = element(t114171, 0.0); Value o_56673 = element(t114171, 1.0); Value c2_56674 = element(t114171, 2.0);
{ double i_56675 = (-4.0);
for (; (i_56675 < 5.0); (i_56675 = (i_56675 + 1.0))) {
{
Value x_56676 = add(Value((i_56675 * 34.0)), o_56673);
(void)({ const Value t114173 = P15_56669; ({ const Value t114174[] = {glue({TX(89), Value((num(x_56676) - 24.0)), TX(1), Value((num(y_56672) - 22.0)), TX(124), Value((num(x_56676) - 22.0)), TX(1), add(y_56672, Value(10.0)), TX(67), add(x_56676, Value(4.0)), TX(1), add(y_56672, Value(20.0)), TX(67), add(x_56676, Value(14.0)), TX(1), add(y_56672, Value(4.0)), TX(124), add(x_56676, Value(6.0)), TX(1), add(y_56672, Value(8.0)), TX(67), add(x_56676, Value(2.0)), TX(1), Value((num(y_56672) - 2.0)), TX(67), add(x_56676, Value(22.0)), TX(1), Value((num(y_56672) - 22.0)), TX(91)}), c2_56674}; invoke(t114173, NM(116), SITE(74814), t114174, uint32_t(2)); }); });
(void)({ const Value t114175 = P15_56669; ({ const Value t114176[] = {glue({TX(89), Value((num(x_56676) - 23.0)), TX(1), Value((num(y_56672) - 8.0)), TX(124), Value((num(x_56676) - 18.0)), TX(1), add(y_56672, Value(12.0)), TX(67), add(x_56676, Value(4.0)), TX(1), add(y_56672, Value(18.0)), TX(67), add(x_56676, Value(13.0)), TX(1), add(y_56672, Value(4.0))}), Value(1.8), TX(92), Value(0.85)}; invoke(t114175, NM(117), SITE(74815), t114176, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// arm 14945
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56822 = c[0]; Value s2_56823 = c[1]; Value e_56824 = c[2]; Value h4_56825 = c[3]; Value col_56826 = c[4]; Value t114944 = c[5]; if (t114944.undef()) t114944 = Value(10.0); Value w_56827 = t114944; Value t114945 = c[6]; if (t114945.undef()) t114945 = TX(119); Value glove_56828 = t114945; 
if (truthy(({ const Value t114946 = P15_56822; invoke(t114946, NM(200), SITE(75057), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114947 = P15_56822; ({ const Value t114948[] = {glue({TX(89), element(s2_56823, 0.0), TX(1), element(s2_56823, 1.0), TX(69), element(e_56824, 0.0), TX(1), element(e_56824, 1.0), TX(69), element(h4_56825, 0.0), TX(1), element(h4_56825, 1.0)}), w_56827, col_56826, Value(1.0)}; invoke(t114947, NM(128), SITE(75058), t114948, uint32_t(4)); }); });
(void)({ const Value t114949 = P15_56822; ({ const Value t114950[] = {glue({TX(89), ({ Value t114951 = element(s2_56823, 0.0); add(t114951, Value((num(w_56827) * 0.2))); }), TX(1), Value((num(element(s2_56823, 1.0)) - 1.0)), TX(69), ({ Value t114952 = element(e_56824, 0.0); add(t114952, Value((num(w_56827) * 0.2))); }), TX(1), Value((num(element(e_56824, 1.0)) - 1.0)), TX(69), element(h4_56825, 0.0), TX(1), Value(({ Value t114953 = element(h4_56825, 1.0); (num(t114953) - (num(w_56827) * 0.3)); }))}), Value((num(w_56827) * 0.3)), TX(70), Value(0.22)}; invoke(t114949, NM(128), SITE(75059), t114950, uint32_t(4)); }); });
(void)({ const Value t114954 = P15_56822; ({ const Value t114955[] = {({ const Value t114956[] = {element(h4_56825, 0.0), element(h4_56825, 1.0), Value((num(w_56827) * 0.5)), Value((num(w_56827) * 0.46))}; call(G.ov3_446, undefined, t114956, uint32_t(4)); }), glove_56828}; invoke(t114954, NM(129), SITE(75060), t114955, uint32_t(2)); }); });
return undefined;
}
// first 15313
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56905 = c[0]; Value back6_56906 = c[1]; 
Value r4_56907 = ({ const Value t115491[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t115491, uint32_t(7)); });
if (truthy(back6_56906)) {
{
if (!truthy(get(get(P15_56905, NM(171), SITE(75298)), NM(1185), SITE(75299)))) {
{
(void)({ const Value t115492 = P15_56905; ({ const Value t115493[] = {({ const Value t115494[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115494, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t115492, NM(116), SITE(75300), t115493, uint32_t(2)); }); });
(void)({ const Value t115495 = P15_56905; ({ const Value t115496[] = {({ const Value t115497[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_447, undefined, t115497, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t115495, NM(116), SITE(75301), t115496, uint32_t(3)); }); });
}
}
(void)({ const Value t115498[] = {P15_56905, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd_560, undefined, t115498, uint32_t(3)); });
(void)({ const Value t115499 = P15_56905; ({ const Value t115500[] = {({ const Value t115501[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115501, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t115499, NM(129), SITE(75302), t115500, uint32_t(2)); }); });
(void)({ const Value t115502[] = {P15_56905, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd_560, undefined, t115502, uint32_t(3)); });
(void)({ const Value t115503[] = {P15_56905, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd_560, undefined, t115503, uint32_t(3)); });
for (Walk t115504(listed({Value(142.0), Value(168.0)})); t115504.next();) { Value y_56908 = t115504.now();
(void)({ const Value t115505 = P15_56905; ({ const Value t115506[] = {glue({TX(7204), y_56908, TX(7205), y_56908}), Value(2.0), TX(152), Value(0.9)}; invoke(t115505, NM(128), SITE(75303), t115506, uint32_t(4)); }); });
}
}
}
(void)({ const Value t115507 = P15_56905; ({ const Value t115508[] = {({ const Value t115509[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_445, undefined, t115509, uint32_t(5)); }), TX(120)}; invoke(t115507, NM(129), SITE(75304), t115508, uint32_t(2)); }); });
(void)({ const Value t115510 = P15_56905; ({ const Value t115511[] = {TX(7206), Value(1.0), TX(70), Value(0.4)}; invoke(t115510, NM(128), SITE(75305), t115511, uint32_t(4)); }); });
(void)({ const Value t115512 = P15_56905; ({ const Value t115513[] = {r4_56907, TX(120)}; invoke(t115512, NM(116), SITE(75306), t115513, uint32_t(2)); }); });
(void)({ const Value t115514 = P15_56905; ({ const Value t115515[] = {r4_56907, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115514, NM(127), SITE(75307), t115515, uint32_t(4)); }); });
(void)({ const Value t115516 = P15_56905; ({ const Value t115517[] = {r4_56907, Value(0.6), TX(123), Value(0.7)}; invoke(t115516, NM(117), SITE(75308), t115517, uint32_t(4)); }); });
(void)({ const Value t115518 = P15_56905; ({ const Value t115519[] = {({ const Value t115520[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_445, undefined, t115520, uint32_t(5)); }), TX(165)}; invoke(t115518, NM(116), SITE(75309), t115519, uint32_t(2)); }); });
{ double x_56909 = 10.0;
for (; (x_56909 < 80.0); (void)(x_56909 = (x_56909 + 14.0))) {
(void)({ const Value t115522 = P15_56905; ({ const Value t115523[] = {({ const Value t115524[] = {Value(x_56909), Value(209.0), Value(2.4)}; call(G.ov3_446, undefined, t115524, uint32_t(3)); }), ((Jmod(x_56909, 28.0) == 10.0) ? TX(149) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t115522, NM(129), SITE(75310), t115523, uint32_t(2)); }); });
} }
return undefined;
}
// nose 16191
Value w8447(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57073 = c[0]; 
for (Walk t116426(listed({Value(0.0), Value(46.0), Value(92.0)})); t116426.next();) { Value x_57074 = t116426.now();
(void)({ const Value t116427 = P15_57073; ({ const Value t116428[] = {({ const Value t116429[] = {listed({Value((num(x_57074) - (truthy(x_57074) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57074, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57074) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116430 = (num(x_57074) * 1.24); (t116430 - (truthy(x_57074) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116429, uint32_t(4)); }), TX(281)}; invoke(t116427, NM(129), SITE(75579), t116428, uint32_t(2)); }); });
}
(void)({ const Value t116431 = P15_57073; ({ const Value t116432[] = {({ const Value t116433[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116433, uint32_t(5)); }), TX(113)}; invoke(t116431, NM(116), SITE(75580), t116432, uint32_t(2)); }); });
(void)({ const Value t116434 = P15_57073; ({ const Value t116435[] = {({ const Value t116436[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx3_445, undefined, t116436, uint32_t(4)); }), TX(119)}; invoke(t116434, NM(129), SITE(75581), t116435, uint32_t(2)); }); });
return undefined;
}
// soft 18548
Value w8537(const Call& c) { (void)c;     Value v_57674 = c[0]; 
(void)(v_57674 = (less(v_57674, Value(0.0), 0) ? Value(0.0) : (less(v_57674, Value(1.0), 1) ? Value(1.0) : v_57674)));
return Value(({ double t120953 = ({ Value t120952 = v_57674; (num(t120952) * num(v_57674)); }); (t120953 * (3.0 - (2.0 * num(v_57674)))); }));
}
// unit2 19684
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57724 = c[0]; 
Value g_57725 = ({ const Value t121049 = ({ const Value t121048[] = {a2_57724}; call(G.len_629, undefined, t121048, uint32_t(1)); }); truthy(t121049) ? t121049 : Value(1.0); });
return listed({Value((num(element(a2_57724, 0.0)) / num(g_57725))), Value((num(element(a2_57724, 1.0)) / num(g_57725))), Value((num(element(a2_57724, 2.0)) / num(g_57725)))});
}
// function 19752
Value w8569(const Call& c) { (void)c;   const Value b_57786 = c.fn->held_()[0]; const Value c2_57787 = c.fn->held_()[1]; const Value a2_57785 = c.fn->held_()[2]; const double t_57784 = num(c.fn->held_()[3]); const Value d_57788 = c.fn->held_()[4];  Value j_57789 = c[0]; 
return Value((0.5 * ({ double t121159 = ({ double t121155 = ({ double t121151 = (2.0 * num(element(b_57786, j_57789))); (t121151 + (({ Value t121150 = element(c2_57787, j_57789); (num(t121150) - num(element(a2_57785, j_57789))); }) * t_57784)); }); (t121155 + ((({ double t121154 = ({ double t121153 = ({ double t121152 = (2.0 * num(element(a2_57785, j_57789))); (t121152 - (5.0 * num(element(b_57786, j_57789)))); }); (t121153 + (4.0 * num(element(c2_57787, j_57789)))); }); (t121154 - num(element(d_57788, j_57789))); }) * t_57784) * t_57784)); }); (t121159 + (num(({ double t121158 = ({ double t121157 = ({ double t121156 = (3.0 * num(element(b_57786, j_57789))); (t121156 - num(element(a2_57785, j_57789))); }); (t121157 - (3.0 * num(element(c2_57787, j_57789)))); }); add(Value(t121158), element(d_57788, j_57789)); })) * Jpow(t_57784, 3.0))); })));
}
// st6 27554
Value f8818(Value v_58702, Value m3_58703, Value q2_58690) { 
return listed({element(v_58702, 0.0), element(v_58702, 1.0), Value((num(element(v_58702, 2.0)) * num(m3_58703))), get(q2_58690, NM(61), SITE(79148)), get(q2_58690, NM(61), SITE(79149))});
}
// rear 30968
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59499 = c[0]; 
(void)({ const Value t131225 = P15_59499; ({ const Value t131226[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t131225, NM(150), SITE(81121), t131226, uint32_t(3)); }); });
(void)({ const Value t131227 = P15_59499; ({ const Value t131228[] = {TX(9934), TX(70)}; invoke(t131227, NM(116), SITE(81122), t131228, uint32_t(2)); }); });
(void)({ const Value t131229[] = {P15_59499, ({ const Value t131230[] = {G.S32_860}; call(G.hull2_835, undefined, t131230, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1469), {Value(0.3)})}; call(G.shell2_839, undefined, t131229, uint32_t(5)); });
(void)({ const Value t131231[] = {P15_59499, ({ const Value t131232[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull2_835, undefined, t131232, uint32_t(1)); }), ({ const Value t131233[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull2_835, undefined, t131233, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane4_840, undefined, t131231, uint32_t(5)); });
Value l_59500 = ({ const Value t131234[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull2_835, undefined, t131234, uint32_t(1)); });
(void)({ const Value t131235 = P15_59499; ({ const Value t131236[] = {l_59500, TX(120)}; invoke(t131235, NM(116), SITE(81123), t131236, uint32_t(2)); }); });
(void)({ const Value t131237 = P15_59499; ({ const Value t131238[] = {l_59500, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t131237, NM(127), SITE(81124), t131238, uint32_t(4)); }); });
(void)({ const Value t131239 = P15_59499; ({ const Value t131240[] = {l_59500, Value(0.4), TX(123), Value(0.7)}; invoke(t131239, NM(117), SITE(81125), t131240, uint32_t(4)); }); });
(void)({ const Value t131241 = P15_59499; ({ const Value t131242[] = {({ const Value t131243[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull2_835, undefined, t131243, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131241, NM(127), SITE(81126), t131242, uint32_t(4)); }); });
(void)({ const Value t131244 = P15_59499; ({ const Value t131245[] = {TX(9935), Value(0.5), TX(123), Value(0.8)}; invoke(t131244, NM(128), SITE(81127), t131245, uint32_t(4)); }); });
(void)({ const Value t131246 = P15_59499; ({ const Value t131247[] = {TX(9936), Value(0.45), TX(123), Value(0.6)}; invoke(t131246, NM(117), SITE(81128), t131247, uint32_t(4)); }); });
(void)({ const Value t131248 = P15_59499; ({ const Value t131249[] = {({ const Value t131250[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_838, undefined, t131250, uint32_t(3)); }), TX(70)}; invoke(t131248, NM(116), SITE(81129), t131249, uint32_t(2)); }); });
(void)({ const Value t131251 = P15_59499; ({ const Value t131252[] = {({ const Value t131253[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_838, undefined, t131253, uint32_t(3)); }), TX(152)}; invoke(t131251, NM(116), SITE(81130), t131252, uint32_t(2)); }); });
(void)({ const Value t131254 = P15_59499; ({ const Value t131255[] = {({ const Value t131256[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull2_835, undefined, t131256, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t131254, NM(127), SITE(81131), t131255, uint32_t(4)); }); });
(void)({ const Value t131257 = P15_59499; ({ const Value t131258[] = {TX(9937), TX(281)}; invoke(t131257, NM(116), SITE(81132), t131258, uint32_t(2)); }); });
(void)({ const Value t131259 = P15_59499; ({ const Value t131260[] = {TX(9937), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t131259, NM(127), SITE(81133), t131260, uint32_t(4)); }); });
(void)({ const Value t131261 = P15_59499; ({ const Value t131262[] = {TX(9938), Value(0.4), TX(123), Value(0.6)}; invoke(t131261, NM(128), SITE(81134), t131262, uint32_t(4)); }); });
(void)({ const Value t131263 = P15_59499; ({ const Value t131264[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t131263, NM(136), SITE(81135), t131264, uint32_t(4)); }); });
Value L5_59501 = TX(9939);
(void)({ const Value t131265 = P15_59499; ({ const Value t131266[] = {L5_59501, TX(70)}; invoke(t131265, NM(129), SITE(81136), t131266, uint32_t(2)); }); });
(void)({ const Value t131267 = P15_59499; ({ const Value t131268[] = {TX(9940), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131267, NM(129), SITE(81137), t131268, uint32_t(2)); }); });
(void)({ const Value t131269 = P15_59499; ({ const Value t131270[] = {TX(279), TX(9941), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t131269, NM(133), SITE(81138), t131270, uint32_t(3)); }); });
(void)({ const Value t131271 = P15_59499; ({ const Value t131272[] = {TX(144), TX(9942), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t131271, NM(133), SITE(81139), t131272, uint32_t(3)); }); });
(void)({ const Value t131273 = P15_59499; ({ const Value t131274[] = {TX(5217), TX(9943)}; invoke(t131273, NM(133), SITE(81140), t131274, uint32_t(2)); }); });
(void)({ const Value t131275 = P15_59499; ({ const Value t131276[] = {TX(143), TX(9944)}; invoke(t131275, NM(133), SITE(81141), t131276, uint32_t(2)); }); });
for (Walk t131277(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t131277.next();) { Value y_59503 = t131277.now();
{
(void)({ const Value t131278 = P15_59499; ({ const Value t131279[] = {glue({TX(9945), y_59503, TX(7205), y_59503}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t131278, NM(128), SITE(81142), t131279, uint32_t(4)); }); });
(void)({ const Value t131280 = P15_59499; ({ const Value t131281[] = {glue({TX(9945), add(y_59503, Value(0.55)), TX(7205), add(y_59503, Value(0.55))}), Value(0.25), TX(92), Value(0.22)}; invoke(t131280, NM(128), SITE(81143), t131281, uint32_t(4)); }); });
}
}
(void)({ const Value t131282 = P15_59499; ({ const Value t131283[] = {L5_59501, Value(0.4), TX(70), Value(0.8)}; invoke(t131282, NM(128), SITE(81144), t131283, uint32_t(4)); }); });
(void)({ const Value t131284 = P15_59499; ({ const Value t131285[] = {({ const Value t131286[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131286, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.05)}), listed({Value(0.85), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131284, NM(127), SITE(81145), t131285, uint32_t(4)); }); });
(void)({ const Value t131287 = P15_59499; ({ const Value t131288[] = {TX(9946), Value(0.8), TX(70), Value(0.8)}; invoke(t131287, NM(117), SITE(81146), t131288, uint32_t(4)); }); });
(void)({ const Value t131289 = P15_59499; ({ const Value t131290[] = {TX(9947), Value(0.7), TX(123), Value(0.8)}; invoke(t131289, NM(117), SITE(81147), t131290, uint32_t(4)); }); });
(void)({ const Value t131291 = P15_59499; ({ const Value t131292[] = {({ const Value t131293[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull2_835, undefined, t131293, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t131291, NM(127), SITE(81148), t131292, uint32_t(4)); }); });
Value s2_59502 = TX(9948);
(void)({ const Value t131294 = P15_59499; ({ const Value t131295[] = {s2_59502, TX(281)}; invoke(t131294, NM(116), SITE(81149), t131295, uint32_t(2)); }); });
(void)({ const Value t131296 = P15_59499; ({ const Value t131297[] = {s2_59502, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131296, NM(127), SITE(81150), t131297, uint32_t(4)); }); });
(void)({ const Value t131298 = P15_59499; ({ const Value t131299[] = {TX(9949), Value(0.4), TX(123), Value(0.6)}; invoke(t131298, NM(117), SITE(81151), t131299, uint32_t(4)); }); });
(void)({ const Value t131300 = P15_59499; ({ const Value t131301[] = {TX(9950), TX(70)}; invoke(t131300, NM(116), SITE(81152), t131301, uint32_t(2)); }); });
(void)({ const Value t131302 = P15_59499; ({ const Value t131303[] = {({ const Value t131304[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_838, undefined, t131304, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t131302, NM(116), SITE(81153), t131303, uint32_t(2)); }); });
(void)({ const Value t131305 = P15_59499; ({ const Value t131306[] = {({ const Value t131307[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_838, undefined, t131307, uint32_t(4)); }), TX(70)}; invoke(t131305, NM(116), SITE(81154), t131306, uint32_t(2)); }); });
(void)({ const Value t131308 = P15_59499; ({ const Value t131309[] = {({ const Value t131310[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_838, undefined, t131310, uint32_t(4)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t131308, NM(117), SITE(81155), t131309, uint32_t(4)); }); });
(void)({ const Value t131311 = P15_59499; ({ const Value t131312[] = {TX(9951), Value(0.4), TX(123), Value(0.4)}; invoke(t131311, NM(128), SITE(81156), t131312, uint32_t(4)); }); });
(void)({ const Value t131313[] = {P15_59499, TX(9952), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131313, uint32_t(5)); });
if (!truthy(get(get(P15_59499, NM(171), SITE(81157)), NM(1185), SITE(81158)))) {
{
Value u_59504 = TX(9953);
(void)({ const Value t131314 = P15_59499; ({ const Value t131315[] = {u_59504, TX(120)}; invoke(t131314, NM(129), SITE(81159), t131315, uint32_t(2)); }); });
(void)({ const Value t131316 = P15_59499; ({ const Value t131317[] = {u_59504, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.2), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; invoke(t131316, NM(135), SITE(81160), t131317, uint32_t(4)); }); });
(void)({ const Value t131318 = P15_59499; ({ const Value t131319[] = {u_59504, Value(0.45), TX(123), Value(0.8)}; invoke(t131318, NM(128), SITE(81161), t131319, uint32_t(4)); }); });
(void)({ const Value t131320 = P15_59499; ({ const Value t131321[] = {TX(9954), Value(0.5), TX(113), Value(0.45)}; invoke(t131320, NM(128), SITE(81162), t131321, uint32_t(4)); }); });
Value b_59505 = TX(9955);
(void)({ const Value t131322 = P15_59499; ({ const Value t131323[] = {b_59505, TX(120)}; invoke(t131322, NM(116), SITE(81163), t131323, uint32_t(2)); }); });
(void)({ const Value t131324 = P15_59499; ({ const Value t131325[] = {b_59505, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t131324, NM(127), SITE(81164), t131325, uint32_t(4)); }); });
(void)({ const Value t131326 = P15_59499; ({ const Value t131327[] = {b_59505, Value(0.45), TX(123), Value(0.8)}; invoke(t131326, NM(117), SITE(81165), t131327, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 31091
Value w8977(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59524 = c[0]; 
(void)({ const Value t131439[] = {P15_59524, TX(9989), Value((-28.0)), Value((-16.2))}; call(G.lid2_849, undefined, t131439, uint32_t(4)); });
(void)({ const Value t131440 = P15_59524; ({ const Value t131441[] = {TX(9990), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131440, NM(116), SITE(81210), t131441, uint32_t(2)); }); });
(void)({ const Value t131442 = P15_59524; ({ const Value t131443[] = {TX(9991), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131442, NM(116), SITE(81211), t131443, uint32_t(2)); }); });
(void)({ const Value t131444 = P15_59524; ({ const Value t131445[] = {TX(9992), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131444, NM(117), SITE(81212), t131445, uint32_t(4)); }); });
(void)({ const Value t131446 = P15_59524; ({ const Value t131447[] = {TX(9993), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131446, NM(117), SITE(81213), t131447, uint32_t(4)); }); });
Value c2_59525 = TX(9994);
(void)({ const Value t131448 = P15_59524; ({ const Value t131449[] = {c2_59525, TX(70)}; invoke(t131448, NM(116), SITE(81214), t131449, uint32_t(2)); }); });
(void)({ const Value t131450 = P15_59524; ({ const Value t131451[] = {c2_59525, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131450, NM(127), SITE(81215), t131451, uint32_t(4)); }); });
(void)({ const Value t131452 = P15_59524; ({ const Value t131453[] = {c2_59525, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t131452, NM(117), SITE(81216), t131453, uint32_t(4)); }); });
(void)({ const Value t131454 = P15_59524; ({ const Value t131455[] = {({ const Value t131456[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131456, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t131454, NM(116), SITE(81217), t131455, uint32_t(2)); }); });
for (Walk t131457(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t131457.next();) { Value x_59526 = t131457.now();
(void)({ const Value t131458 = P15_59524; ({ const Value t131459[] = {({ const Value t131460[] = {Value((num(x_59526) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_837, undefined, t131460, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t131458, NM(116), SITE(81218), t131459, uint32_t(2)); }); });
}
(void)({ const Value t131461[] = {P15_59524, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131461, uint32_t(7)); });
(void)({ const Value t131462[] = {P15_59524, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_847, undefined, t131462, uint32_t(4)); });
(void)({ const Value t131463[] = {P15_59524, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131463, uint32_t(7)); });
(void)({ const Value t131464[] = {P15_59524, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131464, uint32_t(7)); });
(void)({ const Value t131465[] = {P15_59524, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131465, uint32_t(7)); });
(void)({ const Value t131466 = P15_59524; ({ const Value t131467[] = {TX(9995), Value(0.4), TX(70), Value(0.7)}; invoke(t131466, NM(117), SITE(81219), t131467, uint32_t(4)); }); });
(void)({ const Value t131468 = P15_59524; ({ const Value t131469[] = {({ const Value t131470[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131470, uint32_t(5)); }), TX(70)}; invoke(t131468, NM(116), SITE(81220), t131469, uint32_t(2)); }); });
(void)({ const Value t131471 = P15_59524; ({ const Value t131472[] = {({ const Value t131473[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_838, undefined, t131473, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t131471, NM(116), SITE(81221), t131472, uint32_t(2)); }); });
(void)({ const Value t131474 = P15_59524; ({ const Value t131475[] = {({ const Value t131476[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131476, uint32_t(5)); }), TX(70)}; invoke(t131474, NM(116), SITE(81222), t131475, uint32_t(2)); }); });
(void)({ const Value t131477 = P15_59524; ({ const Value t131478[] = {TX(9996), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131477, NM(116), SITE(81223), t131478, uint32_t(2)); }); });
(void)({ const Value t131479 = P15_59524; ({ const Value t131480[] = {TX(9997), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t131479, NM(117), SITE(81224), t131480, uint32_t(4)); }); });
for (Walk t131481(listed({Value(37.0), Value(46.4), Value(55.8)})); t131481.next();) { Value x_59527 = t131481.now();
{
(void)({ const Value t131482 = P15_59524; ({ const Value t131483[] = {({ const Value t131484[] = {x_59527, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131484, uint32_t(3)); }), TX(70)}; invoke(t131482, NM(116), SITE(81225), t131483, uint32_t(2)); }); });
(void)({ const Value t131485 = P15_59524; ({ const Value t131486[] = {({ const Value t131487[] = {x_59527, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131487, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131485, NM(117), SITE(81226), t131486, uint32_t(4)); }); });
(void)({ const Value t131488 = P15_59524; ({ const Value t131489[] = {({ const Value t131490[] = {Value((num(x_59527) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t131490, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t131488, NM(116), SITE(81227), t131489, uint32_t(2)); }); });
}
}
(void)({ const Value t131491[] = {P15_59524, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t131491, uint32_t(5)); });
return undefined;
}
// rocker 31566
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59651 = c[0]; Value x_59652 = c[1]; Value y_59653 = c[2]; Value t132191 = c[3]; if (t132191.undef()) t132191 = Value(2.6); Value w_59654 = t132191; Value t132192 = c[4]; if (t132192.undef()) t132192 = Value(4.2); Value h4_59655 = t132192; Value t132193 = c[5]; if (t132193.undef()) t132193 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_59656 = t132193; 
(void)({ const Value t132194 = P15_59651; ({ const Value t132195[] = {({ const Value t132196[] = {x_59652, y_59653, w_59654, h4_59655, Value(0.3)}; call(G.box5_806, undefined, t132196, uint32_t(5)); }), TX(70)}; invoke(t132194, NM(116), SITE(81506), t132195, uint32_t(2)); }); });
(void)({ const Value t132197 = P15_59651; ({ const Value t132198[] = {({ const Value t132199[] = {x_59652, y_59653, w_59654, h4_59655, Value(0.3)}; call(G.box5_806, undefined, t132199, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132197, NM(117), SITE(81507), t132198, uint32_t(4)); }); });
(void)({ const Value t132200 = P15_59651; ({ const Value t132201[] = {({ const Value t132202[] = {x_59652, y_59653, Value((num(w_59654) - 0.9)), Value((num(h4_59655) - 1.0)), Value(0.2)}; call(G.box5_806, undefined, t132202, uint32_t(5)); }), Value((num(y_59653) - (num(h4_59655) / 2.0))), add(y_59653, Value((num(h4_59655) / 2.0))), listed({listed({Value(0.0), face7_59656, Value(0.5)}), listed({Value(0.5), face7_59656}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t132200, NM(127), SITE(81508), t132201, uint32_t(4)); }); });
return undefined;
}
// front 33009
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60080 = c[0]; 
Value D11_60081 = ({ const Value t134698[] = {G.F43_888}; call(G.sym_803, undefined, t134698, uint32_t(1)); });
(void)({ const Value t134699 = P15_60080; ({ const Value t134700[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t134699, NM(150), SITE(82499), t134700, uint32_t(3)); }); });
(void)({ const Value t134701[] = {P15_60080, Value(126.0), Value(12.0), Value(18.0)}; call(G.under2_809, undefined, t134701, uint32_t(4)); });
(void)({ const Value t134702 = P15_60080; ({ const Value t134703[] = {D11_60081}; invoke(t134702, NM(116), SITE(82500), t134703, uint32_t(1)); }); });
(void)({ const Value t134704[] = {P15_60080, D11_60081, Value(94.8), Value(14.0), Value(121.8)}; call(G.round6_807, undefined, t134704, uint32_t(5)); });
(void)({ const Value t134705[] = {P15_60080, D11_60081, Value(24.0), Value(34.0), Value(48.0), TX(281), Value(0.1)}; call(G.band3_808, undefined, t134705, uint32_t(7)); });
Value W9_60082 = TX(10616);
(void)({ const Value t134706[] = {P15_60080, W9_60082, TX(10617), Value(87.0), Value(117.0)}; call(G.pane3_810, undefined, t134706, uint32_t(5)); });
(void)({ const Value t134707 = P15_60080; ({ const Value t134708[] = {TX(10618), Value(1.2), TX(70), Value(1.0)}; invoke(t134707, NM(117), SITE(82501), t134708, uint32_t(4)); }); });
(void)({ const Value t134709 = P15_60080; ({ const Value t134710[] = {W9_60082, Value(0.5), TX(119), Value(0.9)}; invoke(t134709, NM(117), SITE(82502), t134710, uint32_t(4)); }); });
Value N8_60083 = TX(10619);
(void)({ const Value t134711 = P15_60080; ({ const Value t134712[] = {N8_60083, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.55), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134711, NM(127), SITE(82503), t134712, uint32_t(4)); }); });
(void)({ const Value t134713 = P15_60080; ({ const Value t134714[] = {TX(10620), Value(0.5), TX(123), Value(0.75)}; invoke(t134713, NM(128), SITE(82504), t134714, uint32_t(4)); }); });
(void)({ const Value t134715 = P15_60080; ({ const Value t134716[] = {TX(10621), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134715, NM(135), SITE(82505), t134716, uint32_t(4)); }); });
Value V5_60084 = TX(10622);
(void)({ const Value t134717 = P15_60080; ({ const Value t134718[] = {V5_60084, TX(70)}; invoke(t134717, NM(129), SITE(82506), t134718, uint32_t(2)); }); });
{ double x_60088 = 26.0;
for (; (x_60088 < 43.0); (void)(x_60088 = (x_60088 + 1.8))) {
(void)({ const Value t134720 = P15_60080; ({ const Value t134721[] = {glue({TX(89), Value(x_60088), TX(10623), Value(x_60088), TX(10624)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t134720, NM(128), SITE(82507), t134721, uint32_t(4)); }); });
} }
(void)({ const Value t134722 = P15_60080; ({ const Value t134723[] = {V5_60084, Value(0.45), TX(123), Value(0.8)}; invoke(t134722, NM(128), SITE(82508), t134723, uint32_t(4)); }); });
(void)({ const Value t134724 = P15_60080; ({ const Value t134725[] = {TX(10625), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134724, NM(135), SITE(82509), t134725, uint32_t(4)); }); });
(void)({ const Value t134726 = P15_60080; ({ const Value t134727[] = {TX(10626), TX(70)}; invoke(t134726, NM(116), SITE(82510), t134727, uint32_t(2)); }); });
(void)({ const Value t134728 = P15_60080; ({ const Value t134729[] = {TX(10627), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t134728, NM(127), SITE(82511), t134729, uint32_t(4)); }); });
(void)({ const Value t134730 = P15_60080; ({ const Value t134731[] = {({ const Value t134732[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134732, uint32_t(4)); }), TX(116)}; invoke(t134730, NM(116), SITE(82512), t134731, uint32_t(2)); }); });
(void)({ const Value t134733 = P15_60080; ({ const Value t134734[] = {({ const Value t134735[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_805, undefined, t134735, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134733, NM(116), SITE(82513), t134734, uint32_t(2)); }); });
(void)({ const Value t134736 = P15_60080; ({ const Value t134737[] = {({ const Value t134738[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_805, undefined, t134738, uint32_t(4)); }), TX(116)}; invoke(t134736, NM(116), SITE(82514), t134737, uint32_t(2)); }); });
(void)({ const Value t134739 = P15_60080; ({ const Value t134740[] = {({ const Value t134741[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t134741, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134739, NM(117), SITE(82515), t134740, uint32_t(4)); }); });
Value L5_60085 = TX(10628);
(void)({ const Value t134742 = P15_60080; ({ const Value t134743[] = {L5_60085, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t134742, NM(129), SITE(82516), t134743, uint32_t(2)); }); });
(void)({ const Value t134744 = P15_60080; ({ const Value t134745[] = {L5_60085, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t134744, NM(135), SITE(82517), t134745, uint32_t(4)); }); });
(void)({ const Value t134746 = P15_60080; ({ const Value t134747[] = {({ const Value t134748[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_805, undefined, t134748, uint32_t(3)); }), TX(70)}; invoke(t134746, NM(129), SITE(82518), t134747, uint32_t(2)); }); });
(void)({ const Value t134749 = P15_60080; ({ const Value t134750[] = {({ const Value t134751[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_805, undefined, t134751, uint32_t(3)); }), TX(116)}; invoke(t134749, NM(129), SITE(82519), t134750, uint32_t(2)); }); });
(void)({ const Value t134752 = P15_60080; ({ const Value t134753[] = {TX(117), ({ const Value t134754[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_805, undefined, t134754, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t134752, NM(133), SITE(82520), t134753, uint32_t(3)); }); });
(void)({ const Value t134755 = P15_60080; ({ const Value t134756[] = {({ const Value t134757[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_805, undefined, t134757, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t134755, NM(129), SITE(82521), t134756, uint32_t(3)); }); });
(void)({ const Value t134758 = P15_60080; ({ const Value t134759[] = {TX(10629), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t134758, NM(129), SITE(82522), t134759, uint32_t(2)); }); });
(void)({ const Value t134760 = P15_60080; ({ const Value t134761[] = {TX(143), TX(10630), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t134760, NM(133), SITE(82523), t134761, uint32_t(3)); }); });
(void)({ const Value t134762 = P15_60080; ({ const Value t134763[] = {TX(7020), TX(10631), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t134762, NM(133), SITE(82524), t134763, uint32_t(3)); }); });
(void)({ const Value t134764 = P15_60080; ({ const Value t134765[] = {L5_60085, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t134764, NM(135), SITE(82525), t134765, uint32_t(4)); }); });
(void)({ const Value t134766 = P15_60080; ({ const Value t134767[] = {L5_60085, Value(0.5), TX(123), Value(0.85)}; invoke(t134766, NM(128), SITE(82526), t134767, uint32_t(4)); }); });
Value O2_60086 = TX(10632);
(void)({ const Value t134768 = P15_60080; ({ const Value t134769[] = {TX(10633), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.4), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t134768, NM(135), SITE(82527), t134769, uint32_t(4)); }); });
(void)({ const Value t134770 = P15_60080; ({ const Value t134771[] = {O2_60086, TX(70)}; invoke(t134770, NM(129), SITE(82528), t134771, uint32_t(2)); }); });
(void)({ const Value t134772[] = {P15_60080, O2_60086, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t134772, uint32_t(10)); });
(void)({ const Value t134773[] = {P15_60080, TX(10634), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t134773, uint32_t(10)); });
(void)({ const Value t134774 = P15_60080; ({ const Value t134775[] = {O2_60086, Value(0.55), TX(123), Value(0.8)}; invoke(t134774, NM(128), SITE(82529), t134775, uint32_t(4)); }); });
(void)({ const Value t134776 = P15_60080; ({ const Value t134777[] = {TX(10635), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134776, NM(135), SITE(82530), t134777, uint32_t(4)); }); });
Value G22_60087 = TX(10636);
(void)({ const Value t134778 = P15_60080; ({ const Value t134779[] = {G22_60087, TX(70)}; invoke(t134778, NM(116), SITE(82531), t134779, uint32_t(2)); }); });
(void)({ const Value t134780[] = {P15_60080, G22_60087, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_889, undefined, t134780, uint32_t(10)); });
(void)({ const Value t134781 = P15_60080; ({ const Value t134782[] = {G22_60087, Value(0.55), TX(123), Value(0.8)}; invoke(t134781, NM(117), SITE(82532), t134782, uint32_t(4)); }); });
(void)({ const Value t134783 = P15_60080; ({ const Value t134784[] = {TX(10637), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134783, NM(116), SITE(82533), t134784, uint32_t(2)); }); });
(void)({ const Value t134785 = P15_60080; ({ const Value t134786[] = {TX(10638), Value(0.4), TX(70), Value(0.8)}; invoke(t134785, NM(117), SITE(82534), t134786, uint32_t(4)); }); });
(void)({ const Value t134787 = P15_60080; ({ const Value t134788[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t134787, NM(136), SITE(82535), t134788, uint32_t(4)); }); });
return undefined;
}
// function 33640
Value w9075(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60201 = c.fn->held_()[0];   
Value b_60202 = ({ const Value t135883[] = {TX(10851)}; call(G.shut_739, undefined, t135883, uint32_t(1)); });
(void)({ const Value t135884 = P15_60201; ({ const Value t135885[] = {b_60202, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135884, NM(127), SITE(82919), t135885, uint32_t(4)); }); });
(void)({ const Value t135886 = P15_60201; ({ const Value t135887[] = {({ const Value t135888[] = {TX(10852)}; call(G.run2_740, undefined, t135888, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t135886, NM(117), SITE(82920), t135887, uint32_t(4)); }); });
(void)({ const Value t135889 = P15_60201; ({ const Value t135890[] = {({ const Value t135891[] = {TX(10853)}; call(G.run2_740, undefined, t135891, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135889, NM(117), SITE(82921), t135890, uint32_t(4)); }); });
(void)({ const Value t135892 = P15_60201; ({ const Value t135893[] = {({ const Value t135894[] = {TX(10854)}; call(G.run2_740, undefined, t135894, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135892, NM(117), SITE(82922), t135893, uint32_t(4)); }); });
return undefined;
}
// rear 34067
Value w9088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60296 = c[0]; 
(void)({ const Value t136733 = P15_60296; ({ const Value t136734[] = {({ const Value t136735[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box4_742, undefined, t136735, uint32_t(4)); }), TX(70)}; invoke(t136733, NM(116), SITE(83197), t136734, uint32_t(2)); }); });
(void)({ const Value t136736 = P15_60296; ({ const Value t136737[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t136736, NM(150), SITE(83198), t136737, uint32_t(3)); }); });
(void)({ const Value t136738[] = {P15_60296, ({ const Value t136739[] = {G.E52r_906}; call(G.half_737, undefined, t136739, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint_744, undefined, t136738, uint32_t(6)); });
Value V5_60297 = ({ const Value t136740[] = {TX(10993)}; call(G.half_737, undefined, t136740, uint32_t(1)); });
(void)({ const Value t136741 = P15_60296; ({ const Value t136742[] = {V5_60297, TX(70)}; invoke(t136741, NM(116), SITE(83199), t136742, uint32_t(2)); }); });
(void)({ const Value t136743 = P15_60296; ({ const Value t136744[] = {({ const Value t136745[] = {TX(10994)}; call(G.half_737, undefined, t136745, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t136743, NM(127), SITE(83200), t136744, uint32_t(4)); }); });
(void)({ const Value t136746 = P15_60296; ({ const Value t136747[] = {({ const Value t136748[] = {TX(10995)}; call(G.half_737, undefined, t136748, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136746, NM(116), SITE(83201), t136747, uint32_t(2)); }); });
for (Walk t136749(listed({Value(92.8), Value(93.8)})); t136749.next();) { Value y_60302 = t136749.now();
(void)({ const Value t136750 = P15_60296; ({ const Value t136751[] = {glue({TX(10996), y_60302, TX(10997)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t136750, NM(117), SITE(83202), t136751, uint32_t(4)); }); });
}
(void)({ const Value t136752 = P15_60296; ({ const Value t136753[] = {({ const Value t136754[] = {TX(10998)}; call(G.shut_739, undefined, t136754, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136752, NM(135), SITE(83203), t136753, uint32_t(4)); }); });
(void)({ const Value t136755 = P15_60296; ({ const Value t136756[] = {({ const Value t136757[] = {TX(10999)}; call(G.run2_740, undefined, t136757, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136755, NM(128), SITE(83204), t136756, uint32_t(4)); }); });
(void)({ const Value t136758 = P15_60296; ({ const Value t136759[] = {({ const Value t136760[] = {TX(11000)}; call(G.half_737, undefined, t136760, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(113), Value(0.45)}), listed({Value(0.45), TX(113), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t136758, NM(127), SITE(83205), t136759, uint32_t(4)); }); });
for (Walk t136761(listed({Value(1.0)})); t136761.next();) { Value k_60303 = t136761.now();
{
Value d_60304 = ({ const Value t136762[] = {TX(11001)}; call(G.shut_739, undefined, t136762, uint32_t(1)); });
(void)({ const Value t136763 = P15_60296; ({ const Value t136764[] = {d_60304}; invoke(t136763, NM(129), SITE(83206), t136764, uint32_t(1)); }); });
(void)({ const Value t136765 = P15_60296; ({ const Value t136766[] = {d_60304, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136765, NM(135), SITE(83207), t136766, uint32_t(4)); }); });
(void)({ const Value t136767 = P15_60296; ({ const Value t136768[] = {d_60304, Value(0.35), TX(123), Value(0.6)}; invoke(t136767, NM(128), SITE(83208), t136768, uint32_t(4)); }); });
(void)({ k_60303; undefined; });
}
}
(void)({ const Value t136769 = P15_60296; ({ const Value t136770[] = {({ const Value t136771[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136771, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t136769, NM(116), SITE(83209), t136770, uint32_t(2)); }); });
for (Walk t136772(listed({Value(88.0), Value(89.4), Value(90.8)})); t136772.next();) { Value y_60305 = t136772.now();
(void)({ const Value t136773 = P15_60296; ({ const Value t136774[] = {glue({TX(11002), y_60305, TX(11003)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t136773, NM(117), SITE(83210), t136774, uint32_t(4)); }); });
}
Value K2_60298 = ({ const Value t136775[] = {TX(11004)}; call(G.shut_739, undefined, t136775, uint32_t(1)); });
(void)({ const Value t136776 = P15_60296; ({ const Value t136777[] = {K2_60298, TX(70)}; invoke(t136776, NM(129), SITE(83211), t136777, uint32_t(2)); }); });
{ double i_60306 = 1.0;
for (; (i_60306 < 6.0); (i_60306 = (i_60306 + 1.0))) {
(void)({ const Value t136779 = P15_60296; ({ const Value t136780[] = {glue({TX(89), Value(((85.0 - (i_60306 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_60306 * 1.5))), TX(69), Value((60.0 - (i_60306 * 0.5))), TX(1), Value((85.6 + (i_60306 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t136779, NM(128), SITE(83212), t136780, uint32_t(4)); }); });
} }
(void)({ const Value t136781 = P15_60296; ({ const Value t136782[] = {K2_60298, Value(0.4), TX(123), Value(0.6)}; invoke(t136781, NM(128), SITE(83213), t136782, uint32_t(4)); }); });
(void)({ const Value t136783 = P15_60296; ({ const Value t136784[] = {({ const Value t136785[] = {TX(11005)}; call(G.shut_739, undefined, t136785, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136783, NM(135), SITE(83214), t136784, uint32_t(4)); }); });
(void)({ const Value t136786 = P15_60296; ({ const Value t136787[] = {({ const Value t136788[] = {TX(11006)}; call(G.half_737, undefined, t136788, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136786, NM(117), SITE(83215), t136787, uint32_t(4)); }); });
Value A3_60299 = ({ const Value t136789[] = {TX(11007)}; call(G.shut_739, undefined, t136789, uint32_t(1)); });
(void)({ const Value t136790 = P15_60296; ({ const Value t136791[] = {A3_60299, TX(70)}; invoke(t136790, NM(129), SITE(83216), t136791, uint32_t(2)); }); });
Value B14_60300 = ({ const Value t136792[] = {TX(11008)}; call(G.shut_739, undefined, t136792, uint32_t(1)); });
(void)({ const Value t136793 = P15_60296; ({ const Value t136794[] = {B14_60300, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t136793, NM(129), SITE(83217), t136794, uint32_t(2)); }); });
(void)({ const Value t136795 = P15_60296; ({ const Value t136796[] = {B14_60300, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136795, NM(135), SITE(83218), t136796, uint32_t(4)); }); });
{ double y_60307 = 56.0;
for (; (y_60307 < 77.0); (void)(y_60307 = (y_60307 + 1.4))) {
(void)({ const Value t136798 = P15_60296; ({ const Value t136799[] = {glue({TX(11009), Value(y_60307), TX(7341), Value(((y_60307 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(70), Value(0.3)}; invoke(t136798, NM(128), SITE(83219), t136799, uint32_t(4)); }); });
} }
(void)({ const Value t136800 = P15_60296; ({ const Value t136801[] = {TX(143), ({ const Value t136802[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136802, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t136800, NM(133), SITE(83220), t136801, uint32_t(3)); }); });
(void)({ const Value t136803 = P15_60296; ({ const Value t136804[] = {TX(60), ({ const Value t136805[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136805, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t136803, NM(133), SITE(83221), t136804, uint32_t(3)); }); });
(void)({ const Value t136806 = P15_60296; ({ const Value t136807[] = {TX(144), ({ const Value t136808[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136808, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t136806, NM(133), SITE(83222), t136807, uint32_t(3)); }); });
(void)({ const Value t136809 = P15_60296; ({ const Value t136810[] = {({ const Value t136811[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t136811, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t136809, NM(129), SITE(83223), t136810, uint32_t(2)); }); });
(void)({ const Value t136812 = P15_60296; ({ const Value t136813[] = {({ const Value t136814[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box4_742, undefined, t136814, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t136812, NM(129), SITE(83224), t136813, uint32_t(2)); }); });
for (Walk t136815(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t136815.next();) { const Value t136816 = listOf(t136815.now()); Value x_60308 = element(t136816, 0.0); Value w_60309 = element(t136816, 1.0);
{
(void)({ const Value t136817 = P15_60296; ({ const Value t136818[] = {({ const Value t136819[] = {x_60308, Value(62.2), w_60309, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136819, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136817, NM(128), SITE(83225), t136818, uint32_t(4)); }); });
(void)({ const Value t136820 = P15_60296; ({ const Value t136821[] = {({ const Value t136822[] = {x_60308, Value(62.2), w_60309, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136822, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t136820, NM(135), SITE(83226), t136821, uint32_t(4)); }); });
{ double q2_60310 = 1.0;
for (; (q2_60310 < 5.0); (q2_60310 = (q2_60310 + 1.0))) {
(void)({ const Value t136824 = P15_60296; ({ const Value t136825[] = {glue({TX(89), add(x_60308, Value(((q2_60310 * num(w_60309)) / 5.0))), TX(11010)}), Value(0.2), TX(70), Value(0.3)}; invoke(t136824, NM(128), SITE(83227), t136825, uint32_t(4)); }); });
} }
}
}
Value C7_60301 = ({ const Value t136826[] = {TX(11011)}; call(G.half_737, undefined, t136826, uint32_t(1)); });
(void)({ const Value t136827 = P15_60296; ({ const Value t136828[] = {C7_60301, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.7), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t136827, NM(127), SITE(83228), t136828, uint32_t(4)); }); });
(void)({ const Value t136829 = P15_60296; ({ const Value t136830[] = {C7_60301, Value(0.45), TX(123), Value(0.7)}; invoke(t136829, NM(117), SITE(83229), t136830, uint32_t(4)); }); });
(void)({ const Value t136831 = P15_60296; ({ const Value t136832[] = {({ const Value t136833[] = {TX(11012)}; call(G.shut_739, undefined, t136833, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t136831, NM(135), SITE(83230), t136832, uint32_t(4)); }); });
(void)({ const Value t136834 = P15_60296; ({ const Value t136835[] = {({ const Value t136836[] = {TX(11013)}; call(G.shut_739, undefined, t136836, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136834, NM(135), SITE(83231), t136835, uint32_t(4)); }); });
(void)({ const Value t136837 = P15_60296; ({ const Value t136838[] = {({ const Value t136839[] = {TX(11014)}; call(G.run2_740, undefined, t136839, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t136837, NM(128), SITE(83232), t136838, uint32_t(4)); }); });
(void)({ const Value t136840 = P15_60296; ({ const Value t136841[] = {({ const Value t136842[] = {TX(11015)}; call(G.half_737, undefined, t136842, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136840, NM(116), SITE(83233), t136841, uint32_t(2)); }); });
(void)({ const Value t136843 = P15_60296; ({ const Value t136844[] = {({ const Value t136845[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box4_742, undefined, t136845, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136843, NM(116), SITE(83234), t136844, uint32_t(2)); }); });
{ double x_60311 = (-18.0);
for (; (x_60311 < 19.0); (void)(x_60311 = (x_60311 + 2.0))) {
(void)({ const Value t136847 = P15_60296; ({ const Value t136848[] = {glue({TX(89), Value(x_60311), TX(11016)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t136847, NM(117), SITE(83235), t136848, uint32_t(4)); }); });
} }
(void)({ const Value t136849 = P15_60296; ({ const Value t136850[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t136849, NM(136), SITE(83236), t136850, uint32_t(4)); }); });
(void)({ const Value t136851 = P15_60296; ({ const Value t136852[] = {({ const Value t136853[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136853, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t136851, NM(116), SITE(83237), t136852, uint32_t(2)); }); });
(void)({ const Value t136854 = P15_60296; ({ const Value t136855[] = {({ const Value t136856[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136856, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t136854, NM(117), SITE(83238), t136855, uint32_t(4)); }); });
(void)({ const Value t136857 = P15_60296; ({ const Value t136858[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t136857, NM(153), SITE(83239), t136858, uint32_t(3)); }); });
(void)({ const Value t136859 = P15_60296; ({ const Value t136860[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t136859, NM(153), SITE(83240), t136860, uint32_t(3)); }); });
return undefined;
}
// box6 35132
Value w9140(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60647 = c[0]; Value y02_60648 = c[1]; Value x12_60649 = c[2]; Value y12_60650 = c[3]; Value t138726 = c[4]; if (t138726.undef()) t138726 = Value(2.0); Value r4_60651 = t138726; 
return glue({TX(89), ({ const Value t138727[] = {add(x02_60647, r4_60651)}; call(G.N3_922, undefined, t138727, uint32_t(1)); }), TX(1), ({ const Value t138728[] = {y02_60648}; call(G.N3_922, undefined, t138728, uint32_t(1)); }), TX(69), ({ const Value t138729[] = {Value((num(x12_60649) - num(r4_60651)))}; call(G.N3_922, undefined, t138729, uint32_t(1)); }), TX(1), ({ const Value t138730[] = {y02_60648}; call(G.N3_922, undefined, t138730, uint32_t(1)); }), TX(90), ({ const Value t138731[] = {x12_60649}; call(G.N3_922, undefined, t138731, uint32_t(1)); }), TX(1), ({ const Value t138732[] = {y02_60648}; call(G.N3_922, undefined, t138732, uint32_t(1)); }), TX(67), ({ const Value t138733[] = {x12_60649}; call(G.N3_922, undefined, t138733, uint32_t(1)); }), TX(1), ({ const Value t138734[] = {add(y02_60648, r4_60651)}; call(G.N3_922, undefined, t138734, uint32_t(1)); }), TX(69), ({ const Value t138735[] = {x12_60649}; call(G.N3_922, undefined, t138735, uint32_t(1)); }), TX(1), ({ const Value t138736[] = {Value((num(y12_60650) - num(r4_60651)))}; call(G.N3_922, undefined, t138736, uint32_t(1)); }), TX(90), ({ const Value t138737[] = {x12_60649}; call(G.N3_922, undefined, t138737, uint32_t(1)); }), TX(1), ({ const Value t138738[] = {y12_60650}; call(G.N3_922, undefined, t138738, uint32_t(1)); }), TX(67), ({ const Value t138739[] = {Value((num(x12_60649) - num(r4_60651)))}; call(G.N3_922, undefined, t138739, uint32_t(1)); }), TX(1), ({ const Value t138740[] = {y12_60650}; call(G.N3_922, undefined, t138740, uint32_t(1)); }), TX(69), ({ const Value t138741[] = {add(x02_60647, r4_60651)}; call(G.N3_922, undefined, t138741, uint32_t(1)); }), TX(1), ({ const Value t138742[] = {y12_60650}; call(G.N3_922, undefined, t138742, uint32_t(1)); }), TX(90), ({ const Value t138743[] = {x02_60647}; call(G.N3_922, undefined, t138743, uint32_t(1)); }), TX(1), ({ const Value t138744[] = {y12_60650}; call(G.N3_922, undefined, t138744, uint32_t(1)); }), TX(67), ({ const Value t138745[] = {x02_60647}; call(G.N3_922, undefined, t138745, uint32_t(1)); }), TX(1), ({ const Value t138746[] = {Value((num(y12_60650) - num(r4_60651)))}; call(G.N3_922, undefined, t138746, uint32_t(1)); }), TX(69), ({ const Value t138747[] = {x02_60647}; call(G.N3_922, undefined, t138747, uint32_t(1)); }), TX(1), ({ const Value t138748[] = {add(y02_60648, r4_60651)}; call(G.N3_922, undefined, t138748, uint32_t(1)); }), TX(90), ({ const Value t138749[] = {x02_60647}; call(G.N3_922, undefined, t138749, uint32_t(1)); }), TX(1), ({ const Value t138750[] = {y02_60648}; call(G.N3_922, undefined, t138750, uint32_t(1)); }), TX(67), ({ const Value t138751[] = {add(x02_60647, r4_60651)}; call(G.N3_922, undefined, t138751, uint32_t(1)); }), TX(1), ({ const Value t138752[] = {y02_60648}; call(G.N3_922, undefined, t138752, uint32_t(1)); }), TX(91)});
}
// draw 35364
Value w9173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60820 = c[0]; Value L5_60821 = c[1]; Value X_60822 = c[2]; 
(void)({ const Value t139133[] = {P15_60820, L5_60821, X_60822, made(SHAPE(1493), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain_938, undefined, t139133, uint32_t(4)); });
return undefined;
}
// draw 35432
Value w9180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60867 = c[0]; Value L5_60868 = c[1]; Value X_60869 = c[2]; 
const Value t139242 = listOf(({ const Value t139241[] = {P15_60867, L5_60868, X_60869, made(SHAPE(1477), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap_926, undefined, t139241, uint32_t(4)); })); Value x_60870 = element(t139242, 0.0); Value y_60871 = element(t139242, 1.0);
(void)({ const Value t139243[] = {P15_60867, ({ const Value t139244[] = {Value((num(x_60870) * 0.92)), Value(0.0), Value((num(x_60870) * 0.52)), Value((num(y_60871) - 2.0)), Value(4.0)}; call(G.between_937, undefined, t139244, uint32_t(5)); }), Value(0.0), y_60871, Value(0.08)}; call(G.raise_929, undefined, t139243, uint32_t(5)); });
(void)({ const Value t139245[] = {P15_60867, ({ const Value t139246[] = {Value((num(x_60870) * 0.92)), Value(0.0), Value((num(x_60870) * 0.52)), Value((num(y_60871) - 2.0)), Value(4.0)}; call(G.two3_935, undefined, t139246, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_928, undefined, t139245, uint32_t(4)); });
(void)({ const Value t139247[] = {P15_60867, Value((num(x_60870) * 1.18)), Value((num(x_60870) * 1.3)), Value(0.0), add(L5_60868, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139247, uint32_t(8)); });
for (Walk t139248(listed({Value((-1.0)), Value(1.0)})); t139248.next();) { Value s2_60872 = t139248.now();
{
Value w_60873 = ({ const Value t139249[] = {Value((num(L5_60868) * 0.3))}; call(X_60869, undefined, t139249, uint32_t(1)); });
(void)({ const Value t139250[] = {P15_60867, listed({listed({Value(((num(s2_60872) * num(w_60873)) * 0.33)), Value((num(L5_60868) * 0.25))}), listed({Value(((num(s2_60872) * num(w_60873)) * 0.45)), Value((num(L5_60868) * 0.24))}), listed({Value(((num(s2_60872) * num(w_60873)) * 0.44)), Value((num(L5_60868) * 0.35))}), listed({Value(((num(s2_60872) * num(w_60873)) * 0.37)), Value((num(L5_60868) * 0.43))}), listed({Value(((num(s2_60872) * num(w_60873)) * 0.29)), Value((num(L5_60868) * 0.44))})}), made(SHAPE(1482), {Value(1.0), Value(2.0)})}; call(G.hole3_930, undefined, t139250, uint32_t(3)); });
}
}
return undefined;
}
// function 35804
Value w9257(const Call& c) { (void)c;   const Value u_61231 = c.fn->held_()[0]; const Value v_61232 = c.fn->held_()[1];  const Value t140028 = listOf(c[0]); Value x_61249 = element(t140028, 0.0); Value y_61250 = element(t140028, 1.0); 
return listed({add(u_61231, x_61249), add(v_61232, y_61250)});
}
// after 36600
Value w9308(const Call& c) { (void)c;     Value D11_61413 = c[0]; Value P15_61414 = c[1]; Value far8_61415 = c[2]; 

if (truthy(far8_61415)) {
return f9309(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_61414, D11_61413);
}
(void)f9309(listed({({ const Value t140969 = D11_61413; ({ const Value t140970[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t140969, NM(81), SITE(84740), t140970, uint32_t(3)); }); }), ({ const Value t140971 = D11_61413; ({ const Value t140972[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t140971, NM(81), SITE(84741), t140972, uint32_t(3)); }); })}), 3.4, P15_61414, D11_61413);
(void)f9309(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_61414, D11_61413);
return undefined;
}
// lie 38659
Value w9472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_61972 = c[0]; Value X_61973 = c[1]; 
const Value t142545 = get(self, NM(81), SITE(85647)); needObject(t142545); Value X0_61974 = get(t142545, NM(498), SITE(85648)); Value dX_61975 = get(t142545, NM(1414), SITE(85649)); Value M7_61976 = get(t142545, NM(1416), SITE(85650)); double u_61977 = ((num(X_61973) - num(X0_61974)) / num(dX_61975));
if ((u_61977 <= 0.0)) {
return element(A3_61972, 0.0);
}
if (less(Value(u_61977), M7_61976, 3)) {
return element(A3_61972, M7_61976);
}
double i_61978 = double(i32(u_61977) | i32(0.0));
return ({ Value t142547 = element(A3_61972, i_61978); add(t142547, Value((({ Value t142546 = element(A3_61972, (i_61978 + 1.0)); (num(t142546) - num(element(A3_61972, i_61978))); }) * (u_61977 - i_61978)))); });
}
// doyOf 39883
Value w9550(const Call& c) { (void)c;     Value K2_62343 = c[0]; 
return Value(Jmod(num(({ Value t143080 = get(get(K2_62343, NM(500), SITE(86073)), NM(629), SITE(86074)); add(t143080, Value((num(get(get(K2_62343, NM(268), SITE(86075)), NM(174), SITE(86076))) / 24.0))); })), 365.0));
}
// function 40137
Value w9569(const Call& c) { (void)c;   const Value n3_62444 = c.fn->held_()[0]; const Value q2_62443 = c.fn->held_()[1];  Value o_62445 = c[0]; Value m3_62446 = c[1]; 
return Value((((less(m3_62446, n3_62444, 0) && ({ double t143265 = std::fabs(({ Value t143263 = get(o_62445, NM(103), SITE(86233)); (num(t143263) - num(get(q2_62443, NM(103), SITE(86234)))); })); (t143265 < (num(({ Value t143264 = get(o_62445, NM(295), SITE(86235)); add(t143264, get(q2_62443, NM(295), SITE(86236))); })) * 1.1)); })) && ({ Value t143266 = get(o_62445, NM(450), SITE(86237)); less(t143266, Value((num(get(q2_62443, NM(57), SITE(86238))) * 1.25)), 0); })) && ({ Value t143267 = get(q2_62443, NM(450), SITE(86239)); less(t143267, Value((num(get(o_62445, NM(57), SITE(86240))) * 1.25)), 0); })));
}
// box 40480
Value w9591(const Call& c) { (void)c; Value self = c.self;    Value a2_62531 = c[0]; Value b_62532 = c[1]; Value w_62533 = c[2]; Value h4_62534 = c[3]; Value f3_62535 = c[4]; Value s2_62536 = c[5]; 
(void)({ const Value t143420 = self; ({ const Value t143421[] = {listed({listed({a2_62531, b_62532}), listed({add(a2_62531, w_62533), b_62532}), listed({add(a2_62531, w_62533), add(b_62532, h4_62534)}), listed({a2_62531, add(b_62532, h4_62534)})}), f3_62535, s2_62536}; invoke(t143420, NM(562), SITE(86373), t143421, uint32_t(3)); }); });
return undefined;
}
// r 40811
Value w9621(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62760 = c.fn->held_()[0]; Box* i_62796 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_62800 = c[0]; 
return ({ const Value t144252[] = {get(get(K2_62760, NM(500), SITE(86928)), NM(492), SITE(86929)), add(Value(1480.0), e_62800), i_62796->v}; call(G.hash_268, undefined, t144252, uint32_t(3)); });
}
// clock 41099
Value w9641(const Call& c) { (void)c;     Value P15_62917 = c[0]; Value a2_62918 = c[1]; Value b_62919 = c[2]; Value r4_62920 = c[3]; 
(void)({ const Value t144366 = P15_62917; ({ const Value t144367[] = {a2_62918, b_62919, r4_62920, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t144366, NM(349), SITE(87021), t144367, uint32_t(4)); }); });
(void)({ const Value t144368 = P15_62917; ({ const Value t144369[] = {listed({listed({listed({a2_62918, b_62919}), listed({a2_62918, add(b_62919, Value((num(r4_62920) * 0.7)))})}), listed({listed({a2_62918, b_62919}), listed({add(a2_62918, Value((num(r4_62920) * 0.5))), add(b_62919, Value((num(r4_62920) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t144368, NM(210), SITE(87022), t144369, uint32_t(3)); }); });
return undefined;
}
// thick 42141
Value w9746(const Call& c) { Globals& G = *now_; (void)c;     Value x_63432 = c[0]; 
return ({ const Value t145771[] = {Value(1.0), Value(0.3), ({ const Value t145772[] = {Value(((std::fabs(num(x_63432)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145772, uint32_t(3)); })}; call(G.mix3_265, undefined, t145771, uint32_t(3)); });
}
// sun 42644
Value w9833(const Call& c) { (void)c;   const Value K2_63788 = c.fn->held_()[0];  Value q2_63790 = c[0]; 
return ({ const Value t146782 = K2_63788; ({ const Value t146783[] = {({ const Value t146784 = K2_63788; ({ const Value t146785[] = {({ const Value t146786 = get(K2_63788, NM(207), SITE(88481)); ({ const Value t146787[] = {q2_63790}; invoke(t146786, NM(651), SITE(88482), t146787, uint32_t(1)); }); }), get(get(K2_63788, NM(207), SITE(88483)), NM(104), SITE(88484)), Value(0.14)}; invoke(t146784, NM(556), SITE(88485), t146785, uint32_t(3)); }); })}; invoke(t146782, NM(555), SITE(88486), t146783, uint32_t(1)); }); });
}
// gate 46717
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65772 = c[0]; Value X_65773 = c[1]; Value z_65774 = c[2]; Value m3_65775 = c[3]; Value h4_65776 = c[4]; 
Value P15_65777 = f477(K2_65772, made(SHAPE(88), {({ const Value t152412 = K2_65772; ({ const Value t152413[] = {X_65773, z_65774}; invoke(t152412, NM(592), SITE(92216), t152413, uint32_t(2)); }); }), add(({ const Value t152414 = K2_65772; ({ const Value t152415[] = {({ const Value t152416 = get(K2_65772, NM(500), SITE(92217)); ({ const Value t152417[] = {add(X_65773, Value(20.0))}; invoke(t152416, NM(42), SITE(92218), t152417, uint32_t(1)); }); }), z_65774}; invoke(t152414, NM(593), SITE(92219), t152415, uint32_t(2)); }); }), Value(2.0)), m3_65775, ({ const Value t152418[] = {K2_65772}; call(G.near_1192, undefined, t152418, uint32_t(1)); }), get(K2_65772, NM(190), SITE(92220)), Value(function(w10114, "r", 1, {h4_65776}, 2))}), undefined); Value s2_65778 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t152419 = P15_65777; ({ const Value t152420[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_65778}; invoke(t152419, NM(476), SITE(92221), t152420, uint32_t(5)); }); });
(void)({ const Value t152421 = P15_65777; ({ const Value t152422[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t152423 = P15_65777; ({ const Value t152424[] = {G.TILE_1161}; invoke(t152423, NM(565), SITE(92222), t152424, uint32_t(1)); }); })}; invoke(t152421, NM(562), SITE(92223), t152422, uint32_t(2)); }); });
(void)({ const Value t152425 = P15_65777; ({ const Value t152426[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1569), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152425, NM(569), SITE(92224), t152426, uint32_t(10)); }); });
for (Walk t152427(listed({Value((-7.0)), Value(45.6)})); t152427.next();) { Value a2_65780 = t152427.now();
{
(void)({ const Value t152428 = P15_65777; ({ const Value t152429[] = {a2_65780, Value((-0.3)), Value(5.0), Value(9.4), s2_65778}; invoke(t152428, NM(570), SITE(92225), t152429, uint32_t(5)); }); });
(void)({ const Value t152430 = P15_65777; ({ const Value t152431[] = {listed({listed({Value((num(a2_65780) - 0.5)), Value(9.0)}), listed({add(a2_65780, Value(2.5)), Value(14.0)}), listed({add(a2_65780, Value(5.5)), Value(9.0)})}), ({ const Value t152432 = P15_65777; ({ const Value t152433[] = {G.TILE_1161}; invoke(t152432, NM(565), SITE(92226), t152433, uint32_t(1)); }); })}; invoke(t152430, NM(562), SITE(92227), t152431, uint32_t(2)); }); });
(void)({ const Value t152434 = P15_65777; ({ const Value t152435[] = {add(a2_65780, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1569), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152434, NM(569), SITE(92228), t152435, uint32_t(10)); }); });
}
}
(void)({ const Value t152436 = P15_65777; ({ const Value t152437[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_65778}; invoke(t152436, NM(476), SITE(92229), t152437, uint32_t(5)); }); });
(void)({ const Value t152438 = P15_65777; ({ const Value t152439[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t152438, NM(567), SITE(92230), t152439, uint32_t(3)); }); });
(void)({ const Value t152440 = P15_65777; ({ const Value t152441[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t152440, NM(210), SITE(92231), t152441, uint32_t(3)); }); });
(void)({ const Value t152442 = P15_65777; ({ const Value t152443[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t152442, NM(569), SITE(92232), t152443, uint32_t(9)); }); });
(void)({ const Value t152444 = P15_65777; ({ const Value t152445[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t152446 = P15_65777; ({ const Value t152447[] = {G.TILE_1161}; invoke(t152446, NM(565), SITE(92233), t152447, uint32_t(1)); }); })}; invoke(t152444, NM(562), SITE(92234), t152445, uint32_t(2)); }); });
(void)({ const Value t152448 = P15_65777; ({ const Value t152449[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152448, NM(476), SITE(92235), t152449, uint32_t(5)); }); });
(void)({ const Value t152450 = P15_65777; ({ const Value t152451[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t152450, NM(562), SITE(92236), t152451, uint32_t(2)); }); });
(void)({ const Value t152452 = P15_65777; ({ const Value t152453[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t152452, NM(349), SITE(92237), t152453, uint32_t(4)); }); });
(void)({ const Value t152454 = P15_65777; ({ const Value t152455[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_65775))))}; invoke(t152454, NM(210), SITE(92238), t152455, uint32_t(3)); }); });
return undefined;
}
// species 46793
Value w10136(const Call& c) { (void)c;     Value r4_65837 = c[0]; 
return (less(r4_65837, Value(0.75), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// breakdown 47969
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66295 = c[0]; Value q2_66296 = c[1]; Value T6_66297 = c[2]; 
(void)({ const Value t153782 = K2_66295; ({ const Value t153783[] = {made(SHAPE(520), {({ Value t153784 = listed({TX(187), TX(137), TX(138), TX(11711)}); element(t153784, Jmod(std::fabs(num(get(q2_66296, NM(495), SITE(93109)))), 4.0)); }), get(q2_66296, NM(103), SITE(93110)), Value(1.0), Value(0.0), Value(4.3), ({ Value t153785 = listed({TX(11786), TX(680), TX(11787), TX(11788)}); element(t153785, Jmod(std::fabs(num(get(q2_66296, NM(495), SITE(93111)))), 4.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_66296, NM(493), SITE(93112)), get(T6_66297, NM(1558), SITE(93113))}; invoke(t153782, NM(1596), SITE(93114), t153783, uint32_t(3)); }); });
Value P15_66298 = f477(K2_66295, T6_66297, undefined);
{
Value d_66299 = ({ Value t153787 = made(SHAPE(1597), {Value(0.85), Value(1.05), Value(1.05), Value(0.8)}); element(t153787, ({ Value t153786 = listed({TX(187), TX(137), TX(138), TX(11711)}); element(t153786, Jmod(std::fabs(num(get(q2_66296, NM(495), SITE(93115)))), 4.0)); })); });
(void)({ const Value t153788 = P15_66298; ({ const Value t153789[] = {listed({listed({d_66299, Value(1.02)}), listed({add(d_66299, Value(0.72)), Value(1.82)}), listed({add(d_66299, Value(0.8)), Value(1.76)}), listed({add(d_66299, Value(0.1)), Value(0.96)})}), ({ const Value t153793 = ({ const Value t153791 = ({ Value t153790 = listed({TX(11786), TX(680), TX(11787), TX(11788)}); element(t153790, Jmod(std::fabs(num(get(q2_66296, NM(495), SITE(93116)))), 4.0)); }); ({ const Value t153792[] = {regex(TX(11789), "g")}; invoke(t153791, NM(309), SITE(93117), t153792, uint32_t(1)); }); }); ({ const Value t153794[] = {Value(function(w10216, "", 1, {}, 2))}; invoke(t153793, NM(16), SITE(93118), t153794, uint32_t(1)); }); })}; invoke(t153788, NM(562), SITE(93119), t153789, uint32_t(2)); }); });
(void)({ const Value t153795 = P15_66298; ({ const Value t153796[] = {listed({listed({listed({add(d_66299, Value(0.62)), Value(1.68)}), listed({add(d_66299, Value(0.85)), Value(0.92)})})}), get(P15_66298, NM(190), SITE(93120)), Value(0.8)}; invoke(t153795, NM(210), SITE(93121), t153796, uint32_t(3)); }); });
}
(void)({ const Value t153797 = P15_66298; ({ const Value t153798[] = {listed({listed({Value((-9.3)), Value(0.0)}), listed({Value((-9.0)), Value(0.55)}), listed({Value((-8.7)), Value(0.0)})}), listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t153797, NM(562), SITE(93122), t153798, uint32_t(2)); }); });
(void)({ const Value t153799 = P15_66298; ({ const Value t153800[] = {Value(1.9), Value(1.2), Value(0.1), Value(0.7), Value(2.6), Value(0.3), Value(6.0)}; invoke(t153799, NM(573), SITE(93123), t153800, uint32_t(7)); }); });
(void)({ const Value t153801[] = {K2_66295, q2_66296, Value(3.0), made(SHAPE(1598), {TX(498), Value((-1.0)), TX(11771)})}; call(G.one5_1445, undefined, t153801, uint32_t(4)); });
if (less(({ const Value t153802 = T6_66297; ({ const Value t153803[] = {Value(3.0)}; invoke(t153802, NM(61), SITE(93124), t153803, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153804[] = {K2_66295, q2_66296, Value((-3.2)), made(SHAPE(1598), {TX(500), Value(1.0), TX(11771)}), Value(1.0)}; call(G.one5_1445, undefined, t153804, uint32_t(5)); });
}
if ((std::sin((num(get(K2_66295, NM(502), SITE(93125))) * 5.0)) > 0.0)) {
{
(void)({ const Value t153805 = P15_66298; ({ const Value t153806[] = {Value(2.1), Value(0.7), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153805, NM(133), SITE(93126), t153806, uint32_t(6)); }); });
(void)({ const Value t153807 = P15_66298; ({ const Value t153808[] = {Value((-2.1)), Value(0.75), Value(2.4), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(1.0), Value(0.9)}; invoke(t153807, NM(133), SITE(93127), t153808, uint32_t(6)); }); });
}
}
return undefined;
}
// meadow 49384
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66463 = c[0]; Value l_66464 = c[1]; 
double u_66465 = (truthy(({ const Value t154047 = element(l_66464, 0.0); truthy(t154047) ? t154047 : element(l_66464, 2.0); })) ? ({ Value t154046 = ({ const Value t154041[] = {Value(({ Value t154043 = element(c2_66463, 1.0); (num(t154043) - ({ Value t154042 = element(c2_66463, 0.0); Jmax(num(t154042), num(element(c2_66463, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_267, undefined, t154041, uint32_t(3)); }); (num(t154046) * num(({ const Value t154044[] = {Value(({ Value t154045 = element(c2_66463, 1.0); (num(t154045) - num(element(c2_66463, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_267, undefined, t154044, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_66465)) {
return c2_66463;
}
double m3_66466 = ({ double t154049 = (0.5 * num(element(l_66464, 1.0))); (t154049 * (1.0 - num(({ const Value t154048[] = {element(c2_66463, 1.0), Value(84.0), Value(120.0)}; call(G.ease_267, undefined, t154048, uint32_t(3)); })))); });
return listed({Value(({ Value t154050 = element(c2_66463, 0.0); (num(t154050) * (1.0 + (u_66465 * num(add(element(l_66464, 0.0), Value(m3_66466)))))); })), Value(({ Value t154051 = element(c2_66463, 1.0); (num(t154051) * (1.0 + (u_66465 * num(add(element(l_66464, 1.0), Value(m3_66466)))))); })), Value(({ Value t154052 = element(c2_66463, 2.0); (num(t154052) * (1.0 + (u_66465 * num(add(element(l_66464, 2.0), Value((0.8 * m3_66466))))))); }))});
}
// curve3 49441
Value w10277(const Call& c) { (void)c;     Value d_66504 = c[0]; Value v_66505 = c[1]; Value a2_66506 = c[2]; Value j_66507 = c[3]; Value T6_66508 = c[4]; 
double V5_66509 = (num(v_66505) * num(T6_66508)); double A3_66510 = ((num(a2_66506) * num(T6_66508)) * num(T6_66508)); double J4_66511 = (((num(j_66507) * num(T6_66508)) * num(T6_66508)) * num(T6_66508)); double p_66512 = (((num(d_66504) - V5_66509) - (A3_66510 / 2.0)) - (J4_66511 / 6.0)); double q2_66513 = (((-V5_66509) - A3_66510) - (J4_66511 / 2.0)); double r4_66514 = ((-A3_66510) - J4_66511); double s2_66515 = (-J4_66511);
return made(SHAPE(1602), {T6_66508, Value(V5_66509), Value(A3_66510), Value(J4_66511), listed({Value(((((35.0 * p_66512) - (15.0 * q2_66513)) + (2.5 * r4_66514)) - (s2_66515 / 6.0))), Value((((((-84.0) * p_66512) + (39.0 * q2_66513)) - (7.0 * r4_66514)) + (s2_66515 / 2.0))), Value(((((70.0 * p_66512) - (34.0 * q2_66513)) + (6.5 * r4_66514)) - (s2_66515 / 2.0))), Value((((((-20.0) * p_66512) + (10.0 * q2_66513)) - (2.0 * r4_66514)) + (s2_66515 / 6.0)))})});
}
// tipOf 49449
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66523 = c[0]; Value j_66524 = c[1]; 
return Value(({ double t154118 = (num(j_66524) / G.G3_1519); (t154118 / (1.0 + ({ double t154117 = ({ double t154116 = (num(a2_66523) * num(a2_66523)); (t154116 / G.G3_1519); }); (t154117 / G.G3_1519); }))); }));
}
// function 49913
Value w10318(const Call& c) { (void)c;   const Value n3_66606 = c.fn->held_()[0];  Value i_66607 = c[0]; 
return Value(equal(Value(Jmod(num(i_66607), 3.0)), n3_66606));
}
// flash 50794
Value w10368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_66764 = get(self, NM(790), SITE(93688)); Value s2_66765 = get(T6_66764, NM(103), SITE(93689));
(void)({ const double t154696 = Jmin(6.0, num(add(get(self, NM(2414), SITE(93690)), Value(1.0)))); set(self, NM(2414), Value(t154696), SITE(93691)); t154696; });
if (less(get(self, NM(2414), SITE(93692)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t154697 = self; ({ const Value t154698[] = {Value(true)}; invoke(t154697, NM(774), SITE(93693), t154698, uint32_t(1)); }); });
double n3_66766 = 0.0;
for (Walk t154699(get(T6_66764, NM(117), SITE(93694))); t154699.next();) { Value o_66767 = t154699.now();
{
double d_66768 = (num(get(o_66767, NM(103), SITE(93695))) - num(s2_66765));
if (truthy(({ const Value t154705 = ({ const Value t154703 = ({ const Value t154700 = get(o_66767, NM(780), SITE(93696)); truthy(t154700) ? t154700 : get(o_66767, NM(822), SITE(93697)); }); truthy(t154703) ? t154703 : ({ const Value t154701 = G.SILENT_1614; ({ const Value t154702[] = {get(o_66767, NM(152), SITE(93698))}; invoke(t154701, NM(84), SITE(93699), t154702, uint32_t(1)); }); }); }); truthy(t154705) ? t154705 : Value(!truthy((less(get(o_66767, NM(370), SITE(93701)), Value(0.0), 0) ? Value(((d_66768 > 12.0) && (d_66768 < 150.0))) : ({ const Value t154704 = get(o_66767, NM(845), SITE(93700)); !truthy(t154704) ? t154704 : Value((std::fabs(d_66768) < 25.0)); })))); }))) {
continue;
}
if (((n3_66766 < 2.0) && ({ Value t154708 = ({ const Value t154706 = self; invoke(t154706, NM(1383), SITE(93702), nullptr, uint32_t(0)); }); less(t154708, ({ const Value t154707 = get(get(get(self, NM(1253), SITE(93703)), NM(2122), SITE(93704)), NM(1051), SITE(93705)); !t154707.none() ? t154707 : Value(0.22); }), 0); }))) {
{
(n3_66766 = (n3_66766 + 1.0));
(void)({ const Value t154709 = get(self, NM(2162), SITE(93706)); ({ const Value t154710[] = {made(SHAPE(1612), {o_66767, Value((0.4 + (0.7 * num(({ const Value t154711 = self; invoke(t154711, NM(1383), SITE(93707), nullptr, uint32_t(0)); }))))), Value(function(w10369, "do", 1, {}, 2))})}; invoke(t154709, NM(2), SITE(93708), t154710, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// put7 51439
Value f10407(Value k_66941, Value x_66942, Value prep_66943, Value T6_66917, double dir_66929, Value moto2_66925, Value st6_66916, Value L5_66934, Value V5_66928) { 
Value o_66944 = ({ const Value t155143 = T6_66917; ({ const Value t155144[] = {x_66942, Value(dir_66929), ({ const Value t155145 = get(T6_66917, NM(4), SITE(94147)); ({ const Value t155146[] = {x_66942, Value(0.0)}; invoke(t155145, NM(81), SITE(94148), t155146, uint32_t(2)); }); }), Value((truthy(moto2_66925) ? 1.0 : 0.0)), get(st6_66916, NM(1510), SITE(94149)), listed({k_66941, Value(1.0), Value(1.0)}), Value(function(w10408, "", 1, {prep_66943, L5_66934, V5_66928, moto2_66925}, 2))}; invoke(t155143, NM(307), SITE(94150), t155144, uint32_t(7)); }); });
if (truthy(o_66944)) {
(void)({ const Value t155147 = L5_66934; ({ const Value t155148[] = {o_66944}; invoke(t155147, NM(2), SITE(94151), t155148, uint32_t(1)); }); });
}
return o_66944;
}
// function 51520
Value w10418(const Call& c) { (void)c;   const Value s2_66952 = c.fn->held_()[0];  Value o_66976 = c[0]; 
return Value(({ Value t155257 = get(o_66976, NM(103), SITE(94283)); less(t155257, add(s2_66952, Value(200.0)), 1); }));
}
// far8 51582
double f10425(Value o_67013) { Globals& G = *now_; 
return (truthy(get(o_67013, NM(822), SITE(94404))) ? G.WAIL_1673 : G.RANGE_1672);
}
// room 52289
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_67333 = c[0]; 
Value T6_67334 = get(self, NM(790), SITE(95290)); Value q2_67335 = get(T6_67334, NM(732), SITE(95291)); double w_67336 = (num(({ const Value t156178[] = {T6_67334}; call(G.halfOf_1700, undefined, t156178, uint32_t(1)); })) - 0.02); double x_67337 = (-(({ double t156179 = G.LANE3_1692; (t156179 * (num(get(q2_67335, NM(126), SITE(95292))) - 1.0)); }) + 1.9));
double l0_67338 = (((-(num(({ const Value t156180 = T6_67334; ({ const Value t156181[] = {q2_67335}; invoke(t156180, NM(2992), SITE(95293), t156181, uint32_t(1)); }); })) - 30.0)) + w_67336) + 0.12); double h0_67339 = Jmin(0.72, ({ double t156184 = ((30.0 - num(({ const Value t156182 = T6_67334; ({ const Value t156183[] = {q2_67335}; invoke(t156182, NM(2991), SITE(95294), t156183, uint32_t(1)); }); }))) - w_67336); (t156184 + (truthy(get(T6_67334, NM(3008), SITE(95295))) ? 0.0 : 0.5)); }));
if ((less(get(T6_67334, NM(143), SITE(95296)), Value((-0.4)), 0) && !truthy(get(T6_67334, NM(3008), SITE(95297))))) {
(void)(h0_67339 = ({ double t156187 = h0_67339; Jmax(t156187, ((-2.4) * num(({ const Value t156185 = T6_67334; ({ const Value t156186[] = {get(T6_67334, NM(103), SITE(95298)), get(T6_67334, NM(296), SITE(95299))}; invoke(t156185, NM(640), SITE(95300), t156186, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t156188 = get(get(T6_67334, NM(1512), SITE(95301)), NM(3009), SITE(95302)); !truthy(t156188) ? t156188 : Value(!equal(get(get(T6_67334, NM(1512), SITE(95303)), NM(152), SITE(95304)), null)); }))) {
(void)(l0_67338 = ({ double t156191 = l0_67338; Jmin(t156191, ((-num(({ double t156190 = ({ double t156189 = G.LANE3_1692; (t156189 * num(get(get(T6_67334, NM(1512), SITE(95305)), NM(776), SITE(95306)))); }); add(Value(t156190), get(q2_67335, NM(1422), SITE(95307))); }))) - 0.1)); }));
}
if (less(get(q2_67335, NM(763), SITE(95308)), Value(0.02), 1)) {
{
if (({ Value t156192 = get(T6_67334, NM(143), SITE(95309)); less(t156192, Value((num(get(q2_67335, NM(126), SITE(95310))) - 0.5)), 0); })) {
(void)(l0_67338 = Jmax(l0_67338, ((x_67337 + w_67336) + 0.1)));
} else {
(void)(h0_67339 = Jmin(h0_67339, ((x_67337 - w_67336) - 0.1)));
}
}
}
Box* lo_67340 = box(Value(l0_67338)); Box* hi_67341 = box(Value(h0_67339));
Value me_67342 = ({ const Value t156193[] = {T6_67334}; call(G.mine2_1689, undefined, t156193, uint32_t(1)); });
for (Walk t156194(get(T6_67334, NM(117), SITE(95311))); t156194.next();) { Value o_67343 = t156194.now();
{
if (truthy(({ const Value t156200 = get(o_67343, NM(780), SITE(95312)); truthy(t156200) ? t156200 : Value(({ double t156199 = std::fabs(({ Value t156195 = get(o_67343, NM(103), SITE(95313)); (num(t156195) - num(get(T6_67334, NM(103), SITE(95314)))); })); (t156199 > ({ double t156198 = (12.0 + (num(get(o_67343, NM(85), SITE(95315))) / 2.0)); (t156198 + (std::fabs(({ Value t156197 = get(T6_67334, NM(296), SITE(95316)); (num(t156197) - ({ Value t156196 = get(o_67343, NM(296), SITE(95317)); (num(t156196) * num(get(o_67343, NM(370), SITE(95318)))); })); })) * num(t_67333))); })); })); }))) {
continue;
}
double u_67344 = ({ Value t156202 = get(T6_67334, NM(296), SITE(95319)); (num(t156202) - ({ Value t156201 = get(o_67343, NM(296), SITE(95320)); (num(t156201) * num(get(o_67343, NM(370), SITE(95321)))); })); });
(void)({ const Value t156203 = f896(T6_67334, o_67343, G.B2_1696); ({ const Value t156204[] = {Value(function(w10494, "", 2, {me_67342, Value(u_67344), t_67333, o_67343, Value(reinterpret_cast<uint64_t>(lo_67340), 0), Value(w_67336), Value(reinterpret_cast<uint64_t>(hi_67341), 0), self}, 2))}; invoke(t156203, NM(21), SITE(95322), t156204, uint32_t(1)); }); });
}
}
if (({ Value t156205 = lo_67340->v; less(t156205, hi_67341->v, 1); })) {
(void)(lo_67340->v = (hi_67341->v = ({ const Value t156206[] = {Value((num(({ Value t156207 = lo_67340->v; add(t156207, hi_67341->v); })) / 2.0)), Value(l0_67338), Value(h0_67339)}; call(G.clamp4_264, undefined, t156206, uint32_t(3)); })));
}
return listed({lo_67340->v, hi_67341->v});
}
// wave 55863
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value d_68858 = c[0]; 
return Value(((std::fabs(num(d_68858)) < G.APART3_1782) ? Jpow(std::cos(({ double t160869 = (num(d_68858) * M_PI); (t160869 / (2.0 * G.APART3_1782)); })), 2.0) : 0.0));
}
// function 56138
Value w10776(const Call& c) { (void)c;      
return Value(1.8);
}
// function 56463
Value w10840(const Call& c) { (void)c;   const Value area6_69364 = c.fn->held_()[0]; const Value k_69362 = c.fn->held_()[1];  Value p_69384 = c[0]; 
return ({ const Value t161856[] = {p_69384, ({ const Value t161857 = get(k_69362, NM(168), SITE(100960)); ({ const Value t161858[] = {Value(function(w10841, "", 2, {}, 2))}; invoke(t161857, NM(16), SITE(100961), t161858, uint32_t(1)); }); }), made(SHAPE(286), {Value(2.0)})}; call(area6_69364, undefined, t161856, uint32_t(3)); });
}
// wait 56547
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value t_69463 = c[0]; 
return made(SHAPE(1693), {Value((0.03 * num(({ const Value t161980[] = {Value((num(t_69463) * 0.5))}; call(G.sin3_1842, undefined, t161980, uint32_t(1)); })))), Value((0.03 * num(({ const Value t161981[] = {Value((num(t_69463) * 0.35))}; call(G.sin3_1842, undefined, t161981, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1856, Value((0.12 * num(({ const Value t161982[] = {Value((num(t_69463) * 0.4))}; call(G.sin3_1842, undefined, t161982, uint32_t(1)); }))))});
}
// smoke 56572
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value t_69481 = c[0]; 
Value u_69482 = ({ const Value t162021[] = {t_69481, Value(6.5), Value(0.9)}; call(G.tog_1853, undefined, t162021, uint32_t(3)); });
return made(SHAPE(714), {({ const Value t162022[] = {listed({Value(0.12), Value((-0.42))}), listed({Value(0.13), Value(0.12)}), u_69482}; call(G.mid2_1854, undefined, t162022, uint32_t(3)); }), listed({Value(0.06), Value((-0.3))}), Value((-0.03))});
}
// backache 56592
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value t_69492 = c[0]; 
Value a2_69493 = ({ const Value t162041[] = {t_69492, Value(0.1), Value(0.8)}; call(G.ease3_1852, undefined, t162041, uint32_t(3)); });
return made(SHAPE(1700), {Value((num(({ const Value t162042[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t162043[] = {Value((num(t_69492) * 1.4))}; call(G.sin3_1842, undefined, t162043, uint32_t(1)); })))))}; call(G.mix6_1851, undefined, t162042, uint32_t(3)); })) * num(a2_69493))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// tug 56685
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value t_69554 = c[0]; 
return made(SHAPE(1719), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t162149[] = {Value((num(t_69554) * 6.0))}; call(G.sin3_1842, undefined, t162149, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// macaqueWalk 60364
Value w11035(const Call& c) { (void)c;      
return Value(0.4);
}
// function 60974
Value w11088(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70060 = c[0]; 
return ({ const Value t163035 = element(q2_70060, 2.0); !truthy(t163035) ? t163035 : ({ const Value t163033 = self; ({ const Value t163034[] = {element(q2_70060, 0.0)}; invoke(t163033, NM(1506), SITE(101507), t163034, uint32_t(1)); }); }); });
}
// clamp6 61347
Value w11146(const Call& c) { (void)c;     Value x_70246 = c[0]; Value t163458 = c[1]; if (t163458.undef()) t163458 = Value(0.0); Value a2_70247 = t163458; Value t163459 = c[2]; if (t163459.undef()) t163459 = Value(1.0); Value b_70248 = t163459; 
return (less(x_70246, a2_70247, 0) ? a2_70247 : (less(x_70246, b_70248, 1) ? b_70248 : x_70246));
}
// group3 64949
Value w11340(const Call& c) { (void)c;     Value S44_71063 = c[0]; Value who3_71064 = c[1]; Value n3_71065 = c[2]; Value t166412 = c[3]; if (t166412.undef()) t166412 = TX(13); Value from4_71066 = t166412; Value t166413 = c[4]; if (t166413.undef()) t166413 = Value(0.9); Value gap3_71067 = t166413; 
return ({ const Value t166414 = global(NM(122), SITE(104034)); ({ const Value t166415[] = {made(SHAPE(6), {n3_71065}), Value(function(w11341, "", 2, {S44_71063, who3_71064, from4_71066, gap3_71067}, 2))}; invoke(t166414, NM(123), SITE(104035), t166415, uint32_t(2)); }); });
}
// function 68191
static Sleeper g11400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71239 = c[0]; 
Value a2_71240 = ({ const Value t167512 = S44_71239; ({ const Value t167513[] = {({ const Value t167514 = S44_71239; ({ const Value t167515[] = {TX(1135), TX(1126), TX(1165)}; invoke(t167514, NM(1128), SITE(104846), t167515, uint32_t(3)); }); }), ({ const Value t167516 = S44_71239; ({ const Value t167517[] = {TX(13), TX(9)}; invoke(t167516, NM(1128), SITE(104847), t167517, uint32_t(2)); }); })}; invoke(t167512, NM(1129), SITE(104848), t167513, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167518 = a2_71240; ({ const Value t167519[] = {get(S44_71239, NM(7), SITE(104849)), get(S44_71239, NM(493), SITE(104850))}; invoke(t167518, NM(1127), SITE(104851), t167519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167520 = a2_71240; ({ const Value t167521[] = {TX(1669), Value(3.2)}; invoke(t167520, NM(1131), SITE(104852), t167521, uint32_t(2)); }); })});
(void)({ const Value t167522 = a2_71240; ({ const Value t167523[] = {TX(1669), Value((-22.0))}; invoke(t167522, NM(1173), SITE(104853), t167523, uint32_t(2)); }); });
(void)({ const Value t167524 = TX(1668); set(a2_71240, NM(723), t167524, SITE(104854)); t167524; });
(void)(co_await Each{({ const Value t167525 = a2_71240; ({ const Value t167526[] = {TX(1079), Value(2.0)}; invoke(t167525, NM(1131), SITE(104855), t167526, uint32_t(2)); }); })});
(void)({ const Value t167527 = a2_71240; ({ const Value t167528[] = {TX(1461), Value((-24.0))}; invoke(t167527, NM(1173), SITE(104856), t167528, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167529 = a2_71240; ({ const Value t167530[] = {TX(1668), ({ const Value t167531 = S44_71239; ({ const Value t167532[] = {Value(20.0), Value(45.0)}; invoke(t167531, NM(126), SITE(104857), t167532, uint32_t(2)); }); })}; invoke(t167529, NM(1131), SITE(104858), t167530, uint32_t(2)); }); })});
if (truthy(({ const Value t167533 = S44_71239; ({ const Value t167534[] = {Value(0.5)}; invoke(t167533, NM(124), SITE(104859), t167534, uint32_t(1)); }); }))) {
{
Value f3_71241 = ({ const Value t167535 = S44_71239; ({ const Value t167536[] = {TX(1399)}; invoke(t167535, NM(1129), SITE(104860), t167536, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167537 = f3_71241; ({ const Value t167538[] = {add(get(S44_71239, NM(7), SITE(104861)), Value(0.8)), get(S44_71239, NM(493), SITE(104862))}; invoke(t167537, NM(1127), SITE(104863), t167538, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167539 = f3_71241; ({ const Value t167540[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t167539, NM(1131), SITE(104864), t167540, uint32_t(3)); }); })});
(void)({ const Value t167541 = S44_71239; ({ const Value t167542[] = {TX(1412), Value((-20.0)), f3_71241}; invoke(t167541, NM(1113), SITE(104865), t167542, uint32_t(3)); }); });
(void)({ const Value t167543 = S44_71239; ({ const Value t167544[] = {({ const Value t167545 = f3_71241; ({ const Value t167546[] = {Value(0.0), made(SHAPE(281), {Value(true)})}; invoke(t167545, NM(143), SITE(104866), t167546, uint32_t(2)); }); })}; invoke(t167543, NM(453), SITE(104867), t167544, uint32_t(1)); }); });
(void)({ const double t167547 = 0.0; set(a2_71240, NM(723), Value(t167547), SITE(104868)); t167547; });
(void)(co_await Each{({ const Value t167548 = a2_71240; ({ const Value t167549[] = {TX(1079), Value(2.0)}; invoke(t167548, NM(1131), SITE(104869), t167549, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167550 = a2_71240; ({ const Value t167551[] = {TX(1442), Value(2.0)}; invoke(t167550, NM(1131), SITE(104870), t167551, uint32_t(2)); }); })});
}
}
(void)({ const double t167552 = 0.0; set(a2_71240, NM(723), Value(t167552), SITE(104871)); t167552; });
(void)({ const Value t167553 = TX(500); set(a2_71240, NM(361), t167553, SITE(104872)); t167553; });
(void)(co_await Each{({ const Value t167554 = a2_71240; ({ const Value t167555[] = {TX(1178), Value(3.0)}; invoke(t167554, NM(1131), SITE(104873), t167555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167556 = a2_71240; invoke(t167556, NM(143), SITE(104874), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68520
Value w11439(const Call& c) { (void)c;     Value N8_71340 = c[0]; 
return Value(less(get(N8_71340, NM(613), SITE(105323)), Value(0.25), 1));
}
// leave 69903
Value w11529(const Call& c) { (void)c; Value self = c.self;  const Value g_71620 = c.fn->held_()[0]; const Value L5_71621 = c.fn->held_()[1];   
(void)({ const bool t169350 = false; set(g_71620, NM(761), Value(t169350), SITE(106222)); t169350; });
(void)({ const Value t169351 = get(g_71620, NM(174), SITE(106223)); set(g_71620, NM(101), t169351, SITE(106224)); t169351; });
(void)({ const Value t169352 = L5_71621; ({ const Value t169353[] = {TX(5030), Value((-16.0)), self, Value(0.8)}; invoke(t169352, NM(1113), SITE(106225), t169353, uint32_t(4)); }); });
return undefined;
}
// helicopter 71320
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72621 = c[0]; Value x_72622 = c[1]; Value y_72623 = c[2]; Value m3_72624 = c[3]; Value d_72625 = c[4]; Value o_72626 = c[5]; 
double k_72627 = Jmax(num(m3_72624), 0.8);
(void)({ const Value t171627 = c2_72621; invoke(t171627, NM(35), SITE(108014), nullptr, uint32_t(0)); });
(void)({ const Value t171628 = c2_72621; ({ const Value t171629[] = {x_72622, y_72623}; invoke(t171628, NM(187), SITE(108015), t171629, uint32_t(2)); }); });
(void)({ const Value t171630 = c2_72621; ({ const Value t171631[] = {Value((num(d_72625) * 0.07))}; invoke(t171630, NM(279), SITE(108016), t171631, uint32_t(1)); }); });
(void)({ const Value t171632 = c2_72621; ({ const Value t171633[] = {Value((num(d_72625) * k_72627)), Value(k_72627)}; invoke(t171632, NM(188), SITE(108017), t171633, uint32_t(2)); }); });
(void)({ const Value t171636 = ({ const Value t171634 = o_72626; ({ const Value t171635[] = {(less(get(o_72626, NM(1197), SITE(108018)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t171634, NM(178), SITE(108019), t171635, uint32_t(1)); }); }); set(c2_72621, NM(27), t171636, SITE(108020)); t171636; });
(void)({ const Value t171637 = get(o_72626, NM(190), SITE(108021)); set(c2_72621, NM(289), t171637, SITE(108022)); t171637; });
(void)({ const double t171638 = (0.7 / k_72627); set(c2_72621, NM(290), Value(t171638), SITE(108023)); t171638; });
(void)({ const Value t171639 = c2_72621; invoke(t171639, NM(119), SITE(108024), nullptr, uint32_t(0)); });
(void)({ const Value t171640 = c2_72621; ({ const Value t171641[] = {Value(2.9), Value(0.5)}; invoke(t171640, NM(326), SITE(108025), t171641, uint32_t(2)); }); });
(void)({ const Value t171642 = c2_72621; ({ const Value t171643[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t171642, NM(327), SITE(108026), t171643, uint32_t(4)); }); });
(void)({ const Value t171644 = c2_72621; ({ const Value t171645[] = {Value((-1.2)), Value((-1.1))}; invoke(t171644, NM(276), SITE(108027), t171645, uint32_t(2)); }); });
(void)({ const Value t171646 = c2_72621; ({ const Value t171647[] = {Value((-6.0)), Value((-0.6))}; invoke(t171646, NM(276), SITE(108028), t171647, uint32_t(2)); }); });
(void)({ const Value t171648 = c2_72621; ({ const Value t171649[] = {Value((-6.6)), Value((-1.8))}; invoke(t171648, NM(276), SITE(108029), t171649, uint32_t(2)); }); });
(void)({ const Value t171650 = c2_72621; ({ const Value t171651[] = {Value((-6.1)), Value((-1.8))}; invoke(t171650, NM(276), SITE(108030), t171651, uint32_t(2)); }); });
(void)({ const Value t171652 = c2_72621; ({ const Value t171653[] = {Value((-5.4)), Value((-0.2))}; invoke(t171652, NM(276), SITE(108031), t171653, uint32_t(2)); }); });
(void)({ const Value t171654 = c2_72621; ({ const Value t171655[] = {Value((-1.3)), Value(0.7)}; invoke(t171654, NM(276), SITE(108032), t171655, uint32_t(2)); }); });
(void)({ const Value t171656 = c2_72621; ({ const Value t171657[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t171656, NM(327), SITE(108033), t171657, uint32_t(4)); }); });
(void)({ const Value t171658 = c2_72621; invoke(t171658, NM(204), SITE(108034), nullptr, uint32_t(0)); });
(void)({ const Value t171659 = c2_72621; invoke(t171659, NM(291), SITE(108035), nullptr, uint32_t(0)); });
(void)({ const Value t171662 = ({ const Value t171660 = o_72626; ({ const Value t171661[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t171660, NM(178), SITE(108036), t171661, uint32_t(1)); }); }); set(c2_72621, NM(27), t171662, SITE(108037)); t171662; });
(void)({ const Value t171663 = c2_72621; invoke(t171663, NM(119), SITE(108038), nullptr, uint32_t(0)); });
(void)({ const Value t171664 = c2_72621; ({ const Value t171665[] = {Value(2.6), Value((-0.1))}; invoke(t171664, NM(326), SITE(108039), t171665, uint32_t(2)); }); });
(void)({ const Value t171666 = c2_72621; ({ const Value t171667[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t171666, NM(327), SITE(108040), t171667, uint32_t(4)); }); });
(void)({ const Value t171668 = c2_72621; ({ const Value t171669[] = {Value(0.5), Value((-0.98))}; invoke(t171668, NM(276), SITE(108041), t171669, uint32_t(2)); }); });
(void)({ const Value t171670 = c2_72621; ({ const Value t171671[] = {Value(0.5), Value((-0.1))}; invoke(t171670, NM(276), SITE(108042), t171671, uint32_t(2)); }); });
(void)({ const Value t171672 = c2_72621; invoke(t171672, NM(277), SITE(108043), nullptr, uint32_t(0)); });
(void)({ const Value t171673 = c2_72621; ({ const Value t171674[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t171673, NM(120), SITE(108044), t171674, uint32_t(4)); }); });
(void)({ const Value t171675 = c2_72621; invoke(t171675, NM(204), SITE(108045), nullptr, uint32_t(0)); });
(void)({ const Value t171676 = c2_72621; invoke(t171676, NM(119), SITE(108046), nullptr, uint32_t(0)); });
(void)({ const Value t171677 = c2_72621; ({ const Value t171678[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_2218)}; invoke(t171677, NM(275), SITE(108047), t171678, uint32_t(5)); }); });
(void)({ const Value t171679 = c2_72621; ({ const Value t171680[] = {Value((-1.6)), Value(1.6)}; invoke(t171679, NM(326), SITE(108048), t171680, uint32_t(2)); }); });
(void)({ const Value t171681 = c2_72621; ({ const Value t171682[] = {Value(2.2), Value(1.6)}; invoke(t171681, NM(276), SITE(108049), t171682, uint32_t(2)); }); });
(void)({ const Value t171683 = c2_72621; ({ const Value t171684[] = {Value((-0.6)), Value(0.9)}; invoke(t171683, NM(326), SITE(108050), t171684, uint32_t(2)); }); });
(void)({ const Value t171685 = c2_72621; ({ const Value t171686[] = {Value((-0.7)), Value(1.6)}; invoke(t171685, NM(276), SITE(108051), t171686, uint32_t(2)); }); });
(void)({ const Value t171687 = c2_72621; ({ const Value t171688[] = {Value(1.2), Value(0.9)}; invoke(t171687, NM(326), SITE(108052), t171688, uint32_t(2)); }); });
(void)({ const Value t171689 = c2_72621; ({ const Value t171690[] = {Value(1.3), Value(1.6)}; invoke(t171689, NM(276), SITE(108053), t171690, uint32_t(2)); }); });
(void)({ const Value t171691 = c2_72621; ({ const Value t171692[] = {Value(0.0), Value((-1.2))}; invoke(t171691, NM(326), SITE(108054), t171692, uint32_t(2)); }); });
(void)({ const Value t171693 = c2_72621; ({ const Value t171694[] = {Value(0.0), Value((-1.8))}; invoke(t171693, NM(276), SITE(108055), t171694, uint32_t(2)); }); });
(void)({ const Value t171695 = c2_72621; invoke(t171695, NM(291), SITE(108056), nullptr, uint32_t(0)); });
double w_72628 = (5.4 * std::cos((num(get(o_72626, NM(502), SITE(108057))) * 31.0)));
(void)({ const double t171696 = 0.35; set(c2_72621, NM(30), Value(t171696), SITE(108058)); t171696; });
(void)({ const Value t171697 = get(o_72626, NM(190), SITE(108059)); set(c2_72621, NM(27), t171697, SITE(108060)); t171697; });
(void)({ const Value t171698 = c2_72621; ({ const Value t171699[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t171698, NM(46), SITE(108061), t171699, uint32_t(4)); }); });
(void)({ const double t171700 = 1.0; set(c2_72621, NM(30), Value(t171700), SITE(108062)); t171700; });
(void)({ const Value t171701 = c2_72621; invoke(t171701, NM(119), SITE(108063), nullptr, uint32_t(0)); });
(void)({ const Value t171702 = c2_72621; ({ const Value t171703[] = {Value((-w_72628)), Value((-1.85))}; invoke(t171702, NM(326), SITE(108064), t171703, uint32_t(2)); }); });
(void)({ const Value t171704 = c2_72621; ({ const Value t171705[] = {Value(w_72628), Value((-1.85))}; invoke(t171704, NM(276), SITE(108065), t171705, uint32_t(2)); }); });
(void)({ const Value t171706 = c2_72621; invoke(t171706, NM(291), SITE(108066), nullptr, uint32_t(0)); });
(void)({ const Value t171707 = c2_72621; invoke(t171707, NM(40), SITE(108067), nullptr, uint32_t(0)); });
if (less(get(o_72626, NM(65), SITE(108068)), Value(0.1), 1)) {
(void)({ const Value t171708[] = {c2_72621, x_72622, y_72623, o_72626}; call(G.blink_2221, undefined, t171708, uint32_t(4)); });
}
return undefined;
}
// draw 72123
Value w11738(const Call& c) { Globals& G = *now_; (void)c;   const Value k_72697 = c.fn->held_()[0];  Value c2_72698 = c[0]; Value x_72699 = c[1]; Value y_72700 = c[2]; Value m3_72701 = c[3]; Value o_72702 = c[4]; 
return f1925(c2_72698, k_72697, x_72699, y_72700, m3_72701, ({ Obj* t171847 = object(2); copyInto(t171847, o_72702); t171847->put(NM(1200), ({ const Value t171848[] = {element(G.WILD3_2230, k_72697), get(o_72702, NM(372), SITE(108152)), made(SHAPE(1814), {get(o_72702, NM(49), SITE(108153)), ({ const Value t171850 = get(o_72702, NM(1223), SITE(108154)); !truthy(t171850) ? t171850 : ({ Obj* t171849 = object(2); copyInto(t171849, get(element(G.WILD3_2230, k_72697), NM(178), SITE(108155))); copyInto(t171849, get(o_72702, NM(1223), SITE(108156))); Value{t171849}; }); })})}; call(G.tint2_2234, undefined, t171848, uint32_t(3)); })); Value{t171847}; }));
}
// begin 72189
Value w11746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72720 = c[0]; 
Value w_72721 = get(self, NM(4), SITE(108206)); Value e_72723 = made(SHAPE(1816), {get(self, NM(65), SITE(108207)), ({ const Value t171898 = get(self, NM(501), SITE(108208)); truthy(t171898) ? t171898 : made(SHAPE(1817), {Value(0.0)}); }), get(self, NM(614), SITE(108209))}); Value l_72724 = ({ const Value t171900 = ({ Value t171899 = get(get(w_72721, NM(104), SITE(108210)), NM(2985), SITE(108211)); element(t171899, get(p_72720, NM(650), SITE(108212))); }); ({ const Value t171901[] = {Value(function(w11748, "", 1, {e_72723}, 2))}; invoke(t171900, NM(70), SITE(108213), t171901, uint32_t(1)); }); }); Value sum5_72725 = ({ const Value t171902 = l_72724; ({ const Value t171903[] = {Value(function(w11749, "", 2, {}, 2)), Value(0.0)}; invoke(t171902, NM(132), SITE(108214), t171903, uint32_t(2)); }); });
if (!truthy(sum5_72725)) {
return null;
}
double r4_72726 = (num(f11747(0.0, MISSING, w_72721, p_72720)) * num(sum5_72725)); Value k_72727 = element(({ const Value t171904 = l_72724; ({ const Value t171905[] = {Value((-1.0))}; invoke(t171904, NM(81), SITE(108215), t171905, uint32_t(1)); }); }), 0.0);
for (Walk t171906(l_72724); t171906.next();) { Value q2_72738 = t171906.now();
if (((r4_72726 = ({ double t171907 = r4_72726; (t171907 - num(element(q2_72738, 1.0))); })) < 0.0)) {
{
(void)(k_72727 = element(q2_72738, 0.0));
break;
}
}
}
Value K2_72728 = ({ const Value t171909 = ({ Value t171908 = G.KIND9_2243; element(t171908, k_72727); }); truthy(t171909) ? t171909 : get(G.KIND9_2243, NM(3152), SITE(108216)); }); double n3_72729 = double(i32(num(({ Value t171912 = element(get(K2_72728, NM(126), SITE(108217)), 0.0); add(t171912, Value(({ Value t171911 = f11747(1.0, MISSING, w_72721, p_72720); (num(t171911) * (({ Value t171910 = element(get(K2_72728, NM(126), SITE(108218)), 1.0); (num(t171910) - num(element(get(K2_72728, NM(126), SITE(108219)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from4_72730 = (less(f11747(2.0, MISSING, w_72721, p_72720), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_72731 = ({ Obj* t171913 = object(9); copyInto(t171913, p_72720); t171913->put(NM(152), k_72727); t171913->put(NM(1195), K2_72728); t171913->put(NM(126), Value(n3_72729)); t171913->put(NM(123), Value(from4_72730)); t171913->put(NM(174), Value(0.0)); t171913->put(NM(2212), Value(0.0)); t171913->put(NM(2211), Value(false)); t171913->put(NM(117), Value(array())); Value{t171913}; }); double wide4_72732 = Jmin(20.0, (n3_72729 * num(get(K2_72728, NM(359), SITE(108220)))));
(void)({ const double t171914 = ((wide4_72732 / 2.0) + 2.0); set(g_72731, NM(295), Value(t171914), SITE(108221)); t171914; });
{ double j_72739 = 0.0;
for (; (j_72739 < n3_72729); (j_72739 = (j_72739 + 1.0))) {
{
Value small11_72740 = ({ const Value t171917 = ({ const Value t171916 = get(K2_72728, NM(1050), SITE(108222)); !truthy(t171916) ? t171916 : Value((n3_72729 > 2.0)); }); !truthy(t171917) ? t171917 : Value(((j_72739 == 1.0) || (j_72739 == 4.0))); }); double z0_72741 = ((from4_72730 > 0.0) ? (39.5 + (5.0 * num(f11747(3.0, j_72739, w_72721, p_72720)))) : (26.0 - (1.6 * num(f11747(3.0, j_72739, w_72721, p_72720))))); double post2_72742 = ((Jmod(j_72739, 5.0) == 4.0) ? z0_72741 : (28.6 + (6.6 * Jmod(num(({ double t171918 = (j_72739 * 0.618); add(Value(t171918), f11747(4.0, MISSING, w_72721, p_72720)); })), 1.0)))); double out10_72743 = (41.5 + (6.0 * num(f11747(5.0, j_72739, w_72721, p_72720)))); Value base11_72744 = (truthy(small11_72740) ? get(K2_72728, NM(1050), SITE(108223)) : k_72727);
(void)({ const Value t171919 = get(g_72731, NM(117), SITE(108224)); ({ const Value t171920[] = {made(SHAPE(1818), {Value(j_72739), base11_72744, ({ Value t171923 = ({ Value t171921 = get(p_72720, NM(103), SITE(108225)); add(t171921, Value(((((j_72739 + 0.5) / n3_72729) - 0.5) * wide4_72732))); }); add(t171923, Value((({ double t171922 = (num(f11747(6.0, j_72739, w_72721, p_72720)) - 0.5); (t171922 * num(get(K2_72728, NM(359), SITE(108226)))); }) * 0.6))); }), Value(z0_72741), Value(post2_72742), Value(out10_72743), Value((less(f11747(7.0, j_72739, w_72721, p_72720), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f11747(8.0, j_72739, w_72721, p_72720)))), Value((1.0 + (5.5 * num(f11747(9.0, j_72739, w_72721, p_72720))))), Value(({ double t171925 = ({ double t171924 = (3.0 + ((11.0 * j_72739) / n3_72729)); (t171924 + (2.0 * num(f11747(10.0, j_72739, w_72721, p_72720)))); }); (t171925 * num(get(K2_72728, NM(989), SITE(108227)))); })), f11747(11.0, j_72739, w_72721, p_72720), Value((0.92 + (0.14 * num(f11747(12.0, j_72739, w_72721, p_72720))))), f11747(13.0, MISSING, w_72721, p_72720), Value(0.0), TX(11844), Value(0.0)})}; invoke(t171919, NM(2), SITE(108228), t171920, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_72728, NM(400), SITE(108229)))) {
(void)({ const Value t171927 = made(SHAPE(1819), {Value((({ Value t171926 = get(p_72720, NM(103), SITE(108230)); (num(t171926) - num(get(g_72731, NM(295), SITE(108231)))); }) - 0.5)), Value(((from4_72730 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_72720, NM(126), SITE(108232))}); set(g_72731, NM(1778), t171927, SITE(108233)); t171927; });
}
return g_72731;
}
// boxstand 72578
Value w11791(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_2416;
}
// mouse 72607
Value w11820(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_2457;
}
// day_ 73723
Value w11912(const Call& c) { Globals& G = *now_; (void)c;     Value h4_73504 = c[0]; 
return Value(({ Value t173061 = ({ const Value t173059[] = {h4_73504, Value(8.4), Value(12.2)}; call(G.ease_267, undefined, t173059, uint32_t(3)); }); (num(t173061) * (1.0 - num(({ const Value t173060[] = {h4_73504, Value(17.6), Value(20.4)}; call(G.ease_267, undefined, t173060, uint32_t(3)); })))); }));
}
// under 75381
Value w11997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73965 = c[0]; Value t174692 = c[1]; if (t174692.undef()) t174692 = Value(0.0); Value side8_73966 = t174692; 
Value o_73967 = ({ const Value t174693 = get(self, NM(1286), SITE(110188)); truthy(t174693) ? t174693 : Value(object()); });
(void)({ const double t174695 = ({ const double t174694 = 0.0; set(self, NM(3203), Value(t174694), SITE(110189)); t174694; }); set(self, NM(432), Value(t174695), SITE(110190)); t174695; });
if (truthy(get(o_73967, NM(720), SITE(110191)))) {
return Value(0.0);
}
double film2_73968 = ({ double t174697 = G.DEEP_2359; Jmin(t174697, num(({ const Value t174696 = get(o_73967, NM(2017), SITE(110192)); truthy(t174696) ? t174696 : Value(0.0); }))); });
double mm_73969 = film2_73968; double n3_73970 = 0.0; double deep4_73971 = 0.0;
for (Walk t174698(({ const Value t174699 = self; ({ const Value t174700[] = {Value(((num(s2_73965) - G.AXLE_2357) - 0.2)), add(add(s2_73965, Value(G.AXLE_2357)), Value(0.2))}; invoke(t174699, NM(1977), SITE(110193), t174700, uint32_t(2)); }); })); t174698.next();) { Value p_73972 = t174698.now();
for (Walk t174701(listed({Value((-G.AXLE_2357)), Value(G.AXLE_2357)})); t174701.next();) { Value y_73973 = t174701.now();
if (({ double t174703 = std::fabs(({ Value t174702 = add(s2_73965, y_73973); (num(t174702) - num(get(p_73972, NM(103), SITE(110194)))); })); less(Value(t174703), get(p_73972, NM(85), SITE(110195)), 0); })) {
{
for (Walk t174704(listed({Value((-G.WHEEL2_2356)), Value(G.WHEEL2_2356)})); t174704.next();) { Value e_73974 = t174704.now();
if (truthy(({ const bool t174709 = ({ double t174706 = std::fabs(({ Value t174705 = add(side8_73966, e_73974); (num(t174705) - num(get(p_73972, NM(7), SITE(110196)))); })); less(Value(t174706), add(get(p_73972, NM(4), SITE(110197)), Value(0.1)), 0); }); !t174709 ? Value(t174709) : ({ const Value t174707 = G.TREAD2_2358; ({ const Value t174708[] = {Value(function(w11998, "", 1, {p_73972, side8_73966, e_73974, s2_73965, y_73973}, 2))}; invoke(t174707, NM(73), SITE(110198), t174708, uint32_t(1)); }); }); }))) {
{
(n3_73970 = (n3_73970 + 1.0));
(void)(deep4_73971 = ({ double t174710 = deep4_73971; Jmax(t174710, num(get(p_73972, NM(64), SITE(110199)))); }));
}
}
}
}
}
}
}
if (truthy(({ const double t174712 = n3_73970; !truthy(t174712) ? Value(t174712) : Value(({ double t174711 = deep4_73971; (t174711 > mm_73969); })); }))) {
{
(void)(mm_73969 = deep4_73971);
(void)({ const double t174713 = (1.0 - (n3_73970 / 4.0)); set(self, NM(432), Value(t174713), SITE(110200)); t174713; });
(void)({ const double t174714 = ((n3_73970 > 3.0) ? 0.0 : film2_73968); set(self, NM(3203), Value(t174714), SITE(110201)); t174714; });
}
}
for (Walk t174715(({ const Value t174716 = self; ({ const Value t174717[] = {Value((num(s2_73965) - 3.0)), add(s2_73965, Value(3.0))}; invoke(t174716, NM(1978), SITE(110202), t174717, uint32_t(2)); }); })); t174715.next();) { Value f3_73976 = t174715.now();
if (((less(s2_73965, get(f3_73976, NM(123), SITE(110203)), 1) && less(s2_73965, get(f3_73976, NM(428), SITE(110204)), 0)) && ({ double t174721 = (({ Value t174720 = get(f3_73976, NM(13), SITE(110205)); (num(t174720) - num(({ const Value t174718 = get(self, NM(500), SITE(110206)); ({ const Value t174719[] = {s2_73965}; invoke(t174718, NM(42), SITE(110207), t174719, uint32_t(1)); }); }))); }) * 1000.0); (t174721 > mm_73969); }))) {
{
(void)(mm_73969 = (({ Value t174724 = get(f3_73976, NM(13), SITE(110208)); (num(t174724) - num(({ const Value t174722 = get(self, NM(500), SITE(110209)); ({ const Value t174723[] = {s2_73965}; invoke(t174722, NM(42), SITE(110210), t174723, uint32_t(1)); }); }))); }) * 1000.0));
(void)({ const double t174726 = ({ const double t174725 = 0.0; set(self, NM(3203), Value(t174725), SITE(110211)); t174725; }); set(self, NM(432), Value(t174726), SITE(110212)); t174726; });
}
}
}
return Value(mm_73969);
}
// tiles 75878
Value w12039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74144 = c[0]; Value e_74145 = c[1]; Value c2_74146 = c[2]; Value P15_74147 = c[3]; Value t_74148 = c[4]; 
(void)({ const Value t175267 = ({ const Value t175266[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_74147, undefined, t175266, uint32_t(1)); }); set(c2_74146, NM(27), t175267, SITE(110639)); t175267; });
{ double i_74149 = 0.0;
for (; (i_74149 < 5.0); (i_74149 = (i_74149 + 1.0))) {
{
(void)({ const Value t175269 = c2_74146; invoke(t175269, NM(35), SITE(110640), nullptr, uint32_t(0)); });
(void)({ const Value t175270 = c2_74146; ({ const Value t175271[] = {Value(({ double t175273 = ((-i_74149) * 0.9); (t175273 + (0.5 * std::sin(({ double t175272 = (num(t_74148) * 2.0); (t175272 + (i_74149 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t175274 = (num(t_74148) * 1.7); (t175274 + (i_74149 * 1.3)); }))))}; invoke(t175270, NM(187), SITE(110641), t175271, uint32_t(2)); }); });
(void)({ const Value t175275 = c2_74146; ({ const Value t175276[] = {Value(({ double t175277 = (num(t_74148) * (4.0 + i_74149)); (t175277 + i_74149); }))}; invoke(t175275, NM(279), SITE(110642), t175276, uint32_t(1)); }); });
(void)({ const Value t175278 = c2_74146; invoke(t175278, NM(119), SITE(110643), nullptr, uint32_t(0)); });
(void)({ const Value t175279 = c2_74146; ({ const Value t175280[] = {Value((-0.2)), Value((-0.06))}; invoke(t175279, NM(326), SITE(110644), t175280, uint32_t(2)); }); });
(void)({ const Value t175281 = c2_74146; ({ const Value t175282[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t175281, NM(327), SITE(110645), t175282, uint32_t(4)); }); });
(void)({ const Value t175283 = c2_74146; ({ const Value t175284[] = {Value(0.2), Value(0.02)}; invoke(t175283, NM(276), SITE(110646), t175284, uint32_t(2)); }); });
(void)({ const Value t175285 = c2_74146; ({ const Value t175286[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t175285, NM(327), SITE(110647), t175286, uint32_t(4)); }); });
(void)({ const Value t175287 = c2_74146; invoke(t175287, NM(277), SITE(110648), nullptr, uint32_t(0)); });
(void)({ const Value t175288 = c2_74146; invoke(t175288, NM(204), SITE(110649), nullptr, uint32_t(0)); });
(void)({ const Value t175289 = c2_74146; invoke(t175289, NM(40), SITE(110650), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hoistHook 77938
Value w12205(const Call& c) { (void)c;     Value arm3_75527 = c[0]; Value out10_75528 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_75528))) * std::cos(num(arm3_75527)))), Value((1.42 + (num(add(Value(0.2), out10_75528)) * std::sin(num(arm3_75527)))))});
}
// soilWet 79911
Value w12395(const Call& c) { (void)c;     Value w_76324 = c[0]; 
return Value(equal(get(get(w_76324, NM(104), SITE(114108)), NM(80), SITE(114109)), TX(509)));
}
// function 80405
Value w12416(const Call& c) { (void)c;     Value r4_76416 = c[0]; 
return element(r4_76416, 0.0);
}
// poplar 81659
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76856 = c[0]; 
Value l_76857 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_76858 = 0.0;
for (; (i_76858 <= 6.0); (i_76858 = (i_76858 + 1.0))) {
(void)({ const Value t181108 = l_76857; ({ const Value t181109[] = {listed({Value(({ double t181111 = (-(0.085 + (0.03 * num(({ const Value t181110[] = {s2_76856, Value(i_76858)}; call(G.hash_268, undefined, t181110, uint32_t(2)); }))))); (t181111 * std::sin((M_PI * (0.12 + ((0.88 * i_76858) / 6.0))))); })), Value((0.1 + ((0.9 * i_76858) / 6.0)))})}; invoke(t181108, NM(2), SITE(114779), t181109, uint32_t(1)); }); });
} }
{ double i_76859 = 5.0;
for (; (i_76859 >= 0.0); (i_76859 = (i_76859 - 1.0))) {
(void)({ const Value t181113 = l_76857; ({ const Value t181114[] = {listed({Value(({ double t181116 = (0.085 + (0.03 * num(({ const Value t181115[] = {s2_76856, Value(i_76859), Value(1.0)}; call(G.hash_268, undefined, t181115, uint32_t(3)); })))); (t181116 * std::sin((M_PI * (0.12 + ((0.88 * i_76859) / 6.0))))); })), Value((0.1 + ((0.9 * i_76859) / 6.0)))})}; invoke(t181113, NM(2), SITE(114780), t181114, uint32_t(1)); }); });
} }
(void)({ const Value t181117 = l_76857; ({ const Value t181118[] = {listed({Value(0.015), Value(0.0)})}; invoke(t181117, NM(2), SITE(114781), t181118, uint32_t(1)); }); });
(void)({ const Value t181119 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_76857, NM(52), t181119, SITE(114782)); t181119; });
return l_76857;
}
// function 86962
Value w12543(const Call& c) { (void)c;     Value __77184 = c[0]; Value e_77185 = c[1]; 
return listed({add(Value(6.0), e_77185), Value((8.0 - (double(i32(num(e_77185)) & i32(1.0)) * 0.5)))});
}
// lago 88029
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77820 = c[0]; Value X_77821 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t183628[] = {sd_77820, Value(1421.0), Value((num(X_77821) / 3400.0))}; call(G.noise_269, undefined, t183628, uint32_t(3)); })))));
}
// function 88178
Value w12679(const Call& c) { (void)c;     Value R7_77988 = c[0]; 
return ({ const Value t183914 = get(R7_77988, NM(1109), SITE(116435)); truthy(t183914) ? t183914 : Value(0.0); });
}
// photo 91056
Value w12955(const Call& c) { (void)c;     Value K2_79300 = c[0]; Value q2_79301 = c[1]; Value T6_79302 = c[2]; 
double len3_79303 = 5.0;
(void)({ const Value t187228 = K2_79300; ({ const Value t187229[] = {made(SHAPE(520), {({ Value t187232 = listed({TX(186), TX(757), TX(265), TX(11712)}); element(t187232, double(i32((num(({ const Value t187230 = T6_79302; ({ const Value t187231[] = {Value(1.0)}; invoke(t187230, NM(61), SITE(118501), t187231, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_79301, NM(103), SITE(118502))) - 6.0)), Value(1.0), Value(0.0), Value(len3_79303), ({ Value t187235 = listed({TX(12588), TX(12589), TX(12590), TX(12591)}); element(t187235, double(i32((num(({ const Value t187233 = T6_79302; ({ const Value t187234[] = {Value(2.0)}; invoke(t187233, NM(61), SITE(118503), t187234, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79301, NM(493), SITE(118504)), get(get(K2_79300, NM(500), SITE(118505)), NM(42), SITE(118506))}; invoke(t187228, NM(1596), SITE(118507), t187229, uint32_t(3)); }); });
{ double j_79304 = 0.0;
for (; ({ double t187239 = j_79304; (t187239 < (2.0 + double(i32((num(({ const Value t187237 = T6_79302; ({ const Value t187238[] = {Value(3.0)}; invoke(t187237, NM(61), SITE(118508), t187238, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79304 = (j_79304 + 1.0))) {
(void)({ const Value t187240 = K2_79300; ({ const Value t187241[] = {({ Value t187242 = get(q2_79301, NM(103), SITE(118509)); add(t187242, Value((j_79304 * 1.5))); }), ({ Value t187243 = get(q2_79301, NM(493), SITE(118510)); add(t187243, Value((0.3 * j_79304))); }), ({ Obj* t187244 = object(6); copyInto(t187244, ({ const Value t187245 = K2_79300; ({ const Value t187246[] = {({ Value t187247 = get(q2_79301, NM(495), SITE(118511)); add(t187247, Value(j_79304)); })}; invoke(t187245, NM(631), SITE(118512), t187246, uint32_t(1)); }); })); t187244->put(NM(297), Value((less(({ const Value t187248 = T6_79302; ({ const Value t187249[] = {Value((6.0 + j_79304))}; invoke(t187248, NM(61), SITE(118513), t187249, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t187244->put(NM(469), TX(12592)); t187244->put(NM(361), ((j_79304 == 1.0) ? TX(1413) : TX(500))); t187244->put(NM(84), ((j_79304 == 0.0) ? TX(1075) : ({ 0.0; undefined; }))); t187244->put(NM(370), Value((truthy(j_79304) ? (-1.0) : 1.0))); Value{t187244}; })}; invoke(t187240, NM(505), SITE(118514), t187241, uint32_t(3)); }); });
} }
return undefined;
}
// shop 91379
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79429 = c[0]; Value i_79430 = c[1]; Value B14_79431 = c[2]; Value T6_79432 = c[3]; 
if (equal(({ const Value t187572[] = {TX(48), i_79430}; call(G.kindOf2_1303, undefined, t187572, uint32_t(2)); }), TX(559))) {
{
(void)({ const Value t187573[] = {K2_79429, i_79430, B14_79431, T6_79432}; call(G.sweptShop_2880, undefined, t187573, uint32_t(4)); });
return undefined;
}
}
Value P15_79433 = ({ const Value t187574[] = {K2_79429, ({ const Value t187575 = B14_79431; ({ const Value t187576[] = {Value(0.0)}; invoke(t187575, NM(477), SITE(118737), t187576, uint32_t(1)); }); }), ({ const Value t187577 = B14_79431; ({ const Value t187578[] = {Value(0.0)}; invoke(t187577, NM(560), SITE(118738), t187578, uint32_t(1)); }); }), get(B14_79431, NM(302), SITE(118739)), get(T6_79432, NM(190), SITE(118740))}; call(G.pen4_2825, undefined, t187574, uint32_t(5)); }); Value acc_79436 = ({ const Value t187579 = K2_79429; ({ const Value t187580[] = {({ const Value t187581 = T6_79432; ({ const Value t187582[] = {get(T6_79432, NM(1079), SITE(118741))}; invoke(t187581, NM(876), SITE(118742), t187582, uint32_t(1)); }); })}; invoke(t187579, NM(555), SITE(118743), t187580, uint32_t(1)); }); }); const Value t187583 = K2_79429; needObject(t187583); Value c2_79437 = get(t187583, NM(186), SITE(118744)); Value L5_79438 = get(t187583, NM(207), SITE(118745));
(void)({ const double t187584 = 1.0; set(c2_79437, NM(290), Value(t187584), SITE(118746)); t187584; });
(void)({ const Value t187585 = P15_79433; ({ const Value t187586[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f12978(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_79429, T6_79432)}; invoke(t187585, NM(476), SITE(118747), t187586, uint32_t(5)); }); });
(void)({ const Value t187587 = P15_79433; ({ const Value t187588[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f12978(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_79429, T6_79432)}; invoke(t187587, NM(476), SITE(118748), t187588, uint32_t(5)); }); });
(void)({ const Value t187589 = P15_79433; ({ const Value t187590[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f12978(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_79429, T6_79432)}; invoke(t187589, NM(476), SITE(118749), t187590, uint32_t(5)); }); });
(void)({ const Value t187591[] = {K2_79429, P15_79433, ({ const Value t187592 = get(i_79430, NM(91), SITE(118750)); truthy(t187592) ? t187592 : TX(5282); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t187593 = get(i_79430, NM(91), SITE(118751)); truthy(t187593) ? t187593 : TX(5282); }), SITE(118752)))))), get(G.NEON2_2822, NM(1107), SITE(118753)), ({ const Value t187594[] = {K2_79429, get(i_79430, NM(492), SITE(118754))}; call(G.flick2_2829, undefined, t187594, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187591, uint32_t(8)); });
(void)({ const Value t187595 = T6_79432; ({ const Value t187596[] = {B14_79431}; invoke(t187595, NM(673), SITE(118755), t187596, uint32_t(1)); }); });
(void)({ const Value t187597 = P15_79433; ({ const Value t187598[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f12978(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_79429, T6_79432)}; invoke(t187597, NM(562), SITE(118756), t187598, uint32_t(2)); }); });
(void)({ const Value t187599 = P15_79433; ({ const Value t187600[] = {({ const Value t187601 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t187602[] = {Value(function(w12979, "", 1, {}, 2))}; invoke(t187601, NM(16), SITE(118757), t187602, uint32_t(1)); }); }), f12978(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_79429, T6_79432), Value(Jmax(1.5, (0.14 * num(get(B14_79431, NM(302), SITE(118758))))))}; invoke(t187599, NM(210), SITE(118759), t187600, uint32_t(3)); }); });
(void)({ const Value t187603 = P15_79433; ({ const Value t187604[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f12978(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_79429, T6_79432)}; invoke(t187603, NM(476), SITE(118760), t187604, uint32_t(5)); }); });
(void)({ const Value t187605 = P15_79433; ({ const Value t187606[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f12978(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79429, T6_79432)}; invoke(t187605, NM(476), SITE(118761), t187606, uint32_t(5)); }); });
(void)({ const Value t187607 = P15_79433; ({ const Value t187608[] = {TX(11893), Value(7.15), Value(0.8), Value(0.56), ({ const Value t187609 = K2_79429; ({ const Value t187610[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t187609, NM(555), SITE(118762), t187610, uint32_t(2)); }); })}; invoke(t187607, NM(39), SITE(118763), t187608, uint32_t(5)); }); });
(void)({ const Value t187611 = P15_79433; ({ const Value t187612[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f12978(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79429, T6_79432)}; invoke(t187611, NM(476), SITE(118764), t187612, uint32_t(5)); }); });
(void)({ const Value t187613 = P15_79433; ({ const Value t187614[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t187615 = K2_79429; ({ const Value t187616[] = {G.WHITE11_2818, Value(0.9)}; invoke(t187615, NM(555), SITE(118765), t187616, uint32_t(2)); }); })}; invoke(t187613, NM(39), SITE(118766), t187614, uint32_t(5)); }); });
Value Q6_79439 = ({ Obj* t187617 = object(2); copyInto(t187617, P15_79433); t187617->put(NM(560), Value(function(w12980, "Y", 1, {P15_79433}, 2))); Value{t187617}; });
if (less(f12977(3.0, i_79430), Value(0.75), 0)) {
(void)({ const Value t187618[] = {K2_79429, ({ Obj* t187619 = object(3); copyInto(t187619, Q6_79439); t187619->put(NM(210), get(P15_79433, NM(210), SITE(118767))); t187619->put(NM(562), get(P15_79433, NM(562), SITE(118768))); Value{t187619}; }), Value((-6.2)), Value(double(i32(num(get(i_79430, NM(492), SITE(118769)))) & i32(63.0)))}; call(G.sleeper_2868, undefined, t187618, uint32_t(4)); });
}
(void)({ const Value t187620[] = {K2_79429, P15_79433, Value(1.9), get(i_79430, NM(492), SITE(118770))}; call(G.lyingDog_2869, undefined, t187620, uint32_t(4)); });
(void)({ const Value t187621 = P15_79433; ({ const Value t187622[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f12978(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_79429, T6_79432), Value(Jmax(2.4, (0.3 * num(get(B14_79431, NM(302), SITE(118771))))))}; invoke(t187621, NM(210), SITE(118772), t187622, uint32_t(3)); }); });
if (less(get(L5_79438, NM(65), SITE(118773)), Value(0.01), 1)) {
{
(void)({ const Value t187625 = ({ const Value t187623 = K2_79429; ({ const Value t187624[] = {G.WARM12_2819, Value((0.12 * num(get(L5_79438, NM(65), SITE(118774)))))}; invoke(t187623, NM(555), SITE(118775), t187624, uint32_t(2)); }); }); set(c2_79437, NM(27), t187625, SITE(118776)); t187625; });
(void)({ const Value t187626 = c2_79437; ({ const Value t187627[] = {({ const Value t187628 = P15_79433; ({ const Value t187629[] = {Value((-8.0))}; invoke(t187628, NM(477), SITE(118777), t187629, uint32_t(1)); }); }), ({ const Value t187630 = P15_79433; ({ const Value t187631[] = {Value(2.7)}; invoke(t187630, NM(560), SITE(118778), t187631, uint32_t(1)); }); }), Value((17.0 * num(get(B14_79431, NM(302), SITE(118779))))), Value((2.7 * num(get(B14_79431, NM(302), SITE(118780)))))}; invoke(t187626, NM(46), SITE(118781), t187627, uint32_t(4)); }); });
}
}
return undefined;
}
// mat5 91384
Value f12978(Value q2_79441, Value K2_79429, Value T6_79432) { 
return ({ const Value t187633 = K2_79429; ({ const Value t187634[] = {({ const Value t187635 = T6_79432; ({ const Value t187636[] = {q2_79441}; invoke(t187635, NM(876), SITE(118783), t187636, uint32_t(1)); }); })}; invoke(t187633, NM(555), SITE(118784), t187634, uint32_t(1)); }); });
}
// night2 93159
Value w13094(const Call& c) { (void)c;     Value e_79839 = c[0]; 
return Value(less(get(e_79839, NM(65), SITE(119081)), Value(0.75), 1));
}
// function 93727
Value w13155(const Call& c) { (void)c;     const Value t188959 = listOf(c[0]); Value a2_80178 = element(t188959, 0.0); Value b_80179 = element(t188959, 1.0); 
return listed({a2_80178, Value((num(b_80179) - 0.8))});
}
// function 93761
Value w13158(const Call& c) { (void)c;     Value v_80199 = c[0]; 
return Value((num(v_80199) * 0.93));
}
// function 94817
Value w13256(const Call& c) { (void)c;   const Value a2_80819 = c.fn->held_()[0];  Value __80820 = c[0]; Value e_80821 = c[1]; 
return listed({Value(({ Value t190877 = add(a2_80819, Value(3.0)); (num(t190877) - (3.05 * std::cos(((M_PI * num(e_80821)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_80821)) / 8.0)))))});
}
// condor 95203
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81102 = c[0]; Value q2_81103 = c[1]; Value T6_81104 = c[2]; 
Value P15_81105 = f477(K2_81102, T6_81104, undefined); Value t_81106 = ({ double t191482 = (num(get(K2_81102, NM(502), SITE(121082))) * 0.16); add(Value(t191482), get(q2_81103, NM(495), SITE(121083))); }); double x_81107 = (13.0 * std::cos(num(t_81106))); double b_81108 = (15.0 + (2.5 * std::sin((num(t_81106) * 0.7)))); double d_81109 = (((-std::sin(num(t_81106))) > 0.0) ? 1.0 : (-1.0)); double w_81110 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_81106))))));
(void)({ const Value t191483 = P15_81105; ({ const Value t191484[] = {listed({listed({Value((x_81107 - w_81110)), Value((b_81108 + 0.32))}), listed({Value((x_81107 - (w_81110 * 0.5))), Value((b_81108 + 0.4))}), listed({Value(x_81107), Value((b_81108 + 0.1))}), listed({Value((x_81107 + (w_81110 * 0.5))), Value((b_81108 + 0.4))}), listed({Value((x_81107 + w_81110)), Value((b_81108 + 0.32))}), listed({Value((x_81107 + (w_81110 * 0.5))), Value((b_81108 + 0.08))}), listed({Value(x_81107), Value((b_81108 - 0.16))}), listed({Value((x_81107 - (w_81110 * 0.5))), Value((b_81108 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t191483, NM(562), SITE(121084), t191484, uint32_t(2)); }); });
(void)({ const Value t191485 = P15_81105; ({ const Value t191486[] = {listed({listed({listed({Value((x_81107 - (w_81110 * 0.75))), Value((b_81108 + 0.27))}), listed({Value((x_81107 - (w_81110 * 0.2))), Value((b_81108 + 0.16))})}), listed({listed({Value((x_81107 + (w_81110 * 0.2))), Value((b_81108 + 0.16))}), listed({Value((x_81107 + (w_81110 * 0.75))), Value((b_81108 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81104, NM(302), SITE(121085))))))}; invoke(t191485, NM(210), SITE(121086), t191486, uint32_t(3)); }); });
(void)({ const Value t191487 = P15_81105; ({ const Value t191488[] = {Value((x_81107 + (0.22 * d_81109))), Value((b_81108 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t191487, NM(349), SITE(121087), t191488, uint32_t(5)); }); });
if (truthy(({ const Value t191489[] = {K2_81102}; call(G.out5_3001, undefined, t191489, uint32_t(1)); }))) {
{
(void)({ const Value t191490[] = {K2_81102, q2_81103, Value((-1.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191490, uint32_t(4)); });
(void)({ const Value t191491[] = {K2_81102, q2_81103, Value(0.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191491, uint32_t(5)); });
}
}
return undefined;
}
// dogwalk 95378
Value w13325(const Call& c) { (void)c;     Value K2_81198 = c[0]; Value q2_81199 = c[1]; Value T6_81200 = c[2]; 
if (less(get(get(K2_81198, NM(501), SITE(121230)), NM(489), SITE(121231)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t191707 = K2_81198; ({ const Value t191708[] = {q2_81199, Value(26.0), Value(1.2), ({ Obj* t191709 = object(2); copyInto(t191709, ({ const Value t191710 = K2_81198; ({ const Value t191711[] = {get(q2_81199, NM(495), SITE(121232))}; invoke(t191710, NM(631), SITE(121233), t191711, uint32_t(1)); }); })); t191709->put(NM(297), Value(1.0)); Value{t191709}; }), TX(966), (less(({ const Value t191714 = T6_81200; ({ const Value t191715[] = {Value(2.0)}; invoke(t191714, NM(61), SITE(121236), t191715, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t191712 = K2_81198; ({ const Value t191713[] = {add(get(q2_81199, NM(495), SITE(121234)), Value(9.0))}; invoke(t191712, NM(631), SITE(121235), t191713, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191707, NM(1598), SITE(121237), t191708, uint32_t(6)); }); });
return undefined;
}
// lakeanglers 95483
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81261 = c[0]; Value q2_81262 = c[1]; Value T6_81263 = c[2]; 
if (!truthy(({ const Value t191896[] = {K2_81261, q2_81262}; call(G.byWater_2999, undefined, t191896, uint32_t(2)); }))) {
return undefined;
}
Value P15_81264 = f477(K2_81261, T6_81263, undefined); double n3_81265 = (2.0 + double(i32((num(({ const Value t191897 = T6_81263; ({ const Value t191898[] = {Value(1.0)}; invoke(t191897, NM(61), SITE(121333), t191898, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_81266 = 0.0;
for (; (e_81266 < n3_81265); (e_81266 = (e_81266 + 1.0))) {
{
double a2_81267 = (((e_81266 - (n3_81265 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_81266) & i32(1.0)))) {
(void)({ const Value t191900[] = {K2_81261, add(get(q2_81262, NM(103), SITE(121334)), Value(a2_81267)), get(q2_81262, NM(493), SITE(121335)), Value(1.0), ({ Value t191901 = get(q2_81262, NM(495), SITE(121336)); add(t191901, Value(e_81266)); })}; call(G.chair_2998, undefined, t191900, uint32_t(5)); });
}
double y12_81268 = (truthy(double(i32(e_81266) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t191902[] = {K2_81261, q2_81262, Value(a2_81267), ({ Obj* t191903 = object(5); t191903->put(NM(361), (truthy(double(i32(e_81266) & i32(1.0))) ? TX(2385) : TX(500))); t191903->put(NM(370), Value(1.0)); t191903->put(NM(297), Value(2.0)); t191903->put(NM(469), TX(12458)); copyInto(t191903, (truthy(double(i32(e_81266) & i32(1.0))) ? Value(object()) : made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t191903}; }), Value(e_81266)}; call(G.doer_3006, undefined, t191902, uint32_t(5)); });
Value at19_81269 = ({ const Value t191904[] = {K2_81261, add(add(get(q2_81262, NM(103), SITE(121337)), Value(a2_81267)), Value(2.6)), T6_81263, P15_81264}; call(G.shore3_3000, undefined, t191904, uint32_t(4)); });
if (!truthy(at19_81269)) {
continue;
}
(void)({ const Value t191905 = P15_81264; ({ const Value t191906[] = {listed({listed({listed({Value((a2_81267 + 0.3)), Value(y12_81268)}), listed({Value((a2_81267 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t191907 = get(K2_81261, NM(502), SITE(121338)); add(t191907, Value(e_81266)); }))))))})}), listed({listed({Value((a2_81267 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t191908 = get(K2_81261, NM(502), SITE(121339)); add(t191908, Value(e_81266)); }))))))}), at19_81269})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t191905, NM(210), SITE(121340), t191906, uint32_t(3)); }); });
}
} }
(void)({ const Value t191909 = P15_81264; ({ const Value t191910[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t191909, NM(476), SITE(121341), t191910, uint32_t(5)); }); });
return undefined;
}
// roping 95934
Value w13391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81549 = c[0]; Value q2_81550 = c[1]; Value T6_81551 = c[2]; 
Value g_81552 = ({ const Value t192584[] = {K2_81549, Value(60.0), Value(5.4), Value((num(({ const Value t192585 = T6_81551; ({ const Value t192586[] = {Value(1.0)}; invoke(t192585, NM(61), SITE(121743), t192586, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192584, uint32_t(4)); }); Value d_81553 = ({ const Value t192587 = get(g_81552, NM(370), SITE(121744)); truthy(t192587) ? t192587 : Value(1.0); });
(void)({ const Value t192588 = K2_81549; ({ const Value t192589[] = {TX(2030), ({ Value t192591 = ({ Value t192590 = get(q2_81550, NM(103), SITE(121745)); add(t192590, get(g_81552, NM(7), SITE(121746))); }); add(t192591, Value((num(d_81553) * 6.0))); }), get(q2_81550, NM(493), SITE(121747)), made(SHAPE(514), {d_81553, Value((num(get(K2_81549, NM(502), SITE(121748))) * 9.0)), TX(12871), TX(12540)})}; invoke(t192588, NM(1152), SITE(121749), t192589, uint32_t(4)); }); });
{ double e_81557 = 0.0;
for (; (e_81557 < 2.0); (e_81557 = (e_81557 + 1.0))) {
(void)({ double t192594 = ({ Value t192593 = get(g_81552, NM(7), SITE(121750)); (num(t192593) - ((num(d_81553) * e_81557) * 4.0)); }); f2929(K2_81549, q2_81550, t192594, d_81553, 5.4, T6_81551, e_81557); });
} }
Value P15_81554 = f477(K2_81549, T6_81551, made(SHAPE(272), {Value(1.0)})); Value a2_81555 = ({ Value t192595 = get(g_81552, NM(7), SITE(121751)); add(t192595, Value((0.42 * num(d_81553)))); }); double w_81556 = (num(get(K2_81549, NM(502), SITE(121752))) * 7.0);
(void)({ const Value t192596 = P15_81554; ({ const Value t192597[] = {listed({listed({listed({({ Value t192598 = get(g_81552, NM(7), SITE(121753)); add(t192598, Value((0.02 * num(d_81553)))); }), Value(2.1)}), listed({({ Value t192599 = get(g_81552, NM(7), SITE(121754)); add(t192599, Value((0.3 * num(d_81553)))); }), Value(2.24)}), listed({a2_81555, Value(2.62)})})}), get(P15_81554, NM(190), SITE(121755)), Value(Jmax(2.0, (0.15 * num(get(T6_81551, NM(302), SITE(121756))))))}; invoke(t192596, NM(210), SITE(121757), t192597, uint32_t(3)); }); });
(void)({ const Value t192600 = P15_81554; ({ const Value t192601[] = {listed({listed({listed({({ Value t192602 = get(g_81552, NM(7), SITE(121758)); add(t192602, Value((0.02 * num(d_81553)))); }), Value(2.1)}), listed({({ Value t192603 = get(g_81552, NM(7), SITE(121759)); add(t192603, Value((0.3 * num(d_81553)))); }), Value(2.24)}), listed({a2_81555, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81551, NM(302), SITE(121760))))))}; invoke(t192600, NM(210), SITE(121761), t192601, uint32_t(3)); }); });
(void)({ const Value t192604 = P15_81554; ({ const Value t192605[] = {listed({listed({listed({a2_81555, Value(2.62)}), listed({add(a2_81555, Value((0.4 * num(d_81553)))), Value(3.0)})}), ({ const Value t192606 = global(NM(122), SITE(121762)); ({ const Value t192607[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13392, "", 2, {a2_81555, d_81553, Value(w_81556)}, 2))}; invoke(t192606, NM(123), SITE(121763), t192607, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t192604, NM(210), SITE(121764), t192605, uint32_t(3)); }); });
return undefined;
}
// raft 96719
Value f13467(double a2_82067, Value q2_82068, Value P15_82065) { 
(void)({ const Value t194045 = P15_82065; ({ const Value t194046[] = {listed({listed({Value((a2_82067 - 3.0)), Value(0.1)}), listed({Value((a2_82067 - 3.2)), Value(0.7)}), listed({Value((a2_82067 - 2.6)), Value(1.0)}), listed({Value((a2_82067 + 2.6)), Value(1.0)}), listed({Value((a2_82067 + 3.3)), Value(0.8)}), listed({Value((a2_82067 + 3.0)), Value(0.1)})}), q2_82068}; invoke(t194045, NM(562), SITE(122644), t194046, uint32_t(2)); }); });
(void)({ const Value t194047 = P15_82065; ({ const Value t194048[] = {listed({listed({listed({Value((a2_82067 - 2.8)), Value(0.55)}), listed({Value((a2_82067 + 2.9)), Value(0.55)})})}), ({ const Value t194049 = q2_82068; ({ const Value t194050[] = {Value(function(w13468, "", 1, {}, 2))}; invoke(t194049, NM(16), SITE(122645), t194050, uint32_t(1)); }); }), Value(1.0)}; invoke(t194047, NM(210), SITE(122646), t194048, uint32_t(3)); }); });
(void)({ const Value t194051 = P15_82065; ({ const Value t194052[] = {Value((a2_82067 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194051, NM(476), SITE(122647), t194052, uint32_t(5)); }); });
(void)({ const Value t194053 = P15_82065; ({ const Value t194054[] = {Value((a2_82067 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t194053, NM(476), SITE(122648), t194054, uint32_t(5)); }); });
(void)({ const Value t194055 = P15_82065; ({ const Value t194056[] = {listed({listed({listed({Value((a2_82067 - 1.8)), Value(1.1)}), listed({Value((a2_82067 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_82067 + 1.4)), Value(1.1)}), listed({Value((a2_82067 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t194055, NM(210), SITE(122649), t194056, uint32_t(3)); }); });
return undefined;
}
// sackOf 97962
Value w13579(const Call& c) { (void)c;     Value P15_82525 = c[0]; Value col_82526 = c[1]; Value up6_82527 = c[2]; 
return ({ const Value t194627 = P15_82525; ({ const Value t194628[] = {listed({listed({Value((-0.3)), up6_82527}), listed({Value((-0.34)), add(up6_82527, Value(0.16))}), listed({Value((-0.24)), add(up6_82527, Value(0.3))}), listed({Value(0.24), add(up6_82527, Value(0.3))}), listed({Value(0.34), add(up6_82527, Value(0.16))}), listed({Value(0.3), up6_82527})}), col_82526}; invoke(t194627, NM(562), SITE(122863), t194628, uint32_t(2)); }); });
}
// baboons 98036
Value w13602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82610 = c[0]; Value q2_82611 = c[1]; Value T6_82612 = c[2]; 
Value n3_82613 = ({ const Value t194724[] = {T6_82612, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3098, undefined, t194724, uint32_t(4)); }); Value P15_82614 = ({ const Value t194725[] = {K2_82610, q2_82611, T6_82612}; call(G.straight3_3097, undefined, t194725, uint32_t(3)); });
if (less(({ const Value t194726 = T6_82612; ({ const Value t194727[] = {Value(6.0)}; invoke(t194726, NM(61), SITE(122925), t194727, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t194728 = P15_82614; ({ const Value t194729[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t194730 = T6_82612; ({ const Value t194731[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t194730, NM(204), SITE(122926), t194731, uint32_t(1)); }); })}; invoke(t194728, NM(562), SITE(122927), t194729, uint32_t(2)); }); });
}
{ Box* j_82615 = box(Value(0.0));
for (bool t194732 = false;; t194732 = true) { if (t194732) { j_82615 = box(j_82615->v); (j_82615->v = Value((num(j_82615->v) + 1.0)));
 } if (!less(j_82615->v, n3_82613, 0)) break;
{
bool sit2_82617 = less(f13603(1.0, T6_82612, j_82615), Value(0.6), 0); Value X_82618 = ({ Value t194735 = ({ Value t194734 = get(q2_82611, NM(103), SITE(122928)); add(t194734, Value((({ Value t194733 = j_82615->v; (num(t194733) - (num(n3_82613) / 2.0)); }) * 1.7))); }); add(t194735, f13603(2.0, T6_82612, j_82615)); }); Value z_82619 = ({ Value t194736 = get(q2_82611, NM(493), SITE(122929)); add(t194736, Value((1.6 * (num(f13603(3.0, T6_82612, j_82615)) - 0.4)))); });
if (sit2_82617) {
(void)({ const Value t194737 = K2_82610; ({ const Value t194738[] = {TX(1603), X_82618, z_82619, made(SHAPE(2029), {Value((less(f13603(4.0, T6_82612, j_82615), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f13603(5.0, T6_82612, j_82615), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t194739 = (num(get(K2_82610, NM(502), SITE(122930))) * 0.8); (t194739 + (num(j_82615->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t194737, NM(1152), SITE(122931), t194738, uint32_t(4)); }); });
} else {
{
double u_82621 = Jmod(num(({ double t194740 = (num(get(K2_82610, NM(502), SITE(122932))) / 24.0); add(Value(t194740), f13603(4.0, T6_82612, j_82615)); })), 2.0); double go4_82622 = (((u_82621 < 1.0) ? u_82621 : (2.0 - u_82621)) * 16.0);
(void)({ const Value t194741 = K2_82610; ({ const Value t194742[] = {TX(1602), Value((num(add(X_82618, Value(go4_82622))) - 8.0)), z_82619, made(SHAPE(2030), {Value(((u_82621 < 1.0) ? 1.0 : (-1.0))), Value(go4_82622), Value((less(f13603(5.0, T6_82612, j_82615), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t194741, NM(1152), SITE(122933), t194742, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// wide2 98573
Value w13681(const Call& c) { (void)c;     Value K2_83002 = c[0]; Value i_83003 = c[1]; Value a2_83004 = c[2]; Value b_83005 = c[3]; 
return Value((({ Value t195858 = ({ const Value t195856 = K2_83002; ({ const Value t195857[] = {add(get(i_83003, NM(103), SITE(123632)), b_83005), get(i_83003, NM(493), SITE(123633))}; invoke(t195856, NM(592), SITE(123634), t195857, uint32_t(2)); }); }); less(t195858, Value((num(get(get(K2_83002, NM(476), SITE(123635)), NM(7), SITE(123636))) - 40.0)), 1); }) && ({ Value t195861 = ({ const Value t195859 = K2_83002; ({ const Value t195860[] = {add(get(i_83003, NM(103), SITE(123637)), a2_83004), get(i_83003, NM(493), SITE(123638))}; invoke(t195859, NM(592), SITE(123639), t195860, uint32_t(2)); }); }); less(t195861, add(get(K2_83002, NM(595), SITE(123640)), Value(40.0)), 0); })));
}
// lift6 99836
double f13785(Value X_83627, Value z_83628, Value K2_83613, Value i_83614) { 
return (less(z_83628, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t197859 = ({ const Value t197851 = K2_83613; ({ const Value t197852[] = {({ const Value t197853 = get(K2_83613, NM(500), SITE(125001)); ({ const Value t197854[] = {get(i_83614, NM(103), SITE(125002))}; invoke(t197853, NM(42), SITE(125003), t197854, uint32_t(1)); }); }), z_83628}; invoke(t197851, NM(593), SITE(125004), t197852, uint32_t(2)); }); }); (num(t197859) - num(({ const Value t197855 = K2_83613; ({ const Value t197856[] = {({ const Value t197857 = get(K2_83613, NM(104), SITE(125005)); ({ const Value t197858[] = {X_83627, z_83628}; invoke(t197857, NM(81), SITE(125006), t197858, uint32_t(2)); }); }), z_83628}; invoke(t197855, NM(593), SITE(125007), t197856, uint32_t(2)); }); }))); })));
}
// function 100883
Value w13931(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84230 = c.fn->held_()[0];  Value s2_84231 = c[0]; 
Value g_84232 = ({ const Value t199199[] = {s2_84231}; call(f3_84230, undefined, t199199, uint32_t(1)); });
(void)(G.FINE2_3185 = 0.0);
(void)({ const Value t199201 = ({ const Value t199200[] = {s2_84231}; call(f3_84230, undefined, t199200, uint32_t(1)); }); set(g_84232, NM(58), t199201, SITE(125687)); t199201; });
(void)(G.FINE2_3185 = 1.0);
return g_84232;
}
// ruins 101868
Value w13987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84512 = c[0]; Value i_84513 = c[1]; Value T6_84514 = c[2]; 
const Value t199913 = T6_84514; needObject(t199913); Value r4_84515 = get(t199913, NM(61), SITE(126154)); double dir_84516 = (less(({ const Value t199914[] = {Value(1.0)}; call(r4_84515, undefined, t199914, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84517 = ({ const Value t199915[] = {K2_84512, get(T6_84514, NM(477), SITE(126155)), add(get(T6_84514, NM(8), SITE(126156)), Value(1.0)), get(T6_84514, NM(302), SITE(126157)), get(T6_84514, NM(49), SITE(126158)), Value(dir_84516)}; call(G.pen5_3174, undefined, t199915, uint32_t(6)); }); Value st6_84518 = ({ const Value t199916 = T6_84514; ({ const Value t199917[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t199916, NM(559), SITE(126159), t199917, uint32_t(1)); }); }); Value dk_84519 = ({ const Value t199918 = T6_84514; ({ const Value t199919[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t199918, NM(559), SITE(126160), t199919, uint32_t(1)); }); }); Value moss_84520 = ({ const Value t199920 = T6_84514; ({ const Value t199921[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t199920, NM(559), SITE(126161), t199921, uint32_t(1)); }); }); const Value t199922 = K2_84512; needObject(t199922); Value c2_84521 = get(t199922, NM(186), SITE(126162));
(void)({ const double t199923 = 0.9; set(c2_84521, NM(290), Value(t199923), SITE(126163)); t199923; });
(void)({ const Value t199924 = P15_84517; ({ const Value t199925[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st6_84518}; invoke(t199924, NM(562), SITE(126164), t199925, uint32_t(2)); }); });
(void)({ const Value t199926 = P15_84517; ({ const Value t199927[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st6_84518}; invoke(t199926, NM(562), SITE(126165), t199927, uint32_t(2)); }); });

(void)f13988((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t199928[] = {Value(5.0)}; call(r4_84515, undefined, t199928, uint32_t(1)); })))), 40.0, r4_84515, P15_84517, st6_84518, K2_84512, T6_84514);
(void)f13988(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t199929[] = {Value(6.0)}; call(r4_84515, undefined, t199929, uint32_t(1)); })))), 60.0, r4_84515, P15_84517, st6_84518, K2_84512, T6_84514);
(void)f13988(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t199930[] = {Value(7.0)}; call(r4_84515, undefined, t199930, uint32_t(1)); })))), 80.0, r4_84515, P15_84517, st6_84518, K2_84512, T6_84514);
(void)({ const Value t199931 = P15_84517; ({ const Value t199932[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_84519}; invoke(t199931, NM(476), SITE(126166), t199932, uint32_t(5)); }); });
(void)({ const Value t199933 = P15_84517; ({ const Value t199934[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st6_84518}; invoke(t199933, NM(562), SITE(126167), t199934, uint32_t(2)); }); });
(void)({ const Value t199935 = c2_84521; invoke(t199935, NM(119), SITE(126168), nullptr, uint32_t(0)); });
for (Walk t199936(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t199936.next();) { const Value t199937 = listOf(t199936.now()); Value a2_84537 = element(t199937, 0.0); Value h4_84538 = element(t199937, 1.0);
{ double e_84539 = 0.0;
for (; (e_84539 < 6.0); (e_84539 = (e_84539 + 1.0))) {
{
Value x_84540 = add(a2_84537, Value(((e_84539 - 2.5) * 0.55)));
(void)({ const Value t199939 = c2_84521; ({ const Value t199940[] = {({ const Value t199941 = P15_84517; ({ const Value t199942[] = {a2_84537}; invoke(t199941, NM(477), SITE(126169), t199942, uint32_t(1)); }); }), ({ const Value t199943 = P15_84517; ({ const Value t199944[] = {add(h4_84538, Value(1.0))}; invoke(t199943, NM(560), SITE(126170), t199944, uint32_t(1)); }); })}; invoke(t199939, NM(326), SITE(126171), t199940, uint32_t(2)); }); });
(void)({ const Value t199945 = c2_84521; ({ const Value t199946[] = {({ const Value t199947 = P15_84517; ({ const Value t199948[] = {add(x_84540, Value(0.3))}; invoke(t199947, NM(477), SITE(126172), t199948, uint32_t(1)); }); }), ({ const Value t199949 = P15_84517; ({ const Value t199950[] = {h4_84538}; invoke(t199949, NM(560), SITE(126173), t199950, uint32_t(1)); }); }), ({ const Value t199951 = P15_84517; ({ const Value t199952[] = {Value((num(x_84540) - 0.4))}; invoke(t199951, NM(477), SITE(126174), t199952, uint32_t(1)); }); }), ({ const Value t199953 = P15_84517; ({ const Value t199954[] = {Value((num(h4_84538) * 0.5))}; invoke(t199953, NM(560), SITE(126175), t199954, uint32_t(1)); }); }), ({ const Value t199955 = P15_84517; ({ const Value t199956[] = {Value(({ double t199957 = (num(x_84540) * 1.0); (t199957 + ((e_84539 - 2.5) * 0.5)); }))}; invoke(t199955, NM(477), SITE(126176), t199956, uint32_t(1)); }); }), ({ const Value t199958 = P15_84517; ({ const Value t199959[] = {Value(0.0)}; invoke(t199958, NM(560), SITE(126177), t199959, uint32_t(1)); }); })}; invoke(t199945, NM(338), SITE(126178), t199946, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t199962 = ({ const Value t199960 = T6_84514; ({ const Value t199961[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t199960, NM(559), SITE(126179), t199961, uint32_t(1)); }); }); set(c2_84521, NM(289), t199962, SITE(126180)); t199962; });
(void)({ const double t199963 = Jmax(1.2, (0.34 * num(get(T6_84514, NM(302), SITE(126181))))); set(c2_84521, NM(290), Value(t199963), SITE(126182)); t199963; });
(void)({ const Value t199964 = c2_84521; invoke(t199964, NM(291), SITE(126183), nullptr, uint32_t(0)); });
(void)({ const double t199965 = 0.9; set(c2_84521, NM(290), Value(t199965), SITE(126184)); t199965; });
for (Walk t199966(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t199966.next();) { const Value t199967 = listOf(t199966.now()); Value a2_84541 = element(t199967, 0.0); Value h4_84542 = element(t199967, 1.0); Value w_84543 = element(t199967, 2.0);
{
(void)({ const Value t199968 = P15_84517; ({ const Value t199969[] = {listed({listed({Value((num(a2_84541) - 1.0)), Value(4.4)}), listed({Value((num(a2_84541) - 0.5)), Value(6.0)}), listed({Value((num(a2_84541) - 2.8)), h4_84542}), listed({Value((num(a2_84541) - 2.0)), h4_84542}), listed({a2_84541, Value(6.8)}), listed({add(a2_84541, Value(1.6)), add(h4_84542, Value(1.4))}), listed({add(a2_84541, Value(2.4)), add(h4_84542, Value(1.2))}), listed({add(a2_84541, Value(0.6)), Value(6.0)}), listed({add(a2_84541, Value(1.0)), Value(4.4)})}), ({ const Value t199970 = T6_84514; ({ const Value t199971[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t199970, NM(559), SITE(126185), t199971, uint32_t(1)); }); }), Value(false)}; invoke(t199968, NM(562), SITE(126186), t199969, uint32_t(3)); }); });
(void)({ const Value t199972 = P15_84517; ({ const Value t199973[] = {({ const Value t199974[] = {({ Value t199975 = get(i_84513, NM(492), SITE(126187)); add(t199975, Value(double(i32(num(a2_84541)) | i32(0.0)))); }), a2_84541, h4_84542, w_84543, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_3187, undefined, t199974, uint32_t(7)); }), ({ const Value t199976 = T6_84514; ({ const Value t199977[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t199976, NM(559), SITE(126188), t199977, uint32_t(1)); }); })}; invoke(t199972, NM(562), SITE(126189), t199973, uint32_t(2)); }); });
(void)({ const Value t199978 = P15_84517; ({ const Value t199979[] = {({ const Value t199980[] = {add(get(i_84513, NM(492), SITE(126190)), Value(9.0)), add(a2_84541, Value(1.4)), add(h4_84542, Value(2.2)), Value((num(w_84543) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_3187, undefined, t199980, uint32_t(7)); }), ({ const Value t199981 = T6_84514; ({ const Value t199982[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t199981, NM(559), SITE(126191), t199982, uint32_t(1)); }); })}; invoke(t199978, NM(562), SITE(126192), t199979, uint32_t(2)); }); });
}
}
(void)({ const Value t199983 = P15_84517; ({ const Value t199984[] = {({ const Value t199985[] = {get(i_84513, NM(492), SITE(126193)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t199985, uint32_t(7)); }), moss_84520, Value(false)}; invoke(t199983, NM(562), SITE(126194), t199984, uint32_t(3)); }); });
(void)({ const Value t199986 = P15_84517; ({ const Value t199987[] = {({ const Value t199988[] = {add(get(i_84513, NM(492), SITE(126195)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t199988, uint32_t(7)); }), moss_84520, Value(false)}; invoke(t199986, NM(562), SITE(126196), t199987, uint32_t(3)); }); });
if (less(({ const Value t199989[] = {Value(8.0)}; call(r4_84515, undefined, t199989, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84544 = 0.0;
for (; (e_84544 < 3.0); (e_84544 = (e_84544 + 1.0))) {
(void)({ const Value t199991 = K2_84512; ({ const Value t199992[] = {TX(1032), ({ Value t199993 = get(i_84513, NM(103), SITE(126197)); add(t199993, Value((dir_84516 * ((-24.0) + (e_84544 * 1.3))))); }), Value((num(get(i_84513, NM(493), SITE(126198))) - 1.0)), made(SHAPE(1955), {Value((truthy(double(i32(e_84544) & i32(1.0))) ? (-1.0) : 1.0)), TX(13119), ({ Value t199994 = get(K2_84512, NM(502), SITE(126199)); add(t199994, Value(e_84544)); })})}; invoke(t199991, NM(1152), SITE(126200), t199992, uint32_t(4)); }); });
} }
}
return undefined;
}
// express 102022
Value w13995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84616 = c[0]; Value i_84617 = c[1]; Value T6_84618 = c[2]; 
const Value t200317 = T6_84618; needObject(t200317); Value r4_84619 = get(t200317, NM(61), SITE(126405)); const Value t200318 = f422(i_84617, get(K2_84616, NM(502), SITE(126406))); needObject(t200318); Value X0_84620 = get(t200318, NM(7), SITE(126407)); Value dir_84621 = get(t200318, NM(370), SITE(126408)); Value n3_84622 = get(t200318, NM(126), SITE(126409)); Value span7_84623 = get(t200318, NM(527), SITE(126410)); Value z_84624 = get(i_84617, NM(493), SITE(126411)); double m3_84625 = ({ Value t200319 = get(K2_84616, NM(116), SITE(126412)); (num(t200319) / num(add(z_84624, get(K2_84616, NM(587), SITE(126413))))); }); double L1_84626 = 20.0; const Value t200320 = K2_84616; needObject(t200320); Value c2_84627 = get(t200320, NM(186), SITE(126414)); Value css12_84628 = get(t200320, NM(555), SITE(126415)); Value L5_84629 = get(t200320, NM(207), SITE(126416)); Value blue2_84630 = ({ const Value t200321 = T6_84618; ({ const Value t200322[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t200321, NM(559), SITE(126417), t200322, uint32_t(1)); }); }); Value red_84631 = ({ const Value t200323 = T6_84618; ({ const Value t200324[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t200323, NM(559), SITE(126418), t200324, uint32_t(1)); }); }); Value pale2_84632 = ({ const Value t200325 = T6_84618; ({ const Value t200326[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t200325, NM(559), SITE(126419), t200326, uint32_t(1)); }); }); Value dark5_84633 = ({ const Value t200327 = T6_84618; ({ const Value t200328[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t200327, NM(559), SITE(126420), t200328, uint32_t(1)); }); });
(void)({ const double t200329 = 0.8; set(c2_84627, NM(290), Value(t200329), SITE(126421)); t200329; });
{ double j_84634 = 0.0;
for (; less(Value(j_84634), n3_84622, 0); (j_84634 = (j_84634 + 1.0))) {
{
double wx_84635 = (num(X0_84620) - ((num(dir_84621) * j_84634) * (L1_84626 + 0.8))); Value x_84636 = ({ const Value t200331 = K2_84616; ({ const Value t200332[] = {Value(wx_84635), z_84624}; invoke(t200331, NM(592), SITE(126422), t200332, uint32_t(2)); }); }); double W9_84637 = (L1_84626 * m3_84625);
if (((less(x_84636, Value((num(get(get(K2_84616, NM(476), SITE(126423)), NM(7), SITE(126424))) - W9_84637)), 0) || less(x_84636, add(get(K2_84616, NM(595), SITE(126425)), Value(W9_84637)), 1)) || ({ double t200333 = std::fabs((wx_84635 - num(get(i_84617, NM(103), SITE(126426))))); (t200333 > ((num(span7_84623) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t200334 = get(K2_84616, NM(500), SITE(126427)); ({ const Value t200335[] = {Value(wx_84635), Value(function(w13996, "", 1, {}, 2))}; invoke(t200334, NM(267), SITE(126428), t200335, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t200337 = (1.0 - num(({ const Value t200336[] = {Value(std::fabs((wx_84635 - num(get(i_84617, NM(103), SITE(126429)))))), Value(((num(span7_84623) / 2.0) - 440.0)), Value(((num(span7_84623) / 2.0) - 40.0))}; call(G.ease_267, undefined, t200336, uint32_t(3)); }))); set(c2_84627, NM(30), Value(t200337), SITE(126430)); t200337; });
Value P15_84638 = ({ const Value t200338[] = {K2_84616, x_84636, Value((num(({ const Value t200339 = K2_84616; ({ const Value t200340[] = {({ const Value t200341 = get(K2_84616, NM(104), SITE(126431)); ({ const Value t200342[] = {Value(wx_84635), z_84624}; invoke(t200341, NM(81), SITE(126432), t200342, uint32_t(2)); }); }), z_84624}; invoke(t200339, NM(593), SITE(126433), t200340, uint32_t(2)); }); })) - (0.8 * m3_84625))), Value(m3_84625), get(T6_84618, NM(49), SITE(126434)), dir_84621}; call(G.pen5_3174, undefined, t200338, uint32_t(6)); }); double h4_84639 = (L1_84626 / 2.0);
(void)({ const Value t200343 = P15_84638; ({ const Value t200344[] = {Value(((-h4_84639) + 0.4)), Value(0.3), Value((L1_84626 - 0.8)), Value(0.7), dark5_84633, Value(false)}; invoke(t200343, NM(476), SITE(126435), t200344, uint32_t(6)); }); });
if (!truthy(j_84634)) {
{
(void)({ const Value t200345 = P15_84638; ({ const Value t200346[] = {listed({listed({Value((-h4_84639)), Value(1.0)}), listed({Value((-h4_84639)), Value(3.9)}), listed({Value((h4_84639 - 2.6)), Value(3.9)}), listed({Value((h4_84639 - 0.9)), Value(3.0)}), listed({Value(h4_84639), Value(2.4)}), listed({Value(h4_84639), Value(1.0)})}), red_84631}; invoke(t200345, NM(562), SITE(126436), t200346, uint32_t(2)); }); });
(void)({ const Value t200347 = P15_84638; ({ const Value t200348[] = {Value((-h4_84639)), Value(1.5), Value(L1_84626), Value(0.5), ({ const Value t200349 = T6_84618; ({ const Value t200350[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t200349, NM(559), SITE(126437), t200350, uint32_t(1)); }); }), Value(false)}; invoke(t200347, NM(476), SITE(126438), t200348, uint32_t(6)); }); });
(void)({ const Value t200351 = P15_84638; ({ const Value t200352[] = {Value((h4_84639 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t200353[] = {G.BLACK12_3166, Value(0.7)}; call(css12_84628, undefined, t200353, uint32_t(2)); }), Value(false)}; invoke(t200351, NM(476), SITE(126439), t200352, uint32_t(6)); }); });
(void)({ const Value t200355 = ({ const Value t200354[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_84629, NM(65), SITE(126440))))))}; call(css12_84628, undefined, t200354, uint32_t(2)); }); set(c2_84627, NM(27), t200355, SITE(126441)); t200355; });
(void)({ const Value t200356 = c2_84627; ({ const Value t200357[] = {Value((num(({ const Value t200358 = P15_84638; ({ const Value t200359[] = {Value((h4_84639 - 0.2))}; invoke(t200358, NM(477), SITE(126442), t200359, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t200360 = P15_84638; ({ const Value t200361[] = {Value(2.0)}; invoke(t200360, NM(560), SITE(126443), t200361, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t200356, NM(46), SITE(126444), t200357, uint32_t(4)); }); });
if (less(get(L5_84629, NM(65), SITE(126445)), Value(0.01), 1)) {
(void)({ const Value t200362[] = {K2_84616, ({ const Value t200363 = P15_84638; ({ const Value t200364[] = {Value(h4_84639)}; invoke(t200363, NM(477), SITE(126446), t200364, uint32_t(1)); }); }), ({ const Value t200365 = P15_84638; ({ const Value t200366[] = {Value(2.0)}; invoke(t200365, NM(560), SITE(126447), t200366, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_84629, NM(65), SITE(126448)))))}; call(G.glow3_3175, undefined, t200362, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t200367 = P15_84638; ({ const Value t200368[] = {Value((-h4_84639)), Value(1.0), Value(L1_84626), Value(2.7), blue2_84630}; invoke(t200367, NM(476), SITE(126449), t200368, uint32_t(5)); }); });
(void)({ const Value t200369 = P15_84638; ({ const Value t200370[] = {Value((-h4_84639)), Value(2.05), Value(L1_84626), Value(1.0), pale2_84632, Value(false)}; invoke(t200369, NM(476), SITE(126450), t200370, uint32_t(6)); }); });
(void)({ const Value t200371 = P15_84638; ({ const Value t200372[] = {Value((-h4_84639)), Value(1.2), Value(L1_84626), Value(0.22), red_84631, Value(false)}; invoke(t200371, NM(476), SITE(126451), t200372, uint32_t(6)); }); });
(void)({ const Value t200373 = P15_84638; ({ const Value t200374[] = {listed({listed({Value((-h4_84639)), Value(3.7)}), listed({Value(((-h4_84639) + 0.6)), Value(4.1)}), listed({Value((h4_84639 - 0.6)), Value(4.1)}), listed({Value(h4_84639), Value(3.7)})}), dark5_84633}; invoke(t200373, NM(562), SITE(126452), t200374, uint32_t(2)); }); });
Value win3_84640 = ({ const Value t200375[] = {({ const Value t200376 = K2_84616; ({ const Value t200377[] = {({ const Value t200378 = K2_84616; ({ const Value t200379[] = {({ const Value t200380 = L5_84629; ({ const Value t200381[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t200380, NM(193), SITE(126453), t200381, uint32_t(1)); }); }), get(L5_84629, NM(104), SITE(126454)), Value(0.3)}; invoke(t200378, NM(556), SITE(126455), t200379, uint32_t(3)); }); }), G.WARM15_3165, Value((0.9 * num(get(L5_84629, NM(65), SITE(126456)))))}; invoke(t200376, NM(556), SITE(126457), t200377, uint32_t(3)); }); })}; call(css12_84628, undefined, t200375, uint32_t(1)); });
{ double e_84642 = 0.0;
for (; (e_84642 < 8.0); (e_84642 = (e_84642 + 1.0))) {
(void)({ const Value t200383 = P15_84638; ({ const Value t200384[] = {Value((((-h4_84639) + 1.4) + (e_84642 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_84640, Value(false)}; invoke(t200383, NM(476), SITE(126458), t200384, uint32_t(6)); }); });
} }
if ((m3_84625 > 2.6)) {
{
{ double e_84643 = 0.0;
for (; (e_84643 < 8.0); (e_84643 = (e_84643 + 1.0))) {
if (less(({ const Value t200386[] = {Value(({ double t200387 = (40.0 + e_84643); (t200387 + (j_84634 * 8.0)); }))}; call(r4_84619, undefined, t200386, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t200388 = P15_84638; ({ const Value t200389[] = {Value((((-h4_84639) + 2.1) + (e_84643 * 2.24))), Value(2.4), Value(0.2), ({ const Value t200390 = T6_84618; ({ const Value t200391[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t200390, NM(559), SITE(126459), t200391, uint32_t(1)); }); }), Value(false)}; invoke(t200388, NM(349), SITE(126460), t200389, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t200392 = 1.0; set(c2_84627, NM(30), Value(t200392), SITE(126461)); t200392; });
return undefined;
}
// greattemple 104333
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85748 = c[0]; Value i_85749 = c[1]; Value T6_85750 = c[2]; 
const Value t203652 = T6_85750; needObject(t203652); Value r4_85751 = get(t203652, NM(61), SITE(128555)); Value P15_85752 = ({ const Value t203653[] = {K2_85748, T6_85750}; call(G.P0_3254, undefined, t203653, uint32_t(2)); }); const Value t203654 = K2_85748; needObject(t203654); Value L5_85753 = get(t203654, NM(207), SITE(128556)); Value w_85754 = ({ const Value t203655 = T6_85750; ({ const Value t203656[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t203655, NM(559), SITE(128557), t203656, uint32_t(1)); }); }); Value g_85755 = ({ const Value t203657 = T6_85750; ({ const Value t203658[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203657, NM(559), SITE(128558), t203658, uint32_t(1)); }); }); Value dk_85756 = ({ const Value t203659[] = {K2_85748, Value(0.5)}; call(G.shade7_3255, undefined, t203659, uint32_t(2)); }); double H7_85757 = (44.0 + (10.0 * num(({ const Value t203660[] = {Value(1.0)}; call(r4_85751, undefined, t203660, uint32_t(1)); })))); double u_85758 = (H7_85757 / 52.0);
(void)({ const Value t203661 = P15_85752; ({ const Value t203662[] = {Value(((-46.0) * u_85758)), Value(0.0), Value((92.0 * u_85758)), Value(3.0), ({ const Value t203663 = T6_85750; ({ const Value t203664[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t203663, NM(559), SITE(128559), t203664, uint32_t(1)); }); })}; invoke(t203661, NM(476), SITE(128560), t203662, uint32_t(5)); }); });
{ double e_85760 = 0.0;
for (; (e_85760 < 12.0); (e_85760 = (e_85760 + 1.0))) {
(void)({ const Value t203666 = P15_85752; ({ const Value t203667[] = {Value((((-45.0) + (e_85760 * 8.2)) * u_85758)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t203668 = T6_85750; ({ const Value t203669[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t203668, NM(559), SITE(128561), t203669, uint32_t(1)); }); }), Value(false)}; invoke(t203666, NM(476), SITE(128562), t203667, uint32_t(6)); }); });
} }
Value st6_85759 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t203670(st6_85759); t203670.next();) { const Value t203671 = listOf(t203670.now()); Value a2_85761 = element(t203671, 0.0); Value y_85762 = element(t203671, 1.0); Value h4_85763 = element(t203671, 2.0);
{
(void)({ const Value t203672 = P15_85752; ({ const Value t203673[] = {Value(((-num(a2_85761)) * u_85758)), Value((num(y_85762) * u_85758)), Value(((2.0 * num(a2_85761)) * u_85758)), Value((num(h4_85763) * u_85758)), w_85754}; invoke(t203672, NM(476), SITE(128563), t203673, uint32_t(5)); }); });
(void)({ const Value t203674 = P15_85752; ({ const Value t203675[] = {listed({listed({listed({Value(((-num(a2_85761)) * u_85758)), Value((num(add(y_85762, h4_85763)) * u_85758))}), listed({Value((num(a2_85761) * u_85758)), Value((num(add(y_85762, h4_85763)) * u_85758))})})}), g_85755, Value(Jmax(1.0, (0.3 * num(get(T6_85750, NM(302), SITE(128564))))))}; invoke(t203674, NM(210), SITE(128565), t203675, uint32_t(3)); }); });
for (Walk t203676(listed({Value((-1.0)), Value(1.0)})); t203676.next();) { Value d_85764 = t203676.now();
(void)({ const Value t203677 = P15_85752; ({ const Value t203678[] = {listed({listed({Value(((num(d_85764) * num(a2_85761)) * u_85758)), Value((num(add(y_85762, h4_85763)) * u_85758))}), listed({Value(((num(d_85764) * (num(a2_85761) - 1.1)) * u_85758)), Value((num(add(add(y_85762, h4_85763), Value(3.4))) * u_85758))}), listed({Value(((num(d_85764) * (num(a2_85761) - 2.2)) * u_85758)), Value((num(add(y_85762, h4_85763)) * u_85758))})}), w_85754}; invoke(t203677, NM(562), SITE(128566), t203678, uint32_t(2)); }); });
}
}
}
for (Walk t203679(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t203679.next();) { Value a2_85765 = t203679.now();
{
(void)({ const Value t203680 = P15_85752; ({ const Value t203681[] = {listed({listed({Value(((num(a2_85765) - 5.0) * u_85758)), Value(0.0)}), listed({Value(((num(a2_85765) - 5.0) * u_85758)), Value((8.0 * u_85758))}), listed({Value((num(a2_85765) * u_85758)), Value(((truthy(a2_85765) ? 13.0 : 16.0) * u_85758))}), listed({Value((num(add(a2_85765, Value(5.0))) * u_85758)), Value((8.0 * u_85758))}), listed({Value((num(add(a2_85765, Value(5.0))) * u_85758)), Value(0.0)})}), w_85754}; invoke(t203680, NM(562), SITE(128567), t203681, uint32_t(2)); }); });
(void)({ const Value t203682 = P15_85752; ({ const Value t203683[] = {listed({listed({Value(((num(a2_85765) - 1.8) * u_85758)), Value(0.0)}), listed({Value(((num(a2_85765) - 1.8) * u_85758)), Value((4.4 * u_85758))}), listed({Value(((num(a2_85765) - 1.6) * u_85758)), Value((6.6 * u_85758)), Value((num(a2_85765) * u_85758)), Value((6.8 * u_85758))}), listed({Value((num(add(a2_85765, Value(1.6))) * u_85758)), Value((6.6 * u_85758)), Value((num(add(a2_85765, Value(1.8))) * u_85758)), Value((4.4 * u_85758))}), listed({Value((num(add(a2_85765, Value(1.8))) * u_85758)), Value(0.0)})}), dk_85756}; invoke(t203682, NM(747), SITE(128568), t203683, uint32_t(2)); }); });
}
}
(void)({ const Value t203684 = P15_85752; ({ const Value t203685[] = {listed({listed({Value(((-9.0) * u_85758)), Value((25.6 * u_85758))}), listed({Value(((-9.0) * u_85758)), Value((36.0 * u_85758)), Value(((-3.0) * u_85758)), Value((42.0 * u_85758))}), listed({Value(((-0.7) * u_85758)), Value((47.0 * u_85758))}), listed({Value(0.0), Value(H7_85757)}), listed({Value((0.7 * u_85758)), Value((47.0 * u_85758))}), listed({Value((3.0 * u_85758)), Value((42.0 * u_85758))}), listed({Value((9.0 * u_85758)), Value((36.0 * u_85758)), Value((9.0 * u_85758)), Value((25.6 * u_85758))})}), g_85755}; invoke(t203684, NM(747), SITE(128569), t203685, uint32_t(2)); }); });
(void)({ const Value t203686 = P15_85752; ({ const Value t203687[] = {({ const Value t203688 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t203689[] = {Value(function(w14137, "", 1, {Value(u_85758)}, 2))}; invoke(t203688, NM(16), SITE(128570), t203689, uint32_t(1)); }); }), ({ const Value t203690[] = {K2_85748, Value(0.22)}; call(G.shade7_3255, undefined, t203690, uint32_t(2)); }), Value(0.8)}; invoke(t203686, NM(210), SITE(128571), t203687, uint32_t(3)); }); });
if (less(get(L5_85753, NM(65), SITE(128572)), Value(0.01), 1)) {
{
(void)({ const Value t203691[] = {K2_85748, ({ const Value t203692 = P15_85752; ({ const Value t203693[] = {Value(0.0)}; invoke(t203692, NM(477), SITE(128573), t203693, uint32_t(1)); }); }), ({ const Value t203694 = P15_85752; ({ const Value t203695[] = {Value((24.0 * u_85758))}; invoke(t203694, NM(560), SITE(128574), t203695, uint32_t(1)); }); }), Value(((46.0 * u_85758) * num(get(T6_85750, NM(302), SITE(128575))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L5_85753, NM(65), SITE(128576)))))}; call(G.glow3_3175, undefined, t203691, uint32_t(6)); });
(void)({ Value t203699 = get(K2_85748, NM(186), SITE(128579)); ({ const Value t203698 = ({ const Value t203696 = K2_85748; ({ const Value t203697[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L5_85753, NM(65), SITE(128577)))))}; invoke(t203696, NM(555), SITE(128578), t203697, uint32_t(2)); }); }); set(t203699, NM(27), t203698, SITE(128580)); t203698; }); });
(void)({ const Value t203700 = get(K2_85748, NM(186), SITE(128581)); ({ const Value t203701[] = {({ const Value t203702 = P15_85752; ({ const Value t203703[] = {Value(((-30.0) * u_85758))}; invoke(t203702, NM(477), SITE(128582), t203703, uint32_t(1)); }); }), ({ const Value t203704 = P15_85752; ({ const Value t203705[] = {Value((12.0 * u_85758))}; invoke(t203704, NM(560), SITE(128583), t203705, uint32_t(1)); }); }), Value(((60.0 * u_85758) * num(get(T6_85750, NM(302), SITE(128584))))), Value(((12.0 * u_85758) * num(get(T6_85750, NM(302), SITE(128585)))))}; invoke(t203700, NM(46), SITE(128586), t203701, uint32_t(4)); }); });
}
}
if (less(get(L5_85753, NM(575), SITE(128587)), Value(0.2), 1)) {
{
double d_85768 = (num(({ const Value t203706[] = {K2_85748}; call(G.sunSide_1153, undefined, t203706, uint32_t(1)); })) * u_85758);
(void)({ const Value t203707 = P15_85752; ({ const Value t203708[] = {listed({listed({Value((7.6 * d_85768)), Value((27.0 * u_85758))}), listed({Value((7.4 * d_85768)), Value((35.0 * u_85758)), Value((2.6 * d_85768)), Value((41.0 * u_85758))}), listed({Value((4.4 * d_85768)), Value((34.0 * u_85758)), Value((4.4 * d_85768)), Value((27.0 * u_85758))})}), ({ const Value t203709 = K2_85748; ({ const Value t203710[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L5_85753, NM(575), SITE(128588)))))}; invoke(t203709, NM(555), SITE(128589), t203710, uint32_t(2)); }); }), Value(false)}; invoke(t203707, NM(747), SITE(128590), t203708, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104911
Value w14185(const Call& c) { (void)c;     Value e_86173 = c[0]; 
return listed({listed({Value((0.5 + (num(e_86173) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_86173) * 0.12))), Value(2.1)})});
}
// X 105535
Value f14219(double a2_86373, Value K2_86363, Value i_86364, Value d_86367) { 
return ({ const Value t205238 = K2_86363; ({ const Value t205239[] = {({ Value t205240 = get(i_86364, NM(103), SITE(129516)); add(t205240, Value((num(d_86367) * a2_86373))); }), get(i_86364, NM(493), SITE(129517))}; invoke(t205238, NM(592), SITE(129518), t205239, uint32_t(2)); }); });
}
// folk4 106123
Value f14278(Value X_86809, Value z_86810, Value q2_86811, Value c2_86804, Value P15_86802, Value K2_86799) { 
(void)({ const Value t206714 = c2_86804; invoke(t206714, NM(35), SITE(130363), nullptr, uint32_t(0)); });
(void)({ const Value t206715 = c2_86804; ({ const Value t206716[] = {Value(0.0), Value(({ double t206723 = (num(({ const Value t206717 = P15_86802; ({ const Value t206718[] = {Value(0.0)}; invoke(t206717, NM(560), SITE(130364), t206718, uint32_t(1)); }); })) - 1.0); (t206723 - num(({ const Value t206719 = K2_86799; ({ const Value t206720[] = {({ const Value t206721 = get(K2_86799, NM(104), SITE(130365)); ({ const Value t206722[] = {X_86809, z_86810}; invoke(t206721, NM(81), SITE(130366), t206722, uint32_t(2)); }); }), z_86810}; invoke(t206719, NM(593), SITE(130367), t206720, uint32_t(2)); }); }))); }))}; invoke(t206715, NM(187), SITE(130368), t206716, uint32_t(2)); }); });
(void)({ const Value t206724 = K2_86799; ({ const Value t206725[] = {X_86809, z_86810, q2_86811}; invoke(t206724, NM(505), SITE(130369), t206725, uint32_t(3)); }); });
(void)({ const Value t206726 = c2_86804; invoke(t206726, NM(40), SITE(130370), nullptr, uint32_t(0)); });
return undefined;
}
// function 106203
Value w14284(const Call& c) { (void)c;   const Value K2_86844 = c.fn->held_()[0]; const Value i_86845 = c.fn->held_()[1]; const Value P15_86847 = c.fn->held_()[2];   
(void)({ const Value t206862 = K2_86844; ({ const Value t206863[] = {TX(1431), ({ Value t206864 = get(i_86845, NM(103), SITE(130444)); add(t206864, Value((num(get(P15_86847, NM(370), SITE(130445))) * 13.0))); }), Value((num(get(i_86845, NM(493), SITE(130446))) - 0.5)), made(SHAPE(2101), {Value(1.0), get(K2_86844, NM(502), SITE(130447)), TX(13180), Value(0.86)})}; invoke(t206862, NM(1152), SITE(130448), t206863, uint32_t(4)); }); });
(void)({ const Value t206865 = K2_86844; ({ const Value t206866[] = {TX(1431), ({ Value t206867 = get(i_86845, NM(103), SITE(130449)); add(t206867, Value((num(get(P15_86847, NM(370), SITE(130450))) * 16.6))); }), Value((num(get(i_86845, NM(493), SITE(130451))) - 0.5)), made(SHAPE(2102), {Value((-1.0)), add(get(K2_86844, NM(502), SITE(130452)), Value(2.0)), TX(11776), Value(0.86), Value(0.7)})}; invoke(t206865, NM(1152), SITE(130453), t206866, uint32_t(4)); }); });
(void)({ double t206869 = ({ Value t206868 = get(i_86845, NM(103), SITE(130454)); (num(t206868) - (num(get(P15_86847, NM(370), SITE(130455))) * 4.0)); }); double t206870 = (num(get(i_86845, NM(493), SITE(130456))) - 1.0); Value t206871 = get(i_86845, NM(492), SITE(130457)); f3256(K2_86844, Value(t206869), Value(t206870), t206871, get(P15_86847, NM(370), SITE(130458)), undefined); });
(void)({ double t206873 = ({ Value t206872 = get(i_86845, NM(103), SITE(130459)); (num(t206872) - (num(get(P15_86847, NM(370), SITE(130460))) * 5.4)); }); double t206874 = (num(get(i_86845, NM(493), SITE(130461))) - 1.0); Value t206875 = add(get(i_86845, NM(492), SITE(130462)), Value(1.0)); f3256(K2_86844, Value(t206873), Value(t206874), t206875, Value((-num(get(P15_86847, NM(370), SITE(130463))))), undefined); });
return undefined;
}
// byCape 106557
Value w14340(const Call& c) { (void)c;     Value a2_87183 = c[0]; Value b_87184 = c[1]; Value t207534 = c[2]; if (t207534.undef()) t207534 = Value(1.0); Value most2_87185 = t207534; 
return Value(function(w14341, "", 1, {a2_87183, b_87184, most2_87185}, 2));
}
// species 106873
Value w14355(const Call& c) { (void)c;     Value r4_87203 = c[0]; 
return (less(r4_87203, Value(0.22), 0) ? listed({TX(13212), Value(2.4), Value(4.4)}) : (less(r4_87203, Value(0.4), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87203, Value(0.56), 0) ? listed({TX(13083), Value(9.0), Value(17.0)}) : (less(r4_87203, Value(0.7), 0) ? listed({TX(1980), Value(5.0), Value(9.0)}) : (less(r4_87203, Value(0.8), 0) ? listed({TX(512), Value(4.0), Value(7.0)}) : (less(r4_87203, Value(0.88), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(2569), Value(1.8), Value(3.6)})))))));
}
// each2 108040
Value w14426(const Call& c) { (void)c;     Value K2_87357 = c[0]; Value z_87358 = c[1]; Value G22_87359 = c[2]; Value f3_87360 = c[3]; 
double m3_87361 = ({ Value t207978 = get(K2_87357, NM(116), SITE(131132)); (num(t207978) / num(add(z_87358, get(K2_87357, NM(587), SITE(131133))))); }); Value x02_87362 = ({ const Value t207979 = K2_87357; ({ const Value t207980[] = {get(K2_87357, NM(103), SITE(131134)), z_87358}; invoke(t207979, NM(592), SITE(131135), t207980, uint32_t(2)); }); }); double a2_87363 = (std::floor((({ Value t207981 = get(K2_87357, NM(103), SITE(131136)); (num(t207981) - (((num(x02_87362) - num(get(get(K2_87357, NM(476), SITE(131137)), NM(7), SITE(131138)))) + 60.0) / m3_87361)); }) / num(G22_87359))) - 1.0); double b_87364 = std::ceil((num(({ Value t207982 = get(K2_87357, NM(103), SITE(131139)); add(t207982, Value((((num(get(K2_87357, NM(595), SITE(131140))) - num(x02_87362)) + 60.0) / m3_87361))); })) / num(G22_87359)));
(void)({ const double t207983 = 0.9; set(get(K2_87357, NM(186), SITE(131141)), NM(290), Value(t207983), SITE(131142)); t207983; });
{ double i_87365 = a2_87363;
for (; (i_87365 <= b_87364); (i_87365 = (i_87365 + 1.0))) {
(void)({ const Value t207985[] = {Value(i_87365), Value((i_87365 * num(G22_87359))), Value(m3_87361)}; call(f3_87360, undefined, t207985, uint32_t(3)); });
} }
return undefined;
}
// steep 108313
Value w14467(const Call& c) { Globals& G = *now_; (void)c;     Value X_87533 = c[0]; Value z_87534 = c[1]; Value base11_87535 = c[2]; Value k_87536 = c[3]; Value sd_87537 = c[4]; 
Value n3_87538 = ({ const Value t208381[] = {sd_87537, k_87536, X_87533, Value(((num(z_87534) * 0.42) + 230.0)), Value(((num(z_87534) * 0.15) + 70.0)), Value(((num(z_87534) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208381, uint32_t(6)); }); double off3_87539 = Jmax(0.0, (num(z_87534) - 38.0)); double s2_87540 = std::tanh(((num(({ const Value t208382[] = {sd_87537, Value(610.0), Value((num(X_87533) / 3000.0))}; call(G.noise_269, undefined, t208382, uint32_t(3)); })) * 1.9) + 0.35)); Value r4_87541 = ({ const Value t208383[] = {sd_87537, add(k_87536, Value(100.0)), X_87533, Value(((num(z_87534) * 0.3) + 700.0))}; call(G.ridge5_3390, undefined, t208383, uint32_t(4)); });
if (less(z_87534, Value(60.0), 0)) {
return add(base11_87535, Value(((off3_87539 * 0.1) * s2_87540)));
}
Value near15_87542 = ({ Value t208385 = add(base11_87535, Value(((s2_87540 > 0.0) ? (((Jmin(off3_87539, 1300.0) * 0.28) * s2_87540) * (0.75 + (0.6 * num(n3_87538)))) : ((Jmax(((-off3_87539) * 0.34), (-170.0)) * (-s2_87540)) + ((Jmax(0.0, (off3_87539 - 700.0)) * 0.2) * num(({ const Value t208384[] = {Value((-s2_87540)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t208384, uint32_t(3)); }))))))); add(t208385, Value(((off3_87539 * 0.03) * num(n3_87538)))); });
return ({ const Value t208386[] = {near15_87542, ({ Value t208389 = ({ Value t208388 = ({ Value t208387 = add(base11_87535, Value(260.0)); add(t208387, Value((less(z_87534, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t208388, Value(((700.0 * num(r4_87541)) * num(r4_87541)))); }); add(t208389, Value((260.0 * num(n3_87538)))); }), ({ const Value t208390[] = {Value(std::log(num(z_87534))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_267, undefined, t208390, uint32_t(3)); })}; call(G.mix3_265, undefined, t208386, uint32_t(3)); });
}
// tint 109207
Value w14521(const Call& c) { (void)c;   const Value f3_87674 = c.fn->held_()[0]; const Value K2_87662 = c.fn->held_()[1];  Value q2_87676 = c[0]; 
return (((equal(Value(kindOf(q2_87676)), TX(523)) && equal(element(q2_87676, 0.0), TX(1788))) && equal(lengthOf(q2_87676, SITE(131462)), Value(7.0))) ? ({ const Value t208555[] = {({ const Value t208556 = K2_87662; ({ const Value t208557[] = {q2_87676}; invoke(t208556, NM(1594), SITE(131461), t208557, uint32_t(1)); }); })}; call(f3_87674, undefined, t208555, uint32_t(1)); }) : q2_87676);
}
// function 109367
Value w14546(const Call& c) { (void)c;     Value x_87762 = c[0]; 
return glue({TX(89), Value((num(x_87762) - 0.18)), TX(13331), x_87762, TX(13332), add(x_87762, Value(0.18)), TX(13333), add(x_87762, Value(0.13)), TX(13334), add(x_87762, Value(0.13)), TX(13335)});
}
// function 110232
Value w14597(const Call& c) { (void)c;     Value x_88170 = c[0]; 
return listed({listed({x_88170, Value(19.6)}), listed({x_88170, Value(22.0)})});
}
// species 114178
Value w14936(const Call& c) { (void)c;     Value r4_90328 = c[0]; 
return (less(r4_90328, Value(0.6), 0) ? listed({TX(2239), Value(8.0), Value(13.0)}) : (less(r4_90328, Value(0.85), 0) ? listed({TX(2240), Value(11.0), Value(16.0)}) : listed({TX(2247), Value(6.0), Value(9.0)})));
}
// function 114937
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value K0_90391 = c[0]; 
Value K2_90392 = ({ const Value t216497[] = {K0_90391}; call(G.onPavement_3141, undefined, t216497, uint32_t(1)); });
(void)({ const Value t216498 = G.more6_3531; ({ const Value t216499[] = {K2_90392}; invoke(t216498, NM(1483), SITE(136063), t216499, uint32_t(1)); }); });
if (truthy(({ const Value t216502 = get(({ Value t216500 = get(K2_90392, NM(646), SITE(136064)); element(t216500, get(K2_90392, NM(647), SITE(136065))); }), NM(3330), SITE(136066)); truthy(t216502) ? t216502 : get(({ Value t216501 = get(K2_90392, NM(646), SITE(136067)); element(t216501, get(K2_90392, NM(649), SITE(136068))); }), NM(3330), SITE(136069)); }))) {
(void)({ const Value t216503[] = {K2_90392}; call(G.front3_3552, undefined, t216503, uint32_t(1)); });
}
return undefined;
}
// function 114942
Value w14984(const Call& c) { (void)c;     Value p_90393 = c[0]; 
return add(({ const Value t216504 = Value((std::floor((num(p_90393) * 190.0)) / 100.0)); ({ const Value t216505[] = {Value(2.0)}; invoke(t216504, NM(437), SITE(136070), t216505, uint32_t(1)); }); }), TX(14));
}
// roofOver 115332
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value w_90500 = c[0]; Value s2_90501 = c[1]; 
Value c2_90502 = ({ const Value t216665[] = {w_90500, s2_90501}; call(G.chapter_3605, undefined, t216665, uint32_t(2)); }); Value q2_90503 = ({ const Value t216666 = get(c2_90502, NM(176), SITE(136208)); truthy(t216666) ? t216666 : get(c2_90502, NM(1060), SITE(136209)); });
if (!truthy(q2_90503)) {
return TX(2);
}
Value l_90504 = get(q2_90503, NM(3332), SITE(136210));
return ((less(s2_90501, element(get(element(l_90504, 0.0), NM(1710), SITE(136212)), 0.0), 1) && less(s2_90501, ({ const Value t216669 = get(({ const Value t216667 = l_90504; ({ const Value t216668[] = {Value((-1.0))}; invoke(t216667, NM(81), SITE(136213), t216668, uint32_t(1)); }); }), NM(1710), SITE(136214)); ({ const Value t216670[] = {Value((-1.0))}; invoke(t216669, NM(81), SITE(136215), t216670, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_90502, NM(176), SITE(136211))) ? TX(1966) : TX(273)) : TX(2));
}
// feels 115356
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value w_90520 = c[0]; Value s2_90521 = c[1]; Value hour_90522 = c[2]; 
double h4_90523 = Jmod((Jmod(num(hour_90522), 24.0) + 24.0), 24.0); double day17_90524 = (Jpow(Jmax(0.0, std::sin((((h4_90523 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_90523 > 6.2) && (h4_90523 < 17.8)) ? 1.0 : 0.0)); Value cool_90525 = ({ const Value t216691[] = {Value((((h4_90523 > 12.0) ? (h4_90523 - 17.8) : (h4_90523 + 6.2)) / 12.0))}; call(G.clamp4_264, undefined, t216691, uint32_t(1)); }); const Value t216694 = listOf(({ const Value t216692 = w_90520; ({ const Value t216693[] = {s2_90521}; invoke(t216692, NM(684), SITE(136225), t216693, uint32_t(1)); }); })); Value a2_90527 = element(t216694, 0.0); Value b_90528 = element(t216694, 1.0); Value t_90529 = element(t216694, 2.0); Value dome3_90530 = get(({ const Value t216695[] = {w_90520, s2_90521}; call(G.chapter_3605, undefined, t216695, uint32_t(2)); }), NM(1060), SITE(136226)); Value L5_90531 = ({ Value t216697; t216697 = ({ const Value t216698 = dome3_90530; if (t216698.none()) goto L216696; get(t216698, NM(3332), SITE(136227)); }); L216696: t216697; }); double air_90532 = ({ Value t216711 = ({ const Value t216699[] = {w_90520, s2_90521}; call(G.depthAt_3615, undefined, t216699, uint32_t(2)); }); Jmax(num(t216711), (truthy(L5_90531) ? ({ Value t216710 = ({ const Value t216700[] = {s2_90521, element(get(element(L5_90531, 0.0), NM(1710), SITE(136228)), 0.0), Value((num(({ const Value t216701 = get(element(L5_90531, 0.0), NM(1710), SITE(136229)); ({ const Value t216702[] = {Value((-1.0))}; invoke(t216701, NM(81), SITE(136230), t216702, uint32_t(1)); }); })) - 30.0))}; call(G.ease_267, undefined, t216700, uint32_t(3)); }); (num(t216710) * (1.0 - num(({ const Value t216703[] = {s2_90521, add(element(get(({ const Value t216704 = L5_90531; ({ const Value t216705[] = {Value((-1.0))}; invoke(t216704, NM(81), SITE(136231), t216705, uint32_t(1)); }); }), NM(1710), SITE(136232)), 0.0), Value(30.0)), ({ const Value t216708 = get(({ const Value t216706 = L5_90531; ({ const Value t216707[] = {Value((-1.0))}; invoke(t216706, NM(81), SITE(136233), t216707, uint32_t(1)); }); }), NM(1710), SITE(136234)); ({ const Value t216709[] = {Value((-1.0))}; invoke(t216708, NM(81), SITE(136235), t216709, uint32_t(1)); }); })}; call(G.ease_267, undefined, t216703, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t216712[] = {({ const Value t216713[] = {f15024(a2_90527, cool_90525, day17_90524), f15024(b_90528, cool_90525, day17_90524), t_90529}; call(G.mix3_265, undefined, t216713, uint32_t(3)); }), Value(21.0), Value(air_90532)}; call(G.mix3_265, undefined, t216712, uint32_t(3)); }))));
}
// r4 115831
Value f15076(double q2_90839, Value sd_90823, Box* i_90826) { Globals& G = *now_; 
return ({ const Value t217276[] = {sd_90823, Value((40.0 + q2_90839)), i_90826->v}; call(G.hash_268, undefined, t217276, uint32_t(3)); });
}
// r4 115960
Value f15096(double i_90951, Value sd_90939, Value s2_90941) { Globals& G = *now_; 
return ({ const Value t217496[] = {add(sd_90939, Value((num(s2_90941) * 7.0))), Value(61.0), Value(i_90951)}; call(G.hash_268, undefined, t217496, uint32_t(3)); });
}
// cloth2 116288
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91124 = c[0]; Value w_91125 = c[1]; 
const Value t217926 = E2_91124; needObject(t217926); Value K2_91126 = get(t217926, NM(1195), SITE(136775)); Value P15_91127 = get(t217926, NM(876), SITE(136776)); Value t_91128 = get(t217926, NM(174), SITE(136777)); Value C7_91129 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_91130 = 0.0;
for (; ({ double t217928 = i_91130; (t217928 < ((num(w_91125) / 0.75) - 1.0)); }); (i_91130 = (i_91130 + 1.0))) {
{
double x_91131 = ({ double t217929 = (((-num(w_91125)) / 2.0) + 0.5); (t217929 + (i_91130 * 0.75)); }); double s2_91132 = (0.06 * std::sin(({ double t217930 = (num(t_91128) * 1.1); (t217930 + (i_91130 * 0.8)); }))); double h4_91133 = (0.7 + (0.5 * num(({ const Value t217931[] = {Value(i_91130), Value(5.0)}; call(G.hash_268, undefined, t217931, uint32_t(2)); })))); double y_91134 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_91131) / num(w_91125)), 2.0))));
(void)({ const Value t217932 = P15_91127; ({ const Value t217933[] = {listed({listed({Value(x_91131), Value(y_91134)}), listed({Value((x_91131 + 0.56)), Value(y_91134)}), listed({Value(((x_91131 + 0.54) + s2_91132)), Value((y_91134 - h4_91133))}), listed({Value(((x_91131 + 0.02) + s2_91132)), Value((y_91134 - h4_91133))})}), ({ const Value t217934 = E2_91124; ({ const Value t217935[] = {element(C7_91129, ((Jmod(num(({ double t217937 = (i_91130 * 3.0); add(Value(t217937), get(E2_91124, NM(495), SITE(136779))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t217936 = (i_91130 * 3.0); add(Value(t217936), get(E2_91124, NM(495), SITE(136778))); }))), 5.0)))}; invoke(t217934, NM(178), SITE(136780), t217935, uint32_t(1)); }); }), Value(true)}; invoke(t217932, NM(562), SITE(136781), t217933, uint32_t(3)); }); });
}
} }
return undefined;
}
// mixc5 116711
Value w15176(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91290 = c[0]; Value b_91291 = c[1]; Value t_91292 = c[2]; 
return listed({({ const Value t218367[] = {element(a2_91290, 0.0), element(b_91291, 0.0), t_91292}; call(G.mix3_265, undefined, t218367, uint32_t(3)); }), ({ const Value t218368[] = {element(a2_91290, 1.0), element(b_91291, 1.0), t_91292}; call(G.mix3_265, undefined, t218368, uint32_t(3)); }), ({ const Value t218369[] = {element(a2_91290, 2.0), element(b_91291, 2.0), t_91292}; call(G.mix3_265, undefined, t218369, uint32_t(3)); })});
}
// b 116756
Value w15197(const Call& c) { (void)c;   const Value d_91344 = c.fn->held_()[0];  Value z_91348 = c[0]; 
return Value((num(({ Value t218432 = get(d_91344, NM(331), SITE(137149)); add(t218432, Value(f15195(z_91348, d_91344))); })) - 14.0));
}
// apply 118385
Value w15252(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3724;
}
// sum2 119096
Value w15283(const Call& c) { (void)c;     Value q2_91628 = c[0]; 
return Value(Jmod(Jround(num(get(q2_91628, NM(60), SITE(137502)))), 1000.0));
}
// function 121129
Value w15420(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92417 = c.fn->held_()[0]; const Value sd_92416 = c.fn->held_()[1]; const Value k_92418 = c.fn->held_()[2];  Value __92419 = c[0]; Value e_92420 = c[1]; 
double a2_92421 = ({ double t221230 = (num(e_92420) / num(n3_92417)); (t221230 * G.TAU53_3826); }); double r4_92422 = (0.78 + (0.34 * num(({ const Value t221231[] = {sd_92416, e_92420, k_92418}; call(G.hash_268, undefined, t221231, uint32_t(3)); }))));
return listed({Value((std::cos(a2_92421) * r4_92422)), Value(((std::sin(a2_92421) * r4_92422) * 0.86))});
}
// golfer 121190
Value w15424(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92450 = c[0]; Value q2_92451 = c[1]; Value T6_92452 = c[2]; 
const Value t221302 = K2_92450; needObject(t221302); Value c2_92453 = get(t221302, NM(186), SITE(138833)); Value time_92454 = get(t221302, NM(502), SITE(138834)); double C7_92455 = 17.0; double u_92456 = Jmod(num(add(time_92454, Value((40.0 * num(({ const Value t221303 = q2_92451; ({ const Value t221304[] = {Value(1.0)}; invoke(t221303, NM(61), SITE(138835), t221304, uint32_t(1)); }); })))))), C7_92455); Value a2_92457 = ((u_92456 < 1.6) ? Value(2.6) : ((u_92456 < 1.9) ? ({ const Value t221305[] = {Value(2.6), Value((-1.0)), Value(((u_92456 - 1.6) / 0.3))}; call(G.mix3_265, undefined, t221305, uint32_t(3)); }) : ((u_92456 < 4.0) ? Value((-1.0)) : ({ const Value t221306[] = {Value((-1.0)), Value(2.6), ({ const Value t221307[] = {Value(u_92456), Value(12.0), Value(14.0)}; call(G.ease_267, undefined, t221307, uint32_t(3)); })}; call(G.mix3_265, undefined, t221306, uint32_t(3)); })))); double dir_92458 = (less(({ const Value t221308 = q2_92451; ({ const Value t221309[] = {Value(2.0)}; invoke(t221308, NM(61), SITE(138836), t221309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t221310[] = {K2_92450, get(q2_92451, NM(103), SITE(138837)), get(q2_92451, NM(493), SITE(138838)), made(SHAPE(2117), {Value(dir_92458), TX(1784), listed({Value((0.42 * std::cos((num(a2_92457) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_92457) - 1.2)))))})})}; call(G.who_3848, undefined, t221310, uint32_t(4)); });
Value P15_92459 = ({ const Value t221311[] = {K2_92450, get(T6_92452, NM(7), SITE(138839)), get(T6_92452, NM(8), SITE(138840)), get(T6_92452, NM(302), SITE(138841)), get(T6_92452, NM(190), SITE(138842)), Value(dir_92458)}; call(G.pen5_3174, undefined, t221311, uint32_t(6)); }); Value h4_92460 = listed({Value((0.42 * std::cos((num(a2_92457) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_92457) - 1.2)))))}); Value e_92461 = (less(a2_92457, Value(0.0), 1) ? listed({Value((num(element(h4_92460, 0.0)) - 1.0)), add(element(h4_92460, 1.0), Value(0.5))}) : (((u_92456 < 1.9) || (u_92456 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_92460, 0.0), Value(0.9)), add(element(h4_92460, 1.0), Value(0.6))})));
(void)({ const Value t221312 = P15_92459; ({ const Value t221313[] = {listed({listed({h4_92460, (((u_92456 > 14.0) || (u_92456 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_92461)})}), null, Value(1.0)}; invoke(t221312, NM(210), SITE(138843), t221313, uint32_t(3)); }); });
(void)({ const Value t221316 = ({ const Value t221314 = K2_92450; ({ const Value t221315[] = {G.WHITE24_3828, Value(0.95)}; invoke(t221314, NM(555), SITE(138844), t221315, uint32_t(2)); }); }); set(c2_92453, NM(27), t221316, SITE(138845)); t221316; });
if (((u_92456 < 1.8) || (u_92456 > 13.4))) {
(void)({ const Value t221317 = c2_92453; ({ const Value t221318[] = {Value((num(({ const Value t221319 = P15_92459; ({ const Value t221320[] = {Value(0.72)}; invoke(t221319, NM(477), SITE(138846), t221320, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221321 = P15_92459; ({ const Value t221322[] = {Value(0.1)}; invoke(t221321, NM(560), SITE(138847), t221322, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221317, NM(46), SITE(138848), t221318, uint32_t(4)); }); });
} else {
{
double t_92462 = (u_92456 - 1.8); double x_92463 = (0.7 + (11.0 * t_92462)); double y_92464 = ((9.0 * t_92462) - ((0.81 * t_92462) * t_92462));
if ((y_92464 > 0.0)) {
(void)({ const Value t221323 = c2_92453; ({ const Value t221324[] = {Value((num(({ const Value t221325 = P15_92459; ({ const Value t221326[] = {Value(x_92463)}; invoke(t221325, NM(477), SITE(138849), t221326, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221327 = P15_92459; ({ const Value t221328[] = {Value(y_92464)}; invoke(t221327, NM(560), SITE(138850), t221328, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221323, NM(46), SITE(138851), t221324, uint32_t(4)); }); });
}
}
}
{
double y_92465 = ({ Value t221333 = ({ const Value t221329 = get(K2_92450, NM(104), SITE(138852)); ({ const Value t221330[] = {add(get(q2_92451, NM(103), SITE(138853)), Value((24.0 * dir_92458))), get(q2_92451, NM(493), SITE(138854))}; invoke(t221329, NM(81), SITE(138855), t221330, uint32_t(2)); }); }); (num(t221333) - num(({ const Value t221331 = get(K2_92450, NM(104), SITE(138856)); ({ const Value t221332[] = {get(q2_92451, NM(103), SITE(138857)), get(q2_92451, NM(493), SITE(138858))}; invoke(t221331, NM(81), SITE(138859), t221332, uint32_t(2)); }); }))); });
(void)({ const Value t221334 = P15_92459; ({ const Value t221335[] = {listed({listed({listed({Value(24.0), Value(y_92465)}), listed({Value(24.0), Value((y_92465 + 2.6))})})}), null, Value(1.0)}; invoke(t221334, NM(210), SITE(138860), t221335, uint32_t(3)); }); });
(void)({ const Value t221336 = P15_92459; ({ const Value t221337[] = {listed({listed({Value(24.0), Value((y_92465 + 2.6))}), listed({Value(25.4), Value((y_92465 + 2.2))}), listed({Value(24.0), Value((y_92465 + 1.8))})}), ({ const Value t221338 = T6_92452; ({ const Value t221339[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t221338, NM(204), SITE(138861), t221339, uint32_t(1)); }); })}; invoke(t221336, NM(562), SITE(138862), t221337, uint32_t(2)); }); });
}
return undefined;
}
// ajisai 122059
Value w15525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92964 = c[0]; 
return ({ const Value t222270[] = {({ Arr* t222271 = array(2); t222271->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t222271, ({ const Value t222275 = ({ Arr* t222272 = array(1); spread(t222272, ({ const Value t222274 = ({ const Value t222273[] = {Value(6.0)}; call(global(NM(122), SITE(139347)), undefined, t222273, uint32_t(1)); }); invoke(t222274, NM(112), SITE(139348), nullptr, uint32_t(0)); })); Value{t222272}; }); ({ const Value t222276[] = {Value(function(w15526, "", 1, {s2_92964}, 2))}; invoke(t222275, NM(16), SITE(139349), t222276, uint32_t(1)); }); })); Value{t222271}; })}; call(G.many3_3183, undefined, t222270, uint32_t(1)); });
}
// high2 122172
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value r4_93056 = c[0]; 
(void)(r4_93056 = Value(std::fabs(num(r4_93056))));
{ double i_93057 = 1.0;
for (; ({ double t222444 = i_93057; less(Value(t222444), lengthOf(G.FUJI_3946, SITE(139400)), 0); }); (i_93057 = (i_93057 + 1.0))) {
if (({ Value t222446 = r4_93056; less(t222446, element(({ Value t222445 = G.FUJI_3946; element(t222445, i_93057); }), 0.0), 0); })) {
{
const Value t222448 = listOf(({ Value t222447 = G.FUJI_3946; element(t222447, (i_93057 - 1.0)); })); Value a2_93058 = element(t222448, 0.0); Value h4_93059 = element(t222448, 1.0); const Value t222450 = listOf(({ Value t222449 = G.FUJI_3946; element(t222449, i_93057); })); Value b_93060 = element(t222450, 0.0); Value g_93061 = element(t222450, 1.0);
return ({ const Value t222451[] = {h4_93059, g_93061, Value(({ double t222452 = (num(r4_93056) - num(a2_93058)); (t222452 / (num(b_93060) - num(a2_93058))); }))}; call(G.mix3_265, undefined, t222451, uint32_t(3)); });
}
}
} }
return Value(0.0);
}
// snowOn2 122180
Value w15545(const Call& c) { Globals& G = *now_; (void)c;     Value d_93062 = c[0]; 
Value l_93063 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_93064 = 1.0;
for (; ({ double t222454 = i_93064; less(Value(t222454), lengthOf(l_93063, SITE(139401)), 0); }); (i_93064 = (i_93064 + 1.0))) {
if (less(d_93062, element(element(l_93063, i_93064), 0.0), 2)) {
return ({ const Value t222455[] = {element(element(l_93063, (i_93064 - 1.0)), 1.0), element(element(l_93063, i_93064), 1.0), Value(({ double t222457 = (num(d_93062) - num(element(element(l_93063, (i_93064 - 1.0)), 0.0))); (t222457 / ({ Value t222456 = element(element(l_93063, i_93064), 0.0); (num(t222456) - num(element(element(l_93063, (i_93064 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t222455, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// fadeAt 122633
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value u_93107 = c[0]; Value a2_93108 = c[1]; Value b_93109 = c[2]; Value r4_93110 = c[3]; 
return Value(({ Value t222575 = ({ const Value t222573[] = {Value(((num(u_93107) - num(a2_93108)) / num(r4_93110)))}; call(G.clamp4_264, undefined, t222573, uint32_t(1)); }); (num(t222575) * num(({ const Value t222574[] = {Value(((num(b_93109) - num(u_93107)) / num(r4_93110)))}; call(G.clamp4_264, undefined, t222574, uint32_t(1)); }))); }));
}
// yy 125043
double f15650(double u_93667, Box* q2_93665) { 
return ((16.6 - (num(q2_93665->v) * 3.4)) - (5.0 * std::sin((u_93667 * M_PI))));
}
// deckAt2 125818
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94223 = c[0]; Value X_94224 = c[1]; Value t225283 = c[2]; if (t225283.undef()) t225283 = Value(1.0); Value side8_94225 = t225283; 
return ({ const Value t225284[] = {get(K2_94223, NM(500), SITE(140851)), X_94224, null, side8_94225}; call(G.deckOn_1809, undefined, t225284, uint32_t(4)); });
}
// z 127497
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value X_95192 = c[0]; 
return Value((equal(get(get(X_95192, NM(329), SITE(142372)), NM(256), SITE(142373)), TX(2392)) ? 60.0 : G.FZ_3957));
}
// species 128121
Value w15927(const Call& c) { (void)c;     Value r4_95329 = c[0]; 
return (less(r4_95329, Value(0.56), 0) ? listed({TX(2387), Value(13.0), Value(26.0)}) : (less(r4_95329, Value(0.8), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95329, Value(0.9), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// lay3 128537
Value w15962(const Call& c) { Globals& G = *now_; (void)c;     Value p_95502 = c[0]; Value o_95503 = c[1]; 
if (truthy(({ const Value t228550 = get(p_95502, NM(1855), SITE(142691)); !truthy(t228550) ? t228550 : Value((std::fabs(num(o_95503)) > G.PLAIN4_4138)); }))) {
return ({ const Value t228551 = get(p_95502, NM(1855), SITE(142692)); ({ const Value t228552[] = {get(p_95502, NM(1856), SITE(142693)), o_95503}; invoke(t228551, NM(3376), SITE(142694), t228552, uint32_t(2)); }); });
}
Value v_95504 = ({ const Value t228553[] = {p_95502, o_95503}; call(G.bow2_4151, undefined, t228553, uint32_t(2)); });
return listed({Value((num(get(p_95502, NM(186), SITE(142695))) * num(v_95504))), Value((num(get(p_95502, NM(126), SITE(142696))) * num(v_95504)))});
}
// fanned 129590
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95862 = c[0]; Value p_95863 = c[1]; Value o_95864 = c[2]; Value step5_95865 = c[3]; Value t229104 = c[4]; if (t229104.undef()) t229104 = ({ const Value t229105[] = {sc_95862, p_95863, step5_95865}; call(G.fanOf_4203, undefined, t229105, uint32_t(3)); }); Value f3_95866 = t229104; 
return Value(Jmax(1.0, num(({ const Value t229106[] = {sc_95862, p_95863, o_95864, step5_95865, f3_95866}; call(G.spread2_4206, undefined, t229106, uint32_t(5)); }))));
}
// mul 130325
Value w16075(const Call& c) { (void)c;     Value c2_95925 = c[0]; Value k_95926 = c[1]; 
return listed({Value((num(element(c2_95925, 0.0)) * num(k_95926))), Value((num(element(c2_95925, 1.0)) * num(k_95926))), Value((num(element(c2_95925, 2.0)) * num(k_95926)))});
}
// function 131297
Value w16151(const Call& c) { (void)c;     Value p_96422 = c[0]; Value q2_96423 = c[1]; 
return Value(({ double t229888 = ({ Value t229886 = element(q2_96423, 5.0); (num(t229886) * num(element(q2_96423, 7.0))); }); (t229888 - ({ Value t229887 = element(p_96422, 5.0); (num(t229887) * num(element(p_96422, 7.0))); })); }));
}
// W9 131526
Value f16177(Value q2_96542, Value o_96520) { 
return listed({Value(Jmod(num(get(q2_96542, NM(103), SITE(143770))), 4000.0)), o_96520});
}
// mix33 131594
Value w16184(const Call& c) { (void)c;     Value a2_96607 = c[0]; Value b_96608 = c[1]; Value t_96609 = c[2]; 
return ({ const Value t230178 = a2_96607; ({ const Value t230179[] = {Value(function(w16185, "", 2, {b_96608, t_96609}, 2))}; invoke(t230178, NM(16), SITE(143780), t230179, uint32_t(1)); }); });
}
// nevada 135541
Value w16420(const Call& c) { (void)c;     Value R6_98035 = c[0]; 
return (truthy(get(R6_98035, NM(821), SITE(145404))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R6_98035, NM(1657), SITE(145403)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// fogAt 135847
Value w16464(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98254 = c[0]; Value day17_98255 = c[1]; 
return ({ const Value t233774[] = {({ const Value t233775[] = {element(G.FOG_4479, kind3_98254), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc11_4475, undefined, t233775, uint32_t(3)); }), element(G.FOG_4479, kind3_98254), day17_98255}; call(G.mixc11_4475, undefined, t233774, uint32_t(3)); });
}
// free 136697
Value w16686(const Call& c) { (void)c;      
return undefined;
}
// function 136902
Value w16707(const Call& c) { (void)c;     Value e_99475 = c[0]; 
return Value((({ Value t235553 = element(e_99475, 1.0); (num(t235553) - num(element(e_99475, 0.0))); }) > 1.8));
}
// w 137031
double f16732(Value m3_99615, double u0_99610, double u1_99611) { 
return (u0_99610 + (((u1_99611 - u0_99610) * num(add(m3_99615, Value(1.0)))) / 2.0));
}
// one9 139266
Value w16844(const Call& c) { (void)c;     Value k_99998 = c[0]; Value wait_99999 = c[1]; Value v_100000 = c[2]; Value t236497 = c[3]; if (t236497.undef()) t236497 = Value(object()); Value o_100001 = t236497; 
return ({ Obj* t236498 = object(4); t236498->put(NM(152), k_99998); t236498->put(NM(1069), wait_99999); t236498->put(NM(296), v_100000); copyInto(t236498, o_100001); Value{t236498}; });
}
// lineAt 141268
Value w16957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100470 = c[0]; Value D11_100471 = c[1]; 
double k_100472 = std::floor((num(s2_100470) / G.PIECE_4679));
for (Walk t237603(listed({Value(k_100472), Value((k_100472 - 1.0))})); t237603.next();) { Value a2_100473 = t237603.now();
{
if ((less(a2_100473, Value(k_100472), 0) && ((num(s2_100470) - (k_100472 * G.PIECE_4679)) > 0.001))) {
break;
}
if (!equal(({ const Value t237604 = self; ({ const Value t237605[] = {a2_100473}; invoke(t237604, NM(3476), SITE(148527), t237605, uint32_t(1)); }); }), D11_100471)) {
continue;
}
for (Walk t237606(({ const Value t237607 = self; ({ const Value t237608[] = {a2_100473}; invoke(t237607, NM(3478), SITE(148528), t237608, uint32_t(1)); }); })); t237606.next();) { Value q2_100474 = t237606.now();
if ((std::fabs((num(get(q2_100474, NM(103), SITE(148529))) - num(s2_100470))) < 1e-9)) {
return q2_100474;
}
}
}
}
return null;
}
// woods 141443
Value w16977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100646 = c[0]; Value z_100647 = c[1]; Value h4_100648 = c[2]; Value side8_100649 = c[3]; 
if (truthy(f4049(self, X_100646, z_100647, side8_100649))) {
return Value(0.0);
}
Value w_100650 = get(self, NM(4), SITE(148758)); const Value t237923 = listOf(({ const Value t237921 = w_100650; ({ const Value t237922[] = {X_100646}; invoke(t237921, NM(684), SITE(148759), t237922, uint32_t(1)); }); })); Value a2_100651 = element(t237923, 0.0); Value b_100652 = element(t237923, 1.0); Value t_100653 = element(t237923, 2.0); Value A3_100654 = element(get(get(self, NM(104), SITE(148760)), NM(646), SITE(148761)), a2_100651); Value B14_100655 = element(get(get(self, NM(104), SITE(148762)), NM(646), SITE(148763)), b_100652);
Box* k_100656 = box(Value(0.0));

(void)f16978(A3_100654, Value((1.0 - num(t_100653))), side8_100649, w_100650, X_100646, z_100647, h4_100648, k_100656);
(void)f16978(B14_100655, t_100653, side8_100649, w_100650, X_100646, z_100647, h4_100648, k_100656);
return Value(({ double t237946 = ({ Value t237925 = k_100656->v; (num(t237925) * num(({ const Value t237924[] = {z_100647, Value(78.0), Value(130.0)}; call(G.ease_267, undefined, t237924, uint32_t(3)); }))); }); double t237947 = (less(z_100647, Value(105.0), 1) ? ({ double t237933 = ({ double t237931 = ({ Value t237929 = ({ const Value t237926[] = {w_100650, X_100646, Value((num(z_100647) - num(({ const Value t237927[] = {w_100650, X_100646, side8_100649}; call(G.tarAt_1498, undefined, t237927, uint32_t(3)); })))), side8_100649}; call(G.woodAt_1499, undefined, t237926, uint32_t(4)); }); (num(t237929) * num(({ const Value t237928[] = {z_100647, Value(105.0), Value(140.0)}; call(G.ease_267, undefined, t237928, uint32_t(3)); }))); }); (t237931 * (1.0 - num(({ const Value t237930[] = {z_100647, Value(1100.0), Value(1500.0)}; call(G.ease_267, undefined, t237930, uint32_t(3)); })))); }); (t237933 * (equal(get(get(w_100650, NM(104), SITE(148764)), NM(80), SITE(148765)), TX(48)) ? 1.0 : (1.0 - num(({ const Value t237932[] = {h4_100648, Value(1850.0), Value(2050.0)}; call(G.ease_267, undefined, t237932, uint32_t(3)); }))))); }) : 0.0); double t237948 = f4034(self, X_100646, z_100647, h4_100648, side8_100649); Jmax(Jmax(Jmax(t237946, t237947), t237948), num(({ const Value t237934 = self; ({ const Value t237935[] = {X_100646, z_100647, h4_100648, side8_100649, Value(({ double t237945 = ({ Value t237940 = ({ const Value t237939 = ({ Value t237937; t237937 = ({ const Value t237938 = get(A3_100654, NM(138), SITE(148766)); if (t237938.none()) goto L237936; element(t237938, 1.0); }); L237936: t237937; }); !t237939.none() ? t237939 : Value(0.0); }); (num(t237940) * (1.0 - num(t_100653))); }); (t237945 + (num(({ const Value t237944 = ({ Value t237942; t237942 = ({ const Value t237943 = get(B14_100655, NM(138), SITE(148767)); if (t237943.none()) goto L237941; element(t237943, 1.0); }); L237941: t237942; }); !t237944.none() ? t237944 : Value(0.0); })) * num(t_100653))); }))}; invoke(t237934, NM(3482), SITE(148768), t237935, uint32_t(5)); }); }))); }));
}
// function 141470
Value w16983(const Call& c) { (void)c;     Value q2_100693 = c[0]; 
return ({ const Value t237991 = get(q2_100693, NM(1109), SITE(148807)); truthy(t237991) ? t237991 : Value(0.0); });
}
// function 142105
Value w17103(const Call& c) { (void)c;   const Value X_101244 = c.fn->held_()[0];  Value i_101250 = c[0]; 
return Value((less(X_101244, Value((num(get(i_101250, NM(103), SITE(149902))) - 9.0)), 1) && less(X_101244, add(get(i_101250, NM(101), SITE(149903)), Value(9.0)), 0)));
}
// Q6 142171
Value f17124(Value X_101326, double off3_101327, Value h4_101328, Value C7_101280, Value at19_101272, Value o_101313, Value side8_101292, Box* gb_101308, Value g_101306, Box* ga_101307, Value to2_101309) { 
Value p_101329 = ({ const Value t239408[] = {X_101326}; call(C7_101280, undefined, t239408, uint32_t(1)); }); Value u_101330 = f17121(X_101326, gb_101308, g_101306, ga_101307);
return ({ const Value t239409[] = {p_101329, ({ Value t239411 = ({ const Value t239410[] = {p_101329}; call(o_101313, undefined, t239410, uint32_t(1)); }); add(t239411, Value((num(side8_101292) * off3_101327))); }), Value(({ Value t239413 = ({ Value t239412 = get(p_101329, NM(542), SITE(150073)); add(t239412, Value((num(add(h4_101328, Value(f17123(X_101326, g_101306, to2_101309)))) * num(u_101330)))); }); (num(t239413) - (less(u_101330, Value(0.999), 0) ? (0.3 * (1.0 - num(u_101330))) : 0.0)); }))}; call(at19_101272, undefined, t239409, uint32_t(3)); });
}
// constructor 145943
Value w17470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103087 = c[0]; 
(void)({ const Value t243294 = gl_103087; set(self, NM(522), t243294, SITE(153950)); t243294; });
(void)({ const Value t243295 = construct(global(NM(679), SITE(153951)), nullptr, uint32_t(0)); set(self, NM(806), t243295, SITE(153952)); t243295; });
(void)({ const Value t243296 = Value(array()); set(self, NM(735), t243296, SITE(153953)); t243296; });
(void)({ const Value t243301 = ({ const Value t243299 = ({ const Value t243297 = global(NM(5), SITE(153954)); ({ const Value t243298[] = {TX(19)}; invoke(t243297, NM(41), SITE(153955), t243298, uint32_t(1)); }); }); ({ const Value t243300[] = {TX(20)}; invoke(t243299, NM(43), SITE(153956), t243300, uint32_t(1)); }); }); set(self, NM(186), t243301, SITE(153957)); t243301; });
(void)({ const Value t243303 = ({ const Value t243302[] = {Value(30.0)}; construct(global(NM(205), SITE(153958)), t243302, uint32_t(1)); }); set(self, NM(550), t243303, SITE(153959)); t243303; });
(void)({ const double t243304 = 0.0; set(self, NM(126), Value(t243304), SITE(153960)); t243304; });
return self;
}
// throws 146062
Value w17484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103162 = c[0]; Value far8_103163 = c[1]; 
const Value t243491 = self; needObject(t243491); Value gl_103164 = get(t243491, NM(522), SITE(154140)); Value S44_103165 = ({ const Value t243493 = self; Value t243492 = get(t243493, NM(103), SITE(154141)); if (!truthy(t243492)) { t243492 = ({ const Value t243494[] = {Value(54.0)}; construct(global(NM(205), SITE(154143)), t243494, uint32_t(1)); }); set(t243493, NM(103), t243492, SITE(154142)); } t243492; });
if (truthy(get(self, NM(143), SITE(154144)))) {
for (Walk t243495(get(self, NM(143), SITE(154145))); t243495.next();) { Value q2_103166 = t243495.now();
{
if ((!truthy(get(q2_103166, NM(174), SITE(154146))) || less(get(q2_103166, NM(57), SITE(154147)), far8_103163, 1))) {
continue;
}
double W9_103167 = ({ Value t243496 = get(get(q2_103166, NM(174), SITE(154148)), NM(4), SITE(154149)); (num(t243496) / num(get(q2_103166, NM(1416), SITE(154150)))); });
double j_103168 = 0.0;
for (Walk t243497(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243497.next();) { const Value t243498 = listOf(t243497.now()); Value u_103169 = element(t243498, 0.0); Value v_103170 = element(t243498, 1.0);
{
(void)({ double t243502 = ({ const double t243500 = j_103168; j_103168 = (t243500 + 1.0); t243500; }); ({ const double t243501 = ({ Value t243499 = get(q2_103166, NM(7), SITE(154151)); (num(t243499) - num(element(eye5_103162, 0.0))); }); put(S44_103165, Value(t243502), Value(t243501)); t243501; }); });
(void)({ double t243506 = ({ const double t243504 = j_103168; j_103168 = (t243504 + 1.0); t243504; }); ({ const double t243505 = ({ Value t243503 = get(q2_103166, NM(8), SITE(154152)); (num(t243503) - num(element(eye5_103162, 1.0))); }); put(S44_103165, Value(t243506), Value(t243505)); t243505; }); });
(void)({ double t243510 = ({ const double t243508 = j_103168; j_103168 = (t243508 + 1.0); t243508; }); ({ const double t243509 = ({ Value t243507 = get(q2_103166, NM(4), SITE(154153)); (num(t243507) - num(element(eye5_103162, 2.0))); }); put(S44_103165, Value(t243510), Value(t243509)); t243509; }); });
(void)({ const Value t243512 = u_103169; put(S44_103165, Value(({ const double t243511 = j_103168; j_103168 = (t243511 + 1.0); t243511; })), t243512); t243512; });
(void)({ double t243515 = ({ const double t243513 = j_103168; j_103168 = (t243513 + 1.0); t243513; }); ({ const double t243514 = (truthy(v_103170) ? (1.0 - (num(get(q2_103166, NM(3570), SITE(154154))) / W9_103167)) : 0.0); put(S44_103165, Value(t243515), Value(t243514)); t243514; }); });
(void)({ double t243518 = ({ const double t243516 = j_103168; j_103168 = (t243516 + 1.0); t243516; }); ({ const double t243517 = ((num(u_103169) - 0.5) * W9_103167); put(S44_103165, Value(t243518), Value(t243517)); t243517; }); });
(void)({ double t243521 = ({ const double t243519 = j_103168; j_103168 = (t243519 + 1.0); t243519; }); ({ const double t243520 = (truthy(v_103170) ? 0.0 : (W9_103167 - num(get(q2_103166, NM(3570), SITE(154155))))); put(S44_103165, Value(t243521), Value(t243520)); t243520; }); });
(void)({ const double t243523 = 0.0; put(S44_103165, Value(({ const double t243522 = j_103168; j_103168 = (t243522 + 1.0); t243522; })), Value(t243523)); t243523; });
(void)({ const double t243525 = 0.0; put(S44_103165, Value(({ const double t243524 = j_103168; j_103168 = (t243524 + 1.0); t243524; })), Value(t243525)); t243525; });
}
}
(void)({ const Value t243526 = gl_103164; ({ const Value t243527[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243526, NM(76), SITE(154156), t243527, uint32_t(2)); }); });
(void)({ const Value t243528 = gl_103164; ({ const Value t243529[] = {get(q2_103166, NM(174), SITE(154157))}; invoke(t243528, NM(1128), SITE(154158), t243529, uint32_t(1)); }); });
(void)({ const Value t243530 = gl_103164; ({ const Value t243531[] = {TX(198), S44_103165, Value(54.0)}; invoke(t243530, NM(1015), SITE(154159), t243531, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 146268
Value w17511(const Call& c) { (void)c;   const Value s2_103327 = c.fn->held_()[0];  Value h4_103330 = c[0]; 
return Value((less(s2_103327, get(h4_103330, NM(60), SITE(154372)), 1) && less(s2_103327, Value((num(get(h4_103330, NM(129), SITE(154373))) - 100.0)), 0)));
}
// at19 147218
Value f17567(Value q2_103807, Value e_103801) { 
return listed({Value(({ Value t245051 = get(q2_103807, NM(7), SITE(155422)); (num(t245051) - num(element(e_103801, 0.0))); })), Value(({ Value t245052 = get(q2_103807, NM(8), SITE(155423)); (num(t245052) - num(element(e_103801, 1.0))); })), Value(({ Value t245053 = get(q2_103807, NM(493), SITE(155424)); (num(t245053) - num(element(e_103801, 2.0))); }))});
}
// black 147390
Value w17581(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_103862 = c[0]; Value over25_103863 = c[1]; Value v_103864 = c[2]; Value heat_103865 = c[3]; Value tar5_103866 = c[4]; 
double l_103867 = (less(v_103864, Value(1.2), 1) ? ({ double t245161 = Jpow(num(({ const Value t245159[] = {Value(((num(lock2_103862) - 0.3) / 0.6))}; call(G.clamp14_4856, undefined, t245159, uint32_t(1)); })), 1.7); (t245161 * (0.6 + (0.4 * num(({ const Value t245160[] = {Value((num(v_103864) / 22.0))}; call(G.clamp14_4856, undefined, t245160, uint32_t(1)); }))))); }) : 0.0); Value w_103868 = (less(over25_103863, Value(1.2), 1) ? ({ const Value t245162[] = {Value((0.28 + ((0.75 * num(({ const Value t245163[] = {Value((num(over25_103863) / 14.0))}; call(G.clamp14_4856, undefined, t245163, uint32_t(1)); }))) * num(heat_103865))))}; call(G.clamp14_4856, undefined, t245162, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_103867, num(w_103868)) * num(tar5_103866)));
}
// function 148689
Value w17678(const Call& c) { (void)c;   const double k__104371 = num(c.fn->held_()[0]); const Value S44_104372 = c.fn->held_()[1]; const Value o_104378 = c.fn->held_()[2];  Value v_104379 = c[0]; Value i_104380 = c[1]; 
return Value(({ double t246500 = (num(v_104379) * (1.0 - (0.6 * k__104371))); (t246500 + ({ double t246499 = (k__104371 * num(element(S44_104372, i_104380))); (t246499 * (0.45 + ((0.55 * num(element(o_104378, i_104380))) / 230.0))); })); }));
}
// spot 148705
Value w17681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104395 = c[0]; Value r4_104396 = c[1]; Value c2_104397 = c[2]; Value a2_104398 = c[3]; Value flat12_104399 = c[4]; 
Value l_104400 = get(self, NM(3622), SITE(156688)); Value i_104401 = get(self, NM(3626), SITE(156689));
if ((({ Value t246512 = add(i_104401, Value(54.0)); less(t246512, lengthOf(l_104400, SITE(156690)), 1); }) || less(a2_104398, Value(0.01), 0))) {
return undefined;
}
Value e_104402 = get(self, NM(287), SITE(156691)); double x_104403 = ({ Value t246513 = element(p_104395, 0.0); (num(t246513) - num(element(e_104402, 0.0))); }); double y_104404 = ({ Value t246514 = element(p_104395, 1.0); (num(t246514) - num(element(e_104402, 1.0))); }); double z_104405 = ({ Value t246515 = element(p_104395, 2.0); (num(t246515) - num(element(e_104402, 2.0))); });
if ((({ double t246516 = (x_104403 * num(element(get(self, NM(1822), SITE(156692)), 0.0))); (t246516 + (z_104405 * num(element(get(self, NM(1822), SITE(156693)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_104406 = (truthy(flat12_104399) ? listed({r4_104396, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1591), SITE(156694)), 0.0)) * num(r4_104396))), Value(0.0), Value((num(element(get(self, NM(1591), SITE(156695)), 2.0)) * num(r4_104396)))})); Value Y_104407 = (truthy(flat12_104399) ? listed({Value(0.0), Value((num(element(flat12_104399, 1.0)) * num(r4_104396))), r4_104396}) : listed({Value(0.0), r4_104396, Value(0.0)}));
if (truthy(flat12_104399)) {
(void)({ const double t246517 = (num(element(flat12_104399, 0.0)) * num(r4_104396)); put(X_104406, Value(1.0), Value(t246517)); t246517; });
}
Value j_104408 = i_104401;
for (Walk t246518(G.CORN2_4960); t246518.next();) { const Value t246519 = listOf(t246518.now()); Value u_104409 = element(t246519, 0.0); Value v_104410 = element(t246519, 1.0);
{
(void)({ double t246523 = ({ const double t246521 = num(j_104408); j_104408 = Value((t246521 + 1.0)); t246521; }); ({ const double t246522 = ({ double t246520 = (x_104403 + (num(element(X_104406, 0.0)) * num(u_104409))); (t246520 + (num(element(Y_104407, 0.0)) * num(v_104410))); }); put(l_104400, Value(t246523), Value(t246522)); t246522; }); });
(void)({ double t246527 = ({ const double t246525 = num(j_104408); j_104408 = Value((t246525 + 1.0)); t246525; }); ({ const double t246526 = ({ double t246524 = (y_104404 + (num(element(X_104406, 1.0)) * num(u_104409))); (t246524 + (num(element(Y_104407, 1.0)) * num(v_104410))); }); put(l_104400, Value(t246527), Value(t246526)); t246526; }); });
(void)({ double t246531 = ({ const double t246529 = num(j_104408); j_104408 = Value((t246529 + 1.0)); t246529; }); ({ const double t246530 = ({ double t246528 = (z_104405 + (num(element(X_104406, 2.0)) * num(u_104409))); (t246528 + (num(element(Y_104407, 2.0)) * num(v_104410))); }); put(l_104400, Value(t246531), Value(t246530)); t246530; }); });
(void)({ const Value t246533 = u_104409; put(l_104400, Value(({ const double t246532 = num(j_104408); j_104408 = Value((t246532 + 1.0)); t246532; })), t246533); t246533; });
(void)({ const Value t246535 = v_104410; put(l_104400, Value(({ const double t246534 = num(j_104408); j_104408 = Value((t246534 + 1.0)); t246534; })), t246535); t246535; });
(void)({ double t246538 = ({ const double t246536 = num(j_104408); j_104408 = Value((t246536 + 1.0)); t246536; }); ({ const Value t246537 = element(c2_104397, 0.0); put(l_104400, Value(t246538), t246537); t246537; }); });
(void)({ double t246541 = ({ const double t246539 = num(j_104408); j_104408 = Value((t246539 + 1.0)); t246539; }); ({ const Value t246540 = element(c2_104397, 1.0); put(l_104400, Value(t246541), t246540); t246540; }); });
(void)({ double t246544 = ({ const double t246542 = num(j_104408); j_104408 = Value((t246542 + 1.0)); t246542; }); ({ const Value t246543 = element(c2_104397, 2.0); put(l_104400, Value(t246544), t246543); t246543; }); });
(void)({ const Value t246546 = a2_104398; put(l_104400, Value(({ const double t246545 = num(j_104408); j_104408 = Value((t246545 + 1.0)); t246545; })), t246546); t246546; });
}
}
(void)({ const Value t246547 = j_104408; set(self, NM(3626), t246547, SITE(156696)); t246547; });
return undefined;
}
// part3 149076
Value f17714(Value q2_104611, Value f4_104612, Value g_104484, Value s2_104482, Value gl_104483, Value O2_104538, Value ex_104506, Value ez_104508, Value ey_104507) { 
(void)({ const Value t247518 = g_104484; ({ const Value t247519[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_104611, NM(103), SITE(157606))) - num(s2_104482)) < 160.0))}; invoke(t247518, NM(3655), SITE(157607), t247519, uint32_t(4)); }); });
(void)({ const Value t247520 = gl_104483; ({ const Value t247521[] = {TX(759), f17694(q2_104611, ex_104506, ey_104507, ez_104508)}; invoke(t247520, NM(76), SITE(157608), t247521, uint32_t(2)); }); });
Value few2_104613 = ({ const Value t247522 = get(q2_104611, NM(802), SITE(157609)); truthy(t247522) ? t247522 : Value(0.0); });
if (truthy(({ const Value t247524 = few2_104613; !truthy(t247524) ? t247524 : Value((({ double t247523 = (num(get(q2_104611, NM(7), SITE(157610))) - num(ex_104506)); Jhypot(t247523, (num(get(q2_104611, NM(493), SITE(157611))) - num(ez_104508))); }) > 880.0)); }))) {
(void)({ const Value t247525[] = {q2_104611, Value(0.0), few2_104613}; call(f4_104612, undefined, t247525, uint32_t(3)); });
} else {
(void)({ const Value t247526[] = {q2_104611, few2_104613, Value((num(get(get(q2_104611, NM(552), SITE(157612)), NM(126), SITE(157613))) - num(few2_104613)))}; call(f4_104612, undefined, t247526, uint32_t(3)); });
}
return undefined;
}
// function 149182
Value w17729(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value st6_104478 = c.fn->held_()[0]; const Value gl_104483 = c.fn->held_()[1]; const Value w_104479 = c.fn->held_()[2]; const Value h4_104481 = c.fn->held_()[3]; const double hy2_104510 = num(c.fn->held_()[4]); const Value here3_104515 = c.fn->held_()[5]; const Value J4_104505 = c.fn->held_()[6];   
return ({ const Value t247576 = get(st6_104478, NM(2939), SITE(157653)); ({ const Value t247577[] = {gl_104483, made(SHAPE(2425), {w_104479, h4_104481, Value(hy2_104510), here3_104515, get(self, NM(126), SITE(157654)), get(self, NM(12), SITE(157655)), J4_104505})}; invoke(t247576, NM(754), SITE(157656), t247577, uint32_t(2)); }); });
}
// function 149642
Value w17773(const Call& c) { (void)c;     Value a2_105020 = c[0]; Value b_105021 = c[1]; 
return Value(({ Value t248464 = element(a2_105020, 0.0); (num(t248464) - num(element(b_105021, 0.0))); }));
}
// function 149767
Value w17787(const Call& c) { (void)c;     Value q2_105127 = c[0]; 
return Value((({ Value t248617 = element(q2_105127, 1.0); (num(t248617) - num(element(q2_105127, 0.0))); }) < 16.0));
}
// c2 150591
double f17854(Box* seed2_105594) { 
return (num((seed2_105594->v = Value(Jmod((num(seed2_105594->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// SOFT6 151012
Value w17882(const Call& c) { (void)c;     Value v_105740 = c[0]; 
return Value((less(v_105740, Value(0.35), 0) ? ((num(v_105740) / 0.35) * 0.9) : (less(v_105740, Value(0.9), 0) ? (0.9 + (((num(v_105740) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_105740)) * 10.0))));
}
// setCar 152031
Value w17960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106072 = c[0]; Value car3_106073 = c[1]; 
(void)({ const Value t250757 = i_106072; set(self, NM(425), t250757, SITE(160258)); t250757; });
(void)(i_106072 = ({ const Value t250758[] = {i_106072}; call(G.bodyOf_127, undefined, t250758, uint32_t(1)); }));
(void)({ const Value t250759 = i_106072; set(self, NM(495), t250759, SITE(160259)); t250759; });
(void)({ const Value t250761 = ({ const Value t250760 = car3_106073; truthy(t250760) ? t250760 : Value(object()); }); set(self, NM(3740), t250761, SITE(160260)); t250761; });
Value c2_106074 = ({ const Value t250764 = ({ const Value t250763 = ({ Value t250762 = G.CARS4_5019; element(t250762, i_106072); }); truthy(t250763) ? t250763 : element(G.CARS4_5019, 0.0); }); set(self, NM(186), t250764, SITE(160261)); t250764; }); Value a2_106075 = ({ const Value t250766 = ({ Value t250765 = G.ART2_708; element(t250765, i_106072); }); truthy(t250766) ? t250766 : element(G.ART2_708, 0.0); }); Value ax2_106076 = get(a2_106075, NM(236), SITE(160262)); Value last4_106077 = element(ax2_106076, (num(lengthOf(ax2_106076, SITE(160263))) - 1.0));
(void)({ const Value t250767 = get(c2_106074, NM(83), SITE(160264)); set(self, NM(83), t250767, SITE(160265)); t250767; });
(void)({ const Value t250772 = made(SHAPE(2458), {get(a2_106075, NM(394), SITE(160266)), get(a2_106075, NM(166), SITE(160267)), get(a2_106075, NM(42), SITE(160268)), Value(0.0), get(last4_106077, NM(7), SITE(160269)), get(element(ax2_106076, 0.0), NM(61), SITE(160270)), get(last4_106077, NM(61), SITE(160271)), (truthy(({ Value t250769 = G.ART2_708; element(t250769, get(self, NM(425), SITE(160274))); })) ? ({ const Value t250768[] = {get(self, NM(425), SITE(160272))}; call(G.pipesOf2_2498, undefined, t250768, uint32_t(1)); }) : get(a2_106075, NM(313), SITE(160273))), get(a2_106075, NM(1929), SITE(160275)), ({ const Value t250770 = get(a2_106075, NM(244), SITE(160276)); truthy(t250770) ? t250770 : Value(0.0); }), ({ const Value t250771 = get(a2_106075, NM(1992), SITE(160277)); truthy(t250771) ? t250771 : get(a2_106075, NM(166), SITE(160278)); })}); set(self, NM(3448), t250772, SITE(160279)); t250772; });
(void)({ const double t250773 = 0.0; set(self, NM(381), Value(t250773), SITE(160280)); t250773; });
(void)({ const double t250775 = ({ const double t250774 = 0.0; set(self, NM(865), Value(t250774), SITE(160281)); t250774; }); set(self, NM(185), Value(t250775), SITE(160282)); t250775; });
(void)({ const Value t250776 = (equal(get(c2_106074, NM(83), SITE(160285)), TX(558)) ? Value(((-num(get(a2_106075, NM(394), SITE(160283)))) * 0.85)) : get(last4_106077, NM(7), SITE(160284))); set(self, NM(435), t250776, SITE(160286)); t250776; });
(void)({ const Value t250777 = listed({get(get(a2_106075, NM(801), SITE(160287)), NM(7), SITE(160288)), get(get(a2_106075, NM(801), SITE(160289)), NM(8), SITE(160290))}); set(self, NM(801), t250777, SITE(160291)); t250777; });
(void)({ const Value t250778 = (truthy(get(a2_106075, NM(1073), SITE(160298))) ? listed({get(get(a2_106075, NM(1073), SITE(160292)), NM(321), SITE(160293)), get(get(a2_106075, NM(1073), SITE(160294)), NM(322), SITE(160295)), get(c2_106074, NM(796), SITE(160296)), get(c2_106074, NM(13), SITE(160297))}) : null); set(self, NM(1073), t250778, SITE(160299)); t250778; });
(void)({ const Value t250780 = ({ const Value t250779[] = {i_106072}; call(G.leafOf2_5021, undefined, t250779, uint32_t(1)); }); set(self, NM(1067), t250780, SITE(160300)); t250780; });
if (truthy(({ const Value t250782 = ({ const Value t250781 = get(self, NM(1067), SITE(160301)); !truthy(t250781) ? t250781 : get(self, NM(1073), SITE(160302)); }); !truthy(t250782) ? t250782 : Value((equal(get(c2_106074, NM(143), SITE(160303)), TX(78)) || equal(get(c2_106074, NM(143), SITE(160304)), TX(2688)))); }))) {
{
(void)({ Value t250784 = get(self, NM(1073), SITE(160307)); ({ const Value t250783 = get(get(self, NM(1067), SITE(160305)), NM(796), SITE(160306)); put(t250784, Value(2.0), t250783); t250783; }); });
(void)({ Value t250786 = get(self, NM(1073), SITE(160310)); ({ const Value t250785 = get(get(self, NM(1067), SITE(160308)), NM(13), SITE(160309)); put(t250786, Value(3.0), t250785); t250785; }); });
}
}
Value end2_106078 = (truthy(({ const Value t250788 = car3_106073; !truthy(t250788) ? t250788 : get(car3_106073, NM(1556), SITE(160315)); })) ? ({ Value t250787 = get(get(car3_106073, NM(1556), SITE(160311)), NM(1852), SITE(160312)); add(t250787, get(get(car3_106073, NM(1556), SITE(160313)), NM(2023), SITE(160314))); }) : Value(0.0)); bool same_106079 = (({ Value t250789 = i_106072; equal(t250789, get(self, NM(3741), SITE(160316))); }) && equal(end2_106078, get(self, NM(101), SITE(160317))));
(void)({ const Value t250790 = end2_106078; set(self, NM(101), t250790, SITE(160318)); t250790; });
(void)({ const Value t250791 = i_106072; set(self, NM(3741), t250791, SITE(160319)); t250791; });
(void)({ const double t250796 = (truthy(({ const Value t250794 = G.FWD_5023; ({ const Value t250795[] = {i_106072}; invoke(t250794, NM(84), SITE(160321), t250795, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t250792 = G.AWD_5024; ({ const Value t250793[] = {i_106072}; invoke(t250792, NM(84), SITE(160320), t250793, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2008), Value(t250796), SITE(160322)); t250796; });
(void)({ const Value t250799 = ({ const Value t250798 = ({ Value t250797 = G.YEAR4_5022; element(t250797, i_106072); }); truthy(t250798) ? t250798 : Value(2010.0); }); set(self, NM(678), t250799, SITE(160323)); t250799; });
(void)({ const Value t250800 = self; invoke(t250800, NM(1757), SITE(160324), nullptr, uint32_t(0)); });
if (!same_106079) {
(void)({ const Value t250801 = self; invoke(t250801, NM(180), SITE(160325), nullptr, uint32_t(0)); });
}
(void)({ const Value t250802 = null; set(self, NM(3738), t250802, SITE(160326)); t250802; });
return undefined;
}
// spraying 152723
Value w18012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106419 = c[0]; Value dt_106420 = c[1]; 
Value e_106421 = ({ Value t252227 = get(self, NM(321), SITE(161452)); add(t252227, get(get(self, NM(186), SITE(161453)), NM(2134), SITE(161454))); }); double d_106422 = ((std::cos(num(get(a2_106419, NM(169), SITE(161455)))) < 0.0) ? (-1.0) : 1.0); Value from4_106423 = add(get(a2_106419, NM(7), SITE(161456)), Value((d_106422 * 0.62)));
if ((less(get(a2_106419, NM(174), SITE(161457)), Value(0.4), 2) || less(get(a2_106419, NM(174), SITE(161458)), Value(7.0), 3))) {
return undefined;
}
double high4_106424 = (equal(get(self, NM(83), SITE(161462)), TX(558)) ? 1.5 : (0.8 - (truthy(get(self, NM(2195), SITE(161461))) ? (num(get(get(self, NM(2195), SITE(161459)), NM(2910), SITE(161460))) * 0.5) : 0.0))); double to2_106425 = ((d_106422 > 0.0) ? Jmax(num(add(from4_106423, Value(0.45))), num(e_106421)) : Jmin((num(from4_106423) - 0.45), num(e_106421)));
(void)({ const Value t252228 = listed({from4_106423, Value(1.12), Value(to2_106425), Value(high4_106424)}); set(self, NM(1523), t252228, SITE(161463)); t252228; });
{ Value n3_106426 = ({ const Value t252230 = self; ({ const Value t252231[] = {Value(4.0), Value(34.0), dt_106420}; invoke(t252230, NM(669), SITE(161464), t252231, uint32_t(3)); }); });
for (; truthy(({ const double t252232 = num(n3_106426); n3_106426 = Value((t252232 - 1.0)); t252232; })); ) {
{
Value f3_106427 = (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4563, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t252233 = self; ({ const Value t252234[] = {Value(6.0), ({ Value t252236 = ({ const Value t252235[] = {from4_106423, Value(to2_106425), f3_106427}; call(G.mix12_5016, undefined, t252235, uint32_t(3)); }); add(t252236, Value(((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_106427)))); }), ({ Value t252238 = ({ const Value t252237[] = {Value(1.12), Value(high4_106424), f3_106427}; call(G.mix12_5016, undefined, t252237, uint32_t(3)); }); add(t252238, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t252240 = (d_106422 * num(({ const Value t252239[] = {Value(0.2), Value(1.5)}; call(G.between4_4565, undefined, t252239, uint32_t(2)); }))); (t252240 * (1.3 - (num(f3_106427) * 0.5))); })), ({ const Value t252241[] = {Value((-0.4)), Value(0.7)}; call(G.between4_4565, undefined, t252241, uint32_t(2)); }), ({ const Value t252242[] = {Value(0.9), Value(2.2)}; call(G.between4_4565, undefined, t252242, uint32_t(2)); }), ({ const Value t252243[] = {Value(0.35), ({ const Value t252244[] = {Value(0.7), Value(1.3)}; call(G.between4_4565, undefined, t252244, uint32_t(2)); }), f3_106427}; call(G.mix12_5016, undefined, t252243, uint32_t(3)); })}; invoke(t252233, NM(1018), SITE(161465), t252234, uint32_t(7)); }); });
}
} }
(void)({ const double t252246 = Jmin(1.0, num(({ Value t252245 = get(self, NM(3753), SITE(161466)); add(t252245, Value((num(dt_106420) / 5.5))); }))); set(self, NM(3753), Value(t252246), SITE(161467)); t252246; });
(void)({ const double t252247 = 1.0; set(self, NM(1800), Value(t252247), SITE(161468)); t252247; });
return undefined;
}
// T6 153423
Value f18043(Value p_106781, double d_106782, Value P15_106771, Value k_106766, Value hx7_106776, double C1_106774, double S110_106775, double hy2_106777) { 
double X_106783 = (({ Value t253204 = element(p_106781, 0.0); (num(t253204) - num(element(element(P15_106771, 0.0), 0.0))); }) * num(k_106766)); double Y_106784 = ((-({ double t253205 = (num(element(p_106781, 1.0)) - d_106782); (t253205 - num(element(element(P15_106771, 0.0), 1.0))); })) * num(k_106766));
return listed({Value((num(add(hx7_106776, Value((X_106783 * C1_106774)))) - (Y_106784 * S110_106775))), Value(((hy2_106777 + (X_106783 * S110_106775)) + (Y_106784 * C1_106774)))});
}
// clamp20 153787
Value w18067(const Call& c) { (void)c;     Value x_106927 = c[0]; Value t253670 = c[1]; if (t253670.undef()) t253670 = Value(0.0); Value a2_106928 = t253670; Value t253671 = c[2]; if (t253671.undef()) t253671 = Value(1.0); Value b_106929 = t253671; 
return (less(x_106927, a2_106928, 0) ? a2_106928 : (less(x_106927, b_106929, 1) ? b_106929 : x_106927));
}
// constructor 154526
Value w18118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_107387 = c[0]; 
(void)({ const Value t254704 = tour2_107387; set(self, NM(174), t254704, SITE(163717)); t254704; });
(void)({ const Value t254705 = null; set(self, NM(1502), t254705, SITE(163718)); t254705; });
(void)({ const double t254706 = 0.0; set(self, NM(152), Value(t254706), SITE(163719)); t254706; });
(void)({ const Value t254708 = ({ const Value t254707[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t254707, uint32_t(2)); }); set(self, NM(746), t254708, SITE(163720)); t254708; });
(void)({ const double t254709 = 0.0; set(self, NM(1286), Value(t254709), SITE(163721)); t254709; });
(void)({ const double t254710 = 0.0; set(self, NM(1683), Value(t254710), SITE(163722)); t254710; });
(void)({ const Value t254711 = construct(G.Cab_4983, nullptr, uint32_t(0)); set(self, NM(1573), t254711, SITE(163723)); t254711; });
(void)({ const Value t254712 = construct(G.Glass2_4993, nullptr, uint32_t(0)); set(self, NM(228), t254712, SITE(163724)); t254712; });
(void)({ const double t254713 = 0.0; set(self, NM(654), Value(t254713), SITE(163725)); t254713; });
return self;
}
// function 154777
Value w18154(const Call& c) { (void)c;   const Value h4_107526 = c.fn->held_()[0];  Value n3_107528 = c[0]; 
return ({ const Value t255215[] = {({ const Value t255216 = h4_107526; ({ const Value t255217[] = {n3_107528, add(n3_107528, Value(2.0))}; invoke(t255216, NM(74), SITE(164269), t255217, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(164268)), undefined, t255215, uint32_t(2)); });
}
// esc 155615
Value w18204(const Call& c) { (void)c;     Value s2_107890 = c[0]; 
return ({ const Value t256500 = ({ const Value t256498 = Value(toStr(s2_107890)); ({ const Value t256499[] = {regex(TX(14118), "g"), TX(14119)}; invoke(t256498, NM(1654), SITE(165590), t256499, uint32_t(2)); }); }); ({ const Value t256501[] = {regex(TX(14120), "g"), TX(14121)}; invoke(t256500, NM(1654), SITE(165591), t256501, uint32_t(2)); }); });
}
// m3 156266
double f18316(double p_108132, double q2_108133) { 
return (((p_108132 > 0.0) && (q2_108133 > 0.0)) ? Jmin(Jmin(((p_108132 + q2_108133) / 2.0), (3.0 * p_108132)), (3.0 * q2_108133)) : 0.0);
}
// at 157889
Value w18428(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108720 = c.fn->held_()[0]; const Value c2_108719 = c.fn->held_()[1];  Value s2_108723 = c[0]; 
Value q2_108724 = ({ const Value t258824 = w_108720; ({ const Value t258825[] = {s2_108723}; invoke(t258824, NM(497), SITE(167810), t258825, uint32_t(1)); }); }); Value k_108725 = ({ const Value t258826 = w_108720; ({ const Value t258827[] = {s2_108723}; invoke(t258826, NM(480), SITE(167811), t258827, uint32_t(1)); }); }); double x_108726 = (num(s2_108723) - num(get(k_108725, NM(486), SITE(167812)))); Value curve9_108727 = element(({ const Value t258828 = k_108725; ({ const Value t258829[] = {Value(x_108726)}; invoke(t258828, NM(708), SITE(167813), t258829, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2540), {Value((num(get(c2_108719, NM(101), SITE(167814))) - num(s2_108723))), curve9_108727, element(({ const Value t258830 = k_108725; ({ const Value t258831[] = {Value(x_108726)}; invoke(t258830, NM(227), SITE(167815), t258831, uint32_t(1)); }); }), 1.0), ({ const Value t258832[] = {curve9_108727}; call(G.safeAt_5282, undefined, t258832, uint32_t(1)); }), ({ Value t258835 = ({ const Value t258833[] = {q2_108724, Value(1.0)}; call(G.lanesOf_300, undefined, t258833, uint32_t(2)); }); add(t258835, (truthy(get(c2_108719, NM(656), SITE(167816))) ? ({ const Value t258834[] = {q2_108724, Value((-1.0))}; call(G.lanesOf_300, undefined, t258834, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t258836 = G.HALF_290; add(Value(t258836), get(q2_108724, NM(203), SITE(167817))); }), Value((truthy(({ const Value t258841 = get(c2_108719, NM(656), SITE(167819)); !truthy(t258841) ? t258841 : Value(less(get(q2_108724, NM(763), SITE(167820)), Value(0.5), 0)); })) ? ({ Value t258838 = ({ const Value t258837[] = {q2_108724}; call(G.farOf_299, undefined, t258837, uint32_t(1)); }); (num(t258838) - G.OURS_289); }) : ({ double t258840 = G.HALF_290; (t258840 + ({ double t258839 = G.LANE_288; (t258839 * (num(get(q2_108724, NM(126), SITE(167818))) - 1.0)); })); })))})});
}
// constructor 157899
Value w18430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108731 = c[0]; 
(void)({ const Value t258848 = n3_108731; set(self, NM(126), t258848, SITE(167822)); t258848; });
(void)({ const double t258851 = ({ Value t258850 = get(n3_108731, NM(2212), SITE(167823)); (num(t258850) - num(({ const Value t258849 = global(NM(218), SITE(167824)); invoke(t258849, NM(219), SITE(167825), nullptr, uint32_t(0)); }))); }); set(self, NM(442), Value(t258851), SITE(167826)); t258851; });
(void)({ const bool t258852 = false; set(self, NM(484), Value(t258852), SITE(167827)); t258852; });
return self;
}
// F6 159331
Value f18589(Value type_109204, double f3_109205, Value c2_109187) { 
Value b2_109206 = ({ const Value t260834 = c2_109187; invoke(t260834, NM(4044), SITE(169948), nullptr, uint32_t(0)); });
(void)({ const Value t260835 = type_109204; set(b2_109206, NM(199), t260835, SITE(169949)); t260835; });
(void)({ const double t260836 = f3_109205; set(get(b2_109206, NM(4045), SITE(169950)), NM(114), Value(t260836), SITE(169951)); t260836; });
return b2_109206;
}
// function 159567
Value w18627(const Call& c) { Globals& G = *now_; (void)c;     Value e_109296 = c[0]; 
return Value(({ double t261231 = ({ Value t261228 = ({ Value t261224 = ({ const Value t261223[] = {e_109296, TX(2213), TX(14437), TX(610)}; call(G.at16_5326, undefined, t261223, uint32_t(4)); }); add(t261224, Value((0.7 * num(get(e_109296, NM(1743), SITE(170275)))))); }); (num(t261228) * num(({ Value t261227 = ({ const Value t261225 = e_109296; ({ const Value t261226[] = {Value((-7.0)), Value(0.0)}; invoke(t261225, NM(651), SITE(170276), t261226, uint32_t(2)); }); }); add(t261227, Value((0.3 * num(get(e_109296, NM(607), SITE(170277)))))); }))); }); (t261231 * num(({ const Value t261229 = e_109296; ({ const Value t261230[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t261229, NM(678), SITE(170278), t261230, uint32_t(3)); }); }))); }));
}
// function 159612
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value e_109338 = c[0]; 
return Value((({ double t261573 = ({ double t261570 = ({ Value t261567 = ({ const Value t261564 = e_109338; ({ const Value t261565[] = {TX(2238), TX(492), TX(14446)}; invoke(t261564, NM(81), SITE(170447), t261565, uint32_t(3)); }); }); (num(t261567) * (truthy(({ const Value t261566[] = {e_109338, TX(2246), TX(14448), TX(494)}; call(G.at16_5326, undefined, t261566, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t261570 * num(({ const Value t261568 = e_109338; ({ const Value t261569[] = {Value((-3.0)), Value(2.0)}; invoke(t261568, NM(651), SITE(170448), t261569, uint32_t(2)); }); }))); }); (t261573 * (0.5 + (0.5 * num(({ const Value t261571 = e_109338; ({ const Value t261572[] = {Value(40.0), Value(230.0)}; invoke(t261571, NM(678), SITE(170449), t261572, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 159623
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value e_109349 = c[0]; 
return Value(({ double t261640 = ({ Value t261637 = ({ const Value t261635[] = {e_109349, TX(12805), TX(14445), TX(14447)}; call(G.at16_5326, undefined, t261635, uint32_t(4)); }); (num(t261637) * ({ double t261636 = (num(get(e_109349, NM(4063), SITE(170477))) * 1.3); (t261636 + (0.4 * num(get(e_109349, NM(576), SITE(170478))))); })); }); (t261640 * num(({ const Value t261638 = e_109349; ({ const Value t261639[] = {Value(58.0), Value(215.0)}; invoke(t261638, NM(678), SITE(170479), t261639, uint32_t(2)); }); }))); }));
}
// function 159632
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value e_109357 = c[0]; 
return Value(({ Value t261690 = ({ const Value t261687[] = {e_109357, TX(14451), TX(2100), TX(14454)}; call(G.at16_5326, undefined, t261687, uint32_t(4)); }); (num(t261690) * num(({ Value t261689 = ({ Value t261688 = get(e_109357, NM(607), SITE(170501)); add(t261688, Value((0.7 * num(get(e_109357, NM(426), SITE(170502)))))); }); add(t261689, Value((0.06 * num(get(e_109357, NM(576), SITE(170503)))))); }))); }));
}
// function 159713
Value w18763(const Call& c) { Globals& G = *now_; (void)c;     Value e_109432 = c[0]; 
return Value((({ Value t262259 = ({ const Value t262255[] = {e_109432, TX(601), TX(546), TX(547), TX(11735)}; call(G.at16_5326, undefined, t262255, uint32_t(5)); }); (num(t262259) * num(({ Value t262258 = ({ Value t262256 = get(e_109432, NM(576), SITE(170751)); add(t262256, get(e_109432, NM(426), SITE(170752))); }); add(t262258, Value(({ double t262257 = (0.3 * num(get(e_109432, NM(607), SITE(170753)))); (t262257 * ((less(get(e_109432, NM(488), SITE(170754)), Value(5.0), 1) && less(get(e_109432, NM(488), SITE(170755)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 159779
Value w18818(const Call& c) { Globals& G = *now_; (void)c;     Value e_109490 = c[0]; 
return Value(({ Value t262544 = get(e_109490, NM(1063), SITE(170902)); (num(t262544) * num(({ const Value t262542 = ({ const Value t262541[] = {Value(14.5), Value(21.5)}; call(G.run6_5343, undefined, t262541, uint32_t(2)); }); ({ const Value t262543[] = {e_109490}; call(t262542, undefined, t262543, uint32_t(1)); }); }))); }));
}
// function 159906
Value w18893(const Call& c) { (void)c;     Value e_109570 = c[0]; 
return Value(({ Value t263004 = ({ const Value t263000 = e_109570; ({ const Value t263001[] = {TX(24), TX(2100), TX(13074), TX(2054), TX(179)}; invoke(t263000, NM(81), SITE(171131), t263001, uint32_t(5)); }); }); (num(t263004) * ({ double t263003 = ({ double t263002 = (num(get(e_109570, NM(4063), SITE(171132))) * 1.6); (t263002 + (num(get(e_109570, NM(426), SITE(171133))) * 1.3)); }); (t263003 + (0.2 * num(get(e_109570, NM(576), SITE(171134))))); })); }));
}
// function 159917
Value w18904(const Call& c) { (void)c;     Value e_109581 = c[0]; 
return Value((({ double t263064 = ({ double t263062 = (num(({ const Value t263058 = e_109581; ({ const Value t263059[] = {TX(1966)}; invoke(t263058, NM(81), SITE(171165), t263059, uint32_t(1)); }); })) * 1.3); (t263062 + (0.3 * num(({ const Value t263060 = e_109581; ({ const Value t263061[] = {TX(2100), TX(24)}; invoke(t263060, NM(81), SITE(171166), t263061, uint32_t(2)); }); })))); }); (t263064 * num(({ Value t263063 = get(e_109581, NM(576), SITE(171167)); add(t263063, get(e_109581, NM(426), SITE(171168))); }))); }) * 0.7));
}
// endBed 161510
Value w19150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110329 = c[0]; Value s2_110330 = c[1]; 
Value b_110331 = element(get(self, NM(588), SITE(173906)), k_110329);
(void)eraseAt(get(self, NM(588), SITE(173907)), k_110329);
if (!truthy(b_110331)) {
return undefined;
}
(void)({ const bool t266129 = true; set(b_110331, NM(2360), Value(t266129), SITE(173908)); t266129; });
if (truthy(get(b_110331, NM(870), SITE(173909)))) {
{ try {
Value a2_110332 = get(get(self, NM(2205), SITE(173910)), NM(4025), SITE(173911));
(void)({ const Value t266131 = get(get(b_110331, NM(870), SITE(173912)), NM(870), SITE(173913)); ({ const Value t266132[] = {Value(0.0), a2_110332, Value((num(s2_110330) / 3.0))}; invoke(t266131, NM(4027), SITE(173914), t266132, uint32_t(3)); }); });
(void)({ const Value t266133 = get(b_110331, NM(1061), SITE(173915)); ({ const Value t266134[] = {add(a2_110332, Value((num(s2_110330) * 1.6)))}; invoke(t266133, NM(1150), SITE(173916), t266134, uint32_t(1)); }); });
}
 catch (Thrown& t266130) { (void)t266130; 
} }
}
return undefined;
}
// puff3 161625
double f19162(double k_110387, double p_110388, Value t_110376) { Globals& G = *now_; 
double u_110389 = ({ double t266329 = (num(t_110376) / p_110388); (t266329 + (3.0 * num(({ const Value t266328[] = {Value(84.0), Value(k_110387), Value((num(t_110376) / 31.0))}; call(G.noise_269, undefined, t266328, uint32_t(3)); })))); }); double i_110390 = std::floor(u_110389); double f3_110391 = (u_110389 - i_110390); Value v_110392 = ({ const Value t266330[] = {Value(85.0), Value(k_110387), Value(i_110390)}; call(G.hash_268, undefined, t266330, uint32_t(3)); });
return ({ double t266332 = ((num(v_110392) * num(v_110392)) * ((f3_110391 < 0.22) ? (f3_110391 / 0.22) : Jpow(((1.0 - f3_110391) / 0.78), 1.6))); (t266332 * (1.0 + (0.35 * num(({ const Value t266331[] = {Value(86.0), Value(k_110387), Value((num(t_110376) / 0.42))}; call(G.noise_269, undefined, t266331, uint32_t(3)); }))))); });
}
// function 162304
Value w19282(const Call& c) { (void)c;     Value c2_110772 = c[0]; 
return get(c2_110772, NM(39), SITE(175018));
}
// boots 162645
Value w19327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_110902 = c[0]; Value dt_110903 = c[1]; 
Value sc_110904 = get(self, NM(2202), SITE(175445)); Value open11_110905 = ({ const Value t267871 = ({ const Value t267868 = ({ const bool t267867 = less(get(t_110902, NM(2000), SITE(175446)), Value(0.0), 2); !t267867 ? Value(t267867) : get(sc_110904, NM(2058), SITE(175447)); }); !truthy(t267868) ? t267868 : Value(less(get(get(sc_110904, NM(2058), SITE(175448)), NM(1221), SITE(175449)), Value(3.0), 0)); }); truthy(t267871) ? t267871 : ({ const Value t267870 = ({ const bool t267869 = less(get(t_110902, NM(2007), SITE(175450)), Value(0.0), 2); !t267869 ? Value(t267869) : get(sc_110904, NM(476), SITE(175451)); }); !truthy(t267870) ? t267870 : Value(equal(get(get(sc_110904, NM(476), SITE(175452)), NM(1221), SITE(175453)), Value(1.0))); }); }); Value at19_110906 = ({ Value t267872 = get(sc_110904, NM(321), SITE(175454)); add(t267872, (less(get(t_110902, NM(2000), SITE(175458)), Value(0.0), 2) ? get(get(sc_110904, NM(186), SITE(175455)), NM(2134), SITE(175456)) : Value((num(get(sc_110904, NM(435), SITE(175457))) * 0.5)))); });
if (!truthy(open11_110905)) {
{
(void)({ const double t267873 = 0.0; set(self, NM(1817), Value(t267873), SITE(175459)); t267873; });
(void)({ const Value t267874 = Value(array()); set(self, NM(869), t267874, SITE(175460)); t267874; });
(void)({ const Value t267875 = null; set(self, NM(1853), t267875, SITE(175461)); t267875; });
return undefined;
}
}
(void)({ const double t267878 = Jmin(1.0, num(({ Value t267877 = ({ const Value t267876 = get(self, NM(1817), SITE(175462)); truthy(t267876) ? t267876 : Value(0.0); }); add(t267877, Value((num(dt_110903) / 7.0))); }))); set(self, NM(1817), Value(t267878), SITE(175463)); t267878; });
(void)({ const Value t267879 = at19_110906; set(self, NM(4161), t267879, SITE(175464)); t267879; });
if (!truthy(get(self, NM(1853), SITE(175465)))) {
(void)({ const Value t267880 = construct(global(NM(679), SITE(175466)), nullptr, uint32_t(0)); set(self, NM(1853), t267880, SITE(175467)); t267880; });
}
Value m3_110907 = get(self, NM(1778), SITE(175468)); Value who3_110908 = ({ const Value t267883 = ({ const Value t267881 = get(sc_110904, NM(200), SITE(175469)); ({ const Value t267882[] = {Value(function(w19328, "", 1, {}, 2))}; invoke(t267881, NM(70), SITE(175470), t267882, uint32_t(1)); }); }); ({ const Value t267884[] = {Value(function(w19329, "", 1, {}, 2))}; invoke(t267883, NM(16), SITE(175471), t267884, uint32_t(1)); }); });
if (!equal(get(m3_110907, NM(7), SITE(175472)), null)) {
(void)({ const Value t267885 = who3_110908; ({ const Value t267886[] = {listed({m3_110907, get(m3_110907, NM(7), SITE(175473))})}; invoke(t267885, NM(2), SITE(175474), t267886, uint32_t(1)); }); });
}
for (Walk t267887(who3_110908); t267887.next();) { const Value t267888 = listOf(t267887.now()); Value a2_110911 = element(t267888, 0.0); Value x_110912 = element(t267888, 1.0);
{
Value f3_110913 = ({ const Value t267889 = get(self, NM(1853), SITE(175475)); ({ const Value t267890[] = {a2_110911}; invoke(t267889, NM(75), SITE(175476), t267890, uint32_t(1)); }); });
if (!truthy(f3_110913)) {
(void)({ const Value t267891 = get(self, NM(1853), SITE(175477)); ({ const Value t267892[] = {a2_110911, (f3_110913 = made(SHAPE(2670), {x_110912, Value(0.0), Value(0.0)}))}; invoke(t267891, NM(76), SITE(175478), t267892, uint32_t(2)); }); });
}
if (({ double t267893 = std::fabs((num(x_110912) - num(at19_110906))); (t267893 < (0.3 + (0.62 * num(get(self, NM(1817), SITE(175479)))))); })) {
(void)({ const double t267894 = 1.0; set(f3_110913, NM(754), Value(t267894), SITE(175480)); t267894; });
}
double d_110914 = (num(x_110912) - num(get(f3_110913, NM(7), SITE(175481))));
if ((std::fabs(d_110914) >= 0.68)) {
{
(void)({ const Value t267895 = x_110912; set(f3_110913, NM(7), t267895, SITE(175482)); t267895; });
(void)({ const Value t267896 = f3_110913; const Value t267898 = get(t267896, NM(271), SITE(175483)); const double t267899 = double(i32(num(t267898)) ^ i32(1.0)); set(t267896, NM(271), Value(t267899), SITE(175484)); t267899; });
if (less(get(f3_110913, NM(754), SITE(175485)), Value(0.1), 1)) {
{
(void)({ const Value t267900 = get(self, NM(869), SITE(175486)); ({ const Value t267901[] = {listed({x_110912, Value(Jsign(d_110914)), get(f3_110913, NM(271), SITE(175487)), get(f3_110913, NM(754), SITE(175488))})}; invoke(t267900, NM(2), SITE(175489), t267901, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(869), SITE(175490)), SITE(175491)), Value(60.0), 1)) {
(void)({ const Value t267902 = get(self, NM(869), SITE(175492)); invoke(t267902, NM(224), SITE(175493), nullptr, uint32_t(0)); });
}
(void)({ const Value t267903 = f3_110913; const Value t267905 = get(t267903, NM(754), SITE(175494)); const double t267906 = (num(t267905) * 0.86); set(t267903, NM(754), Value(t267906), SITE(175495)); t267906; });
}
}
}
}
}
}
return undefined;
}
// function 162713
Value w19336(const Call& c) { (void)c;     Value q2_110947 = c[0]; 
return Value(less(lengthOf(({ const Value t267962 = q2_110947; ({ const Value t267963[] = {Value(function(w19337, "", 1, {}, 2))}; invoke(t267962, NM(70), SITE(175571), t267963, uint32_t(1)); }); }), SITE(175572)), Value(9.0), 1));
}
// function 162972
Value w19348(const Call& c) { (void)c;   const Value l_111052 = c.fn->held_()[0]; const Value r4_111053 = c.fn->held_()[1];  Value c2_111057 = c[0]; 
return Value((less(c2_111057, l_111052, 1) && less(c2_111057, r4_111053, 0)));
}
// function 163889
Value w19427(const Call& c) { (void)c;   const double g_111475 = num(c.fn->held_()[0]); const Value L5_111473 = c.fn->held_()[1]; const Value q2_111472 = c.fn->held_()[2];  Value v_111478 = c[0]; Value i_111479 = c[1]; 
return Value((1.1 * ({ double t269676 = (num(v_111478) * (1.0 - (0.6 * g_111475))); (t269676 + (({ double t269675 = (g_111475 * num(element(get(L5_111473, NM(579), SITE(176931)), i_111479))); (t269675 * num(element(q2_111472, i_111479))); }) / 230.0)); })));
}
// function 163986
Value w19439(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111528 = c.fn->held_()[0]; const double li_111575 = num(c.fn->held_()[1]); const double hz_111574 = num(c.fn->held_()[2]);  Value q2_111582 = c[0]; 
return ({ const Value t269954[] = {({ const Value t269955[] = {({ const Value t269956 = L5_111528; ({ const Value t269957[] = {q2_111582}; invoke(t269956, NM(193), SITE(177151), t269957, uint32_t(1)); }); }), q2_111582, Value((0.3 * li_111575))}; call(G.mixc3_2555, undefined, t269955, uint32_t(3)); }), get(L5_111528, NM(579), SITE(177152)), Value(hz_111574)}; call(G.mixc3_2555, undefined, t269954, uint32_t(3)); });
}
// function 164250
Value w19477(const Call& c) { (void)c;     Value a2_111823 = c[0]; Value b_111824 = c[1]; 
return Value(({ Value t270362 = get(a2_111823, NM(171), SITE(177471)); (num(t270362) - num(get(b_111824, NM(171), SITE(177472)))); }));
}
// function 165790
Value w19605(const Call& c) { (void)c;      
return null;
}
// fresh 166480
Value w19662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t272985(listed({get(self, NM(116), SITE(179988)), get(self, NM(61), SITE(179989)), get(self, NM(174), SITE(179990))})); t272985.next();) { Value q2_112713 = t272985.now();
(void)({ const double t272987 = ({ const double t272986 = 0.0; set(q2_112713, NM(129), Value(t272986), SITE(179991)); t272986; }); set(q2_112713, NM(493), Value(t272987), SITE(179992)); t272987; });
}
(void)({ const Value t272988 = Value(array()); set(self, NM(113), t272988, SITE(179993)); t272988; });
(void)({ const double t272989 = 9.0; set(self, NM(2517), Value(t272989), SITE(179994)); t272989; });
(void)({ const double t272990 = 16.0; set(self, NM(4), Value(t272990), SITE(179995)); t272990; });
(void)({ const double t272991 = 2.6; set(self, NM(435), Value(t272991), SITE(179996)); t272991; });
(void)({ const double t272997 = ({ const double t272996 = ({ const double t272995 = ({ const double t272994 = ({ const double t272993 = ({ const double t272992 = 0.0; set(self, NM(255), Value(t272992), SITE(179997)); t272992; }); set(self, NM(801), Value(t272993), SITE(179998)); t272993; }); set(self, NM(374), Value(t272994), SITE(179999)); t272994; }); set(self, NM(849), Value(t272995), SITE(180000)); t272995; }); set(self, NM(882), Value(t272996), SITE(180001)); t272996; }); set(self, NM(1307), Value(t272997), SITE(180002)); t272997; });
return undefined;
}
// clad 167052
Value w19722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_112871 = c[0]; 
Value c2_112872 = get(({ const Value t273669[] = {i_112871}; call(G.worn_383, undefined, t273669, uint32_t(1)); }), NM(186), SITE(180789)); Value b_112873 = ({ const Value t273670[] = {i_112871}; call(G.bodyOf_127, undefined, t273670, uint32_t(1)); }); Value key7_112874 = add(b_112873, c2_112872);
if (equal(get(self, NM(4203), SITE(180790)), key7_112874)) {
return undefined;
}
(void)({ const Value t273671 = key7_112874; set(self, NM(4203), t273671, SITE(180791)); t273671; });
Value A3_112875 = element(G.ART2_708, b_112873); Value d_112876 = (truthy(get(A3_112875, NM(137), SITE(180792))) ? ({ const Value t273672[] = {b_112873, c2_112872}; call(G.dress_726, undefined, t273672, uint32_t(2)); }) : null);
(void)({ Value t273674 = G.DRIVER_2102; ({ const Value t273673 = (truthy(d_112876) ? get(d_112876, NM(204), SITE(180793)) : get(G.DRIVES_730, NM(204), SITE(180794))); set(t273674, NM(460), t273673, SITE(180795)); t273673; }); });
(void)({ Value t273676 = G.DRIVER_2102; ({ const Value t273675 = (truthy(d_112876) ? get(d_112876, NM(204), SITE(180796)) : TX(565)); set(t273676, NM(258), t273675, SITE(180797)); t273675; }); });
(void)({ Value t273678 = G.DRIVER_2102; ({ const Value t273677 = (truthy(d_112876) ? TX(4898) : TX(2)); set(t273678, NM(885), t273677, SITE(180798)); t273677; }); });
(void)({ Value t273681 = G.DRIVER_2102; ({ const Value t273680 = (truthy(d_112876) ? ({ const Value t273679 = get(d_112876, NM(297), SITE(180799)); truthy(t273679) ? t273679 : TX(314); }) : TX(2)); set(t273681, NM(160), t273680, SITE(180800)); t273680; }); });
return undefined;
}
// function 167699
Value w19777(const Call& c) { (void)c;   const double lies4_113239 = num(c.fn->held_()[0]);  Value v_113244 = c[0]; Value i2_113245 = c[1]; 
return add(v_113244, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_113245)) - num(v_113244)) * lies4_113239)));
}
// bars5 168442
Value w19848(const Call& c) { (void)c;     Value n3_113573 = c[0]; 
return glue({TX(14778), ({ const Value t275920 = ({ const Value t275918 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t275919[] = {Value(function(w19849, "", 1, {n3_113573}, 2))}; invoke(t275918, NM(16), SITE(183361), t275919, uint32_t(1)); }); }); ({ const Value t275921[] = {TX(2)}; invoke(t275920, NM(17), SITE(183362), t275921, uint32_t(1)); }); }), TX(5180)});
}
// function 168528
Value w19869(const Call& c) { (void)c;     Value v_113613 = c[0]; 
return element(v_113613, 0.0);
}
// steer 168622
Value w19883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113633 = c[0]; 
if ((!equal(get(self, NM(2125), SITE(183607)), Value(0.0)) || (!equal(get(self, NM(1221), SITE(183608)), TX(5130)) && !equal(get(self, NM(1221), SITE(183609)), TX(14823))))) {
return undefined;
}
Value n3_113634 = ({ const Value t276172[] = {add(get(self, NM(776), SITE(183610)), side8_113633), Value(0.0), Value(2.0)}; call(G.clamp36_5568, undefined, t276172, uint32_t(3)); });
if (equal(n3_113634, get(self, NM(776), SITE(183611)))) {
{
(void)({ const Value t276173 = side8_113633; set(self, NM(2770), t276173, SITE(183612)); t276173; });
if (equal(get(self, NM(1221), SITE(183613)), TX(5130))) {
(void)({ const Value t276174 = self; ({ const Value t276175[] = {TX(83)}; invoke(t276174, NM(2343), SITE(183614), t276175, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t276176 = n3_113634; set(self, NM(776), t276176, SITE(183615)); t276176; });
(void)({ const Value t276177 = self; const Value t276179 = get(t276177, NM(2778), SITE(183616)); const double t276180 = double(i32(num(t276179)) | i32((less(side8_113633, Value(0.0), 0) ? 1.0 : 2.0))); set(t276177, NM(2778), Value(t276180), SITE(183617)); t276180; });
if (equal(get(self, NM(1221), SITE(183618)), TX(5130))) {
(void)({ const Value t276181 = self; ({ const Value t276182[] = {(equal(get(self, NM(2778), SITE(183619)), Value(3.0)) ? TX(60) : TX(3020))}; invoke(t276181, NM(2343), SITE(183620), t276182, uint32_t(1)); }); });
}
return undefined;
}
// ok2 168997
Value f19906(Value c2_113819, Value m3_113816) { 
return ({ const Value t276605 = c2_113819; !truthy(t276605) ? t276605 : Value((!truthy(({ const Value t276599 = c2_113819; ({ const Value t276600[] = {TX(975)}; invoke(t276599, NM(202), SITE(183986), t276600, uint32_t(1)); }); })) || !truthy(({ const Value t276603 = ({ const Value t276601 = global(NM(50), SITE(183987)); ({ const Value t276602[] = {m3_113816}; invoke(t276601, NM(112), SITE(183988), t276602, uint32_t(1)); }); }); ({ const Value t276604[] = {Value(function(w19907, "", 1, {m3_113816, c2_113819}, 2))}; invoke(t276603, NM(73), SITE(183989), t276604, uint32_t(1)); }); })))); });
}
Value w19906(const Call& c) { (void)c; const Value m3_113816 = c.fn->held_()[0]; return Value(f19906(c[0], m3_113816)); }
// constructor 169549
Value w19963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value course2_113975 = c[0]; Value world_113976 = c[1]; Value t277159 = c[2]; if (t277159.undef()) t277159 = Value(object()); Value o_113977 = t277159; 
(void)({ const Value t277160 = course2_113975; set(self, NM(1830), t277160, SITE(184474)); t277160; });
(void)({ const Value t277161 = world_113976; set(self, NM(500), t277161, SITE(184475)); t277161; });
(void)({ const Value t277162 = get(course2_113975, NM(103), SITE(184476)); set(self, NM(486), t277162, SITE(184477)); t277162; });
(void)({ const Value t277163 = get(course2_113975, NM(85), SITE(184478)); set(self, NM(85), t277163, SITE(184479)); t277163; });
(void)({ const double t277164 = G.STEP16_5605; set(self, NM(681), Value(t277164), SITE(184480)); t277164; });
(void)({ const Value t277166 = ({ const Value t277165 = get(o_113977, NM(2019), SITE(184481)); !t277165.none() ? t277165 : Value(1.0); }); set(self, NM(2019), t277166, SITE(184482)); t277166; });
double n3_113978 = ({ const double t277169 = std::ceil(({ Value t277168 = ({ Value t277167 = get(course2_113975, NM(85), SITE(184483)); add(t277167, Value(G.TAIL2_5606)); }); (num(t277168) / G.STEP16_5605); })); set(self, NM(126), Value(t277169), SITE(184484)); t277169; });
for (Walk t277170(listed({TX(14422), TX(14906), TX(1001), TX(2680), TX(14907), TX(9), TX(13), TX(14908), TX(14909)})); t277170.next();) { Value k_113979 = t277170.now();
(void)({ const Value t277172 = ({ const Value t277171[] = {Value((n3_113978 + 1.0))}; construct(global(NM(205), SITE(184485)), t277171, uint32_t(1)); }); put(self, k_113979, t277172); t277172; });
}
(void)({ const Value t277174 = ({ const Value t277173[] = {Value((n3_113978 + 1.0))}; construct(global(NM(77), SITE(184486)), t277173, uint32_t(1)); }); set(self, NM(685), t277174, SITE(184487)); t277174; });
(void)({ const Value t277176 = ({ const Value t277175[] = {Value((n3_113978 + 1.0))}; construct(global(NM(77), SITE(184488)), t277175, uint32_t(1)); }); set(self, NM(484), t277176, SITE(184489)); t277176; });
{ double k_113980 = 0.0;
for (; (k_113980 <= n3_113978); (k_113980 = (k_113980 + 1.0))) {
{
Value s2_113981 = ({ Value t277179 = get(self, NM(486), SITE(184490)); add(t277179, Value(({ double t277178 = k_113980; (t277178 * G.STEP16_5605); }))); }); Value p_113982 = ({ const Value t277180 = world_113976; ({ const Value t277181[] = {s2_113981, Value(12.0)}; invoke(t277180, NM(81), SITE(184491), t277181, uint32_t(2)); }); }); Value q2_113983 = ({ const Value t277182 = world_113976; ({ const Value t277183[] = {s2_113981}; invoke(t277182, NM(497), SITE(184492), t277183, uint32_t(1)); }); }); Value c2_113984 = (truthy(get(course2_113975, NM(81), SITE(184494))) ? ({ const Value t277184 = course2_113975; ({ const Value t277185[] = {s2_113981}; invoke(t277184, NM(81), SITE(184493), t277185, uint32_t(1)); }); }) : null); double K2_113985 = std::fabs(num(get(p_113982, NM(747), SITE(184495))));
(void)({ Value t277191 = get(self, NM(747), SITE(184498)); double t277192 = k_113980; ({ const Value t277190 = ({ const Value t277189 = ({ Value t277187; t277187 = ({ const Value t277188 = c2_113984; if (t277188.none()) goto L277186; get(t277188, NM(747), SITE(184496)); }); L277186: t277187; }); !t277189.none() ? t277189 : get(p_113982, NM(747), SITE(184497)); }); put(t277191, Value(t277192), t277190); t277190; }); });
(void)({ Value t277194 = get(self, NM(674), SITE(184500)); double t277195 = k_113980; ({ const Value t277193 = get(p_113982, NM(674), SITE(184499)); put(t277194, Value(t277195), t277193); t277193; }); });
(void)({ Value t277201 = get(self, NM(2059), SITE(184502)); double t277202 = k_113980; ({ const double t277200 = Jmin(999.0, num(({ const Value t277199 = ({ Value t277197; t277197 = ({ const Value t277198 = c2_113984; if (t277198.none()) goto L277196; get(t277198, NM(2059), SITE(184501)); }); L277196: t277197; }); truthy(t277199) ? t277199 : Value(((K2_113985 > 0.000001) ? std::sqrt((9.81 / K2_113985)) : 999.0)); }))); put(t277201, Value(t277202), Value(t277200)); t277200; }); });
(void)({ Value t277208 = get(self, NM(756), SITE(184506)); double t277209 = k_113980; ({ const Value t277207 = (truthy(({ Value t277205; t277205 = ({ const Value t277206 = get(world_113976, NM(104), SITE(184504)); if (t277206.none()) goto L277204; get(t277206, NM(1064), SITE(184505)); }); L277204: t277205; })) ? Value(1.0) : ({ const Value t277203[] = {Value((num(get(p_113982, NM(753), SITE(184503))) / 1.2)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t277203, uint32_t(3)); })); put(t277208, Value(t277209), t277207); t277207; }); });
double own9_113986 = Jmax(1.0, num(({ const Value t277210[] = {q2_113983, Value(1.0)}; call(G.lanesOf_300, undefined, t277210, uint32_t(2)); }))); double other2_113987 = Jmax(0.0, num(({ const Value t277211[] = {q2_113983, Value((-1.0))}; call(G.lanesOf_300, undefined, t277211, uint32_t(2)); }))); bool fenced_113988 = less(get(q2_113983, NM(763), SITE(184507)), Value(0.02), 1); double all6_113989 = (truthy(({ const Value t277212 = get(course2_113975, NM(656), SITE(184508)); !truthy(t277212) ? t277212 : Value(!fenced_113988); })) ? (own9_113986 + other2_113987) : own9_113986);
(void)({ Value t277214 = get(self, NM(484), SITE(184509)); ({ const double t277213 = own9_113986; put(t277214, Value(k_113980), Value(t277213)); t277213; }); });
(void)({ Value t277216 = get(self, NM(1422), SITE(184511)); double t277217 = k_113980; ({ const Value t277215 = get(q2_113983, NM(1422), SITE(184510)); put(t277216, Value(t277217), t277215); t277215; }); });
(void)({ Value t277219 = get(self, NM(685), SITE(184512)); ({ const double t277218 = all6_113989; put(t277219, Value(k_113980), Value(t277218)); t277218; }); });
Value v_113990 = (truthy(get(p_113982, NM(720), SITE(184520))) ? get(G.VERGE_5607, NM(720), SITE(184513)) : (truthy(({ const Value t277221 = get(p_113982, NM(751), SITE(184518)); truthy(t277221) ? t277221 : get(p_113982, NM(565), SITE(184519)); })) ? get(G.VERGE_5607, NM(751), SITE(184514)) : (truthy(get(p_113982, NM(487), SITE(184517))) ? get(G.VERGE_5607, NM(487), SITE(184515)) : (truthy(({ const Value t277220[] = {world_113976, s2_113981}; call(G.deckOn_1809, undefined, t277220, uint32_t(2)); })) ? get(G.VERGE_5607, NM(1244), SITE(184516)) : Value(G.WIDE14_5608))))); double r4_113991 = (-num(({ const Value t277227 = ({ Value t277223; t277223 = ({ const Value t277225 = ({ const Value t277224 = c2_113984; if (t277224.none()) goto L277222; get(t277224, NM(673), SITE(184521)); }); if (t277225.none()) goto L277222; element(t277225, 0.0); }); L277222: t277223; }); !t277227.none() ? t277227 : ({ double t277226 = G.HALF_290; add(Value(t277226), get(q2_113983, NM(203), SITE(184522))); }); }))); Value l_113992 = ({ const Value t277239 = ({ Value t277229; t277229 = ({ const Value t277231 = ({ const Value t277230 = c2_113984; if (t277230.none()) goto L277228; get(t277230, NM(673), SITE(184523)); }); if (t277231.none()) goto L277228; element(t277231, 1.0); }); L277228: t277229; }); !t277239.none() ? t277239 : ((all6_113989 > own9_113986) ? ({ Value t277236 = ({ Value t277235 = ({ double t277234 = ({ double t277233 = G.LANE_288; (t277233 * num(({ double t277232 = (num(get(q2_113983, NM(126), SITE(184524))) - 1.0); add(Value(t277232), get(q2_113983, NM(302), SITE(184525))); }))); }); add(Value(t277234), get(q2_113983, NM(1422), SITE(184526))); }); add(t277235, Value(G.HALF_290)); }); add(t277236, get(q2_113983, NM(57), SITE(184527))); }) : Value(({ double t277238 = ({ double t277237 = G.LANE_288; (t277237 * (num(get(q2_113983, NM(126), SITE(184528))) - 1.0)); }); (t277238 + G.HALF_290); }))); });
(void)({ Value t277241 = get(self, NM(595), SITE(184529)); ({ const double t277240 = r4_113991; put(t277241, Value(k_113980), Value(t277240)); t277240; }); });
(void)({ Value t277243 = get(self, NM(12), SITE(184530)); ({ const Value t277242 = l_113992; put(t277243, Value(k_113980), t277242); t277242; }); });
(void)({ Value t277245 = get(self, NM(2048), SITE(184531)); double t277246 = k_113980; ({ const double t277244 = (r4_113991 - num(v_113990)); put(t277245, Value(t277246), Value(t277244)); t277244; }); });
(void)({ Value t277251 = get(self, NM(2049), SITE(184534)); double t277252 = k_113980; ({ const Value t277250 = (fenced_113988 ? Value(({ double t277249 = ({ double t277248 = ({ double t277247 = G.LANE_288; (t277247 * (num(get(q2_113983, NM(126), SITE(184532))) - 1.0)); }); (t277248 + G.HALF_290); }); (t277249 + Jmax(0.3, ((num(get(q2_113983, NM(1422), SITE(184533))) / 2.0) - 0.5))); })) : add(l_113992, v_113990)); put(t277251, Value(t277252), t277250); t277250; }); });
}
} }
return self;
}
// partsOf2 170631
Value w20039(const Call& c) { Globals& G = *now_; (void)c;     Value k_114365 = c[0]; 
return ({ const Value t278502 = get(element(G.KITS_130, k_114365), NM(869), SITE(186008)); ({ const Value t278503[] = {Value(function(w20040, "", 2, {}, 2)), Value(0.0)}; invoke(t278502, NM(132), SITE(186009), t278503, uint32_t(2)); }); });
}
// tease 171300
Value w20101(const Call& c) { (void)c;      
return TX(15114);
}
// log 171485
Value w20156(const Call& c) { (void)c;     Value x_114475 = c[0]; Value k_114476 = c[1]; 
return glue({TX(15378), (equal(k_114476, TX(2650)) ? TX(15379) : TX(15380))});
}
// ask 171610
Value w20200(const Call& c) { Globals& G = *now_; (void)c;     Value x_114509 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t278590[] = {x_114509}; call(G.know_5669, undefined, t278590, uint32_t(1)); })) ? listed({TX(3231), TX(15502), glue({({ const Value t278589[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278589, uint32_t(1)); }), TX(2883)})}) : listed({TX(15503), TX(15504), TX(15505)})), listed({TX(2650), TX(15506), TX(15507)})})});
}
// marked 172618
Value w20366(const Call& c) { Globals& G = *now_; (void)c;     Value i_114714 = c[0]; 
return ({ const Value t278780 = ({ Value t278779 = made(SHAPE(2807), {TX(12533), TX(15915)}); element(t278779, ({ const Value t278778[] = {i_114714}; call(G.kindOf8_5733, undefined, t278778, uint32_t(1)); })); }); truthy(t278780) ? t278780 : TX(4095); });
}
// shiftPay 172896
Value w20433(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114847 = c[0]; 
return Value(({ double t279018 = G.SHIFT_5768; (t279018 + (5.0 * Jround((num(get(s2_114847, NM(91), SITE(186605))) * 0.3)))); }));
}
// function 173609
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value x_115065 = c[0]; 
return Value(equal(get(({ Value t279444 = G.FAULTS_5742; element(t279444, get(x_115065, NM(116), SITE(186929))); }), NM(1869), SITE(186930)), TX(2385)));
}
// haggle 173625
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115076 = c[0]; Value id_115077 = c[1]; 
(void)({ const Value t279474[] = {s2_115076}; call(G.free2_5897, undefined, t279474, uint32_t(1)); });
Value l_115078 = ({ const Value t279475 = get(s2_115076, NM(1310), SITE(186950)); ({ const Value t279476[] = {Value(function(w20618, "", 1, {id_115077}, 2))}; invoke(t279475, NM(208), SITE(186951), t279476, uint32_t(1)); }); });
(void)({ const Value t279477[] = {({ const Value t279478 = l_115078; !truthy(t279478) ? t279478 : Value(!truthy(get(l_115078, NM(2317), SITE(186952)))); }), TX(16008)}; call(G.need2_5896, undefined, t279477, uint32_t(2)); });
(void)({ const bool t279479 = true; set(l_115078, NM(2317), Value(t279479), SITE(186953)); t279479; });
Value b_115079 = ({ const Value t279480[] = {get(get(l_115078, NM(1137), SITE(186954)), NM(495), SITE(186955))}; call(G.baseOf2_5793, undefined, t279480, uint32_t(1)); }); Value seen4_115080 = ({ Arr* t279481 = array(1); spread(t279481, ({ const Value t279482[] = {({ Arr* t279483 = array(2); spread(t279483, get(l_115078, NM(2116), SITE(186956))); spread(t279483, ({ const Value t279487 = ({ Value t279485; t279485 = ({ const Value t279486 = get(l_115078, NM(2316), SITE(186957)); if (t279486.none()) goto L279484; get(t279486, NM(4329), SITE(186958)); }); L279484: t279485; }); truthy(t279487) ? t279487 : Value(array()); })); Value{t279483}; })}; construct(global(NM(306), SITE(186959)), t279482, uint32_t(1)); })); Value{t279481}; }); Value arg_115081 = ({ const Value t279488[] = {({ const Value t279489 = seen4_115080; ({ const Value t279490[] = {Value(function(w20619, "", 1, {b_115079}, 2))}; invoke(t279489, NM(16), SITE(186960), t279490, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t279488, uint32_t(1)); }); double room9_115082 = (equal(get(l_115078, NM(2282), SITE(186962)), TX(3488)) ? 0.02 : (equal(get(l_115078, NM(2282), SITE(186961)), TX(265)) ? 0.08 : 0.01));
double floor9_115083 = (f5771(get(l_115078, NM(1137), SITE(186963))) * 0.96); Value to2_115084 = ({ const Value t279491[] = {Value(Jmax(floor9_115083, ({ double t279494 = ({ Value t279493 = get(l_115078, NM(774), SITE(186964)); (num(t279493) * (1.0 - (room9_115082 * num(({ const Value t279492[] = {s2_115076, Value(0.6), Value(1.2)}; call(G.between5_5715, undefined, t279492, uint32_t(3)); }))))); }); (t279494 - (num(arg_115081) * (equal(get(l_115078, NM(2282), SITE(186965)), TX(3488)) ? 0.5 : 0.9))); })))}; call(G.round52_5710, undefined, t279491, uint32_t(1)); });
if (truthy(({ const Value t279497 = ({ const bool t279496 = equal(get(l_115078, NM(2282), SITE(186966)), TX(3488)); !t279496 ? Value(t279496) : ({ const Value t279495[] = {s2_115076, Value(0.25)}; call(G.hit_5716, undefined, t279495, uint32_t(2)); }); }); !truthy(t279497) ? t279497 : Value(!truthy(arg_115081)); }))) {
{
(void)({ const double t279498 = 0.0; set(l_115078, NM(1081), Value(t279498), SITE(186967)); t279498; });
(void)({ const bool t279499 = true; set(l_115078, NM(1135), Value(t279499), SITE(186968)); t279499; });
(void)({ const Value t279502 = ({ const Value t279500 = get(s2_115076, NM(1310), SITE(186969)); ({ const Value t279501[] = {Value(function(w20620, "", 1, {l_115078}, 2))}; invoke(t279500, NM(70), SITE(186970), t279501, uint32_t(1)); }); }); set(s2_115076, NM(1310), t279502, SITE(186971)); t279502; });
(void)({ const Value t279503[] = {s2_115076, glue({TX(16009), ({ const Value t279504[] = {get(get(l_115078, NM(1137), SITE(186972)), NM(495), SITE(186973))}; call(G.a_5738, undefined, t279504, uint32_t(1)); }), TX(16010)})}; call(G.note_5786, undefined, t279503, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t279506 = equal(get(l_115078, NM(2282), SITE(186974)), TX(265)); !t279506 ? Value(t279506) : ({ const Value t279505[] = {s2_115076, Value(0.12)}; call(G.hit_5716, undefined, t279505, uint32_t(2)); }); }))) {
{
(void)({ const Value t279509 = ({ const Value t279507 = get(s2_115076, NM(1310), SITE(186975)); ({ const Value t279508[] = {Value(function(w20621, "", 1, {l_115078}, 2))}; invoke(t279507, NM(70), SITE(186976), t279508, uint32_t(1)); }); }); set(s2_115076, NM(1310), t279509, SITE(186977)); t279509; });
(void)({ const Value t279510[] = {s2_115076, glue({TX(16011), ({ const Value t279511[] = {get(get(l_115078, NM(1137), SITE(186978)), NM(495), SITE(186979))}; call(G.a_5738, undefined, t279511, uint32_t(1)); }), TX(16012)})}; call(G.note_5786, undefined, t279510, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t279512 = get(l_115078, NM(774), SITE(186980)); set(l_115078, NM(1305), t279512, SITE(186981)); t279512; });
(void)({ const double t279513 = Jmin(num(get(l_115078, NM(774), SITE(186982))), num(to2_115084)); set(l_115078, NM(774), Value(t279513), SITE(186983)); t279513; });
return undefined;
}
// place6 175443
Value w20759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115451 = c[0]; 
for (Walk t280816(listed({TX(3893), TX(3654), TX(15955)})); t280816.next();) { Value c2_115452 = t280816.now();
{
Value l_115453 = f5783(s2_115451, c2_115452); Value k_115454 = ({ const Value t280817 = l_115453; ({ const Value t280818[] = {Value(function(w20760, "", 1, {}, 2))}; invoke(t280817, NM(711), SITE(187982), t280818, uint32_t(1)); }); });
if (less(k_115454, Value(0.0), 3)) {
return glue({({ const Value t280819[] = {add(k_115454, Value(1.0))}; call(G.nth_5941, undefined, t280819, uint32_t(1)); }), TX(3787), get(element(G.CLASSES_5756, c2_115452), NM(91), SITE(187983))});
}
}
}
return TX(2);
}
// function 175656
Value w20854(const Call& c) { (void)c;     Value x_115653 = c[0]; 
return get(x_115653, NM(116), SITE(189081));
}
// short 175791
Value w20944(const Call& c) { Globals& G = *now_; (void)c;     Value i_115802 = c[0]; 
return ({ const Value t282308[] = {i_115802}; call(G.shortK_5812, undefined, t282308, uint32_t(1)); });
}
// wear 176078
Value w20989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_115927 = get(get(get(get(self, NM(3851), SITE(190113)), NM(846), SITE(190114)), NM(680), SITE(190115)), NM(1137), SITE(190116));
return listed({get(c2_115927, NM(2000), SITE(190117)), get(c2_115927, NM(2007), SITE(190118)), get(c2_115927, NM(1844), SITE(190119)), get(c2_115927, NM(2139), SITE(190120))});
}
// factors 176083
Value w20990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_115928 = get(get(get(self, NM(3851), SITE(190121)), NM(846), SITE(190122)), NM(680), SITE(190123)); Value d_115929 = (truthy(({ const Value t282762 = ({ const Value t282761 = r4_115928; !truthy(t282761) ? t282761 : Value(!truthy(get(r4_115928, NM(695), SITE(190126)))); }); !truthy(t282762) ? t282762 : get(get(r4_115928, NM(617), SITE(190127)), NM(2196), SITE(190128)); })) ? ({ const Value t282759 = self; ({ const Value t282760[] = {get(r4_115928, NM(617), SITE(190124))}; invoke(t282759, NM(1069), SITE(190125), t282760, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r4_115928) ? listed({listed({Value(52.0), get(get(r4_115928, NM(1137), SITE(190129)), NM(449), SITE(190130))}), listed({Value(53.0), get(get(r4_115928, NM(1137), SITE(190131)), NM(723), SITE(190132))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_115929))))}), listed({Value(76.0), ({ const Value t282763 = get(get(r4_115928, NM(1137), SITE(190133)), NM(1012), SITE(190134)); truthy(t282763) ? t282763 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// row9 176148
Value f21005(Value n3_115990, Value a2_115991, Value b_115992, Value th2_115983) { 
return glue({TX(2854), n3_115990, TX(2855), a2_115991, TX(16757), (truthy(th2_115983) ? glue({TX(16758), b_115992, TX(16757)}) : TX(2)), TX(16753)});
}
// function 176798
Value w21058(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116063 = c.fn->held_()[0];  Value p2_116065 = c[0]; 
return ({ const Value t283092[] = {p2_116065, made(SHAPE(2920), {get(c2_116063, NM(174), SITE(190550)), ({ const Value t283093 = get(get(c2_116063, NM(103), SITE(190551)), NM(4352), SITE(190552)); truthy(t283093) ? t283093 : Value((Jmod(num(get(c2_116063, NM(174), SITE(190553))), 14.0) > 12.6)); }), ({ const Value t283094 = get(get(c2_116063, NM(103), SITE(190554)), NM(4353), SITE(190555)); truthy(t283094) ? t283094 : Value(0.0); }), (truthy(get(get(c2_116063, NM(103), SITE(190556)), NM(4354), SITE(190557))) ? TX(286) : ({ 0.0; undefined; })), get(get(c2_116063, NM(103), SITE(190558)), NM(4352), SITE(190559)), Value(equal(get(get(c2_116063, NM(103), SITE(190560)), NM(2397), SITE(190561)), TX(966)))})}; call(G.dog_2455, undefined, t283092, uint32_t(2)); });
}
// cover 176952
Value w21082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116135 = c[0]; Value V5_116136 = c[1]; const Value t283299 = c[2]; needObject(t283299); Value t283300 = get(t283299, NM(126), SITE(190790)); if (t283300.undef()) t283300 = Value(1.0); Value n3_116137 = t283300; Value paper2_116138 = get(t283299, NM(931), SITE(190791)); 
Value A3_116139 = ({ Value t283301 = G.ART2_708; element(t283301, get(self, NM(495), SITE(190792))); }); Value G22_116140 = get(self, NM(127), SITE(190793)); Value P15_116141 = ({ const Value t283302[] = {get(self, NM(495), SITE(190794))}; call(G.panes_710, undefined, t283302, uint32_t(1)); }); Value k_116142 = get(V5_116136, NM(152), SITE(190795)); Value tape2_116143 = (truthy(paper2_116138) ? TX(16777) : TX(16778)); Value p_116144 = ({ const Value t283303[] = {x_116135, k_116142}; construct(G.Pen2_2405, t283303, uint32_t(2)); });
(void)({ const Value t283304 = x_116135; invoke(t283304, NM(35), SITE(190796), nullptr, uint32_t(0)); });
(void)({ const Value t283305 = x_116135; ({ const Value t283306[] = {({ const Value t283307 = V5_116136; ({ const Value t283308[] = {get(get(self, NM(1245), SITE(190797)), NM(321), SITE(190798))}; invoke(t283307, NM(477), SITE(190799), t283308, uint32_t(1)); }); }), get(V5_116136, NM(8), SITE(190800))}; invoke(t283305, NM(187), SITE(190801), t283306, uint32_t(2)); }); });

(void)({ const Value t283309 = x_116135; ({ const Value t283310[] = {Value(1.0), Value((-1.0))}; invoke(t283309, NM(188), SITE(190802), t283310, uint32_t(2)); }); });
(void)({ const Value t283311 = x_116135; ({ const Value t283312[] = {k_116142, k_116142}; invoke(t283311, NM(188), SITE(190803), t283312, uint32_t(2)); }); });
if (truthy(P15_116141)) {
{
Value B14_116156 = get(P15_116141, NM(476), SITE(190804)); Value big4_116157 = ({ const Value t283313 = B14_116156; ({ const Value t283314[] = {Value(function(w21084, "", 3, {B14_116156}, 2)), Value(0.0)}; invoke(t283313, NM(132), SITE(190805), t283314, uint32_t(2)); }); });
(void)({ const Value t283315 = x_116135; invoke(t283315, NM(35), SITE(190806), nullptr, uint32_t(0)); });
(void)({ const Value t283316 = x_116135; ({ const Value t283317[] = {Value(0.01), Value(0.01)}; invoke(t283316, NM(188), SITE(190807), t283317, uint32_t(2)); }); });
(void)({ const Value t283318 = x_116135; ({ const Value t283319[] = {get(P15_116141, NM(314), SITE(190808))}; invoke(t283318, NM(121), SITE(190809), t283319, uint32_t(1)); }); });
(void)({ const Value t283320 = x_116135; ({ const Value t283321[] = {Value(100.0), Value(100.0)}; invoke(t283320, NM(188), SITE(190810), t283321, uint32_t(2)); }); });
(void)({ const Value t283322 = B14_116156; ({ const Value t283323[] = {Value(function(w21085, "", 2, {n3_116137, B14_116156, big4_116157, paper2_116138, p_116144}, 2))}; invoke(t283322, NM(21), SITE(190811), t283323, uint32_t(1)); }); });
(void)({ const Value t283324 = x_116135; invoke(t283324, NM(40), SITE(190812), nullptr, uint32_t(0)); });
if (less(n3_116137, Value(0.3), 1)) {
{
(void)({ const Value t283325 = x_116135; invoke(t283325, NM(35), SITE(190813), nullptr, uint32_t(0)); });
(void)({ const Value t283326 = x_116135; const Value t283328 = get(t283326, NM(30), SITE(190814)); const double t283329 = (num(t283328) * Jmin(1.0, ((num(n3_116137) * 1.4) - 0.4))); set(t283326, NM(30), Value(t283329), SITE(190815)); t283329; });
(void)({ const Value t283330 = x_116135; ({ const Value t283331[] = {Value(0.01), Value(0.01)}; invoke(t283330, NM(188), SITE(190816), t283331, uint32_t(2)); }); });
(void)({ const Value t283332 = tape2_116143; set(x_116135, NM(289), t283332, SITE(190817)); t283332; });
(void)({ const double t283333 = Jmax(3.0, (120.0 / num(k_116142))); set(x_116135, NM(290), Value(t283333), SITE(190818)); t283333; });
(void)({ const Value t283334 = x_116135; ({ const Value t283335[] = {get(P15_116141, NM(314), SITE(190819))}; invoke(t283334, NM(291), SITE(190820), t283335, uint32_t(1)); }); });
(void)({ const Value t283336 = x_116135; invoke(t283336, NM(40), SITE(190821), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t283337 = !truthy(P15_116141); t283337 ? Value(t283337) : get(G22_116140, NM(461), SITE(190822)); }))) {
{
double w_116168 = Jmin(0.3, (num(get(G22_116140, NM(85), SITE(190823))) * 0.16)); double a2_116169 = (num(get(G22_116140, NM(2134), SITE(190824))) - w_116168); double b_116170 = Jmax(0.24, num(get(G22_116140, NM(796), SITE(190825)))); double h4_116171 = Jmax(0.24, (num(get(G22_116140, NM(227), SITE(190826))) * 0.34));
if (less(n3_116137, Value(0.4), 1)) {
{
(void)({ const Value t283338 = p_116144; ({ const Value t283339[] = {listed({listed({Value(a2_116169), Value(b_116170)}), listed({Value((a2_116169 + (2.0 * w_116168))), Value((b_116170 + 0.02))}), listed({Value(((a2_116169 + (2.0 * w_116168)) - 0.03)), Value((b_116170 + h4_116171))}), listed({Value((a2_116169 + 0.02)), Value(((b_116170 + h4_116171) + 0.02))})}), (truthy(paper2_116138) ? TX(16779) : TX(16780)), TX(16781), Value(0.008)}; invoke(t283338, NM(124), SITE(190827), t283339, uint32_t(4)); }); });
(void)({ const Value t283340 = x_116135; invoke(t283340, NM(35), SITE(190828), nullptr, uint32_t(0)); });
(void)({ const Value t283341 = x_116135; invoke(t283341, NM(119), SITE(190829), nullptr, uint32_t(0)); });
(void)({ const Value t283342 = x_116135; ({ const Value t283343[] = {Value(a2_116169), Value(b_116170), Value((2.0 * w_116168)), Value(h4_116171)}; invoke(t283342, NM(120), SITE(190830), t283343, uint32_t(4)); }); });
(void)({ const Value t283344 = x_116135; invoke(t283344, NM(121), SITE(190831), nullptr, uint32_t(0)); });
if (truthy(paper2_116138)) {
{
(void)f21083(Value(a2_116169), Value(b_116170), Value((a2_116169 + (2.0 * w_116168))), Value((b_116170 + h4_116171)), null, Value(0.0), paper2_116138, p_116144);
(void)({ const Value t283345 = p_116144; ({ const Value t283346[] = {Value((a2_116169 + 0.02)), Value((b_116170 + (h4_116171 * 0.42))), Value(((2.0 * w_116168) - 0.04)), Value((h4_116171 * 0.44)), TX(16779), Value(0.0)}; invoke(t283345, NM(61), SITE(190832), t283346, uint32_t(6)); }); });
(void)({ const Value t283347 = p_116144; ({ const Value t283348[] = {TX(16782), Value((a2_116169 + w_116168)), Value((b_116170 + (h4_116171 * 0.66))), Value((w_116168 * 0.3)), TX(12189)}; invoke(t283347, NM(174), SITE(190833), t283348, uint32_t(5)); }); });
(void)({ const Value t283349 = p_116144; ({ const Value t283350[] = {TX(16783), Value((a2_116169 + w_116168)), Value((b_116170 + (h4_116171 * 0.46))), Value((w_116168 * 0.27)), TX(12189)}; invoke(t283349, NM(174), SITE(190834), t283350, uint32_t(5)); }); });
}
}
(void)({ const Value t283351 = x_116135; invoke(t283351, NM(40), SITE(190835), nullptr, uint32_t(0)); });
for (Walk t283352(listed({listed({Value(a2_116169), Value((b_116170 + h4_116171))}), listed({Value(((a2_116169 + (2.0 * w_116168)) - 0.03)), Value(((b_116170 + h4_116171) - 0.02))})})); t283352.next();) { Value q2_116172 = t283352.now();
(void)({ const Value t283353 = p_116144; ({ const Value t283354[] = {element(q2_116172, 0.0), element(q2_116172, 1.0), Value(function(w21087, "", 1, {tape2_116143}, 2)), Value(0.7)}; invoke(t283353, NM(664), SITE(190836), t283354, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t283355 = get(A3_116139, NM(236), SITE(190837)); ({ const Value t283356[] = {Value(function(w21088, "", 2, {n3_116137, p_116144, paper2_116138}, 2))}; invoke(t283355, NM(21), SITE(190838), t283356, uint32_t(1)); }); });
(void)({ const Value t283357 = x_116135; invoke(t283357, NM(40), SITE(190839), nullptr, uint32_t(0)); });
return undefined;
}
// host 177438
Value w21162(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_6060;
}
// function 177787
Value w21212(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116417 = c.fn->held_()[0]; const Value f3_116419 = c.fn->held_()[1]; const Value d_116420 = c.fn->held_()[2]; const Value s2_116418 = c.fn->held_()[3]; const double ear_116422 = num(c.fn->held_()[4]);  Value p2_116426 = c[0]; 
return ({ const Value t284011[] = {p2_116426, t_116417, f3_116419, d_116420, get(s2_116418, NM(145), SITE(191329)), Value(ear_116422)}; call(G.face6_6085, undefined, t284011, uint32_t(6)); });
}
// function 178285
Value w21266(const Call& c) { (void)c;   const double u_116569 = num(c.fn->held_()[0]);  Value p_116571 = c[0]; 
double L5_116572 = (0.25 + (0.75 * u_116569));
(void)({ const Value t284384 = p_116571; ({ const Value t284385[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116572))})}), TX(16916), Value(0.003)}; invoke(t284384, NM(117), SITE(191623), t284385, uint32_t(3)); }); });
(void)({ const Value t284386 = p_116571; ({ const Value t284387[] = {Value(0.0), Value((-L5_116572)), Value(0.012), TX(16917), Value(0.0)}; invoke(t284386, NM(171), SITE(191624), t284387, uint32_t(5)); }); });
for (Walk t284388(listed({Value((-1.0)), Value(1.0)})); t284388.next();) { Value d_116573 = t284388.now();
{ double n3_116574 = 0.0;
for (; (n3_116574 < 3.0); (n3_116574 = (n3_116574 + 1.0))) {
(void)({ const Value t284390 = p_116571; ({ const Value t284391[] = {listed({listed({Value(0.0), Value((-L5_116572))}), listed({Value((num(d_116573) * 0.02)), Value((((-L5_116572) + 0.012) - (n3_116574 * 0.01)))}), listed({Value((num(d_116573) * 0.028)), Value((((-L5_116572) - 0.008) - (n3_116574 * 0.01)))})}), TX(16917), Value(0.003)}; invoke(t284390, NM(117), SITE(191625), t284391, uint32_t(3)); }); });
} }
}
return undefined;
}
// hauled 178438
Value w21288(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116662 = c[0]; Value b_116663 = c[1]; 
return ({ const Value t284534 = ({ const Value t284533[] = {a2_116662, b_116663}; call(G.tugs_6033, undefined, t284533, uint32_t(2)); }); ({ const Value t284535[] = {Value(function(w21289, "", 1, {}, 2))}; invoke(t284534, NM(16), SITE(191738), t284535, uint32_t(1)); }); });
}
// at 178504
Value w21294(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116674 = c.fn->held_()[0]; const Value t0_116676 = c.fn->held_()[1]; const Value x_116675 = c.fn->held_()[2];  Value t_116677 = c[0]; 
return made(SHAPE(2933), {({ const Value t284561 = w_116674; ({ const Value t284562[] = {t_116677}; invoke(t284561, NM(81), SITE(191756), t284562, uint32_t(1)); }); }), made(SHAPE(2934), {Value(less(t_116677, t0_116676, 0)), ({ const Value t284563[] = {t_116677, t0_116676, add(t0_116676, Value(2.4))}; call(G.on5_6059, undefined, t284563, uint32_t(3)); })}), (truthy(({ const Value t284564[] = {t_116677, t0_116676, add(t0_116676, Value(2.4))}; call(G.on5_6059, undefined, t284564, uint32_t(3)); })) ? listed({Value(function(w21295, "", 1, {x_116675, t_116677}, 2))}) : Value(array()))});
}
// function 179834
Value w21480(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117025 = c[0]; 
const Value t285637 = c2_117025; needObject(t285637); Value P15_117026 = get(t285637, NM(876), SITE(192520)); Value V5_117027 = get(t285637, NM(789), SITE(192521)); Value X_117028 = get(t285637, NM(477), SITE(192522)); Value s2_117029 = get(t285637, NM(103), SITE(192523)); Value t_117030 = get(t285637, NM(174), SITE(192524));
if (truthy(({ const Value t285640 = get(s2_117029, NM(4379), SITE(192525)); truthy(t285640) ? t285640 : Value(less(({ const Value t285638[] = {({ const Value t285639 = get(s2_117029, NM(488), SITE(192526)); !t285639.none() ? t285639 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t285638, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_117031 = (num(t_117030) * 3.1); Value tube8_117032 = ({ const Value t285641[] = {get(P15_117026, NM(542), SITE(192527)), TX(4502)}; call(G.has9_6159, undefined, t285641, uint32_t(2)); }); Value m3_117033 = (truthy(tube8_117032) ? Value((num(get(P15_117026, NM(186), SITE(192528))) - 1.15)) : get(P15_117026, NM(133), SITE(192529)));
(void)({ const Value t285642 = get(c2_117025, NM(124), SITE(192530)); ({ const Value t285643[] = {({ const Value t285644[] = {add(m3_117033, Value(((0.22 * std::sin(a2_117031)) * std::cos((num(t_117030) * 0.7)))))}; call(X_117028, undefined, t285644, uint32_t(1)); }), Value(({ Value t285647 = get(V5_117027, NM(481), SITE(192531)); (num(t285647) - ({ double t285646 = (({ double t285645 = G.HIGH10_6151; (t285645 - (truthy(tube8_117032) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_117031 * 1.7)))); (t285646 * num(get(V5_117027, NM(152), SITE(192532)))); })); })), Value(function(w21481, "", 1, {t_117030}, 2))}; invoke(t285642, NM(81), SITE(192533), t285643, uint32_t(3)); }); });
return undefined;
}
// play 180705
Value w21645(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117459 = c.fn->held_()[0];  Value c2_117460 = c[0]; 
const Value t286880 = c2_117460; needObject(t286880); Value P15_117461 = get(t286880, NM(876), SITE(193343)); Value G22_117462 = get(t286880, NM(703), SITE(193344)); Value v_117463 = ({ const Value t286881[] = {d_117459}; call(G.kin4_6199, undefined, t286881, uint32_t(1)); }); Value who3_117464 = (truthy(v_117463) ? TX(3070) : TX(3051)); double a2_117465 = ({ Value t286882 = add(get(P15_117461, NM(61), SITE(193345)), Value(0.35)); Jmin(num(t286882), (num(get(P15_117461, NM(595), SITE(193346))) - 2.0)); }); Value y_117466 = ({ const Value t286883[] = {TX(3154), Value((a2_117465 + 0.9))}; construct(G.Way2_6036, t286883, uint32_t(2)); }); Value z_117467 = ({ const Value t286884[] = {who3_117464, add(get(P15_117461, NM(595), SITE(193347)), Value(0.5))}; construct(G.Way2_6036, t286884, uint32_t(2)); });
(void)({ const Value t286885 = y_117466; ({ const Value t286886[] = {Value((-1.0))}; invoke(t286885, NM(169), SITE(193348), t286886, uint32_t(1)); }); });
Value L5_117468 = (truthy(v_117463) ? listed({TX(4670), TX(4673), TX(4678)}) : listed({TX(4675)}));
(void)({ const Value t286897 = ({ const Value t286895 = ({ const Value t286893 = ({ const Value t286891 = ({ const Value t286889 = ({ const Value t286887 = z_117467; ({ const Value t286888[] = {Value((a2_117465 + 1.5)), Value(1.6)}; invoke(t286887, NM(1127), SITE(193349), t286888, uint32_t(2)); }); }); ({ const Value t286890[] = {Value((-1.0))}; invoke(t286889, NM(169), SITE(193350), t286890, uint32_t(1)); }); }); ({ const Value t286892[] = {TX(497), Value((truthy(v_117463) ? 3.4 : 4.2))}; invoke(t286891, NM(1131), SITE(193351), t286892, uint32_t(2)); }); }); ({ const Value t286894[] = {(truthy(v_117463) ? TX(1237) : TX(925)), Value(3.0)}; invoke(t286893, NM(1131), SITE(193352), t286894, uint32_t(2)); }); }); ({ const Value t286896[] = {TX(1261), Value(3.4)}; invoke(t286895, NM(1131), SITE(193353), t286896, uint32_t(2)); }); }); invoke(t286897, NM(101), SITE(193354), nullptr, uint32_t(0)); });
Value out10_117469 = ({ const Value t286898[] = {TX(3154), Value((a2_117465 + 0.45))}; construct(G.Way2_6036, t286898, uint32_t(2)); });
(void)({ const Value t286907 = ({ const Value t286905 = ({ const Value t286903 = ({ const Value t286901 = ({ const Value t286899 = out10_117469; ({ const Value t286900[] = {Value(1.0)}; invoke(t286899, NM(169), SITE(193355), t286900, uint32_t(1)); }); }); ({ const Value t286902[] = {TX(1209), Value(4.4)}; invoke(t286901, NM(1131), SITE(193356), t286902, uint32_t(2)); }); }); ({ const Value t286904[] = {TX(1442), Value(3.0)}; invoke(t286903, NM(1131), SITE(193357), t286904, uint32_t(2)); }); }); ({ const Value t286906[] = {TX(1396), Value(5.0)}; invoke(t286905, NM(1131), SITE(193358), t286906, uint32_t(2)); }); }); invoke(t286907, NM(101), SITE(193359), nullptr, uint32_t(0)); });
double len3_117470 = (truthy(v_117463) ? 11.6 : 7.2);
return made(SHAPE(1076), {Value(len3_117470), Value(function(w21646, "view", 1, {Value(a2_117465)}, 2)), ({ const Value t286908 = L5_117468; ({ const Value t286909[] = {Value(function(w21647, "", 2, {who3_117464}, 2))}; invoke(t286908, NM(16), SITE(193360), t286909, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value(len3_117470)})}), Value(function(w21648, "at", 1, {out10_117469, z_117467}, 2))});
}
// z 181325
Value f21700(double a2_117596, Value c2_117589) { 
return glue({TX(218), c2_117589, TX(1), Value(a2_117596), TX(22)});
}
// function 183119
Value w21923(const Call& c) { (void)c;   const Value b_118175 = c.fn->held_()[0]; const double m3_118178 = num(c.fn->held_()[1]); Box* e_118179 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_118180 = c[0]; Value i_118181 = c[1]; 
(void)({ const Value t288548 = ({ const Value t288546 = b_118175; ({ const Value t288547[] = {i_118181}; invoke(t288546, NM(4141), SITE(194665), t288547, uint32_t(1)); }); }); ({ const Value t288549[] = {q2_118180}; invoke(t288548, NM(76), SITE(194666), t288549, uint32_t(1)); }); });
{ double n3_118182 = m3_118178;
for (; ({ double t288551 = n3_118182; less(Value(t288551), lengthOf(q2_118180, SITE(194667)), 2); }); (n3_118182 = (n3_118182 + 1.0))) {
{
Value s2_118183 = Value(0.0);
{ double k_118184 = (n3_118182 - m3_118178);
for (; ({ double t288553 = k_118184; (t288553 < n3_118182); }); (k_118184 = (k_118184 + 1.0))) {
(void)(s2_118183 = ({ Value t288554 = s2_118183; add(t288554, element(q2_118180, k_118184)); }));
} }
(void)(e_118179->v = ({ Value t288556 = e_118179->v; add(t288556, Value((({ Value t288555 = s2_118183; (num(t288555) * num(s2_118183)); }) / m3_118178))); }));
}
} }
return undefined;
}
// wideOf3 183300
Value w21938(const Call& c) { Globals& G = *now_; (void)c;     Value x_118230 = c[0]; Value text2_118231 = c[1]; 
(void)({ const Value t288755 = ({ const Value t288754[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t288754, uint32_t(2)); }); set(x_118230, NM(26), t288755, SITE(194887)); t288755; });
Value all6_118232 = get(({ const Value t288756 = x_118230; ({ const Value t288757[] = {text2_118231}; invoke(t288756, NM(28), SITE(194888), t288757, uint32_t(1)); }); }), NM(29), SITE(194889));
if (less(all6_118232, Value(118.0), 0)) {
return Value(128.0);
}
Value w_118233 = ({ const Value t288758 = text2_118231; ({ const Value t288759[] = {TX(67)}; invoke(t288758, NM(20), SITE(194890), t288759, uint32_t(1)); }); });
double best2_118234 = 1000000000.0;
{ double i_118235 = 1.0;
for (; ({ double t288761 = i_118235; less(Value(t288761), lengthOf(w_118233, SITE(194891)), 0); }); (i_118235 = (i_118235 + 1.0))) {
(void)(best2_118234 = ({ double t288775 = best2_118234; Jmin(t288775, ({ Value t288774 = get(({ const Value t288762 = x_118230; ({ const Value t288763[] = {({ const Value t288766 = ({ const Value t288764 = w_118233; ({ const Value t288765[] = {Value(0.0), Value(i_118235)}; invoke(t288764, NM(74), SITE(194892), t288765, uint32_t(2)); }); }); ({ const Value t288767[] = {TX(67)}; invoke(t288766, NM(17), SITE(194893), t288767, uint32_t(1)); }); })}; invoke(t288762, NM(28), SITE(194894), t288763, uint32_t(1)); }); }), NM(29), SITE(194895)); Jmax(num(t288774), num(get(({ const Value t288768 = x_118230; ({ const Value t288769[] = {({ const Value t288772 = ({ const Value t288770 = w_118233; ({ const Value t288771[] = {Value(i_118235)}; invoke(t288770, NM(74), SITE(194896), t288771, uint32_t(1)); }); }); ({ const Value t288773[] = {TX(67)}; invoke(t288772, NM(17), SITE(194897), t288773, uint32_t(1)); }); })}; invoke(t288768, NM(28), SITE(194898), t288769, uint32_t(1)); }); }), NM(29), SITE(194899)))); })); }));
} }
return Value((best2_118234 + 1.0));
}
// function 183756
Value w22013(const Call& c) { (void)c;   const Value G22_118398 = c.fn->held_()[0]; const double up6_118406 = num(c.fn->held_()[1]);  Value p2_118453 = c[0]; 
return ({ const Value t289789 = p2_118453; ({ const Value t289790[] = {get(G22_118398, NM(2134), SITE(195908)), Value(0.0), Value(function(w22014, "", 1, {Value(up6_118406), G22_118398}, 2))}; invoke(t289789, NM(664), SITE(195909), t289790, uint32_t(3)); }); });
}
// person 183856
Value w22026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118503 = c[0]; Value m3_118504 = c[1]; Value s2_118505 = c[2]; 
Value V5_118506 = get(self, NM(789), SITE(196016)); double y_118507 = ({ double t289873 = ({ Value t289871 = get(V5_118506, NM(8), SITE(196017)); (num(t289871) - ({ Value t289870 = ({ const Value t289869 = get(m3_118504, NM(8), SITE(196018)); truthy(t289869) ? t289869 : Value(0.0); }); (num(t289870) * num(get(V5_118506, NM(152), SITE(196019)))); })); }); (t289873 - (truthy(get(m3_118504, NM(493), SITE(196022))) ? ({ double t289872 = (equal(get(self, NM(673), SITE(196020)), TX(3160)) ? 0.13 : 0.2); (t289872 * num(get(V5_118506, NM(152), SITE(196021)))); }) : 0.0)); }); Value a2_118508 = ({ const Value t289874 = V5_118506; ({ const Value t289875[] = {get(m3_118504, NM(7), SITE(196023))}; invoke(t289874, NM(477), SITE(196024), t289875, uint32_t(1)); }); }); Value L5_118509 = ({ const Value t289878 = ({ Value t289877 = G.LOOKS6_6282; element(t289877, ({ const Value t289876 = get(m3_118504, NM(256), SITE(196025)); truthy(t289876) ? t289876 : get(m3_118504, NM(425), SITE(196026)); })); }); truthy(t289878) ? t289878 : get(G.LOOKS6_6282, NM(1119), SITE(196027)); });
(void)({ double t289879 = (0.3 * num(get(V5_118506, NM(152), SITE(196028)))); double t289880 = Jmax(2.0, (0.055 * num(get(V5_118506, NM(152), SITE(196029))))); f2028(x_118503, a2_118508, Value(y_118507), Value(t289879), Value(t289880), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_118510 = ({ Obj* t289881 = object(4); copyInto(t289881, L5_118509); copyInto(t289881, m3_118504); t289881->put(NM(152), ({ const Value t289882 = get(L5_118509, NM(152), SITE(196030)); truthy(t289882) ? t289882 : Value(1.0); })); t289881->put(NM(502), get(self, NM(174), SITE(196031))); Value{t289881}; });
if (truthy(({ const bool t289885 = ({ Value t289883 = get(o_118510, NM(496), SITE(196032)); !equal(t289883, ({ 0.0; undefined; })); }); !t289885 ? Value(t289885) : ({ const Value t289884 = get(o_118510, NM(84), SITE(196033)); truthy(t289884) ? t289884 : get(o_118510, NM(876), SITE(196034)); }); }))) {
(void)({ const double t289886 = 1.0; set(o_118510, NM(400), Value(t289886), SITE(196035)); t289886; });
}
(void)eraseName(o_118510, NM(7));
(void)eraseName(o_118510, NM(8));
(void)f931(x_118503, a2_118508, Value(y_118507), get(V5_118506, NM(152), SITE(196036)), o_118510);
if (truthy(({ const Value t289892 = ({ const Value t289890 = ({ Value t289888; t289888 = ({ const Value t289889 = get(self, NM(2343), SITE(196037)); if (t289889.none()) goto L289887; get(t289889, NM(2169), SITE(196038)); }); L289887: t289888; }); !truthy(t289890) ? t289890 : Value(equal(get(m3_118504, NM(84), SITE(196039)), TX(178))); }); !truthy(t289892) ? t289892 : Value((({ Value t289891 = get(V5_118506, NM(152), SITE(196040)); (num(t289891) * num(get(G.Pen2_2405, NM(493), SITE(196041)))); }) > 30.0)); }))) {
{
Value d_118511 = ({ const Value t289893 = get(m3_118504, NM(370), SITE(196042)); truthy(t289893) ? t289893 : Value(1.0); });
(void)({ const Value t289895 = ({ const Value t289894[] = {x_118503, get(V5_118506, NM(152), SITE(196043))}; construct(G.Pen2_2405, t289894, uint32_t(2)); }); ({ const Value t289896[] = {add(a2_118508, Value(({ double t289897 = (num(d_118511) * 0.33); (t289897 * num(get(V5_118506, NM(152), SITE(196044)))); }))), Value((y_118507 - ({ double t289899 = (({ Value t289898 = get(m3_118504, NM(496), SITE(196045)); equal(t289898, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t289899 * num(get(V5_118506, NM(152), SITE(196046)))); }))), Value(function(w22027, "", 1, {self}, 2))}; invoke(t289895, NM(81), SITE(196047), t289896, uint32_t(3)); }); });
}
}
return undefined;
}
// job 184025
Value w22070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_118603 = c[0]; Value was_118604 = c[1]; Value next3_118605 = c[2]; 
Value gone2_118606 = ({ const Value t290179 = get(was_118604, NM(1508), SITE(196318)); ({ const Value t290180[] = {Value(function(w22071, "", 1, {next3_118605}, 2))}; invoke(t290179, NM(208), SITE(196319), t290180, uint32_t(1)); }); }); Value m3_118607 = get(get(self, NM(636), SITE(196320)), NM(2841), SITE(196321));
if (truthy(({ const Value t290181 = gone2_118606; !truthy(t290181) ? t290181 : Value(!truthy(get(m3_118607, NM(177), SITE(196322)))); }))) {
{
(void)({ const Value t290183 = made(SHAPE(1199), {get(gone2_118606, NM(495), SITE(196323)), ({ const Value t290182[] = {gone2_118606}; call(G.coatOf2_5799, undefined, t290182, uint32_t(1)); })}); set(m3_118607, NM(177), t290183, SITE(196324)); t290183; });
(void)({ const Value t290184 = get(self, NM(636), SITE(196325)); invoke(t290184, NM(35), SITE(196326), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t290191 = ({ const Value t290186 = ({ const bool t290185 = equal(element(a2_118603, 0.0), TX(2612)); !t290185 ? Value(t290185) : get(was_118604, NM(2207), SITE(196327)); }); !truthy(t290186) ? t290186 : Value(!truthy(get(get(was_118604, NM(2207), SITE(196328)), NM(695), SITE(196329)))); }); !truthy(t290191) ? t290191 : ({ Value t290188; t290188 = ({ const Value t290189 = get(get(was_118604, NM(2207), SITE(196330)), NM(2089), SITE(196331)); if (t290189.none()) goto L290187; ({ const Value t290190[] = {Value(function(w22073, "", 1, {}, 2))}; invoke(t290189, NM(73), SITE(196332), t290190, uint32_t(1)); }); }); L290187: t290188; }); }))) {
{
(void)({ const Value t290192 = (truthy(get(get(was_118604, NM(2207), SITE(196339)), NM(2251), SITE(196340))) ? TX(17330) : (truthy(get(get(was_118604, NM(2207), SITE(196337)), NM(2220), SITE(196338))) ? glue({get(get(was_118604, NM(2207), SITE(196333)), NM(2220), SITE(196334)), TX(17331), (less(get(get(was_118604, NM(2207), SITE(196335)), NM(2220), SITE(196336)), Value(1.0), 1) ? TX(12981) : TX(2))}) : TX(17332))); set(m3_118607, NM(1286), t290192, SITE(196341)); t290192; });
(void)({ const Value t290193 = get(self, NM(636), SITE(196342)); invoke(t290193, NM(35), SITE(196343), nullptr, uint32_t(0)); });
}
}
Value own9_118608 = ({ const Value t290194 = self; ({ const Value t290195[] = {a2_118603, was_118604, next3_118605}; invoke(t290194, NM(1996), SITE(196344), t290195, uint32_t(3)); }); });
if (!equal(own9_118608, ({ 0.0; undefined; }))) {
return own9_118608;
}
Value id_118609 = (equal(element(a2_118603, 0.0), TX(2784)) ? element(a2_118603, 2.0) : element(a2_118603, 1.0)); Value b_118610 = ({ const Value t290196 = get(was_118604, NM(1508), SITE(196345)); ({ const Value t290197[] = {Value(function(w22074, "", 1, {id_118609}, 2))}; invoke(t290196, NM(208), SITE(196346), t290197, uint32_t(1)); }); }); Value c2_118611 = ({ const Value t290198 = get(next3_118605, NM(1508), SITE(196347)); ({ const Value t290199[] = {Value(function(w22075, "", 1, {id_118609}, 2))}; invoke(t290198, NM(208), SITE(196348), t290199, uint32_t(1)); }); }); Value spare4_118612 = ({ const bool t290203 = equal(element(a2_118603, 0.0), TX(3139)); !t290203 ? Value(t290203) : ({ Value t290201; t290201 = ({ const Value t290202 = b_118610; if (t290202.none()) goto L290200; get(t290202, NM(2133), SITE(196349)); }); L290200: t290201; }); }); Value act5_118613 = (truthy(spare4_118612) ? f6647(listed({TX(1076), id_118609, get(get(b_118610, NM(2133), SITE(196350)), NM(478), SITE(196351))})) : f6647(a2_118603));
if ((!truthy(act5_118613) || !truthy(c2_118611))) {
return null;
}
Value who3_118614 = (truthy(spare4_118612) ? TX(3154) : ({ const Value t290205 = ({ const Value t290204[] = {a2_118603}; call(G.whoFor_6272, undefined, t290204, uint32_t(1)); }); truthy(t290205) ? t290205 : null; })); Value room9_118615 = ({ const Value t290206 = self; ({ const Value t290207[] = {who3_118614}; invoke(t290206, NM(81), SITE(196352), t290207, uint32_t(1)); }); });
return ({ const Value t290208 = self; ({ const Value t290209[] = {next3_118605, id_118609, room9_118615, act5_118613, made(SHAPE(3033), {(equal(element(a2_118603, 0.0), TX(2784)) ? element(a2_118603, 1.0) : element(a2_118603, 2.0)), (equal(element(a2_118603, 0.0), TX(1213)) ? ({ const Value t290210[] = {b_118610}; call(G.coatOf2_5799, undefined, t290210, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_118603, 0.0), TX(4838)) ? Value(num(element(a2_118603, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_118614, TX(3154)) && !equal(({ const Value t290211[] = {room9_118615}; call(G.HOST_6326, undefined, t290211, uint32_t(1)); }), who3_118614)) ? who3_118614 : null), Value((equal(who3_118614, TX(3158)) && ({ Value t290214 = ({ const Value t290212[] = {c2_118611}; call(G.loose2_6332, undefined, t290212, uint32_t(1)); }); less(t290214, ({ const Value t290213[] = {b_118610}; call(G.loose2_6332, undefined, t290213, uint32_t(1)); }), 1); }))), Value(function(w22076, "engine", 1, {next3_118605, c2_118611, self}, 2))})}; invoke(t290208, NM(1103), SITE(196353), t290209, uint32_t(5)); }); });
}
// at 184630
Value w22165(const Call& c) { (void)c;   const Value was_118862 = c.fn->held_()[0]; const Value own9_118861 = c.fn->held_()[1];  Value t_118863 = c[0]; 
Value r4_118864 = ({ const Value t290700[] = {t_118863}; call(was_118862, undefined, t290700, uint32_t(1)); });
(void)({ const Value t290704 = ({ const Value t290702 = ({ const Value t290701 = get(r4_118864, NM(2413), SITE(196752)); truthy(t290701) ? t290701 : Value(array()); }); ({ const Value t290703[] = {Value(function(w22166, "", 1, {own9_118861}, 2))}; invoke(t290702, NM(16), SITE(196753), t290703, uint32_t(1)); }); }); set(r4_118864, NM(2413), t290704, SITE(196754)); t290704; });
return r4_118864;
}
// wall 185975
Value w22354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292601 = self; needObject(t292601); Value L5_119547 = get(t292601, NM(207), SITE(198117)); Value w_119548 = get(t292601, NM(4), SITE(198118)); Value pd_119549 = get(t292601, NM(4184), SITE(198119)); double s2_119550 = ({ double t292602 = (1700.0 / (num(w_119548) * num(pd_119549))); Jmin(t292602, num((truthy(get(self, NM(433), SITE(198121))) ? Value(1.0) : get(L5_119547, NM(2), SITE(198120))))); }); Value c2_119551 = ({ const Value t292603 = self; ({ const Value t292604[] = {Value(((num(w_119548) * num(pd_119549)) * s2_119550)), Value(((num(get(L5_119547, NM(790), SITE(198122))) * num(pd_119549)) * s2_119550))}; invoke(t292603, NM(1618), SITE(198123), t292604, uint32_t(2)); }); }); Value x_119552 = ({ const Value t292605 = c2_119551; ({ const Value t292606[] = {TX(20)}; invoke(t292605, NM(43), SITE(198124), t292606, uint32_t(1)); }); }); Value P15_119553 = get(L5_119547, NM(2939), SITE(198125)); Value R6_119554 = ({ const Value t292607[] = {Value(5.0)}; call(G.rng8_6455, undefined, t292607, uint32_t(1)); }); Value r4_119555 = get(L5_119547, NM(673), SITE(198126));
(void)({ const Value t292608 = x_119552; ({ const Value t292609[] = {Value((num(pd_119549) * s2_119550)), Value((num(pd_119549) * s2_119550))}; invoke(t292608, NM(188), SITE(198127), t292609, uint32_t(2)); }); });
(void)({ const Value t292610 = TX(17606); set(x_119552, NM(27), t292610, SITE(198128)); t292610; });
(void)({ const Value t292611 = x_119552; ({ const Value t292612[] = {Value(0.0), Value(0.0), w_119548, get(L5_119547, NM(790), SITE(198129))}; invoke(t292611, NM(46), SITE(198130), t292612, uint32_t(4)); }); });
{ double a2_119565 = 0.0;
for (; less(Value(a2_119565), w_119548, 0); (void)(a2_119565 = ({ double t292613 = a2_119565; (t292613 + (num(r4_119555) * 0.11)); }))) {
{
(void)({ const Value t292615 = TX(17607); set(x_119552, NM(27), t292615, SITE(198131)); t292615; });
(void)({ const Value t292616 = x_119552; ({ const Value t292617[] = {Value(a2_119565), Value(0.0), Value((num(r4_119555) * 0.05)), get(L5_119547, NM(790), SITE(198132))}; invoke(t292616, NM(46), SITE(198133), t292617, uint32_t(4)); }); });
}
} }
{ double i_119566 = 0.0;
for (; ({ double t292619 = i_119566; (t292619 < ((num(w_119548) * num(get(L5_119547, NM(790), SITE(198134)))) / 900.0)); }); (i_119566 = (i_119566 + 1.0))) {
{
(void)({ const Value t292620 = (less(call(R6_119554, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17608) : TX(17609)); set(x_119552, NM(27), t292620, SITE(198135)); t292620; });
(void)({ const Value t292621 = x_119552; ({ const Value t292622[] = {Value((num(call(R6_119554, undefined, nullptr, uint32_t(0))) * num(w_119548))), Value(({ Value t292623 = call(R6_119554, undefined, nullptr, uint32_t(0)); (num(t292623) * num(get(L5_119547, NM(790), SITE(198136)))); })), Value((2.0 + (5.0 * num(call(R6_119554, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t292621, NM(46), SITE(198137), t292622, uint32_t(4)); }); });
}
} }
double q2_119556 = (num(r4_119555) * 0.1); Value y02_119557 = ({ Value t292625 = ({ Value t292624 = get(P15_119553, NM(8), SITE(198138)); add(t292624, get(P15_119553, NM(140), SITE(198139))); }); add(t292625, Value((num(r4_119555) * 0.07))); });
(void)({ const Value t292626 = TX(17610); set(x_119552, NM(27), t292626, SITE(198140)); t292626; });
(void)({ const Value t292627 = x_119552; ({ const Value t292628[] = {Value(0.0), y02_119557, w_119548, Value((num(get(L5_119547, NM(790), SITE(198141))) - num(y02_119557)))}; invoke(t292627, NM(46), SITE(198142), t292628, uint32_t(4)); }); });
{ Value y2_119567 = y02_119557; double n3_119568 = 0.0;
for (; ({ Value t292630 = y2_119567; less(t292630, get(L5_119547, NM(790), SITE(198143)), 0); }); (void)(y2_119567 = add(y2_119567, Value(q2_119556))), (n3_119568 = (n3_119568 + 1.0))) {
{ double a2_119569 = (-Jmod((num(w_119548) / 2.0), q2_119556));
for (; less(Value(a2_119569), w_119548, 0); (void)(a2_119569 = (a2_119569 + q2_119556))) {
{
(void)({ const Value t292634 = glue({TX(218), (less(call(R6_119554, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17611) : TX(17612)), TX(1), ({ const Value t292632 = Value((0.12 * num(call(R6_119554, undefined, nullptr, uint32_t(0))))); ({ const Value t292633[] = {Value(3.0)}; invoke(t292632, NM(437), SITE(198144), t292633, uint32_t(1)); }); }), TX(22)}); set(x_119552, NM(27), t292634, SITE(198145)); t292634; });
(void)({ const Value t292635 = x_119552; ({ const Value t292636[] = {Value(a2_119569), y2_119567, Value(q2_119556), Value(q2_119556)}; invoke(t292635, NM(46), SITE(198146), t292636, uint32_t(4)); }); });
(void)({ const Value t292637 = TX(17613); set(x_119552, NM(289), t292637, SITE(198147)); t292637; });
(void)({ const double t292638 = 1.0; set(x_119552, NM(290), Value(t292638), SITE(198148)); t292638; });
(void)({ const Value t292639 = x_119552; ({ const Value t292640[] = {Value(a2_119569), y2_119567, Value(q2_119556), Value(q2_119556)}; invoke(t292639, NM(637), SITE(198149), t292640, uint32_t(4)); }); });
if (!truthy(n3_119568)) {
{
(void)({ const Value t292641 = TX(4448); set(x_119552, NM(27), t292641, SITE(198150)); t292641; });
(void)({ const Value t292642 = x_119552; ({ const Value t292643[] = {Value((a2_119569 + 1.0)), y2_119567, Value((q2_119556 - 2.0)), Value((num(r4_119555) * 0.022))}; invoke(t292642, NM(46), SITE(198151), t292643, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_119558 = (num(r4_119555) * 0.062); double g_119559 = (num(r4_119555) * 0.045);
(void)({ const Value t292644 = TX(17116); set(x_119552, NM(27), t292644, SITE(198152)); t292644; });
(void)({ const Value t292645 = x_119552; ({ const Value t292646[] = {Value((((num(get(P15_119553, NM(7), SITE(198153))) - f3_119558) - g_119559) + 3.0)), Value((((num(get(P15_119553, NM(8), SITE(198154))) - f3_119558) - g_119559) + 4.0)), add(get(P15_119553, NM(4), SITE(198155)), Value((2.0 * (f3_119558 + g_119559)))), add(get(P15_119553, NM(140), SITE(198156)), Value((2.0 * (f3_119558 + g_119559))))}; invoke(t292645, NM(46), SITE(198157), t292646, uint32_t(4)); }); });
(void)({ double t292647 = ((num(get(P15_119553, NM(7), SITE(198158))) - f3_119558) - g_119559); double t292648 = ((num(get(P15_119553, NM(8), SITE(198159))) - f3_119558) - g_119559); Value t292649 = add(get(P15_119553, NM(4), SITE(198160)), Value((2.0 * (f3_119558 + g_119559)))); f22355(Value(t292647), Value(t292648), t292649, add(add(add(get(P15_119553, NM(140), SITE(198161)), Value(f3_119558)), Value(g_119559)), Value(g_119559)), TX(17614), x_119552); });
(void)({ double t292650 = (num(get(P15_119553, NM(7), SITE(198162))) - g_119559); double t292651 = (num(get(P15_119553, NM(8), SITE(198163))) - g_119559); Value t292652 = add(get(P15_119553, NM(4), SITE(198164)), Value((2.0 * g_119559))); f22355(Value(t292650), Value(t292651), t292652, add(get(P15_119553, NM(140), SITE(198165)), Value((2.0 * g_119559))), TX(17615), x_119552); });
(void)({ const Value t292653 = TX(17616); set(x_119552, NM(27), t292653, SITE(198166)); t292653; });
(void)({ const Value t292654 = x_119552; ({ const Value t292655[] = {Value((num(get(P15_119553, NM(7), SITE(198167))) - g_119559)), Value((num(get(P15_119553, NM(8), SITE(198168))) - g_119559)), add(get(P15_119553, NM(4), SITE(198169)), Value((2.0 * g_119559))), Value((g_119559 * 0.35))}; invoke(t292654, NM(46), SITE(198170), t292655, uint32_t(4)); }); });
(void)({ Value t292658 = add(({ Value t292656 = get(P15_119553, NM(7), SITE(198171)); add(t292656, get(P15_119553, NM(4), SITE(198172))); }), Value((g_119559 * 0.22))); Value t292659 = ({ Value t292657 = get(P15_119553, NM(8), SITE(198173)); add(t292657, Value((num(get(P15_119553, NM(140), SITE(198174))) * 0.46))); }); f22355(t292658, t292659, Value((g_119559 * 0.5)), Value((num(r4_119555) * 0.05)), TX(17553), x_119552); });
(void)({ const Value t292660 = x_119552; invoke(t292660, NM(119), SITE(198175), nullptr, uint32_t(0)); });
(void)({ const Value t292661 = x_119552; ({ const Value t292662[] = {add(({ Value t292663 = get(P15_119553, NM(7), SITE(198176)); add(t292663, get(P15_119553, NM(4), SITE(198177))); }), Value((g_119559 * 0.3))), ({ Value t292665 = ({ Value t292664 = get(P15_119553, NM(8), SITE(198178)); add(t292664, Value((num(get(P15_119553, NM(140), SITE(198179))) * 0.46))); }); add(t292665, Value((num(r4_119555) * 0.01))); }), Value((g_119559 * 0.34)), Value((num(r4_119555) * 0.13)), Value(2.0)}; invoke(t292661, NM(1626), SITE(198180), t292662, uint32_t(5)); }); });
(void)({ const Value t292666 = TX(432); set(x_119552, NM(27), t292666, SITE(198181)); t292666; });
(void)({ const Value t292667 = x_119552; invoke(t292667, NM(204), SITE(198182), nullptr, uint32_t(0)); });
(void)({ const Value t292668 = x_119552; invoke(t292668, NM(291), SITE(198183), nullptr, uint32_t(0)); });
(void)({ double t292672 = ({ double t292669 = ((num(get(P15_119553, NM(7), SITE(198184))) - f3_119558) - g_119559); (t292669 - (num(r4_119555) * 0.05)); }); Value t292673 = add(({ Value t292670 = get(P15_119553, NM(8), SITE(198185)); add(t292670, get(P15_119553, NM(140), SITE(198186))); }), Value(g_119559)); Value t292674 = ({ Value t292671 = add(get(P15_119553, NM(4), SITE(198187)), Value((2.0 * (f3_119558 + g_119559)))); add(t292671, Value((num(r4_119555) * 0.1))); }); f22355(Value(t292672), t292673, t292674, Value((num(r4_119555) * 0.05)), TX(17617), x_119552); });
(void)({ const Value t292675 = TX(17618); set(x_119552, NM(27), t292675, SITE(198188)); t292675; });
(void)({ const Value t292676 = x_119552; ({ const Value t292677[] = {Value(({ double t292678 = ((num(get(P15_119553, NM(7), SITE(198189))) - f3_119558) - g_119559); (t292678 - (num(r4_119555) * 0.05)); })), ({ Value t292680 = add(({ Value t292679 = get(P15_119553, NM(8), SITE(198190)); add(t292679, get(P15_119553, NM(140), SITE(198191))); }), Value(g_119559)); add(t292680, Value((num(r4_119555) * 0.05))); }), ({ Value t292681 = add(get(P15_119553, NM(4), SITE(198192)), Value((2.0 * (f3_119558 + g_119559)))); add(t292681, Value((num(r4_119555) * 0.1))); }), Value((num(r4_119555) * 0.02))}; invoke(t292676, NM(46), SITE(198193), t292677, uint32_t(4)); }); });
Value m3_119561 = ({ const Value t292682 = self; ({ const Value t292683[] = {Value((num(w_119548) / 4.0)), Value((num(get(L5_119547, NM(790), SITE(198194))) / 4.0))}; invoke(t292682, NM(1618), SITE(198195), t292683, uint32_t(2)); }); }); Value y_119562 = ({ const Value t292684 = m3_119561; ({ const Value t292685[] = {TX(20)}; invoke(t292684, NM(43), SITE(198196), t292685, uint32_t(1)); }); });
(void)({ const Value t292686 = y_119562; ({ const Value t292687[] = {Value(0.25), Value(0.25)}; invoke(t292686, NM(188), SITE(198197), t292687, uint32_t(2)); }); });
(void)({ const Value t292688 = TX(17619); set(y_119562, NM(27), t292688, SITE(198198)); t292688; });
(void)({ const Value t292689 = y_119562; ({ const Value t292690[] = {Value(0.0), Value(0.0), w_119548, get(L5_119547, NM(790), SITE(198199))}; invoke(t292689, NM(46), SITE(198200), t292690, uint32_t(4)); }); });
(void)({ const Value t292691 = TX(742); set(y_119562, NM(517), t292691, SITE(198201)); t292691; });
Value lx2_119563 = get(get(L5_119547, NM(133), SITE(198202)), NM(7), SITE(198203)); double D11_119564 = Jmax(num(w_119548), num(get(L5_119547, NM(790), SITE(198204))));
(void)({ Value t292692 = add(get(L5_119547, NM(790), SITE(198205)), Value((D11_119564 * 0.04))); f2028(y_119562, lx2_119563, t292692, Value((D11_119564 * 0.62)), Value((D11_119564 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t292694 = ({ Value t292693 = get(get(L5_119547, NM(133), SITE(198206)), NM(8), SITE(198207)); add(t292693, get(get(L5_119547, NM(133), SITE(198208)), NM(61), SITE(198209))); }); f2028(y_119562, lx2_119563, t292694, Value((D11_119564 * 0.3)), Value((D11_119564 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t292697 = ({ Value t292695 = get(get(L5_119547, NM(438), SITE(198210)), NM(7), SITE(198211)); add(t292695, Value((num(get(get(L5_119547, NM(438), SITE(198212)), NM(4), SITE(198213))) / 2.0))); }); Value t292698 = ({ Value t292696 = get(get(L5_119547, NM(438), SITE(198214)), NM(8), SITE(198215)); add(t292696, Value((num(get(get(L5_119547, NM(438), SITE(198216)), NM(4), SITE(198217))) * 0.7))); }); double t292699 = (num(get(get(L5_119547, NM(438), SITE(198218)), NM(4), SITE(198219))) * 1.3); double t292700 = (num(get(get(L5_119547, NM(438), SITE(198220)), NM(4), SITE(198221))) * 1.5); f2028(y_119562, t292697, t292698, Value(t292699), Value(t292700), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t292701 = TX(2067); set(x_119552, NM(517), t292701, SITE(198222)); t292701; });
(void)({ const Value t292702 = x_119552; ({ const Value t292703[] = {m3_119561, Value(1.0), Value(1.0), Value((num(get(m3_119561, NM(29), SITE(198223))) - 2.0)), Value((num(get(m3_119561, NM(42), SITE(198224))) - 2.0)), Value(0.0), Value(0.0), w_119548, get(L5_119547, NM(790), SITE(198225))}; invoke(t292702, NM(47), SITE(198226), t292703, uint32_t(9)); }); });
(void)({ const Value t292704 = TX(524); set(x_119552, NM(517), t292704, SITE(198227)); t292704; });
(void)({ const Value t292705 = x_119552; ({ const Value t292706[] = {get(P15_119553, NM(7), SITE(198228)), get(P15_119553, NM(8), SITE(198229)), get(P15_119553, NM(4), SITE(198230)), get(P15_119553, NM(140), SITE(198231))}; invoke(t292705, NM(1927), SITE(198232), t292706, uint32_t(4)); }); });
return made(SHAPE(1033), {c2_119551});
}
// spot 186354
Value w22380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119779 = c[0]; Value u_119780 = c[1]; Value v_119781 = c[2]; Value z_119782 = c[3]; 
const Value t293233 = self; needObject(t293233); Value L5_119783 = get(t293233, NM(207), SITE(198705)); Value k_119784 = get(L5_119783, NM(152), SITE(198706)); Value cx_119785 = element(get(L5_119783, NM(331), SITE(198707)), n3_119779); double sh4_119786 = ({ double t293237 = ({ double t293236 = ({ double t293234 = G.F5_6452; (t293234 * ((num(get(self, NM(4), SITE(198708))) / 2.0) - num(cx_119785))); }); (t293236 / Jmax(60.0, ({ Value t293235 = get(L5_119783, NM(330), SITE(198709)); (num(t293235) - num(get(L5_119783, NM(2690), SITE(198710)))); }))); }); (t293237 * num(get(L5_119783, NM(245), SITE(198711)))); });
return listed({add(cx_119785, Value((num(k_119784) * num(add(u_119780, Value((sh4_119786 * num(v_119781)))))))), Value(({ double t293240 = ({ Value t293238 = get(L5_119783, NM(330), SITE(198712)); (num(t293238) - ((num(k_119784) * G.F5_6452) * num(v_119781))); }); (t293240 - ({ double t293239 = (num(z_119782) * num(k_119784)); (t293239 * G.UP2_6453); })); }))});
}
// notes 186422
Value w22393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_119829 = equal(get(self, NM(220), SITE(198781)), TX(3343)); Value t_119830 = (on14_119829 ? get(self, NM(174), SITE(198782)) : Value(0.0)); double FLY2_119833 = 0.36; Value L5_119834 = get(self, NM(207), SITE(198783));
double out10_119835 = 0.0; double down5_119836 = 0.0;
if (on14_119829) {
{ double i_119851 = 0.0;
for (; (i_119851 < 50.0); (i_119851 = (i_119851 + 1.0))) {
{
if (less(t_119830, Value((num(f22395(i_119851)) - FLY2_119833)), 1)) {
(out10_119835 = (out10_119835 + 1.0));
}
if (less(t_119830, f22395(i_119851), 1)) {
(down5_119836 = (down5_119836 + 1.0));
}
}
} }
}
double full_119837 = (1.0 - ((out10_119835 / 50.0) * 0.86));
Value heap5_119839 = Value(function(w22397, "heap5", 2, {L5_119834, self}, 2));
{ double s2_119863 = 0.0;
for (; (s2_119863 < 5.0); (s2_119863 = (s2_119863 + 1.0))) {
{
Value m3_119864 = ({ const Value t293359[] = {Value(({ double t293360 = down5_119836; (t293360 - (s2_119863 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp58_6448, undefined, t293359, uint32_t(3)); });
if (truthy(m3_119864)) {
(void)({ const Value t293361[] = {Value(s2_119863), m3_119864}; call(heap5_119839, undefined, t293361, uint32_t(2)); });
}
}
} }
double th2_119840 = (0.003 + (0.021 * full_119837)); double w_119841 = 0.162; double h4_119842 = 0.108; double rot_119843 = 0.05;
(void)({ const Value t293362 = self; ({ const Value t293363[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t293362, NM(4439), SITE(198784), t293363, uint32_t(6)); }); });
Value face7_119844 = Value(function(w22400, "face7", 2, {Value(w_119841), Value(h4_119842), Value(rot_119843), self}, 2));
{ double z_119870 = 0.0;
for (; (z_119870 < th2_119840); (void)(z_119870 = (z_119870 + 0.0022))) {
(void)({ const Value t293365[] = {Value(z_119870), ((z_119870 < 0.001) ? TX(17688) : TX(17689)), ((z_119870 < 0.001) ? Value(1.0) : TX(17690))}; call(face7_119844, undefined, t293365, uint32_t(3)); });
} }
double mouth2_119845 = (num(({ const Value t293366[] = {t_119830, Value(0.25), Value(0.5)}; call(G.st4_6451, undefined, t293366, uint32_t(3)); })) * (on14_119829 ? 1.0 : 0.0));
if (((mouth2_119845 > 0.01) && (out10_119835 < 50.0))) {
(void)({ const Value t293367 = self; ({ const Value t293368[] = {Value(1.0), Value((th2_119840 * 0.6)), Value(function(w22403, "", 1, {Value(h4_119842), Value(mouth2_119845), Value(rot_119843), self}, 2))}; invoke(t293367, NM(1301), SITE(198785), t293368, uint32_t(3)); }); });
}
(void)({ const Value t293369[] = {Value(th2_119840), TX(17691)}; call(face7_119844, undefined, t293369, uint32_t(2)); });
(void)({ const Value t293370 = self; ({ const Value t293371[] = {Value(1.0), Value(th2_119840), Value(function(w22406, "", 1, {Value(w_119841), Value(h4_119842), Value(mouth2_119845), Value(rot_119843)}, 2))}; invoke(t293370, NM(1301), SITE(198786), t293371, uint32_t(3)); }); });
Value b_119846 = (on14_119829 ? ({ const Value t293372[] = {t_119830, Value(0.06), Value(0.3)}; call(G.st4_6451, undefined, t293372, uint32_t(3)); }) : Value(0.0));
if (less(b_119846, Value(1.0), 0)) {
{ Box* z_119876 = box(Value(0.0));
for (bool t293373 = false;; t293373 = true) { if (t293373) { z_119876 = box(z_119876->v); (void)(z_119876->v = add(z_119876->v, Value(0.004)));
 } if (!less(z_119876->v, Value((th2_119840 + 0.001)), 2)) break;
(void)({ const Value t293374 = self; ({ const Value t293375[] = {Value(1.0), z_119876->v, Value(function(w22408, "", 1, {b_119846, Value(h4_119842), Value(reinterpret_cast<uint64_t>(z_119876), 0), Value(th2_119840), Value(rot_119843)}, 2))}; invoke(t293374, NM(1301), SITE(198787), t293375, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t293376 = self; ({ const Value t293377[] = {Value(1.0), Value(0.001), Value(function(w22410, "", 1, {Value(w_119841)}, 2))}; invoke(t293376, NM(1301), SITE(198788), t293377, uint32_t(3)); }); });
}
if (on14_119829) {
{ Box* i_119881 = box(Value(0.0));
for (bool t293378 = false;; t293378 = true) { if (t293378) { i_119881 = box(i_119881->v); (i_119881->v = Value((num(i_119881->v) + 1.0)));
 } if (!less(i_119881->v, Value(50.0), 0)) break;
{
double u_119882 = (((num(t_119830) - num(f22395(num(i_119881->v)))) + FLY2_119833) / FLY2_119833);
if (((u_119882 <= 0.0) || (u_119882 >= 1.0))) {
continue;
}
double s2_119883 = double(i32((num(i_119881->v) / 10.0)) | i32(0.0)); const Value t293381 = listOf(({ const Value t293379 = self; ({ const Value t293380[] = {Value(s2_119883)}; invoke(t293379, NM(1803), SITE(198789), t293380, uint32_t(1)); }); })); Value X_119884 = element(t293381, 0.0); Value Y_119885 = element(t293381, 1.0); const Value t293382 = listOf(f22396(num(i_119881->v))); Value r4_119886 = element(t293382, 0.0); Value uu_119887 = element(t293382, 1.0); Value vv_119888 = element(t293382, 2.0); const Value t293385 = listOf(({ const Value t293383 = self; ({ const Value t293384[] = {Value(1.0), Value(0.0), Value(((h4_119842 / 2.0) + 0.02)), Value(0.0)}; invoke(t293383, NM(1044), SITE(198790), t293384, uint32_t(4)); }); })); Value X0_119889 = element(t293385, 0.0); Value Y0_119890 = element(t293385, 1.0); Value e_119891 = ({ const Value t293386[] = {Value(u_119882)}; call(G.ease28_6450, undefined, t293386, uint32_t(1)); }); double z_119892 = (((0.02 * (1.0 - u_119882)) + ((0.3 * u_119882) * (1.0 - u_119882))) + (Jmod(num(i_119881->v), 10.0) * 0.0011));
(void)({ const Value t293387 = self; ({ const Value t293388[] = {listed({({ const Value t293389[] = {X0_119889, X_119884, e_119891}; call(G.mix34_6449, undefined, t293389, uint32_t(3)); }), ({ const Value t293390[] = {Y0_119890, Y_119885, e_119891}; call(G.mix34_6449, undefined, t293390, uint32_t(3)); })}), Value(z_119892), Value(function(w22411, "", 1, {uu_119887, Value(u_119882), vv_119888, r4_119886, Value(reinterpret_cast<uint64_t>(i_119881), 0), self}, 2))}; invoke(t293387, NM(1301), SITE(198791), t293388, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// skip 186663
Value w22442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1132), SITE(198905)))) {
return Value(false);
}
(void)({ Value t293599; t293599 = ({ const Value t293600 = get(get(self, NM(3851), SITE(198906)), NM(1113), SITE(198907)); if (t293600.none()) goto L293598; invoke(t293600, NM(4400), SITE(198908), nullptr, uint32_t(0)); }); L293598: t293599; });
(void)({ const Value t293601 = get(get(self, NM(876), SITE(198909)), NM(101), SITE(198910)); set(self, NM(174), t293601, SITE(198911)); t293601; });
(void)({ const bool t293602 = true; set(self, NM(1390), Value(t293602), SITE(198912)); t293602; });
(void)({ const Value t293603 = self; invoke(t293603, NM(1972), SITE(198913), nullptr, uint32_t(0)); });
return Value(true);
}
// garden 187160
Value w22504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_120204 = std::ceil(({ Value t294297 = element(G.PANE3_6503, 2.0); (num(t294297) * num(get(self, NM(152), SITE(199429)))); })); double h4_120205 = std::ceil(({ Value t294298 = element(G.PANE3_6503, 3.0); (num(t294298) * num(get(self, NM(152), SITE(199430)))); })); double g_120206 = ({ const double t294299 = (w_120204 / G.ACROSS_6504); set(self, NM(127), Value(t294299), SITE(199431)); t294299; }); Value bare6_120208 = ({ const Value t294300 = f22505(w_120204, h4_120205); set(self, NM(294), t294300, SITE(199432)); t294300; }); Value snow2_120209 = ({ const Value t294301 = f22505(w_120204, h4_120205); set(self, NM(561), t294301, SITE(199433)); t294301; }); Value b_120210 = ({ const Value t294302 = get(G.PLACES8_6442, NM(3216), SITE(199434)); ({ const Value t294303[] = {Value(G.ACROSS_6504)}; invoke(t294302, NM(476), SITE(199435), t294303, uint32_t(1)); }); }); Value W9_120212 = TX(17804);
(void)f22506(bare6_120208, Value(function(w22507, "", 1, {b_120210}, 2)), g_120206, w_120204, h4_120205);
if (truthy(get(get(self, NM(550), SITE(199436)), NM(3447), SITE(199437)))) {
{
Value sky3_120217 = ({ const Value t294304 = f22505(w_120204, h4_120205); set(self, NM(149), t294304, SITE(199438)); t294304; }); Value q2_120218 = ({ const Value t294307 = ({ const Value t294305 = bare6_120208; ({ const Value t294306[] = {TX(20)}; invoke(t294305, NM(43), SITE(199439), t294306, uint32_t(1)); }); }); ({ const Value t294308[] = {Value(0.0), Value(0.0), Value(w_120204), Value(h4_120205)}; invoke(t294307, NM(242), SITE(199440), t294308, uint32_t(4)); }); }); Value z_120219 = get(q2_120218, NM(235), SITE(199441)); Value tone3_120220 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_120221 = 0.0;
for (; (j_120221 < h4_120205); (j_120221 = (j_120221 + 1.0))) {
{
Value row9_120222 = Value(array());
{ double i_120226 = 0.0;
for (; (i_120226 < w_120204); (i_120226 = (i_120226 + 1.0))) {
(void)({ const Value t294311 = row9_120222; ({ const Value t294312[] = {Value((({ double t294313 = (j_120221 * w_120204); (t294313 + i_120226); }) * 4.0))}; invoke(t294311, NM(2), SITE(199442), t294312, uint32_t(1)); }); });
} }
Value lum2_120223 = ({ const Value t294316 = ({ const Value t294314 = row9_120222; ({ const Value t294315[] = {Value(function(w22508, "", 1, {z_120219}, 2))}; invoke(t294314, NM(16), SITE(199443), t294315, uint32_t(1)); }); }); ({ const Value t294317[] = {Value(function(w22509, "", 2, {}, 2))}; invoke(t294316, NM(78), SITE(199444), t294317, uint32_t(1)); }); }); Value top3_120224 = element(lum2_120223, double(i32((w_120204 * 0.97)) | i32(0.0))); Value o_120225 = ({ const Value t294318 = row9_120222; ({ const Value t294319[] = {Value(function(w22510, "", 1, {z_120219, top3_120224}, 2))}; invoke(t294318, NM(208), SITE(199445), t294319, uint32_t(1)); }); });
if ((j_120221 < (h4_120205 * 0.5))) {
{ double c2_120231 = 0.0;
for (; (c2_120231 < 3.0); (c2_120231 = (c2_120231 + 1.0))) {
(void)({ double t294322 = c2_120231; ({ const Value t294321 = element(z_120219, add(o_120225, Value(c2_120231))); put(tone3_120220, Value(t294322), t294321); t294321; }); });
} }
}
for (Walk t294323(row9_120222); t294323.next();) { Value o2_120232 = t294323.now();
{
double far8_120233 = ({ double t294328 = ({ double t294326 = std::fabs(({ Value t294324 = element(z_120219, o2_120232); (num(t294324) - num(element(tone3_120220, 0.0))); })); (t294326 + std::fabs(({ Value t294325 = element(z_120219, add(o2_120232, Value(1.0))); (num(t294325) - num(element(tone3_120220, 1.0))); }))); }); (t294328 + std::fabs(({ Value t294327 = element(z_120219, add(o2_120232, Value(2.0))); (num(t294327) - num(element(tone3_120220, 2.0))); }))); });
(void)({ Value t294331 = add(o2_120232, Value(3.0)); ({ const double t294330 = ((j_120221 < (h4_120205 * 0.62)) ? (num(({ const Value t294329[] = {Value(((far8_120233 - 14.0) / 40.0))}; call(G.clamp60_6499, undefined, t294329, uint32_t(1)); })) * 255.0) : 255.0); put(z_120219, t294331, Value(t294330)); t294330; }); });
}
}
}
} }
(void)({ const Value t294334 = ({ const Value t294332 = sky3_120217; ({ const Value t294333[] = {TX(20)}; invoke(t294332, NM(43), SITE(199446), t294333, uint32_t(1)); }); }); ({ const Value t294335[] = {q2_120218, Value(0.0), Value(0.0)}; invoke(t294334, NM(243), SITE(199447), t294335, uint32_t(3)); }); });
}
}
(void)f22506(snow2_120209, Value(function(w22511, "", 1, {W9_120212, b_120210}, 2)), g_120206, w_120204, h4_120205);
return undefined;
}
// function 188653
Value w22740(const Call& c) { Globals& G = *now_; (void)c;   const double H7_120983 = num(c.fn->held_()[0]);  Value p3_120995 = c[0]; 
(void)({ const Value t296312 = p3_120995; ({ const Value t296313[] = {TX(18050), Value(0.078), Value((H7_120983 - 0.05)), Value(0.019), TX(18049)}; invoke(t296312, NM(174), SITE(200295), t296313, uint32_t(5)); }); });
(void)({ const Value t296314 = p3_120995; ({ const Value t296315[] = {Value(0.078), Value(0.245), Value(function(w22741, "", 1, {}, 2)), Value(0.12)}; invoke(t296314, NM(664), SITE(200296), t296315, uint32_t(4)); }); });
(void)({ const Value t296316[] = {p3_120995, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6554, undefined, t296316, uint32_t(5)); });
(void)({ const Value t296317 = p3_120995; ({ const Value t296318[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18051), TX(18052), Value(0.0), Value(0.0025)}; invoke(t296317, NM(61), SITE(200297), t296318, uint32_t(8)); }); });
(void)({ const Value t296319 = p3_120995; ({ const Value t296320[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18053), Value(0.002)}; invoke(t296319, NM(124), SITE(200298), t296320, uint32_t(4)); }); });
(void)({ const Value t296321 = p3_120995; ({ const Value t296322[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18054), Value(0.002)}; invoke(t296321, NM(117), SITE(200299), t296322, uint32_t(3)); }); });
(void)({ const Value t296323 = p3_120995; ({ const Value t296324[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18054), Value(0.002)}; invoke(t296323, NM(117), SITE(200300), t296324, uint32_t(3)); }); });
(void)({ const Value t296325 = p3_120995; ({ const Value t296326[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18051), Value(0.0)}; invoke(t296325, NM(61), SITE(200301), t296326, uint32_t(6)); }); });
(void)({ const Value t296327 = p3_120995; ({ const Value t296328[] = {TX(18055), Value(0.285), Value(0.192), Value(0.026), TX(18056), TX(11), Value(500.0)}; invoke(t296327, NM(174), SITE(200302), t296328, uint32_t(7)); }); });
(void)({ const Value t296329[] = {p3_120995, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6554, undefined, t296329, uint32_t(5)); });
(void)({ const Value t296330 = p3_120995; ({ const Value t296331[] = {TX(18057), Value(0.285), Value((H7_120983 - 0.05)), Value(0.024), TX(18049)}; invoke(t296330, NM(174), SITE(200303), t296331, uint32_t(5)); }); });
(void)({ const Value t296332 = p3_120995; ({ const Value t296333[] = {TX(18058), Value(0.463), Value((H7_120983 - 0.05)), Value(0.019), TX(18049)}; invoke(t296332, NM(174), SITE(200304), t296333, uint32_t(5)); }); });
(void)({ const Value t296334 = p3_120995; ({ const Value t296335[] = {TX(18059), Value(0.0), TX(18060), Value(0.004)}; invoke(t296334, NM(550), SITE(200305), t296335, uint32_t(4)); }); });
{ double i_120998 = 0.0;
for (; (i_120998 < 19.0); (i_120998 = (i_120998 + 1.0))) {
{
(void)({ const Value t296337 = p3_120995; ({ const Value t296338[] = {Value(0.42), Value((0.28 - (i_120998 * 0.0125))), Value(0.03), Value(0.0045), TX(18061), Value(0.0)}; invoke(t296337, NM(61), SITE(200306), t296338, uint32_t(6)); }); });
(void)({ const Value t296339 = p3_120995; ({ const Value t296340[] = {Value(0.462), Value((0.28 - (i_120998 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_120998, 2.0)) ? TX(18062) : TX(18063)), Value(0.0)}; invoke(t296339, NM(61), SITE(200307), t296340, uint32_t(6)); }); });
}
} }
return undefined;
}
// X 188750
Value w22756(const Call& c) { (void)c;   const Value P15_121035 = c.fn->held_()[0]; const Value cx_121032 = c.fn->held_()[1]; const double M7_121028 = num(c.fn->held_()[2]);  Value a2_121036 = c[0]; 
return Value((num(add(Value((num(a2_121036) - num(get(P15_121035, NM(186), SITE(200423))))), cx_121032)) * M7_121028));
}
// function 188758
Value w22758(const Call& c) { (void)c;   const Value E2_121023 = c.fn->held_()[0]; const Value W9_121024 = c.fn->held_()[1]; const double h4_121030 = num(c.fn->held_()[2]);  Value p2_121041 = c[0]; 
return ({ const Value t296444 = E2_121023; ({ const Value t296445[] = {p2_121041, W9_121024, Value(h4_121030)}; invoke(t296444, NM(158), SITE(200425), t296445, uint32_t(3)); }); });
}
// ridge9 189085
Value f22775(double n3_121119, double hi_121120, Value c3_121121, double k_121122, Value y_121115, Value w_121114, Value p_121113) { Globals& G = *now_; 
Value l_121123 = listed({listed({Value((-0.2)), Value((num(y_121115) - 0.3))})});
{ double i_121124 = 0.0;
for (; (i_121124 <= n3_121119); (i_121124 = (i_121124 + 1.0))) {
(void)({ const Value t296559 = l_121123; ({ const Value t296560[] = {listed({Value((({ double t296561 = (i_121124 / n3_121119); (t296561 * num(add(w_121114, Value(0.4)))); }) - 0.2)), add(y_121115, Value((hi_121120 * (0.35 + (0.65 * num(({ const Value t296562[] = {Value(k_121122), Value(i_121124)}; call(G.hash_268, undefined, t296562, uint32_t(2)); })))))))})}; invoke(t296559, NM(2), SITE(200498), t296560, uint32_t(1)); }); });
} }
(void)({ const Value t296563 = l_121123; ({ const Value t296564[] = {listed({add(w_121114, Value(0.2)), Value((num(y_121115) - 0.3))})}; invoke(t296563, NM(2), SITE(200499), t296564, uint32_t(1)); }); });
(void)({ const Value t296565 = p_121113; ({ const Value t296566[] = {l_121123, c3_121121, Value(0.0)}; invoke(t296565, NM(124), SITE(200500), t296566, uint32_t(3)); }); });
return undefined;
}
// counter 191106
Value w23151(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122236 = c[0]; 
return ({ const Value t299525[] = {Value(0.72), Value(0.0), Value(function(w23152, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4713), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4713), Value((-4.0)), Value(0.5)})}), Value(function(w23153, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299525, uint32_t(4)); });
}
// at19 191341
Value w23195(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_122382 = c.fn->held_()[0];  Value f3_122384 = c[0]; 
return ({ const Value t299887 = p_122382; ({ const Value t299888[] = {Value(0.0), get(self, NM(368), SITE(202127)), f3_122384}; invoke(t299887, NM(81), SITE(202128), t299888, uint32_t(3)); }); });
}
// function 191691
Value w23251(const Call& c) { (void)c;   const Value z_122503 = c.fn->held_()[0];  Value i_122520 = c[0]; 
return ({ const Value t300394 = ({ const Value t300392 = listed({Value(0.0), Value(1.0)}); ({ const Value t300393[] = {Value(function(w23252, "", 1, {z_122503, i_122520}, 2))}; invoke(t300392, NM(16), SITE(202670), t300393, uint32_t(1)); }); }); ({ const Value t300395[] = {TX(2)}; invoke(t300394, NM(17), SITE(202671), t300395, uint32_t(1)); }); });
}
// function 191691
Value w23252(const Call& c) { (void)c;   const Value z_122503 = c.fn->held_()[0]; const Value i_122520 = c.fn->held_()[1];  Value j_122521 = c[0]; 
return glue({TX(2999), ({ const Value t300397 = ({ Value t300396 = element(z_122503, 0.0); add(t300396, Value((num(i_122520) * 3.4))); }); ({ const Value t300398[] = {Value(1.0)}; invoke(t300397, NM(437), SITE(202672), t300398, uint32_t(1)); }); }), TX(2987), ({ const Value t300400 = Value(({ double t300399 = (num(element(z_122503, 1.0)) - 14.0); (t300399 + (num(j_122521) * 3.8)); })); ({ const Value t300401[] = {Value(1.0)}; invoke(t300400, NM(437), SITE(202673), t300401, uint32_t(1)); }); }), TX(18661), (truthy(Jmod(num(add(i_122520, j_122521)), 2.0)) ? TX(376) : TX(2892)), TX(3001)});
}
// function 191730
Value w23270(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122569 = c.fn->held_()[0]; const Value v_122567 = c.fn->held_()[1]; const Value first4_122573 = c.fn->held_()[2];  Value q2_122581 = c[0]; 
return glue({TX(18725), (truthy(get(q2_122581, NM(1062), SITE(202894))) ? TX(1083) : TX(2)), TX(18726), (truthy(get(q2_122581, NM(143), SITE(202896))) ? TX(2920) : get(q2_122581, NM(1136), SITE(202895))), TX(2855), (truthy(get(q2_122581, NM(1062), SITE(202898))) ? TX(2624) : ({ const Value t300609[] = {get(q2_122581, NM(91), SITE(202897))}; call(h4_122569, undefined, t300609, uint32_t(1)); })), TX(2963), ({ const Value t300610[] = {(truthy(get(q2_122581, NM(1062), SITE(202901))) ? ({ const Value t300611[] = {get(v_122567, NM(495), SITE(202899))}; call(G.ours2_5729, undefined, t300611, uint32_t(1)); }) : get(q2_122581, NM(1137), SITE(202900)))}; call(h4_122569, undefined, t300610, uint32_t(1)); }), TX(18727), (truthy(get(q2_122581, NM(143), SITE(202907))) ? TX(2919) : (looseEqual(get(q2_122581, NM(502), SITE(202906)), null) ? TX(2) : (equal(get(q2_122581, NM(502), SITE(202905)), first4_122573) ? ({ const Value t300612[] = {get(q2_122581, NM(502), SITE(202902))}; call(G.clock6_6651, undefined, t300612, uint32_t(1)); }) : glue({TX(2973), ({ const Value t300613 = Value((num(get(q2_122581, NM(502), SITE(202903))) - num(first4_122573))); ({ const Value t300614[] = {Value(1.0)}; invoke(t300613, NM(437), SITE(202904), t300614, uint32_t(1)); }); })})))), TX(2856)});
}
// draw 192428
Value w23392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(203287)))) {
(void)({ const Value t301500 = self; invoke(t301500, NM(4437), SITE(203288), nullptr, uint32_t(0)); });
}
Value E2_123005 = get(self, NM(704), SITE(203289)); Value x_123006 = get(self, NM(7), SITE(203290)); Value t_123007 = ({ const Value t301501 = self; invoke(t301501, NM(219), SITE(203291), nullptr, uint32_t(0)); }); Value p_123008 = ({ const Value t301502[] = {x_123006, get(self, NM(1416), SITE(203292))}; construct(G.Pen10_6656, t301502, uint32_t(2)); }); Value at19_123009 = Value(function(w23393, "at19", 1, {p_123008, self}, 2));
(void)({ const Value t301503 = x_123006; ({ const Value t301504[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t301503, NM(118), SITE(203293), t301504, uint32_t(6)); }); });
(void)({ const Value t301505 = TX(524); set(x_123006, NM(517), t301505, SITE(203294)); t301505; });
(void)({ const double t301506 = 1.0; set(x_123006, NM(30), Value(t301506), SITE(203295)); t301506; });
(void)({ const Value t301507 = x_123006; ({ const Value t301508[] = {get(self, NM(481), SITE(203296)), Value(0.0), Value(0.0)}; invoke(t301507, NM(47), SITE(203297), t301508, uint32_t(3)); }); });
(void)({ const Value t301509[] = {Value(function(w23394, "", 1, {E2_123005, t_123007}, 2))}; call(at19_123009, undefined, t301509, uint32_t(1)); });
(void)({ const Value t301510 = TX(2067); set(x_123006, NM(517), t301510, SITE(203298)); t301510; });
(void)({ const Value t301511 = x_123006; ({ const Value t301512[] = {get(self, NM(189), SITE(203299)), Value(0.0), Value(0.0)}; invoke(t301511, NM(47), SITE(203300), t301512, uint32_t(3)); }); });
(void)({ const Value t301513 = TX(524); set(x_123006, NM(517), t301513, SITE(203301)); t301513; });
if (truthy(get(E2_123005, NM(159), SITE(203302)))) {
(void)({ const Value t301514[] = {Value(function(w23395, "", 1, {E2_123005, t_123007}, 2))}; call(at19_123009, undefined, t301514, uint32_t(1)); });
}
return undefined;
}
// closed 192555
Value w23423(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t301656 = self; ({ const Value t301657[] = {TX(3166)}; invoke(t301656, NM(4460), SITE(203423), t301657, uint32_t(1)); }); });
return undefined;
}
// function 192957
Value w23475(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123147 = c[0]; 
return Value((less(get(get(c2_123147, NM(1844), SITE(204148)), NM(12), SITE(204149)), Value(40.0), 1) && equal(get(({ Value t302252 = G.CARS6_5720; element(t302252, get(c2_123147, NM(495), SITE(204150))); }), NM(83), SITE(204151)), TX(2743))));
}
// function 192964
Value w23484(const Call& c) { (void)c;   const Value pts3_123159 = c.fn->held_()[0];  Value j_123166 = c[0]; 
return Value(({ Value t302325 = ({ const Value t302321 = global(NM(14), SITE(204212)); ({ Arr* t302322 = array(1); spread(t302322, ({ const Value t302323 = pts3_123159; ({ const Value t302324[] = {Value(function(w23485, "", 1, {j_123166}, 2))}; invoke(t302323, NM(16), SITE(204213), t302324, uint32_t(1)); }); })); const Value t302322r = invoke(t302321, NM(130), SITE(204214), t302322->a, uint32_t(t302322->n)); keep(t302322); t302322r; }); }); (num(t302325) - f23482(j_123166, pts3_123159)); }));
}
// pits 193069
Value w23538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123280 = c[0]; 
Value e_123281 = get(get(self, NM(103), SITE(204564)), NM(2240), SITE(204565)); Value out10_123282 = listed({({ const Value t302688 = self; invoke(t302688, NM(2308), SITE(204566), nullptr, uint32_t(0)); }), (truthy(({ const Value t302691 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t302692[] = {get(e_123281, NM(1912), SITE(204570))}; invoke(t302691, NM(443), SITE(204571), t302692, uint32_t(1)); }); })) ? ({ const Value t302689 = self; ({ const Value t302690[] = {(equal(get(e_123281, NM(1912), SITE(204568)), TX(3306)) ? TX(225) : (truthy(get(e_123281, NM(2251), SITE(204567))) ? TX(18998) : TX(3020))), Value(object())}; invoke(t302689, NM(4454), SITE(204569), t302690, uint32_t(2)); }); }) : TX(2))}); Value main_123283 = ({ const Value t302697 = ({ const Value t302695 = ({ const Value t302693 = get(v_123280, NM(2171), SITE(204572)); ({ const Value t302694[] = {Value(function(w23539, "", 1, {}, 2))}; invoke(t302693, NM(70), SITE(204573), t302694, uint32_t(1)); }); }); ({ const Value t302696[] = {Value(function(w23540, "", 1, {}, 2))}; invoke(t302695, NM(206), SITE(204574), t302696, uint32_t(1)); }); }); ({ const Value t302698[] = {Value(function(w23541, "", 1, {}, 2))}; invoke(t302697, NM(208), SITE(204575), t302698, uint32_t(1)); }); });
if (truthy(get(v_123280, NM(39), SITE(204576)))) {
(void)({ const Value t302699 = out10_123282; ({ const Value t302700[] = {glue({TX(18673), ({ const Value t302701[] = {get(v_123280, NM(39), SITE(204577))}; call(G.h3_6722, undefined, t302701, uint32_t(1)); }), TX(2803)})}; invoke(t302699, NM(2), SITE(204578), t302700, uint32_t(1)); }); });
}
Value say6_123284 = (truthy(({ const Value t302704 = ({ const Value t302702 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t302703[] = {get(e_123281, NM(1912), SITE(204581))}; invoke(t302702, NM(443), SITE(204582), t302703, uint32_t(1)); }); }); truthy(t302704) ? t302704 : get(e_123281, NM(2250), SITE(204583)); })) ? get(e_123281, NM(2250), SITE(204579)) : get(e_123281, NM(2260), SITE(204580)));
if (truthy(({ const Value t302705 = say6_123284; !truthy(t302705) ? t302705 : get(e_123281, NM(2333), SITE(204584)); }))) {
{
(void)({ const Value t302706 = out10_123282; ({ const Value t302707[] = {({ const Value t302708 = self; ({ const Value t302709[] = {get(e_123281, NM(2333), SITE(204585)), say6_123284}; invoke(t302708, NM(69), SITE(204586), t302709, uint32_t(2)); }); })}; invoke(t302706, NM(2), SITE(204587), t302707, uint32_t(1)); }); });
(void)({ Value t302711; t302711 = ({ const Value t302712 = get(get(self, NM(3851), SITE(204588)), NM(2385), SITE(204589)); if (t302712.none()) goto L302710; ({ const Value t302713[] = {TX(11920), get(e_123281, NM(2333), SITE(204590)), say6_123284}; invoke(t302712, NM(423), SITE(204591), t302713, uint32_t(3)); }); }); L302710: t302711; });
}
}
(void)({ const Value t302714 = out10_123282; ({ const Value t302715[] = {({ const Value t302716 = self; ({ const Value t302717[] = {({ const Value t302718 = get(v_123280, NM(1997), SITE(204592)); ({ const Value t302719[] = {Value(function(w23542, "", 1, {}, 2))}; invoke(t302718, NM(70), SITE(204593), t302719, uint32_t(1)); }); })}; invoke(t302716, NM(1997), SITE(204594), t302717, uint32_t(1)); }); })}; invoke(t302714, NM(2), SITE(204595), t302715, uint32_t(1)); }); });
if (truthy(({ const Value t302720 = listed({TX(3306), TX(3305), TX(2895)}); ({ const Value t302721[] = {get(e_123281, NM(1912), SITE(204596))}; invoke(t302720, NM(443), SITE(204597), t302721, uint32_t(1)); }); }))) {
{
Value l_123291 = get(element(get(v_123280, NM(2171), SITE(204598)), 0.0), NM(2168), SITE(204599)); Value m3_123292 = ({ const Value t302724 = ({ const Value t302722 = l_123291; ({ const Value t302723[] = {Value(function(w23543, "", 1, {}, 2))}; invoke(t302722, NM(208), SITE(204600), t302723, uint32_t(1)); }); }); truthy(t302724) ? t302724 : element(l_123291, 0.0); }); Value o_123293 = ({ const Value t302725 = l_123291; ({ const Value t302726[] = {Value(function(w23544, "", 1, {m3_123292}, 2))}; invoke(t302725, NM(70), SITE(204601), t302726, uint32_t(1)); }); });
return made(SHAPE(3223), {get(v_123280, NM(107), SITE(204602)), get(e_123281, NM(91), SITE(204603)), ({ const Value t302727 = out10_123282; ({ const Value t302728[] = {TX(2)}; invoke(t302727, NM(17), SITE(204604), t302728, uint32_t(1)); }); }), ({ Value t302737 = ({ const Value t302731 = ({ const Value t302729 = o_123293; ({ const Value t302730[] = {Value(function(w23545, "", 1, {self}, 2))}; invoke(t302729, NM(16), SITE(204605), t302730, uint32_t(1)); }); }); ({ const Value t302732[] = {TX(2)}; invoke(t302731, NM(17), SITE(204606), t302732, uint32_t(1)); }); }); add(t302737, ({ const Value t302733 = self; ({ const Value t302734[] = {m3_123292, ((equal(element(get(m3_123292, NM(1131), SITE(204608)), 0.0), TX(3335)) && !truthy(({ const Value t302735 = regex(TX(1), ""); ({ const Value t302736[] = {get(m3_123292, NM(742), SITE(204609))}; invoke(t302735, NM(72), SITE(204610), t302736, uint32_t(1)); }); }))) ? TX(2) : get(m3_123292, NM(742), SITE(204607)))}; invoke(t302733, NM(2176), SITE(204611), t302734, uint32_t(2)); }); })); })});
}
}
Value foot8_123285 = TX(2);
Value home2_123286 = ({ const Value t302740 = ({ const Value t302738 = get(v_123280, NM(2171), SITE(204612)); ({ const Value t302739[] = {Value(function(w23546, "", 1, {}, 2))}; invoke(t302738, NM(206), SITE(204613), t302739, uint32_t(1)); }); }); ({ const Value t302741[] = {Value(function(w23547, "", 1, {}, 2))}; invoke(t302740, NM(208), SITE(204614), t302741, uint32_t(1)); }); });
for (Walk t302742(get(v_123280, NM(2171), SITE(204615))); t302742.next();) { Value g_123299 = t302742.now();
{
if (truthy(get(g_123299, NM(2291), SITE(204616)))) {
{
(void)({ const Value t302744 = self; Value t302743 = get(t302744, NM(2291), SITE(204617)); if (t302743.none()) { t302743 = ({ const Value t302748 = get(({ const Value t302747 = ({ const Value t302745 = get(g_123299, NM(2168), SITE(204619)); ({ const Value t302746[] = {Value(function(w23548, "", 1, {}, 2))}; invoke(t302745, NM(208), SITE(204620), t302746, uint32_t(1)); }); }); truthy(t302747) ? t302747 : Value(object()); }), NM(2291), SITE(204621)); !t302748.none() ? t302748 : get(get(g_123299, NM(2291), SITE(204622)), NM(114), SITE(204623)); }); set(t302744, NM(2291), t302743, SITE(204618)); } t302743; });
Value q2_123301 = get(self, NM(2291), SITE(204624)); Value near15_123302 = ({ const Value t302749 = get(g_123299, NM(2168), SITE(204625)); ({ const Value t302750[] = {Value(function(w23549, "", 2, {q2_123301}, 2))}; invoke(t302749, NM(132), SITE(204626), t302750, uint32_t(1)); }); });
(void)({ const Value t302751 = out10_123282; ({ const Value t302752[] = {glue({TX(18999), get(g_123299, NM(220), SITE(204627)), TX(18964), ({ const Value t302753[] = {get(g_123299, NM(39), SITE(204628))}; call(G.h3_6722, undefined, t302753, uint32_t(1)); }), TX(19000), ({ const Value t302754 = q2_123301; ({ const Value t302755[] = {Value(2.0)}; invoke(t302754, NM(437), SITE(204629), t302755, uint32_t(1)); }); }), TX(19001), ({ const Value t302758 = ({ const Value t302756 = get(g_123299, NM(2168), SITE(204630)); ({ const Value t302757[] = {Value(function(w23550, "", 1, {q2_123301}, 2))}; invoke(t302756, NM(16), SITE(204631), t302757, uint32_t(1)); }); }); ({ const Value t302759[] = {TX(2)}; invoke(t302758, NM(17), SITE(204632), t302759, uint32_t(1)); }); }), TX(18657), ({ const Value t302760[] = {get(near15_123302, NM(742), SITE(204633))}; call(G.h3_6722, undefined, t302760, uint32_t(1)); }), TX(18660)})}; invoke(t302751, NM(2), SITE(204634), t302752, uint32_t(1)); }); });
(void)(foot8_123285 = glue({TX(19002), (truthy(main_123283) ? TX(19003) : TX(5092)), TX(19004), ({ const Value t302761 = q2_123301; ({ const Value t302762[] = {Value(2.0)}; invoke(t302761, NM(437), SITE(204635), t302762, uint32_t(1)); }); }), TX(16108), get(g_123299, NM(220), SITE(204636)), TX(14222), (truthy(main_123283) ? ({ const Value t302763 = self; ({ const Value t302764[] = {main_123283, TX(19005)}; invoke(t302763, NM(2176), SITE(204637), t302764, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_123299, NM(495), SITE(204638)), null)) {
{
(void)({ const Value t302765 = out10_123282; ({ const Value t302766[] = {glue({TX(19006), ({ const Value t302767[] = {g_123299}; call(G.pic3_6715, undefined, t302767, uint32_t(1)); }), TX(19007), ({ const Value t302768[] = {get(g_123299, NM(107), SITE(204639))}; call(G.h3_6722, undefined, t302768, uint32_t(1)); }), TX(18964), ({ const Value t302769[] = {get(g_123299, NM(39), SITE(204640))}; call(G.h3_6722, undefined, t302769, uint32_t(1)); }), TX(18660)})}; invoke(t302765, NM(2), SITE(204641), t302766, uint32_t(1)); }); });
continue;
}
}
Value l_123300 = ({ const Value t302770 = get(g_123299, NM(2168), SITE(204642)); ({ const Value t302771[] = {Value(function(w23551, "", 1, {main_123283, home2_123286}, 2))}; invoke(t302770, NM(70), SITE(204643), t302771, uint32_t(1)); }); });
if (truthy(get(g_123299, NM(2346), SITE(204644)))) {
{
(void)({ const Value t302772 = out10_123282; ({ const Value t302773[] = {({ const Value t302774 = self; ({ const Value t302775[] = {TX(3009), TX(19008), TX(2), TX(2), Value(function(w23552, "", 0, {l_123300, self}, 2))}; invoke(t302774, NM(4476), SITE(204645), t302775, uint32_t(5)); }); })}; invoke(t302772, NM(2), SITE(204646), t302773, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t302781 = get(g_123299, NM(107), SITE(204647)); !truthy(t302781) ? t302781 : ({ const Value t302780 = lengthOf(l_123300, SITE(204648)); truthy(t302780) ? t302780 : ({ const Value t302779 = ({ const Value t302778 = get(g_123299, NM(39), SITE(204649)); !truthy(t302778) ? t302778 : ({ const Value t302776 = get(g_123299, NM(2168), SITE(204650)); ({ const Value t302777[] = {main_123283}; invoke(t302776, NM(443), SITE(204651), t302777, uint32_t(1)); }); }); }); !truthy(t302779) ? t302779 : Value(less(lengthOf(get(v_123280, NM(2171), SITE(204652)), SITE(204653)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t302782 = out10_123282; ({ const Value t302783[] = {({ const Value t302784 = self; ({ const Value t302785[] = {g_123299, l_123300}; invoke(t302784, NM(476), SITE(204654), t302785, uint32_t(2)); }); })}; invoke(t302782, NM(2), SITE(204655), t302783, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t302786 = !truthy(foot8_123285); !t302786 ? Value(t302786) : main_123283; }))) {
(void)(foot8_123285 = ({ const Value t302787 = self; ({ const Value t302788[] = {main_123283}; invoke(t302787, NM(2176), SITE(204656), t302788, uint32_t(1)); }); }));
}
return made(SHAPE(3223), {get(v_123280, NM(107), SITE(204657)), ({ const Value t302789[] = {get(self, NM(103), SITE(204658))}; call(G.dayOf3_5954, undefined, t302789, uint32_t(1)); }), ({ Value t302794 = ({ const Value t302790 = out10_123282; ({ const Value t302791[] = {TX(2)}; invoke(t302790, NM(17), SITE(204659), t302791, uint32_t(1)); }); }); add(t302794, (truthy(home2_123286) ? glue({TX(18668), ({ const Value t302792 = self; ({ const Value t302793[] = {home2_123286}; invoke(t302792, NM(1494), SITE(204660), t302793, uint32_t(1)); }); }), TX(2848)}) : TX(2))); }), foot8_123285});
}
// season 193167
Value w23584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123396 = c[0]; 
Value g_123397 = element(get(v_123396, NM(2171), SITE(204906)), 0.0); Value main_123398 = ({ const Value t303003 = get(g_123397, NM(2168), SITE(204907)); ({ const Value t303004[] = {Value(function(w23585, "", 1, {}, 2))}; invoke(t303003, NM(208), SITE(204908), t303004, uint32_t(1)); }); });
return made(SHAPE(3223), {get(v_123396, NM(107), SITE(204909)), TX(19105), glue({({ const Value t303005 = self; invoke(t303005, NM(621), SITE(204910), nullptr, uint32_t(0)); }), TX(18982), ({ const Value t303006[] = {get(v_123396, NM(39), SITE(204911))}; call(G.h3_6722, undefined, t303006, uint32_t(1)); }), TX(19084), ({ const Value t303007 = self; ({ const Value t303008[] = {g_123397, ({ const Value t303009 = get(g_123397, NM(2168), SITE(204912)); ({ const Value t303010[] = {Value(function(w23586, "", 1, {main_123398}, 2))}; invoke(t303009, NM(70), SITE(204913), t303010, uint32_t(1)); }); })}; invoke(t303007, NM(476), SITE(204914), t303008, uint32_t(2)); }); }), TX(19094), ({ const Value t303013 = ({ const Value t303011 = get(v_123396, NM(1997), SITE(204915)); ({ const Value t303012[] = {Value(function(w23587, "", 1, {}, 2))}; invoke(t303011, NM(16), SITE(204916), t303012, uint32_t(1)); }); }); ({ const Value t303014[] = {TX(2)}; invoke(t303013, NM(17), SITE(204917), t303014, uint32_t(1)); }); }), TX(2859)}), (truthy(main_123398) ? ({ const Value t303015 = self; ({ const Value t303016[] = {main_123398, get(main_123398, NM(742), SITE(204918))}; invoke(t303015, NM(2176), SITE(204919), t303016, uint32_t(2)); }); }) : TX(2))});
}
// function 193174
Value w23591(const Call& c) { (void)c;   const Value g_123406 = c.fn->held_()[0];   
return glue({TX(19109), ({ const Value t303042 = ({ const Value t303040 = get(g_123406, NM(100), SITE(204937)); ({ const Value t303041[] = {Value(function(w23592, "", 1, {}, 2))}; invoke(t303040, NM(16), SITE(204938), t303041, uint32_t(1)); }); }); ({ const Value t303043[] = {TX(2)}; invoke(t303042, NM(17), SITE(204939), t303043, uint32_t(1)); }); }), TX(2848)});
}
// function 193197
Value w23607(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123439 = c[0]; 
return ({ const Value t303146 = self; ({ const Value t303147[] = {c2_123439}; invoke(t303146, NM(1494), SITE(205037), t303147, uint32_t(1)); }); });
}
// keyDown 194676
Value w23770(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6912 = ({ const Value t304367 = global(NM(218), SITE(206191)); invoke(t304367, NM(219), SITE(206192), nullptr, uint32_t(0)); }));
Value t_123682 = get(G.host4_6744, NM(219), SITE(206193));
(void)({ const Value t304368[] = {G.keyT_6910}; call(global(NM(1327), SITE(206194)), undefined, t304368, uint32_t(1)); });
(void)(G.keyT_6910 = Value(0.0));
if (((less(get(t_123682, NM(2000), SITE(206195)), Value(0.0), 2) && !truthy(get(G.S43_6763, NM(680), SITE(206196)))) && !truthy(get(G.tour_7081, NM(2529), SITE(206197))))) {
{
(void)(G.keyIs_6911 = TX(2));
bool st6_123683 = equal(get(G.S43_6763, NM(1221), SITE(206198)), TX(52));
if ((!st6_123683 || less(get(get(G.S43_6763, NM(2537), SITE(206199)), NM(2538), SITE(206200)), Value(1.0), 1))) {
(void)f6823();
}
if (st6_123683) {
(void)f6843();
}
return undefined;
}
}
(void)(G.keyIs_6911 = (!less(get(t_123682, NM(449), SITE(206202)), Value(0.0), 1) ? TX(2612) : (less(get(t_123682, NM(2532), SITE(206201)), Value(0.0), 1) ? TX(3560) : TX(3026))));
if (equal(G.keyIs_6911, TX(2612))) {
{
(void)({ const Value t304369[] = {Value(true)}; call(G.power_6916, undefined, t304369, uint32_t(1)); });
if (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t304370[] = {Value(true)}; call(G.crank7_6924, undefined, t304370, uint32_t(1)); });
} else {
(void)(G.keyT_6910 = ({ const Value t304371[] = {Value(function(w23771, "", 0, {}, 2)), Value(650.0)}; call(global(NM(223), SITE(206203)), undefined, t304371, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6911, TX(3026))) {
{
if (truthy(G.cranking_6923)) {
return undefined;
}
(void)(G.keyT_6910 = (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? ({ const Value t304372[] = {Value(function(w23772, "", 0, {}, 2)), Value(600.0)}; call(global(NM(223), SITE(206204)), undefined, t304372, uint32_t(2)); }) : ({ const Value t304373[] = {Value(function(w23773, "", 0, {}, 2)), Value(280.0)}; call(global(NM(223), SITE(206205)), undefined, t304373, uint32_t(2)); })));
}
} else {
if (less(get(t_123682, NM(1991), SITE(206206)), Value(3.0), 0)) {
(void)({ const Value t304374[] = {Value(false)}; call(G.power_6916, undefined, t304374, uint32_t(1)); });
} else {
(void)(G.keyT_6910 = ({ const Value t304375[] = {Value(function(w23774, "", 0, {}, 2)), Value(350.0)}; call(global(NM(223), SITE(206207)), undefined, t304375, uint32_t(2)); }));
}
}
}
return undefined;
}
// noBack 194790
Value w23792(const Call& c) { Globals& G = *now_; (void)c;     Value t_123692 = c[0]; 
return Value(((((!!truthy(get(G.S43_6763, NM(1904), SITE(206266))) && equal(get(G.S43_6763, NM(1221), SITE(206267)), TX(52))) && equal(get(t_123692, NM(38), SITE(206268)), Value(0.0))) && !truthy(G.back5_6925)) && !truthy(({ const bool t304447 = equal(get(t_123692, NM(1912), SITE(206269)), Value(0.0)); !t304447 ? Value(t304447) : get(({ const Value t304446[] = {get(t_123692, NM(2622), SITE(206270))}; call(G.beams2_4548, undefined, t304446, uint32_t(1)); }), NM(159), SITE(206271)); }))));
}
// function 194840
Value w23806(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304499 = G.tour_7081; ({ const Value t304500[] = {TX(1968), Value(({ Value t304501 = add(get(get(G.tour_7081, NM(76), SITE(206323)), NM(104), SITE(206324)), Value(1.0)); Jmod(num(t304501), num(lengthOf(G.LANDS6_5545, SITE(206325)))); }))}; invoke(t304499, NM(716), SITE(206326), t304500, uint32_t(2)); }); });
(void)({ const Value t304502 = G.tour_7081; invoke(t304502, NM(137), SITE(206327), nullptr, uint32_t(0)); });
(void)call(G.homeland_6944, undefined, nullptr, uint32_t(0));
(void)({ const Value t304503[] = {({ Value t304506 = add(({ Value t304504 = G.LANDS6_5545; element(t304504, get(get(G.tour_7081, NM(76), SITE(206328)), NM(104), SITE(206329))); }), TX(3038)); add(t304506, ({ Value t304505 = G.LINES7_5546; element(t304505, get(get(G.tour_7081, NM(76), SITE(206330)), NM(104), SITE(206331))); })); }), TX(2), Value(4000.0)}; call(G.say4_8459, undefined, t304503, uint32_t(3)); });
if (equal(G.sheet9_6987, TX(3062))) {
(void)f6862(TX(3062), Value(true));
}
return undefined;
}
// noCruise 195089
Value w23835(const Call& c) { Globals& G = *now_; (void)c;     Value t_123734 = c[0]; 
return (truthy(get(get(G.S43_6763, NM(1137), SITE(206513)), NM(411), SITE(206514))) ? TX(2) : (!less(get(t_123734, NM(2532), SITE(206512)), Value(0.0), 1) ? TX(19279) : ((less(get(t_123734, NM(38), SITE(206509)), Value(0.0), 0) || (equal(get(t_123734, NM(38), SITE(206510)), Value(0.0)) && !truthy(get(t_123734, NM(2596), SITE(206511))))) ? TX(19280) : ((Jround(num(get(t_123734, NM(1991), SITE(206508)))) < 20.0) ? glue({TX(19281), Value(std::ceil((20.0 * num(get(G.U_21, NM(152), SITE(206505)))))), TX(67), get(G.U_21, NM(126), SITE(206506)), TX(2978)}) : (less(get(G.S43_6763, NM(392), SITE(206507)), Value(0.02), 1) ? TX(19282) : TX(2))))));
}
// sound 195398
Value w23933(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t305172[] = {({ const Value t305173[] = {TX(19466), f23934(listed({listed({TX(5326), TX(19467)}), listed({TX(195), TX(19468)}), listed({TX(14425), TX(19469)}), listed({TX(1192), TX(19470)})})), (truthy(({ const Value t305175 = G.more7_6995; ({ const Value t305176[] = {TX(19485)}; invoke(t305175, NM(84), SITE(206930), t305176, uint32_t(1)); }); })) ? f23934(listed({listed({TX(3245), TX(19452)}), listed({TX(3062), TX(19471)}), listed({TX(3302), TX(19472)}), listed({TX(2784), TX(19473)}), listed({TX(1242), TX(19474)}), listed({TX(3076), TX(19475)}), listed({TX(19476), TX(19477)}), listed({TX(4897), TX(19478)}), listed({TX(622), TX(19479)}), listed({TX(774), TX(19480)}), listed({TX(4091), TX(19481)}), listed({TX(19482), TX(19483)}), listed({TX(1589), TX(19484)})})) : ({ const Value t305174[] = {TX(19485), TX(19486)}; call(G.unfold_7011, undefined, t305174, uint32_t(2)); }))}; call(G.group7_7012, undefined, t305173, uint32_t(3)); }), ({ Value t305180 = ({ const Value t305177[] = {TX(19487), call(G.talks_7021, undefined, nullptr, uint32_t(0))}; call(G.group7_7012, undefined, t305177, uint32_t(2)); }); add(t305180, ({ const Value t305178[] = {TX(16513), ({ const Value t305179[] = {TX(19488), TX(19489), listed({TX(19303), TX(19304)}), get(G.S43_6763, NM(2546), SITE(206931)), TX(19490)}; call(G.ask_7009, undefined, t305179, uint32_t(5)); })}; call(G.group7_7012, undefined, t305178, uint32_t(2)); })); })}; call(G.cols2_7013, undefined, t305172, uint32_t(2)); })});
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w13, "leafwork.js:22 function"},
{(const void*)w38, "leafwork.js:84 function"},
{(const void*)w45, "roadshape.js:45 function"},
{(const void*)w126, "traffic.js:376 function"},
{(const void*)f145, "traffic.js:620 monowheel"},
{(const void*)f147, "traffic.js:675 brush"},
{(const void*)w159, "carlines.js:79 function"},
{(const void*)f280, "carart.js:1450 dir"},
{(const void*)w386, "townfolk.js:25 function"},
{(const void*)w438, "shadows.js:37 function"},
{(const void*)w462, "mould.js:34 closePath"},
{(const void*)w472, "mould.js:41 fillRect"},
{(const void*)w476, "mould.js:44 function"},
{(const void*)w556, "germanyview.js:122 function"},
{(const void*)f670, "road.js:55 build9"}, {(const void*)w670, "road.js:55 build9"},
{(const void*)w679, "road.js:72 function"},
{(const void*)w694, "road.js:128 function"},
{(const void*)w802, "road.js:201 function"},
{(const void*)f808, "road.js:206 windAt"}, {(const void*)w808, "road.js:206 windAt"},
{(const void*)w817, "road.js:220 function"},
{(const void*)f850, "roadfine.js:79 rider"},
{(const void*)w881, "roaddrivers.js:69 function"},
{(const void*)w957, "figure.js:175 function"},
{(const void*)f1132, "wildkin.js:96 legs"},
{(const void*)w1173, "stationroom.js:15 function"},
{(const void*)w1203, "stationroom.js:106 function"},
{(const void*)w1217, "stationkinds.js:146 text"},
{(const void*)f1222, "roadstop.js:14 shopBack"}, {(const void*)w1222, "roadstop.js:14 shopBack"},
{(const void*)w1304, "restplace.js:57 function"},
{(const void*)w1339, "stationlocal.js:58 function"},
{(const void*)w1358, "stationlocal.js:69 n"},
{(const void*)g1429, "stationlocal.js:116 function"}, {(const void*)w1429, "stationlocal.js:116 function"},
{(const void*)g1505, "stationlocal.js:161 function"}, {(const void*)w1505, "stationlocal.js:161 function"},
{(const void*)g1522, "stationwild.js:10 function"}, {(const void*)w1522, "stationwild.js:10 function"},
{(const void*)g1560, "stationwild.js:28 function"}, {(const void*)w1560, "stationwild.js:28 function"},
{(const void*)w1580, "stationwild.js:33 function"},
{(const void*)g1592, "stationwild.js:39 function"}, {(const void*)w1592, "stationwild.js:39 function"},
{(const void*)w1594, "stationwild.js:41 function"},
{(const void*)g1849, "stationmoon.js:25 function"}, {(const void*)w1849, "stationmoon.js:25 function"},
{(const void*)w1872, "stationmoon.js:31 function"},
{(const void*)w1890, "stationmoon.js:35 function"},
{(const void*)f1891, "stationway.js:13 foot"},
{(const void*)f1894, "stationway.js:22 r4"},
{(const void*)f1971, "leaf.js:6 retire"},
{(const void*)w2021, "weather.js:257 startAt"},
{(const void*)f2034, "weatherview.js:24 weatherOn"},
{(const void*)w2116, "roadpaint.js:17 function"},
{(const void*)f2147, "roadpaint.js:52 h4"},
{(const void*)f2246, "light.js:176 paintSky"},
{(const void*)f2263, "roadview.js:249 deg"}, {(const void*)w2263, "roadview.js:249 deg"},
{(const void*)f2317, "roadview.js:414 H7"},
{(const void*)f2465, "roadview.js:724 banks2"},
{(const void*)w2666, "roadview.js:694 function"},
{(const void*)f2709, "roadview.js:947 free4"},
{(const void*)w2711, "roadview.js:949 function"},
{(const void*)f2866, "nevadaland.js:125 great"},
{(const void*)w3090, "asiaview.js:121 function"},
{(const void*)w3164, "asiaplaces.js:50 function"},
{(const void*)w3196, "asiaplaces.js:123 function"},
{(const void*)f3262, "floridaview.js:66 r4"},
{(const void*)f3290, "floridaview.js:304 at19"},
{(const void*)f3301, "floridaview.js:320 tar2"}, {(const void*)w3301, "floridaview.js:320 tar2"},
{(const void*)f3448, "mooncity.js:70 walkers2"},
{(const void*)f3497, "mooncity.js:118 robots"},
{(const void*)f3552, "mooncity.js:186 molten"},
{(const void*)f3664, "moonlockview.js:107 folk2"},
{(const void*)f3700, "dreamview.js:33 e"},
{(const void*)w3714, "dreamview.js:58 much"},
{(const void*)f3787, "japantokyo.js:12 street5"},
{(const void*)f3881, "japantokyo.js:193 r4"},
{(const void*)f3891, "japantokyo.js:206 r4"},
{(const void*)w3917, "japantowns.js:16 function"},
{(const void*)w3982, "japansights.js:90 function"},
{(const void*)f4034, "coarse.js:29 slopes"},
{(const void*)f4057, "coarse.js:76 e"}, {(const void*)w4057, "coarse.js:76 e"},
{(const void*)f4081, "bridges.js:29 pier"},
{(const void*)f4280, "sown.js:45 at19"},
{(const void*)w4293, "sown.js:49 function"},
{(const void*)f4329, "roofs.js:100 pumps2"},
{(const void*)w4359, "gallery.js:17 function"},
{(const void*)f4410, "borewall.js:41 g"},
{(const void*)w4492, "mend.js:12 strips"},
{(const void*)f4541, "stop.js:17 ground4"},
{(const void*)w4720, "form3.js:206 function"},
{(const void*)f4745, "houses.js:32 rise"},
{(const void*)f4881, "meet.js:113 doors3"}, {(const void*)w4881, "meet.js:113 doors3"},
{(const void*)f4889, "meet.js:127 Q6"},
{(const void*)w5138, "solid.js:73 function"},
{(const void*)w5139, "solid.js:73 function"},
{(const void*)w5210, "solid.js:134 out_"},
{(const void*)f5340, "rear.js:77 bar4"},
{(const void*)w5369, "crash.js:129 function"},
{(const void*)f5468, "stage.js:18 print"},
{(const void*)w5473, "board.js:27 function"},
{(const void*)f5496, "board.js:77 heights"},
{(const void*)w5732, "careerroad.js:37 enter"},
{(const void*)w5761, "career.js:77 function"},
{(const void*)f5837, "career.js:435 offer"},
{(const void*)f5919, "career.js:811 verdict2"},
{(const void*)f5934, "career.js:859 story"},
{(const void*)w6101, "shopmarta.js:21 function"},
{(const void*)w6130, "shopunder.js:37 at"},
{(const void*)w6295, "shophome.js:58 function"},
{(const void*)w6381, "shopshed.js:145 function"},
{(const void*)w6382, "shopshed.js:145 function"},
{(const void*)w6430, "shopshed.js:219 function"},
{(const void*)w6460, "shopshed.js:254 function"},
{(const void*)w6470, "shopshed.js:263 function"},
{(const void*)w6558, "shopacts.js:31 function"},
{(const void*)w6592, "shopacts.js:76 function"},
{(const void*)w6642, "shopacts.js:174 function"},
{(const void*)w6723, "shopbig.js:24 at"},
{(const void*)w6885, "main.js:573 function"},
{(const void*)f6925, "shim.js:2 no"}, {(const void*)w6925, "shim.js:2 no"},
{(const void*)w7027, "draw.js:193 function"},
{(const void*)w7040, "draw.js:210 function"},
{(const void*)w7075, "draw.js:254 sort2"},
{(const void*)w7187, "dials2.js:71 function"},
{(const void*)w7250, "dials2.js:252 live"},
{(const void*)w7383, "dials.js:83 path"},
{(const void*)w7554, "dials.js:407 T"},
{(const void*)w7564, "dials.js:413 cell"},
{(const void*)w7606, "dials.js:455 back"},
{(const void*)w7759, "clocks.js:251 face7"},
{(const void*)w7790, "clocks.js:328 function"},
{(const void*)w7792, "clocks.js:340 show"},
{(const void*)w7818, "report.js:22 turn"},
{(const void*)w7878, "leafwork.js:12 box"},
{(const void*)w7913, "motion.js:48 step"},
{(const void*)w7923, "motion.js:102 line"},
{(const void*)w7978, "paint.js:100 worn"},
{(const void*)w8049, "threewheel.js:44 rear"},
{(const void*)w8139, "traffic.js:159 rungs"},
{(const void*)w8148, "traffic.js:178 nose"},
{(const void*)w8239, "traffic.js:344 TR"},
{(const void*)w8291, "traffic.js:435 function"},
{(const void*)w8349, "traffic.js:536 arm"},
{(const void*)w8369, "traffic.js:575 first"},
{(const void*)w8447, "traffic.js:672 nose"},
{(const void*)w8537, "carlines.js:74 soft"},
{(const void*)w8552, "bones.js:5 unit2"},
{(const void*)w8569, "bones.js:29 function"},
{(const void*)f8818, "bikes.js:98 st6"},
{(const void*)w8974, "icons.js:520 rear"},
{(const void*)w8977, "icons.js:564 dash"},
{(const void*)w8999, "cars3.js:8 rocker"},
{(const void*)w9049, "cars3.js:424 front"},
{(const void*)w9075, "cars2.js:189 function"},
{(const void*)w9088, "cars2.js:336 rear"},
{(const void*)w9140, "hoods.js:23 box6"},
{(const void*)w9173, "hoods.js:75 draw"},
{(const void*)w9180, "hoods.js:84 draw"},
{(const void*)w9257, "room.js:65 function"},
{(const void*)w9308, "eight.js:94 after"},
{(const void*)w9472, "townside.js:55 lie"},
{(const void*)w9550, "germanykit.js:43 doyOf"},
{(const void*)w9569, "water.js:64 function"},
{(const void*)w9591, "germanyview.js:6 box"},
{(const void*)w9621, "germanyview.js:89 r"},
{(const void*)w9641, "germanchurches.js:7 clock"},
{(const void*)w9746, "pumproofs.js:30 thick"},
{(const void*)w9833, "alpsview.js:7 sun"},
{(const void*)w10113, "germanyland.js:164 gate"},
{(const void*)w10136, "germanyregions.js:8 species"},
{(const void*)w10215, "germanylittles.js:111 breakdown"},
{(const void*)w10269, "meadow.js:13 meadow"},
{(const void*)w10277, "roadlean.js:12 curve3"},
{(const void*)w10279, "roadlean.js:14 tipOf"},
{(const void*)w10318, "roadcars.js:10 function"},
{(const void*)w10368, "roadhorn.js:61 flash"},
{(const void*)f10407, "roadfast.js:49 put7"},
{(const void*)w10418, "roadfast.js:62 function"},
{(const void*)f10425, "roadfast.js:76 far8"},
{(const void*)w10493, "roadsolid.js:55 room"},
{(const void*)w10730, "townlight.js:8 wave"},
{(const void*)w10776, "roadage.js:76 function"},
{(const void*)w10840, "roadage.js:161 function"},
{(const void*)w10865, "figure.js:11 wait"},
{(const void*)w10880, "figure.js:27 smoke"},
{(const void*)w10885, "figure.js:32 backache"},
{(const void*)w10932, "figure.js:80 tug"},
{(const void*)w11035, "wildkin.js:139 macaqueWalk"},
{(const void*)w11088, "roadside.js:81 function"},
{(const void*)w11146, "stationroom.js:5 clamp6"},
{(const void*)w11340, "stationwild.js:5 group3"},
{(const void*)g11400, "stationplays.js:97 function"}, {(const void*)w11400, "stationplays.js:97 function"},
{(const void*)w11439, "stationplays.js:118 when"},
{(const void*)w11529, "stationlife.js:106 leave"},
{(const void*)w11725, "roadsky.js:75 helicopter"},
{(const void*)w11738, "africabeasts.js:123 draw"},
{(const void*)w11746, "roadherd.js:21 begin"},
{(const void*)w11791, "shopthings.js:1 boxstand"},
{(const void*)w11820, "shopthings.js:1 mouse"},
{(const void*)w11912, "clouds.js:50 day_"},
{(const void*)w11997, "weather.js:213 under"},
{(const void*)w12039, "wild.js:70 tiles"},
{(const void*)w12205, "shopthings.js:91 hoistHook"},
{(const void*)w12395, "roadpaint.js:54 soilWet"},
{(const void*)w12416, "light.js:51 function"},
{(const void*)w12489, "roadview.js:140 poplar"},
{(const void*)w12543, "alpssights.js:33 function"},
{(const void*)w12646, "alpsland.js:5 lago"},
{(const void*)w12679, "alpsland.js:40 function"},
{(const void*)w12955, "nevadaview.js:293 photo"},
{(const void*)w12976, "nevadaview.js:350 shop"},
{(const void*)f12978, "nevadaview.js:350 mat5"},
{(const void*)w13094, "nevadathird.js:4 night2"},
{(const void*)w13155, "nevadasights.js:51 function"},
{(const void*)w13158, "nevadasights.js:55 function"},
{(const void*)w13256, "nevadasights.js:163 function"},
{(const void*)w13310, "nevadalittles.js:70 condor"},
{(const void*)w13325, "nevadalittles.js:92 dogwalk"},
{(const void*)w13337, "nevadalittles.js:104 lakeanglers"},
{(const void*)w13391, "nevadalittles.js:166 roping"},
{(const void*)f13467, "nevadacity.js:114 raft"},
{(const void*)w13579, "africalittles.js:18 sackOf"},
{(const void*)w13602, "africalittles.js:39 baboons"},
{(const void*)w13681, "africaview.js:7 wide2"},
{(const void*)f13785, "stalls.js:16 lift6"},
{(const void*)w13931, "asiaview.js:64 function"},
{(const void*)w13987, "asiaview.js:278 ruins"},
{(const void*)w13995, "asiaview.js:302 express"},
{(const void*)w14136, "asiaplaces.js:191 greattemple"},
{(const void*)w14185, "asiaplaces.js:245 function"},
{(const void*)f14219, "africaplaces.js:120 X"},
{(const void*)f14278, "africaplaces.js:184 folk4"},
{(const void*)w14284, "africaplaces.js:190 function"},
{(const void*)w14340, "africa.js:32 byCape"},
{(const void*)w14355, "africa.js:75 species"},
{(const void*)w14426, "asiabazaar.js:41 each2"},
{(const void*)w14467, "asia.js:13 steep"},
{(const void*)w14521, "floridaview.js:17 tint"},
{(const void*)w14546, "floridaview.js:56 function"},
{(const void*)w14597, "floridaview.js:188 function"},
{(const void*)w14936, "florida.js:35 species"},
{(const void*)w14983, "florida.js:154 function"},
{(const void*)w14984, "florida.js:155 function"},
{(const void*)w15017, "moonplace.js:30 roofOver"},
{(const void*)w15023, "moonplace.js:42 feels"},
{(const void*)f15076, "moonstamp.js:78 r4"},
{(const void*)f15096, "moontown.js:30 r4"},
{(const void*)w15134, "moontown.js:74 cloth2"},
{(const void*)w15176, "mooncity.js:5 mixc5"},
{(const void*)w15197, "mooncity.js:16 b"},
{(const void*)w15252, "mooncity.js:244 apply"},
{(const void*)w15283, "moonlockview.js:35 sum2"},
{(const void*)w15420, "dreamview.js:130 function"},
{(const void*)w15424, "dreamview.js:143 golfer"},
{(const void*)w15525, "japankit.js:98 ajisai"},
{(const void*)w15544, "japankit.js:119 high2"},
{(const void*)w15545, "japankit.js:120 snowOn2"},
{(const void*)w15551, "japankit.js:187 fadeAt"},
{(const void*)f15650, "japanplaces.js:33 yy"},
{(const void*)w15722, "japanroad.js:10 deckAt2"},
{(const void*)w15882, "japanview.js:38 z"},
{(const void*)w15927, "japan.js:90 species"},
{(const void*)w15962, "track.js:64 lay3"},
{(const void*)w16054, "earth.js:37 fanned"},
{(const void*)w16075, "sown.js:3 mul"},
{(const void*)w16151, "steam.js:4 function"},
{(const void*)f16177, "rails.js:30 W9"},
{(const void*)w16184, "rails.js:51 mix33"},
{(const void*)w16420, "backs.js:6 nevada"},
{(const void*)w16464, "moon.js:8 fogAt"},
{(const void*)w16686, "moon.js:175 free"},
{(const void*)w16707, "moon.js:211 function"},
{(const void*)f16732, "moon.js:238 w"},
{(const void*)w16844, "cast.js:7 one9"},
{(const void*)w16957, "scene.js:132 lineAt"},
{(const void*)w16977, "scene.js:171 woods"},
{(const void*)w16983, "scene.js:180 function"},
{(const void*)w17103, "scene.js:283 function"},
{(const void*)f17124, "scene.js:296 Q6"},
{(const void*)w17470, "herd.js:9 constructor"},
{(const void*)w17484, "herd.js:34 throws"},
{(const void*)w17511, "moonview.js:51 function"},
{(const void*)f17567, "sunmap.js:22 at19"},
{(const void*)w17581, "rubber.js:26 black"},
{(const void*)w17678, "view.js:20 function"},
{(const void*)w17681, "view.js:25 spot"},
{(const void*)f17714, "view.js:77 part3"},
{(const void*)w17729, "view.js:87 function"},
{(const void*)w17773, "view.js:187 function"},
{(const void*)w17787, "cab.js:14 function"},
{(const void*)f17854, "glass.js:84 c2"},
{(const void*)w17882, "heat.js:5 SOFT6"},
{(const void*)w17960, "scene.js:273 setCar"},
{(const void*)w18012, "scene.js:483 spraying"},
{(const void*)f18043, "scene.js:609 T6"},
{(const void*)w18067, "crash.js:9 clamp20"},
{(const void*)w18118, "ride.js:9 constructor"},
{(const void*)w18154, "ride.js:78 function"},
{(const void*)w18204, "carbook.js:13 esc"},
{(const void*)f18316, "rival.js:6 m3"},
{(const void*)w18428, "courses.js:43 at"},
{(const void*)w18430, "eveningroad.js:5 constructor"},
{(const void*)f18589, "crowd.js:271 F6"},
{(const void*)w18627, "surroundlife.js:25 function"},
{(const void*)w18669, "surroundlife.js:69 function"},
{(const void*)w18680, "surroundlife.js:80 function"},
{(const void*)w18688, "surroundlife.js:89 function"},
{(const void*)w18763, "surroundlife.js:168 function"},
{(const void*)w18818, "surroundlife.js:210 function"},
{(const void*)w18893, "surround.js:94 function"},
{(const void*)w18904, "surround.js:105 function"},
{(const void*)w19150, "station.js:204 endBed"},
{(const void*)f19162, "station.js:218 puff3"},
{(const void*)w19282, "announcer.js:103 function"},
{(const void*)w19327, "stage.js:58 boots"},
{(const void*)w19336, "stage.js:75 function"},
{(const void*)w19348, "stage.js:107 function"},
{(const void*)w19427, "venue.js:88 function"},
{(const void*)w19439, "venue.js:107 function"},
{(const void*)w19477, "venue.js:151 function"},
{(const void*)w19605, "cast.js:7 function"},
{(const void*)w19662, "jolt.js:17 fresh"},
{(const void*)w19722, "tour.js:93 clad"},
{(const void*)w19777, "tour.js:241 function"},
{(const void*)w19848, "hello.js:19 bars5"},
{(const void*)w19869, "hello.js:36 function"},
{(const void*)w19883, "hello.js:50 steer"},
{(const void*)f19906, "pad.js:16 ok2"}, {(const void*)w19906, "pad.js:16 ok2"},
{(const void*)w19963, "track.js:11 constructor"},
{(const void*)w20039, "builder.js:10 partsOf2"},
{(const void*)w20101, "story.js:127 tease"},
{(const void*)w20156, "story.js:236 log"},
{(const void*)w20200, "story.js:304 ask"},
{(const void*)w20366, "career.js:83 marked"},
{(const void*)w20433, "career.js:250 shiftPay"},
{(const void*)w20613, "career.js:555 function"},
{(const void*)w20617, "career.js:557 haggle"},
{(const void*)w20759, "career.js:913 place6"},
{(const void*)w20854, "career.js:1019 function"},
{(const void*)w20944, "career.js:1075 short"},
{(const void*)w20989, "careerrun.js:95 wear"},
{(const void*)w20990, "careerrun.js:97 factors"},
{(const void*)f21005, "careerrun.js:119 row9"},
{(const void*)w21058, "shoprudy.js:71 function"},
{(const void*)w21082, "shopcar.js:26 cover"},
{(const void*)w21162, "shopollie.js:1 host"},
{(const void*)w21212, "shopollie.js:43 function"},
{(const void*)w21266, "shopollie.js:112 function"},
{(const void*)w21288, "shopollie.js:150 hauled"},
{(const void*)w21294, "shopollie.js:177 at"},
{(const void*)w21480, "shophome.js:90 function"},
{(const void*)w21645, "shopshed.js:107 play"},
{(const void*)f21700, "shoppaint.js:22 z"},
{(const void*)w21923, "shopsound.js:41 function"},
{(const void*)w21938, "shop.js:12 wideOf3"},
{(const void*)w22013, "shop.js:92 function"},
{(const void*)w22026, "shop.js:106 person"},
{(const void*)w22070, "shopview.js:33 job"},
{(const void*)w22165, "shopbig.js:60 at"},
{(const void*)w22354, "firstevening.js:99 wall"},
{(const void*)w22380, "firstevening.js:162 spot"},
{(const void*)w22393, "firstevening.js:174 notes"},
{(const void*)w22442, "tin.js:45 skip"},
{(const void*)w22504, "lastweek.js:50 garden"},
{(const void*)w22740, "weekcard.js:191 function"},
{(const void*)w22756, "weekcard.js:208 X"},
{(const void*)w22758, "weekcard.js:210 function"},
{(const void*)f22775, "storyart.js:21 ridge9"},
{(const void*)w23151, "storyart.js:226 counter"},
{(const void*)w23195, "storyart.js:268 at19"},
{(const void*)w23251, "roadpages.js:32 function"},
{(const void*)w23252, "roadpages.js:32 function"},
{(const void*)w23270, "roadpages.js:55 function"},
{(const void*)w23392, "roadcards.js:118 draw"},
{(const void*)w23423, "careerview.js:72 closed"},
{(const void*)w23475, "careerview.js:146 function"},
{(const void*)w23484, "careerview.js:152 function"},
{(const void*)w23538, "careerview.js:209 pits"},
{(const void*)w23584, "careerview.js:263 season"},
{(const void*)w23591, "careerview.js:264 function"},
{(const void*)w23607, "careerview.js:272 function"},
{(const void*)w23770, "main.js:293 keyDown"},
{(const void*)w23792, "main.js:305 noBack"},
{(const void*)w23806, "main.js:314 function"},
{(const void*)w23835, "main.js:346 noCruise"},
{(const void*)w23933, "main.js:432 sound"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
