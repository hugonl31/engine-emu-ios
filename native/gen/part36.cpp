#include "game.hpp"
// quad2 10792
Value f68(Value n3_9103, Value l_9104, Value nn_9105, double how_9106, double m3_9107, Value put7_9085, Value uv_9092) { if (missing(how_9106)) how_9106 = 0.0; if (missing(m3_9107)) m3_9107 = 0.0; 
Value U2_9108 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t825.next();) { Value i_9109 = t825.now();
(void)({ const Value t826[] = {element(l_9104, i_9109), ({ Arr* t827 = array(2); t827->push(n3_9103); spread(t827, element(U2_9108, i_9109)); const Value t827r = call(uv_9092, undefined, t827->a, uint32_t(t827->n)); keep(t827); t827r; }), Value(how_9106), Value(m3_9107), (truthy(lengthOf(element(nn_9105, 0.0), SITE(400))) ? element(nn_9105, (less(i_9109, Value(1.0), 1) ? 1.0 : 0.0)) : nn_9105)}; call(put7_9085, undefined, t826, uint32_t(5)); });
}
return undefined;
}
// function 13546
Value w121(const Call& c) { (void)c;     Value v_9401 = c[0]; 
return Value((num(v_9401) * 0.45));
}
// function 19938
Value w217(const Call& c) { (void)c;      
return TX(209);
}
// function 23904
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10657 = c.fn->held_()[0];  Value q2_10673 = c[0]; 
Value P15_10674 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10674, get(q2_10673, NM(314), SITE(2048)), ax2_10657, undefined);
Value n3_10675 = ({ const Value t3957 = get(P15_10674, NM(292), SITE(2049)); invoke(t3957, NM(212), SITE(2050), nullptr, uint32_t(0)); }); Value X_10676 = ({ const Value t3958 = n3_10675; ({ const Value t3959[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t3958, NM(16), SITE(2051), t3959, uint32_t(1)); }); }); Value Y_10677 = ({ const Value t3960 = n3_10675; ({ const Value t3961[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t3960, NM(16), SITE(2052), t3961, uint32_t(1)); }); }); Value b_10678 = listed({({ const Value t3962 = global(NM(14), SITE(2053)); ({ Arr* t3963 = array(1); spread(t3963, X_10676); const Value t3963r = invoke(t3962, NM(134), SITE(2054), t3963->a, uint32_t(t3963->n)); keep(t3963); t3963r; }); }), ({ const Value t3964 = global(NM(14), SITE(2055)); ({ Arr* t3965 = array(1); spread(t3965, Y_10677); const Value t3965r = invoke(t3964, NM(134), SITE(2056), t3965->a, uint32_t(t3965->n)); keep(t3965); t3965r; }); }), ({ const Value t3966 = global(NM(14), SITE(2057)); ({ Arr* t3967 = array(1); spread(t3967, X_10676); const Value t3967r = invoke(t3966, NM(130), SITE(2058), t3967->a, uint32_t(t3967->n)); keep(t3967); t3967r; }); }), ({ const Value t3968 = global(NM(14), SITE(2059)); ({ Arr* t3969 = array(1); spread(t3969, Y_10677); const Value t3969r = invoke(t3968, NM(130), SITE(2060), t3969->a, uint32_t(t3969->n)); keep(t3969); t3969r; }); })}); Value p_10679 = f283(get(q2_10673, NM(314), SITE(2061)), ax2_10657); Value o_10680 = ({ const Value t3970[] = {p_10679}; construct(global(NM(274), SITE(2062)), t3970, uint32_t(1)); });
(void)({ const Value t3971 = o_10680; ({ const Value t3972[] = {Value((num(element(b_10678, 0.0)) - 60.0)), Value((num(element(b_10678, 1.0)) - 60.0)), Value((({ Value t3973 = element(b_10678, 2.0); (num(t3973) - num(element(b_10678, 0.0))); }) + 120.0)), Value((({ Value t3974 = element(b_10678, 3.0); (num(t3974) - num(element(b_10678, 1.0))); }) + 120.0))}; invoke(t3971, NM(120), SITE(2063), t3972, uint32_t(4)); }); });
return ({ Obj* t3975 = object(4); copyInto(t3975, q2_10673); t3975->put(NM(124), p_10679); t3975->put(NM(171), o_10680); t3975->put(NM(129), b_10678); Value{t3975}; });
}
// metal_ 24960
Value f350(Value P15_10729) { 
return get(P15_10729, NM(68), SITE(3237));
}
// fillText 39542
Value w471(const Call& c) { (void)c; Value self = c.self;  const Value out10_11736 = c.fn->held_()[0]; const Value X_11733 = c.fn->held_()[1]; const Value Y_11734 = c.fn->held_()[2]; const Value own9_11737 = c.fn->held_()[3]; Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_11840 = c[0]; Value x_11841 = c[1]; Value y_11842 = c[2]; 
Value q2_11843 = f453(self, x_11841, y_11842, M7_11738);
Value e_11844 = f453(self, x_11841, add(y_11842, ({ const Value t6683 = ({ const Value t6679[] = {element(({ const Value t6682 = ({ const Value t6680 = regex(TX(535), ""); ({ const Value t6681[] = {get(self, NM(26), SITE(4181))}; invoke(t6680, NM(553), SITE(4182), t6681, uint32_t(1)); }); }); truthy(t6682) ? t6682 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(352), SITE(4180)), undefined, t6679, uint32_t(1)); }); truthy(t6683) ? t6683 : Value(10.0); })), M7_11738);
(void)({ const Value t6686 = ({ const Value t6685 = out10_11736; Value t6684 = get(t6685, NM(554), SITE(4183)); if (!truthy(t6684)) { t6684 = Value(array()); set(t6685, NM(554), t6684, SITE(4184)); } t6684; }); ({ const Value t6687[] = {listed({({ const Value t6688[] = {element(q2_11843, 0.0)}; call(X_11733, undefined, t6688, uint32_t(1)); }), ({ const Value t6689[] = {element(q2_11843, 1.0)}; call(Y_11734, undefined, t6689, uint32_t(1)); }), Value(std::fabs(({ Value t6692 = ({ const Value t6690[] = {element(e_11844, 1.0)}; call(Y_11734, undefined, t6690, uint32_t(1)); }); (num(t6692) - num(({ const Value t6691[] = {element(q2_11843, 1.0)}; call(Y_11734, undefined, t6691, uint32_t(1)); }))); })))})}; invoke(t6686, NM(2), SITE(4185), t6687, uint32_t(1)); }); });
(void)({ const Value t6693 = get(own9_11737, NM(33), SITE(4186)); ({ const Value t6694[] = {self, argumentsOf(c)}; invoke(t6693, NM(547), SITE(4187), t6694, uint32_t(2)); }); });
return undefined;
}
// truss 39760
Value w498(const Call& c) { (void)c;   Box* P15_11893 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_12003 = c[0]; Value q2_12004 = c[1]; Value n3_12005 = c[2]; Value colour2_12006 = c[3]; Value t6896 = c[4]; if (t6896.undef()) t6896 = Value(0.8); Value w_12007 = t6896; 
Value l_12008 = listed({p_12003, q2_12004});
{ double e_12014 = 0.0;
for (; less(Value(e_12014), n3_12005, 0); (e_12014 = (e_12014 + 1.0))) {
(void)({ const Value t6898 = l_12008; ({ const Value t6899[] = {listed({f499(p_12003, (e_12014 / num(n3_12005))), f499(q2_12004, ((e_12014 + 1.0) / num(n3_12005)))}), listed({f499(q2_12004, (e_12014 / num(n3_12005))), f499(p_12003, ((e_12014 + 1.0) / num(n3_12005)))})}; invoke(t6898, NM(2), SITE(4298), t6899, uint32_t(2)); }); });
} }
(void)({ const Value t6900 = P15_11893->v; ({ const Value t6901[] = {l_12008, colour2_12006, w_12007}; invoke(t6900, NM(210), SITE(4299), t6901, uint32_t(3)); }); });
return undefined;
}
// at19 40965
Value f551(double e_12560, double d_12561, bool cut3_12556, Box* a2_12548, bool on14_12557, Box* i_12553, Value x02_12537, Value SP_12539, Value Y_12540, Value N8_12536, Value world_12543, Value i0_12535) { Globals& G = *now_; 
double w_12562 = Jpow(({ double t7965 = (cut3_12556 ? 1.0 : ((e_12560 - num(a2_12548->v)) / 8.0)); Jmin(Jmin(1.0, t7965), (on14_12557 ? 1.0 : ((num(i_12553->v) - e_12560) / 8.0))); }), 0.6);
return listed({add(x02_12537, Value((e_12560 * num(SP_12539)))), ({ Value t7967 = element(Y_12540, Jmin(e_12560, (num(N8_12536) - 1.0))); add(t7967, Value(((d_12561 * w_12562) * (1.0 + (0.3 * num(({ const Value t7966[] = {get(world_12543, NM(492), SITE(4992)), Value(1510.0), Value((num(add(i0_12535, Value(e_12560))) / 9.0))}; call(G.noise_269, undefined, t7966, uint32_t(3)); }))))))); })});
}
// narrow 41551
Value f570(Value P15_12699, double a2_12700, double w_12701, double h4_12702, Value q2_12703, double i_12704, Value m3_12705) { 
double R6_12706 = Jmin((w_12701 * 0.85), 8.0);
(void)({ const Value t8263 = P15_12699; ({ const Value t8264[] = {Value(a2_12700), Value((-2.0)), Value(w_12701), Value((h4_12702 + 2.0)), q2_12703}; invoke(t8263, NM(476), SITE(5158), t8264, uint32_t(5)); }); });
double k_12708 = double(i32((num(f571(1.0, i_12704)) * 3.0)) | i32(0.0));
if ((k_12708 == 0.0)) {
(void)({ const Value t8265 = P15_12699; ({ const Value t8266[] = {Value(a2_12700), Value((h4_12702 - 0.1)), Value(w_12701), Value(0.1), Value(R6_12706), q2_12703, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t8265, NM(568), SITE(5159), t8266, uint32_t(8)); }); });
} else {
if ((k_12708 == 1.0)) {
{
(void)({ const Value t8267 = P15_12699; ({ const Value t8268[] = {listed({listed({Value(a2_12700), Value(h4_12702)}), listed({Value(a2_12700), Value((h4_12702 + (R6_12706 * 0.3)))}), listed({Value((a2_12700 + (w_12701 * 0.16))), Value((h4_12702 + (R6_12706 * 0.3)))}), listed({Value((a2_12700 + (w_12701 * 0.16))), Value((h4_12702 + (R6_12706 * 0.66)))}), listed({Value((a2_12700 + (w_12701 * 0.34))), Value((h4_12702 + (R6_12706 * 0.66)))}), listed({Value((a2_12700 + (w_12701 * 0.34))), Value((h4_12702 + R6_12706))}), listed({Value((a2_12700 + (w_12701 * 0.66))), Value((h4_12702 + R6_12706))}), listed({Value((a2_12700 + (w_12701 * 0.66))), Value((h4_12702 + (R6_12706 * 0.66)))}), listed({Value((a2_12700 + (w_12701 * 0.84))), Value((h4_12702 + (R6_12706 * 0.66)))}), listed({Value((a2_12700 + (w_12701 * 0.84))), Value((h4_12702 + (R6_12706 * 0.3)))}), listed({Value((a2_12700 + w_12701)), Value((h4_12702 + (R6_12706 * 0.3)))}), listed({Value((a2_12700 + w_12701)), Value(h4_12702)})}), q2_12703}; invoke(t8267, NM(562), SITE(5160), t8268, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8269 = P15_12699; ({ const Value t8270[] = {listed({listed({Value((a2_12700 - 0.2)), Value((h4_12702 - 0.1))}), listed({Value((a2_12700 + (w_12701 * 0.12))), Value((h4_12702 + (R6_12706 * 0.9)))}), listed({Value((a2_12700 + (w_12701 * 0.88))), Value((h4_12702 + (R6_12706 * 0.9)))}), listed({Value(((a2_12700 + w_12701) + 0.2)), Value((h4_12702 - 0.1))})}), ({ const Value t8271 = P15_12699; ({ const Value t8272[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8271, NM(565), SITE(5161), t8272, uint32_t(1)); }); })}; invoke(t8269, NM(562), SITE(5162), t8270, uint32_t(2)); }); });
if (less(m3_12705, Value(1.2), 1)) {
{ double e_12713 = 0.0; double l_12714 = ((w_12701 > 9.5) ? 3.0 : 2.0);
for (; (e_12713 < l_12714); (e_12713 = (e_12713 + 1.0))) {
{
double u_12715 = ((a2_12700 + ((w_12701 * (e_12713 + 1.0)) / (l_12714 + 1.0))) - 0.85);
(void)({ const Value t8274 = P15_12699; ({ const Value t8275[] = {Value(u_12715), Value((h4_12702 + 1.0)), Value(1.7), Value(2.1), q2_12703}; invoke(t8274, NM(476), SITE(5163), t8275, uint32_t(5)); }); });
(void)({ const Value t8276 = P15_12699; ({ const Value t8277[] = {listed({listed({Value((u_12715 - 0.2)), Value((h4_12702 + 3.1))}), listed({Value((u_12715 + 0.2)), Value((h4_12702 + 3.7))}), listed({Value((u_12715 + 1.5)), Value((h4_12702 + 3.7))}), listed({Value((u_12715 + 1.9)), Value((h4_12702 + 3.1))})}), ({ const Value t8278 = P15_12699; ({ const Value t8279[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8278, NM(565), SITE(5164), t8279, uint32_t(1)); }); })}; invoke(t8276, NM(562), SITE(5165), t8277, uint32_t(2)); }); });
(void)({ const Value t8280 = P15_12699; ({ const Value t8281[] = {Value((u_12715 + 0.4)), Value((h4_12702 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_12704 * 5.0) + e_12713)), (less(m3_12705, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8280, NM(569), SITE(5166), t8281, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_12708 < 2.0) && less(m3_12705, Value(1.2), 1))) {
{
(void)({ const Value t8282 = P15_12699; ({ const Value t8283[] = {Value(((a2_12700 + (w_12701 / 2.0)) - 0.5)), Value((h4_12702 + (R6_12706 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_12704 * 5.0) + 9.0)), (less(m3_12705, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8282, NM(569), SITE(5167), t8283, uint32_t(10)); }); });
if ((w_12701 > 7.5)) {
(void)({ const Value t8284 = P15_12699; ({ const Value t8285[] = {Value(((a2_12700 + (w_12701 * 0.27)) - 0.4)), Value((h4_12702 + 0.55)), Value(2.0), Value(1.0), Value((w_12701 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_12704 * 5.0) + 11.0)), (less(m3_12705, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8284, NM(569), SITE(5168), t8285, uint32_t(10)); }); });
}
}
}
double fl_12709 = Jmax(3.0, Jround(((h4_12702 - 3.4) / 3.0))); double n3_12710 = Jmax(2.0, Jround((w_12701 / 2.6))); double up6_12711 = ((h4_12702 - 4.4) / (fl_12709 - 1.0));
(void)({ const Value t8286 = P15_12699; ({ const Value t8287[] = {Value((a2_12700 + (w_12701 * 0.14))), Value(4.5), Value(n3_12710), Value((fl_12709 - 1.0)), Value((((w_12701 * 0.74) / (n3_12710 - 0.28)) * 0.98)), Value(up6_12711), Value((((w_12701 * 0.74) / n3_12710) * 0.52)), Value(1.7), Value(((i_12704 * 7.0) + 3.0)), (less(m3_12705, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8286, NM(569), SITE(5169), t8287, uint32_t(10)); }); });
return undefined;
}
// function 48825
Value w700(const Call& c) { (void)c;   const Value put7_13538 = c.fn->held_()[0]; Box* top3_13505 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_13698 = c.fn->held_()[2]; const Value high4_13523 = c.fn->held_()[3]; const Value humps_13521 = c.fn->held_()[4]; const double m3_13512 = num(c.fn->held_()[5]); const Value X_13510 = c.fn->held_()[6]; const Value E2_13518 = c.fn->held_()[7]; const Value H7_13516 = c.fn->held_()[8]; const Value G22_13517 = c.fn->held_()[9]; const Value c2_13492 = c.fn->held_()[10]; const Value items_13535 = c.fn->held_()[11];  Value o_13700 = c[0]; Value i_13701 = c[1]; 
return ({ Value t10591 = ({ Value t10583 = get(o_13700, NM(7), SITE(6556)); add(t10583, Value((num(get(o_13700, NM(85), SITE(6557))) / 2.0))); }); f689(TX(369), t10591, made(SHAPE(117), {Value((({ Value t10589 = get(o_13700, NM(7), SITE(6562)); less(t10589, top3_13505->v, 0); }) ? (num(lengthOf(({ const Value t10584 = pins2_13698; ({ const Value t10585[] = {Value(function(w701, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13505), 0)}, 2))}; invoke(t10584, NM(70), SITE(6558), t10585, uint32_t(1)); }); }), SITE(6559))) - num(i_13701)) : ({ Value t10588 = add(i_13701, Value(1.0)); (num(t10588) - num(lengthOf(({ const Value t10586 = pins2_13698; ({ const Value t10587[] = {Value(function(w702, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13505), 0)}, 2))}; invoke(t10586, NM(70), SITE(6560), t10587, uint32_t(1)); }); }), SITE(6561)))); }))), Value(Jround(num(element(f684(({ Value t10590 = get(o_13700, NM(7), SITE(6563)); add(t10590, Value((num(get(o_13700, NM(85), SITE(6564))) / 2.0))); }), humps_13521, m3_13512, X_13510, E2_13518, H7_13516, G22_13517), 0.0))))}), c2_13492, items_13535); });
}
// fuelStop 49242
Value w830(const Call& c) { Globals& G = *now_; (void)c;     Value world_14148 = c[0]; Value a2_14149 = c[1]; Value b_14150 = c[2]; Value dt_14151 = c[3]; Value t11066 = c[4]; if (t11066.undef()) t11066 = Value(object()); const Value t11067 = t11066; needObject(t11067); Value t11068 = get(t11067, NM(774), SITE(6955)); if (t11068.undef()) t11068 = Value(false); Value ask2_14152 = t11068; Value t11069 = get(t11067, NM(673), SITE(6956)); if (t11069.undef()) t11069 = Value(1000000000.0); Value room9_14153 = t11069; Value t11070 = get(t11067, NM(775), SITE(6957)); if (t11070.undef()) t11070 = Value(60.0); Value tank3_14154 = t11070; 
double v_14155 = (less(dt_14151, Value(0.0), 1) ? ((num(b_14150) - num(a2_14149)) / num(dt_14151)) : 0.0); Value hit3_14156 = ({ const Value t11073 = ({ const Value t11071 = world_14148; ({ const Value t11072[] = {Value((num(a2_14149) - num(get(G.FUEL_1487, NM(776), SITE(6958))))), add(b_14150, get(G.FUEL_1487, NM(653), SITE(6959))), TX(54)}; invoke(t11071, NM(100), SITE(6960), t11072, uint32_t(3)); }); }); ({ const Value t11074[] = {Value(function(w831, "", 1, {a2_14149}, 2))}; invoke(t11073, NM(208), SITE(6961), t11074, uint32_t(1)); }); });
if (!truthy(hit3_14156)) {
return made(SHAPE(127), {TX(305), Value(0.0), null, Value(0.0)});
}
double from4_14157 = ({ Value t11075 = get(hit3_14156, NM(103), SITE(6962)); (num(t11075) - num(get(G.FUEL_1487, NM(776), SITE(6963)))); }); Value to2_14158 = ({ Value t11076 = get(hit3_14156, NM(103), SITE(6964)); add(t11076, get(G.FUEL_1487, NM(776), SITE(6965))); }); double left_14159 = (num(get(hit3_14156, NM(103), SITE(6966))) - num(b_14150)); bool still13_14160 = ((less(Value(std::fabs(v_14155)), get(G.FUEL_1487, NM(780), SITE(6967)), 0) && less(b_14150, Value(from4_14157), 3)) && less(b_14150, to2_14158, 2));
Value state4_14161 = (still13_14160 ? TX(650) : (less(b_14150, to2_14158, 1) ? TX(305) : (less(b_14150, Value(from4_14157), 3) ? TX(40) : (less(Value(left_14159), get(G.FUEL_1487, NM(137), SITE(6968)), 2) ? TX(265) : TX(63)))));
double litres2_14162 = 0.0;
if (still13_14160) {
(void)(litres2_14162 = (truthy(ask2_14152) ? ((num(tank3_14154) / num(get(G.FUEL_1487, NM(280), SITE(6969)))) * num(dt_14151)) : 0.0));
}
(void)(litres2_14162 = Jmin(Jmax(0.0, num(room9_14153)), litres2_14162));
return made(SHAPE(128), {state4_14161, Value(litres2_14162), hit3_14156, Value(left_14159), Value(({ double t11077 = litres2_14162; (t11077 * num(get(hit3_14156, NM(743), SITE(6970)))); })), Value(((v_14155 > 0.0) ? (Jmax(0.0, (num(to2_14158) - num(b_14150))) / v_14155) : INFINITY))});
}
// ground3 55910
Value f922(Value a2_15087, Value b_15088, Value z0_15089, Value z1_15090, double dz_15091, Value tint4_15092) { Globals& G = *now_; 
double q2_15093 = (std::floor((dz_15091 * 2.0)) / 2.0); double k_15094 = ((dz_15091 - q2_15093) * 2.0);
(void)({ const Value t13129[] = {tint4_15092}; call(G.toned_1797, undefined, t13129, uint32_t(1)); });

return ((k_15094 < 0.01) ? listed({f923(q2_15093, 1.0, z0_15089, z1_15090, a2_15087, b_15088, tint4_15092, dz_15091)}) : ((k_15094 > 0.99) ? listed({f923((q2_15093 + 0.5), 1.0, z0_15089, z1_15090, a2_15087, b_15088, tint4_15092, dz_15091)}) : listed({f923(q2_15093, (1.0 - k_15094), z0_15089, z1_15090, a2_15087, b_15088, tint4_15092, dz_15091), f923((q2_15093 + 0.5), k_15094, z0_15089, z1_15090, a2_15087, b_15088, tint4_15092, dz_15091)})));
}
// function 56955
Value w952(const Call& c) { (void)c;     Value q2_15269 = c[0]; 
return element(q2_15269, 0.0);
}
// bread 57364
Value w977(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
return ({ double t13931 = (num(x_15328) - 0.03); f963(Value(t13931), y_15329, 0.16, 0.055, ({ const Value t13930[] = {TX(810)}; call(tint4_15320, undefined, t13930, uint32_t(1)); }), undefined, area6_15323); });
}
// box 57629
Value w1049(const Call& c) { (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value o_15326 = c.fn->held_()[3]; const Value area6_15323 = c.fn->held_()[4];   
return ({ Value t14250 = add(element(S44_15325, 0.0), Value(0.12)); double t14251 = (num(y_15329) - 0.06); f963(t14250, Value(t14251), 0.42, 0.34, ({ const Value t14248[] = {({ const Value t14249 = get(o_15326, NM(512), SITE(9142)); truthy(t14249) ? t14249 : TX(885); })}; call(tint4_15320, undefined, t14248, uint32_t(1)); }), undefined, area6_15323); });
}
// headload 57667
Value w1057(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value S44_15325 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value disc2_15324 = c.fn->held_()[3];   
(void)({ const Value t14296[] = {listed({listed({Value((num(element(S44_15325, 0.0)) - 0.26)), add(element(S44_15325, 1.0), Value(0.34))}), listed({add(element(S44_15325, 0.0), Value(0.32)), add(element(S44_15325, 1.0), Value(0.34))}), listed({add(element(S44_15325, 0.0), Value(0.24)), add(element(S44_15325, 1.0), Value(0.52))}), listed({Value((num(element(S44_15325, 0.0)) - 0.18)), add(element(S44_15325, 1.0), Value(0.52))})}), ({ const Value t14297[] = {TX(893)}; call(tint4_15320, undefined, t14297, uint32_t(1)); })}; call(area6_15323, undefined, t14296, uint32_t(2)); });
{ double i_15389 = 0.0;
for (; (i_15389 < 4.0); (i_15389 = (i_15389 + 1.0))) {
(void)({ const Value t14299[] = {Value(({ double t14300 = (num(element(S44_15325, 0.0)) - 0.15); (t14300 + (i_15389 * 0.12)); })), add(element(S44_15325, 1.0), Value(0.55)), Value(0.07), ({ const Value t14301[] = {({ Value t14302 = listed({TX(806), TX(894), TX(887), TX(806)}); element(t14302, i_15389); })}; call(tint4_15320, undefined, t14301, uint32_t(1)); }), Value(false)}; call(disc2_15324, undefined, t14299, uint32_t(5)); });
} }
return undefined;
}
// function 61695
Value w1192(const Call& c) { Globals& G = *now_; (void)c;   const double light5_16582 = num(c.fn->held_()[0]);  Value v_16586 = c[0]; 
return ({ const Value t18700[] = {Value(255.0), Value((num(v_16586) * light5_16582))}; call(G.min7_2047, undefined, t18700, uint32_t(2)); });
}
// lines 62548
Value w1242(const Call& c) { (void)c; Value self = c.self;  const Value c2_16864 = c.fn->held_()[0]; const Value css12_16866 = c.fn->held_()[1]; const Value mixc18_16867 = c.fn->held_()[2]; const Value line10_16872 = c.fn->held_()[3];  Value p_16896 = c[0]; Value t19177 = c[1]; if (t19177.undef()) t19177 = Value(0.8); Value w_16897 = t19177; Value t19178 = c[2]; if (t19178.undef()) t19178 = Value(0.7); Value al_16898 = t19178; Value col_16899 = c[3]; 
(void)({ const Value t19179 = c2_16864; invoke(t19179, NM(119), SITE(12170), nullptr, uint32_t(0)); });
for (Walk t19180(p_16896); t19180.next();) { Value l_16900 = t19180.now();
(void)({ const Value t19181 = l_16900; ({ const Value t19182[] = {Value(function(w1243, "", 2, {c2_16864, self}, 2))}; invoke(t19181, NM(21), SITE(12171), t19182, uint32_t(1)); }); });
}
(void)({ const Value t19186 = ({ const Value t19183[] = {({ const Value t19185 = col_16899; truthy(t19185) ? t19185 : ({ const Value t19184[] = {line10_16872, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16867, undefined, t19184, uint32_t(3)); }); }), al_16898}; call(css12_16866, undefined, t19183, uint32_t(2)); }); set(c2_16864, NM(289), t19186, SITE(12172)); t19186; });
(void)({ const Value t19187 = w_16897; set(c2_16864, NM(290), t19187, SITE(12173)); t19187; });
(void)({ const Value t19188 = c2_16864; invoke(t19188, NM(291), SITE(12174), nullptr, uint32_t(0)); });
return undefined;
}
// function 64013
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17394 = c[0]; 
Value v_17395 = (co_await Each{({ const Value t20744 = S44_17394; ({ const Value t20745[] = {made(SHAPE(282), {TX(1387), TX(768), Value((num(({ const Value t20746 = get(get(S44_17394, NM(1136), SITE(13099)), NM(1073), SITE(13100)); !t20746.none() ? t20746 : Value(0.0); })) - 5.0)), TX(1401), TX(1402)})}; invoke(t20744, NM(1137), SITE(13101), t20745, uint32_t(1)); }); })});
if (!truthy(v_17395)) {
co_return undefined;
}
(void)({ const Value t20747 = S44_17394; ({ const Value t20748[] = {TX(1403), Value((-14.0)), v_17395}; invoke(t20747, NM(1113), SITE(13102), t20748, uint32_t(3)); }); });
Value l_17396 = ({ const Value t20749[] = {S44_17394, listed({TX(1399), TX(1168), TX(1399), TX(1342)}), ({ const Value t20750 = S44_17394; ({ const Value t20751[] = {Value(3.0), Value(4.0)}; invoke(t20750, NM(1128), SITE(13103), t20751, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group2_2133, undefined, t20749, uint32_t(5)); });
(void)(co_await Each{({ const Value t20752 = S44_17394; ({ Arr* t20753 = array(1); spread(t20753, ({ const Value t20754 = l_17396; ({ const Value t20755[] = {Value(function(w1353, "", 2, {v_17395, S44_17394}, 2))}; invoke(t20754, NM(16), SITE(13104), t20755, uint32_t(1)); }); })); const Value t20753r = invoke(t20752, NM(292), SITE(13105), t20753->a, uint32_t(t20753->n)); keep(t20753); t20753r; }); })});
(void)({ const Value t20756 = l_17396; ({ const Value t20757[] = {Value(function(w1354, "", 1, {}, 2))}; invoke(t20756, NM(21), SITE(13106), t20757, uint32_t(1)); }); });
for (Walk t20758(l_17396); t20758.next();) { Value a2_17400 = t20758.now();
{
(void)(co_await Each{({ const Value t20759 = a2_17400; ({ const Value t20760[] = {({ const Value t20761 = S44_17394; ({ const Value t20762[] = {TX(1404), TX(925), TX(499)}; invoke(t20761, NM(1128), SITE(13107), t20762, uint32_t(3)); }); }), ({ const Value t20763 = S44_17394; ({ const Value t20764[] = {Value(2.0), Value(3.0)}; invoke(t20763, NM(126), SITE(13108), t20764, uint32_t(2)); }); })}; invoke(t20759, NM(1131), SITE(13109), t20760, uint32_t(2)); }); })});
(void)({ const Value t20765 = S44_17394; ({ const Value t20766[] = {TX(1405), Value((-24.0)), a2_17400}; invoke(t20765, NM(1113), SITE(13110), t20766, uint32_t(3)); }); });
(void)({ const Value t20767 = TX(998); set(a2_17400, NM(84), t20767, SITE(13111)); t20767; });
(void)({ const Value t20770 = ({ const Value t20768 = S44_17394; ({ const Value t20769[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t20768, NM(1128), SITE(13112), t20769, uint32_t(4)); }); }); set(a2_17400, NM(512), t20770, SITE(13113)); t20770; });
(void)({ const Value t20771 = S44_17394; ({ const Value t20772[] = {({ const Value t20773 = Value(function(w1355, "", 0, {a2_17400, S44_17394}, 0)); call(t20773, undefined, nullptr, uint32_t(0)); })}; invoke(t20771, NM(453), SITE(13114), t20772, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20774 = S44_17394; ({ const Value t20775[] = {Value(function(w1356, "", 0, {S44_17394}, 2)), Value(40.0)}; invoke(t20774, NM(1142), SITE(13115), t20775, uint32_t(2)); }); })});
(void)({ const Value t20776 = v_17395; invoke(t20776, NM(1139), SITE(13116), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20777 = S44_17394; ({ const Value t20778[] = {Value(1.0)}; invoke(t20777, NM(1069), SITE(13117), t20778, uint32_t(1)); }); })});
(void)({ const Value t20779 = v_17395; invoke(t20779, NM(1140), SITE(13118), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64442
static Sleeper g1426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_17539 = c.fn->held_()[0]; const Value a2_17541 = c.fn->held_()[1];  
while (less(get(t_17539, NM(145), SITE(13742)), Value(0.0), 1)) {
{
(void)({ const Value t21677 = ({ Value t21676 = get(a2_17541, NM(7), SITE(13743)); add(t21676, Value((num(get(a2_17541, NM(370), SITE(13744))) * 0.42))); }); set(t_17539, NM(7), t21677, SITE(13745)); t21677; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64775
Value w1493(const Call& c) { (void)c;   const Value l_17666 = c.fn->held_()[0];   
return ({ const Value t22407 = l_17666; ({ const Value t22408[] = {Value(function(w1494, "", 1, {}, 2))}; invoke(t22407, NM(597), SITE(14253), t22408, uint32_t(1)); }); });
}
// function 64878
Value w1511(const Call& c) { (void)c;   const Value S44_17708 = c.fn->held_()[0];  Value a2_17710 = c[0]; Value i_17711 = c[1]; 
return ({ const Value t22692 = a2_17710; ({ const Value t22693[] = {({ Value t22694 = get(S44_17708, NM(7), SITE(14428)); add(t22694, Value((0.8 * (num(i_17711) - 1.0)))); }), get(S44_17708, NM(493), SITE(14429))}; invoke(t22692, NM(1127), SITE(14430), t22693, uint32_t(2)); }); });
}
// function 64919
static Sleeper g1518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17724 = c[0]; 
Value a2_17725 = ({ const Value t22765 = S44_17724; ({ const Value t22766[] = {TX(1119), TX(13)}; invoke(t22765, NM(1129), SITE(14476), t22766, uint32_t(2)); }); });
(void)({ const Value t22767 = TX(1467); set(a2_17725, NM(84), t22767, SITE(14477)); t22767; });
(void)(co_await Each{({ const Value t22768 = a2_17725; ({ const Value t22769[] = {get(S44_17724, NM(7), SITE(14478)), get(S44_17724, NM(493), SITE(14479)), made(SHAPE(270), {Value(0.8)})}; invoke(t22768, NM(1127), SITE(14480), t22769, uint32_t(3)); }); })});
(void)({ const double t22770 = 1.0; set(a2_17725, NM(370), Value(t22770), SITE(14481)); t22770; });
Value b_17726 = ({ const Value t22771 = S44_17724; ({ const Value t22772[] = {TX(1400), add(get(S44_17724, NM(7), SITE(14482)), Value(0.6)), get(S44_17724, NM(493), SITE(14483))}; invoke(t22771, NM(411), SITE(14484), t22772, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22773 = a2_17725; ({ const Value t22774[] = {TX(1468), Value(2.4)}; invoke(t22773, NM(1131), SITE(14485), t22774, uint32_t(2)); }); })});
double t_17727 = 0.0;
while ((t_17727 < 1.0)) {
{
(void)(t_17727 = ({ double t22775 = t_17727; (t22775 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t22776 = b_17726; const Value t22778 = get(t22776, NM(7), SITE(14486)); const Value t22779 = add(t22778, Value(0.06)); set(t22776, NM(7), t22779, SITE(14487)); t22779; });
(void)({ const double t22780 = (9.0 * t_17727); set(b_17726, NM(145), Value(t22780), SITE(14488)); t22780; });
}
}
(void)({ const bool t22781 = true; set(b_17726, NM(1135), Value(t22781), SITE(14489)); t22781; });
(void)(co_await Each{({ const Value t22782 = a2_17725; ({ const Value t22783[] = {TX(1129), Value(4.0)}; invoke(t22782, NM(1131), SITE(14490), t22783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22784 = a2_17725; ({ const Value t22785[] = {TX(1236), Value(2.0)}; invoke(t22784, NM(1131), SITE(14491), t22785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22786 = a2_17725; ({ const Value t22787[] = {Value((-1.0)), made(SHAPE(270), {Value(0.8)})}; invoke(t22786, NM(143), SITE(14492), t22787, uint32_t(2)); }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65055
Value w1536(const Call& c) { (void)c;     Value a2_17765 = c[0]; 
return ({ const Value t23053 = a2_17765; ({ const Value t23054[] = {Value(1.0)}; invoke(t23053, NM(143), SITE(14641), t23054, uint32_t(1)); }); });
}
// function 65097
Value w1545(const Call& c) { (void)c;     Value q2_17780 = c[0]; 
return Value(({ const bool t23177 = true; set(q2_17780, NM(1135), Value(t23177), SITE(14717)); t23177; }));
}
// function 66834
Value w1735(const Call& c) { (void)c;   const Value S44_18259 = c.fn->held_()[0];  Value __18263 = c[0]; Value i_18264 = c[1]; 
Value a2_18265 = ({ const Value t26780 = S44_18259; ({ const Value t26781[] = {({ const Value t26782 = S44_18259; ({ const Value t26783[] = {TX(53), TX(1118), TX(1342), TX(1119)}; invoke(t26782, NM(1128), SITE(17165), t26783, uint32_t(4)); }); }), TX(13)}; invoke(t26780, NM(1129), SITE(17166), t26781, uint32_t(2)); }); });
(void)({ const Value t26784 = a2_18265; const Value t26786 = get(t26784, NM(7), SITE(17167)); const double t26787 = (num(t26786) - (num(i_18264) * 0.8)); set(t26784, NM(7), Value(t26787), SITE(17168)); t26787; });
(void)({ const Value t26788 = TX(1684); set(a2_18265, NM(460), t26788, SITE(17169)); t26788; });
(void)({ const double t26790 = ({ double t26789 = (num(get(S44_18259, NM(7), SITE(17170))) - 1.8); (t26789 + (num(i_18264) * 0.85)); }); set(a2_18265, NM(428), Value(t26790), SITE(17171)); t26790; });
return a2_18265;
}
// function 69010
static Sleeper g1859(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18661 = c[0]; 
const Value t29208 = listOf(({ const Value t29207[] = {S44_18661, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group5_2164, undefined, t29207, uint32_t(3)); })); Value a2_18662 = element(t29208, 0.0); Value b_18663 = element(t29208, 1.0);
(void)(co_await Each{({ const Value t29209 = S44_18661; ({ const Value t29210[] = {({ const Value t29211 = a2_18662; ({ const Value t29212[] = {Value((num(get(S44_18661, NM(7), SITE(18740))) - 2.4)), get(S44_18661, NM(493), SITE(18741))}; invoke(t29211, NM(1127), SITE(18742), t29212, uint32_t(2)); }); }), ({ const Value t29213 = b_18663; ({ const Value t29214[] = {add(get(S44_18661, NM(7), SITE(18743)), Value(2.4)), get(S44_18661, NM(493), SITE(18744))}; invoke(t29213, NM(1127), SITE(18745), t29214, uint32_t(2)); }); })}; invoke(t29209, NM(292), SITE(18746), t29210, uint32_t(2)); }); })});
(void)({ const double t29215 = 1.0; set(a2_18662, NM(370), Value(t29215), SITE(18747)); t29215; });
(void)({ const double t29216 = (-1.0); set(b_18663, NM(370), Value(t29216), SITE(18748)); t29216; });
Value p_18664 = ({ const Value t29217 = S44_18661; ({ const Value t29218[] = {TX(1776), add(get(a2_18662, NM(7), SITE(18749)), Value(0.3)), get(S44_18661, NM(493), SITE(18750)), made(SHAPE(8), {Value(0.9)})}; invoke(t29217, NM(411), SITE(18751), t29218, uint32_t(4)); }); });
Value from4_18665 = a2_18662; Value to2_18666 = b_18663;
{ double i_18667 = 0.0;
for (; ({ double t29222 = i_18667; less(Value(t29222), ({ const Value t29220 = S44_18661; ({ const Value t29221[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t29220, NM(1128), SITE(18752), t29221, uint32_t(3)); }); }), 0); }); (i_18667 = (i_18667 + 1.0))) {
{
(void)({ const Value t29223 = get(from4_18665, NM(370), SITE(18753)); set(p_18664, NM(370), t29223, SITE(18754)); t29223; });
(void)(co_await Each{({ const Value t29224 = from4_18665; ({ const Value t29225[] = {TX(1390), Value(0.5)}; invoke(t29224, NM(1131), SITE(18755), t29225, uint32_t(2)); }); })});
Value x02_18668 = ({ Value t29226 = get(from4_18665, NM(7), SITE(18756)); add(t29226, Value((0.3 * num(get(from4_18665, NM(370), SITE(18757)))))); }); double x12_18669 = ({ Value t29227 = get(to2_18666, NM(7), SITE(18758)); (num(t29227) - (0.3 * num(get(from4_18665, NM(370), SITE(18759))))); }); double T6_18670 = 5.0;
double t_18671 = 0.0;
while ((t_18671 < 1.0)) {
{
(void)(t_18671 = Jmin(1.0, ({ double t29228 = t_18671; (t29228 + (num((co_await Rest{undefined})) / T6_18670)); })));
(void)({ const Value t29230 = add(x02_18668, Value(({ double t29229 = (x12_18669 - num(x02_18668)); (t29229 * t_18671); }))); set(p_18664, NM(7), t29230, SITE(18760)); t29230; });
(void)({ const double t29233 = ({ double t29232 = (0.9 + ({ double t29231 = (2.6 * t_18671); (t29231 * (1.0 - t_18671)); })); (t29232 + (0.12 * std::sin((t_18671 * 9.0)))); }); set(p_18664, NM(145), Value(t29233), SITE(18761)); t29233; });
}
}
(void)(co_await Each{({ const Value t29234 = to2_18666; ({ const Value t29235[] = {TX(1486), Value(0.6)}; invoke(t29234, NM(1131), SITE(18762), t29235, uint32_t(2)); }); })});
(void)({ const Value t29236 = listed({to2_18666, from4_18665}); const Value t29237 = listOf(t29236); from4_18665 = element(t29237, 0.0); to2_18666 = element(t29237, 1.0); t29236; });
}
} }
(void)({ const Value t29238 = S44_18661; ({ const Value t29239[] = {TX(1412), Value((-18.0)), a2_18662}; invoke(t29238, NM(1113), SITE(18763), t29239, uint32_t(3)); }); });
(void)({ const bool t29240 = true; set(p_18664, NM(1135), Value(t29240), SITE(18764)); t29240; });
(void)(co_await Each{({ const Value t29241 = S44_18661; ({ const Value t29242[] = {({ const Value t29243 = a2_18662; ({ const Value t29244[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t29243, NM(143), SITE(18765), t29244, uint32_t(2)); }); }), ({ const Value t29245 = b_18663; ({ const Value t29246[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t29245, NM(143), SITE(18766), t29246, uint32_t(2)); }); })}; invoke(t29241, NM(292), SITE(18767), t29242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drawPost 72413
Value f1948(Value K2_19127, Value kind3_19128, Value x_19129, double y_19130, double m3_19131, Value far8_19132, double g_19133, double smear_19134, Value mo_19135, Value e_19136) { Globals& G = *now_; 
const Value t30582 = K2_19127; needObject(t30582); Value c2_19137 = get(t30582, NM(186), SITE(19973)); Value css12_19138 = get(t30582, NM(555), SITE(19974)); Value mixc18_19139 = get(t30582, NM(556), SITE(19975)); Value L5_19140 = get(t30582, NM(207), SITE(19976)); Value paint4_19141 = Value(function(w1949, "paint4", 1, {mixc18_19139, kind3_19128, L5_19140, Value(g_19133)}, 2));
if (equal(kind3_19128, TX(761))) {
{
Value shines_19155 = Value(function(w1950, "shines", 1, {mixc18_19139, L5_19140, Value(g_19133)}, 2));
(void)({ Value t30592 = ({ Value t30584; t30584 = ({ const Value t30585 = e_19136; if (t30585.none()) goto L30583; get(t30585, NM(34), SITE(19977)); }); L30583: t30584; }); Value t30593 = ({ Value t30587; t30587 = ({ const Value t30588 = e_19136; if (t30588.none()) goto L30586; get(t30588, NM(256), SITE(19978)); }); L30586: t30587; }); f1952(K2_19127, x_19129, y_19130, m3_19131, paint4_19141, shines_19155, smear_19134, t30592, t30593, ({ Value t30590; t30590 = ({ const Value t30591 = e_19136; if (t30591.none()) goto L30589; get(t30591, NM(1055), SITE(19979)); }); L30589: t30590; })); });
return undefined;
}
}
Value P15_19142 = ({ const Value t30594 = element(G.POST_1663, kind3_19128); truthy(t30594) ? t30594 : get(G.POST_1663, NM(1227), SITE(19980)); }); Value w0_19143 = get(P15_19142, NM(4), SITE(19981)); double W9_19144 = ({ double t30598 = ((num(w0_19143) * m3_19131) + ((smear_19134 * m3_19131) * 0.22)); (t30598 + (truthy(({ const Value t30597 = mo_19135; !truthy(t30597) ? t30597 : Value(!truthy(far8_19132)); })) ? (0.3 * num(({ const Value t30595 = mo_19135; ({ const Value t30596[] = {Value(m3_19131)}; invoke(t30595, NM(211), SITE(19982), t30596, uint32_t(1)); }); }))) : 0.0)); }); double thin4_19145 = ({ double t30600 = Jpow(((num(w0_19143) * m3_19131) / W9_19144), 0.5); (t30600 * (truthy(({ const Value t30599 = mo_19135; !truthy(t30599) ? t30599 : Value(!truthy(far8_19132)); })) ? (1.0 - (0.5 * num(get(mo_19135, NM(452), SITE(19983))))) : 1.0)); }); double H7_19146 = (num(get(P15_19142, NM(227), SITE(19984))) * m3_19131); Value eye5_19147 = (truthy(far8_19132) ? get(P15_19142, NM(57), SITE(19985)) : get(P15_19142, NM(484), SITE(19986)));
(void)({ const Value t30602 = ({ const Value t30601[] = {f1949(get(P15_19142, NM(6), SITE(19987)), undefined, mixc18_19139, kind3_19128, L5_19140, g_19133), Value((0.95 * thin4_19145))}; call(css12_19138, undefined, t30601, uint32_t(2)); }); set(c2_19137, NM(27), t30602, SITE(19988)); t30602; });
(void)({ const Value t30603 = c2_19137; ({ const Value t30604[] = {Value((num(x_19129) - (W9_19144 / 2.0))), Value((y_19130 - H7_19146)), Value(W9_19144), Value(H7_19146)}; invoke(t30603, NM(46), SITE(19989), t30604, uint32_t(4)); }); });
if (truthy(get(P15_19142, NM(255), SITE(19990)))) {
{
const Value t30605 = listOf(get(P15_19142, NM(255), SITE(19991))); Value a2_19157 = element(t30605, 0.0); Value b_19158 = element(t30605, 1.0); double t_19159 = (({ double t30606 = (num(get(P15_19142, NM(1228), SITE(19992))) * m3_19131); (t30606 * (truthy(far8_19132) ? 0.5 : (-0.5))); }) * 0.6); double l_19160 = (num(x_19129) - (W9_19144 / 2.0)); Value r4_19161 = add(x_19129, Value((W9_19144 / 2.0)));
(void)({ const Value t30608 = ({ const Value t30607[] = {f1949(get(P15_19142, NM(178), SITE(19993)), Value(0.4), mixc18_19139, kind3_19128, L5_19140, g_19133), Value((0.9 * thin4_19145))}; call(css12_19138, undefined, t30607, uint32_t(2)); }); set(c2_19137, NM(27), t30608, SITE(19994)); t30608; });
(void)({ const Value t30609 = c2_19137; invoke(t30609, NM(119), SITE(19995), nullptr, uint32_t(0)); });
(void)({ const Value t30610 = c2_19137; ({ const Value t30611[] = {Value(l_19160), Value(((y_19130 - (num(a2_19157) * m3_19131)) - t_19159))}; invoke(t30610, NM(326), SITE(19996), t30611, uint32_t(2)); }); });
(void)({ const Value t30612 = c2_19137; ({ const Value t30613[] = {r4_19161, Value(((y_19130 - (num(a2_19157) * m3_19131)) + t_19159))}; invoke(t30612, NM(276), SITE(19997), t30613, uint32_t(2)); }); });
(void)({ const Value t30614 = c2_19137; ({ const Value t30615[] = {r4_19161, Value(((y_19130 - (num(b_19158) * m3_19131)) + t_19159))}; invoke(t30614, NM(276), SITE(19998), t30615, uint32_t(2)); }); });
(void)({ const Value t30616 = c2_19137; ({ const Value t30617[] = {Value(l_19160), Value(((y_19130 - (num(b_19158) * m3_19131)) - t_19159))}; invoke(t30616, NM(276), SITE(19999), t30617, uint32_t(2)); }); });
(void)({ const Value t30618 = c2_19137; invoke(t30618, NM(277), SITE(20000), nullptr, uint32_t(0)); });
(void)({ const Value t30619 = c2_19137; invoke(t30619, NM(204), SITE(20001), nullptr, uint32_t(0)); });
}
}
double ey_19149 = (y_19130 - (num(get(P15_19142, NM(287), SITE(20002))) * m3_19131));
if (truthy(eye5_19147)) {
{
if (truthy(get(P15_19142, NM(15), SITE(20003)))) {
{
double R6_19164 = Jmax(1.3, (num(get(P15_19142, NM(15), SITE(20004))) * m3_19131));
(void)({ const Value t30620 = f1951(eye5_19147, 0.98, css12_19138, g_19133, mixc18_19139, L5_19140, thin4_19145); set(c2_19137, NM(27), t30620, SITE(20005)); t30620; });
(void)({ const Value t30621 = c2_19137; invoke(t30621, NM(119), SITE(20006), nullptr, uint32_t(0)); });
(void)({ const Value t30622 = c2_19137; ({ const Value t30623[] = {x_19129, Value(ey_19149), Value((R6_19164 + ((W9_19144 - (num(w0_19143) * m3_19131)) / 2.0))), Value(R6_19164), Value(0.0), Value(0.0), Value(G.TAU23_2248)}; invoke(t30622, NM(324), SITE(20007), t30623, uint32_t(7)); }); });
(void)({ const Value t30624 = c2_19137; invoke(t30624, NM(204), SITE(20008), nullptr, uint32_t(0)); });
(void)({ const Value t30626 = ({ const Value t30625[] = {f1949(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc18_19139, kind3_19128, L5_19140, g_19133), Value((0.5 * thin4_19145))}; call(css12_19138, undefined, t30625, uint32_t(2)); }); set(c2_19137, NM(289), t30626, SITE(20009)); t30626; });
(void)({ const double t30627 = 0.6; set(c2_19137, NM(290), Value(t30627), SITE(20010)); t30627; });
(void)({ const Value t30628 = c2_19137; invoke(t30628, NM(291), SITE(20011), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_19128, TX(758))) {
{
double w_19165 = Jmax(W9_19144, (0.1 * m3_19131));
(void)({ const Value t30629 = f1951(eye5_19147, 0.95, css12_19138, g_19133, mixc18_19139, L5_19140, thin4_19145); set(c2_19137, NM(27), t30629, SITE(20012)); t30629; });
(void)({ const Value t30630 = c2_19137; ({ const Value t30631[] = {Value((num(x_19129) - (w_19165 / 2.0))), Value((y_19130 - (1.18 * m3_19131))), Value(w_19165), Value((0.12 * m3_19131))}; invoke(t30630, NM(46), SITE(20013), t30631, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t30634 = ({ const Value t30633 = ({ const Value t30632 = far8_19132; !truthy(t30632) ? t30632 : Value(!equal(kind3_19128, TX(759))); }); !truthy(t30633) ? t30633 : Value(!equal(kind3_19128, TX(760))); }); !truthy(t30634) ? t30634 : Value(!equal(kind3_19128, TX(452))); }))) {
{
(void)({ const Value t30635 = f1951(eye5_19147, 0.9, css12_19138, g_19133, mixc18_19139, L5_19140, thin4_19145); set(c2_19137, NM(27), t30635, SITE(20014)); t30635; });
for (Walk t30636(listed({Value(0.035), Value((-0.075))})); t30636.next();) { Value d_19166 = t30636.now();
(void)({ const Value t30637 = c2_19137; ({ const Value t30638[] = {Value((num(x_19129) - (W9_19144 * 0.24))), Value((ey_19149 + (num(d_19166) * m3_19131))), Value((W9_19144 * 0.48)), Value((0.055 * m3_19131))}; invoke(t30637, NM(46), SITE(20015), t30638, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30639 = f1951(eye5_19147, 0.9, css12_19138, g_19133, mixc18_19139, L5_19140, thin4_19145); set(c2_19137, NM(27), t30639, SITE(20016)); t30639; });
(void)({ const Value t30640 = c2_19137; ({ const Value t30641[] = {Value((num(x_19129) - (W9_19144 * 0.3))), Value((ey_19149 - (0.085 * m3_19131))), Value((W9_19144 * 0.6)), Value((0.17 * m3_19131))}; invoke(t30640, NM(46), SITE(20017), t30641, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_19150 = ({ const Value t30642[] = {Value(((g_19133 - 0.25) / 0.6))}; call(G.clamp4_264, undefined, t30642, uint32_t(1)); }); Value glow4_19151 = ({ const Value t30643 = eye5_19147; truthy(t30643) ? t30643 : (equal(kind3_19128, TX(25)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_2249); }); Value col_19152 = (truthy(({ const Value t30644 = eye5_19147; !truthy(t30644) ? t30644 : Value(less(element(eye5_19147, 1.0), Value(200.0), 1)); })) ? G.LAMP2_2249 : glow4_19151);
if (less(ring7_19150, Value(0.0), 1)) {
{
(void)({ const Value t30646 = ({ const Value t30645[] = {col_19152, Value(((0.05 * num(ring7_19150)) * thin4_19145))}; call(css12_19138, undefined, t30645, uint32_t(2)); }); set(c2_19137, NM(27), t30646, SITE(20018)); t30646; });
(void)({ const Value t30647 = c2_19137; invoke(t30647, NM(119), SITE(20019), nullptr, uint32_t(0)); });
(void)({ const Value t30648 = c2_19137; ({ const Value t30649[] = {x_19129, Value(ey_19149), Value(5.0), Value(0.0), Value(G.TAU23_2248)}; invoke(t30648, NM(275), SITE(20020), t30649, uint32_t(5)); }); });
(void)({ const Value t30650 = c2_19137; invoke(t30650, NM(204), SITE(20021), nullptr, uint32_t(0)); });
(void)({ Value t30652; t30652 = ({ const Value t30653 = mo_19135; if (t30653.none()) goto L30651; ({ const Value t30654[] = {K2_19127, x_19129, Value(ey_19149), Value(m3_19131), col_19152, ring7_19150}; invoke(t30653, NM(133), SITE(20022), t30654, uint32_t(6)); }); }); L30651: t30652; });
}
}
return undefined;
}
// crossings 80146
Value f2212(Value K2_21371, Value R6_21372, Value col_21373) { Globals& G = *now_; 
const Value t34566 = K2_21371; needObject(t34566); Value c2_21374 = get(t34566, NM(186), SITE(22270)); Value PX_21375 = get(t34566, NM(592), SITE(22271)); Value PY_21376 = get(t34566, NM(593), SITE(22272)); Value world_21377 = get(t34566, NM(500), SITE(22273)); Value css12_21378 = get(t34566, NM(555), SITE(22274)); Value near15_21379 = get(t34566, NM(450), SITE(22275)); Value smear_21380 = get(t34566, NM(645), SITE(22276)); Value H7_21381 = get(world_21377, NM(42), SITE(22277));
for (Walk t34567(near15_21379); t34567.next();) { Value i_21387 = t34567.now();
{
if (((!equal(get(i_21387, NM(83), SITE(22278)), TX(644)) || ({ Value t34568 = get(i_21387, NM(103), SITE(22279)); less(t34568, Value((num(get(R6_21372, NM(498), SITE(22280))) - 14.0)), 0); })) || ({ Value t34569 = get(i_21387, NM(103), SITE(22281)); less(t34569, add(get(R6_21372, NM(499), SITE(22282)), Value(14.0)), 1); }))) {
continue;
}
Value q2_21388 = ({ const Value t34570 = world_21377; ({ const Value t34571[] = {get(i_21387, NM(103), SITE(22283))}; invoke(t34570, NM(497), SITE(22284), t34571, uint32_t(1)); }); }); Value a2_21389 = ({ const Value t34572[] = {q2_21388}; call(G.nearOf_298, undefined, t34572, uint32_t(1)); }); Value b_21390 = ({ const Value t34573[] = {q2_21388}; call(G.farOf_299, undefined, t34573, uint32_t(1)); }); double m3_21391 = ({ double t34576 = ({ double t34575 = G.OURS_289; (t34575 + ({ double t34574 = G.LANE_288; (t34574 * (num(get(q2_21388, NM(126), SITE(22285))) - 0.5)); })); }); (t34576 + (num(get(q2_21388, NM(1422), SITE(22286))) / 2.0)); });
(void)({ const Value t34577 = c2_21374; invoke(t34577, NM(119), SITE(22287), nullptr, uint32_t(0)); });
(void)({ double t34578 = (num(get(i_21387, NM(103), SITE(22288))) - 3.4); Value t34579 = add(get(i_21387, NM(103), SITE(22289)), Value(3.4)); double t34580 = (num(b_21390) - 0.1); f2213(Value(t34578), t34579, Value(t34580), add(b_21390, Value(5.0)), c2_21374, PX_21375, PY_21376, H7_21381); });
(void)({ const Value t34582 = ({ const Value t34581[] = {get(R6_21372, NM(1420), SITE(22290))}; call(css12_21378, undefined, t34581, uint32_t(1)); }); set(c2_21374, NM(27), t34582, SITE(22291)); t34582; });
(void)({ const Value t34583 = c2_21374; invoke(t34583, NM(204), SITE(22292), nullptr, uint32_t(0)); });
(void)({ const Value t34584 = c2_21374; invoke(t34584, NM(119), SITE(22293), nullptr, uint32_t(0)); });
{ Value z_21392 = add(a2_21389, Value(0.5));
for (; ({ Value t34586 = z_21392; less(t34586, Value((num(b_21390) - 0.4)), 0); }); (void)(z_21392 = add(z_21392, Value(1.0)))) {
{
(void)({ double t34589 = ({ double t34587 = (num(get(i_21387, NM(103), SITE(22294))) - 7.0); (t34587 - (num(smear_21380) * 0.2)); }); double t34590 = ({ double t34588 = (num(get(i_21387, NM(103), SITE(22295))) - 4.2); (t34588 + (num(smear_21380) * 0.2)); }); Value t34591 = z_21392; f2213(Value(t34589), Value(t34590), t34591, add(z_21392, Value(0.5)), c2_21374, PX_21375, PY_21376, H7_21381); });
(void)({ double t34594 = ({ Value t34592 = add(get(i_21387, NM(103), SITE(22296)), Value(4.2)); (num(t34592) - (num(smear_21380) * 0.2)); }); Value t34595 = ({ Value t34593 = add(get(i_21387, NM(103), SITE(22297)), Value(7.0)); add(t34593, Value((num(smear_21380) * 0.2))); }); Value t34596 = z_21392; f2213(Value(t34594), t34595, t34596, add(z_21392, Value(0.5)), c2_21374, PX_21375, PY_21376, H7_21381); });
}
} }
(void)({ double t34597 = (num(get(i_21387, NM(103), SITE(22298))) - 8.6); double t34598 = (num(get(i_21387, NM(103), SITE(22299))) - 8.1); f2213(Value(t34597), Value(t34598), add(a2_21389, Value(0.3)), Value((m3_21391 - 0.2)), c2_21374, PX_21375, PY_21376, H7_21381); });
(void)({ Value t34599 = add(get(i_21387, NM(103), SITE(22300)), Value(8.1)); Value t34600 = add(get(i_21387, NM(103), SITE(22301)), Value(8.6)); f2213(t34599, t34600, Value((m3_21391 + 0.2)), Value((num(b_21390) - 0.3)), c2_21374, PX_21375, PY_21376, H7_21381); });
(void)({ const Value t34602 = ({ const Value t34601[] = {col_21373, Value((0.8 / (1.0 + (num(smear_21380) * 0.3))))}; call(css12_21378, undefined, t34601, uint32_t(2)); }); set(c2_21374, NM(27), t34602, SITE(22302)); t34602; });
(void)({ const Value t34603 = c2_21374; invoke(t34603, NM(204), SITE(22303), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lit8 80179
bool f2215(Value k_21418, Value now4_21415) { 
return (equal(k_21418, now4_21415) || (equal(now4_21415, TX(60)) && !equal(k_21418, TX(57))));
}
// flat12 83953
Value f2385(Value sh4_23324, Value T7_23325, Value whole3_23321) { 
return (truthy(({ const Value t39531 = whole3_23321; !truthy(t39531) ? t39531 : Value(less(T7_23325, Value(80.0), 0)); })) ? ({ const Value t39530 = sh4_23324; Value t39529 = get(t39530, NM(424), SITE(25134)); if (!truthy(t39529)) { t39529 = f35(sh4_23324, undefined); set(t39530, NM(424), t39529, SITE(25135)); } t39529; }) : sh4_23324);
}
// keep4 81991
Value f2605(Value key7_24701, Value x_24702, Value y_24703, Value m3_24704, Value b_24705, Value paint4_24706, Value mk_24707, Value STILL2_22122, Box* c2_22012, Value still_2_22123, Value box11_22013, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Box* right2_22047, Value world_22014, Box* land2_22030, Box* s2_22035, Box* v_22022, Box* vel_22021, Box* f3_22033, Box* k_22032, Box* dz_22025, Box* PX_22048, Box* PY_22049, Box* H0_22042, Box* yh_22045, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* L5_22070, Box* line10_22109, Box* pale2_22108, Box* white2_22064, Box* here3_22040, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* RG_22026, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* frost_22103, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { 

return (truthy(STILL2_22122) ? ({ const Value t43154 = STILL2_22122; ({ const Value t43155[] = {c2_22012->v, key7_24701, x_24702, y_24703, m3_24704, b_24705, still_2_22123, Value(function(w2607, "", 1, {st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0), paint4_24706, mk_24707}, 2)), Value(function(w2608, "", 1, {mk_24707, st6_22015, Value(reinterpret_cast<uint64_t>(keep4_22124), 0), Value(reinterpret_cast<uint64_t>(big4_22117), 0), Value(reinterpret_cast<uint64_t>(turn8_22029), 0), Value(reinterpret_cast<uint64_t>(sunX_22054), 0), Value(reinterpret_cast<uint64_t>(view10_22050), 0), Value(reinterpret_cast<uint64_t>(along4_22244), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22130), 0), Value(reinterpret_cast<uint64_t>(c2_22012), 0), box11_22013, Value(reinterpret_cast<uint64_t>(right2_22047), 0), world_22014, Value(reinterpret_cast<uint64_t>(land2_22030), 0), Value(reinterpret_cast<uint64_t>(s2_22035), 0), Value(reinterpret_cast<uint64_t>(v_22022), 0), Value(reinterpret_cast<uint64_t>(vel_22021), 0), Value(reinterpret_cast<uint64_t>(f3_22033), 0), Value(reinterpret_cast<uint64_t>(k_22032), 0), Value(reinterpret_cast<uint64_t>(dz_22025), 0), Value(reinterpret_cast<uint64_t>(PX_22048), 0), Value(reinterpret_cast<uint64_t>(PY_22049), 0), Value(reinterpret_cast<uint64_t>(H0_22042), 0), Value(reinterpret_cast<uint64_t>(yh_22045), 0), Value(reinterpret_cast<uint64_t>(bot_22046), 0), Value(reinterpret_cast<uint64_t>(X0_22148), 0), Value(reinterpret_cast<uint64_t>(X1_22149), 0), Value(reinterpret_cast<uint64_t>(L5_22070), 0), Value(reinterpret_cast<uint64_t>(line10_22109), 0), Value(reinterpret_cast<uint64_t>(pale2_22108), 0), Value(reinterpret_cast<uint64_t>(white2_22064), 0), Value(reinterpret_cast<uint64_t>(here3_22040), 0), Value(reinterpret_cast<uint64_t>(here__22068), 0), Value(reinterpret_cast<uint64_t>(time_22027), 0), Value(reinterpret_cast<uint64_t>(sky3_22051), 0), Value(reinterpret_cast<uint64_t>(lamps4_22083), 0), Value(reinterpret_cast<uint64_t>(lampK_22080), 0), Value(reinterpret_cast<uint64_t>(glare2_22087), 0), Value(reinterpret_cast<uint64_t>(thick_22089), 0), Value(reinterpret_cast<uint64_t>(win3_22092), 0), Value(reinterpret_cast<uint64_t>(hour_22088), 0), Value(reinterpret_cast<uint64_t>(dew_22116), 0), Value(reinterpret_cast<uint64_t>(doy_22059), 0), Value(reinterpret_cast<uint64_t>(sunEl_22052), 0), Value(reinterpret_cast<uint64_t>(bare6_22061), 0), Value(reinterpret_cast<uint64_t>(autumn2_22060), 0), Value(reinterpret_cast<uint64_t>(snow2_22062), 0), Value(reinterpret_cast<uint64_t>(ra_22065), 0), Value(reinterpret_cast<uint64_t>(rb_22066), 0), Value(reinterpret_cast<uint64_t>(rt_22067), 0), Value(reinterpret_cast<uint64_t>(RG_22026), 0), Value(reinterpret_cast<uint64_t>(now4_22095), 0), Value(reinterpret_cast<uint64_t>(own9_22020), 0), Value(reinterpret_cast<uint64_t>(len3_22031), 0), Value(reinterpret_cast<uint64_t>(water5_22129), 0), Value(reinterpret_cast<uint64_t>(seaNow_22138), 0), Value(reinterpret_cast<uint64_t>(FARS2_22143), 0), Value(reinterpret_cast<uint64_t>(motor_22144), 0), Value(reinterpret_cast<uint64_t>(tone3_22113), 0), Value(reinterpret_cast<uint64_t>(across4_22196), 0), Value(reinterpret_cast<uint64_t>(airy2_22111), 0), Value(reinterpret_cast<uint64_t>(frost_22103), 0), Value(reinterpret_cast<uint64_t>(dry6_22104), 0), Value(reinterpret_cast<uint64_t>(ground8_22106), 0), Value(reinterpret_cast<uint64_t>(rock3_22107), 0), Value(reinterpret_cast<uint64_t>(smear_22114), 0), Value(reinterpret_cast<uint64_t>(ride6_22281), 0), Value(reinterpret_cast<uint64_t>(veh_22283), 0), Value(reinterpret_cast<uint64_t>(folk4_22237), 0), Value(reinterpret_cast<uint64_t>(lives_22233), 0), Value(reinterpret_cast<uint64_t>(herd_22241), 0), Value(reinterpret_cast<uint64_t>(animal_22239), 0), Value(reinterpret_cast<uint64_t>(stroll2_22238), 0), Value(reinterpret_cast<uint64_t>(looks_22236), 0), Value(reinterpret_cast<uint64_t>(dust2_22242), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22243), 0), Value(reinterpret_cast<uint64_t>(headlamp_22285), 0), Value(reinterpret_cast<uint64_t>(near15_22164), 0), Value(reinterpret_cast<uint64_t>(clearOf_22171), 0), Value(reinterpret_cast<uint64_t>(kit__22120), 0)}, 2)), Value(((num(y_24703) - num(get(box11_22013, NM(8), SITE(27251)))) / num(m3_24704)))}; invoke(t43154, NM(451), SITE(27252), t43155, uint32_t(10)); }); }) : f2606(f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120), paint4_24706, mk_24707));
}
Value w2605(const Call& c) { (void)c; const Value STILL2_22122 = c.fn->held_()[0]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still_2_22123 = c.fn->held_()[2]; const Value box11_22013 = c.fn->held_()[3]; const Value st6_22015 = c.fn->held_()[4]; Box* keep4_22124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_22117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn8_22029 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_22050 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_22244 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_22130 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22014 = c.fn->held_()[13]; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22022 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22021 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22032 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22046 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22149 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22109 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22108 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22068 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22027 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22051 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22083 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22080 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22087 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22089 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22092 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22088 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22116 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22052 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22061 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22060 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22062 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22067 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22095 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22020 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22031 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22129 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22138 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22143 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22144 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22196 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22104 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22107 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22114 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22281 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22237 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22233 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22241 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22239 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22238 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22236 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22242 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22243 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22285 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near15_22164 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22171 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22120 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2605(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_22122, c2_22012, still_2_22123, box11_22013, st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120)); }
// rimFrom 82550
Value f2641(Value wet7_24848, double N8_24849, Value edge8_24850, Value RIM3_22184) { Globals& G = *now_; 
double P16_24851 = 70.0; double E2_24852 = (N8_24849 + P16_24851); Value G22_24853 = ({ const Value t43393 = G.drawRoad_7594; Value t43392 = get(t43393, NM(359), SITE(27426)); if (!truthy(t43392)) { t43392 = ({ const Value t43394[] = {Value(900.0)}; construct(global(NM(205), SITE(27428)), t43394, uint32_t(1)); }); set(t43393, NM(359), t43392, SITE(27427)); } t43392; });
{ double i_24855 = (-P16_24851);
for (; (i_24855 < E2_24852); (i_24855 = (i_24855 + 1.0))) {
{
if (truthy(({ const Value t43396[] = {Value(i_24855)}; call(wet7_24848, undefined, t43396, uint32_t(1)); }))) {
{
(void)({ const double t43397 = (-1.0); put(G22_24853, Value((i_24855 + P16_24851)), Value(t43397)); t43397; });
continue;
}
}
double q2_24856 = i_24855;
while ((((q2_24856 + 1.0) < E2_24852) && !truthy(({ const Value t43398[] = {Value((q2_24856 + 1.0))}; call(wet7_24848, undefined, t43398, uint32_t(1)); })))) {
(q2_24856 = (q2_24856 + 1.0));
}
double wide4_24857 = ({ double t43403 = ({ double t43401 = ({ double t43399 = q2_24856; (t43399 - i_24855); }); (t43401 + ((i_24855 > (-P16_24851)) ? (1.0 - num(({ const Value t43400[] = {Value((i_24855 - 1.0)), Value((-1.0))}; call(edge8_24850, undefined, t43400, uint32_t(2)); }))) : 9.0)); }); (t43403 + ((q2_24856 < (E2_24852 - 1.0)) ? (1.0 - num(({ const Value t43402[] = {Value((q2_24856 + 1.0)), Value(1.0)}; call(edge8_24850, undefined, t43402, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t43404 = G22_24853; ({ const Value t43405[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_24857 / 8.0))))), Value((i_24855 + P16_24851)), Value(((q2_24856 + P16_24851) + 1.0))}; invoke(t43404, NM(204), SITE(27429), t43405, uint32_t(3)); }); });
(void)(i_24855 = q2_24856);
}
} }
Value d_24854 = Value(1000000000.0);
{ double i_24858 = (-P16_24851);
for (; (i_24858 < N8_24849); (i_24858 = (i_24858 + 1.0))) {
{
Value g_24859 = element(G22_24853, (i_24858 + P16_24851));
(void)(d_24854 = (less(g_24859, Value(0.0), 3) ? Value(Jmin(num(add(d_24854, Value(1.0))), num(g_24859))) : ({ Value t43408 = d_24854; add(t43408, (((i_24858 > (-P16_24851)) && less(element(G22_24853, ((i_24858 + P16_24851) - 1.0)), Value(0.0), 3)) ? ({ const Value t43407[] = {Value(i_24858), Value(1.0)}; call(edge8_24850, undefined, t43407, uint32_t(2)); }) : Value(1.0))); })));
if ((i_24858 >= 0.0)) {
(void)({ double t43410 = i_24858; ({ const Value t43409 = d_24854; put(RIM3_22184, Value(t43410), t43409); t43409; }); });
}
}
} }
(void)(d_24854 = Value(1000000000.0));
{ double i_24860 = (E2_24852 - 1.0);
for (; (i_24860 >= 0.0); (i_24860 = (i_24860 - 1.0))) {
{
Value g_24861 = element(G22_24853, (i_24860 + P16_24851));
(void)(d_24854 = (less(g_24861, Value(0.0), 3) ? Value(Jmin(num(add(d_24854, Value(1.0))), num(g_24861))) : ({ Value t43413 = d_24854; add(t43413, (((i_24860 < (E2_24852 - 1.0)) && less(element(G22_24853, ((i_24860 + P16_24851) + 1.0)), Value(0.0), 3)) ? ({ const Value t43412[] = {Value(i_24860), Value((-1.0))}; call(edge8_24850, undefined, t43412, uint32_t(2)); }) : Value(1.0))); })));
if (((i_24860 < N8_24849) && ({ Value t43414 = d_24854; less(t43414, element(RIM3_22184, i_24860), 0); }))) {
(void)({ double t43416 = i_24860; ({ const Value t43415 = d_24854; put(RIM3_22184, Value(t43416), t43415); t43415; }); });
}
}
} }
return undefined;
}
// edge7 85115
Value f2661(Value z_24979, Value up6_24980, double M7_22150, Box* PX_22048, Box* X0_22148, double dX_22147, Box* PY_22049, Value P15_22151, Box* c2_22012, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Box* yh_22045, Box* H0_22042) { if (missing(up6_24980)) up6_24980 = Value(0.0); 
{ double i_24981 = 0.0;
for (; (i_24981 <= M7_22150); (i_24981 = (i_24981 + 1.0))) {
{
Value q2_24982 = f2660(i_24981, z_24979); Value x_24983 = f2571(add(X0_22148->v, Value((i_24981 * dX_22147))), q2_24982, carX_22043, s2_22035, f3_22033, dz_22025); double y_24984 = f2572(add(element(P15_22151, i_24981), up6_24980), q2_24982, yh_22045, H0_22042, f3_22033, dz_22025);
if (truthy(i_24981)) { (void)({ const Value t43478 = c2_22012->v; ({ const Value t43479[] = {x_24983, Value(y_24984)}; invoke(t43478, NM(276), SITE(27464), t43479, uint32_t(2)); }); });
 } else { (void)({ const Value t43480 = c2_22012->v; ({ const Value t43481[] = {x_24983, Value(y_24984)}; invoke(t43480, NM(326), SITE(27465), t43481, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2661(const Call& c) { (void)c; const double M7_22150 = num(c.fn->held_()[0]); Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X0_22148 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_22147 = num(c.fn->held_()[3]); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22151 = c.fn->held_()[5]; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2661(c[0], c[1], M7_22150, PX_22048, X0_22148, dX_22147, PY_22049, P15_22151, c2_22012, carX_22043, s2_22035, f3_22033, dz_22025, yh_22045, H0_22042)); }
// land_2 85129
bool f2663(double i_24991, Value P15_22151, Value V5_22152) { 
return ((({ Value t43485 = element(P15_22151, i_24991); (num(t43485) - num(element(V5_22152, i_24991))); }) > (-0.3)) || less(element(V5_22152, i_24991), Value(1.0), 2));
}
// drawAhead 86570
Value f2697(Value c2_25181, Value box11_25182, Value world_25183, Value st6_25184) { Globals& G = *now_; 
const Value t43671 = box11_25182; needObject(t43671); Value x_25185 = get(t43671, NM(7), SITE(27617)); Value y_25186 = get(t43671, NM(8), SITE(27618)); Value w_25187 = get(t43671, NM(4), SITE(27619)); Value h4_25188 = get(t43671, NM(140), SITE(27620)); Value km_25189 = ({ const Value t43672 = get(st6_25184, NM(1620), SITE(27621)); truthy(t43672) ? t43672 : Value(20.0); }); double a2_25190 = ({ Value t43673 = get(st6_25184, NM(103), SITE(27622)); (num(t43673) - (num(km_25189) * 60.0)); }); Value b_25191 = ({ Value t43674 = get(st6_25184, NM(103), SITE(27623)); add(t43674, Value((num(km_25189) * 940.0))); }); double D11_25192 = Jround(({ double t43675 = (num(km_25189) * 1000.0); (t43675 / Jround((num(w_25187) / 3.0))); })); double R6_25193 = (std::ceil((G.CLIMB_2690 / D11_25192)) + 1.0); double i0_25194 = std::floor((a2_25190 / D11_25192)); double i1_25195 = std::ceil((num(b_25191) / D11_25192)); double N8_25196 = ((i1_25195 - i0_25194) + (2.0 * R6_25193)); Value H7_25197 = ({ const Value t43676 = world_25183; ({ const Value t43677[] = {Value(((i0_25194 - R6_25193) * D11_25192)), Value(((i1_25195 + R6_25193) * D11_25192)), Value(N8_25196)}; invoke(t43676, NM(683), SITE(27624), t43677, uint32_t(3)); }); });
Value l_25200 = listed({listed({Value(a2_25190), f2699(Value(a2_25190), D11_25192, H7_25197, i0_25194, R6_25193)})});
{ double i_25237 = (i0_25194 + 1.0);
for (; (i_25237 < i1_25195); (i_25237 = (i_25237 + 1.0))) {
(void)({ const Value t43679 = l_25200; ({ const Value t43680[] = {listed({Value((i_25237 * D11_25192)), f2698(i_25237, H7_25197, i0_25194, R6_25193)})}; invoke(t43679, NM(2), SITE(27625), t43680, uint32_t(1)); }); });
} }
(void)({ const Value t43681 = l_25200; ({ const Value t43682[] = {listed({b_25191, f2699(b_25191, D11_25192, H7_25197, i0_25194, R6_25193)})}; invoke(t43681, NM(2), SITE(27626), t43682, uint32_t(1)); }); });
Box* lo_25201 = box(Value(INFINITY)); Value hi_25202 = Value((-INFINITY));
for (Walk t43683(l_25200); t43683.next();) { Value q2_25238 = t43683.now();
{
if (({ Value t43684 = element(q2_25238, 1.0); less(t43684, lo_25201->v, 0); })) {
(void)(lo_25201->v = element(q2_25238, 1.0));
}
if (({ Value t43685 = element(q2_25238, 1.0); less(t43685, hi_25202, 1); })) {
(void)(hi_25202 = element(q2_25238, 1.0));
}
}
}
Value air_25203 = get(st6_25184, NM(756), SITE(27627)); Value soft9_25204 = (truthy(air_25203) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(27628))); double span7_25205 = Jmax(120.0, ({ Value t43686 = hi_25202; (num(t43686) - num(lo_25201->v)); })); double base11_25206 = (num(add(y_25186, h4_25188)) - 15.0);

(void)({ const Value t43687 = c2_25181; invoke(t43687, NM(35), SITE(27629), nullptr, uint32_t(0)); });
(void)({ const Value t43688 = c2_25181; invoke(t43688, NM(119), SITE(27630), nullptr, uint32_t(0)); });
(void)f2703(l_25200, c2_25181, x_25185, a2_25190, b_25191, w_25187, base11_25206, lo_25201, span7_25205, h4_25188, air_25203);
(void)({ const Value t43689 = c2_25181; ({ const Value t43690[] = {add(x_25185, w_25187), Value(base11_25206)}; invoke(t43689, NM(276), SITE(27631), t43690, uint32_t(2)); }); });
(void)({ const Value t43691 = c2_25181; ({ const Value t43692[] = {x_25185, Value(base11_25206)}; invoke(t43691, NM(276), SITE(27632), t43692, uint32_t(2)); }); });
(void)({ const Value t43693 = c2_25181; invoke(t43693, NM(277), SITE(27633), nullptr, uint32_t(0)); });
if (truthy(air_25203)) {
{
Value q2_25244 = ({ const Value t43694 = c2_25181; ({ const Value t43695[] = {x_25185, Value(0.0), add(x_25185, w_25187), Value(0.0)}; invoke(t43694, NM(301), SITE(27634), t43695, uint32_t(4)); }); });
for (Walk t43696(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t43696.next();) { const Value t43697 = listOf(t43696.now()); Value p_25245 = element(t43697, 0.0); Value a3_25246 = element(t43697, 1.0);
(void)({ const Value t43698 = q2_25244; ({ const Value t43699[] = {p_25245, glue({TX(21), a3_25246, TX(22)})}; invoke(t43698, NM(45), SITE(27635), t43699, uint32_t(2)); }); });
}
(void)({ const Value t43700 = q2_25244; set(c2_25181, NM(27), t43700, SITE(27636)); t43700; });
}
} else {
(void)({ const Value t43701 = TX(2069); set(c2_25181, NM(27), t43701, SITE(27637)); t43701; });
}
(void)({ const Value t43702 = c2_25181; invoke(t43702, NM(204), SITE(27638), nullptr, uint32_t(0)); });
if (truthy(air_25203)) {
{
(void)({ const Value t43703 = TX(2070); set(c2_25181, NM(37), t43703, SITE(27639)); t43703; });
(void)({ const double t43704 = 4.0; set(c2_25181, NM(25), Value(t43704), SITE(27640)); t43704; });
}
}
(void)({ const Value t43705 = c2_25181; invoke(t43705, NM(119), SITE(27641), nullptr, uint32_t(0)); });
(void)f2703(l_25200, c2_25181, x_25185, a2_25190, b_25191, w_25187, base11_25206, lo_25201, span7_25205, h4_25188, air_25203);
(void)({ const Value t43706 = (truthy(air_25203) ? soft9_25204 : get(G.C_30, NM(215), SITE(27642))); set(c2_25181, NM(289), t43706, SITE(27643)); t43706; });
(void)({ const double t43707 = 1.2; set(c2_25181, NM(290), Value(t43707), SITE(27644)); t43707; });
(void)({ const Value t43708 = c2_25181; invoke(t43708, NM(291), SITE(27645), nullptr, uint32_t(0)); });
(void)({ const Value t43709 = get(G.C_30, NM(1621), SITE(27646)); set(c2_25181, NM(27), t43709, SITE(27647)); t43709; });
(void)({ const Value t43710 = c2_25181; ({ const Value t43711[] = {x_25185, Value(base11_25206), w_25187, Value(1.0)}; invoke(t43710, NM(46), SITE(27648), t43711, uint32_t(4)); }); });
double per_25211 = ((num(b_25191) - a2_25190) / num(w_25187)); Value all6_25212 = ({ const Value t43712 = world_25183; ({ const Value t43713[] = {Value((a2_25190 - 9000.0)), add(b_25191, Value(6000.0))}; invoke(t43712, NM(100), SITE(27649), t43713, uint32_t(2)); }); }); Value lofty_25213 = ({ const Value t43715 = get(get(world_25183, NM(104), SITE(27650)), NM(854), SITE(27651)); !truthy(t43715) ? t43715 : ({ const Value t43714[] = {world_25183}; call(G.landOf_2667, undefined, t43714, uint32_t(1)); }); }); Value eye5_25214 = ({ const Value t43719 = ({ Value t43717; t43717 = ({ const Value t43718 = get(get(world_25183, NM(104), SITE(27652)), NM(1456), SITE(27653)); if (t43718.none()) goto L43716; get(t43718, NM(287), SITE(27654)); }); L43716: t43717; }); truthy(t43719) ? t43719 : get(G.CAM_2619, NM(287), SITE(27655)); }); Value marks5_25216 = Value(array());
for (Walk t43720(all6_25212); t43720.next();) { Value i_25248 = t43720.now();
{
Value K2_25249 = get(i_25248, NM(83), SITE(27656)); Value S_3_25250 = (equal(K2_25249, TX(616)) ? ({ const Value t43721[] = {get(get(world_25183, NM(104), SITE(27657)), NM(80), SITE(27658)), get((truthy(lofty_25213) ? ({ const Value t43722 = lofty_25213; ({ const Value t43723[] = {i_25248, eye5_25214}; invoke(t43722, NM(1613), SITE(27659), t43723, uint32_t(2)); }); }) : i_25248), NM(478), SITE(27660))}; call(G.sightOf_1118, undefined, t43721, uint32_t(2)); }) : null); double id_25251 = (std::fabs(Jmod((num(get(i_25248, NM(103), SITE(27661))) * 7.919), 1000.0)) / 1000.0); double long4_25252 = (truthy(get(i_25248, NM(101), SITE(27664))) ? ({ Value t43724 = get(i_25248, NM(101), SITE(27662)); (num(t43724) - num(get(i_25248, NM(103), SITE(27663)))); }) : 0.0); Value at__25253 = (equal(K2_25249, TX(61)) ? add(get(i_25248, NM(103), SITE(27665)), Value((long4_25252 / 2.0))) : get(i_25248, NM(103), SITE(27666)));
Value m3_25254 = (equal(K2_25249, TX(54)) ? listed({TX(54), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_25249, TX(55)) ? listed({TX(55), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_25249, TX(61)) ? listed({TX(61), Value(3.0), ((long4_25252 > 500.0) ? ({ const Value t43725 = get(i_25248, NM(91), SITE(27667)); truthy(t43725) ? t43725 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_25249, TX(623)) ? listed({TX(623), Value(2.0), TX(2071), Value(1.0)}) : (equal(K2_25249, TX(622)) ? listed({TX(2), Value(0.0), ({ Value t43726 = add(get(i_25248, NM(91), SITE(27668)), TX(67)); add(t43726, f2705(get(i_25248, NM(42), SITE(27669)), st6_25184)); }), Value(9.0)}) : (equal(K2_25249, TX(492)) ? listed({TX(2), Value(0.0), get(i_25248, NM(91), SITE(27670)), Value(7.0)}) : (truthy(({ const Value t43727 = S_3_25250; !truthy(t43727) ? t43727 : Value(!truthy(get(S_3_25250, NM(1623), SITE(27674)))); })) ? listed({get(S_3_25250, NM(1622), SITE(27671)), Value(1.0), (equal(get(S_3_25250, NM(91), SITE(27673)), TX(528)) ? TX(2) : get(S_3_25250, NM(91), SITE(27672))), Value(3.0)}) : null)))))));
if (truthy(m3_25254)) {
(void)({ const Value t43728 = marks5_25216; ({ const Value t43729[] = {made(SHAPE(499), {at__25253, Value(long4_25252), element(m3_25254, 0.0), add(element(m3_25254, 1.0), Value(id_25251)), element(m3_25254, 2.0), add(element(m3_25254, 3.0), Value(id_25251)), Value(0.0)})}; invoke(t43728, NM(2), SITE(27675), t43729, uint32_t(1)); }); });
}
}
}
(void)({ const Value t43731 = ({ const Value t43730[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43730, uint32_t(2)); }); set(c2_25181, NM(26), t43731, SITE(27676)); t43731; });
for (Walk t43732(marks5_25216); t43732.next();) { Value q2_25255 = t43732.now();
if (truthy(get(q2_25255, NM(91), SITE(27677)))) {
(void)({ const double t43735 = (num(get(({ const Value t43733 = c2_25181; ({ const Value t43734[] = {get(q2_25255, NM(91), SITE(27678))}; invoke(t43733, NM(28), SITE(27679), t43734, uint32_t(1)); }); }), NM(29), SITE(27680))) / 2.0); set(q2_25255, NM(997), Value(t43735), SITE(27681)); t43735; });
}
}
(void)({ const Value t43736 = marks5_25216; ({ const Value t43737[] = {Value(function(w2706, "", 2, {}, 2))}; invoke(t43736, NM(78), SITE(27682), t43737, uint32_t(1)); }); });
Value ax2_25217 = f2700(get(st6_25184, NM(103), SITE(27683)), x_25185, a2_25190, b_25191, w_25187); double ay2_25218 = f2701(({ const Value t43738 = world_25183; ({ const Value t43739[] = {get(st6_25184, NM(103), SITE(27684))}; invoke(t43738, NM(42), SITE(27685), t43739, uint32_t(1)); }); }), base11_25206, lo_25201, span7_25205, h4_25188, air_25203); Value below5_25219 = Value(array());
double own9_25222 = (num(f2700(get(st6_25184, NM(103), SITE(27686)), x_25185, a2_25190, b_25191, w_25187)) - num(x_25185)); double past_25223 = 300.0; Value told5_25224 = ((equal(get(G.NAMES5_2691, NM(500), SITE(27690)), world_25183) && (std::fabs(((num(get(G.NAMES5_2691, NM(1624), SITE(27691))) / per_25211) - 1.0)) < 0.01)) ? G.NAMES5_2691 : ({ const Value t43740 = global(NM(50), SITE(27687)); ({ const Value t43741[] = {G.NAMES5_2691, made(SHAPE(500), {world_25183, Value(per_25211), construct(global(NM(679), SITE(27688)), nullptr, uint32_t(0))})}; invoke(t43740, NM(55), SITE(27689), t43741, uint32_t(2)); }); })); Value T6_25225 = get(told5_25224, NM(302), SITE(27692));
if (less(get(T6_25225, NM(111), SITE(27693)), Value(400.0), 1)) {
{
for (Walk t43742(({ Arr* t43743 = array(1); spread(t43743, ({ const Value t43744 = T6_25225; invoke(t43744, NM(112), SITE(27694), nullptr, uint32_t(0)); })); Value{t43743}; })); t43742.next();) { Value k_25264 = t43742.now();
if (less(k_25264, Value(((a2_25190 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t43745 = T6_25225; ({ const Value t43746[] = {k_25264}; invoke(t43745, NM(115), SITE(27695), t43746, uint32_t(1)); }); });
}
}
}
}
Value named_25227 = ({ const Value t43747 = marks5_25216; ({ const Value t43748[] = {Value(function(w2711, "", 1, {}, 2))}; invoke(t43747, NM(70), SITE(27696), t43748, uint32_t(1)); }); });
for (Walk t43749(named_25227); t43749.next();) { Value q2_25269 = t43749.now();
(void)({ const Value t43752 = ({ const Value t43750 = T6_25225; ({ const Value t43751[] = {Value(f2712(q2_25269))}; invoke(t43750, NM(75), SITE(27697), t43751, uint32_t(1)); }); }); set(q2_25269, NM(174), t43752, SITE(27698)); t43752; });
}
for (Walk t43753(named_25227); t43753.next();) { Value q2_25270 = t43753.now();
if (!truthy(get(q2_25270, NM(174), SITE(27699)))) {
(void)({ const Value t43754 = T6_25225; ({ const Value t43755[] = {Value(f2712(q2_25270)), ({ const Value t43758 = made(SHAPE(501), {({ const Value t43756 = named_25227; ({ const Value t43757[] = {Value(function(w2713, "", 1, {q2_25270, Value(own9_25222), Value(past_25223), Value(per_25211)}, 2))}; invoke(t43756, NM(597), SITE(27700), t43757, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_25270, NM(174), t43758, SITE(27701)); t43758; })}; invoke(t43754, NM(76), SITE(27702), t43755, uint32_t(2)); }); });
}
}
for (Walk t43759(named_25227); t43759.next();) { Value q2_25272 = t43759.now();
if (truthy(({ const bool t43763 = (!truthy(get(get(q2_25272, NM(174), SITE(27703)), NM(220), SITE(27704))) && (({ Value t43760 = get(q2_25272, NM(103), SITE(27705)); (num(t43760) - num(get(st6_25184, NM(103), SITE(27706)))); }) > (past_25223 * 3.0))); !t43763 ? Value(t43763) : ({ const Value t43761 = named_25227; ({ const Value t43762[] = {Value(function(w2714, "", 1, {q2_25272, st6_25184, Value(past_25223), Value(own9_25222), Value(per_25211)}, 2))}; invoke(t43761, NM(597), SITE(27707), t43762, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t43764 = true; set(get(q2_25272, NM(174), SITE(27708)), NM(220), Value(t43764), SITE(27709)); t43764; });
(void)({ Value t43766 = get(q2_25272, NM(174), SITE(27711)); ({ const Value t43765 = get(st6_25184, NM(103), SITE(27710)); set(t43766, NM(123), t43765, SITE(27712)); t43765; }); });
}
}
}
Value stops2_25229 = ({ const Value t43767 = marks5_25216; ({ const Value t43768[] = {Value(function(w2715, "", 1, {}, 2))}; invoke(t43767, NM(70), SITE(27713), t43768, uint32_t(1)); }); });
for (Walk t43769(marks5_25216); t43769.next();) { Value q2_25275 = t43769.now();
(void)({ const double t43770 = 0.0; set(q2_25275, NM(1625), Value(t43770), SITE(27714)); t43770; });
}
(void)({ const Value t43771 = stops2_25229; ({ const Value t43772[] = {Value(function(w2716, "", 2, {stops2_25229, Value(per_25211)}, 2))}; invoke(t43771, NM(21), SITE(27715), t43772, uint32_t(1)); }); });
for (Walk t43773(all6_25212); t43773.next();) { Value i_25280 = t43773.now();
{
if ((!equal(get(i_25280, NM(83), SITE(27716)), TX(61)) && !equal(get(i_25280, NM(83), SITE(27717)), TX(495)))) {
continue;
}
Value p_25281 = f2700(get(i_25280, NM(103), SITE(27718)), x_25185, a2_25190, b_25191, w_25187); Value e_25282 = f2700(get(i_25280, NM(101), SITE(27719)), x_25185, a2_25190, b_25191, w_25187);
if ((less(p_25281, add(x_25185, w_25187), 1) || less(e_25282, x_25185, 0))) {
continue;
}
bool t_25283 = equal(get(i_25280, NM(83), SITE(27720)), TX(61));
(void)({ const Value t43774 = (t_25283 ? get(G.C_30, NM(635), SITE(27721)) : get(G.C_30, NM(39), SITE(27722))); set(c2_25181, NM(289), t43774, SITE(27723)); t43774; });
(void)({ const double t43775 = (t_25283 ? 2.4 : 1.4); set(c2_25181, NM(290), Value(t43775), SITE(27724)); t43775; });
double s0_25284 = Jmax(num(get(i_25280, NM(103), SITE(27725))), a2_25190); double s1_25285 = Jmin(num(get(i_25280, NM(101), SITE(27726))), num(b_25191));
(void)({ const Value t43776 = c2_25181; invoke(t43776, NM(119), SITE(27727), nullptr, uint32_t(0)); });
(void)({ const Value t43777 = c2_25181; ({ const Value t43778[] = {f2700(Value(s0_25284), x_25185, a2_25190, b_25191, w_25187), Value(f2701(f2699(Value(s0_25284), D11_25192, H7_25197, i0_25194, R6_25193), base11_25206, lo_25201, span7_25205, h4_25188, air_25203))}; invoke(t43777, NM(326), SITE(27728), t43778, uint32_t(2)); }); });
for (Walk t43779(l_25200); t43779.next();) { Value m3_25286 = t43779.now();
if ((less(element(m3_25286, 0.0), Value(s0_25284), 1) && less(element(m3_25286, 0.0), Value(s1_25285), 0))) {
(void)({ const Value t43780 = c2_25181; ({ const Value t43781[] = {f2700(element(m3_25286, 0.0), x_25185, a2_25190, b_25191, w_25187), Value(f2701(element(m3_25286, 1.0), base11_25206, lo_25201, span7_25205, h4_25188, air_25203))}; invoke(t43780, NM(276), SITE(27729), t43781, uint32_t(2)); }); });
}
}
(void)({ const Value t43782 = c2_25181; ({ const Value t43783[] = {Value(({ Value t43785 = add(x_25185, w_25187); Jmin(num(t43785), ({ Value t43784 = add(f2700(Value(s0_25284), x_25185, a2_25190, b_25191, w_25187), Value(2.0)); Jmax(num(t43784), num(f2700(Value(s1_25285), x_25185, a2_25190, b_25191, w_25187))); })); })), Value(f2701(f2699(Value(s1_25285), D11_25192, H7_25197, i0_25194, R6_25193), base11_25206, lo_25201, span7_25205, h4_25188, air_25203))}; invoke(t43782, NM(276), SITE(27730), t43783, uint32_t(2)); }); });
(void)({ const Value t43786 = c2_25181; invoke(t43786, NM(291), SITE(27731), nullptr, uint32_t(0)); });
}
}
Value signs_25230 = ({ const Value t43789 = ({ const Value t43787 = marks5_25216; ({ const Value t43788[] = {Value(function(w2717, "", 1, {marks5_25216, Value(per_25211)}, 2))}; invoke(t43787, NM(70), SITE(27732), t43788, uint32_t(1)); }); }); ({ const Value t43790[] = {Value(function(w2718, "", 1, {x_25185, Value(a2_25190), b_25191, w_25187}, 2))}; invoke(t43789, NM(16), SITE(27733), t43790, uint32_t(1)); }); });
(void)({ const Value t43791 = TX(11); set(c2_25181, NM(31), t43791, SITE(27734)); t43791; });
for (Walk t43792(marks5_25216); t43792.next();) { Value q2_25289 = t43792.now();
{
Value p_25290 = f2700(get(q2_25289, NM(103), SITE(27735)), x_25185, a2_25190, b_25191, w_25187);
if ((less(p_25290, Value((num(x_25185) - 8.0)), 0) || less(p_25290, add(add(x_25185, w_25187), Value(8.0)), 1))) {
continue;
}
double py2_25291 = f2701(({ const Value t43793 = world_25183; ({ const Value t43794[] = {get(q2_25289, NM(103), SITE(27736))}; invoke(t43793, NM(42), SITE(27737), t43794, uint32_t(1)); }); }), base11_25206, lo_25201, span7_25205, h4_25188, air_25203); double gone2_25292 = (({ Value t43796 = ({ Value t43795 = get(q2_25289, NM(103), SITE(27738)); add(t43795, Value((num(get(q2_25289, NM(282), SITE(27739))) / 2.0))); }); less(t43796, get(st6_25184, NM(103), SITE(27740)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t43797 = get(q2_25289, NM(1622), SITE(27741)); !truthy(t43797) ? t43797 : Value(f2707(q2_25289, marks5_25216, per_25211)); }))) {
{
(void)({ const Value t43798 = c2_25181; invoke(t43798, NM(35), SITE(27742), nullptr, uint32_t(0)); });
(void)({ const Value t43799 = c2_25181; ({ const Value t43800[] = {get(q2_25289, NM(1625), SITE(27743)), Value(0.0)}; invoke(t43799, NM(187), SITE(27744), t43800, uint32_t(2)); }); });
(void)({ const double t43803 = ({ double t43802 = (num(f2702(p_25290, x_25185, w_25187)) * gone2_25292); (t43802 * num(({ double t43801 = (num(add(p_25290, get(q2_25289, NM(1625), SITE(27745)))) - 6.0); f2709(t43801, (py2_25291 - 14.0), add(add(p_25290, get(q2_25289, NM(1625), SITE(27746))), Value(6.0)), (py2_25291 - 1.0), ax2_25217, ay2_25218); }))); }); set(c2_25181, NM(30), Value(t43803), SITE(27747)); t43803; });
if ((equal(get(q2_25289, NM(1622), SITE(27748)), TX(54)) || equal(get(q2_25289, NM(1622), SITE(27749)), TX(55)))) {
{
(void)({ const Value t43804 = get(G.C_30, NM(1110), SITE(27750)); set(c2_25181, NM(27), t43804, SITE(27751)); t43804; });
(void)({ const Value t43805 = c2_25181; invoke(t43805, NM(119), SITE(27752), nullptr, uint32_t(0)); });
(void)({ const Value t43806 = c2_25181; ({ const Value t43807[] = {Value((num(p_25290) - 5.0)), Value((py2_25291 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t43806, NM(1626), SITE(27753), t43807, uint32_t(5)); }); });
(void)({ const Value t43808 = c2_25181; invoke(t43808, NM(204), SITE(27754), nullptr, uint32_t(0)); });
if (equal(get(q2_25289, NM(1622), SITE(27755)), TX(55))) {
{
(void)({ const Value t43809 = TX(200); set(c2_25181, NM(27), t43809, SITE(27756)); t43809; });
(void)({ const Value t43811 = ({ const Value t43810[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t43810, uint32_t(2)); }); set(c2_25181, NM(26), t43811, SITE(27757)); t43811; });
(void)({ const Value t43812 = c2_25181; ({ const Value t43813[] = {TX(304), p_25290, Value((py2_25291 - 4.2))}; invoke(t43812, NM(33), SITE(27758), t43813, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t43814 = TX(200); set(c2_25181, NM(27), t43814, SITE(27759)); t43814; });
(void)({ const Value t43815 = c2_25181; ({ const Value t43816[] = {Value((num(p_25290) - 2.8)), Value((py2_25291 - 11.0)), Value(4.0), Value(7.0)}; invoke(t43815, NM(46), SITE(27760), t43816, uint32_t(4)); }); });
(void)({ const Value t43817 = get(G.C_30, NM(1110), SITE(27761)); set(c2_25181, NM(27), t43817, SITE(27762)); t43817; });
(void)({ const Value t43818 = c2_25181; ({ const Value t43819[] = {Value((num(p_25290) - 1.8)), Value((py2_25291 - 10.0)), Value(2.0), Value(2.0)}; invoke(t43818, NM(46), SITE(27763), t43819, uint32_t(4)); }); });
(void)({ const Value t43820 = TX(200); set(c2_25181, NM(289), t43820, SITE(27764)); t43820; });
(void)({ const double t43821 = 1.0; set(c2_25181, NM(290), Value(t43821), SITE(27765)); t43821; });
(void)({ const Value t43822 = c2_25181; invoke(t43822, NM(119), SITE(27766), nullptr, uint32_t(0)); });
(void)({ const Value t43823 = c2_25181; ({ const Value t43824[] = {add(p_25290, Value(1.4)), Value((py2_25291 - 6.0))}; invoke(t43823, NM(326), SITE(27767), t43824, uint32_t(2)); }); });
(void)({ const Value t43825 = c2_25181; ({ const Value t43826[] = {add(p_25290, Value(3.2)), Value((py2_25291 - 6.0))}; invoke(t43825, NM(276), SITE(27768), t43826, uint32_t(2)); }); });
(void)({ const Value t43827 = c2_25181; ({ const Value t43828[] = {add(p_25290, Value(3.2)), Value((py2_25291 - 9.4))}; invoke(t43827, NM(276), SITE(27769), t43828, uint32_t(2)); }); });
(void)({ const Value t43829 = c2_25181; invoke(t43829, NM(291), SITE(27770), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t43831 = ({ const Value t43830[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t43830, uint32_t(2)); }); set(c2_25181, NM(26), t43831, SITE(27771)); t43831; });
(void)({ Value t43832 = get(q2_25289, NM(1622), SITE(27772)); f427(c2_25181, t43832, p_25290, (py2_25291 - 2.5), (equal(get(q2_25289, NM(1622), SITE(27774)), TX(527)) ? get(G.C_30, NM(32), SITE(27773)) : soft9_25204), TX(2069)); });
}
}
(void)({ const Value t43833 = c2_25181; invoke(t43833, NM(40), SITE(27775), nullptr, uint32_t(0)); });
}
}
double seen4_25293 = (truthy(({ const Value t43842 = get(q2_25289, NM(91), SITE(27782)); !truthy(t43842) ? t43842 : get(get(q2_25289, NM(174), SITE(27783)), NM(220), SITE(27784)); })) ? ({ double t43841 = ({ Value t43838 = ({ const Value t43834[] = {Value((({ double t43835 = (num(add(x_25185, w_25187)) - num(p_25290)); (t43835 - num(get(q2_25289, NM(997), SITE(27776)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43834, uint32_t(3)); }); (num(t43838) * num(({ const Value t43836[] = {Value((1.0 - (({ Value t43837 = get(st6_25184, NM(103), SITE(27777)); (num(t43837) - num(get(q2_25289, NM(103), SITE(27778)))); }) / past_25223))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43836, uint32_t(3)); }))); }); (t43841 * num(({ const Value t43839[] = {Value((({ Value t43840 = get(st6_25184, NM(103), SITE(27779)); (num(t43840) - num(get(get(q2_25289, NM(174), SITE(27780)), NM(123), SITE(27781)))); }) / past_25223)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43839, uint32_t(3)); }))); }) : 0.0);
if ((seen4_25293 > 0.01)) {
{
(void)({ const double t43843 = seen4_25293; set(c2_25181, NM(30), Value(t43843), SITE(27785)); t43843; });
(void)({ const Value t43845 = (truthy(({ const Value t43844 = air_25203; truthy(t43844) ? t43844 : Value(less(get(q2_25289, NM(126), SITE(27787)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27786)) : soft9_25204); set(c2_25181, NM(27), t43845, SITE(27788)); t43845; });
(void)({ const Value t43847 = ({ const Value t43846[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t43846, uint32_t(2)); }); set(c2_25181, NM(26), t43847, SITE(27789)); t43847; });
double mid6_25294 = Jmax(num(p_25290), num(add(x_25185, get(q2_25289, NM(997), SITE(27790)))));
if (truthy(air_25203)) {
{
(void)({ const Value t43848 = below5_25219; ({ const Value t43849[] = {listed({Value(mid6_25294), get(q2_25289, NM(997), SITE(27791))})}; invoke(t43848, NM(2), SITE(27792), t43849, uint32_t(1)); }); });
(void)({ const Value t43850 = c2_25181; ({ const Value t43851[] = {get(q2_25289, NM(91), SITE(27793)), Value(mid6_25294), Value((base11_25206 + 14.0))}; invoke(t43850, NM(33), SITE(27794), t43851, uint32_t(3)); }); });
}
}
(void)({ const Value t43852[] = {c2_25181, get(q2_25289, NM(91), SITE(27795)), Value(mid6_25294), (truthy(air_25203) ? Value((base11_25206 + 14.0)) : add(y_25186, Value(10.0))), Value(2.0)}; call(G.ink_55, undefined, t43852, uint32_t(5)); });
if (((!truthy(air_25203) && !truthy(get(q2_25289, NM(1622), SITE(27796)))) && ((py2_25291 - num(y_25186)) > 20.0))) {
{
(void)({ const Value t43853 = get(G.C_30, NM(1621), SITE(27797)); set(c2_25181, NM(27), t43853, SITE(27798)); t43853; });
(void)({ const Value t43854 = c2_25181; ({ const Value t43855[] = {p_25290, add(y_25186, Value(14.0)), Value(1.0), Value(((py2_25291 - num(y_25186)) - 17.0))}; invoke(t43854, NM(46), SITE(27799), t43855, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t43856 = 1.0; set(c2_25181, NM(30), Value(t43856), SITE(27800)); t43856; });
}
}
double mile2_25231 = (equal(get(st6_25184, NM(1077), SITE(27801)), TX(1106)) ? 1609.344 : 1000.0);
(void)({ const Value t43858 = ({ const Value t43857[] = {Value(11.0)}; call(G.F_31, undefined, t43857, uint32_t(1)); }); set(c2_25181, NM(26), t43858, SITE(27802)); t43858; });
(void)({ const Value t43859 = TX(11); set(c2_25181, NM(31), t43859, SITE(27803)); t43859; });
{ double q2_25295 = 0.0;
for (; ({ double t43861 = (q2_25295 * mile2_25231); (t43861 < (num(b_25191) - num(get(st6_25184, NM(103), SITE(27804))))); }); (q2_25295 = (q2_25295 + 1.0))) {
{
Value p_25296 = f2700(({ Value t43862 = get(st6_25184, NM(103), SITE(27805)); add(t43862, Value((q2_25295 * mile2_25231))); }), x_25185, a2_25190, b_25191, w_25187); bool big4_25297 = (Jmod(q2_25295, 5.0) == 0.0);
(void)({ const Value t43863 = (truthy(air_25203) ? soft9_25204 : (big4_25297 ? get(G.C_30, NM(215), SITE(27806)) : get(G.C_30, NM(1621), SITE(27807)))); set(c2_25181, NM(27), t43863, SITE(27808)); t43863; });
(void)({ const Value t43864 = c2_25181; ({ const Value t43865[] = {p_25296, Value(base11_25206), Value(1.0), Value((big4_25297 ? 5.0 : 3.0))}; invoke(t43864, NM(46), SITE(27809), t43865, uint32_t(4)); }); });
if (truthy(({ const Value t43867 = ({ const bool t43866 = big4_25297; !t43866 ? Value(t43866) : Value(q2_25295); }); !truthy(t43867) ? t43867 : Value(less(p_25296, Value((num(add(x_25185, w_25187)) - 14.0)), 0)); }))) {
{
Value say6_25298 = ({ double t43868 = q2_25295; add(Value(t43868), ((q2_25295 == 5.0) ? (equal(get(st6_25184, NM(1077), SITE(27810)), TX(1106)) ? TX(2035) : TX(2036)) : TX(2))); }); double half6_25299 = (num(get(({ const Value t43869 = c2_25181; ({ const Value t43870[] = {say6_25298}; invoke(t43869, NM(28), SITE(27811), t43870, uint32_t(1)); }); }), NM(29), SITE(27812))) / 2.0);
(void)({ const Value t43873 = ({ const Value t43871 = below5_25219; ({ const Value t43872[] = {Value(function(w2719, "", 2, {p_25296, Value(half6_25299), air_25203}, 2)), Value(1.0)}; invoke(t43871, NM(132), SITE(27813), t43872, uint32_t(2)); }); }); set(c2_25181, NM(30), t43873, SITE(27814)); t43873; });
if (less(get(c2_25181, NM(30), SITE(27815)), Value(0.01), 1)) {
{
if (truthy(air_25203)) {
{
(void)({ const Value t43874 = get(G.C_30, NM(39), SITE(27816)); set(c2_25181, NM(27), t43874, SITE(27817)); t43874; });
(void)({ const Value t43875 = c2_25181; ({ const Value t43876[] = {say6_25298, p_25296, Value((base11_25206 + 14.0))}; invoke(t43875, NM(33), SITE(27818), t43876, uint32_t(3)); }); });
}
}
(void)({ const Value t43877[] = {c2_25181, say6_25298, p_25296, Value((base11_25206 + 14.0)), Value(3.0)}; call(G.ink_55, undefined, t43877, uint32_t(5)); });
}
}
(void)({ const double t43878 = 1.0; set(c2_25181, NM(30), Value(t43878), SITE(27819)); t43878; });
}
}
}
} }
(void)({ const Value t43880 = ({ const Value t43879[] = {Value(11.0)}; call(G.F_31, undefined, t43879, uint32_t(1)); }); set(c2_25181, NM(26), t43880, SITE(27820)); t43880; });
(void)({ const Value t43881 = get(G.C_30, NM(32), SITE(27821)); set(c2_25181, NM(27), t43881, SITE(27822)); t43881; });

{ double i_25303 = i0_25194;
for (; (i_25303 <= i1_25195); (i_25303 = (i_25303 + 1.0))) {
{
double g_25304 = f2720(i_25303, D11_25192, H7_25197, i0_25194, R6_25193); Value p_25305 = f2700(Value((i_25303 * D11_25192)), x_25185, a2_25190, b_25191, w_25187);
if ((((g_25304 <= 0.035) || less(p_25305, x_25185, 0)) || less(p_25305, add(x_25185, w_25187), 1))) {
continue;
}
bool top3_25306 = true;
{ double k_25307 = 1.0;
for (; ((k_25307 < R6_25193) && top3_25306); (k_25307 = (k_25307 + 1.0))) {
(void)(top3_25306 = ((g_25304 > f2720(({ double t43884 = i_25303; (t43884 - k_25307); }), D11_25192, H7_25197, i0_25194, R6_25193)) && (g_25304 >= f2720(({ double t43885 = i_25303; (t43885 + k_25307); }), D11_25192, H7_25197, i0_25194, R6_25193))));
} }
if (top3_25306) {
{
Value say6_25308 = add(({ const Value t43886 = Value((g_25304 * 100.0)); ({ const Value t43887[] = {Value(0.0)}; invoke(t43886, NM(437), SITE(27823), t43887, uint32_t(1)); }); }), TX(2072)); double ly2_25309 = Jmin((base11_25206 - 4.0), (f2701(f2698(i_25303, H7_25197, i0_25194, R6_25193), base11_25206, lo_25201, span7_25205, h4_25188, air_25203) + 13.0)); double half6_25310 = ({ double t43890 = (num(get(({ const Value t43888 = c2_25181; ({ const Value t43889[] = {say6_25308}; invoke(t43888, NM(28), SITE(27824), t43889, uint32_t(1)); }); }), NM(29), SITE(27825))) / 2.0); (t43890 + (truthy(air_25203) ? 5.0 : 0.0)); }); Value m3_25312 = (!truthy(f2721(add(p_25305, Value(12.0)), signs_25230, half6_25310)) ? add(p_25305, Value(12.0)) : Value((!truthy(f2721(Value((num(p_25305) - 12.0)), signs_25230, half6_25310)) ? (num(p_25305) - 12.0) : 0.0)));
if (((!truthy(m3_25312) || less(Value((num(m3_25312) - half6_25310)), x_25185, 0)) || ({ Value t43891 = add(m3_25312, Value(half6_25310)); less(t43891, add(x_25185, w_25187), 1); }))) {
continue;
}
(void)({ const double t43900 = ({ double t43899 = ({ double t43897 = ({ Value t43894 = f2702(p_25305, x_25185, w_25187); Value t43895 = ({ const Value t43892[] = {Value((((num(add(x_25185, w_25187)) - num(m3_25312)) - half6_25310) / 5.0))}; call(G.clamp4_264, undefined, t43892, uint32_t(1)); }); Jmin(Jmin(num(t43894), num(t43895)), num(({ const Value t43893[] = {Value((((num(m3_25312) - half6_25310) - num(x_25185)) / 5.0))}; call(G.clamp4_264, undefined, t43893, uint32_t(1)); }))); }); (t43897 * (({ double t43896 = (i_25303 * D11_25192); less(Value(t43896), get(st6_25184, NM(103), SITE(27826)), 0); }) ? 0.5 : 1.0)); }); (t43899 * num(({ double t43898 = (num(m3_25312) - half6_25310); f2709(t43898, (ly2_25309 - 9.0), add(m3_25312, Value(half6_25310)), (ly2_25309 + 1.0), ax2_25217, ay2_25218); }))); }); set(c2_25181, NM(30), Value(t43900), SITE(27827)); t43900; });
if (less(get(c2_25181, NM(30), SITE(27828)), Value(0.01), 1)) {
{
if (truthy(air_25203)) {
{
double L__25315 = (num(m3_25312) - half6_25310);
(void)({ const Value t43901 = get(G.C_30, NM(32), SITE(27829)); set(c2_25181, NM(27), t43901, SITE(27830)); t43901; });
(void)({ const Value t43902 = c2_25181; invoke(t43902, NM(119), SITE(27831), nullptr, uint32_t(0)); });
(void)({ const Value t43903 = c2_25181; ({ const Value t43904[] = {Value(L__25315), Value(ly2_25309)}; invoke(t43903, NM(326), SITE(27832), t43904, uint32_t(2)); }); });
(void)({ const Value t43905 = c2_25181; ({ const Value t43906[] = {Value((L__25315 + 8.0)), Value(ly2_25309)}; invoke(t43905, NM(276), SITE(27833), t43906, uint32_t(2)); }); });
(void)({ const Value t43907 = c2_25181; ({ const Value t43908[] = {Value((L__25315 + 8.0)), Value((ly2_25309 - 7.0))}; invoke(t43907, NM(276), SITE(27834), t43908, uint32_t(2)); }); });
(void)({ const Value t43909 = c2_25181; invoke(t43909, NM(277), SITE(27835), nullptr, uint32_t(0)); });
(void)({ const Value t43910 = c2_25181; invoke(t43910, NM(204), SITE(27836), nullptr, uint32_t(0)); });
(void)({ const Value t43911 = get(G.C_30, NM(39), SITE(27837)); set(c2_25181, NM(27), t43911, SITE(27838)); t43911; });
(void)({ const Value t43912[] = {c2_25181, say6_25308, add(m3_25312, Value(5.0)), Value(ly2_25309), Value(2.0)}; call(G.ink_55, undefined, t43912, uint32_t(5)); });
}
} else {
(void)({ const Value t43913 = c2_25181; ({ const Value t43914[] = {say6_25308, m3_25312, Value(ly2_25309)}; invoke(t43913, NM(33), SITE(27839), t43914, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t43915 = 1.0; set(c2_25181, NM(30), Value(t43915), SITE(27840)); t43915; });
(void)({ const Value t43916 = get(G.C_30, NM(1627), SITE(27841)); set(c2_25181, NM(27), t43916, SITE(27842)); t43916; });
(void)({ const Value t43917 = c2_25181; invoke(t43917, NM(119), SITE(27843), nullptr, uint32_t(0)); });
(void)({ const Value t43918 = c2_25181; ({ const Value t43919[] = {ax2_25217, Value((ay2_25218 - 1.0))}; invoke(t43918, NM(326), SITE(27844), t43919, uint32_t(2)); }); });
(void)({ const Value t43920 = c2_25181; ({ const Value t43921[] = {Value((num(ax2_25217) - 4.0)), Value((ay2_25218 - 8.0))}; invoke(t43920, NM(276), SITE(27845), t43921, uint32_t(2)); }); });
(void)({ const Value t43922 = c2_25181; ({ const Value t43923[] = {add(ax2_25217, Value(4.0)), Value((ay2_25218 - 8.0))}; invoke(t43922, NM(276), SITE(27846), t43923, uint32_t(2)); }); });
(void)({ const Value t43924 = c2_25181; invoke(t43924, NM(204), SITE(27847), nullptr, uint32_t(0)); });
(void)({ const Value t43925 = c2_25181; invoke(t43925, NM(40), SITE(27848), nullptr, uint32_t(0)); });
return undefined;
}
// function 86622
Value w2711(const Call& c) { (void)c;     Value q2_25267 = c[0]; 
return get(q2_25267, NM(91), SITE(27865));
}
// e 87769
Value f2724(double d_25333, Value zs_25324, Value K2_25316, Value R6_25322) { 
return ({ const Value t44154 = zs_25324; ({ const Value t44155[] = {Value(function(w2725, "", 1, {K2_25316, R6_25322, Value(d_25333)}, 2))}; invoke(t44154, NM(16), SITE(27998), t44155, uint32_t(1)); }); });
}
// block2 91185
Value f2804(Value sd_25817, double b_25818) { Globals& G = *now_; 
Value key7_25819 = add(add(sd_25817, TX(67)), Value(b_25818));
if (truthy(({ const Value t45050 = G.blocks2_2876; ({ const Value t45051[] = {key7_25819}; invoke(t45050, NM(84), SITE(28597), t45051, uint32_t(1)); }); }))) {
return ({ const Value t45052 = G.blocks2_2876; ({ const Value t45053[] = {key7_25819}; invoke(t45052, NM(75), SITE(28598), t45053, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2876, NM(111), SITE(28599)), Value(60.0), 1)) {
(void)({ const Value t45054 = G.blocks2_2876; invoke(t45054, NM(530), SITE(28600), nullptr, uint32_t(0)); });
}
Value l_25821 = Value(array()); double e_25822 = double(i32((num(f2805(17.0, sd_25817, b_25818)) * 3.0)) | i32(0.0));
(void)({ const double t45055 = (less(f2805(16.0, sd_25817, b_25818), Value(0.5), 0) ? 0.0 : 1.0); put(l_25821, Value(0.0), Value(t45055)); t45055; });
(void)({ const double t45056 = (1.0 - num(element(l_25821, 0.0))); put(l_25821, Value(1.0), Value(t45056)); t45056; });
(void)({ const double t45057 = (2.0 + e_25822); put(l_25821, Value(14.0), Value(t45057)); t45057; });
(void)({ const double t45058 = (2.0 + Jmod(((e_25822 + 1.0) + double(i32((num(f2805(18.0, sd_25817, b_25818)) * 2.0)) | i32(0.0))), 3.0)); put(l_25821, Value(15.0), Value(t45058)); t45058; });
{ Box* i_25824 = box(Value(2.0));
for (bool t45059 = false;; t45059 = true) { if (t45059) { i_25824 = box(i_25824->v); (i_25824->v = Value((num(i_25824->v) + 1.0)));
 } if (!less(i_25824->v, Value(14.0), 0)) break;
{
Value k_25825 = Value(0.0);
{ double n3_25826 = 0.0;
for (; (n3_25826 < 12.0); (n3_25826 = (n3_25826 + 1.0))) {
{
(void)(k_25825 = ({ Value t45062 = G.SHARE_2875; element(t45062, double(i32((num(f2805(({ double t45061 = (num(i_25824->v) * 1.0); (t45061 + (n3_25826 * 3.1)); }), sd_25817, b_25818)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t45063 = k_25825; !equal(t45063, element(l_25821, (num(i_25824->v) - 1.0))); }) && ({ Value t45064 = k_25825; !equal(t45064, element(l_25821, (num(i_25824->v) - 2.0))); })) && ({ Value t45065 = k_25825; !equal(t45065, element(l_25821, add(i_25824->v, Value(1.0)))); })) && ({ Value t45066 = k_25825; !equal(t45066, element(l_25821, add(i_25824->v, Value(2.0)))); }))) {
break;
}
(void)(k_25825 = ({ const Value t45069 = ({ const Value t45067 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t45068[] = {Value(function(w2806, "", 1, {l_25821, Value(reinterpret_cast<uint64_t>(i_25824), 0)}, 2))}; invoke(t45067, NM(208), SITE(28601), t45068, uint32_t(1)); }); }); !t45069.none() ? t45069 : Value(6.0); }));
}
} }
(void)({ Value t45071 = i_25824->v; ({ const Value t45070 = k_25825; put(l_25821, t45071, t45070); t45070; }); });
}
} }
(void)({ const Value t45072 = G.blocks2_2876; ({ const Value t45073[] = {key7_25819, l_25821}; invoke(t45072, NM(76), SITE(28602), t45073, uint32_t(2)); }); });
return l_25821;
}
// groves 91739
Value f2843(Value K2_26128, Value n3_26129, Value z_26130, Value i0_26131, Value N8_26132, Value x02_26133, Value dx_26134, Value SP_26135, Value Y_26136) { Globals& G = *now_; 
const Value t45703 = K2_26128; needObject(t45703); Value c2_26137 = get(t45703, NM(186), SITE(28970)); Value css12_26138 = get(t45703, NM(555), SITE(28971)); Value L5_26139 = get(t45703, NM(207), SITE(28972)); Value sd_26140 = get(get(K2_26128, NM(500), SITE(28973)), NM(492), SITE(28974)); double m3_26141 = ({ Value t45704 = get(K2_26128, NM(116), SITE(28975)); (num(t45704) / num(add(z_26130, get(K2_26128, NM(587), SITE(28976))))); }); Value on14_26142 = ({ const Value t45705[] = {K2_26128, TX(962)}; call(G.share3_2893, undefined, t45705, uint32_t(2)); }); double doy_26143 = Jmod(num(({ Value t45706 = get(get(K2_26128, NM(500), SITE(28977)), NM(629), SITE(28978)); add(t45706, Value((num(get(get(K2_26128, NM(268), SITE(28979)), NM(174), SITE(28980))) / 24.0))); })), 365.0); Value d_26144 = Value(array());
{ double i_26146 = 0.0;
for (; less(Value(i_26146), N8_26132, 0); (i_26146 = (i_26146 + 1.0))) {
{
double X_26147 = (num(add(i0_26131, Value(i_26146))) * num(dx_26134));
(void)({ const Value t45708 = d_26144; ({ const Value t45709[] = {Value(((less(({ const Value t45713[] = {Value(X_26147)}; call(on14_26142, undefined, t45713, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t45714[] = {K2_26128, TX(2100)}; call(G.has5_2892, undefined, t45714, uint32_t(2)); }))) ? (num(({ Value t45712 = ({ const Value t45710[] = {sd_26140, add(Value(1810.0), n3_26129), Value((X_26147 / (num(z_26130) * 0.3)))}; call(G.noise_269, undefined, t45710, uint32_t(3)); }); add(t45712, Value((0.5 * num(({ const Value t45711[] = {sd_26140, add(Value(1815.0), n3_26129), Value((X_26147 / (num(z_26130) * 0.08)))}; call(G.noise_269, undefined, t45711, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t45708, NM(2), SITE(28981), t45709, uint32_t(1)); }); });
}
} }
Value q2_26145 = get(f2820(G.leaf2_2903, Value(doy_26143)), NM(1639), SITE(28982));
(void)({ const Value t45715 = c2_26137; invoke(t45715, NM(119), SITE(28983), nullptr, uint32_t(0)); });
(void)({ const Value t45716[] = {N8_26132, Value(function(w2844, "", 1, {d_26144}, 2)), Value(function(w2845, "", 2, {c2_26137, x02_26133, SP_26135, Y_26136, d_26144, sd_26140, i0_26131, Value(m3_26141), z_26130}, 2))}; call(G.runs_2908, undefined, t45716, uint32_t(3)); });
(void)({ const Value t45724 = ({ const Value t45717[] = {({ const Value t45718 = K2_26128; ({ const Value t45719[] = {z_26130, ({ const Value t45720 = K2_26128; ({ const Value t45721[] = {({ const Value t45722 = L5_26139; ({ const Value t45723[] = {q2_26145}; invoke(t45722, NM(193), SITE(28984), t45723, uint32_t(1)); }); }), Value(0.5)}; invoke(t45720, NM(584), SITE(28985), t45721, uint32_t(2)); }); })}; invoke(t45718, NM(372), SITE(28986), t45719, uint32_t(2)); }); }), Value(0.9)}; call(css12_26138, undefined, t45717, uint32_t(2)); }); set(c2_26137, NM(27), t45724, SITE(28987)); t45724; });
(void)({ const Value t45725 = c2_26137; invoke(t45725, NM(204), SITE(28988), nullptr, uint32_t(0)); });
return undefined;
}
// r4 92241
Value f2895(double n4_26447, double s2_26437) { Globals& G = *now_; 
return ({ const Value t46412[] = {Value(s2_26437), Value(n4_26447)}; call(G.hash_268, undefined, t46412, uint32_t(2)); });
}
// back 97734
Value w2976(const Call& c) { (void)c;   const double x_26973 = num(c.fn->held_()[0]); const double r4_26974 = num(c.fn->held_()[1]); const Value s2_26975 = c.fn->held_()[2]; const Value P15_26971 = c.fn->held_()[3]; const Value wood5_26976 = c.fn->held_()[4];   
return f2975(0.9, 3.0, x_26973, r4_26974, s2_26975, P15_26971, wood5_26976);
}
// function 99312
Value w3002(const Call& c) { (void)c;     Value __27167 = c[0]; Value e_27168 = c[1]; 
return listed({listed({Value((0.2 + (num(e_27168) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_27168) * 0.35))), Value(2.6)})});
}
// bank7 99388
Value f3013(Value X_27243, Value sd_27231, Value world_27229) { Globals& G = *now_; 
double bend4_27244 = (34.0 * num(({ const Value t48225[] = {sd_27231, Value(615.0), Value((num(X_27243) / 1500.0))}; call(G.noise_269, undefined, t48225, uint32_t(3)); }))); Value on14_27245 = ({ const Value t48226[] = {({ const Value t48227 = world_27229; ({ const Value t48228[] = {X_27243, Value(function(w3014, "", 1, {}, 2))}; invoke(t48227, NM(267), SITE(30452), t48228, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t48226, uint32_t(3)); }); double a2_27246 = (84.0 + (bend4_27244 * 0.4));
return listed({Value(a2_27246), ({ const Value t48229[] = {Value(a2_27246), Value((330.0 + (bend4_27244 * 2.4))), on14_27245}; call(G.mix3_265, undefined, t48229, uint32_t(3)); })});
}
// function 100386
Value w3061(const Call& c) { (void)c;   const Value w_27618 = c.fn->held_()[0];  Value __27646 = c[0]; Value e_27647 = c[1]; 
return listed({listed({Value(((num(w_27618) * num(e_27647)) / 15.0)), Value(3.4)}), listed({Value(((num(w_27618) * num(e_27647)) / 15.0)), Value(4.5)})});
}
// h4 100917
Value f3076(double q2_27745, Value sd_27714, Box* i_27727, Value n3_27695) { Globals& G = *now_; 
return ({ const Value t49187[] = {sd_27714, Value((1400.0 + q2_27745)), i_27727->v, n3_27695}; call(G.hash_268, undefined, t49187, uint32_t(4)); });
}
// function 101089
Value w3096(const Call& c) { (void)c;     Value q2_27892 = c[0]; 
return Value((truthy(get(q2_27892, NM(1671), SITE(31271))) ? 1.0 : (truthy(get(q2_27892, NM(1680), SITE(31270))) ? 0.0 : 1.0)));
}
// function 101406
Value w3121(const Call& c) { (void)c;     Value q2_28139 = c[0]; 
return Value((truthy(get(q2_28139, NM(1408), SITE(31565))) ? 1.0 : 0.0));
}
// function 101423
Value w3122(const Call& c) { (void)c;   const Value c2_28124 = c.fn->held_()[0];  Value p_28149 = c[0]; Value i_28150 = c[1]; 
return ({ const Value t50033 = c2_28124; const Value t50034 = element(t50033, (truthy(i_28150) ? TX(257) : TX(258))); ({ const Value t50035[] = {element(p_28149, 0.0), element(p_28149, 1.0)}; call(t50034, t50033, t50035, uint32_t(2)); }); });
}
// function 105396
Value w3237(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_29199 = c.fn->held_()[0];  Value j_29215 = c[0]; 
return ({ const Value t52421[] = {get(get(K2_29199, NM(500), SITE(32816)), NM(492), SITE(32817)), Value(2551.0), j_29215}; call(G.hash_268, undefined, t52421, uint32_t(3)); });
}
// grid2 105397
Value f3238(double a2_29216, double y_29217, double ww_29218, double h4_29219, double n3_29220, double fl_29221, Value dark5_29222, double k0_29223, Value i_29203, Value c2_29207, Value P15_29200, Value K2_29199, Value L5_29206) { Globals& G = *now_; 
Value g_29224 = Value(object());
{ double e_29225 = 0.0;
for (; (e_29225 < fl_29221); (e_29225 = (e_29225 + 1.0))) {
{ double k_29226 = 0.0;
for (; (k_29226 < n3_29220); (k_29226 = (k_29226 + 1.0))) {
(void)({ const Value t52428 = ({ const Value t52425 = g_29224; const Value t52426 = Value(std::floor((num(({ const Value t52427[] = {i_29203, Value(((e_29225 * 19.0) + k0_29223)), Value(k_29226)}; call(G.hash_268, undefined, t52427, uint32_t(3)); })) * 6.0))); Value t52424 = element(t52425, t52426); if (!truthy(t52424)) { t52424 = Value(array()); put(t52425, t52426, t52424); } t52424; }); ({ const Value t52429[] = {listed({Value((a2_29216 + (((k_29226 + 0.16) * ww_29218) / n3_29220))), Value((y_29217 + (((e_29225 + 0.22) * h4_29219) / fl_29221)))})}; invoke(t52428, NM(2), SITE(32818), t52429, uint32_t(1)); }); });
} }
} }
for (Keys t52430(g_29224); t52430.next();) { Value key7_29227 = t52430.now();
{
(void)({ const Value t52431 = c2_29207; invoke(t52431, NM(119), SITE(32819), nullptr, uint32_t(0)); });
for (Walk t52432(element(g_29224, key7_29227)); t52432.next();) { const Value t52433 = listOf(t52432.now()); Value x_29228 = element(t52433, 0.0); Value b_29229 = element(t52433, 1.0);
(void)({ const Value t52434 = c2_29207; ({ const Value t52435[] = {({ const Value t52436 = P15_29200; ({ const Value t52437[] = {x_29228}; invoke(t52436, NM(477), SITE(32820), t52437, uint32_t(1)); }); }), ({ const Value t52438 = P15_29200; ({ const Value t52439[] = {add(b_29229, Value(((h4_29219 / fl_29221) * 0.58)))}; invoke(t52438, NM(560), SITE(32821), t52439, uint32_t(1)); }); }), Value((((ww_29218 / n3_29220) * 0.68) * num(get(P15_29200, NM(302), SITE(32822))))), Value((((h4_29219 / fl_29221) * 0.58) * num(get(P15_29200, NM(302), SITE(32823)))))}; invoke(t52434, NM(120), SITE(32824), t52435, uint32_t(4)); }); });
}
(void)({ const Value t52450 = ({ const Value t52440 = K2_29199; ({ const Value t52441[] = {({ const Value t52442 = K2_29199; ({ const Value t52443[] = {({ const Value t52444 = K2_29199; ({ const Value t52445[] = {({ const Value t52446 = L5_29206; ({ const Value t52447[] = {dark5_29222}; invoke(t52446, NM(193), SITE(32825), t52447, uint32_t(1)); }); }), get(L5_29206, NM(579), SITE(32826)), Value((0.16 + (0.05 * num(key7_29227))))}; invoke(t52444, NM(556), SITE(32827), t52445, uint32_t(3)); }); }), ((Jmod(num(key7_29227), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_3286), Value((0.9 * num(({ const Value t52448 = L5_29206; ({ const Value t52449[] = {Value(((num(key7_29227) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29227))))}; invoke(t52448, NM(154), SITE(32828), t52449, uint32_t(2)); }); }))))}; invoke(t52442, NM(556), SITE(32829), t52443, uint32_t(3)); }); })}; invoke(t52440, NM(555), SITE(32830), t52441, uint32_t(1)); }); }); set(c2_29207, NM(27), t52450, SITE(32831)); t52450; });
(void)({ const Value t52451 = c2_29207; invoke(t52451, NM(204), SITE(32832), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// done2 109380
Value f3263(Box* l_29419, Value c2_29406, Value base11_29416, Value css12_29407, Value col_29417, Value K2_29397, Value L5_29408, Value z_29399, Value foot_2_29418, double m3_29414) { Globals& G = *now_; 
if (less(lengthOf(l_29419->v, SITE(33029)), Value(1.0), 1)) {
{
(void)({ const Value t52810 = c2_29406; invoke(t52810, NM(119), SITE(33030), nullptr, uint32_t(0)); });
(void)({ const Value t52811 = c2_29406; ({ const Value t52812[] = {Value((num(element(element(l_29419->v, 0.0), 0.0)) - 2.0)), base11_29416}; invoke(t52811, NM(326), SITE(33031), t52812, uint32_t(2)); }); });
for (Walk t52813(l_29419->v); t52813.next();) { Value p_29421 = t52813.now();
(void)({ const Value t52814 = c2_29406; ({ const Value t52815[] = {element(p_29421, 0.0), element(p_29421, 1.0)}; invoke(t52814, NM(276), SITE(33032), t52815, uint32_t(2)); }); });
}
(void)({ const Value t52816 = c2_29406; ({ const Value t52817[] = {add(element(({ const Value t52818 = l_29419->v; ({ const Value t52819[] = {Value((-1.0))}; invoke(t52818, NM(81), SITE(33033), t52819, uint32_t(1)); }); }), 0.0), Value(2.0)), base11_29416}; invoke(t52816, NM(276), SITE(33034), t52817, uint32_t(2)); }); });
(void)({ const Value t52820 = c2_29406; invoke(t52820, NM(277), SITE(33035), nullptr, uint32_t(0)); });
(void)({ const Value t52822 = ({ const Value t52821[] = {col_29417}; call(css12_29407, undefined, t52821, uint32_t(1)); }); set(c2_29406, NM(27), t52822, SITE(33036)); t52822; });
(void)({ const Value t52823 = c2_29406; invoke(t52823, NM(204), SITE(33037), nullptr, uint32_t(0)); });
(void)({ const Value t52829 = ({ const Value t52824[] = {({ const Value t52825 = K2_29397; ({ const Value t52826[] = {get(K2_29397, NM(49), SITE(33038)), get(L5_29408, NM(579), SITE(33039)), Value((num(({ const Value t52827 = K2_29397; ({ const Value t52828[] = {z_29399}; invoke(t52827, NM(589), SITE(33040), t52828, uint32_t(1)); }); })) * 0.8))}; invoke(t52825, NM(556), SITE(33041), t52826, uint32_t(3)); }); }), Value(0.5)}; call(css12_29407, undefined, t52824, uint32_t(2)); }); set(c2_29406, NM(289), t52829, SITE(33042)); t52829; });
(void)({ const double t52830 = 0.8; set(c2_29406, NM(290), Value(t52830), SITE(33043)); t52830; });
(void)({ const Value t52831 = c2_29406; invoke(t52831, NM(291), SITE(33044), nullptr, uint32_t(0)); });
(void)({ const Value t52833 = ({ const Value t52832[] = {foot_2_29418, Value(0.8)}; call(css12_29407, undefined, t52832, uint32_t(2)); }); set(c2_29406, NM(27), t52833, SITE(33045)); t52833; });
(void)({ const Value t52834 = c2_29406; ({ const Value t52835[] = {element(element(l_29419->v, 0.0), 0.0), Value((num(base11_29416) - (0.9 * m3_29414))), Value(({ Value t52838 = element(({ const Value t52836 = l_29419->v; ({ const Value t52837[] = {Value((-1.0))}; invoke(t52836, NM(81), SITE(33046), t52837, uint32_t(1)); }); }), 0.0); (num(t52838) - num(element(element(l_29419->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_29414)))}; invoke(t52834, NM(46), SITE(33047), t52835, uint32_t(4)); }); });
(void)({ const Value t52842 = ({ const Value t52839[] = {({ const Value t52840 = K2_29397; ({ const Value t52841[] = {get(L5_29408, NM(49), SITE(33048)), G.WHITE17_3410, Value((0.7 * num(get(L5_29408, NM(576), SITE(33049)))))}; invoke(t52840, NM(556), SITE(33050), t52841, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L5_29408, NM(576), SITE(33051))))))}; call(css12_29407, undefined, t52839, uint32_t(2)); }); set(c2_29406, NM(27), t52842, SITE(33052)); t52842; });
(void)({ const Value t52843 = c2_29406; ({ const Value t52844[] = {Value((num(element(element(l_29419->v, 0.0), 0.0)) - 2.0)), base11_29416, Value((({ Value t52847 = element(({ const Value t52845 = l_29419->v; ({ const Value t52846[] = {Value((-1.0))}; invoke(t52845, NM(81), SITE(33053), t52846, uint32_t(1)); }); }), 0.0); (num(t52847) - num(element(element(l_29419->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t52843, NM(46), SITE(33054), t52844, uint32_t(4)); }); });
}
}
(void)(l_29419->v = Value(array()));
return undefined;
}
// dress4 111179
Value f3288(Value K2_29744, Value o_29745, Value z_29746, Value H7_29747) { Globals& G = *now_; 
if ((f2759(K2_29744, o_29745, z_29746, H7_29747) || !truthy(({ const Value t53424 = G.DRESSED2_3468; ({ const Value t53425[] = {get(o_29745, NM(152), SITE(33453))}; invoke(t53424, NM(84), SITE(33454), t53425, uint32_t(1)); }); })))) {
return undefined;
}
const Value t53426 = K2_29744; needObject(t53426); Value L5_29748 = get(t53426, NM(207), SITE(33455)); double id_29749 = std::fabs(num(({ const Value t53427 = get(o_29745, NM(80), SITE(33456)); truthy(t53427) ? t53427 : Value(0.0); })));
if (equal(get(o_29745, NM(152), SITE(33457)), TX(2242))) {
(void)f3289(1.0, Value(function(w3292, "", 3, {Value(id_29749)}, 2)), K2_29744, o_29745, z_29746, H7_29747);
} else {
if (equal(get(o_29745, NM(152), SITE(33458)), TX(2243))) {
(void)f3289(1.0, Value(function(w3293, "", 3, {}, 2)), K2_29744, o_29745, z_29746, H7_29747);
} else {
(void)f3289(0.0, Value(function(w3294, "", 3, {o_29745, Value(id_29749), L5_29748, z_29746, K2_29744}, 2)), K2_29744, o_29745, z_29746, H7_29747);
}
}
return undefined;
}
Value w3288(const Call& c) { (void)c;  return Value(f3288(c[0], c[1], c[2], c[3])); }
// function 111183
Value w3291(const Call& c) { (void)c;   const Value dim15_29754 = c.fn->held_()[0]; const Value c2_29753 = c.fn->held_()[1];  Value p_29757 = c[0]; Value v_29758 = c[1]; Value t53431 = c[2]; if (t53431.undef()) t53431 = Value(true); Value s2_29759 = t53431; 
(void)({ const Value t53433 = ({ const Value t53432[] = {v_29758}; call(dim15_29754, undefined, t53432, uint32_t(1)); }); set(c2_29753, NM(27), t53433, SITE(33460)); t53433; });
(void)({ const Value t53434 = c2_29753; ({ const Value t53435[] = {p_29757}; invoke(t53434, NM(204), SITE(33461), t53435, uint32_t(1)); }); });
if (truthy(s2_29759)) {
(void)({ const Value t53436 = c2_29753; ({ const Value t53437[] = {p_29757}; invoke(t53436, NM(291), SITE(33462), t53437, uint32_t(1)); }); });
}
return undefined;
}
// airLevel 115023
Value f3370(Value w_30480, Value s2_30481, Value still13_30482) { Globals& G = *now_; 
Value q2_30483 = ({ const Value t55170[] = {w_30480, s2_30481}; call(G.lockAt_3589, undefined, t55170, uint32_t(2)); });
if (!truthy(q2_30483)) {
return Value((truthy(still13_30482) ? (truthy(({ const Value t55171[] = {w_30480, s2_30481}; call(still13_30482, undefined, t55171, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S44_30484 = ({ const Value t55172[] = {w_30480, q2_30483}; call(G.lockState_3597, undefined, t55172, uint32_t(2)); }); const Value t55174 = listOf(({ const Value t55173[] = {q2_30483}; call(G.ends3_3592, undefined, t55173, uint32_t(1)); })); Value lo_30485 = element(t55174, 0.0); Value hi_30486 = element(t55174, 1.0); Value i_30488 = ({ const Value t55175[] = {q2_30483, s2_30481}; call(G.roomAt_3593, undefined, t55175, uint32_t(2)); });
Value p_30489 = f3371(i_30488, lo_30485, q2_30483, hi_30486, S44_30484);
{ double k_30491 = 0.0;
for (; ({ double t55177 = k_30491; less(Value(t55177), lengthOf(get(q2_30483, NM(1710), SITE(34325)), SITE(34326)), 0); }); (k_30491 = (k_30491 + 1.0))) {
{
double d_30492 = (num(s2_30481) - num(({ Value t55178 = get(q2_30483, NM(1710), SITE(34327)); element(t55178, k_30491); })));
if (((std::fabs(d_30492) < 5.0) && less(({ Value t55179 = get(S44_30484, NM(171), SITE(34328)); element(t55179, k_30491); }), Value(0.0), 1))) {
(void)(p_30489 = ({ const Value t55180[] = {p_30489, ({ const Value t55181[] = {f3371(Value((k_30491 - 1.0)), lo_30485, q2_30483, hi_30486, S44_30484), f3371(Value(k_30491), lo_30485, q2_30483, hi_30486, S44_30484), ({ const Value t55182[] = {Value((0.5 + (d_30492 / 10.0)))}; call(G.clamp4_264, undefined, t55182, uint32_t(1)); })}; call(G.mix3_265, undefined, t55181, uint32_t(3)); }), ({ Value t55183 = get(S44_30484, NM(171), SITE(34329)); element(t55183, k_30491); })}; call(G.mix3_265, undefined, t55180, uint32_t(3)); }));
}
}
} }
return p_30489;
}
// r4 116752
Value f3413(double i_30786, Value Q6_30778, Value z_30779, double j_30780) { Globals& G = *now_; 
return ({ const Value t55872[] = {({ const Value t55873 = get(Q6_30778, NM(1725), SITE(34857)); !t55873.none() ? t55873 : get(Q6_30778, NM(492), SITE(34858)); }), Value((7100.0 + i_30786)), Value(double(i32(num(z_30779)) | i32(0.0))), Value(j_30780)}; call(G.hash_268, undefined, t55872, uint32_t(4)); });
}
// t 117618
Value f3521(Value q2_31429, Value K2_31411) { 
return ({ const Value t57469 = K2_31411; ({ const Value t57470[] = {({ const Value t57471 = K2_31411; ({ const Value t57472[] = {({ const Value t57473 = get(K2_31411, NM(207), SITE(35808)); ({ const Value t57474[] = {q2_31429}; invoke(t57473, NM(193), SITE(35809), t57474, uint32_t(1)); }); }), get(get(K2_31411, NM(207), SITE(35810)), NM(104), SITE(35811)), Value(0.1)}; invoke(t57471, NM(556), SITE(35812), t57472, uint32_t(3)); }); })}; invoke(t57469, NM(555), SITE(35813), t57470, uint32_t(1)); }); });
}
// P15 118288
Value f3581(Value q2_31886, Value K2_31879, Value L5_31884) { 
return ({ const Value t58566 = K2_31879; ({ const Value t58567[] = {({ const Value t58568 = L5_31884; ({ const Value t58569[] = {q2_31886}; invoke(t58568, NM(193), SITE(36498), t58569, uint32_t(1)); }); }), get(L5_31884, NM(104), SITE(36499)), Value(0.12)}; invoke(t58566, NM(556), SITE(36500), t58567, uint32_t(3)); }); });
}
Value w3581(const Call& c) { (void)c; const Value K2_31879 = c.fn->held_()[0]; const Value L5_31884 = c.fn->held_()[1]; return Value(f3581(c[0], K2_31879, L5_31884)); }
// before 118396
Value w3607(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_31978 = c.fn->held_()[0]; const double v_31975 = num(c.fn->held_()[1]);  Value q2_31979 = c[0]; 
return ({ Obj* t58701 = object(13); copyInto(t58701, q2_31979); t58701->put(NM(708), ({ 0.0; undefined; })); t58701->put(NM(1746), get(q2_31979, NM(605), SITE(36615))); t58701->put(NM(605), ({ const Value t58702[] = {({ const Value t58703[] = {Value((-12.0)), Value(Jmax(num(get(q2_31979, NM(605), SITE(36616))), 34.0)), ({ const Value t58704[] = {get(q2_31979, NM(605), SITE(36617)), Value((-1.5)), Value(1.1)}; call(G.ease_267, undefined, t58704, uint32_t(3)); })}; call(G.mix3_265, undefined, t58703, uint32_t(3)); }), sun_31978, Value(v_31975)}; call(G.mix3_265, undefined, t58702, uint32_t(3)); })); t58701->put(NM(533), Value((0.9 * v_31975))); t58701->put(NM(641), Value(0.1)); t58701->put(NM(489), Value(0.0)); t58701->put(NM(754), Value(0.0)); t58701->put(NM(1246), Value(0.0)); t58701->put(NM(534), Value(0.0)); t58701->put(NM(227), Value(0.0)); t58701->put(NM(606), ({ const Value t58705[] = {Value(Jmax(num(({ const Value t58706 = get(q2_31979, NM(606), SITE(36618)); truthy(t58706) ? t58706 : Value(0.0); })), 0.85)), Value(0.7), Value(v_31975)}; call(G.mix3_265, undefined, t58705, uint32_t(3)); })); t58701->put(NM(531), get(q2_31979, NM(531), SITE(36619))); Value{t58701}; });
}
// h4 122487
Value f3781(double e_33392, Value sd_33322, Value n3_33304, Box* i_33381, Box* q2_33379, Value H_3_33383) { Globals& G = *now_; 
return ({ const Value t61723 = H_3_33383; const Value t61724 = Value(((num(q2_33379->v) * 8.0) + e_33392)); Value t61722 = element(t61723, t61724); if (t61722.none()) { t61722 = ({ const Value t61725[] = {sd_33322, Value(((3590.0 + e_33392) + (num(n3_33304) * 7.0))), ({ double t61726 = (num(i_33381->v) * 5.0); add(Value(t61726), q2_33379->v); })}; call(G.hash_268, undefined, t61725, uint32_t(3)); }); put(t61723, t61724, t61722); } t61722; });
}
// r4 123341
Value f3852(double n3_33951, Value s2_33940) { Globals& G = *now_; 
return ({ const Value t63064[] = {s2_33940, Value(n3_33951), Value(39.0)}; call(G.hash_268, undefined, t63064, uint32_t(3)); });
}
// top3 123408
Value f3867(Value X_34029, Value z_34030, Value h4_34031, Value PY_33999, Value world_33997) { 
return ({ const Value t63302[] = {add(({ const Value t63303 = world_33997; ({ const Value t63304[] = {X_34029}; invoke(t63303, NM(42), SITE(39194), t63304, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_34031)))), z_34030}; call(PY_33999, undefined, t63302, uint32_t(2)); });
}
// function 123951
Value w3922(const Call& c) { (void)c;   const double x_34378 = num(c.fn->held_()[0]); const double w_34379 = num(c.fn->held_()[1]); const double h4_34383 = num(c.fn->held_()[2]);  Value u_34391 = c[0]; 
return listed({listed({Value((x_34378 + (num(u_34391) * w_34379))), Value(0.4)}), listed({Value((x_34378 + (num(u_34391) * w_34379))), Value((0.4 + h4_34383))})});
}
// nearwall 125910
Value f4002(Value K2_35092) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66175 = get(K2_35092, NM(646), SITE(40638)); element(t66175, get(K2_35092, NM(647), SITE(40639))); }), NM(1244), SITE(40640))) && !truthy(get(({ Value t66176 = get(K2_35092, NM(646), SITE(40641)); element(t66176, get(K2_35092, NM(649), SITE(40642))); }), NM(1244), SITE(40643))))) {
return undefined;
}
(void)f3999(K2_35092, 1.0, Value(23.4));
Value F6_35093 = ({ const Value t66177[] = {K2_35092}; call(G.near6_3171, undefined, t66177, uint32_t(1)); }); double z_35094 = 23.4; const Value t66178 = K2_35092; needObject(t66178); Value c2_35095 = get(t66178, NM(186), SITE(40644)); Value PX_35096 = get(t66178, NM(592), SITE(40645)); Value PY_35097 = get(t66178, NM(593), SITE(40646)); Value world_35098 = get(t66178, NM(500), SITE(40647));
for (Walk t66179(({ const Value t66181[] = {K2_35092, Value(10.0), Value(function(w4003, "", 1, {K2_35092}, 2))}; call(G.runs2_4044, undefined, t66181, uint32_t(3)); })); t66179.next();) { const Value t66180 = listOf(t66179.now()); Value a2_35100 = element(t66180, 0.0); Value b_35101 = element(t66180, 1.0);
{
(void)({ const Value t66182 = c2_35095; invoke(t66182, NM(119), SITE(40648), nullptr, uint32_t(0)); });
{ Value X_35102 = a2_35100;
for (; less(X_35102, b_35101, 2); (void)(X_35102 = add(X_35102, Value(10.0)))) {
(void)({ const Value t66184 = c2_35095; ({ const Value t66185[] = {({ const Value t66186[] = {X_35102, Value(z_35094)}; call(PX_35096, undefined, t66186, uint32_t(2)); }), ({ const Value t66187[] = {add(({ const Value t66188 = world_35098; ({ const Value t66189[] = {X_35102}; invoke(t66188, NM(42), SITE(40649), t66189, uint32_t(1)); }); }), Value(0.62)), Value(z_35094)}; call(PY_35097, undefined, t66187, uint32_t(2)); })}; invoke(t66184, NM(276), SITE(40650), t66185, uint32_t(2)); }); });
} }
(void)({ const Value t66190 = c2_35095; ({ const Value t66191[] = {({ const Value t66192[] = {b_35101, Value(z_35094)}; call(PX_35096, undefined, t66192, uint32_t(2)); }), add(get(K2_35092, NM(591), SITE(40651)), Value(6.0))}; invoke(t66190, NM(276), SITE(40652), t66191, uint32_t(2)); }); });
(void)({ const Value t66193 = c2_35095; ({ const Value t66194[] = {({ const Value t66195[] = {a2_35100, Value(z_35094)}; call(PX_35096, undefined, t66195, uint32_t(2)); }), add(get(K2_35092, NM(591), SITE(40653)), Value(6.0))}; invoke(t66193, NM(276), SITE(40654), t66194, uint32_t(2)); }); });
(void)({ const Value t66196 = c2_35095; invoke(t66196, NM(277), SITE(40655), nullptr, uint32_t(0)); });
(void)({ const Value t66198 = ({ const Value t66197[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_35093, undefined, t66197, uint32_t(1)); }); set(c2_35095, NM(27), t66198, SITE(40656)); t66198; });
(void)({ const Value t66199 = c2_35095; invoke(t66199, NM(204), SITE(40657), nullptr, uint32_t(0)); });
for (Walk t66200(listed({listed({a2_35100, Value((-1.0))}), listed({b_35101, Value(1.0)})})); t66200.next();) { const Value t66201 = listOf(t66200.now()); Value q2_35103 = element(t66201, 0.0); Value d_35104 = element(t66201, 1.0);
if ((less(({ const Value t66202[] = {K2_35092, add(q2_35103, Value((6.0 * num(d_35104))))}; call(G.deckAt2_4043, undefined, t66202, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t66203[] = {K2_35092, add(q2_35103, Value((6.0 * num(d_35104))))}; call(G.deckAt2_4043, undefined, t66203, uint32_t(2)); })))) {
{
Value h4_35105 = ({ const Value t66204 = world_35098; ({ const Value t66205[] = {q2_35103}; invoke(t66204, NM(42), SITE(40658), t66205, uint32_t(1)); }); });
(void)({ const Value t66206 = c2_35095; invoke(t66206, NM(119), SITE(40659), nullptr, uint32_t(0)); });
(void)({ const Value t66207 = c2_35095; ({ const Value t66208[] = {({ const Value t66209[] = {q2_35103, Value(z_35094)}; call(PX_35096, undefined, t66209, uint32_t(2)); }), ({ const Value t66210[] = {add(h4_35105, Value(0.62)), Value(z_35094)}; call(PY_35097, undefined, t66210, uint32_t(2)); })}; invoke(t66207, NM(326), SITE(40660), t66208, uint32_t(2)); }); });
(void)({ const Value t66211 = c2_35095; ({ const Value t66212[] = {({ const Value t66213[] = {add(q2_35103, Value((1.6 * num(d_35104)))), Value(z_35094)}; call(PX_35096, undefined, t66213, uint32_t(2)); }), ({ const Value t66214[] = {add(h4_35105, Value(0.62)), Value(z_35094)}; call(PY_35097, undefined, t66214, uint32_t(2)); })}; invoke(t66211, NM(276), SITE(40661), t66212, uint32_t(2)); }); });
(void)({ const Value t66215 = c2_35095; ({ const Value t66216[] = {({ const Value t66217[] = {add(q2_35103, Value((13.0 * num(d_35104)))), Value(z_35094)}; call(PX_35096, undefined, t66217, uint32_t(2)); }), ({ const Value t66218[] = {Value((num(h4_35105) - 4.4)), Value(z_35094)}; call(PY_35097, undefined, t66218, uint32_t(2)); })}; invoke(t66215, NM(276), SITE(40662), t66216, uint32_t(2)); }); });
(void)({ const Value t66219 = c2_35095; ({ const Value t66220[] = {({ const Value t66221[] = {q2_35103, Value(z_35094)}; call(PX_35096, undefined, t66221, uint32_t(2)); }), ({ const Value t66222[] = {Value((num(h4_35105) - 4.4)), Value(z_35094)}; call(PY_35097, undefined, t66222, uint32_t(2)); })}; invoke(t66219, NM(276), SITE(40663), t66220, uint32_t(2)); }); });
(void)({ const Value t66223 = c2_35095; invoke(t66223, NM(277), SITE(40664), nullptr, uint32_t(0)); });
(void)({ const Value t66224 = c2_35095; invoke(t66224, NM(204), SITE(40665), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t66225[] = {K2_35092, a2_35100, b_35101, Value(z_35094), Value(0.5), Value(0.62), ({ const Value t66226[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_35093, undefined, t66226, uint32_t(1)); })}; call(G.band5_4045, undefined, t66225, uint32_t(7)); });
(void)({ const Value t66227[] = {K2_35092, a2_35100, b_35101, Value(z_35094), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t66228 = K2_35092; ({ const Value t66229[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t66230[] = {get(K2_35092, NM(645), SITE(40666))}; call(G.clamp4_264, undefined, t66230, uint32_t(1)); }))))))}; invoke(t66228, NM(555), SITE(40667), t66229, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_4046, undefined, t66227, uint32_t(9)); });
}
}
return undefined;
}
// sum5 128979
Value f4025(Value q2_35316) { 
return ({ Value t66660 = ({ Value t66659 = element(q2_35316, 0.0); add(t66659, element(q2_35316, 1.0)); }); add(t66660, element(q2_35316, 2.0)); });
}
// function 129049
Value w4030(const Call& c) { (void)c;     Value q2_35353 = c[0]; 
return ({ const Value t66708 = get(q2_35353, NM(1671), SITE(40912)); truthy(t66708) ? t66708 : Value(0.0); });
}
// at19 129244
Value f4065(Value a2_35619, double b_35620, Value y_35621, Value q2_35587, Value v_35598, Value side8_35576, Box* y02_35600, Value out10_35562) { 
return listed({({ Value t67040 = ({ Value t67039 = get(q2_35587, NM(7), SITE(41133)); add(t67039, Value(({ Value t67038 = get(q2_35587, NM(186), SITE(41134)); (num(t67038) * num(add(v_35598, Value((num(side8_35576) * b_35620))))); }))); }); add(t67040, Value((num(get(q2_35587, NM(126), SITE(41135))) * num(a2_35619)))); }), add(Value(({ Value t67041 = y02_35600->v; (num(t67041) - num(get(out10_35562, NM(8), SITE(41136)))); })), y_35621), Value(({ Value t67044 = ({ Value t67043 = get(q2_35587, NM(493), SITE(41137)); add(t67043, Value(({ Value t67042 = get(q2_35587, NM(126), SITE(41138)); (num(t67042) * num(add(v_35598, Value((num(side8_35576) * b_35620))))); }))); }); (num(t67044) - (num(get(q2_35587, NM(186), SITE(41139))) * num(a2_35619))); }))});
}
// band7 129348
Value f4076(Value o0_35709, double y02_35710, Value o1_35711, double y12_35712, Value col_35713, Value R6_35686, Value p_35706, Value q2_35707, Value at__35678, Value L5_35676) { 
return ({ Value t67212 = f4074(p_35706, ({ const Value t67208[] = {p_35706}; call(o0_35709, undefined, t67208, uint32_t(1)); }), Value(y02_35710), at__35678); Value t67213 = f4074(q2_35707, ({ const Value t67209[] = {q2_35707}; call(o0_35709, undefined, t67209, uint32_t(1)); }), Value(y02_35710), at__35678); Value t67214 = f4074(q2_35707, ({ const Value t67210[] = {q2_35707}; call(o1_35711, undefined, t67210, uint32_t(1)); }), Value(y12_35712), at__35678); f4075(t67212, t67213, t67214, f4074(p_35706, ({ const Value t67211[] = {p_35706}; call(o1_35711, undefined, t67211, uint32_t(1)); }), Value(y12_35712), at__35678), col_35713, L5_35676); });
}
// riverside 130278
Value f4257(Value sc_36866, Value out10_36867, Value S03_36868, Value S110_36869, Value all6_36870, Value bri_36871) { 
Value w_36872 = get(sc_36866, NM(4), SITE(42686)); Value land2_36873 = get(sc_36866, NM(104), SITE(42687)); Value look7_36874 = ({ const Value t69145 = get(get(sc_36866, NM(268), SITE(42688)), NM(1460), SITE(42689)); truthy(t69145) ? t69145 : TX(2); });
for (Walk t69146(bri_36871); t69146.next();) { Value b_36875 = t69146.now();
{
if (truthy(({ const Value t69149 = ({ const Value t69148 = ({ const Value t69147 = get(b_36875, NM(137), SITE(42690)); truthy(t69147) ? t69147 : Value(less(get(b_36875, NM(718), SITE(42691)), Value(7.0), 0)); }); truthy(t69148) ? t69148 : Value(less(S110_36869, Value((num(get(b_36875, NM(103), SITE(42692))) - 260.0)), 0)); }); truthy(t69149) ? t69149 : Value(less(S03_36868, add(get(b_36875, NM(101), SITE(42693)), Value(260.0)), 1)); }))) {
continue;
}
for (Walk t69150(listed({Value((-1.0)), Value(1.0)})); t69150.next();) { Value side8_36876 = t69150.now();
{ Box* j_36877 = box(Value(0.0)); double d_36878 = 4.0;
for (bool t69152 = false;; t69152 = true) { if (t69152) { j_36877 = box(j_36877->v); (j_36877->v = Value((num(j_36877->v) + 1.0)));
(void)(d_36878 = ({ double t69151 = d_36878; (t69151 + (3.0 + (d_36878 * 0.03))); }));
 } if (!(d_36878 < 420.0)) break;
for (Walk t69153(listed({Value((-1.0)), Value(1.0)})); t69153.next();) { Value bank7_36879 = t69153.now();
{ Box* m3_36880 = box(Value(0.0));
for (bool t69154 = false;; t69154 = true) { if (t69154) { m3_36880 = box(m3_36880->v); (m3_36880->v = Value((num(m3_36880->v) + 1.0)));
 } if (!less(m3_36880->v, Value(2.0), 0)) break;
{
double z_36882 = ({ double t69155 = (less(side8_36876, Value(0.0), 0) ? 36.0 : 49.0); (t69155 + d_36878); }); Value at19_36883 = ({ const Value t69160 = f4085(land2_36873, b_36875, z_36882, side8_36876); !t69160.none() ? t69160 : ({ double t69159 = (num(({ Value t69156 = get(b_36875, NM(103), SITE(42694)); add(t69156, get(b_36875, NM(101), SITE(42695))); })) / 2.0); add(Value(t69159), ({ const Value t69157 = land2_36873; ({ const Value t69158[] = {b_36875, Value(z_36882), side8_36876}; invoke(t69157, NM(245), SITE(42696), t69158, uint32_t(3)); }); })); }); }); Value X_36884 = add(at19_36883, Value((num(bank7_36879) * (truthy(m3_36880->v) ? (7.0 + (3.0 * num(f4258(Value(1.0), b_36875, j_36877, bank7_36879, m3_36880, side8_36876)))) : (12.0 + (13.0 * num(f4258(Value(1.0), b_36875, j_36877, bank7_36879, m3_36880, side8_36876))))))));
if (((((less(X_36884, S03_36868, 0) || less(X_36884, S110_36869, 3)) || (((d_36878 < 12.0) && less(X_36884, Value((num(get(b_36875, NM(103), SITE(42697))) - 3.0)), 1)) && less(X_36884, add(get(b_36875, NM(101), SITE(42698)), Value(3.0)), 0))) || less(f4258(Value(0.0), b_36875, j_36877, bank7_36879, m3_36880, side8_36876), Value(0.86), 1)) || less(({ const Value t69161 = get(out10_36867, NM(1806), SITE(42699)); truthy(t69161) ? t69161 : Value(0.0); }), Value(2300.0), 1))) {
continue;
}
Value p_36885 = ({ const Value t69162 = sc_36866; ({ const Value t69163[] = {X_36884, out10_36867}; invoke(t69162, NM(178), SITE(42700), t69163, uint32_t(2)); }); }); Value o_36886 = ({ Value t69164 = (less(side8_36876, Value(0.0), 0) ? get(p_36885, NM(1784), SITE(42701)) : get(p_36885, NM(1785), SITE(42702))); add(t69164, Value(d_36878)); }); Value h4_36887 = ({ const Value t69165 = sc_36866; ({ const Value t69166[] = {p_36885, side8_36876, o_36886, X_36884}; invoke(t69165, NM(1264), SITE(42703), t69166, uint32_t(4)); }); });
if ((({ double t69167 = (num(get(p_36885, NM(542), SITE(42704))) - num(h4_36887)); (t69167 < (num(get(b_36875, NM(718), SITE(42705))) * 0.55)); }) || !equal(({ const Value t69168 = sc_36866; ({ const Value t69169[] = {X_36884, ({ const Value t69170 = sc_36866; ({ const Value t69171[] = {p_36885, Value((num(side8_36876) * num(o_36886)))}; invoke(t69170, NM(1807), SITE(42706), t69171, uint32_t(2)); }); }), h4_36887}; invoke(t69168, NM(1592), SITE(42707), t69169, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_36888 = (num(({ const Value t69172 = sc_36866; ({ const Value t69173[] = {({ const Value t69174 = sc_36866; ({ const Value t69175[] = {add(X_36884, Value(3.0)), out10_36867}; invoke(t69174, NM(178), SITE(42708), t69175, uint32_t(2)); }); }), side8_36876, o_36886, add(X_36884, Value(3.0))}; invoke(t69172, NM(1264), SITE(42709), t69173, uint32_t(4)); }); })) - num(h4_36887)); double hd_36889 = (num(({ const Value t69176 = sc_36866; ({ const Value t69177[] = {p_36885, side8_36876, add(o_36886, Value(3.0)), X_36884}; invoke(t69176, NM(1264), SITE(42710), t69177, uint32_t(4)); }); })) - num(h4_36887));
if ((Jhypot(hx7_36888, hd_36889) > 2.6)) {
continue;
}
Value u_36890 = f4258(Value(2.0), b_36875, j_36877, bank7_36879, m3_36880, side8_36876); Value name_36891 = (truthy(m3_36880->v) ? TX(2568) : (less(u_36890, Value(0.45), 0) ? TX(1980) : (less(u_36890, Value(0.8), 0) ? TX(1981) : TX(2569))));
(void)({ Value t69179 = get(sc_36866, NM(268), SITE(42711)); double t69180 = (truthy(m3_36880->v) ? (1.6 + (1.2 * num(f4258(Value(3.0), b_36875, j_36877, bank7_36879, m3_36880, side8_36876)))) : (equal(name_36891, TX(2569)) ? (3.0 + (2.0 * num(f4258(Value(3.0), b_36875, j_36877, bank7_36879, m3_36880, side8_36876)))) : ({ double t69178 = (num(get(b_36875, NM(718), SITE(42712))) * 0.85); Jmin(t69178, (7.0 + (5.0 * num(f4258(Value(3.0), b_36875, j_36877, bank7_36879, m3_36880, side8_36876))))); }))); Value t69181 = Value(function(w4259, "", 1, {b_36875, Value(reinterpret_cast<uint64_t>(j_36877), 0), bank7_36879, Value(reinterpret_cast<uint64_t>(m3_36880), 0), side8_36876}, 2)); f4225(out10_36867, all6_36870, t69179, p_36885, side8_36876, o_36886, X_36884, h4_36887, hx7_36888, hd_36889, name_36891, Value(t69180), Value(0.05), t69181, num(j_36877->v), look7_36874, Value(0.0), Value(false), undefined); });
}
} }
}
} }
}
}
}
return undefined;
}
// hid 137817
Value f4674(double b_39953, double h4_39954, Value f3_39627, Value x_39940) { 
return ({ Value t74250; t74250 = ({ const Value t74251 = get(f3_39627, NM(225), SITE(45916)); if (t74251.none()) goto L74249; ({ const Value t74252[] = {Value(function(w4675, "", 1, {x_39940, Value(b_39953), Value(h4_39954)}, 2))}; invoke(t74251, NM(73), SITE(45917), t74252, uint32_t(1)); }); }); L74249: t74250; });
}
// function 138408
Value w4766(const Call& c) { (void)c;   const Value f3_40505 = c.fn->held_()[0]; const Value P15_40504 = c.fn->held_()[1];  Value x_40513 = c[0]; Value y_40514 = c[1]; 
Value s2_40515 = null;
for (Walk t75040(get(f3_40505, NM(117), SITE(46646))); t75040.next();) { Value e_40517 = t75040.now();
if ((((less(x_40513, Value((num(get(e_40517, NM(321), SITE(46647))) - 0.5)), 1) && less(x_40513, add(get(e_40517, NM(322), SITE(46648)), Value(0.5)), 0)) && ({ Value t75041 = (truthy(get(e_40517, NM(565), SITE(46652))) ? get(get(e_40517, NM(565), SITE(46649)), NM(369), SITE(46650)) : get(e_40517, NM(369), SITE(46651))); less(t75041, add(y_40514, Value(1.2)), 0); })) && !truthy(({ const Value t75043 = s2_40515; !truthy(t75043) ? t75043 : Value(({ Value t75042 = get(s2_40515, NM(369), SITE(46653)); less(t75042, get(e_40517, NM(369), SITE(46654)), 1); })); })))) {
(void)(s2_40515 = e_40517);
}
}
if (truthy(s2_40515)) {
return ({ const Value t75046 = ({ const Value t75044 = P15_40504; ({ const Value t75045[] = {s2_40515}; invoke(t75044, NM(6), SITE(46655), t75045, uint32_t(1)); }); }); ({ const Value t75047[] = {x_40513, y_40514, ({ Value t75048 = get(s2_40515, NM(129), SITE(46656)); add(t75048, Value((num(get(s2_40515, NM(1074), SITE(46657))) / 2.0))); })}; invoke(t75046, NM(81), SITE(46658), t75047, uint32_t(3)); }); });
}
Value q2_40516 = ({ const Value t75049 = P15_40504; ({ const Value t75050[] = {x_40513, Value((num(get(f3_40505, NM(1871), SITE(46659))) - 0.4)), Value(false)}; invoke(t75049, NM(1264), SITE(46660), t75050, uint32_t(3)); }); });
return listed({element(q2_40516, 0.0), add(element(q2_40516, 1.0), y_40514), element(q2_40516, 2.0)});
}
// room5 140072
Value f4892(Value w_41317, Value g_41318, Value s2_41319) { Globals& G = *now_; 
Value q2_41320 = ({ const Value t76745 = w_41317; ({ const Value t76746[] = {s2_41319}; invoke(t76745, NM(497), SITE(47726), t76746, uint32_t(1)); }); }); double l_41321 = (truthy(({ const Value t76751 = get(g_41318, NM(656), SITE(47728)); !truthy(t76751) ? t76751 : Value(less(get(q2_41320, NM(763), SITE(47729)), Value(0.5), 0)); })) ? ({ double t76748 = G.OURS_289; (t76748 - num(({ const Value t76747[] = {q2_41320}; call(G.farOf_299, undefined, t76747, uint32_t(1)); }))); }) : ({ double t76750 = (-G.HALF_290); (t76750 - ({ double t76749 = G.LANE_288; (t76749 * (num(get(q2_41320, NM(126), SITE(47727))) - 1.0)); })); })); Value r4_41322 = ({ double t76752 = G.HALF_290; add(Value(t76752), get(q2_41320, NM(203), SITE(47730))); }); bool apart4_41323 = (!truthy(get(g_41318, NM(656), SITE(47731))) || less(get(q2_41320, NM(763), SITE(47732)), Value(0.5), 1));
return made(SHAPE(728), {Value(l_41321), r4_41322, Value((l_41321 - (apart4_41323 ? 0.45 : 0.8))), add(r4_41322, Value(0.8)), Value((num(add(Value((l_41321 + 0.2)), r4_41322)) / 2.0)), Value(apart4_41323)});
}
// v 140575
double f4963(double b_41826, Value n3_41817, Value sd_41787, Value C7_41790, Value X_41804, double z_41796) { Globals& G = *now_; 
return ((b_41826 + (((b_41826 > 0.0) && less(Value(b_41826), n3_41817, 0)) ? (0.7 * num(({ const Value t77431[] = {add(sd_41787, get(C7_41790, NM(221), SITE(48160))), Value((1621.0 + b_41826)), Value(((num(X_41804) / 130.0) + z_41796))}; call(G.noise_269, undefined, t77431, uint32_t(3)); }))) : 0.0)) / num(n3_41817));
}
// function 143917
Value w5031(const Call& c) { (void)c;   const Value b_42223 = c.fn->held_()[0];  Value v_42225 = c[0]; Value e_42226 = c[1]; 
return Value((num(element(b_42223, e_42226)) - num(v_42225)));
}
// function 144415
Value w5115(const Call& c) { (void)c;     Value p_42721 = c[0]; Value q2_42722 = c[1]; 
return Value((num(p_42721) - num(q2_42722)));
}
// us_ 144506
Value f5141(Value i_42812, Value ring7_42686) { 
return element(element(element(ring7_42686, i_42812), 0.0), 2.0);
}
// function 144672
Value w5183(const Call& c) { Globals& G = *now_; (void)c;   const Value len3_42430 = c.fn->held_()[0]; const Value E2_42415 = c.fn->held_()[1]; const Value wheelsF_42445 = c.fn->held_()[2]; const Value wheels2_42444 = c.fn->held_()[3]; const Value w_42428 = c.fn->held_()[4]; const Value skin4_42699 = c.fn->held_()[5]; const Value X__42698 = c.fn->held_()[6]; const Value big4_42418 = c.fn->held_()[7]; const Value feet4_42441 = c.fn->held_()[8]; const Value put7_42472 = c.fn->held_()[9]; const Value W9_42672 = c.fn->held_()[10]; const Value V5_42471 = c.fn->held_()[11]; const double kS_42432 = num(c.fn->held_()[12]); const double S44_42424 = num(c.fn->held_()[13]); const double sideY_42433 = num(c.fn->held_()[14]); const double TT_42426 = num(c.fn->held_()[15]);  Value a2_42991 = c[0]; 
bool rear2_42992 = ({ Value t79582 = get(a2_42991, NM(7), SITE(49372)); less(t79582, Value((num(len3_42430) / 2.0)), 0); }); Value pl_42993 = ({ const Value t79583[] = {get(E2_42415, NM(142), SITE(49373)), Value((num(get(a2_42991, NM(7), SITE(49374))) / num(len3_42430)))}; call(G.line6_4752, undefined, t79583, uint32_t(2)); }); bool out10_42994 = less(pl_42993, Value(0.8), 0); Value from4_42995 = (truthy(({ const bool t79584 = !rear2_42992; !t79584 ? Value(t79584) : lengthOf(wheelsF_42445, SITE(49375)); })) ? wheelsF_42445 : wheels2_42444); double near15_42996 = num(({ const Value t79585 = global(NM(14), SITE(49376)); ({ Arr* t79586 = array(1); spread(t79586, ({ const Value t79587 = from4_42995; ({ const Value t79588[] = {Value(function(w5184, "", 1, {a2_42991}, 2))}; invoke(t79587, NM(16), SITE(49377), t79588, uint32_t(1)); }); })); const Value t79586r = invoke(t79585, NM(134), SITE(49378), t79586->a, uint32_t(t79586->n)); keep(t79586); t79586r; }); })); Value all6_42997 = ({ const Value t79589 = from4_42995; ({ const Value t79590[] = {Value(function(w5185, "", 1, {a2_42991, Value(near15_42996)}, 2))}; invoke(t79589, NM(70), SITE(49379), t79590, uint32_t(1)); }); }); Value one11_42998 = ({ const Value t79593 = ({ const Value t79591 = all6_42997; ({ const Value t79592[] = {Value(function(w5186, "", 2, {}, 2)), null}; invoke(t79591, NM(132), SITE(49380), t79592, uint32_t(2)); }); }); truthy(t79593) ? t79593 : listed({Value(((num(w_42428) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t79594((truthy(({ const bool t79595 = (out10_42994 && rear2_42992); !t79595 ? Value(t79595) : lengthOf(all6_42997, SITE(49381)); })) ? all6_42997 : listed({one11_42998}))); t79594.next();) { Value wr_43003 = t79594.now();
{
Value tyre3_43004 = element(wr_43003, 2.0); double o_43005 = ({ double t79599 = (({ double t79597 = ((num(w_42428) / 2.0) - 1.5); Jmin(t79597, num(({ Value t79596 = element(wr_43003, 0.0); add(t79596, Value((num(element(wr_43003, 2.0)) / 2.0))); }))); }) * num((out10_42994 ? Value(1.0) : pl_42993))); Jmax(t79599, (truthy(skin4_42699) ? (num(({ double t79598 = (num(get(a2_42991, NM(61), SITE(49382))) * 1.3); f5142(Value(t79598), get(a2_42991, NM(7), SITE(49383)), W9_42672, E2_42415, len3_42430); })) - 1.5) : 0.0)); }); Value r4_43006 = get(a2_42991, NM(61), SITE(49384)); double G22_43007 = (truthy(({ const Value t79600 = big4_42418; !truthy(t79600) ? t79600 : Value(out10_42994); })) ? 40.0 : 14.0);
(void)({ const Value t79601 = feet4_42441; ({ const Value t79602[] = {listed({Value((({ Value t79603 = get(a2_42991, NM(7), SITE(49385)); (num(t79603) - (num(len3_42430) / 2.0)); }) / 100.0)), Value(((o_43005 - (num(tyre3_43004) / 2.0)) / 100.0)), Value((num(tyre3_43004) / 100.0))})}; invoke(t79601, NM(2), SITE(49386), t79602, uint32_t(1)); }); });
for (Walk t79604(listed({Value(1.0), Value((-1.0))})); t79604.next();) { Value sx_43008 = t79604.now();
{ double e_43009 = 0.0;
for (; (e_43009 < G22_43007); (e_43009 = (e_43009 + 1.0))) {
{
double A3_43010 = (((e_43009 / G22_43007) * 2.0) * M_PI); double B14_43011 = ((((e_43009 + 1.0) / G22_43007) * 2.0) * M_PI); Value q2_43013 = listed({f5187(A3_43010, o_43005, sx_43008, r4_43006, a2_42991), f5187(B14_43011, o_43005, sx_43008, r4_43006, a2_42991), f5187(B14_43011, (o_43005 - num(tyre3_43004)), sx_43008, r4_43006, a2_42991), f5187(A3_43010, (o_43005 - num(tyre3_43004)), sx_43008, r4_43006, a2_42991)}); Value l_43015 = listed({listed({element(q2_43013, 0.0), f5188(A3_43010)}), listed({element(q2_43013, 1.0), f5188(B14_43011)}), listed({element(q2_43013, 2.0), f5188(B14_43011)}), listed({element(q2_43013, 0.0), f5188(A3_43010)}), listed({element(q2_43013, 2.0), f5188(B14_43011)}), listed({element(q2_43013, 3.0), f5188(A3_43010)})});
for (Walk t79606(l_43015); t79606.next();) { const Value t79607 = listOf(t79606.now()); Value p_43019 = element(t79607, 0.0); Value nn_43020 = element(t79607, 1.0);
(void)f5107(p_43019, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_43020, V5_42471, len3_42430);
}
for (Walk t79608(listed({f5187(A3_43010, o_43005, sx_43008, r4_43006, a2_42991), f5187(B14_43011, o_43005, sx_43008, r4_43006, a2_42991), listed({Value((num(sx_43008) * o_43005)), r4_43006, get(a2_42991, NM(7), SITE(49387))})})); t79608.next();) { Value p_43021 = t79608.now();
(void)({ Value t79610 = ({ Value t79609 = element(p_43021, 2.0); f5105(t79609, element(p_43021, 1.0), kS_42432, S44_42424, sideY_42433, TT_42426); }); f5107(p_43021, t79610, Value(0.0), Value(0.0), listed({sx_43008, Value(0.0), Value(0.0)}), V5_42471, len3_42430); });
}
for (Walk t79611(listed({f5187(A3_43010, (o_43005 - num(tyre3_43004)), sx_43008, r4_43006, a2_42991), f5187(B14_43011, (o_43005 - num(tyre3_43004)), sx_43008, r4_43006, a2_42991), listed({Value((num(sx_43008) * (o_43005 - num(tyre3_43004)))), r4_43006, get(a2_42991, NM(7), SITE(49388))})})); t79611.next();) { Value p_43022 = t79611.now();
(void)({ Value t79612 = listed({Value(0.0), Value(0.0)}); f5107(p_43022, t79612, Value(4.0), Value(0.0), listed({Value((-num(sx_43008))), Value(0.0), Value(0.0)}), V5_42471, len3_42430); });
}
}
} }
}
}
}
return undefined;
}
// up6 144946
Value f5245(double d_43426, Box* topH_42467, Value len3_42430, Value m3_43424, Value liftH_42465, Value Ol_42438) { 
return ({ Value t79787 = ({ const Value t79782 = ({ const Value t79781[] = {Value(((num(len3_42430) - num(m3_43424)) + d_43426))}; call(topH_42467->v, undefined, t79781, uint32_t(1)); }); !t79782.none() ? t79782 : f5091(Value(((num(len3_42430) - num(m3_43424)) + d_43426)), Ol_42438, len3_42430); }); add(t79787, ({ const Value t79783 = global(NM(14), SITE(49446)); ({ Arr* t79784 = array(1); spread(t79784, ({ const Value t79785 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t79786[] = {Value(function(w5246, "", 1, {liftH_42465, Value(d_43426)}, 2))}; invoke(t79785, NM(16), SITE(49447), t79786, uint32_t(1)); }); })); const Value t79784r = invoke(t79783, NM(130), SITE(49448), t79784->a, uint32_t(t79784->n)); keep(t79784); t79784r; }); })); });
}
// function 145288
Value w5271(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43530 = c.fn->held_()[0]; const Value K2_43533 = c.fn->held_()[1]; const Value more8_43535 = c.fn->held_()[2]; const Value names6_43534 = c.fn->held_()[3]; const Value two11_43537 = c.fn->held_()[4]; const Value body3_43536 = c.fn->held_()[5]; const Value gl_43529 = c.fn->held_()[6]; const Value out10_43531 = c.fn->held_()[7];  Value p_43550 = c[0]; Value n3_43551 = c[1]; 
Value side8_43552 = f5043(made(SHAPE(781), {get(q2_43530, NM(83), SITE(49551)), get(q2_43530, NM(148), SITE(49552)), get(q2_43530, NM(373), SITE(49553)), get(q2_43530, NM(1949), SITE(49554)), (less(lengthOf(get(K2_43533, NM(798), SITE(49555)), SITE(49556)), Value(1.0), 1) ? n3_43551 : ({ 0.0; undefined; })), more8_43535})); double h4_43553 = (num(get(p_43550, NM(227), SITE(49557))) * 100.0); Value E2_43554 = ({ const Value t79951 = ({ Value t79950 = G.KINDS_471; element(t79950, element(names6_43534, n3_43551)); }); truthy(t79951) ? t79951 : f5070(((h4_43553 > 220.0) ? 245.0 : 180.0), h4_43553, ((h4_43553 > 220.0) ? 200.0 : 95.0), Value((h4_43553 > 220.0))); });
(void)({ const Value t79956 = ({ const bool t79955 = !!truthy(get(side8_43552, NM(294), SITE(49558))); !t79955 ? Value(t79955) : ({ const Value t79952 = regex(TX(2759), ""); ({ const Value t79953[] = {({ const Value t79954 = element(names6_43534, n3_43551); truthy(t79954) ? t79954 : TX(2); })}; invoke(t79952, NM(72), SITE(49559), t79953, uint32_t(1)); }); }); }); set(side8_43552, NM(294), t79956, SITE(49560)); t79956; });
(void)({ Value t79960 = (truthy(({ const Value t79958 = ({ const Value t79957 = n3_43551; !truthy(t79957) ? t79957 : two11_43537; }); !truthy(t79958) ? t79958 : Value(!truthy(get(p_43550, NM(284), SITE(49561)))); })) ? two11_43537 : body3_43536); Value t79961 = (truthy(n3_43551) ? null : two11_43537); f5270(side8_43552, E2_43554, t79960, t79961, more8_43535, (num(({ Value t79959 = get(p_43550, NM(166), SITE(49562)); add(t79959, get(p_43550, NM(158), SITE(49563))); })) / 2.0), n3_43551, gl_43529, q2_43530, out10_43531); });
return undefined;
}
// function 154418
Value w5378(const Call& c) { (void)c;     Value v_44475 = c[0]; 
return Value((num(v_44475) * 0.86));
}
// order2 155567
Value f5387(Value cars6_44507, Value by3_44508) { Globals& G = *now_; if (missing(by3_44508)) by3_44508 = TX(2862); 
Value fun_44509 = Value(function(w5388, "fun", 1, {}, 2)); Value l_44510 = ({ const Value t81967 = cars6_44507; ({ const Value t81968[] = {Value(function(w5389, "", 1, {fun_44509}, 2))}; invoke(t81967, NM(70), SITE(50966), t81968, uint32_t(1)); }); }); Value last4_44511 = made(SHAPE(794), {G.FUN_5130, ({ const Value t81971 = ({ const Value t81969 = cars6_44507; ({ const Value t81970[] = {fun_44509}; invoke(t81969, NM(70), SITE(50967), t81970, uint32_t(1)); }); }); ({ const Value t81972[] = {Value(function(w5390, "", 2, {}, 2))}; invoke(t81971, NM(78), SITE(50968), t81972, uint32_t(1)); }); })});
if (equal(by3_44508, TX(2863))) {
return ({ const Value t81975 = listed({made(SHAPE(794), {TX(2), ({ const Value t81973 = l_44510; ({ const Value t81974[] = {f5391(TX(2863))}; invoke(t81973, NM(78), SITE(50969), t81974, uint32_t(1)); }); })}), last4_44511}); ({ const Value t81976[] = {Value(function(w5393, "", 1, {}, 2))}; invoke(t81975, NM(70), SITE(50970), t81976, uint32_t(1)); }); });
}
if (equal(by3_44508, TX(2864))) {
{
Value g_44521 = Value(object());
for (Walk t81977(({ const Value t81978 = l_44510; ({ const Value t81979[] = {f5391(TX(2864))}; invoke(t81978, NM(78), SITE(50971), t81979, uint32_t(1)); }); })); t81977.next();) { Value c2_44522 = t81977.now();
(void)({ const Value t81983 = ({ const Value t81981 = g_44521; const Value t81982 = glue({Value((std::floor((num(get(c2_44522, NM(678), SITE(50972))) / 10.0)) * 10.0)), TX(295)}); Value t81980 = element(t81981, t81982); if (!truthy(t81980)) { t81980 = Value(array()); put(t81981, t81982, t81980); } t81980; }); ({ const Value t81984[] = {c2_44522}; invoke(t81983, NM(2), SITE(50973), t81984, uint32_t(1)); }); });
}
return ({ const Value t81990 = ({ Arr* t81985 = array(2); spread(t81985, ({ const Value t81988 = ({ const Value t81986 = global(NM(50), SITE(50974)); ({ const Value t81987[] = {g_44521}; invoke(t81986, NM(71), SITE(50975), t81987, uint32_t(1)); }); }); ({ const Value t81989[] = {Value(function(w5394, "", 1, {}, 2))}; invoke(t81988, NM(16), SITE(50976), t81989, uint32_t(1)); }); })); t81985->push(last4_44511); Value{t81985}; }); ({ const Value t81991[] = {Value(function(w5395, "", 1, {}, 2))}; invoke(t81990, NM(70), SITE(50977), t81991, uint32_t(1)); }); });
}
}
return ({ const Value t81997 = ({ Arr* t81992 = array(2); spread(t81992, ({ const Value t81995 = ({ const Value t81993 = G.NAMES9_5129; ({ const Value t81994[] = {Value(0.0), Value((-1.0))}; invoke(t81993, NM(74), SITE(50978), t81994, uint32_t(2)); }); }); ({ const Value t81996[] = {Value(function(w5396, "", 1, {l_44510}, 2))}; invoke(t81995, NM(16), SITE(50979), t81996, uint32_t(1)); }); })); t81992->push(last4_44511); Value{t81992}; }); ({ const Value t81998[] = {Value(function(w5398, "", 1, {}, 2))}; invoke(t81997, NM(70), SITE(50980), t81998, uint32_t(1)); }); });
}
// function 155568
Value w5392(const Call& c) { (void)c;   const Value k_44517 = c.fn->held_()[0];  Value a2_44518 = c[0]; Value b_44519 = c[1]; 
return Value(({ const double t82004 = ({ Value t82002 = element(a2_44518, k_44517); (num(t82002) - num(element(b_44519, k_44517))); }); truthy(t82004) ? t82004 : ({ Value t82003 = get(a2_44518, NM(2002), SITE(50983)); (num(t82003) - num(get(b_44519, NM(2002), SITE(50984)))); }); }));
}
// much2 161730
Value f5455(Value k_44967, Value said2_44946) { 
return lengthOf(({ const Value t82750 = said2_44946; ({ const Value t82751[] = {Value(function(w5456, "", 1, {k_44967}, 2))}; invoke(t82750, NM(70), SITE(51518), t82751, uint32_t(1)); }); }), SITE(51519));
}
// function 164606
Value w5483(const Call& c) { (void)c;     Value a2_45115 = c[0]; Value q2_45116 = c[1]; 
return add(a2_45115, element(q2_45116, 0.0));
}
// function 170707
Value w5628(const Call& c) { (void)c;   const Value c2_45772 = c.fn->held_()[0];  Value x2_45777 = c[0]; 
return Value(!truthy(({ const Value t84460 = get(get(c2_45772, NM(717), SITE(53177)), NM(1072), SITE(53178)); ({ const Value t84461[] = {get(x2_45777, NM(80), SITE(53179))}; invoke(t84460, NM(443), SITE(53180), t84461, uint32_t(1)); }); })));
}
// phorn 172984
Value w5802(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46334 = c.fn->held_()[0];   
return (truthy(get(({ const Value t85897[] = {get(car3_46334, NM(1012), SITE(54505))}; call(G.hornAt_5832, undefined, t85897, uint32_t(1)); }), NM(2304), SITE(54506))) ? glue({TX(3418)}) : glue({TX(3419)}));
}
// function 173182
Value w5825(const Call& c) { (void)c;   Box* i_46442 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_46444 = c[0]; 
return Value(({ Value t86293 = get(get(l_46444, NM(1137), SITE(54848)), NM(495), SITE(54849)); equal(t86293, i_46442->v); }));
}
// eventInfo 174324
Value f5859(Value s2_46573, Value key7_46574) { Globals& G = *now_; 
const Value t86614 = listOf(({ const Value t86612 = key7_46574; ({ const Value t86613[] = {TX(115)}; invoke(t86612, NM(20), SITE(55130), t86613, uint32_t(1)); }); })); Value k_46575 = element(t86614, 0.0); Value x_46576 = element(t86614, 1.0); Value q2_46577 = made(SHAPE(942), {key7_46574, k_46575});
if (equal(k_46575, TX(3552))) {
return ({ Obj* t86615 = object(8); copyInto(t86615, q2_46577); t86615->put(NM(91), (equal(x_46576, TX(3559)) ? TX(3557) : TX(3558))); t86615->put(NM(576), TX(3235)); t86615->put(NM(2233), Value(G.FRIDAY_5763)); t86615->put(NM(1450), Value(2.0)); t86615->put(NM(2325), Value(6.0)); t86615->put(NM(1168), Value(0.0)); t86615->put(NM(39), (equal(x_46576, TX(3559)) ? TX(3560) : TX(3561))); Value{t86615}; });
}
if (equal(k_46575, TX(981))) {
{
Value c2_46578 = element(G.CLASSES_5752, x_46576);
return ({ Obj* t86616 = object(15); copyInto(t86616, q2_46577); t86616->put(NM(2294), x_46576); t86616->put(NM(91), glue({TX(3562), Value((num(get(s2_46573, NM(2120), SITE(55131))) / 2.0)), TX(2834), get(c2_46578, NM(91), SITE(55132))})); t86616->put(NM(576), TX(3234)); t86616->put(NM(2233), get(c2_46578, NM(2233), SITE(55133))); t86616->put(NM(2326), get(c2_46578, NM(2326), SITE(55134))); t86616->put(NM(2232), get(c2_46578, NM(2232), SITE(55135))); t86616->put(NM(1450), Value(2.0)); t86616->put(NM(2325), Value(1.0)); t86616->put(NM(1168), Value(4.0)); t86616->put(NM(2289), Value(true)); t86616->put(NM(319), get(c2_46578, NM(319), SITE(55136))); t86616->put(NM(320), get(c2_46578, NM(320), SITE(55137))); t86616->put(NM(145), get(c2_46578, NM(145), SITE(55138))); t86616->put(NM(39), glue({TX(3563), (less(get(c2_46578, NM(319), SITE(55140)), Value(8.0), 0) ? TX(2) : add(({ const Value t86617[] = {get(c2_46578, NM(319), SITE(55139))}; call(G.sec5_5707, undefined, t86617, uint32_t(1)); }), TX(3564))), (less(get(c2_46578, NM(320), SITE(55143)), Value(25.0), 0) ? add(({ Value t86619 = add((less(get(c2_46578, NM(319), SITE(55141)), Value(8.0), 0) ? TX(18) : TX(3565)), TX(3566)); add(t86619, ({ const Value t86618[] = {get(c2_46578, NM(320), SITE(55142))}; call(G.sec5_5707, undefined, t86618, uint32_t(1)); })); }), TX(2837)) : TX(2)), TX(2883)})); Value{t86616}; });
}
}
if (equal(k_46575, TX(3490))) {
{
Value g_46579 = element(G.GROUPS2_5754, x_46576);
return ({ Obj* t86620 = object(13); copyInto(t86620, q2_46577); t86620->put(NM(2327), x_46576); t86620->put(NM(91), glue({TX(3567), get(g_46579, NM(91), SITE(55144))})); t86620->put(NM(576), TX(3234)); t86620->put(NM(2233), get(g_46579, NM(2233), SITE(55145))); t86620->put(NM(2232), get(g_46579, NM(2232), SITE(55146))); t86620->put(NM(1450), Value(2.0)); t86620->put(NM(2325), Value(1.0)); t86620->put(NM(1168), Value(3.0)); t86620->put(NM(1508), get(g_46579, NM(1508), SITE(55147))); t86620->put(NM(1894), Value(true)); t86620->put(NM(145), get(g_46579, NM(145), SITE(55148))); t86620->put(NM(39), (equal(x_46576, TX(3573)) ? TX(3568) : glue({TX(3569), (equal(x_46576, TX(189)) ? TX(3570) : TX(3571)), TX(3572), ({ const Value t86621[] = {Value((num(({ const Value t86622 = global(NM(14), SITE(55149)); ({ Arr* t86623 = array(1); spread(t86623, ({ const Value t86624 = get(g_46579, NM(1508), SITE(55150)); ({ const Value t86625[] = {Value(function(w5860, "", 1, {}, 2))}; invoke(t86624, NM(16), SITE(55151), t86625, uint32_t(1)); }); })); const Value t86623r = invoke(t86622, NM(134), SITE(55152), t86623->a, uint32_t(t86623->n)); keep(t86623); t86623r; }); })) * 0.985))}; call(G.sec5_5707, undefined, t86621, uint32_t(1)); }), TX(2938)}))); Value{t86620}; });
}
}
if (equal(k_46575, TX(637))) {
return ({ Obj* t86626 = object(15); copyInto(t86626, q2_46577); t86626->put(NM(83), TX(3355)); t86626->put(NM(1902), TX(637)); t86626->put(NM(640), TX(2604)); t86626->put(NM(91), element(get(G.SAY3_4383, NM(2328), SITE(55153)), 0.0)); t86626->put(NM(576), TX(3235)); t86626->put(NM(2233), Value(40.0)); t86626->put(NM(2232), listed({Value(500.0), Value(180.0), Value(70.0)})); t86626->put(NM(1450), Value(5.0)); t86626->put(NM(2325), Value(0.0)); t86626->put(NM(1168), Value(3.0)); t86626->put(NM(2289), Value(true)); t86626->put(NM(1437), Value(true)); t86626->put(NM(145), Value(2.0)); t86626->put(NM(39), TX(3574)); Value{t86626}; });
}
if (equal(k_46575, TX(3551))) {
return ({ Obj* t86627 = object(13); copyInto(t86627, q2_46577); t86627->put(NM(83), TX(3355)); t86627->put(NM(91), TX(3575)); t86627->put(NM(576), TX(3234)); t86627->put(NM(2233), Value(25.0)); t86627->put(NM(2232), listed({Value(200.0), Value(50.0), Value(0.0)})); t86627->put(NM(1450), Value(0.0)); t86627->put(NM(2325), Value(1.0)); t86627->put(NM(1168), Value(2.0)); t86627->put(NM(2289), Value(true)); t86627->put(NM(211), Value(true)); t86627->put(NM(145), Value(3.0)); t86627->put(NM(39), TX(3576)); Value{t86627}; });
}
if (equal(k_46575, TX(3355))) {
return ({ Obj* t86628 = object(12); copyInto(t86628, q2_46577); t86628->put(NM(91), TX(3577)); t86628->put(NM(576), TX(3234)); t86628->put(NM(2233), Value(50.0)); t86628->put(NM(2232), listed({Value(1000.0), Value(350.0), Value(140.0)})); t86628->put(NM(1450), Value(0.0)); t86628->put(NM(2325), Value(0.0)); t86628->put(NM(1168), Value(3.0)); t86628->put(NM(2289), Value(true)); t86628->put(NM(1437), Value(true)); t86628->put(NM(145), Value(5.0)); t86628->put(NM(39), TX(3578)); Value{t86628}; });
}
if (truthy(({ const bool t86629 = equal(k_46575, TX(3579)); !t86629 ? Value(t86629) : x_46576; }))) {
return ({ Obj* t86630 = object(14); copyInto(t86630, q2_46577); t86630->put(NM(91), TX(3580)); t86630->put(NM(576), TX(3234)); t86630->put(NM(2233), Value(600.0)); t86630->put(NM(2326), Value(150.0)); t86630->put(NM(2232), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t86630->put(NM(1450), Value(2.0)); t86630->put(NM(2325), Value(1.0)); t86630->put(NM(1168), Value(6.0)); t86630->put(NM(2289), Value(true)); t86630->put(NM(1558), Value(0.62)); t86630->put(NM(145), Value(25.0)); t86630->put(NM(2254), Value(200.0)); t86630->put(NM(39), TX(3581)); Value{t86630}; });
}
if (equal(k_46575, TX(3579))) {
return ({ Obj* t86631 = object(14); copyInto(t86631, q2_46577); t86631->put(NM(91), TX(3582)); t86631->put(NM(576), TX(3234)); t86631->put(NM(2233), Value(250.0)); t86631->put(NM(2326), Value(75.0)); t86631->put(NM(2232), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t86631->put(NM(1450), Value(2.0)); t86631->put(NM(2325), Value(1.0)); t86631->put(NM(1168), Value(5.0)); t86631->put(NM(2289), Value(true)); t86631->put(NM(1558), Value(0.8)); t86631->put(NM(145), Value(12.0)); t86631->put(NM(2254), Value(120.0)); t86631->put(NM(39), TX(3583)); Value{t86631}; });
}
if (equal(k_46575, TX(2646))) {
{
Value w_46581 = (equal(x_46576, TX(628)) ? G.VILLAGE_5851 : ({ Value t86633; t86633 = ({ const Value t86634 = element(G.LAND2_5850, x_46576); if (t86634.none()) goto L86632; get(t86634, NM(1571), SITE(55154)); }); L86632: t86633; }));
return ({ const Value t86648 = w_46581; !truthy(t86648) ? t86648 : ({ Obj* t86635 = object(18); copyInto(t86635, q2_46577); t86635->put(NM(83), TX(3579)); t86635->put(NM(1571), ({ const Value t86636 = get(w_46581, NM(104), SITE(55155)); truthy(t86636) ? t86636 : x_46576; })); t86635->put(NM(1902), ({ const Value t86637 = get(w_46581, NM(1902), SITE(55156)); truthy(t86637) ? t86637 : TX(2); })); t86635->put(NM(640), ({ const Value t86638 = get(w_46581, NM(640), SITE(55157)); truthy(t86638) ? t86638 : TX(2); })); t86635->put(NM(91), get(w_46581, NM(91), SITE(55158))); t86635->put(NM(576), TX(3234)); t86635->put(NM(2233), get(w_46581, NM(2233), SITE(55159))); t86635->put(NM(2232), ({ const Value t86640 = ({ Arr* t86639 = array(2); spread(t86639, get(w_46581, NM(2232), SITE(55160))); t86639->push(Value(0.0)); Value{t86639}; }); ({ const Value t86641[] = {Value(0.0), Value(5.0)}; invoke(t86640, NM(74), SITE(55161), t86641, uint32_t(2)); }); })); t86635->put(NM(1450), get(w_46581, NM(1450), SITE(55162))); t86635->put(NM(2325), Value(1.0)); t86635->put(NM(1168), Value(4.0)); t86635->put(NM(2289), Value(true)); t86635->put(NM(1558), Value(0.95)); t86635->put(NM(145), Value(8.0)); t86635->put(NM(1620), get(w_46581, NM(1620), SITE(55163))); t86635->put(NM(2254), ({ const Value t86642[] = {Value((80.0 + (num(get(w_46581, NM(1620), SITE(55164))) * 0.45)))}; call(G.round52_5706, undefined, t86642, uint32_t(1)); })); t86635->put(NM(39), glue({get(w_46581, NM(39), SITE(55165)), TX(67), (truthy(get(w_46581, NM(104), SITE(55174))) ? glue({TX(3584), get(w_46581, NM(1620), SITE(55166)), TX(2036)}) : (equal(x_46576, G.here_5877) ? glue({get(w_46581, NM(1620), SITE(55167)), TX(3585)}) : (truthy(({ const Value t86647 = ({ const Value t86643 = listed({TX(49), TX(56)}); ({ const Value t86644[] = {x_46576}; invoke(t86643, NM(443), SITE(55172), t86644, uint32_t(1)); }); }); !truthy(t86647) ? t86647 : ({ const Value t86645 = listed({TX(49), TX(56)}); ({ const Value t86646[] = {G.here_5877}; invoke(t86645, NM(443), SITE(55173), t86646, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5850, x_46576), NM(91), SITE(55168)), TX(2834), get(w_46581, NM(1620), SITE(55169)), TX(3585)}) : glue({get(element(G.LAND2_5850, x_46576), NM(91), SITE(55170)), TX(3586), get(w_46581, NM(1620), SITE(55171)), TX(2036)})))), TX(2883)})); Value{t86635}; }); });
}
}
if (equal(k_46575, TX(3550))) {
return ({ Obj* t86649 = object(9); copyInto(t86649, q2_46577); t86649->put(NM(91), TX(3587)); t86649->put(NM(576), TX(3234)); t86649->put(NM(2233), Value(150.0)); t86649->put(NM(1450), Value(num(x_46576))); t86649->put(NM(2325), Value(0.0)); t86649->put(NM(1168), Value(0.0)); t86649->put(NM(293), Value(2.0)); t86649->put(NM(39), glue({TX(3588), ({ Value t86650 = listed({TX(2), TX(2), TX(2), TX(3589), TX(3590)}); element(t86650, num(x_46576)); }), TX(3591)})); Value{t86649}; });
}
if (equal(k_46575, TX(767))) {
return ({ Obj* t86651 = object(12); copyInto(t86651, q2_46577); t86651->put(NM(91), (truthy(({ const Value t86657 = ({ const Value t86652 = G.GROUPC_5920; ({ const Value t86653[] = {Value(num(x_46576))}; invoke(t86652, NM(443), SITE(55175), t86653, uint32_t(1)); }); }); !truthy(t86657) ? t86657 : ({ const Value t86654 = G.GROUPC_5920; ({ const Value t86655[] = {({ const Value t86656[] = {Value(num(x_46576))}; call(G.foeOf_5921, undefined, t86656, uint32_t(1)); })}; invoke(t86654, NM(443), SITE(55176), t86655, uint32_t(1)); }); }); })) ? TX(3592) : TX(3593))); t86651->put(NM(576), TX(3234)); t86651->put(NM(2233), Value(0.0)); t86651->put(NM(1450), Value(2.0)); t86651->put(NM(2325), Value(1.0)); t86651->put(NM(1168), Value(1.0)); t86651->put(NM(1894), Value(true)); t86651->put(NM(1119), Value(num(x_46576))); t86651->put(NM(2232), listed({Value(2000.0), Value(1000.0)})); t86651->put(NM(145), Value(8.0)); t86651->put(NM(39), glue({TX(3594), ({ const Value t86658[] = {Value(num(x_46576))}; call(G.carName_5722, undefined, t86658, uint32_t(1)); }), TX(3595), ({ const Value t86659[] = {({ const Value t86660[] = {Value(num(x_46576))}; call(G.foeOf_5921, undefined, t86660, uint32_t(1)); })}; call(G.carName_5722, undefined, t86659, uint32_t(1)); }), TX(3596)})); Value{t86651}; });
}
if (equal(k_46575, TX(3553))) {
{
Value g_46582 = ({ Value t86661 = get(s2_46573, NM(2150), SITE(55177)); element(t86661, num(x_46576)); });
if (!truthy(g_46582)) {
return null;
}
return ({ Obj* t86662 = object(10); copyInto(t86662, q2_46577); t86662->put(NM(91), glue({TX(3597), get(({ Value t86663 = G.RIVALS_5769; element(t86663, get(g_46582, NM(1913), SITE(55178))); }), NM(126), SITE(55179))})); t86662->put(NM(576), TX(3235)); t86662->put(NM(2233), Value(0.0)); t86662->put(NM(1450), get(g_46582, NM(1450), SITE(55180))); t86662->put(NM(2325), Value(0.0)); t86662->put(NM(1168), Value(1.0)); t86662->put(NM(127), g_46582); t86662->put(NM(1894), Value(true)); t86662->put(NM(39), (truthy(get(g_46582, NM(1027), SITE(55182))) ? TX(3598) : glue({({ const Value t86664[] = {get(g_46582, NM(2303), SITE(55181))}; call(G.money_5705, undefined, t86664, uint32_t(1)); }), TX(3599)}))); Value{t86662}; });
}
}
return null;
}
// function 175093
Value w5931(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46846 = c.fn->held_()[0];  Value id_46866 = c[0]; 
return ({ const Value t88019[] = {s2_46846, id_46866}; call(G.nameOf2_5825, undefined, t88019, uint32_t(2)); });
}
// function 176101
Value w6002(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47027 = c.fn->held_()[0]; const double x02_47031 = num(c.fn->held_()[1]); const double W9_47029 = num(c.fn->held_()[2]); const double S44_47028 = num(c.fn->held_()[3]); const double y02_47032 = num(c.fn->held_()[4]); const double H7_47030 = num(c.fn->held_()[5]); const Value i_47024 = c.fn->held_()[6]; const Value coat3_47025 = c.fn->held_()[7]; const Value m3_47022 = c.fn->held_()[8];  Value p2_47037 = c[0]; 
double mid6_47038 = (num(({ Value t88682 = get(A3_47027, NM(394), SITE(57267)); add(t88682, get(A3_47027, NM(166), SITE(57268))); })) / 2.0); double at19_47039 = ((x02_47031 + (W9_47029 / 2.0)) - (mid6_47038 * S44_47028)); double g_47040 = (y02_47032 + 0.052);
if (equal(m3_47022, Value(0.0))) {
{
(void)f6003(TX(3999), TX(4000), p2_47037, x02_47031, y02_47032, W9_47029, H7_47030);
(void)({ const Value t88683 = p2_47037; ({ const Value t88684[] = {glue({TX(89), Value(x02_47031), TX(67), Value((y02_47032 + 0.15)), TX(4001), Value((y02_47032 + 0.21)), TX(4002), Value((y02_47032 + 0.17)), TX(4003), Value((y02_47032 + 0.23)), TX(4004), Value((y02_47032 + 0.18)), TX(4005), Value((y02_47032 + 0.22)), TX(1826), Value(y02_47032), TX(2089), Value(x02_47031), TX(4006)}), TX(4007), Value(0.0)}; invoke(t88683, NM(550), SITE(57269), t88684, uint32_t(3)); }); });
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
(void)({ const Value t88685 = p2_47037; ({ const Value t88686[] = {glue({TX(89), Value(x02_47031), TX(67), Value(y02_47032), TX(1826), Value((g_47040 + ((num(get(A3_47027, NM(42), SITE(57270))) * S44_47028) * 0.23))), TX(4008), Value((g_47040 + ((num(get(A3_47027, NM(42), SITE(57271))) * S44_47028) * 0.33))), TX(4009), Value((g_47040 + ((num(get(A3_47027, NM(42), SITE(57272))) * S44_47028) * 0.24))), TX(4010), Value((g_47040 + ((num(get(A3_47027, NM(42), SITE(57273))) * S44_47028) * 0.33))), TX(4011), Value((g_47040 + ((num(get(A3_47027, NM(42), SITE(57274))) * S44_47028) * 0.25))), TX(1826), Value(y02_47032), TX(4006)}), TX(4012), Value(0.0)}; invoke(t88685, NM(550), SITE(57275), t88686, uint32_t(3)); }); });
{ double n4_47053 = 0.0;
for (; (n4_47053 < 26.0); (n4_47053 = (n4_47053 + 1.0))) {
(void)({ const Value t88688 = p2_47037; ({ const Value t88689[] = {Value((x02_47031 + ((Jmod((n4_47053 * 73.0), 100.0) / 100.0) * W9_47029))), Value((y02_47032 + ((Jmod((n4_47053 * 41.0), 97.0) / 97.0) * H7_47030))), Value(0.003), TX(309), Value(0.0)}; invoke(t88688, NM(171), SITE(57276), t88689, uint32_t(5)); }); });
} }
}
}
if (equal(m3_47022, Value(1.0))) {
{
(void)f6003(TX(4013), TX(2715), p2_47037, x02_47031, y02_47032, W9_47029, H7_47030);
(void)f6004(TX(4014), MISSING, p2_47037, x02_47031, y02_47032, W9_47029);
for (Walk t88690(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t88690.next();) { Value a3_47057 = t88690.now();
(void)({ const Value t88691 = p2_47037; ({ const Value t88692[] = {listed({listed({a3_47057, Value(g_47040)}), listed({a3_47057, Value((g_47040 + 0.13))}), listed({Value((num(a3_47057) - 0.02)), Value((g_47040 + 0.17))}), listed({a3_47057, Value((g_47040 + 0.12))}), listed({add(a3_47057, Value(0.02)), Value((g_47040 + 0.18))})}), TX(4015), Value(0.005)}; invoke(t88691, NM(117), SITE(57277), t88692, uint32_t(3)); }); });
}
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
const Value t88693 = listOf(f6006(Value(1.75), 1.525, at19_47039, S44_47028, g_47040)); Value a2_47054 = element(t88693, 0.0); Value b_47055 = element(t88693, 1.0); const Value t88694 = listOf(f6006(Value(0.35), 1.5, at19_47039, S44_47028, g_47040)); Value c2_47056 = element(t88694, 0.0);
(void)({ const Value t88695 = p2_47037; ({ const Value t88696[] = {c2_47056, Value((num(b_47055) - 0.002)), Value((num(a2_47054) - num(c2_47056))), Value(0.02), TX(4016), Value(0.0)}; invoke(t88695, NM(61), SITE(57278), t88696, uint32_t(6)); }); });
(void)({ const Value t88697 = p2_47037; ({ const Value t88698[] = {c2_47056, add(b_47055, Value(0.002)), Value(0.009), TX(4017)}; invoke(t88697, NM(171), SITE(57279), t88698, uint32_t(4)); }); });
(void)({ const Value t88699 = p2_47037; ({ const Value t88700[] = {c2_47056, add(b_47055, Value(0.002)), Value(0.004), TX(1840)}; invoke(t88699, NM(171), SITE(57280), t88700, uint32_t(4)); }); });
{ double n4_47058 = 0.0;
for (; (n4_47058 < 14.0); (n4_47058 = (n4_47058 + 1.0))) {
(void)({ const Value t88702 = p2_47037; ({ const Value t88703[] = {listed({listed({Value((x02_47031 + (n4_47058 * 0.028))), Value(((y02_47032 + 0.25) - (Jmod(n4_47058, 3.0) * 0.02)))}), listed({Value(((x02_47031 + (n4_47058 * 0.028)) - 0.006)), Value(((y02_47032 + 0.235) - (Jmod(n4_47058, 3.0) * 0.02)))})}), TX(4018), Value(0.002)}; invoke(t88702, NM(117), SITE(57281), t88703, uint32_t(3)); }); });
} }
}
}
if (equal(m3_47022, Value(2.0))) {
{
(void)f6003(TX(4019), TX(4020), p2_47037, x02_47031, y02_47032, W9_47029, H7_47030);
(void)f6004(TX(4021), MISSING, p2_47037, x02_47031, y02_47032, W9_47029);
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
const Value t88704 = listOf(f6006(add(get(A3_47027, NM(394), SITE(57282)), Value(0.02)), 0.96, at19_47039, S44_47028, g_47040)); Value a2_47059 = element(t88704, 0.0); Value b_47060 = element(t88704, 1.0);
(void)({ const Value t88705 = p2_47037; ({ const Value t88706[] = {listed({listed({a2_47059, b_47060}), listed({Value((num(a2_47059) - 0.036)), add(b_47060, Value(0.012))}), listed({Value((num(a2_47059) - 0.038)), add(b_47060, Value(0.02))}), listed({a2_47059, add(b_47060, Value(0.01))})}), TX(1835)}; invoke(t88705, NM(124), SITE(57283), t88706, uint32_t(2)); }); });
(void)({ const Value t88707 = p2_47037; ({ const Value t88708[] = {Value((num(a2_47059) - 0.003)), Value((num(b_47060) - 0.034)), Value(0.013), Value(0.034), TX(4022), Value(0.0)}; invoke(t88707, NM(61), SITE(57284), t88708, uint32_t(6)); }); });
(void)({ const Value t88709 = p2_47037; ({ const Value t88710[] = {add(a2_47059, Value(0.003)), Value((num(b_47060) - 0.018)), Value(0.008), TX(1835)}; invoke(t88709, NM(171), SITE(57285), t88710, uint32_t(4)); }); });
}
}
if (equal(m3_47022, Value(3.0))) {
{
(void)f6003(TX(4023), TX(4024), p2_47037, x02_47031, y02_47032, W9_47029, H7_47030);
(void)f6004(TX(4025), MISSING, p2_47037, x02_47031, y02_47032, W9_47029);
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
{ double n4_47061 = 0.0;
for (; (n4_47061 < 46.0); (n4_47061 = (n4_47061 + 1.0))) {
{
double a2_47062 = (x02_47031 + ((Jmod((n4_47061 * 61.0), 100.0) / 100.0) * W9_47029)); double b_47063 = (y02_47032 + ((Jmod((n4_47061 * 37.0), 89.0) / 89.0) * H7_47030));
(void)({ const Value t88712 = p2_47037; ({ const Value t88713[] = {listed({listed({Value(a2_47062), Value(b_47063)}), listed({Value((a2_47062 - 0.006)), Value((b_47063 - 0.022))})}), TX(4026), Value(0.0018)}; invoke(t88712, NM(117), SITE(57286), t88713, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_47022, Value(4.0))) {
{
(void)f6003(TX(4027), TX(4028), p2_47037, x02_47031, y02_47032, W9_47029, H7_47030);
(void)f6004(TX(4029), MISSING, p2_47037, x02_47031, y02_47032, W9_47029);
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
const Value t88714 = listOf(f6006(Value(2.02), 0.0, at19_47039, S44_47028, g_47040)); Value a2_47064 = element(t88714, 0.0); const Value t88715 = listOf(f6006(Value((num(get(A3_47027, NM(166), SITE(57287))) - 0.25)), 0.42, at19_47039, S44_47028, g_47040)); Value n4_47065 = element(t88715, 0.0); Value z_47066 = element(t88715, 1.0); Value x_47067 = get(p2_47037, NM(7), SITE(57288));
(void)({ const Value t88716 = x_47067; invoke(t88716, NM(35), SITE(57289), nullptr, uint32_t(0)); });
(void)({ const Value t88717 = x_47067; invoke(t88717, NM(119), SITE(57290), nullptr, uint32_t(0)); });
(void)({ const Value t88718 = x_47067; ({ const Value t88719[] = {Value(x02_47031), Value(y02_47032), Value((num(a2_47064) - x02_47031)), Value(H7_47030)}; invoke(t88718, NM(120), SITE(57291), t88719, uint32_t(4)); }); });
(void)({ const Value t88720 = x_47067; invoke(t88720, NM(121), SITE(57292), nullptr, uint32_t(0)); });
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
(void)({ const Value t88721 = x_47067; invoke(t88721, NM(40), SITE(57293), nullptr, uint32_t(0)); });
const Value t88724 = listOf(f6006(get(({ const Value t88722 = get(A3_47027, NM(236), SITE(57294)); ({ const Value t88723[] = {Value((-1.0))}; invoke(t88722, NM(81), SITE(57295), t88723, uint32_t(1)); }); }), NM(7), SITE(57296)), 0.32, at19_47039, S44_47028, g_47040)); Value f3_47068 = element(t88724, 0.0); Value q2_47069 = element(t88724, 1.0);
(void)({ const Value t88725 = p2_47037; ({ const Value t88726[] = {a2_47064, Value((num(q2_47069) - 0.004)), Value((num(n4_47065) - num(a2_47064))), Value(0.014), TX(1839), Value(0.0)}; invoke(t88725, NM(61), SITE(57297), t88726, uint32_t(6)); }); });
(void)({ const Value t88727 = p2_47037; ({ const Value t88728[] = {element(f6006(Value(2.2), 0.0, at19_47039, S44_47028, g_47040), 0.0), add(q2_47069, Value(0.01)), Value(function(w6008, "", 1, {}, 2))}; invoke(t88727, NM(664), SITE(57298), t88728, uint32_t(3)); }); });
(void)({ const Value t88729 = p2_47037; ({ const Value t88730[] = {f3_47068, q2_47069, Value(function(w6009, "", 1, {i_47024, A3_47027, Value(S44_47028), coat3_47025}, 2))}; invoke(t88729, NM(664), SITE(57299), t88730, uint32_t(3)); }); });
(void)({ const Value t88731 = x_47067; invoke(t88731, NM(35), SITE(57300), nullptr, uint32_t(0)); });
(void)({ const Value t88732 = x_47067; ({ const Value t88733[] = {n4_47065, z_47066}; invoke(t88732, NM(187), SITE(57301), t88733, uint32_t(2)); }); });
(void)({ const Value t88734 = x_47067; ({ const Value t88735[] = {Value((-0.92))}; invoke(t88734, NM(279), SITE(57302), t88735, uint32_t(1)); }); });
(void)({ const Value t88736 = x_47067; ({ const Value t88737[] = {Value((-num(n4_47065))), Value((-num(z_47066)))}; invoke(t88736, NM(187), SITE(57303), t88737, uint32_t(2)); }); });
(void)({ const Value t88738 = x_47067; invoke(t88738, NM(119), SITE(57304), nullptr, uint32_t(0)); });
(void)({ const Value t88739 = x_47067; ({ const Value t88740[] = {a2_47064, Value((g_47040 + (0.2 * S44_47028))), Value(0.3), Value((1.1 * S44_47028))}; invoke(t88739, NM(120), SITE(57305), t88740, uint32_t(4)); }); });
(void)({ const Value t88741 = x_47067; invoke(t88741, NM(121), SITE(57306), nullptr, uint32_t(0)); });
(void)f6005(made(SHAPE(943), {({ const Value t88742 = get(A3_47027, NM(236), SITE(57307)); ({ const Value t88743[] = {Value(function(w6010, "", 2, {}, 2))}; invoke(t88742, NM(16), SITE(57308), t88743, uint32_t(1)); }); })}), p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
(void)({ const Value t88744 = x_47067; invoke(t88744, NM(40), SITE(57309), nullptr, uint32_t(0)); });
}
}
if (equal(m3_47022, Value(5.0))) {
{
(void)({ const Value t88745 = p2_47037; ({ const Value t88746[] = {Value(x02_47031), Value(y02_47032), Value(W9_47029), Value(H7_47030), TX(4030), Value(0.0)}; invoke(t88745, NM(61), SITE(57310), t88746, uint32_t(6)); }); });
(void)({ const Value t88747 = p2_47037; ({ const Value t88748[] = {Value((x02_47031 + (W9_47029 / 2.0))), Value((g_47040 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t88747, NM(524), SITE(57311), t88748, uint32_t(6)); }); });
(void)f6004(TX(4031), 0.055, p2_47037, x02_47031, y02_47032, W9_47029);
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
double k_47074 = (S44_47028 * 0.33);
(void)({ const Value t88749 = p2_47037; ({ const Value t88750[] = {i_47024, Value(((x02_47031 + 0.05) - (num(get(A3_47027, NM(394), SITE(57312))) * k_47074))), Value((y02_47032 + 0.215)), Value(k_47074), made(SHAPE(984), {coat3_47025, Value(1.0)})}; invoke(t88749, NM(1137), SITE(57313), t88750, uint32_t(5)); }); });
(void)({ const Value t88751 = p2_47037; ({ const Value t88752[] = {i_47024, Value((((x02_47031 + W9_47029) - 0.05) + (num(get(A3_47027, NM(394), SITE(57314))) * k_47074))), Value((y02_47032 + 0.215)), Value(k_47074), made(SHAPE(985), {coat3_47025, Value(1.0), Value((-1.0))})}; invoke(t88751, NM(1137), SITE(57315), t88752, uint32_t(5)); }); });
}
}
if (equal(m3_47022, Value(6.0))) {
{
(void)f6003(TX(4032), TX(4033), p2_47037, x02_47031, y02_47032, W9_47029, H7_47030);
(void)({ const Value t88753 = p2_47037; ({ const Value t88754[] = {Value((x02_47031 + 0.29)), Value((y02_47032 + 0.13)), Value(0.035), TX(4034), Value(0.0)}; invoke(t88753, NM(171), SITE(57316), t88754, uint32_t(5)); }); });
(void)f6004(TX(4035), 0.07, p2_47037, x02_47031, y02_47032, W9_47029);
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(made(SHAPE(986), {Value(true)}), p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
const Value t88755 = listOf(f6006(get(get(element(G.ART2_708, 11.0), NM(826), SITE(57317)), NM(7), SITE(57318)), 0.68, at19_47039, S44_47028, g_47040)); Value a2_47075 = element(t88755, 0.0); Value b_47076 = element(t88755, 1.0);
(void)({ const Value t88756 = p2_47037; ({ const Value t88757[] = {add(a2_47075, Value(0.02)), b_47076, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t88756, NM(524), SITE(57319), t88757, uint32_t(5)); }); });
(void)({ const Value t88758 = p2_47037; ({ const Value t88759[] = {listed({listed({Value((num(a2_47075) - 0.002)), add(b_47076, Value(0.014))}), listed({add(a2_47075, Value(0.004)), add(b_47076, Value(0.021))})}), G.INK4_2401, Value(0.002)}; invoke(t88758, NM(117), SITE(57320), t88759, uint32_t(3)); }); });
(void)({ const Value t88760 = p2_47037; ({ const Value t88761[] = {listed({listed({add(a2_47075, Value(0.004)), add(b_47076, Value(0.012))}), listed({add(a2_47075, Value(0.012)), add(b_47076, Value(0.019))})}), G.INK4_2401, Value(0.002)}; invoke(t88760, NM(117), SITE(57321), t88761, uint32_t(3)); }); });
}
}
if (equal(m3_47022, Value(7.0))) {
{
(void)f6003(TX(4036), TX(4037), p2_47037, x02_47031, y02_47032, W9_47029, H7_47030);
(void)({ const Value t88762 = p2_47037; ({ const Value t88763[] = {Value(x02_47031), Value((y02_47032 + 0.062)), Value(W9_47029), Value(0.05), TX(4038), Value(0.0)}; invoke(t88762, NM(61), SITE(57322), t88763, uint32_t(6)); }); });
(void)f6004(TX(4039), 0.075, p2_47037, x02_47031, y02_47032, W9_47029);
(void)({ const Value t88764 = p2_47037; ({ const Value t88765[] = {Value(0.36), Value((y02_47032 + 0.24)), Value(0.018), TX(4040), Value(0.0)}; invoke(t88764, NM(171), SITE(57323), t88765, uint32_t(5)); }); });
(void)({ const Value t88766 = p2_47037; ({ const Value t88767[] = {listed({listed({Value(0.075), Value((y02_47032 + 0.04))}), listed({Value(0.085), Value((y02_47032 + 0.19))})}), TX(4041), Value(0.004)}; invoke(t88766, NM(117), SITE(57324), t88767, uint32_t(3)); }); });
(void)({ const Value t88768 = p2_47037; ({ const Value t88769[] = {glue({TX(4042), Value((y02_47032 + 0.175)), TX(4043), Value((y02_47032 + 0.24)), TX(4044), Value((y02_47032 + 0.185)), TX(4006)}), TX(4045)}; invoke(t88768, NM(550), SITE(57325), t88769, uint32_t(2)); }); });
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
const Value t88770 = listOf(f6006(Value(1.0), 1.43, at19_47039, S44_47028, g_47040)); Value a2_47077 = element(t88770, 0.0); Value b_47078 = element(t88770, 1.0);
(void)({ const Value t88771 = p2_47037; ({ const Value t88772[] = {glue({TX(89), a2_47077, TX(67), b_47078, TX(473), add(a2_47077, Value(0.05)), TX(67), b_47078, TX(473), add(a2_47077, Value(0.047)), TX(67), Value((num(b_47078) - 0.05)), TX(473), add(a2_47077, Value(0.003)), TX(67), Value((num(b_47078) - 0.05)), TX(4006)}), TX(794)}; invoke(t88771, NM(550), SITE(57326), t88772, uint32_t(2)); }); });
for (Walk t88773(listed({Value(0.01), Value(0.024), Value(0.038)})); t88773.next();) { Value q2_47079 = t88773.now();
(void)({ const Value t88774 = p2_47037; ({ const Value t88775[] = {add(a2_47077, q2_47079), Value((num(b_47078) - 0.05)), Value(0.006), Value(0.05), TX(4046), Value(0.0)}; invoke(t88774, NM(61), SITE(57327), t88775, uint32_t(6)); }); });
}
}
}
if (equal(m3_47022, Value(8.0))) {
{
(void)({ const Value t88776 = p2_47037; ({ const Value t88777[] = {Value(x02_47031), Value(y02_47032), Value(W9_47029), Value(H7_47030), TX(4047), Value(0.0)}; invoke(t88776, NM(61), SITE(57328), t88777, uint32_t(6)); }); });
(void)({ const Value t88778 = p2_47037; ({ const Value t88779[] = {glue({TX(4048), Value((y02_47032 + H7_47030)), TX(4049), Value((y02_47032 + H7_47030)), TX(4050), Value((y02_47032 + 0.03)), TX(4051)}), TX(4052), Value(0.0)}; invoke(t88778, NM(550), SITE(57329), t88779, uint32_t(3)); }); });
(void)f6004(TX(4053), 0.055, p2_47037, x02_47031, y02_47032, W9_47029);
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
const Value t88780 = listOf(f6006(Value(0.0), 0.78, at19_47039, S44_47028, g_47040)); Value a2_47080 = element(t88780, 0.0); Value b_47081 = element(t88780, 1.0);
(void)({ const Value t88781 = p2_47037; ({ const Value t88782[] = {glue({TX(89), Value((num(a2_47080) - 0.035)), TX(67), Value((num(b_47081) - 0.025)), TX(393), a2_47080, TX(67), add(b_47081, Value(0.035)), TX(67), add(a2_47080, Value(0.045)), TX(67), Value((num(b_47081) - 0.01))}), Value(0.0), TX(2050), Value(0.004)}; invoke(t88781, NM(550), SITE(57330), t88782, uint32_t(4)); }); });
}
}
if (equal(m3_47022, Value(9.0))) {
{
(void)({ const Value t88783 = p2_47037; ({ const Value t88784[] = {Value(x02_47031), Value(y02_47032), Value(W9_47029), Value(H7_47030), TX(4054), Value(0.0)}; invoke(t88783, NM(61), SITE(57331), t88784, uint32_t(6)); }); });
(void)f6004(TX(4055), 0.055, p2_47037, x02_47031, y02_47032, W9_47029);
(void)({ const Value t88785 = p2_47037; ({ const Value t88786[] = {Value(0.13), Value((g_47040 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t88785, NM(524), SITE(57332), t88786, uint32_t(5)); }); });
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
{ double n4_47082 = 0.0;
for (; (n4_47082 < 7.0); (n4_47082 = (n4_47082 + 1.0))) {
(void)({ const Value t88788 = p2_47037; ({ const Value t88789[] = {Value((0.275 + (n4_47082 * 0.019))), Value(y02_47032), Value(0.0195), Value(H7_47030), (truthy(double(i32(n4_47082) & i32(1.0))) ? TX(4056) : TX(4057)), Value(0.0)}; invoke(t88788, NM(61), SITE(57333), t88789, uint32_t(6)); }); });
} }
(void)({ const Value t88790 = p2_47037; ({ const Value t88791[] = {listed({listed({Value(0.275), Value(y02_47032)}), listed({Value(0.268), Value(y02_47032)}), listed({Value(0.272), Value((y02_47032 + H7_47030))}), listed({Value(0.275), Value((y02_47032 + H7_47030))})}), TX(4058), Value(0.0)}; invoke(t88790, NM(124), SITE(57334), t88791, uint32_t(3)); }); });
}
}
if (equal(m3_47022, Value(10.0))) {
{
(void)({ const Value t88792 = p2_47037; ({ const Value t88793[] = {Value(x02_47031), Value(y02_47032), Value(W9_47029), Value(H7_47030), TX(4059), Value(0.0)}; invoke(t88792, NM(61), SITE(57335), t88793, uint32_t(6)); }); });
{ double n4_47083 = 0.0;
for (; (n4_47083 < 10.0); (n4_47083 = (n4_47083 + 1.0))) {
(void)({ const Value t88795 = p2_47037; ({ const Value t88796[] = {Value((x02_47031 + (n4_47083 * 0.04))), Value(y02_47032), Value(0.018), Value(H7_47030), TX(4060), Value(0.0)}; invoke(t88795, NM(61), SITE(57336), t88796, uint32_t(6)); }); });
} }
(void)f6004(TX(4061), 0.055, p2_47037, x02_47031, y02_47032, W9_47029);
(void)({ const Value t88797 = p2_47037; ({ const Value t88798[] = {Value(0.35), Value((y02_47032 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t88797, NM(524), SITE(57337), t88798, uint32_t(5)); }); });
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
(void)({ const Value t88799 = p2_47037; ({ const Value t88800[] = {Value(0.345), Value(g_47040), Value(0.01), Value(0.045), TX(4062)}; invoke(t88799, NM(61), SITE(57338), t88800, uint32_t(5)); }); });
(void)({ const Value t88801 = p2_47037; ({ const Value t88802[] = {TX(4063), TX(4064), Value(0.0)}; invoke(t88801, NM(550), SITE(57339), t88802, uint32_t(3)); }); });
(void)({ const Value t88803 = p2_47037; ({ const Value t88804[] = {TX(4065), TX(4066), TX(4067), Value(0.002)}; invoke(t88803, NM(550), SITE(57340), t88804, uint32_t(4)); }); });
}
}
if (equal(m3_47022, Value(11.0))) {
{
(void)f6003(TX(4068), TX(4069), p2_47037, x02_47031, y02_47032, W9_47029, H7_47030);
(void)f6004(TX(4070), 0.062, p2_47037, x02_47031, y02_47032, W9_47029);
(void)({ const Value t88805 = p2_47037; ({ const Value t88806[] = {listed({listed({Value(0.32), Value(g_47040)}), listed({Value(0.4), Value(g_47040)}), listed({Value(0.36), Value((g_47040 + 0.15))})}), TX(4071)}; invoke(t88805, NM(124), SITE(57341), t88806, uint32_t(2)); }); });
for (Walk t88807(listed({listed({Value(0.345), Value(0.03), TX(4072)}), listed({Value(0.37), Value(0.05), TX(4045)}), listed({Value(0.36), Value(0.09), TX(4072)})})); t88807.next();) { const Value t88808 = listOf(t88807.now()); Value a3_47087 = element(t88808, 0.0); Value b2_47088 = element(t88808, 1.0); Value c3_47089 = element(t88808, 2.0);
(void)({ const Value t88809 = p2_47037; ({ const Value t88810[] = {a3_47087, add(Value(g_47040), b2_47088), Value(0.005), c3_47089, Value(0.0)}; invoke(t88809, NM(171), SITE(57342), t88810, uint32_t(5)); }); });
}
(void)f6007(p2_47037, x02_47031, W9_47029, g_47040, A3_47027, S44_47028);
(void)f6005(undefined, p2_47037, i_47024, at19_47039, g_47040, S44_47028, coat3_47025, A3_47027);
const Value t88811 = listOf(f6006(Value(1.1), 1.13, at19_47039, S44_47028, g_47040)); Value a2_47084 = element(t88811, 0.0); Value b_47085 = element(t88811, 1.0); const Value t88812 = listOf(f6006(Value(1.1), 0.1, at19_47039, S44_47028, g_47040)); Value c2_47086 = element(t88812, 0.0);
(void)({ const Value t88813 = p2_47037; ({ const Value t88814[] = {Value((num(a2_47084) - 0.006)), Value((g_47040 + (0.15 * S44_47028))), Value(0.012), Value(((num(b_47085) - g_47040) - (0.15 * S44_47028))), TX(4073), Value(0.0)}; invoke(t88813, NM(61), SITE(57343), t88814, uint32_t(6)); }); });
(void)({ const Value t88815 = p2_47037; ({ const Value t88816[] = {glue({TX(89), a2_47084, TX(67), b_47085, TX(393), Value((num(a2_47084) - 0.05)), TX(67), add(b_47085, Value(0.045)), TX(67), Value((num(a2_47084) - 0.045)), TX(67), add(b_47085, Value(0.008)), TX(393), Value((num(a2_47084) - 0.04)), TX(67), Value((num(b_47085) - 0.01)), TX(67), a2_47084, TX(67), b_47085, TX(393), add(a2_47084, Value(0.05)), TX(67), add(b_47085, Value(0.045)), TX(67), add(a2_47084, Value(0.045)), TX(67), add(b_47085, Value(0.008)), TX(393), add(a2_47084, Value(0.04)), TX(67), Value((num(b_47085) - 0.01)), TX(67), a2_47084, TX(67), b_47085, TX(4006)}), TX(4074), TX(4075), Value(0.002)}; invoke(t88815, NM(550), SITE(57344), t88816, uint32_t(4)); }); });
(void)({ const Value t88817 = p2_47037; ({ const Value t88818[] = {a2_47084, b_47085, Value(0.008), TX(4076)}; invoke(t88817, NM(171), SITE(57345), t88818, uint32_t(4)); }); });
}
}
return undefined;
}
// function 176460
Value w6038(const Call& c) { (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47228 = c[0]; 
(void)({ const Value t89128 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t89129[] = {Value(function(w6039, "", 2, {p2_47228, s2_47181}, 2))}; invoke(t89128, NM(21), SITE(57525), t89129, uint32_t(1)); }); });
return undefined;
}
// function 176479
Value w6046(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47242 = c[0]; 
return ({ const Value t89155[] = {p2_47242}; call(G.extinguisher_2448, undefined, t89155, uint32_t(1)); });
}
// function 178606
Value w6219(const Call& c) { (void)c;     Value q3_47853 = c[0]; 
return listed({get(q3_47853, NM(80), SITE(58311)), q3_47853});
}
// at19 178646
Value f6226(Value id_47898, Value P15_47856) { 
return element(get(P15_47856, NM(81), SITE(58403)), id_47898);
}
// function 178769
Value w6245(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47952 = c[0]; 
(void)({ const Value t90853 = p2_47952; ({ const Value t90854[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t90853, NM(239), SITE(58511), t90854, uint32_t(3)); }); });
(void)({ const Value t90855 = p2_47952; ({ const Value t90856[] = {Value(0.08), Value(0.0), Value(function(w6246, "", 1, {dim15_47868}, 2)), Value((-0.14))}; invoke(t90855, NM(664), SITE(58512), t90856, uint32_t(4)); }); });
return undefined;
}
// function 180089
Value w6339(const Call& c) { Globals& G = *now_; (void)c;     Value i_48203 = c[0]; 
return listed({Value((std::cos(((num(i_48203) * num(G.TAU76_6189)) / 6.0)) * 0.007)), Value((std::sin(((num(i_48203) * num(G.TAU76_6189)) / 6.0)) * 0.007))});
}
// fx 180932
Value w6440(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48500 = truthy(c.fn->held_()[0]); const Value G22_48491 = c.fn->held_()[1]; const Value d_48489 = c.fn->held_()[2]; const Value t_48499 = c.fn->held_()[3]; const double t1_48494 = num(c.fn->held_()[4]); const double x02_48496 = num(c.fn->held_()[5]);  Value x_48510 = c[0]; Value V5_48511 = c[1]; 
if (run9_48500) {
(void)({ const Value t92399[] = {x_48510, V5_48511, G22_48491, get(d_48489, NM(495), SITE(59354)), t_48499, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_6207, undefined, t92399, uint32_t(8)); });
}
if (truthy(({ const Value t92400[] = {t_48499, Value(t1_48494), Value((t1_48494 + 0.4))}; call(G.on7_6192, undefined, t92400, uint32_t(3)); }))) {
(void)({ const Value t92401[] = {x_48510, ({ const Value t92402 = V5_48511; ({ const Value t92403[] = {Value(x02_48496)}; invoke(t92402, NM(477), SITE(59355), t92403, uint32_t(1)); }); }), Value(({ Value t92404 = get(V5_48511, NM(8), SITE(59356)); (num(t92404) - (0.05 * num(get(V5_48511, NM(152), SITE(59357))))); })), get(V5_48511, NM(152), SITE(59358)), t_48499, Value(12.0), Value(0.5)}; call(G.sparks2_6011, undefined, t92401, uint32_t(7)); });
}
if (truthy(({ const Value t92405[] = {t_48499, Value((t1_48494 - 0.05)), Value((t1_48494 + 1.1))}; call(G.on7_6192, undefined, t92405, uint32_t(3)); }))) {
{
double q2_48512 = (((num(t_48499) - t1_48494) + 0.05) / 1.15);
(void)({ Value t92409 = ({ const Value t92406 = V5_48511; ({ const Value t92407[] = {Value(x02_48496)}; invoke(t92406, NM(477), SITE(59359), t92407, uint32_t(1)); }); }); double t92410 = ({ Value t92408 = get(V5_48511, NM(8), SITE(59360)); (num(t92408) - (0.1 * num(get(V5_48511, NM(152), SITE(59361))))); }); double t92411 = ((0.5 + q2_48512) * num(get(V5_48511, NM(152), SITE(59362)))); double t92412 = ((0.12 + (0.2 * q2_48512)) * num(get(V5_48511, NM(152), SITE(59363)))); f2028(x_48510, t92409, Value(t92410), Value(t92411), Value(t92412), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_48512)))); });
}
}
return undefined;
}
// at 180961
Value w6450(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48541 = c.fn->held_()[0]; const bool v_48539 = truthy(c.fn->held_()[1]); const Value d_48536 = c.fn->held_()[2]; const Value G22_48538 = c.fn->held_()[3]; const Value z_48542 = c.fn->held_()[4]; const Value X_48540 = c.fn->held_()[5];  Value t_48543 = c[0]; 
Value k_48544 = ({ const Value t92458 = r4_48541; ({ const Value t92459[] = {t_48543}; invoke(t92458, NM(81), SITE(59404), t92459, uint32_t(1)); }); });
if (v_48539) {
(void)({ const double t92460 = 1.0; set(k_48544, NM(286), Value(t92460), SITE(59405)); t92460; });
}
return ({ Obj* t92461 = object(2); copyInto(t92461, ({ const Value t92462[] = {d_48536, G22_48538, t_48543}; call(G.dead_6219, undefined, t92462, uint32_t(3)); })); t92461->put(NM(2412), listed({({ const Value t92463 = z_48542; ({ const Value t92464[] = {t_48543}; invoke(t92463, NM(81), SITE(59406), t92464, uint32_t(1)); }); }), k_48544, made(SHAPE(1077), {TX(3153), Value((num(X_48540) - 0.05)), Value(1.0), TX(1396), t_48543})})); Value{t92461}; });
}
// function 180980
Value w6456(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48546 = c.fn->held_()[0]; const double push_48558 = num(c.fn->held_()[1]);  Value p_48564 = c[0]; 
return ({ const Value t92507[] = {p_48564, add(get(P15_48546, NM(621), SITE(59450)), Value(0.72)), Value(6.0), Value((push_48558 * 0.25))}; call(G.tyres_6202, undefined, t92507, uint32_t(4)); });
}
// function 181011
Value w6472(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48600 = c[0]; 
return ({ const Value t92565[] = {p2_48600, Value(0.5)}; call(G.sack_2488, undefined, t92565, uint32_t(2)); });
}
// fx 181014
Value w6474(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48585 = c.fn->held_()[0]; const double hit3_48579 = num(c.fn->held_()[1]); const Value X_48578 = c.fn->held_()[2];  Value x__48602 = c[0]; Value V5_48603 = c[1]; 
if (less(t_48585, Value((hit3_48579 + 1.4)), 0)) {
{ double n3_48604 = 0.0;
for (; (n3_48604 < 12.0); (n3_48604 = (n3_48604 + 1.0))) {
{
double q2_48605 = ((n3_48604 / 12.0) * hit3_48579); double u_48606 = ((num(t_48585) - q2_48605) / 1.5);
if (((u_48606 > 0.0) && (u_48606 < 1.0))) {
{
(void)({ Value t92571 = ({ const Value t92568 = V5_48603; ({ const Value t92569[] = {Value((num(add(X_48578, Value(f6462(Value(q2_48605), hit3_48579)))) - 0.6))}; invoke(t92568, NM(477), SITE(59489), t92569, uint32_t(1)); }); }); double t92572 = ({ Value t92570 = get(V5_48603, NM(8), SITE(59490)); (num(t92570) - ((0.1 + (u_48606 * 0.8)) * num(get(V5_48603, NM(152), SITE(59491))))); }); double t92573 = ((0.2 + (u_48606 * 0.6)) * num(get(V5_48603, NM(152), SITE(59492)))); Value t92574 = listed({Value(150.0), Value(120.0), Value(86.0)}); f425(x__48602, t92571, Value(t92572), t92573, t92574, Value((0.6 * (1.0 - u_48606))), Value(n3_48604)); });
if (truthy(Jmod(n3_48604, 2.0))) {
{
(void)({ const Value t92575 = G.SPUD__6228; set(x__48602, NM(27), t92575, SITE(59493)); t92575; });
(void)({ const Value t92576 = x__48602; invoke(t92576, NM(119), SITE(59494), nullptr, uint32_t(0)); });
(void)({ const Value t92577 = x__48602; ({ const Value t92578[] = {({ const Value t92579 = V5_48603; ({ const Value t92580[] = {({ Value t92581 = add(add(X_48578, Value(f6462(Value(q2_48605), hit3_48579))), Value((0.3 * u_48606))); add(t92581, Value((0.1 * Jmod(n3_48604, 3.0)))); })}; invoke(t92579, NM(477), SITE(59495), t92580, uint32_t(1)); }); }), Value(({ Value t92583 = get(V5_48603, NM(8), SITE(59496)); (num(t92583) - ({ double t92582 = ((((2.2 * u_48606) - ((2.3 * u_48606) * u_48606)) + 0.1) * (0.7 + (Jmod(n3_48604, 4.0) * 0.2))); (t92582 * num(get(V5_48603, NM(152), SITE(59497)))); })); })), Value((0.05 * num(get(V5_48603, NM(152), SITE(59498))))), Value(0.0), G.TAU76_6189}; invoke(t92577, NM(275), SITE(59499), t92578, uint32_t(5)); }); });
(void)({ const Value t92584 = x__48602; invoke(t92584, NM(204), SITE(59500), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// view 181059
Value w6488(const Call& c) { (void)c;   const Value P15_48637 = c.fn->held_()[0];  Value t_48646 = c[0]; 
return (less(t_48646, Value(6.8), 0) ? listed({Value((num(get(P15_48637, NM(186), SITE(59546))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_48637, NM(186), SITE(59547))) - 0.1)), Value(1.25), Value(1.42)}));
}
// at 181234
Value w6523(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48760 = c.fn->held_()[0]; const double D11_48765 = num(c.fn->held_()[1]); const double A3_48762 = num(c.fn->held_()[2]); const Value px3_48768 = c.fn->held_()[3]; const Value from4_48759 = c.fn->held_()[4]; const Value way4_48766 = c.fn->held_()[5]; const double B14_48763 = num(c.fn->held_()[6]); const double C7_48764 = num(c.fn->held_()[7]); const Value col_48761 = c.fn->held_()[8]; const Value drip2_48769 = c.fn->held_()[9]; const double dy_48770 = num(c.fn->held_()[10]);  Value t_48772 = c[0]; 
Value sheet10_48773 = Value(function(w6524, "sheet10", 1, {G22_48760, t_48772, Value(D11_48765), Value(A3_48762)}, 2));
if (less(t_48772, Value(A3_48762), 0)) {
{
Value n3_48787 = ({ const Value t92893[] = {Value((num(t_48772) / 0.82))}; call(G.clamp50_6234, undefined, t92893, uint32_t(1)); }); Value m4_48788 = ({ Value t92894 = listed({listed({Value(0.0), px3_48768, TX(4390)})}); f6103(t_48772, TX(3157), t92894, made(SHAPE(272), {Value((-1.0))})); });
(void)({ double t92897 = ({ double t92895 = (num(px3_48768) - 0.5); (t92895 + (0.1 * std::sin((num(t_48772) * 11.0)))); }); double t92898 = ({ double t92896 = (truthy(get(G22_48760, NM(461), SITE(59736))) ? 0.62 : (num(get(G22_48760, NM(227), SITE(59735))) * 0.8)); (t92896 + (0.05 * std::sin((num(t_48772) * 7.0)))); }); f6104(m4_48788, Value(t92897), Value(t92898), made(SHAPE(1099), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1100), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48759, Value(array()), made(SHAPE(1103), {add(Value(0.25), n3_48787), Value(1.0)})})}), made(SHAPE(1104), {null}), listed({sheet10_48773}), listed({m4_48788})});
}
}
if (less(t_48772, Value(D11_48765), 0)) {
{
Value q2_48789 = ({ Obj* t92899 = object(2); copyInto(t92899, ({ const Value t92900 = way4_48766; ({ const Value t92901[] = {t_48772}; invoke(t92900, NM(81), SITE(59737), t92901, uint32_t(1)); }); })); t92899->put(NM(174), t_48772); Value{t92899}; }); Value m4_48790 = f6519(TX(3157), q2_48789, t_48772, 0.0, made(SHAPE(1105), {Value(1.0), TX(4722)})); Value go4_48791 = ({ const Value t92904 = ({ const Value t92902[] = {t_48772, Value((A3_48762 + 0.06)), Value((B14_48763 - 0.02))}; call(G.on8_6237, undefined, t92902, uint32_t(3)); }); truthy(t92904) ? t92904 : ({ const Value t92903[] = {t_48772, Value((C7_48764 + 0.06)), Value((D11_48765 - 0.04))}; call(G.on8_6237, undefined, t92903, uint32_t(3)); }); });
return made(SHAPE(1106), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48759, get(q2_48789, NM(1054), SITE(59738)), made(SHAPE(1103), {Value(2.0), Value(1.0)})})}), made(SHAPE(1107), {Value(true), null}), listed({sheet10_48773}), listed({m4_48790}), listed({({ const Value t92905[] = {m4_48790, Value((num(get(G22_48760, NM(394), SITE(59739))) - 2.4)), Value(0.3), TX(4768)}; call(G.hose_6244, undefined, t92905, uint32_t(4)); })}), (truthy(go4_48791) ? ({ const Value t92906[] = {q2_48789, col_48761, Value(false)}; call(G.mist4_6243, undefined, t92906, uint32_t(3)); }) : null)});
}
}
double u_48774 = (num(t_48772) - D11_48765); Value run9_48775 = ({ const Value t92907[] = {Value(u_48774), Value(0.1), Value(1.0)}; call(G.S38_6236, undefined, t92907, uint32_t(3)); }); Value m3_48776 = ({ Value t92908 = listed({listed({Value(0.0), add(drip2_48769, Value(0.72)), TX(4242), made(SHAPE(181), {TX(1227)})}), listed({Value(0.62), add(drip2_48769, Value(0.72)), TX(1442)})}); f6103(Value(u_48774), TX(3157), t92908, made(SHAPE(1108), {Value((-1.0)), Value(0.0)})); });
if ((u_48774 < 0.55)) {
(void)f6104(m3_48776, add(drip2_48769, Value(0.2)), Value((dy_48770 + 0.12)), undefined);
}
Value deep4_48777 = glue({TX(218), ({ const Value t92910 = ({ const Value t92909[] = {col_48761}; call(G.rgb11_6241, undefined, t92909, uint32_t(1)); }); ({ const Value t92911[] = {Value(function(w6526, "", 1, {}, 2))}; invoke(t92910, NM(16), SITE(59740), t92911, uint32_t(1)); }); }), TX(4769)}); Value lit8_48778 = glue({TX(218), ({ const Value t92913 = ({ const Value t92912[] = {col_48761}; call(G.rgb11_6241, undefined, t92912, uint32_t(1)); }); ({ const Value t92914[] = {Value(function(w6527, "", 1, {}, 2))}; invoke(t92913, NM(16), SITE(59741), t92914, uint32_t(1)); }); }), TX(4770)});
return made(SHAPE(1109), {made(SHAPE(1101), {made(SHAPE(1102), {from4_48759, null, made(SHAPE(1103), {Value(2.0), Value(1.0)})})}), listed({sheet10_48773}), listed({m3_48776}), listed({Value(function(w6528, "", 1, {Value(dy_48770), run9_48775, G22_48760, drip2_48769, deep4_48777, lit8_48778}, 2))})});
}
// swapBelow 181726
Value f6629(Value c2_49204, Value i1_49205, Value i2_49206) { Globals& G = *now_; 
const Value t93662 = c2_49204; needObject(t93662); Value G22_49207 = get(t93662, NM(703), SITE(60155)); Value d_49208 = ({ const Value t93663[] = {G22_49207}; call(G.side7_6256, undefined, t93663, uint32_t(1)); }); double up6_49209 = (equal(get(c2_49204, NM(425), SITE(60156)), TX(3159)) ? 1.62 : 0.0); double F6_49210 = (truthy(up6_49209) ? 0.0 : (-G.DEEP5_5997)); Value X_49211 = get(G22_49207, NM(2133), SITE(60157)); double y02_49212 = (up6_49209 + 0.22); double y12_49213 = (F6_49210 + 0.98); double s2_49214 = ({ const double t93664 = Jsign((num(get(G22_49207, NM(186), SITE(60158))) - num(X_49211))); truthy(t93664) ? t93664 : 1.0; }); Value mx_49215 = add(X_49211, Value((s2_49214 * 0.62))); Value far8_49216 = (less(d_49208, Value(0.0), 1) ? get(G22_49207, NM(166), SITE(60159)) : get(G22_49207, NM(394), SITE(60160))); double away3_49217 = 1.05;
return made(SHAPE(1025), {TX(3018), listed({Value(3.75), Value(8.7)}), Value(function(w6630, "view", 1, {X_49211, Value(s2_49214), Value(up6_49209), G22_49207}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49204, NM(425), SITE(60161)), TX(3018)}), listed({Value(8.7), get(c2_49204, NM(425), SITE(60162)), TX(3025)}), listed({Value(11.3), get(c2_49204, NM(425), SITE(60163)), TX(4392)})}), ({ Arr* t93665 = array(8); t93665->push(listed({Value(0.02), TX(4240)})); t93665->push(listed({Value(0.96), TX(4241), Value(0.0), Value(0.5), Value(2.05)})); t93665->push(listed({Value(2.36), TX(4247), Value(0.0), Value(0.5), Value(3.54)})); t93665->push(listed({Value(3.86), TX(4247), Value(0.0), Value(0.5), Value(4.94)})); spread(t93665, ({ const Value t93666[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(650)}; call(G.cue_6031, undefined, t93666, uint32_t(2)); })); spread(t93665, ({ const Value t93667[] = {({ const Value t93668[] = {Value(6.72), Value(7.9)}; call(G.backs2_6027, undefined, t93668, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t93667, uint32_t(2)); })); t93665->push(listed({Value(7.95), TX(4241), Value((-2.0)), Value(0.5), Value(8.44)})); t93665->push(listed({Value(11.4), TX(1236)})); Value{t93665}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6631, "at", 1, {c2_49204, d_49208, G22_49207, far8_49216, Value(y02_49212), Value(y12_49213), Value(s2_49214), Value(away3_49217), mx_49215, Value(F6_49210), X_49211, Value(up6_49209), i1_49205, i2_49206}, 0))});
}
// fx 184393
Value w6728(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49616 = c.fn->held_()[0]; const Value shots_49612 = c.fn->held_()[1];  Value x_49641 = c[0]; Value V5_49642 = c[1]; 
return ({ const Value t94430[] = {x_49641, V5_49642, t_49616, shots_49612}; call(G.flash3_6368, undefined, t94430, uint32_t(4)); });
}
// function 184724
Value w6756(const Call& c) { (void)c;   const Value f3_49737 = c.fn->held_()[0];  Value c3_49739 = c[0]; 
return Value(({ Value t94606 = get(c3_49739, NM(495), SITE(60883)); equal(t94606, get(get(f3_49737, NM(550), SITE(60884)), NM(495), SITE(60885))); }));
}
// nail 188871
Value f6776(Value x_49873, Value y_49874, Value p_49858) { 
return ({ const Value t94940 = p_49858; ({ const Value t94941[] = {x_49873, y_49874, Value(0.0062), Value(0.005), TX(5013), Value(0.0)}; invoke(t94940, NM(549), SITE(61156), t94941, uint32_t(6)); }); });
}
// openSheet 195480
Value f6857(Value k_50136, Value again4_50137) { Globals& G = *now_; 
if ((!truthy(again4_50137) || !equal(k_50136, G.sheet9_6983))) {
(void)(G.openK_6988 = (G.openG_6989 = TX(2)));
}
bool same_50138 = equal(G.sheet9_6983, k_50136); Value listY_50139 = (truthy(({ const Value t95927 = again4_50137; !truthy(t95927) ? t95927 : G.openK_6988; })) ? ({ Value t95923; t95923 = ({ const Value t95926 = ({ const Value t95924 = G.shEl_6985; ({ const Value t95925[] = {TX(5132)}; invoke(t95924, NM(2574), SITE(62181), t95925, uint32_t(1)); }); }); if (t95926.none()) goto L95922; get(t95926, NM(2575), SITE(62182)); }); L95922: t95923; }) : null);
(void)(G.sheet9_6983 = ((!truthy(again4_50137) && same_50138) ? TX(2) : k_50136));
(void)({ Value t95929 = G.shEl_6985; ({ const bool t95928 = !truthy(G.sheet9_6983); set(t95929, NM(1158), Value(t95928), SITE(62183)); t95928; }); });
if (truthy(get(G.S43_6759, NM(1137), SITE(62184)))) {
(void)call(G.litNow_7110, undefined, nullptr, uint32_t(0));
}
if (!truthy(G.sheet9_6983)) {
{
(void)(G.shutAt_7064 = ({ const Value t95930 = global(NM(218), SITE(62185)); invoke(t95930, NM(219), SITE(62186), nullptr, uint32_t(0)); }));
return ({ const Value t95931 = G.more7_6991; invoke(t95931, NM(530), SITE(62187), nullptr, uint32_t(0)); });
}
}
if (equal(k_50136, TX(3501))) {
(void)(G.askedAt_7065 = ({ const Value t95932 = global(NM(218), SITE(62188)); invoke(t95932, NM(219), SITE(62189), nullptr, uint32_t(0)); }));
}
(void)(G.laid2_6984 = call(G.flatWay_6998, undefined, nullptr, uint32_t(0)));
if ((equal(k_50136, TX(3025)) && !truthy(({ const Value t95933 = again4_50137; !truthy(t95933) ? t95933 : Value(same_50138); })))) {
(void)call(G.hereFirst_7089, undefined, nullptr, uint32_t(0));
}
if ((equal(k_50136, TX(3025)) && !truthy(call(G.dragging_7095, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t95934 = G.tour_7077; ({ const Value t95935[] = {Value(1.0)}; invoke(t95934, NM(766), SITE(62190), t95935, uint32_t(1)); }); });
}
Value y_50140 = (truthy(({ const Value t95941 = again4_50137; !truthy(t95941) ? t95941 : Value(same_50138); })) ? ({ Value t95937; t95937 = ({ const Value t95940 = ({ const Value t95938 = G.shEl_6985; ({ const Value t95939[] = {TX(5133)}; invoke(t95938, NM(2574), SITE(62191), t95939, uint32_t(1)); }); }); if (t95940.none()) goto L95936; get(t95940, NM(2575), SITE(62192)); }); L95936: t95937; }) : Value(0.0));
(void)({ const Value t95942 = get(G.shEl_6985, NM(18), SITE(62193)); ({ const Value t95943[] = {TX(1718), Value(((equal(k_50136, TX(1718)) && equal(get(G.S43_6759, NM(1221), SITE(62194)), TX(3061))) && !truthy(get(G.S43_6759, NM(680), SITE(62195)))))}; invoke(t95942, NM(19), SITE(62196), t95943, uint32_t(2)); }); });
(void)({ const Value t95944 = get(G.shEl_6985, NM(18), SITE(62197)); ({ const Value t95945[] = {TX(3501), Value(equal(k_50136, TX(3501)))}; invoke(t95944, NM(19), SITE(62198), t95945, uint32_t(2)); }); });
(void)({ const Value t95946 = get(G.shEl_6985, NM(18), SITE(62199)); ({ const Value t95947[] = {TX(2396), Value(equal(k_50136, TX(3025)))}; invoke(t95946, NM(19), SITE(62200), t95947, uint32_t(2)); }); });
(void)({ const Value t95948 = get(G.shEl_6985, NM(18), SITE(62201)); ({ const Value t95949[] = {TX(5134), ({ const bool t95952 = (!equal(k_50136, TX(3501)) && !(equal(k_50136, TX(3025)) && (({ Value t95951 = ({ const Value t95950 = global(NM(218), SITE(62202)); invoke(t95950, NM(219), SITE(62203), nullptr, uint32_t(0)); }); (num(t95951) - num(G.overAt_7102)); }) < 3000.0))); !t95952 ? Value(t95952) : call(G.rolling_7062, undefined, nullptr, uint32_t(0)); })}; invoke(t95948, NM(19), SITE(62204), t95949, uint32_t(2)); }); });
(void)({ const Value t95953 = get(G.shEl_6985, NM(18), SITE(62205)); ({ const Value t95954[] = {TX(1120), Value((!!truthy(G.openK_6988) && !equal(k_50136, TX(3501))))}; invoke(t95953, NM(19), SITE(62206), t95954, uint32_t(2)); }); });
(void)({ Value t95969 = G.shEl_6985; ({ const Value t95968 = (equal(k_50136, TX(3247)) ? glue({TX(5135), ({ const Value t95955 = G.PAGE_7021; invoke(t95955, NM(702), SITE(62207), nullptr, uint32_t(0)); }), TX(2848)}) : glue({(equal(k_50136, TX(3501)) ? TX(2) : (equal(k_50136, TX(3025)) ? glue({TX(5136), (truthy(get(G.S43_6759, NM(680), SITE(62210))) ? TX(2) : ({ const Value t95958 = ({ const Value t95956 = listed({listed({TX(3354), TX(5137)}), listed({TX(5138), TX(5139)})}); ({ const Value t95957[] = {Value(function(w6858, "", 1, {}, 2))}; invoke(t95956, NM(16), SITE(62208), t95957, uint32_t(1)); }); }); ({ const Value t95959[] = {TX(2)}; invoke(t95958, NM(17), SITE(62209), t95959, uint32_t(1)); }); })), TX(5140), (truthy(({ const Value t95960 = G.evening2_6994; invoke(t95960, NM(1713), SITE(62211), nullptr, uint32_t(0)); })) ? TX(2956) : TX(2)), TX(5141), (truthy(({ const bool t95961 = !truthy(call(G.dragging_7095, undefined, nullptr, uint32_t(0))); !t95961 ? Value(t95961) : get(get(G.evening2_6994, NM(695), SITE(62213)), NM(1891), SITE(62214)); })) ? glue({TX(5142), get(G.evening2_6994, NM(425), SITE(62212))}) : TX(5143)), TX(5144)}) : glue({TX(5145), (equal(k_50136, TX(5090)) ? TX(2) : add(add(TX(5146), G.CHEV_6992), TX(5147))), TX(2943), element(({ const Value t95962 = G.PAGES3_6986; ({ const Value t95963[] = {Value(function(w6859, "", 1, {k_50136}, 2))}; invoke(t95962, NM(208), SITE(62215), t95963, uint32_t(1)); }); }), 1.0), TX(5148)}))), TX(5135), (truthy(({ const Value t95964 = get(G.S43_6759, NM(680), SITE(62216)); !truthy(t95964) ? t95964 : element(G.INRACE_6996, k_50136); })) ? glue({TX(5149), call(G.raceLine_6997, undefined, nullptr, uint32_t(0)), TX(2803)}) : TX(2)), ({ const Value t95965 = G.PAGE_7021; const Value t95966 = element(t95965, k_50136); call(t95966, t95965, nullptr, uint32_t(0)); }), ((equal(k_50136, TX(3501)) || equal(k_50136, TX(3025))) ? TX(2) : ({ const Value t95967[] = {k_50136}; call(G.footer_7061, undefined, t95967, uint32_t(1)); })), TX(2848)})); set(t95969, NM(108), t95968, SITE(62217)); t95968; }); });
if (truthy(({ const Value t95972 = G.openK_6988; !truthy(t95972) ? t95972 : ({ const Value t95970 = G.shEl_6985; ({ const Value t95971[] = {TX(5150)}; invoke(t95970, NM(2574), SITE(62218), t95971, uint32_t(1)); }); }); }))) {
(void)({ const Value t95973 = G.shEl_6985; ({ const Value t95974[] = {TX(5151), ({ const Value t95975[] = {G.openK_6988}; call(G.listOf_7014, undefined, t95975, uint32_t(1)); })}; invoke(t95973, NM(2576), SITE(62219), t95974, uint32_t(2)); }); });
}
(void)({ Value t95980 = ({ const Value t95977 = G.shEl_6985; ({ const Value t95978[] = {TX(5133)}; invoke(t95977, NM(2574), SITE(62220), t95978, uint32_t(1)); }); }); ({ const Value t95979 = ({ const Value t95976 = y_50140; truthy(t95976) ? t95976 : Value(0.0); }); set(t95980, NM(2575), t95979, SITE(62221)); t95979; }); });
(void)call(G.labels_7070, undefined, nullptr, uint32_t(0));
(void)({ const Value t95981[] = {listY_50139}; call(G.drop3_7015, undefined, t95981, uint32_t(1)); });
return undefined;
}
Value w6857(const Call& c) { (void)c;  return Value(f6857(c[0], c[1])); }
// getContext 10
Value w6923(const Call& c) { (void)c;      
return null;
}
// draw 594
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50550 = c[0]; Value dt_50551 = c[1]; 
Value x_50552 = ({ const Value t98115 = get(self, NM(103), SITE(64532)); invoke(t98115, NM(1285), SITE(64533), nullptr, uint32_t(0)); });
if ((!truthy(x_50552) || !truthy(get(self, NM(127), SITE(64534))))) {
return undefined;
}
if (truthy(({ const Value t98116 = get(get(self, NM(103), SITE(64535)), NM(2568), SITE(64536)); truthy(t98116) ? t98116 : Value(!truthy(get(self, NM(124), SITE(64537)))); }))) {
(void)({ const Value t98118 = ({ const Value t98117 = self; invoke(t98117, NM(142), SITE(64538), nullptr, uint32_t(0)); }); set(self, NM(124), t98118, SITE(64539)); t98118; });
}
const Value t98119 = get(self, NM(124), SITE(64540)); needObject(t98119); Value cw_50553 = get(t98119, NM(863), SITE(64541)); Value row9_50554 = get(t98119, NM(1494), SITE(64542)); Value out10_50555 = get(t98119, NM(143), SITE(64543)); double pad3_50556 = 8.0; bool tight2_50557 = less(row9_50554, Value(27.0), 0); Value big4_50558 = (tight2_50557 ? ({ const Value t98120[] = {Value((num(row9_50554) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t98120, uint32_t(3)); }) : Value(17.0)); Value small11_50559 = (tight2_50557 ? ({ const Value t98121[] = {Value((num(row9_50554) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t98121, uint32_t(3)); }) : Value(12.5)); double foot8_50560 = (tight2_50557 ? 4.0 : 6.0); double base11_50561 = (foot8_50560 + (tight2_50557 ? 3.5 : 5.0));
(void)({ const Value t98122 = get(self, NM(103), SITE(64544)); ({ const Value t98123[] = {Value(function(w7005, "", 1, {out10_50555, cw_50553, Value(pad3_50556), row9_50554, Value(base11_50561), small11_50559, Value(foot8_50560)}, 2))}; invoke(t98122, NM(1963), SITE(64545), t98123, uint32_t(1)); }); });
for (Walk t98124(out10_50555); t98124.next();) { Value i_50568 = t98124.now();
if (truthy(get(i_50568, NM(186), SITE(64546)))) {
{
const Value t98125 = listOf(get(i_50568, NM(186), SITE(64547))); Value k_50569 = element(t98125, 0.0); Value unit5_50570 = element(t98125, 2.0); Value dec_50571 = element(t98125, 3.0); Value top3_50572 = element(t98125, 4.0); Value warn_50573 = element(t98125, 5.0); Value alarm_50574 = element(t98125, 6.0); Value t98126 = element(t98125, 7.0); if (t98126.undef()) t98126 = Value(0.0); Value low9_50575 = t98126; Value t98127 = element(t98125, 8.0); if (t98127.undef()) t98127 = Value(1.0); Value mul3_50576 = t98127; Value t98128 = element(t98125, 9.0); if (t98128.undef()) t98128 = Value(0.0); Value plus2_50577 = t98128; Value v_50578 = add(Value((num(({ const Value t98129 = element(t_50550, k_50569); !t98129.none() ? t98129 : Value(0.0); })) * num(mul3_50576))), plus2_50577); double px3_50579 = ((num(get(i_50568, NM(178), SITE(64548))) * num(cw_50553)) + pad3_50556); double W9_50580 = (num(cw_50553) - (pad3_50556 * 2.0)); double y_50581 = (num(add(get(i_50568, NM(8), SITE(64549)), row9_50554)) - foot8_50560); double p_50583 = f7006(v_50578, low9_50575, top3_50572, W9_50580); double z_50584 = f7006((less(Value(0.0), low9_50575, 1) ? Value(0.0) : low9_50575), low9_50575, top3_50572, W9_50580);
Value c2_50585 = ({ const Value t98130[] = {k_50569, v_50578, warn_50573, alarm_50574}; call(G.worry_119, undefined, t98130, uint32_t(4)); });
Value pk_50586 = ({ const Value t98131 = element(get(self, NM(2691), SITE(64550)), k_50569); !t98131.none() ? t98131 : Value(p_50583); });
(void)(pk_50586 = (less(Value(p_50583), pk_50586, 1) ? Value(p_50583) : ({ Value t98133 = pk_50586; add(t98133, Value(({ double t98132 = (p_50583 - num(pk_50586)); (t98132 * Jmin(1.0, (num(dt_50551) * 0.7))); }))); })));
(void)({ Value t98135 = get(self, NM(2691), SITE(64551)); ({ const Value t98134 = pk_50586; put(t98135, k_50569, t98134); t98134; }); });
(void)({ const Value t98136 = c2_50585; set(x_50552, NM(27), t98136, SITE(64552)); t98136; });
(void)({ const Value t98137 = x_50552; ({ const Value t98138[] = {Value((px3_50579 + Jmin(p_50583, z_50584))), Value(y_50581), Value(std::fabs((p_50583 - z_50584))), Value(2.0)}; invoke(t98137, NM(46), SITE(64553), t98138, uint32_t(4)); }); });
(void)({ const Value t98139 = get(G.C_30, NM(215), SITE(64554)); set(x_50552, NM(27), t98139, SITE(64555)); t98139; });
(void)({ const Value t98140 = x_50552; ({ const Value t98141[] = {Value((num(add(Value(px3_50579), pk_50586)) - 0.5)), Value((y_50581 - (tight2_50557 ? 1.0 : 2.0))), Value(1.0), Value((tight2_50557 ? 4.0 : 5.0))}; invoke(t98140, NM(46), SITE(64556), t98141, uint32_t(4)); }); });
(void)({ const Value t98142 = get(G.C_30, NM(39), SITE(64557)); set(x_50552, NM(27), t98142, SITE(64558)); t98142; });
(void)({ const Value t98143 = x_50552; ({ const Value t98144[] = {Value(((px3_50579 + p_50583) - 1.0)), Value((y_50581 - (tight2_50557 ? 2.0 : 3.0))), Value(2.0), Value((tight2_50557 ? 5.0 : 7.0))}; invoke(t98143, NM(46), SITE(64559), t98144, uint32_t(4)); }); });
(void)({ const Value t98146 = ({ const Value t98145[] = {Value(Jmin(11.0, num(small11_50559)))}; call(G.F_31, undefined, t98145, uint32_t(1)); }); set(x_50552, NM(26), t98146, SITE(64560)); t98146; });
Value uw_50587 = get(({ const Value t98147 = x_50552; ({ const Value t98148[] = {unit5_50570}; invoke(t98147, NM(28), SITE(64561), t98148, uint32_t(1)); }); }), NM(29), SITE(64562));
(void)({ Value t98153 = ({ const Value t98149[] = {({ const Value t98150 = get(self, NM(989), SITE(64563)); ({ const Value t98151[] = {k_50569, v_50578, Value((num(top3_50572) - num(low9_50575))), dec_50571}; invoke(t98150, NM(81), SITE(64564), t98151, uint32_t(4)); }); }), dec_50571}; call(G.fix_32, undefined, t98149, uint32_t(2)); }); double t98154 = (((px3_50579 + W9_50580) - num(uw_50587)) - 4.0); Value t98155 = ({ const Value t98152[] = {big4_50558, Value(600.0)}; call(G.F_31, undefined, t98152, uint32_t(2)); }); f4(x_50552, t98153, Value(t98154), Value((y_50581 - (tight2_50557 ? 3.5 : 5.0))), t98155, (equal(c2_50585, get(G.C_30, NM(211), SITE(64566))) ? get(G.C_30, NM(39), SITE(64565)) : c2_50585), undefined); });
}
}
}
return undefined;
}
// function 826
Value w7040(const Call& c) { (void)c;     Value a2_50681 = c[0]; Value b_50682 = c[1]; 
return add(add(a2_50681, b_50682), Value(9.0));
}
// function 1184
Value w7104(const Call& c) { (void)c;   const double cols3_50948 = num(c.fn->held_()[0]); const Value cw_50955 = c.fn->held_()[1]; const Value one11_50946 = c.fn->held_()[2]; const Value bars7_50947 = c.fn->held_()[3]; const double y02_50968 = num(c.fn->held_()[4]); const double ch2_50965 = num(c.fn->held_()[5]);  Value i_50977 = c[0]; 
return listed({Value(({ double t99074 = Jmod(num(i_50977), cols3_50948); (t99074 * num(add(cw_50955, Value((truthy(({ const Value t99073 = one11_50946; truthy(t99073) ? t99073 : bars7_50947; })) ? 11.0 : 14.0))))); })), Value((y02_50968 + (double(i32((num(i_50977) / cols3_50948)) | i32(0.0)) * ch2_50965)))});
}
// draw 1277
Value w7113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51021 = c[0]; 
Value x_51022 = ({ const Value t99148 = get(self, NM(103), SITE(65490)); invoke(t99148, NM(1285), SITE(65491), nullptr, uint32_t(0)); });
if ((!truthy(x_51022) || !truthy(get(self, NM(685), SITE(65492))))) {
return undefined;
}
const Value t99149 = get(self, NM(103), SITE(65493)); needObject(t99149); Value w_51023 = get(t99149, NM(4), SITE(65494)); Value h4_51024 = get(t99149, NM(140), SITE(65495)); double lh_51025 = (num(h4_51024) / num(lengthOf(get(self, NM(685), SITE(65496)), SITE(65497)))); double L5_51026 = 0.0; double R6_51027 = ((lh_51025 < 40.0) ? 84.0 : 62.0); double W9_51028 = (num(w_51023) - R6_51027);
(void)({ const Value t99150 = get(self, NM(103), SITE(65498)); ({ const Value t99151[] = {Value(function(w7114, "", 1, {Value(L5_51026), Value(lh_51025), w_51023, Value(R6_51027), Value(W9_51028), h4_51024, self}, 2))}; invoke(t99150, NM(1963), SITE(65499), t99151, uint32_t(1)); }); });
double cnt_51029 = ({ Value t99152 = get(self, NM(495), SITE(65500)); Jmin(num(t99152), num(get(self, NM(126), SITE(65501)))); }); double dx_51030 = (W9_51028 / (num(get(self, NM(126), SITE(65502))) - 1.0));
(void)({ const Value t99153 = get(self, NM(685), SITE(65503)); ({ const Value t99154[] = {Value(function(w7116, "", 2, {Value(lh_51025), x_51022, Value(cnt_51029), Value(W9_51028), Value(dx_51030), t_51021, w_51023, self}, 2))}; invoke(t99153, NM(21), SITE(65504), t99154, uint32_t(1)); }); });
return undefined;
}
// function 2592
Value w7239(const Call& c) { (void)c;   const Value clamp64_51170 = c.fn->held_()[0]; const Value p_51807 = c.fn->held_()[1];  const Value t101068 = listOf(c[0]); Value x_51813 = element(t101068, 0.0); Value f3_51814 = element(t101068, 1.0); Value bad_51815 = element(t101068, 2.0); 
double h4_51816 = (72.0 * num(({ const Value t101069[] = {f3_51814}; call(clamp64_51170, undefined, t101069, uint32_t(1)); })));
(void)({ const Value t101070 = p_51807; ({ const Value t101071[] = {Value((num(x_51813) - 4.0)), Value((49.0 - h4_51816)), Value(8.0), Value(h4_51816), (truthy(bad_51815) ? TX(5725) : TX(5880))}; invoke(t101070, NM(120), SITE(66698), t101071, uint32_t(5)); }); });
return undefined;
}
// back 2665
Value w7244(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1];  Value p_51840 = c[0]; Value S44_51841 = c[1]; Value D11_51842 = c[2]; 
Value I2_51843 = TX(5515); Value st6_51844 = made(SHAPE(1269), {Value(0.6), Value(0.15), Value(0.9)}); const Value t101152 = listOf(get(self, NM(997), SITE(66742))); Value X_51845 = element(t101152, 0.0); Value Y_51846 = element(t101152, 1.0); Value w_51847 = element(t101152, 2.0); Value h4_51848 = element(t101152, 3.0);
(void)({ const Value t101153 = p_51840; ({ const Value t101154[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t101155 = p_51840; ({ const Value t101156[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5900), TX(5901), TX(5641)}; invoke(t101155, NM(335), SITE(66743), t101156, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t101153, NM(581), SITE(66744), t101154, uint32_t(5)); }); });
(void)({ const Value t101157 = p_51840; ({ const Value t101158[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t101159 = p_51840; ({ const Value t101160[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5902), TX(5903), TX(5904)}; invoke(t101159, NM(335), SITE(66745), t101160, uint32_t(7)); }); }), TX(5513), Value(1.2)}; invoke(t101157, NM(581), SITE(66746), t101158, uint32_t(5)); }); });
for (Walk t101161(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(329), SITE(66747))})); t101161.next();) { const Value t101162 = listOf(t101161.now()); Value x_51852 = element(t101162, 0.0); Value y_51853 = element(t101162, 1.0); Value r5_51854 = element(t101162, 2.0);
{
(void)({ const Value t101163 = p_51840; ({ const Value t101164[] = {x_51852, y_51853, add(r5_51854, Value(3.4)), TX(5905)}; invoke(t101163, NM(349), SITE(66748), t101164, uint32_t(4)); }); });
(void)({ const Value t101165 = p_51840; ({ const Value t101166[] = {x_51852, y_51853, add(r5_51854, Value(2.0)), ({ const Value t101167 = p_51840; ({ const Value t101168[] = {x_51852, y_51853, add(r5_51854, Value(2.0))}; invoke(t101167, NM(1847), SITE(66749), t101168, uint32_t(3)); }); })}; invoke(t101165, NM(349), SITE(66750), t101166, uint32_t(4)); }); });
(void)({ const Value t101169 = p_51840; ({ const Value t101170[] = {x_51852, y_51853, r5_51854, TX(5906), TX(5907)}; invoke(t101169, NM(914), SITE(66751), t101170, uint32_t(5)); }); });
}
}
(void)({ const Value t101171 = p_51840; ({ const Value t101172[] = {S44_51841, get(S44_51841, NM(24), SITE(66752)), get(S44_51841, NM(130), SITE(66753)), Value(63.0), Value(5.0), TX(5908)}; invoke(t101171, NM(1112), SITE(66754), t101172, uint32_t(6)); }); });
(void)({ const Value t101173 = p_51840; ({ const Value t101174[] = {S44_51841, Value(65.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51843, I2_51843, I2_51843}), TX(5909)})}; invoke(t101173, NM(2732), SITE(66755), t101174, uint32_t(3)); }); });
(void)({ const Value t101175 = p_51840; ({ const Value t101176[] = {S44_51841, Value(45.0), Value(11.4), I2_51843, made(SHAPE(1296), {st6_51844, TX(5910)})}; invoke(t101175, NM(2733), SITE(66756), t101176, uint32_t(5)); }); });
(void)({ const Value t101177 = p_51840; ({ const Value t101178[] = {TX(5460), Value((-76.0)), Value(14.0), Value(6.6), TX(5911), made(SHAPE(1299), {Value(34.0)})}; invoke(t101177, NM(440), SITE(66757), t101178, uint32_t(6)); }); });
(void)({ const Value t101179 = p_51840; ({ const Value t101180[] = {add(TX(5530), get(S44_51841, NM(2734), SITE(66758))), Value((-76.0)), Value(22.6), Value(6.0), TX(5911), made(SHAPE(1299), {Value(34.0)})}; invoke(t101179, NM(440), SITE(66759), t101180, uint32_t(6)); }); });
const Value t101181 = listOf(get(self, NM(329), SITE(66760))); Value a2_51849 = element(t101181, 0.0); Value b_51850 = element(t101181, 1.0); Value r4_51851 = element(t101181, 2.0);
(void)({ const Value t101182[] = {p_51840, a2_51849, b_51850, r4_51851, Value(280.0), made(SHAPE(1325), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st6_51844, I2_51843, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_51198, undefined, t101182, uint32_t(6)); });
(void)({ const Value t101183 = p_51840; ({ const Value t101184[] = {get(U2_51179, NM(126), SITE(66761)), a2_51849, add(b_51850, Value(27.0)), Value(6.6), TX(5911), made(SHAPE(1299), {Value(34.0)})}; invoke(t101183, NM(440), SITE(66762), t101184, uint32_t(6)); }); });
(void)({ const Value t101185 = p_51840; ({ const Value t101186[] = {Value(((num(X_51845) - (num(w_51847) / 2.0)) - 3.0)), Value(((num(Y_51846) - (num(h4_51848) / 2.0)) - 3.0)), add(w_51847, Value(6.0)), add(h4_51848, Value(6.0)), Value(5.0), TX(5515), TX(5540)}; invoke(t101185, NM(476), SITE(66763), t101186, uint32_t(7)); }); });
(void)({ const Value t101187 = p_51840; ({ const Value t101188[] = {Value((num(X_51845) - (num(w_51847) / 2.0))), Value((num(Y_51846) - (num(h4_51848) / 2.0))), w_51847, h4_51848, Value(3.0), TX(5912), TX(5913)}; invoke(t101187, NM(476), SITE(66764), t101188, uint32_t(7)); }); });
return undefined;
}
// alias 3733
Value w7339(const Call& c) { Globals& G = *now_; (void)c;     Value t_52519 = c[0]; 
for (Keys t102809(G.ROWS_126); t102809.next();) { Value i_52520 = t102809.now();
if (({ Value t102810 = element(t_52519, element(element(G.ROWS_126, i_52520), 0.0)); !equal(t102810, ({ 0.0; undefined; })); })) {
(void)({ const Value t102811 = global(NM(50), SITE(67702)); ({ const Value t102812[] = {t_52519, i_52520, made(SHAPE(1338), {element(t_52519, element(element(G.ROWS_126, i_52520), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t102811, NM(1610), SITE(67703), t102812, uint32_t(3)); }); });
}
}
return t_52519;
}
// function 4862
Value w7399(const Call& c) { (void)c;   const Value pitch_52905 = c.fn->held_()[0]; const double need3_52909 = num(c.fn->held_()[1]);  Value e_52910 = c[0]; 
return Value(((num(pitch_52905) * num(e_52910)) >= need3_52909));
}
// constructor 4923
Value w7410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value x_52978 = c[0]; Value k_52979 = c[1]; Value n3_52980 = c[2]; Value f3_52981 = c[3]; 
(void)({ const Value t103586[] = {x_52978, k_52979}; superCall(self, c.fn, t103586, uint32_t(2), fresh); });
(void)({ const Value t103587 = n3_52980; set(self, NM(126), t103587, SITE(68230)); t103587; });
(void)({ const Value t103588 = f3_52981; set(self, NM(116), t103588, SITE(68231)); t103588; });
(void)({ const bool t103589 = true; set(self, NM(66), Value(t103589), SITE(68232)); t103589; });
return self;
}
// live 5839
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value p_53389 = c[0]; Value S44_53390 = c[1]; Value D11_53391 = c[2]; Value v_53392 = c[3]; 
(void)({ const Value t104986 = p_53389; ({ const Value t104987[] = {get(v_53392, NM(38), SITE(69115)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t104988 = v_53392; ({ const Value t104989[] = {TX(6414), TX(5705)}; invoke(t104988, NM(190), SITE(69116), t104989, uint32_t(2)); }); }), ({ Obj* t104990 = object(2); copyInto(t104990, G.AIR2_171); t104990->put(NM(1960), Value(16.0)); Value{t104990}; })}; invoke(t104986, NM(2731), SITE(69117), t104987, uint32_t(6)); }); });
(void)({ const Value t104991 = p_53389; ({ const Value t104992[] = {get(v_53392, NM(1110), SITE(69118)), Value(1.0), Value(86.5), Value(15.0), TX(6414), ({ Obj* t104993 = object(2); copyInto(t104993, G.AIR2_171); t104993->put(NM(1960), Value(46.0)); Value{t104993}; })}; invoke(t104991, NM(2731), SITE(69119), t104992, uint32_t(6)); }); });
(void)({ const Value t104994 = p_53389; ({ const Value t104995[] = {get(v_53392, NM(2739), SITE(69120)), Value(38.0), Value(87.5), Value(7.6), TX(6415), made(SHAPE(1299), {Value(23.0)})}; invoke(t104994, NM(39), SITE(69121), t104995, uint32_t(6)); }); });
(void)({ const Value t104996 = p_53389; ({ const Value t104997[] = {Value(0.0), Value((-11.0)), ({ const Value t104998 = p_53389; ({ const Value t104999[] = {S44_53390, get(v_53392, NM(0), SITE(69122))}; invoke(t104998, NM(1502), SITE(69123), t104999, uint32_t(2)); }); }), TX(5609), Value(72.0), Value(7.0), TX(6416), Value(24.0)}; invoke(t104996, NM(1512), SITE(69124), t104997, uint32_t(8)); }); });
(void)({ const Value t105000 = p_53389; ({ const Value t105001[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6417)}; invoke(t105000, NM(349), SITE(69125), t105001, uint32_t(4)); }); });
(void)({ const Value t105002 = p_53389; ({ const Value t105003[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6418)}; invoke(t105002, NM(349), SITE(69126), t105003, uint32_t(4)); }); });
return undefined;
}
// function 7079
Value w7625(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L5_54003 = c.fn->held_()[0]; const Value quiet4_53999 = c.fn->held_()[1]; const Value none2_54001 = c.fn->held_()[2]; const Value D11_53991 = c.fn->held_()[3]; const Value S44_53992 = c.fn->held_()[4];  Value b_54029 = c[0]; 
(void)({ const Value t106929 = self; ({ const Value t106930[] = {b_54029, L5_54003, Value(function(w7626, "", 1, {b_54029, quiet4_53999, none2_54001, D11_53991, S44_53992, self}, 2))}; invoke(t106929, NM(1170), SITE(70590), t106930, uint32_t(3)); }); });
for (Walk t106931(get(L5_54003, NM(2766), SITE(70591))); t106931.next();) { Value q2_54032 = t106931.now();
if (truthy(get(q2_54032, NM(61), SITE(70592)))) {
{
(void)({ const double t106932 = 1.6; set(b_54029, NM(290), Value(t106932), SITE(70593)); t106932; });
(void)({ const Value t106933 = TX(6686); set(b_54029, NM(289), t106933, SITE(70594)); t106933; });
(void)({ const Value t106934 = b_54029; invoke(t106934, NM(119), SITE(70595), nullptr, uint32_t(0)); });
(void)({ const Value t106935 = b_54029; ({ const Value t106936[] = {get(q2_54032, NM(302), SITE(70596)), get(q2_54032, NM(186), SITE(70597)), Value((num(get(q2_54032, NM(61), SITE(70598))) - 0.8)), Value(0.0), Value(G.TAU2_135)}; invoke(t106935, NM(275), SITE(70599), t106936, uint32_t(5)); }); });
(void)({ const Value t106937 = b_54029; invoke(t106937, NM(291), SITE(70600), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// blend 7489
Value w7662(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54228 = c[0]; Value b_54229 = c[1]; Value f3_54230 = c[2]; 
if (((equal(a2_54228, b_54229) || !truthy(a2_54228)) || !truthy(b_54229))) {
return ({ const Value t107324 = a2_54228; truthy(t107324) ? t107324 : b_54229; });
}
Value p_54231 = ({ const Value t107325[] = {a2_54228}; call(G.parts_195, undefined, t107325, uint32_t(1)); }); Value q2_54232 = ({ const Value t107326[] = {b_54229}; call(G.parts_195, undefined, t107326, uint32_t(1)); });
return (less(f3_54230, Value(0.996), 3) ? b_54229 : ({ const Value t107327[] = {({ const Value t107328 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t107329[] = {Value(function(w7663, "", 1, {p_54231, q2_54232, f3_54230}, 2))}; invoke(t107328, NM(16), SITE(71022), t107329, uint32_t(1)); }); }), ({ const Value t107330[] = {element(p_54231, 3.0), element(q2_54232, 3.0), f3_54230}; call(G.mix2_189, undefined, t107330, uint32_t(3)); })}; call(G.css_193, undefined, t107327, uint32_t(2)); }));
}
// function 7559
Value w7681(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54286 = c.fn->held_()[0]; const Value x_54288 = c.fn->held_()[1]; const Value y_54289 = c.fn->held_()[2]; const Value gap3_54293 = c.fn->held_()[3]; const Value dim15_54292 = c.fn->held_()[4]; const Value w_54290 = c.fn->held_()[5]; const Value col_54291 = c.fn->held_()[6];  const Value t107392 = listOf(c[0]); Value k_54294 = element(t107392, 0.0); Value f3_54295 = element(t107392, 1.0); Value hot3_54296 = element(t107392, 2.0); Value i_54297 = c[1]; 
(void)({ const Value t107393 = p_54286; ({ const Value t107394[] = {k_54294, add(x_54288, Value(0.9)), add(y_54289, Value((num(i_54297) * num(gap3_54293)))), Value(1.6), (truthy(hot3_54296) ? TX(6713) : dim15_54292)}; invoke(t107393, NM(1622), SITE(71073), t107394, uint32_t(5)); }); });
(void)({ const Value t107395[] = {p_54286, add(x_54288, Value(2.4)), Value((num(add(y_54289, Value((num(i_54297) * num(gap3_54293))))) - 0.3)), Value((num(w_54290) - 2.4)), Value(0.6), f3_54295, (truthy(hot3_54296) ? TX(6713) : col_54291)}; call(G.bar_214, undefined, t107395, uint32_t(7)); });
return undefined;
}
// on 7648
Value w7692(const Call& c) { Globals& G = *now_; (void)c;     Value p_54333 = c[0]; Value v_54334 = c[1]; 
(void)f8(p_54333, 0.0, 0.0, 5.0, ({ Value t107468 = get(v_54334, NM(1110), SITE(71128)); (num(t107468) / num(get(v_54334, NM(2775), SITE(71129)))); }), TX(309), TX(6722));
(void)({ const Value t107469 = p_54333; ({ const Value t107470[] = {get(v_54334, NM(1110), SITE(71130)), Value(0.0), Value(0.1), Value(2.2), TX(309)}; invoke(t107469, NM(2664), SITE(71131), t107470, uint32_t(5)); }); });
(void)({ const Value t107471 = p_54333; ({ const Value t107472[] = {get(G.U_21, NM(126), SITE(71132)), Value(0.0), Value(2.7), Value(1.05), TX(6235)}; invoke(t107471, NM(2776), SITE(71133), t107472, uint32_t(5)); }); });
return undefined;
}
// shell 8616
Value w7797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t108663; t108663 = ({ const Value t108665 = ({ const Value t108664 = get(global(NM(421), SITE(72292)), NM(2797), SITE(72293)); if (t108664.none()) goto L108662; get(t108664, NM(2798), SITE(72294)); }); if (t108665.none()) goto L108662; get(t108665, NM(2088), SITE(72295)); }); L108662: t108663; });
}
// nearOf 9542
Value w7884(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55127 = c[0]; 
return Value(({ double t109394 = ({ double t109393 = G.OURS_289; (t109393 - G.HALF_290); }); (t109394 - num(get(q2_55127, NM(203), SITE(72868)))); }));
}
// idOf 10602
Value w7974(const Call& c) { (void)c;     Value name_55720 = c[0]; 
double h4_55721 = 7.0;
for (Walk t110558(Value(toStr(name_55720))); t110558.next();) { Value c2_55722 = t110558.now();
(void)(h4_55721 = Jmod(num(({ double t110561 = (h4_55721 * 31.0); add(Value(t110561), ({ const Value t110559 = c2_55722; ({ const Value t110560[] = {Value(0.0)}; invoke(t110559, NM(513), SITE(73736), t110560, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_55721);
}
// function 11208
Value w8052(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56013 = c.fn->held_()[0];  Value s2_56031 = c[0]; 
return ({ const Value t111052[] = {K2_56013, listed({Value(87.0), Value(99.0), Value((num(s2_56031) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_56031) * 56.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111052, uint32_t(5)); });
}
// function 11281
Value w8061(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56049 = c[0]; 
(void)({ const Value t111127[] = {K2_56044, Value((-66.0)), Value(30.0), Value((num(s2_56049) * 66.0)), Value(9.0), TX(6925)}; call(G.roll_435, undefined, t111127, uint32_t(6)); });
(void)({ const Value t111128[] = {K2_56044, listed({Value(40.0), Value(48.0), Value((num(s2_56049) * 40.0))}), listed({Value(70.0), Value(74.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111128, uint32_t(5)); });
return undefined;
}
// I 11316
Value w8065(const Call& c) { (void)c;     Value a2_56057 = c[0]; Value b_56058 = c[1]; Value t_56059 = c[2]; 
return add(a2_56057, Value(((num(b_56058) - num(a2_56057)) * num(t_56059))));
}
// lid 13159
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56441 = c[0]; 
(void)({ const Value t113075 = P15_56441; ({ const Value t113076[] = {({ const Value t113077[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113077, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113075, NM(116), SITE(74469), t113076, uint32_t(3)); }); });
return undefined;
}
// back 13578
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56515 = c[0]; 
(void)({ const Value t113458 = P15_56515; ({ const Value t113459[] = {({ const Value t113460[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_445, undefined, t113460, uint32_t(5)); }), Value(3.0), TX(119), Value(0.9)}; invoke(t113458, NM(117), SITE(74567), t113459, uint32_t(4)); }); });
(void)f117(P15_56515, 119.0, 128.0, 386.0, made(SHAPE(1419), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t113461(listed({Value(368.0)})); t113461.next();) { Value y_56516 = t113461.now();
(void)({ const Value t113462 = P15_56515; ({ const Value t113463[] = {({ const Value t113464[] = {Value(30.0), y_56516, Value(90.0), add(y_56516, Value(8.0)), Value(1.5)}; call(G.bx3_445, undefined, t113464, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t113462, NM(129), SITE(74568), t113463, uint32_t(3)); }); });
}
(void)f118(P15_56515, 118.0, undefined);
(void)({ const Value t113465[] = {P15_56515, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_523, undefined, t113465, uint32_t(4)); });
(void)({ const Value t113466[] = {P15_56515, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_522, undefined, t113466, uint32_t(4)); });
(void)({ const Value t113467[] = {P15_56515, Value(120.0), Value(392.6)}; call(G.tops_524, undefined, t113467, uint32_t(3)); });
return undefined;
}
// mirrorglass 15002
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56811 = c[0]; Value x_56812 = c[1]; Value y_56813 = c[2]; 
return ({ const Value t114942 = P15_56811; ({ const Value t114943[] = {({ const Value t114944[] = {x_56812, y_56813, Value(5.0), Value(3.2)}; call(G.ov3_446, undefined, t114944, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t114942, NM(129), SITE(75055), t114943, uint32_t(2)); }); });
}
// face 16061
Value w8427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57000 = c[0]; 
(void)({ const Value t116198 = P15_57000; ({ const Value t116199[] = {({ const Value t116200[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116200, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116198, NM(116), SITE(75496), t116199, uint32_t(3)); }); });
return undefined;
}
// race 27467
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58621 = c[0]; Value kind3_58622 = c[1]; Value x_58623 = c[2]; Value y_58624 = c[3]; Value r4_58625 = c[4]; 
Value l_58626 = get(get(P15_58621, NM(171), SITE(79054)), NM(66), SITE(79055)); bool on14_58627 = (equal(l_58626, TX(8179)) || less((equal(kind3_58622, TX(117)) ? ({ Value t125931; t125931 = ({ const Value t125932 = l_58626; if (t125932.none()) goto L125930; get(t125932, NM(433), SITE(79056)); }); L125930: t125931; }) : Value(({ Value t125941 = ({ const Value t125936 = ({ Value t125934; t125934 = ({ const Value t125935 = l_58626; if (t125935.none()) goto L125933; get(t125935, NM(394), SITE(79057)); }); L125933: t125934; }); truthy(t125936) ? t125936 : Value(0.0); }); Jmax(num(t125941), num(({ const Value t125940 = ({ Value t125938; t125938 = ({ const Value t125939 = l_58626; if (t125939.none()) goto L125937; get(t125939, NM(392), SITE(79058)); }); L125937: t125938; }); truthy(t125940) ? t125940 : Value(0.0); }))); }))), Value(0.0), 1));
if (!on14_58627) {
{
if (truthy(get(get(P15_58621, NM(171), SITE(79059)), NM(742), SITE(79060)))) {
(void)({ const Value t125942 = get(get(P15_58621, NM(171), SITE(79061)), NM(742), SITE(79062)); ({ const Value t125943[] = {made(SHAPE(1461), {kind3_58622, listed({x_58623, Value((num(y_58624) - num(r4_58625))), add(x_58623, r4_58625), add(y_58624, r4_58625)})})}; invoke(t125942, NM(2), SITE(79063), t125943, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t125944 = P15_58621; ({ const Value t125945[] = {({ const Value t125946[] = {x_58623, y_58624, add(r4_58625, Value(0.7))}; call(G.ov4_741, undefined, t125946, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t125944, NM(116), SITE(79064), t125945, uint32_t(2)); }); });
(void)({ const Value t125947 = P15_58621; ({ const Value t125948[] = {kind3_58622, glue({TX(89), x_58623, TX(1), Value((num(y_58624) - num(r4_58625))), TX(6898), r4_58625, TX(1), r4_58625, TX(8175), x_58623, TX(1), add(y_58624, r4_58625), TX(91)}), element(G.LENS_787, kind3_58622)}; invoke(t125947, NM(133), SITE(79065), t125948, uint32_t(3)); }); });
return undefined;
}
// front 27873
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58680 = c[0]; 
(void)({ const Value t126138[] = {P15_58680, glue({TX(8927)})}; call(G.draw_786, undefined, t126138, uint32_t(2)); });
{ double y_58681 = 38.0;
for (; (y_58681 < 62.0); (void)(y_58681 = (y_58681 + 2.0))) {
(void)({ const Value t126140 = P15_58680; ({ const Value t126141[] = {glue({TX(8928), Value(y_58681), TX(8929)}), Value(0.55), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t126140, NM(117), SITE(79140), t126141, uint32_t(4)); }); });
} }
(void)({ const Value t126142[] = {P15_58680, glue({TX(8930)})}; call(G.draw_786, undefined, t126142, uint32_t(2)); });
(void)({ const Value t126143[] = {P15_58680, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126143, uint32_t(3)); });
(void)({ const Value t126144[] = {P15_58680, Value(7.1), Value(30.0), Value(15.5)}; call(G.disc_791, undefined, t126144, uint32_t(4)); });
(void)({ const Value t126145[] = {P15_58680, glue({TX(8931)})}; call(G.draw_786, undefined, t126145, uint32_t(2)); });
(void)({ const Value t126146 = P15_58680; ({ const Value t126147[] = {({ const Value t126148[] = {TX(8932)}; call(G.half_737, undefined, t126148, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126146, NM(117), SITE(79141), t126147, uint32_t(4)); }); });
(void)({ const Value t126149 = P15_58680; ({ const Value t126150[] = {({ const Value t126151[] = {TX(8933)}; call(G.run2_740, undefined, t126151, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t126149, NM(128), SITE(79142), t126150, uint32_t(4)); }); });
return undefined;
}
// dark 31519
Value w8992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59584 = c[0]; Value list5_59585 = c[1]; 
for (Walk t132074(list5_59585); t132074.next();) { const Value t132075 = listOf(t132074.now()); Value x_59586 = element(t132075, 1.0); Value y_59587 = element(t132075, 2.0); Value w_59588 = element(t132075, 3.0); Value h4_59589 = element(t132075, 4.0); Value c2_59590 = element(t132075, 5.0);
{
Value d_59591 = ({ const Value t132076[] = {x_59586, y_59587, w_59588, h4_59589}; call(G.form_867, undefined, t132076, uint32_t(4)); });
(void)({ const Value t132077 = P15_59584; ({ const Value t132078[] = {d_59591, element(G.GLASS2_865, c2_59590)}; invoke(t132077, NM(116), SITE(81449), t132078, uint32_t(2)); }); });
(void)({ const Value t132079 = P15_59584; ({ const Value t132080[] = {d_59591, Value((num(y_59587) - (num(h4_59589) / 2.0))), add(y_59587, Value((num(h4_59589) / 2.0))), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t132079, NM(127), SITE(81450), t132080, uint32_t(4)); }); });
(void)({ const Value t132081 = P15_59584; ({ const Value t132082[] = {d_59591, Value(0.16), TX(70), Value(0.9)}; invoke(t132081, NM(117), SITE(81451), t132082, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 31741
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59677 = c[0]; 
Value T6_59678 = TX(10182);
(void)({ const Value t132363 = P15_59677; ({ const Value t132364[] = {T6_59678, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t132363, NM(116), SITE(81564), t132364, uint32_t(2)); }); });
(void)({ const Value t132365 = P15_59677; ({ const Value t132366[] = {TX(10183), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t132365, NM(127), SITE(81565), t132366, uint32_t(4)); }); });
Value A3_59679 = TX(10184);
(void)({ const Value t132367[] = {P15_59677, A3_59679, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood_871, undefined, t132367, uint32_t(6)); });
(void)({ const Value t132368 = P15_59677; ({ const Value t132369[] = {A3_59679, Value(0.5), TX(152), Value(0.85)}; invoke(t132368, NM(117), SITE(81566), t132369, uint32_t(4)); }); });
for (Walk t132370(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t132370.next();) { const Value t132371 = listOf(t132370.now()); Value x_59682 = element(t132371, 0.0); Value y_59683 = element(t132371, 1.0);
{
(void)({ const Value t132372 = P15_59677; ({ const Value t132373[] = {({ const Value t132374[] = {x_59682, y_59683, Value(0.5)}; call(G.ell_805, undefined, t132374, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t132372, NM(116), SITE(81567), t132373, uint32_t(2)); }); });
(void)({ const Value t132375 = P15_59677; ({ const Value t132376[] = {({ const Value t132377[] = {x_59682, y_59683, Value(0.5)}; call(G.ell_805, undefined, t132377, uint32_t(3)); }), Value(0.15), TX(152), Value(0.7)}; invoke(t132375, NM(117), SITE(81568), t132376, uint32_t(4)); }); });
}
}
for (Walk t132378(listed({Value((-42.0)), Value((-37.2))})); t132378.next();) { Value x_59684 = t132378.now();
{
(void)({ const Value t132379[] = {P15_59677, x_59684, Value((-26.0))}; call(G.rocker_872, undefined, t132379, uint32_t(3)); });
}
}
(void)({ const Value t132380 = P15_59677; ({ const Value t132381[] = {({ const Value t132382[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132382, uint32_t(5)); }), TX(70)}; invoke(t132380, NM(116), SITE(81569), t132381, uint32_t(2)); }); });
(void)({ const Value t132383 = P15_59677; ({ const Value t132384[] = {({ const Value t132385[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box5_806, undefined, t132385, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t132383, NM(116), SITE(81570), t132384, uint32_t(2)); }); });
(void)({ const Value t132386 = P15_59677; ({ const Value t132387[] = {({ const Value t132388[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132388, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132386, NM(117), SITE(81571), t132387, uint32_t(4)); }); });
(void)({ const Value t132389[] = {P15_59677, Value((-37.2)), Value((-32.6))}; call(G.rocker_872, undefined, t132389, uint32_t(3)); });
(void)({ const Value t132390[] = {P15_59677, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132390, uint32_t(5)); });
(void)({ const Value t132391[] = {P15_59677, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132391, uint32_t(5)); });
Value B14_59680 = TX(10185); Value G22_59681 = TX(10186);
(void)({ const Value t132392[] = {P15_59677, B14_59680, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood_871, undefined, t132392, uint32_t(6)); });
(void)({ const Value t132393[] = {P15_59677, G22_59681, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood_871, undefined, t132393, uint32_t(6)); });
(void)({ const Value t132394 = P15_59677; ({ const Value t132395[] = {G22_59681, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t132394, NM(127), SITE(81572), t132395, uint32_t(4)); }); });
(void)({ const Value t132396 = P15_59677; ({ const Value t132397[] = {TX(10187), Value(0.5), TX(152), Value(0.8)}; invoke(t132396, NM(117), SITE(81573), t132397, uint32_t(4)); }); });
(void)({ const Value t132398 = P15_59677; ({ const Value t132399[] = {({ const Value t132400[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132400, uint32_t(5)); }), TX(70)}; invoke(t132398, NM(116), SITE(81574), t132399, uint32_t(2)); }); });
(void)({ const Value t132401 = P15_59677; ({ const Value t132402[] = {({ const Value t132403[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132403, uint32_t(5)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132401, NM(117), SITE(81575), t132402, uint32_t(4)); }); });
(void)({ const Value t132404 = P15_59677; ({ const Value t132405[] = {({ const Value t132406[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box5_806, undefined, t132406, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t132404, NM(116), SITE(81576), t132405, uint32_t(2)); }); });
(void)({ const Value t132407 = P15_59677; ({ const Value t132408[] = {TX(10188), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t132407, NM(117), SITE(81577), t132408, uint32_t(4)); }); });
{ double i_59685 = 0.0;
for (; (i_59685 < 5.0); (i_59685 = (i_59685 + 1.0))) {
(void)({ const Value t132410 = P15_59677; ({ const Value t132411[] = {({ const Value t132412[] = {Value((30.8 + (i_59685 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box5_806, undefined, t132412, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t132410, NM(116), SITE(81578), t132411, uint32_t(2)); }); });
} }
for (Walk t132413(listed({Value(27.8), Value(41.4)})); t132413.next();) { Value x_59686 = t132413.now();
{
(void)({ const Value t132414 = P15_59677; ({ const Value t132415[] = {({ const Value t132416[] = {x_59686, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132416, uint32_t(5)); }), TX(152)}; invoke(t132414, NM(116), SITE(81579), t132415, uint32_t(2)); }); });
(void)({ const Value t132417 = P15_59677; ({ const Value t132418[] = {glue({TX(89), x_59686, TX(10189)}), Value(0.3), TX(70), Value(0.7)}; invoke(t132417, NM(117), SITE(81580), t132418, uint32_t(4)); }); });
}
}
(void)({ const Value t132419 = P15_59677; ({ const Value t132420[] = {TX(10190), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t132419, NM(116), SITE(81581), t132420, uint32_t(2)); }); });
(void)({ const Value t132421 = P15_59677; ({ const Value t132422[] = {TX(10191), Value(0.4), TX(70), Value(0.8)}; invoke(t132421, NM(117), SITE(81582), t132422, uint32_t(4)); }); });
(void)({ const Value t132423[] = {P15_59677, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132423, uint32_t(7)); });
(void)({ const Value t132424[] = {P15_59677, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132424, uint32_t(7)); });
(void)({ const Value t132425 = P15_59677; ({ const Value t132426[] = {TX(10192), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t132425, NM(116), SITE(81583), t132426, uint32_t(2)); }); });
(void)({ const Value t132427 = P15_59677; ({ const Value t132428[] = {TX(10193), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t132427, NM(127), SITE(81584), t132428, uint32_t(4)); }); });
(void)({ const Value t132429 = P15_59677; ({ const Value t132430[] = {TX(10194), Value(0.4), TX(70), Value(0.8)}; invoke(t132429, NM(117), SITE(81585), t132430, uint32_t(4)); }); });
(void)({ const Value t132431 = P15_59677; ({ const Value t132432[] = {({ const Value t132433[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_805, undefined, t132433, uint32_t(3)); }), TX(152)}; invoke(t132431, NM(116), SITE(81586), t132432, uint32_t(2)); }); });
(void)({ const Value t132434 = P15_59677; ({ const Value t132435[] = {({ const Value t132436[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_805, undefined, t132436, uint32_t(3)); }), TX(70)}; invoke(t132434, NM(116), SITE(81587), t132435, uint32_t(2)); }); });
(void)({ const Value t132437 = P15_59677; ({ const Value t132438[] = {TX(10195), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t132437, NM(127), SITE(81588), t132438, uint32_t(4)); }); });
(void)({ const Value t132439 = P15_59677; ({ const Value t132440[] = {({ const Value t132441[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_805, undefined, t132441, uint32_t(3)); }), TX(70)}; invoke(t132439, NM(116), SITE(81589), t132440, uint32_t(2)); }); });
(void)({ const Value t132442 = P15_59677; ({ const Value t132443[] = {({ const Value t132444[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_805, undefined, t132444, uint32_t(3)); }), TX(152)}; invoke(t132442, NM(116), SITE(81590), t132443, uint32_t(2)); }); });
(void)({ const Value t132445 = P15_59677; ({ const Value t132446[] = {TX(10196), Value(0.3), TX(70), Value(0.9)}; invoke(t132445, NM(117), SITE(81591), t132446, uint32_t(4)); }); });
(void)({ const Value t132447[] = {P15_59677, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror_811, undefined, t132447, uint32_t(5)); });
return undefined;
}
// rear 33385
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60119 = c[0]; 
(void)({ const Value t135243 = P15_60119; ({ const Value t135244[] = {({ const Value t135245[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135245, uint32_t(4)); }), TX(70)}; invoke(t135243, NM(116), SITE(82679), t135244, uint32_t(2)); }); });
(void)({ const Value t135246 = P15_60119; ({ const Value t135247[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135246, NM(150), SITE(82680), t135247, uint32_t(3)); }); });
(void)({ const Value t135248 = P15_60119; ({ const Value t135249[] = {({ const Value t135250[] = {TX(10739)}; call(G.half_737, undefined, t135250, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t135248, NM(127), SITE(82681), t135249, uint32_t(4)); }); });
(void)({ const Value t135251 = P15_60119; ({ const Value t135252[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t135251, NM(153), SITE(82682), t135252, uint32_t(5)); }); });
(void)({ const Value t135253[] = {P15_60119, ({ const Value t135254[] = {G.E47r_892}; call(G.half_737, undefined, t135254, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135253, uint32_t(6)); });
{
Value q2_60120 = ({ const Value t135255[] = {TX(10740)}; call(G.half_737, undefined, t135255, uint32_t(1)); });
(void)({ const Value t135256 = P15_60119; ({ const Value t135257[] = {q2_60120, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135256, NM(116), SITE(82683), t135257, uint32_t(2)); }); });
(void)({ const Value t135258 = P15_60119; ({ const Value t135259[] = {q2_60120, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t135258, NM(127), SITE(82684), t135259, uint32_t(4)); }); });
}
(void)({ const Value t135260 = P15_60119; ({ const Value t135261[] = {({ const Value t135262[] = {TX(10741)}; call(G.half_737, undefined, t135262, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135260, NM(127), SITE(82685), t135261, uint32_t(4)); }); });
(void)({ const Value t135263 = P15_60119; ({ const Value t135264[] = {({ const Value t135265[] = {TX(10742)}; call(G.half_737, undefined, t135265, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t135263, NM(116), SITE(82686), t135264, uint32_t(2)); }); });
(void)({ const Value t135266 = P15_60119; ({ const Value t135267[] = {({ const Value t135268[] = {TX(10743)}; call(G.half_737, undefined, t135268, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135266, NM(127), SITE(82687), t135267, uint32_t(4)); }); });
(void)({ const Value t135269 = P15_60119; ({ const Value t135270[] = {({ const Value t135271[] = {TX(10744)}; call(G.shut_739, undefined, t135271, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t135269, NM(135), SITE(82688), t135270, uint32_t(4)); }); });
(void)({ const Value t135272 = P15_60119; ({ const Value t135273[] = {({ const Value t135274[] = {TX(10745)}; call(G.run2_740, undefined, t135274, uint32_t(1)); }), Value(0.7), TX(116), Value(0.85)}; invoke(t135272, NM(128), SITE(82689), t135273, uint32_t(4)); }); });
(void)({ const Value t135275 = P15_60119; ({ const Value t135276[] = {({ const Value t135277[] = {TX(10746)}; call(G.half_737, undefined, t135277, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t135275, NM(127), SITE(82690), t135276, uint32_t(4)); }); });
for (Walk t135278(listed({Value(89.2), Value(90.6)})); t135278.next();) { Value y_60121 = t135278.now();
(void)({ const Value t135279 = P15_60119; ({ const Value t135280[] = {({ const Value t135281[] = {glue({TX(8481), add(y_60121, Value(0.3)), TX(10747), y_60121, TX(10748), Value((num(y_60121) - 0.3))})}; call(G.arch_738, undefined, t135281, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t135279, NM(117), SITE(82691), t135280, uint32_t(4)); }); });
}
(void)({ const Value t135282 = P15_60119; ({ const Value t135283[] = {({ const Value t135284[] = {TX(10749)}; call(G.half_737, undefined, t135284, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135282, NM(127), SITE(82692), t135283, uint32_t(4)); }); });
(void)({ const Value t135285 = P15_60119; ({ const Value t135286[] = {({ const Value t135287[] = {TX(10750)}; call(G.run2_740, undefined, t135287, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135285, NM(117), SITE(82693), t135286, uint32_t(4)); }); });
(void)({ const Value t135288 = P15_60119; ({ const Value t135289[] = {({ const Value t135290[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box4_742, undefined, t135290, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135288, NM(129), SITE(82694), t135289, uint32_t(3)); }); });
(void)({ const Value t135291 = P15_60119; ({ const Value t135292[] = {TX(143), ({ const Value t135293[] = {TX(10751)}; call(G.shut_739, undefined, t135293, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t135291, NM(133), SITE(82695), t135292, uint32_t(3)); }); });
(void)({ const Value t135294 = P15_60119; ({ const Value t135295[] = {TX(60), ({ const Value t135296[] = {TX(10752)}; call(G.shut_739, undefined, t135296, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t135294, NM(133), SITE(82696), t135295, uint32_t(3)); }); });
(void)({ const Value t135297 = P15_60119; ({ const Value t135298[] = {TX(144), ({ const Value t135299[] = {TX(10753)}; call(G.shut_739, undefined, t135299, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t135297, NM(133), SITE(82697), t135298, uint32_t(3)); }); });
(void)({ const Value t135300[] = {P15_60119, ({ const Value t135301[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box4_742, undefined, t135301, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_891, undefined, t135300, uint32_t(4)); });
for (Walk t135302(listed({Value(61.6), Value(64.6)})); t135302.next();) { Value y_60122 = t135302.now();
(void)({ const Value t135303 = P15_60119; ({ const Value t135304[] = {glue({TX(7501), y_60122, TX(10754)}), Value(0.25), TX(70), Value(0.35)}; invoke(t135303, NM(128), SITE(82698), t135304, uint32_t(4)); }); });
}
(void)({ const Value t135305 = P15_60119; ({ const Value t135306[] = {({ const Value t135307[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov4_741, undefined, t135307, uint32_t(3)); }), TX(116), Value(0.9)}; invoke(t135305, NM(116), SITE(82699), t135306, uint32_t(3)); }); });
(void)({ const Value t135308 = P15_60119; ({ const Value t135309[] = {({ const Value t135310[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov4_741, undefined, t135310, uint32_t(3)); }), TX(70)}; invoke(t135308, NM(116), SITE(82700), t135309, uint32_t(2)); }); });
(void)({ const Value t135311 = P15_60119; ({ const Value t135312[] = {({ const Value t135313[] = {TX(10755)}; call(G.half_737, undefined, t135313, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135311, NM(127), SITE(82701), t135312, uint32_t(4)); }); });
(void)({ const Value t135314 = P15_60119; ({ const Value t135315[] = {({ const Value t135316[] = {TX(10756)}; call(G.half_737, undefined, t135316, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135314, NM(127), SITE(82702), t135315, uint32_t(4)); }); });
(void)({ const Value t135317 = P15_60119; ({ const Value t135318[] = {({ const Value t135319[] = {TX(10755)}; call(G.half_737, undefined, t135319, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t135317, NM(117), SITE(82703), t135318, uint32_t(4)); }); });
(void)({ const Value t135320 = P15_60119; ({ const Value t135321[] = {({ const Value t135322[] = {TX(10757)}; call(G.half_737, undefined, t135322, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135320, NM(116), SITE(82704), t135321, uint32_t(3)); }); });
(void)({ const Value t135323 = P15_60119; ({ const Value t135324[] = {({ const Value t135325[] = {TX(10758)}; call(G.half_737, undefined, t135325, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135323, NM(127), SITE(82705), t135324, uint32_t(4)); }); });
(void)({ const Value t135326 = P15_60119; ({ const Value t135327[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t135326, NM(136), SITE(82706), t135327, uint32_t(4)); }); });
(void)({ const Value t135328 = P15_60119; ({ const Value t135329[] = {({ const Value t135330[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov4_741, undefined, t135330, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t135328, NM(129), SITE(82707), t135329, uint32_t(3)); }); });
(void)({ const Value t135331 = P15_60119; ({ const Value t135332[] = {({ const Value t135333[] = {TX(10759)}; call(G.arch_738, undefined, t135333, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135331, NM(117), SITE(82708), t135332, uint32_t(4)); }); });
(void)({ const Value t135334 = P15_60119; ({ const Value t135335[] = {({ const Value t135336[] = {TX(10760)}; call(G.run2_740, undefined, t135336, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135334, NM(128), SITE(82709), t135335, uint32_t(4)); }); });
return undefined;
}
// front 33760
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60173 = c[0]; 
(void)({ const Value t136029 = P15_60173; ({ const Value t136030[] = {({ const Value t136031[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136031, uint32_t(4)); }), TX(70)}; invoke(t136029, NM(116), SITE(82951), t136030, uint32_t(2)); }); });
(void)({ const Value t136032 = P15_60173; ({ const Value t136033[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t136032, NM(150), SITE(82952), t136033, uint32_t(3)); }); });
(void)({ const Value t136034[] = {P15_60173, ({ const Value t136035[] = {G.E48f_903}; call(G.half_737, undefined, t136035, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136034, uint32_t(6)); });
(void)({ const Value t136036[] = {P15_60173, ({ const Value t136037[] = {TX(10892)}; call(G.half_737, undefined, t136037, uint32_t(1)); }), ({ const Value t136038[] = {TX(10893)}; call(G.half_737, undefined, t136038, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane2_746, undefined, t136036, uint32_t(5)); });
(void)({ const Value t136039 = P15_60173; ({ const Value t136040[] = {({ const Value t136041[] = {TX(10894)}; call(G.run2_740, undefined, t136041, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136039, NM(117), SITE(82953), t136040, uint32_t(4)); }); });
(void)({ const Value t136042 = P15_60173; ({ const Value t136043[] = {({ const Value t136044[] = {TX(10895)}; call(G.run2_740, undefined, t136044, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136042, NM(117), SITE(82954), t136043, uint32_t(4)); }); });
(void)({ const Value t136045 = P15_60173; ({ const Value t136046[] = {({ const Value t136047[] = {TX(10896)}; call(G.half_737, undefined, t136047, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.3), TX(113), Value(0.42)}), listed({Value(0.62), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136045, NM(127), SITE(82955), t136046, uint32_t(4)); }); });
(void)({ const Value t136048 = P15_60173; ({ const Value t136049[] = {({ const Value t136050[] = {TX(10897)}; call(G.shut_739, undefined, t136050, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136048, NM(135), SITE(82956), t136049, uint32_t(4)); }); });
(void)({ const Value t136051 = P15_60173; ({ const Value t136052[] = {({ const Value t136053[] = {TX(10898)}; call(G.run2_740, undefined, t136053, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t136051, NM(128), SITE(82957), t136052, uint32_t(4)); }); });
(void)({ const Value t136054 = P15_60173; ({ const Value t136055[] = {({ const Value t136056[] = {TX(10899)}; call(G.arch_738, undefined, t136056, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136054, NM(117), SITE(82958), t136055, uint32_t(4)); }); });
(void)({ const Value t136057 = P15_60173; ({ const Value t136058[] = {({ const Value t136059[] = {TX(10900)}; call(G.arch_738, undefined, t136059, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t136057, NM(117), SITE(82959), t136058, uint32_t(4)); }); });
if (truthy(({ const Value t136060[] = {P15_60173}; call(G.LIT2_752, undefined, t136060, uint32_t(1)); }))) {
{
(void)({ const Value t136061 = P15_60173; ({ const Value t136062[] = {({ const Value t136063[] = {TX(10901)}; call(G.shut_739, undefined, t136063, uint32_t(1)); }), TX(70)}; invoke(t136061, NM(129), SITE(82960), t136062, uint32_t(2)); }); });
(void)({ const Value t136064 = P15_60173; ({ const Value t136065[] = {({ const Value t136066[] = {TX(10902)}; call(G.shut_739, undefined, t136066, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t136064, NM(135), SITE(82961), t136065, uint32_t(4)); }); });
(void)({ const Value t136067 = P15_60173; ({ const Value t136068[] = {TX(117), ({ const Value t136069[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136069, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136067, NM(133), SITE(82962), t136068, uint32_t(3)); }); });
(void)({ const Value t136070 = P15_60173; ({ const Value t136071[] = {({ const Value t136072[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136072, uint32_t(5)); }), Value(0.9), TX(129), Value(0.9)}; invoke(t136070, NM(128), SITE(82963), t136071, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136073 = P15_60173; ({ const Value t136074[] = {({ const Value t136075[] = {TX(10903)}; call(G.run2_740, undefined, t136075, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t136073, NM(128), SITE(82964), t136074, uint32_t(4)); }); });
(void)({ Value t136077; t136077 = ({ const Value t136078 = get(get(P15_60173, NM(171), SITE(82965)), NM(742), SITE(82966)); if (t136078.none()) goto L136076; ({ const Value t136079[] = {made(SHAPE(1461), {TX(117), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t136078, NM(2), SITE(82967), t136079, uint32_t(1)); }); }); L136076: t136077; });
}
}
(void)({ const Value t136080 = P15_60173; ({ const Value t136081[] = {({ const Value t136082[] = {TX(10904)}; call(G.half_737, undefined, t136082, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.6), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136080, NM(127), SITE(82968), t136081, uint32_t(4)); }); });
(void)({ const Value t136083 = P15_60173; ({ const Value t136084[] = {({ const Value t136085[] = {TX(10905)}; call(G.arch_738, undefined, t136085, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t136083, NM(117), SITE(82969), t136084, uint32_t(4)); }); });
(void)({ const Value t136086 = P15_60173; ({ const Value t136087[] = {({ const Value t136088[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t136088, uint32_t(4)); }), TX(70)}; invoke(t136086, NM(129), SITE(82970), t136087, uint32_t(2)); }); });
(void)({ const Value t136089 = P15_60173; ({ const Value t136090[] = {({ const Value t136091[] = {TX(10906)}; call(G.half_737, undefined, t136091, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136089, NM(127), SITE(82971), t136090, uint32_t(4)); }); });
Value u_60174 = ({ const Value t136092[] = {TX(10907)}; call(G.shut_739, undefined, t136092, uint32_t(1)); });
(void)({ const Value t136093 = P15_60173; ({ const Value t136094[] = {u_60174, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t136093, NM(129), SITE(82972), t136094, uint32_t(2)); }); });
(void)({ const Value t136095 = P15_60173; ({ const Value t136096[] = {TX(7016), ({ const Value t136097[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box4_742, undefined, t136097, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t136095, NM(133), SITE(82973), t136096, uint32_t(3)); }); });
(void)({ const Value t136098 = P15_60173; ({ const Value t136099[] = {TX(143), ({ const Value t136100[] = {TX(10908)}; call(G.shut_739, undefined, t136100, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t136098, NM(133), SITE(82974), t136099, uint32_t(3)); }); });
{ double x_60177 = 34.0;
for (; (x_60177 < 65.0); (void)(x_60177 = (x_60177 + 2.2))) {
(void)({ const Value t136102 = P15_60173; ({ const Value t136103[] = {glue({TX(89), Value(x_60177), TX(10909)}), Value(0.2), TX(70), Value(0.4)}; invoke(t136102, NM(128), SITE(82975), t136103, uint32_t(4)); }); });
} }
Value f3_60175 = ({ const Value t136104[] = {TX(10910)}; call(G.shut_739, undefined, t136104, uint32_t(1)); });
(void)({ const Value t136105 = P15_60173; ({ const Value t136106[] = {f3_60175, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136105, NM(129), SITE(82976), t136106, uint32_t(2)); }); });
(void)({ const Value t136107 = P15_60173; ({ const Value t136108[] = {({ const Value t136109[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box4_742, undefined, t136109, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t136107, NM(129), SITE(82977), t136108, uint32_t(2)); }); });
(void)({ const Value t136110 = P15_60173; ({ const Value t136111[] = {({ const Value t136112[] = {TX(10911)}; call(G.shut_739, undefined, t136112, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t136110, NM(129), SITE(82978), t136111, uint32_t(2)); }); });
{ double x_60178 = 50.0;
for (; (x_60178 < 64.0); (void)(x_60178 = (x_60178 + 2.0))) {
(void)({ const Value t136114 = P15_60173; ({ const Value t136115[] = {glue({TX(89), Value(x_60178), TX(10912)}), Value(0.2), TX(129), Value(0.8)}; invoke(t136114, NM(128), SITE(82979), t136115, uint32_t(4)); }); });
} }
(void)({ const Value t136116 = P15_60173; ({ const Value t136117[] = {f3_60175, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136116, NM(135), SITE(82980), t136117, uint32_t(4)); }); });
(void)({ const Value t136118 = P15_60173; ({ const Value t136119[] = {({ const Value t136120[] = {TX(10913)}; call(G.half_737, undefined, t136120, uint32_t(1)); }), TX(70)}; invoke(t136118, NM(116), SITE(82981), t136119, uint32_t(2)); }); });
for (Walk t136121(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t136121.next();) { const Value t136122 = listOf(t136121.now()); Value a2_60179 = element(t136122, 0.0); Value b_60180 = element(t136122, 1.0);
{
(void)({ const Value t136123 = P15_60173; ({ const Value t136124[] = {({ const Value t136125[] = {glue({TX(8481), a2_60179, TX(10914), a2_60179, TX(10915), add(a2_60179, Value(0.8)), TX(10916), Value((num(b_60180) - 0.6)), TX(10917), b_60180, TX(8483), b_60180, TX(253)})}; call(G.half_737, undefined, t136125, uint32_t(1)); }), TX(70)}; invoke(t136123, NM(116), SITE(82982), t136124, uint32_t(2)); }); });
for (Walk t136126(listed({Value(10.0), Value(30.0)})); t136126.next();) { Value x_60181 = t136126.now();
(void)({ const Value t136127 = P15_60173; ({ const Value t136128[] = {({ const Value t136129[] = {x_60181, a2_60179, Value(1.4), Value((num(b_60180) - num(a2_60179)))}; call(G.box4_742, undefined, t136129, uint32_t(4)); }), TX(281)}; invoke(t136127, NM(129), SITE(82983), t136128, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136130 = P15_60173; ({ const Value t136131[] = {({ const Value t136132[] = {TX(10918)}; call(G.half_737, undefined, t136132, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136130, NM(127), SITE(82984), t136131, uint32_t(4)); }); });
(void)({ const Value t136133 = P15_60173; ({ const Value t136134[] = {({ const Value t136135[] = {TX(10919)}; call(G.half_737, undefined, t136135, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136133, NM(116), SITE(82985), t136134, uint32_t(3)); }); });
(void)({ const Value t136136 = P15_60173; ({ const Value t136137[] = {({ const Value t136138[] = {TX(10920)}; call(G.half_737, undefined, t136138, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136136, NM(116), SITE(82986), t136137, uint32_t(3)); }); });
for (Walk t136139(listed({Value(10.0), Value(30.0)})); t136139.next();) { Value x_60182 = t136139.now();
for (Walk t136140(listed({Value(17.4), Value(23.4)})); t136140.next();) { Value y_60183 = t136140.now();
(void)({ const Value t136141 = P15_60173; ({ const Value t136142[] = {({ const Value t136143[] = {x_60182, y_60183, Value(1.5), Value(4.6)}; call(G.box4_742, undefined, t136143, uint32_t(4)); }), TX(281)}; invoke(t136141, NM(129), SITE(82987), t136142, uint32_t(2)); }); });
}
}
Value lip_60176 = ({ const Value t136144[] = {TX(10921)}; call(G.half_737, undefined, t136144, uint32_t(1)); });
(void)({ const Value t136145 = P15_60173; ({ const Value t136146[] = {lip_60176, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136145, NM(116), SITE(82988), t136146, uint32_t(2)); }); });
(void)({ const Value t136147 = P15_60173; ({ const Value t136148[] = {lip_60176, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t136147, NM(127), SITE(82989), t136148, uint32_t(4)); }); });
(void)({ const Value t136149 = P15_60173; ({ const Value t136150[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t136149, NM(136), SITE(82990), t136150, uint32_t(4)); }); });
(void)({ const Value t136151 = P15_60173; ({ const Value t136152[] = {({ const Value t136153[] = {TX(10922)}; call(G.run2_740, undefined, t136153, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136151, NM(128), SITE(82991), t136152, uint32_t(4)); }); });
return undefined;
}
// door 36307
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61293 = c[0]; 
(void)({ const Value t140459 = D11_61293; ({ const Value t140460[] = {TX(11394), Value(0.45), TX(70), Value(0.6)}; invoke(t140459, NM(117), SITE(84496), t140460, uint32_t(4)); }); });
(void)({ const Value t140461 = D11_61293; ({ const Value t140462[] = {({ const Value t140463 = D11_61293; ({ const Value t140464[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140463, NM(15), SITE(84497), t140464, uint32_t(3)); }); }), TX(70)}; invoke(t140461, NM(116), SITE(84498), t140462, uint32_t(2)); }); });
(void)({ const Value t140465 = D11_61293; ({ const Value t140466[] = {({ const Value t140467 = D11_61293; ({ const Value t140468[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t140467, NM(15), SITE(84499), t140468, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t140465, NM(48), SITE(84500), t140466, uint32_t(4)); }); });
(void)({ const Value t140469[] = {D11_61293, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_957, undefined, t140469, uint32_t(4)); });
Value I2_61294 = TX(11415);
(void)({ const Value t140470 = D11_61293; ({ const Value t140471[] = {I2_61294, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t140470, NM(116), SITE(84501), t140471, uint32_t(2)); }); });
(void)({ const Value t140472 = D11_61293; ({ const Value t140473[] = {I2_61294, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140472, NM(127), SITE(84502), t140473, uint32_t(2)); }); });
(void)({ const Value t140474 = D11_61293; ({ const Value t140475[] = {I2_61294, Value(0.4), TX(70), Value(0.7)}; invoke(t140474, NM(48), SITE(84503), t140475, uint32_t(4)); }); });
(void)({ const Value t140476 = D11_61293; ({ const Value t140477[] = {TX(11416), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t140476, NM(116), SITE(84504), t140477, uint32_t(4)); }); });
(void)({ const Value t140478 = D11_61293; ({ const Value t140479[] = {TX(11417), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t140478, NM(117), SITE(84505), t140479, uint32_t(5)); }); });
(void)({ const Value t140480 = D11_61293; ({ const Value t140481[] = {({ const Value t140482 = D11_61293; ({ const Value t140483[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t140482, NM(476), SITE(84506), t140483, uint32_t(5)); }); }), TX(70), Value(0.85), Value(5.4)}; invoke(t140480, NM(116), SITE(84507), t140481, uint32_t(4)); }); });
(void)({ const Value t140484[] = {D11_61293, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_956, undefined, t140484, uint32_t(5)); });
return undefined;
}
// door 37097
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61456 = c[0]; 
Value I2_61457 = TX(11557);
(void)({ const Value t141472 = D11_61456; ({ const Value t141473[] = {I2_61457, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t141472, NM(116), SITE(84975), t141473, uint32_t(2)); }); });
(void)({ const Value t141474 = D11_61456; ({ const Value t141475[] = {I2_61457, Value(0.4), TX(70), Value(0.7)}; invoke(t141474, NM(48), SITE(84976), t141475, uint32_t(4)); }); });
(void)({ const Value t141476 = D11_61456; ({ const Value t141477[] = {({ const Value t141478 = D11_61456; ({ const Value t141479[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t141478, NM(476), SITE(84977), t141479, uint32_t(5)); }); }), TX(70)}; invoke(t141476, NM(116), SITE(84978), t141477, uint32_t(2)); }); });
(void)({ const Value t141480 = D11_61456; ({ const Value t141481[] = {({ const Value t141482 = D11_61456; ({ const Value t141483[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t141482, NM(476), SITE(84979), t141483, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141480, NM(116), SITE(84980), t141481, uint32_t(4)); }); });
(void)({ const Value t141484 = D11_61456; ({ const Value t141485[] = {TX(11558), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141484, NM(116), SITE(84981), t141485, uint32_t(4)); }); });
(void)({ const Value t141486 = D11_61456; ({ const Value t141487[] = {TX(11559), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t141486, NM(117), SITE(84982), t141487, uint32_t(5)); }); });
(void)({ const Value t141488 = D11_61456; ({ const Value t141489[] = {TX(11560), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t141488, NM(116), SITE(84983), t141489, uint32_t(4)); }); });
(void)({ const Value t141490 = D11_61456; ({ const Value t141491[] = {TX(11560), Value(0.4), TX(70), Value(0.8)}; invoke(t141490, NM(48), SITE(84984), t141491, uint32_t(4)); }); });
(void)({ const Value t141492[] = {D11_61456, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_968, undefined, t141492, uint32_t(4)); });
return undefined;
}
// lie 38659
Value w9467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_61922 = c[0]; Value X_61923 = c[1]; 
const Value t142450 = get(self, NM(81), SITE(85600)); needObject(t142450); Value X0_61924 = get(t142450, NM(498), SITE(85601)); Value dX_61925 = get(t142450, NM(1414), SITE(85602)); Value M7_61926 = get(t142450, NM(1416), SITE(85603)); double u_61927 = ((num(X_61923) - num(X0_61924)) / num(dX_61925));
if ((u_61927 <= 0.0)) {
return element(A3_61922, 0.0);
}
if (less(Value(u_61927), M7_61926, 3)) {
return element(A3_61922, M7_61926);
}
double i_61928 = double(i32(u_61927) | i32(0.0));
return ({ Value t142452 = element(A3_61922, i_61928); add(t142452, Value((({ Value t142451 = element(A3_61922, (i_61928 + 1.0)); (num(t142451) - num(element(A3_61922, i_61928))); }) * (u_61927 - i_61928)))); });
}
// westerlight 40744
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62648 = c[0]; Value i_62649 = c[1]; Value T6_62650 = c[2]; 
const Value t143879 = K2_62648; needObject(t143879); Value c2_62651 = get(t143879, NM(186), SITE(86679)); Value L5_62652 = get(t143879, NM(207), SITE(86680)); Value m3_62653 = get(T6_62650, NM(302), SITE(86681)); Value y_62654 = ({ const Value t143880 = K2_62648; ({ const Value t143881[] = {Value(5.5), get(i_62649, NM(493), SITE(86682))}; invoke(t143880, NM(593), SITE(86683), t143881, uint32_t(2)); }); }); Value P15_62655 = ({ const Value t143882[] = {K2_62648, get(T6_62650, NM(477), SITE(86684)), y_62654, m3_62653, get(T6_62650, NM(49), SITE(86685))}; call(G.pen_1193, undefined, t143882, uint32_t(5)); });
(void)({ const double t143883 = 0.8; set(get(K2_62648, NM(186), SITE(86686)), NM(290), Value(t143883), SITE(86687)); t143883; });
(void)({ const Value t143884 = P15_62655; ({ const Value t143885[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T6_62650, NM(1405), SITE(86688))}; invoke(t143884, NM(562), SITE(86689), t143885, uint32_t(2)); }); });
for (Walk t143886(listed({Value((-29.0)), Value(17.0)})); t143886.next();) { Value a2_62658 = t143886.now();
{
(void)({ const Value t143887 = P15_62655; ({ const Value t143888[] = {a2_62658, Value(0.0), Value(12.0), Value(4.0), ({ const Value t143889 = T6_62650; ({ const Value t143890[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t143889, NM(559), SITE(86690), t143890, uint32_t(1)); }); })}; invoke(t143887, NM(476), SITE(86691), t143888, uint32_t(5)); }); });
(void)({ const Value t143891 = P15_62655; ({ const Value t143892[] = {listed({listed({Value((num(a2_62658) - 0.6)), Value(4.0)}), listed({add(a2_62658, Value(2.6)), Value(8.4)}), listed({add(a2_62658, Value(9.4)), Value(8.4)}), listed({add(a2_62658, Value(12.6)), Value(4.0)})}), ({ const Value t143893 = T6_62650; ({ const Value t143894[] = {(less(get(K2_62648, NM(613), SITE(86692)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t143893, NM(559), SITE(86693), t143894, uint32_t(1)); }); })}; invoke(t143891, NM(562), SITE(86694), t143892, uint32_t(2)); }); });
}
}
double H7_62656 = 34.0;
{ double e_62660 = 0.0;
for (; (e_62660 < 7.0); (e_62660 = (e_62660 + 1.0))) {
{
double b_62661 = ((e_62660 * H7_62656) / 7.0); double q2_62662 = (((e_62660 + 1.0) * H7_62656) / 7.0);
(void)({ const Value t143896 = P15_62655; ({ const Value t143897[] = {listed({listed({Value((-num(f9600(b_62661, H7_62656)))), Value(b_62661)}), listed({Value((-num(f9600(q2_62662, H7_62656)))), Value(q2_62662)}), listed({f9600(q2_62662, H7_62656), Value(q2_62662)}), listed({f9600(b_62661, H7_62656), Value(b_62661)})}), ({ const Value t143898 = T6_62650; ({ const Value t143899[] = {(truthy(double(i32(e_62660) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t143898, NM(559), SITE(86695), t143899, uint32_t(1)); }); }), Value(false)}; invoke(t143896, NM(562), SITE(86696), t143897, uint32_t(3)); }); });
}
} }
(void)({ const Value t143900 = P15_62655; ({ const Value t143901[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H7_62656)}), listed({Value(2.5), Value(H7_62656)}), listed({Value(4.2), Value(0.0)})})}), get(T6_62650, NM(49), SITE(86697)), Value(0.8)}; invoke(t143900, NM(210), SITE(86698), t143901, uint32_t(3)); }); });
(void)({ const Value t143902 = P15_62655; ({ const Value t143903[] = {Value((-3.4)), Value(H7_62656), Value(6.8), Value(0.8), ({ const Value t143904 = T6_62650; ({ const Value t143905[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143904, NM(559), SITE(86699), t143905, uint32_t(1)); }); })}; invoke(t143902, NM(476), SITE(86700), t143903, uint32_t(5)); }); });
(void)({ const Value t143906 = P15_62655; ({ const Value t143907[] = {Value((-1.8)), Value((H7_62656 + 0.8)), Value(3.6), Value(3.2), ({ const Value t143908 = K2_62648; ({ const Value t143909[] = {({ const Value t143910 = K2_62648; ({ const Value t143911[] = {({ const Value t143912 = L5_62652; ({ const Value t143913[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t143912, NM(193), SITE(86701), t143913, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t143914 = L5_62652; ({ const Value t143915[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t143914, NM(220), SITE(86702), t143915, uint32_t(4)); }); })}; invoke(t143910, NM(556), SITE(86703), t143911, uint32_t(3)); }); })}; invoke(t143908, NM(555), SITE(86704), t143909, uint32_t(1)); }); })}; invoke(t143906, NM(476), SITE(86705), t143907, uint32_t(5)); }); });
(void)({ const Value t143916 = P15_62655; ({ const Value t143917[] = {listed({listed({Value((-2.1)), Value((H7_62656 + 4.0))}), listed({Value(0.0), Value((H7_62656 + 6.4))}), listed({Value(2.1), Value((H7_62656 + 4.0))})}), ({ const Value t143918 = T6_62650; ({ const Value t143919[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t143918, NM(559), SITE(86706), t143919, uint32_t(1)); }); })}; invoke(t143916, NM(562), SITE(86707), t143917, uint32_t(2)); }); });
if (less(get(L5_62652, NM(65), SITE(86708)), Value(0.01), 1)) {
{
double t_62663 = Jmod(num(get(K2_62648, NM(502), SITE(86709))), 3.0); double on14_62664 = ((t_62663 < 1.0) ? 1.0 : 0.12); Value yy_62665 = ({ const Value t143920 = P15_62655; ({ const Value t143921[] = {Value((H7_62656 + 2.4))}; invoke(t143920, NM(560), SITE(86710), t143921, uint32_t(1)); }); }); Value g_62666 = ({ const Value t143922 = c2_62651; ({ const Value t143923[] = {get(T6_62650, NM(477), SITE(86711)), yy_62665, Value(0.0), get(T6_62650, NM(477), SITE(86712)), yy_62665, Value(30.0)}; invoke(t143922, NM(44), SITE(86713), t143923, uint32_t(6)); }); });
(void)({ const Value t143924 = g_62666; ({ const Value t143925[] = {Value(0.0), ({ const Value t143926 = K2_62648; ({ const Value t143927[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t143928 = L5_62652; ({ const Value t143929[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t143928, NM(220), SITE(86714), t143929, uint32_t(4)); }); }))) * on14_62664))}; invoke(t143926, NM(555), SITE(86715), t143927, uint32_t(2)); }); })}; invoke(t143924, NM(45), SITE(86716), t143925, uint32_t(2)); }); });
(void)({ const Value t143930 = g_62666; ({ const Value t143931[] = {Value(1.0), ({ const Value t143932 = K2_62648; ({ const Value t143933[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t143932, NM(555), SITE(86717), t143933, uint32_t(2)); }); })}; invoke(t143930, NM(45), SITE(86718), t143931, uint32_t(2)); }); });
(void)({ const Value t143934 = g_62666; set(c2_62651, NM(27), t143934, SITE(86719)); t143934; });
(void)({ const Value t143935 = c2_62651; ({ const Value t143936[] = {Value((num(get(T6_62650, NM(477), SITE(86720))) - 30.0)), Value((num(yy_62665) - 30.0)), Value(60.0), Value(60.0)}; invoke(t143935, NM(46), SITE(86721), t143936, uint32_t(4)); }); });
}
}
return undefined;
}
// edged 42189
Value w9765(const Call& c) { (void)c;     Value B14_63411 = c[0]; Value t_63412 = c[1]; Value x_63413 = c[2]; Value y_63414 = c[3]; Value h4_63415 = c[4]; Value col_63416 = c[5]; 
double e_63417 = (num(h4_63415) * 0.07);
for (Walk t145732(listed({listed({Value((-e_63417)), Value(0.0)}), listed({Value(e_63417), Value(0.0)}), listed({Value(0.0), Value((-e_63417))}), listed({Value(0.0), Value(e_63417)})})); t145732.next();) { const Value t145733 = listOf(t145732.now()); Value u_63418 = element(t145733, 0.0); Value v_63419 = element(t145733, 1.0);
(void)({ const Value t145734 = B14_63411; ({ const Value t145735[] = {t_63412, add(x_63413, u_63418), add(y_63414, v_63419), h4_63415, col_63416, Value(700.0), TX(11)}; invoke(t145734, NM(39), SITE(87872), t145735, uint32_t(7)); }); });
}
return undefined;
}
// face7 42452
Value f9804(Value a2_63639, Value b_63640, Value fill_63641, Value c2_63637, Value N8_63633, Value W9_63631, Value F6_63634) { 
(void)({ const Value t146370 = c2_63637; invoke(t146370, NM(119), SITE(88246), nullptr, uint32_t(0)); });
(void)({ const Value t146371 = c2_63637; ({ const Value t146372[] = {({ const Value t146373 = N8_63633; ({ const Value t146374[] = {get(W9_63631, NM(60), SITE(88247))}; invoke(t146373, NM(477), SITE(88248), t146374, uint32_t(1)); }); }), ({ const Value t146375 = N8_63633; ({ const Value t146376[] = {a2_63639}; invoke(t146375, NM(560), SITE(88249), t146376, uint32_t(1)); }); })}; invoke(t146371, NM(326), SITE(88250), t146372, uint32_t(2)); }); });
(void)({ const Value t146377 = c2_63637; ({ const Value t146378[] = {({ const Value t146379 = N8_63633; ({ const Value t146380[] = {get(W9_63631, NM(129), SITE(88251))}; invoke(t146379, NM(477), SITE(88252), t146380, uint32_t(1)); }); }), ({ const Value t146381 = N8_63633; ({ const Value t146382[] = {a2_63639}; invoke(t146381, NM(560), SITE(88253), t146382, uint32_t(1)); }); })}; invoke(t146377, NM(276), SITE(88254), t146378, uint32_t(2)); }); });
(void)({ const Value t146383 = c2_63637; ({ const Value t146384[] = {({ const Value t146385 = F6_63634; ({ const Value t146386[] = {get(W9_63631, NM(129), SITE(88255))}; invoke(t146385, NM(477), SITE(88256), t146386, uint32_t(1)); }); }), ({ const Value t146387 = F6_63634; ({ const Value t146388[] = {b_63640}; invoke(t146387, NM(560), SITE(88257), t146388, uint32_t(1)); }); })}; invoke(t146383, NM(276), SITE(88258), t146384, uint32_t(2)); }); });
(void)({ const Value t146389 = c2_63637; ({ const Value t146390[] = {({ const Value t146391 = F6_63634; ({ const Value t146392[] = {get(W9_63631, NM(60), SITE(88259))}; invoke(t146391, NM(477), SITE(88260), t146392, uint32_t(1)); }); }), ({ const Value t146393 = F6_63634; ({ const Value t146394[] = {b_63640}; invoke(t146393, NM(560), SITE(88261), t146394, uint32_t(1)); }); })}; invoke(t146389, NM(276), SITE(88262), t146390, uint32_t(2)); }); });
(void)({ const Value t146395 = c2_63637; invoke(t146395, NM(277), SITE(88263), nullptr, uint32_t(0)); });
(void)({ const Value t146396 = fill_63641; set(c2_63637, NM(27), t146396, SITE(88264)); t146396; });
(void)({ const Value t146397 = c2_63637; invoke(t146397, NM(204), SITE(88265), nullptr, uint32_t(0)); });
return undefined;
}
// woodpile 43647
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64198 = c[0]; Value q2_64199 = c[1]; Value T6_64200 = c[2]; 
const Value t147821 = K2_64198; needObject(t147821); Value c2_64201 = get(t147821, NM(186), SITE(89242)); const Value t147822 = T6_64200; needObject(t147822); Value x_64202 = get(t147822, NM(7), SITE(89243)); Value y_64203 = get(t147822, NM(8), SITE(89244)); Value m3_64204 = get(t147822, NM(302), SITE(89245)); Value fill_64205 = get(t147822, NM(204), SITE(89246)); Value ink2_64206 = get(t147822, NM(190), SITE(89247)); double w_64207 = (3.0 + (2.4 * num(({ const Value t147823 = T6_64200; ({ const Value t147824[] = {Value(1.0)}; invoke(t147823, NM(61), SITE(89248), t147824, uint32_t(1)); }); }))));
(void)({ const Value t147825 = T6_64200; ({ const Value t147826[] = {x_64202, y_64203, Value((w_64207 * 0.55))}; invoke(t147825, NM(239), SITE(89249), t147826, uint32_t(3)); }); });
(void)({ const Value t147828 = ({ const Value t147827[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_64205, undefined, t147827, uint32_t(1)); }); set(c2_64201, NM(27), t147828, SITE(89250)); t147828; });
(void)({ const Value t147829 = c2_64201; invoke(t147829, NM(119), SITE(89251), nullptr, uint32_t(0)); });
(void)({ const Value t147830 = c2_64201; ({ const Value t147831[] = {Value((num(x_64202) - ((w_64207 / 2.0) * num(m3_64204)))), y_64203}; invoke(t147830, NM(326), SITE(89252), t147831, uint32_t(2)); }); });
(void)({ const Value t147832 = c2_64201; ({ const Value t147833[] = {Value((num(x_64202) - ((w_64207 / 2.0) * num(m3_64204)))), Value((num(y_64203) - (1.52 * num(m3_64204))))}; invoke(t147832, NM(276), SITE(89253), t147833, uint32_t(2)); }); });
(void)({ const Value t147834 = c2_64201; ({ const Value t147835[] = {add(x_64202, Value(((w_64207 / 2.0) * num(m3_64204)))), Value((num(y_64203) - (1.7 * num(m3_64204))))}; invoke(t147834, NM(276), SITE(89254), t147835, uint32_t(2)); }); });
(void)({ const Value t147836 = c2_64201; ({ const Value t147837[] = {add(x_64202, Value(((w_64207 / 2.0) * num(m3_64204)))), y_64203}; invoke(t147836, NM(276), SITE(89255), t147837, uint32_t(2)); }); });
(void)({ const Value t147838 = c2_64201; invoke(t147838, NM(204), SITE(89256), nullptr, uint32_t(0)); });
(void)({ const Value t147840 = ({ const Value t147839[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_64205, undefined, t147839, uint32_t(1)); }); set(c2_64201, NM(27), t147840, SITE(89257)); t147840; });
(void)({ const Value t147841 = ink2_64206; set(c2_64201, NM(289), t147841, SITE(89258)); t147841; });
(void)({ const double t147842 = 0.5; set(c2_64201, NM(290), Value(t147842), SITE(89259)); t147842; });
{ double b_64208 = 0.0;
for (; (b_64208 < 5.0); (b_64208 = (b_64208 + 1.0))) {
{ double e_64209 = 0.0;
for (; (e_64209 < ((w_64207 / 0.3) - 1.35)); (e_64209 = (e_64209 + 1.0))) {
{
(void)({ const Value t147845 = c2_64201; invoke(t147845, NM(119), SITE(89260), nullptr, uint32_t(0)); });
(void)({ const Value t147846 = c2_64201; ({ const Value t147847[] = {add(x_64202, Value((({ double t147848 = ((((-w_64207) / 2.0) + 0.17) + (e_64209 * 0.3)); (t147848 + (double(i32(b_64208) & i32(1.0)) * 0.12)); }) * num(m3_64204)))), Value((num(y_64203) - ((0.16 + (b_64208 * 0.28)) * num(m3_64204)))), Value((0.13 * num(m3_64204))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147846, NM(275), SITE(89261), t147847, uint32_t(5)); }); });
(void)({ const Value t147849 = c2_64201; invoke(t147849, NM(204), SITE(89262), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147851 = ({ const Value t147850[] = {(less(get(K2_64198, NM(613), SITE(89263)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_64205, undefined, t147850, uint32_t(1)); }); set(c2_64201, NM(27), t147851, SITE(89264)); t147851; });
(void)({ const Value t147852 = c2_64201; invoke(t147852, NM(119), SITE(89265), nullptr, uint32_t(0)); });
(void)({ const Value t147853 = c2_64201; ({ const Value t147854[] = {Value((num(x_64202) - (((w_64207 / 2.0) + 0.3) * num(m3_64204)))), Value((num(y_64203) - (1.5 * num(m3_64204))))}; invoke(t147853, NM(326), SITE(89266), t147854, uint32_t(2)); }); });
(void)({ const Value t147855 = c2_64201; ({ const Value t147856[] = {add(x_64202, Value((((w_64207 / 2.0) + 0.3) * num(m3_64204)))), Value((num(y_64203) - (1.7 * num(m3_64204))))}; invoke(t147855, NM(276), SITE(89267), t147856, uint32_t(2)); }); });
(void)({ const Value t147857 = c2_64201; ({ const Value t147858[] = {add(x_64202, Value((((w_64207 / 2.0) + 0.3) * num(m3_64204)))), Value((num(y_64203) - (1.86 * num(m3_64204))))}; invoke(t147857, NM(276), SITE(89268), t147858, uint32_t(2)); }); });
(void)({ const Value t147859 = c2_64201; ({ const Value t147860[] = {Value((num(x_64202) - (((w_64207 / 2.0) + 0.3) * num(m3_64204)))), Value((num(y_64203) - (1.68 * num(m3_64204))))}; invoke(t147859, NM(276), SITE(89269), t147860, uint32_t(2)); }); });
(void)({ const Value t147861 = c2_64201; invoke(t147861, NM(277), SITE(89270), nullptr, uint32_t(0)); });
(void)({ const Value t147862 = c2_64201; invoke(t147862, NM(204), SITE(89271), nullptr, uint32_t(0)); });
(void)({ const double t147863 = 0.8; set(c2_64201, NM(290), Value(t147863), SITE(89272)); t147863; });
(void)({ const Value t147864 = c2_64201; invoke(t147864, NM(291), SITE(89273), nullptr, uint32_t(0)); });
return undefined;
}
// alphorn 43922
Value w9919(const Call& c) { (void)c;     Value K2_64321 = c[0]; Value q2_64322 = c[1]; Value T6_64323 = c[2]; 
const Value t148300 = K2_64321; needObject(t148300); Value c2_64324 = get(t148300, NM(186), SITE(89613)); const Value t148301 = T6_64323; needObject(t148301); Value m3_64325 = get(t148301, NM(302), SITE(89614));
{ double j_64326 = 0.0;
for (; (j_64326 < 3.0); (j_64326 = (j_64326 + 1.0))) {
{
double X_64327 = (num(({ Value t148303 = get(q2_64322, NM(103), SITE(89615)); add(t148303, Value((j_64326 * 4.6))); })) - 4.0); const Value t148306 = listOf(({ const Value t148304 = T6_64323; ({ const Value t148305[] = {Value(X_64327)}; invoke(t148304, NM(81), SITE(89616), t148305, uint32_t(1)); }); })); Value x_64328 = element(t148306, 0.0); Value y_64329 = element(t148306, 1.0);
(void)({ const Value t148307 = K2_64321; ({ const Value t148308[] = {Value(X_64327), get(q2_64322, NM(493), SITE(89617)), made(SHAPE(1549), {TX(11698), TX(1425), Value(2.0), TX(1425), TX(1074), Value(1.0)})}; invoke(t148307, NM(505), SITE(89618), t148308, uint32_t(3)); }); });
(void)({ const Value t148311 = ({ const Value t148309 = T6_64323; ({ const Value t148310[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t148309, NM(204), SITE(89619), t148310, uint32_t(1)); }); }); set(c2_64324, NM(289), t148311, SITE(89620)); t148311; });
(void)({ const Value t148312 = TX(225); set(c2_64324, NM(325), t148312, SITE(89621)); t148312; });
(void)({ const double t148313 = Jmax(1.2, (0.09 * num(m3_64325))); set(c2_64324, NM(290), Value(t148313), SITE(89622)); t148313; });
(void)({ const Value t148314 = c2_64324; invoke(t148314, NM(119), SITE(89623), nullptr, uint32_t(0)); });
(void)({ const Value t148315 = c2_64324; ({ const Value t148316[] = {add(x_64328, Value((0.2 * num(m3_64325)))), Value((num(y_64329) - (1.48 * num(m3_64325))))}; invoke(t148315, NM(326), SITE(89624), t148316, uint32_t(2)); }); });
(void)({ const Value t148317 = c2_64324; ({ const Value t148318[] = {add(x_64328, Value((2.9 * num(m3_64325)))), Value((num(y_64329) - (0.2 * num(m3_64325))))}; invoke(t148317, NM(276), SITE(89625), t148318, uint32_t(2)); }); });
(void)({ const Value t148319 = c2_64324; invoke(t148319, NM(291), SITE(89626), nullptr, uint32_t(0)); });
(void)({ const double t148320 = Jmax(1.8, (0.2 * num(m3_64325))); set(c2_64324, NM(290), Value(t148320), SITE(89627)); t148320; });
(void)({ const Value t148321 = c2_64324; invoke(t148321, NM(119), SITE(89628), nullptr, uint32_t(0)); });
(void)({ const Value t148322 = c2_64324; ({ const Value t148323[] = {add(x_64328, Value((2.5 * num(m3_64325)))), Value((num(y_64329) - (0.32 * num(m3_64325))))}; invoke(t148322, NM(326), SITE(89629), t148323, uint32_t(2)); }); });
(void)({ const Value t148324 = c2_64324; ({ const Value t148325[] = {add(x_64328, Value((3.1 * num(m3_64325)))), y_64329, add(x_64328, Value((3.4 * num(m3_64325)))), Value((num(y_64329) - (0.42 * num(m3_64325))))}; invoke(t148324, NM(327), SITE(89630), t148325, uint32_t(4)); }); });
(void)({ const Value t148326 = c2_64324; invoke(t148326, NM(291), SITE(89631), nullptr, uint32_t(0)); });
(void)({ const Value t148327 = TX(241); set(c2_64324, NM(325), t148327, SITE(89632)); t148327; });
}
} }
(void)({ double t148329 = ({ Value t148328 = get(T6_64323, NM(7), SITE(89633)); (num(t148328) - (7.0 * num(m3_64325))); }); Value t148330 = get(T6_64323, NM(8), SITE(89634)); f582(K2_64321, Value(t148329), t148330, m3_64325, 5.0, get(q2_64322, NM(495), SITE(89635))); });
return undefined;
}
// altfarm 45006
Value w9974(const Call& c) { (void)c;     Value K2_64800 = c[0]; Value i_64801 = c[1]; Value T6_64802 = c[2]; 
Value P15_64803 = f477(K2_64800, T6_64802, made(SHAPE(1561), {Value(0.2), Value((less(({ const Value t149811 = T6_64802; ({ const Value t149812[] = {Value(5.0)}; invoke(t149811, NM(61), SITE(90661), t149812, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_64804 = 12.4; double H7_64805 = 3.1; double H22_64806 = 6.2; Value reed3_64807 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_64808 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t149813 = P15_64803; ({ const Value t149814[] = {Value((w_64804 * 0.5)), Value((-0.3)), Value(27.0), Value((H7_64805 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_64807, Value(4.0)}; invoke(t149813, NM(282), SITE(90662), t149814, uint32_t(8)); }); });
(void)({ const Value t149815 = P15_64803; ({ const Value t149816[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_64801, NM(492), SITE(90663)), made(SHAPE(81), {white2_64808})}; invoke(t149815, NM(569), SITE(90664), t149816, uint32_t(10)); }); });
(void)({ const Value t149817 = P15_64803; ({ const Value t149818[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_64806)}), listed({Value((w_64804 / 2.0)), Value(13.4)}), listed({Value(w_64804), Value(H22_64806)}), listed({Value(w_64804), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t149817, NM(562), SITE(90665), t149818, uint32_t(2)); }); });
Value l_64809 = Value(array());
{ double e_64810 = 0.0;
for (; (e_64810 <= 8.0); (e_64810 = (e_64810 + 1.0))) {
{
double a2_64811 = ((e_64810 * w_64804) / 8.0); double top3_64812 = (H22_64806 + ((1.0 - (std::fabs((a2_64811 - (w_64804 / 2.0))) / (w_64804 / 2.0))) * 7.2));
(void)({ const Value t149820 = l_64809; ({ const Value t149821[] = {listed({listed({Value(a2_64811), Value(0.0)}), listed({Value(a2_64811), Value(top3_64812)})})}; invoke(t149820, NM(2), SITE(90666), t149821, uint32_t(1)); }); });
}
} }
for (Walk t149822(listed({Value(0.0), Value(1.1), Value(2.2), Value(H7_64805), Value(4.2), Value(5.2), Value(H22_64806), Value(7.8), Value(9.4), Value(11.0)})); t149822.next();) { Value b_64813 = t149822.now();
{
double q2_64814 = (less(b_64813, Value(H22_64806), 1) ? ((((num(b_64813) - H22_64806) / 7.2) * w_64804) / 2.0) : 0.0);
(void)({ const Value t149823 = l_64809; ({ const Value t149824[] = {listed({listed({Value(q2_64814), b_64813}), listed({Value((w_64804 - q2_64814)), b_64813})})}; invoke(t149823, NM(2), SITE(90667), t149824, uint32_t(1)); }); });
}
}
(void)({ const Value t149825 = P15_64803; ({ const Value t149826[] = {l_64809, white2_64808, Value(Jmax(0.8, (0.2 * num(get(T6_64802, NM(302), SITE(90668))))))}; invoke(t149825, NM(210), SITE(90669), t149826, uint32_t(3)); }); });
(void)({ const Value t149827 = P15_64803; ({ const Value t149828[] = {listed({listed({Value((-0.7)), Value((H22_64806 - 0.8))}), listed({Value((w_64804 / 2.0)), Value(13.4)}), listed({Value((w_64804 + 0.7)), Value((H22_64806 - 0.8))}), listed({Value((w_64804 + 0.8)), Value((H22_64806 - 0.2))}), listed({Value((w_64804 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_64806 - 0.2))})}), ({ const Value t149829 = P15_64803; ({ const Value t149830[] = {reed3_64807}; invoke(t149829, NM(565), SITE(90670), t149830, uint32_t(1)); }); })}; invoke(t149827, NM(562), SITE(90671), t149828, uint32_t(2)); }); });
(void)({ const Value t149831 = P15_64803; ({ const Value t149832[] = {listed({listed({listed({Value((w_64804 / 2.0)), Value(14.2)}), listed({Value(((w_64804 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_64804 / 2.0)), Value(14.2)}), listed({Value(((w_64804 / 2.0) + 1.1)), Value(15.4)})})}), white2_64808, Value(Jmax(1.0, (0.2 * num(get(T6_64802, NM(302), SITE(90672))))))}; invoke(t149831, NM(210), SITE(90673), t149832, uint32_t(3)); }); });
(void)({ const Value t149833 = P15_64803; ({ const Value t149834[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_64801, NM(492), SITE(90674)), Value(1.0)), made(SHAPE(81), {white2_64808})}; invoke(t149833, NM(569), SITE(90675), t149834, uint32_t(10)); }); });
(void)({ const Value t149835 = P15_64803; ({ const Value t149836[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_64801, NM(492), SITE(90676)), Value(2.0)), made(SHAPE(81), {white2_64808})}; invoke(t149835, NM(569), SITE(90677), t149836, uint32_t(10)); }); });
(void)({ const Value t149837 = P15_64803; ({ const Value t149838[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t149837, NM(476), SITE(90678), t149838, uint32_t(5)); }); });
(void)({ const Value t149839 = P15_64803; ({ const Value t149840[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_64808}; invoke(t149839, NM(476), SITE(90679), t149840, uint32_t(5)); }); });
(void)({ const Value t149841 = P15_64803; ({ const Value t149842[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_64808}; invoke(t149841, NM(476), SITE(90680), t149842, uint32_t(5)); }); });
(void)({ const Value t149843 = P15_64803; ({ const Value t149844[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_64808}; invoke(t149843, NM(562), SITE(90681), t149844, uint32_t(2)); }); });
if (less(get(T6_64802, NM(302), SITE(90682)), Value(1.2), 1)) {
(void)({ const Value t149845 = P15_64803; ({ const Value t149846[] = {({ const Value t149847 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t149848[] = {Value(function(w9975, "", 1, {}, 2))}; invoke(t149847, NM(16), SITE(90683), t149848, uint32_t(1)); }); }), white2_64808, Value(1.0)}; invoke(t149845, NM(210), SITE(90684), t149846, uint32_t(3)); }); });
}
(void)({ const Value t149849 = P15_64803; ({ const Value t149850[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(225), Value(Jmod(num(get(i_64801, NM(492), SITE(90685))), 5.0))}; invoke(t149849, NM(574), SITE(90686), t149850, uint32_t(5)); }); });
(void)({ const Value t149851 = P15_64803; ({ const Value t149852[] = {Value(37.0), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64801, NM(492), SITE(90687))), 7.0))}; invoke(t149851, NM(574), SITE(90688), t149852, uint32_t(5)); }); });
return undefined;
}
// wood 46215
Value w10069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65556 = c[0]; Value r4_65557 = c[1]; Value s2_65558 = c[2]; 
{ double e_65559 = 0.0;
for (; (e_65559 < 9.0); (e_65559 = (e_65559 + 1.0))) {
(void)({ const Value t152020 = P15_65556; ({ const Value t152021[] = {Value(({ double t152023 = ((-40.0) + (e_65559 * 10.0)); (t152023 + (4.0 * num(({ const Value t152022[] = {s2_65558, Value(e_65559)}; call(G.hash_268, undefined, t152022, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t152024[] = {s2_65558, Value(e_65559), Value(1.0)}; call(G.hash_268, undefined, t152024, uint32_t(3)); }))))), (less(({ const Value t152025[] = {s2_65558, Value(e_65559), Value(2.0)}; call(G.hash_268, undefined, t152025, uint32_t(3)); }), Value(0.7), 0) ? TX(225) : TX(11729)), Value(e_65559)}; invoke(t152020, NM(574), SITE(91955), t152021, uint32_t(5)); }); });
} }
return undefined;
}
// function 46279
Value w10089(const Call& c) { (void)c;   const Value c2_65632 = c.fn->held_()[0];  const Value t152175 = listOf(c[0]); Value x_65637 = element(t152175, 0.0); Value y_65638 = element(t152175, 1.0); Value e_65639 = c[1]; 
return ({ const Value t152176 = c2_65632; const Value t152177 = element(t152176, (truthy(e_65639) ? TX(257) : TX(258))); ({ const Value t152178[] = {x_65637, y_65638}; call(t152177, t152176, t152178, uint32_t(2)); }); });
}
// one5 47253
Value w10146(const Call& c) { (void)c;     Value K2_65802 = c[0]; Value q2_65803 = c[1]; Value d_65804 = c[2]; Value o_65805 = c[3]; Value t152454 = c[4]; if (t152454.undef()) t152454 = Value(0.0); Value i_65806 = t152454; 
return ({ const Value t152455 = K2_65802; ({ const Value t152456[] = {add(get(q2_65803, NM(103), SITE(92289)), d_65804), get(q2_65803, NM(493), SITE(92290)), ({ Obj* t152457 = object(2); copyInto(t152457, ({ const Value t152458 = K2_65802; ({ const Value t152459[] = {add(Value((num(get(q2_65803, NM(495), SITE(92291))) * 3.0)), i_65806)}; invoke(t152458, NM(631), SITE(92292), t152459, uint32_t(1)); }); })); copyInto(t152457, o_65805); Value{t152457}; })}; invoke(t152455, NM(505), SITE(92293), t152456, uint32_t(3)); }); });
}
// wheelmonument 47809
Value w10199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66150 = c[0]; Value q2_66151 = c[1]; Value T6_66152 = c[2]; 
Value P15_66153 = f477(K2_66150, T6_66152, undefined); double R6_66154 = 4.6; Value q1_66155 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t153359 = T6_66152; ({ const Value t153360[] = {get(T6_66152, NM(7), SITE(92854)), get(T6_66152, NM(8), SITE(92855)), Value(4.0)}; invoke(t153359, NM(239), SITE(92856), t153360, uint32_t(3)); }); });
(void)({ const Value t153361 = P15_66153; ({ const Value t153362[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t153361, NM(476), SITE(92857), t153362, uint32_t(5)); }); });
(void)({ const Value t153363 = P15_66153; ({ const Value t153364[] = {Value(0.0), Value((R6_66154 + 0.7)), Value(R6_66154), null}; invoke(t153363, NM(349), SITE(92858), t153364, uint32_t(4)); }); });
(void)({ const Value t153365 = P15_66153; ({ const Value t153366[] = {Value(0.0), Value((R6_66154 + 0.7)), Value((R6_66154 * 0.86)), null}; invoke(t153365, NM(349), SITE(92859), t153366, uint32_t(4)); }); });
(void)({ const Value t153367 = P15_66153; ({ const Value t153368[] = {Value(0.0), Value((R6_66154 + 0.7)), Value(0.8), q1_66155}; invoke(t153367, NM(349), SITE(92860), t153368, uint32_t(4)); }); });
(void)({ const Value t153369 = P15_66153; ({ const Value t153370[] = {({ const Value t153371 = global(NM(122), SITE(92861)); ({ const Value t153372[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w10200, "", 2, {Value(R6_66154)}, 2))}; invoke(t153371, NM(123), SITE(92862), t153372, uint32_t(2)); }); }), q1_66155, Value(Jmax(1.4, (0.2 * num(get(T6_66152, NM(302), SITE(92863))))))}; invoke(t153369, NM(210), SITE(92864), t153370, uint32_t(3)); }); });
{ double e_66159 = 0.0;
for (; (e_66159 < 10.0); (e_66159 = (e_66159 + 1.0))) {
{
double u_66160 = ((({ double t153374 = e_66159; (t153374 * G.TAU8_1155); }) / 10.0) + 0.3);
(void)({ const Value t153375 = P15_66153; ({ const Value t153376[] = {listed({listed({Value((std::cos(u_66160) * R6_66154)), Value(((R6_66154 + 0.7) + (std::sin(u_66160) * R6_66154)))}), listed({Value((std::cos(u_66160) * (R6_66154 + 1.1))), Value(((R6_66154 + 0.7) + (std::sin(u_66160) * (R6_66154 + 1.1))))}), listed({Value((std::cos((u_66160 + 0.22)) * (R6_66154 + 1.0))), Value(((R6_66154 + 0.7) + (std::sin((u_66160 + 0.22)) * (R6_66154 + 1.0))))}), listed({Value((std::cos((u_66160 + 0.24)) * R6_66154)), Value(((R6_66154 + 0.7) + (std::sin((u_66160 + 0.24)) * R6_66154)))})}), q1_66155}; invoke(t153375, NM(562), SITE(92865), t153376, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t153380 = ({ const Value t153377[] = {K2_66150}; call(G.out_1443, undefined, t153377, uint32_t(1)); }); !truthy(t153380) ? t153380 : Value(less(({ const Value t153378 = T6_66152; ({ const Value t153379[] = {Value(2.0)}; invoke(t153378, NM(61), SITE(92866), t153379, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t153381[] = {K2_66150, q2_66151, Value(6.0), made(SHAPE(276), {Value((-1.0)), TX(1075)})}; call(G.one5_1445, undefined, t153381, uint32_t(4)); });
(void)({ const Value t153382 = K2_66150; ({ const Value t153383[] = {Value((num(get(q2_66151, NM(103), SITE(92867))) - 2.4)), get(q2_66151, NM(493), SITE(92868)), ({ const Value t153384[] = {K2_66150, add(get(q2_66151, NM(495), SITE(92869)), Value(2.0)), made(SHAPE(635), {TX(1413)})}; call(G.kids_1166, undefined, t153384, uint32_t(3)); })}; invoke(t153382, NM(505), SITE(92870), t153383, uint32_t(3)); }); });
}
}
return undefined;
}
// function 49932
Value w10316(const Call& c) { (void)c;     Value i_66564 = c[0]; 
return glue({TX(89), Value(((-10.8) + (num(i_66564) * 0.61))), TX(11801)});
}
// path 49981
Value w10320(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66571 = c[0]; 
(void)({ const Value t154199 = get(q2_66571, NM(127), SITE(93287)); set(q2_66571, NM(2938), t154199, SITE(93288)); t154199; });
for (Walk t154200(listed({TX(74), TX(11803), TX(199), TX(2562), TX(2397), TX(11804), TX(11805), TX(11806), TX(11807)})); t154200.next();) { Value k_66572 = t154200.now();
if (equal(Value(kindOf(element(q2_66571, k_66572))), TX(523))) {
(void)({ const Value t154202 = (truthy(element(q2_66571, k_66572)) ? ({ const Value t154201[] = {element(q2_66571, k_66572)}; call(G.P3_1581, undefined, t154201, uint32_t(1)); }) : null); put(q2_66571, k_66572, t154202); t154202; });
}
}
if (truthy(get(q2_66571, NM(798), SITE(93289)))) {
(void)({ const Value t154205 = ({ const Value t154203 = get(q2_66571, NM(798), SITE(93290)); ({ const Value t154204[] = {Value(function(w10321, "", 1, {}, 2))}; invoke(t154203, NM(16), SITE(93291), t154204, uint32_t(1)); }); }); set(q2_66571, NM(798), t154205, SITE(93292)); t154205; });
}
return q2_66571;
}
// tree 50057
Value w10331(const Call& c) { (void)c;     Value c2_66599 = c[0]; Value a2_66600 = c[1]; Value b_66601 = c[2]; Value y_66602 = c[3]; 
double A3_66603 = (num(a2_66600) - 0.5); Value B14_66604 = add(b_66601, Value(0.45)); double n3_66605 = 7.0; double w_66606 = (num(B14_66604) - A3_66603);
(void)({ const Value t154270 = c2_66599; ({ const Value t154271[] = {B14_66604, add(y_66602, Value(0.1))}; invoke(t154270, NM(326), SITE(93326), t154271, uint32_t(2)); }); });
(void)({ const Value t154272 = c2_66599; ({ const Value t154273[] = {B14_66604, add(y_66602, Value(0.24))}; invoke(t154272, NM(276), SITE(93327), t154273, uint32_t(2)); }); });
{ double i_66607 = 0.0;
for (; (i_66607 < n3_66605); (i_66607 = (i_66607 + 1.0))) {
{
double x_66608 = ({ double t154275 = (num(B14_66604) - 0.12); (t154275 - ((i_66607 * w_66606) / n3_66605)); }); double t_66609 = (0.3 * (1.0 - (i_66607 / n3_66605)));
(void)({ const Value t154276 = c2_66599; ({ const Value t154277[] = {Value(x_66608), add(add(y_66602, Value(0.22)), Value(t_66609))}; invoke(t154276, NM(276), SITE(93328), t154277, uint32_t(2)); }); });
(void)({ const Value t154278 = c2_66599; ({ const Value t154279[] = {Value((x_66608 - ((w_66606 / n3_66605) * 0.5))), add(add(y_66602, Value(0.2)), Value((t_66609 * 0.62)))}; invoke(t154278, NM(276), SITE(93329), t154279, uint32_t(2)); }); });
}
} }
(void)({ const Value t154280 = c2_66599; ({ const Value t154281[] = {Value((A3_66603 - 0.1)), add(y_66602, Value(0.16))}; invoke(t154280, NM(276), SITE(93330), t154281, uint32_t(2)); }); });
(void)({ const Value t154282 = c2_66599; ({ const Value t154283[] = {Value((num(B14_66604) - 0.1)), add(y_66602, Value(0.04))}; invoke(t154282, NM(276), SITE(93331), t154283, uint32_t(2)); }); });
(void)({ const Value t154284 = c2_66599; invoke(t154284, NM(277), SITE(93332), nullptr, uint32_t(0)); });
return Value(true);
}
// do 50786
Value w10362(const Call& c) { (void)c;   const double n3_66709 = num(c.fn->held_()[0]); const Value T6_66705 = c.fn->held_()[1];  Value q2_66713 = c[0]; 
(void)({ const double t154594 = n3_66709; set(q2_66713, NM(2957), Value(t154594), SITE(93632)); t154594; });
(void)({ const double t154595 = 0.0; set(q2_66713, NM(2958), Value(t154595), SITE(93633)); t154595; });
if (truthy(({ const Value t154599 = ({ const Value t154596 = get(T6_66705, NM(346), SITE(93634)); !truthy(t154596) ? t154596 : Value(equal(get(q2_66713, NM(776), SITE(93635)), Value(0.0))); }); !truthy(t154599) ? t154599 : Value(!truthy(get(({ const Value t154597 = get(T6_66705, NM(474), SITE(93636)); ({ const Value t154598[] = {get(q2_66713, NM(103), SITE(93637))}; invoke(t154597, NM(81), SITE(93638), t154598, uint32_t(1)); }); }), NM(720), SITE(93639)))); }))) {
(void)({ const double t154600 = n3_66709; set(q2_66713, NM(2453), Value(t154600), SITE(93640)); t154600; });
}
return undefined;
}
// constructor 51027
Value w10375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66745 = c[0]; 
(void)({ const Value t154659 = w_66745; set(self, NM(4), t154659, SITE(93706)); t154659; });
(void)({ const Value t154660 = construct(global(NM(679), SITE(93707)), nullptr, uint32_t(0)); set(self, NM(302), t154660, SITE(93708)); t154660; });
return self;
}
// function 51485
Value w10409(const Call& c) { (void)c;     Value o_66910 = c[0]; 
return get(o_66910, NM(822), SITE(94219));
}
// function 51587
Value w10421(const Call& c) { (void)c;   const Value S44_66958 = c.fn->held_()[0]; const Value T6_66955 = c.fn->held_()[1];  Value o_66966 = c[0]; 
return ({ const Value t155298 = ({ const Value t155295 = ({ const Value t155292 = get(o_66966, NM(1113), SITE(94358)); !truthy(t155292) ? t155292 : Value(!truthy(get(o_66966, NM(780), SITE(94359)))); }); !truthy(t155295) ? t155295 : Value(!truthy(({ const Value t155293 = S44_66958; ({ const Value t155294[] = {o_66966}; invoke(t155293, NM(84), SITE(94360), t155294, uint32_t(1)); }); }))); }); !truthy(t155298) ? t155298 : Value(({ double t155297 = std::fabs(({ Value t155296 = get(o_66966, NM(103), SITE(94361)); (num(t155296) - num(get(T6_66955, NM(103), SITE(94362)))); })); (t155297 < f10420(o_66966)); })); });
}
// want 54850
Value w10706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68542 = c[0]; Value v_68543 = c[1]; Value st6_68544 = c[2]; Value N8_68545 = c[3]; 
bool moto2_68546 = less(N8_68545, Value(1.0), 1);
if (less(get(self, NM(1154), SITE(99058)), Value((-0.2)), 1)) {
(void)({ const double t159675 = 0.0; set(self, NM(3087), Value(t159675), SITE(99059)); t159675; });
}
(void)({ const double t159676 = 99.0; set(self, NM(1314), Value(t159676), SITE(99060)); t159676; });
(void)({ const Value t159677 = null; set(self, NM(2696), t159677, SITE(99061)); t159677; });
(void)({ const bool t159678 = false; set(self, NM(1155), Value(t159678), SITE(99062)); t159678; });
if (truthy(get(st6_68544, NM(442), SITE(99063)))) {
{
(void)({ const double t159679 = 0.0; set(self, NM(1930), Value(t159679), SITE(99064)); t159679; });
(void)({ const bool t159680 = false; set(self, NM(12), Value(t159680), SITE(99065)); t159680; });
(void)({ const double t159681 = 0.0; set(self, NM(1127), Value(t159681), SITE(99066)); t159681; });
(void)({ const Value t159682 = null; set(self, NM(1634), t159682, SITE(99067)); t159682; });
(void)({ const Value t159683 = null; set(get(self, NM(1512), SITE(99068)), NM(152), t159683, SITE(99069)); t159683; });
(void)({ const double t159684 = 0.0; set(get(self, NM(1512), SITE(99070)), NM(117), Value(t159684), SITE(99071)); t159684; });
return Value(0.0);
}
}
if (truthy(({ const Value t159688 = ({ const Value t159685 = get(get(self, NM(1512), SITE(99072)), NM(220), SITE(99073)); !truthy(t159685) ? t159685 : get(get(self, NM(1512), SITE(99074)), NM(3017), SITE(99075)); }); !truthy(t159688) ? t159688 : Value(!truthy(({ const Value t159686 = get(self, NM(845), SITE(99076)); ({ const Value t159687[] = {s2_68542}; invoke(t159686, NM(2037), SITE(99077), t159687, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t159689 = false; set(self, NM(271), Value(t159689), SITE(99078)); t159689; });
return ({ const Value t159690 = get(self, NM(1512), SITE(99079)); ({ const Value t159691[] = {({ const Value t159692 = get(self, NM(3009), SITE(99080)); truthy(t159692) ? t159692 : Value(0.0); }), s2_68542, v_68543, N8_68545}; invoke(t159690, NM(2525), SITE(99081), t159691, uint32_t(4)); }); });
}
}
(void)({ const Value t159695 = ({ const Value t159693 = self; ({ const Value t159694[] = {v_68543}; invoke(t159693, NM(3088), SITE(99082), t159694, uint32_t(1)); }); }); set(self, NM(271), t159695, SITE(99083)); t159695; });
if ((less(v_68543, Value((-0.3)), 0) && !truthy(get(self, NM(271), SITE(99084))))) {
return ({ const Value t159696 = get(self, NM(1512), SITE(99085)); ({ const Value t159697[] = {({ const Value t159698 = get(self, NM(3009), SITE(99086)); truthy(t159698) ? t159698 : Value(0.0); }), s2_68542, v_68543, N8_68545}; invoke(t159696, NM(2525), SITE(99087), t159697, uint32_t(4)); }); });
}
if (truthy(({ const Value t159701 = get(self, NM(271), SITE(99088)); !truthy(t159701) ? t159701 : Value(!truthy(({ const Value t159699 = get(self, NM(845), SITE(99089)); ({ const Value t159700[] = {s2_68542}; invoke(t159699, NM(2037), SITE(99090), t159700, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(143), SITE(99091)), Value(0.3), 1)) {
{
for (Walk t159702(get(self, NM(117), SITE(99092))); t159702.next();) { Value o_68555 = t159702.now();
if ((((less(get(o_68555, NM(370), SITE(99093)), Value(0.0), 1) && !truthy(get(o_68555, NM(780), SITE(99094)))) && less(get(o_68555, NM(81), SITE(99095)), Value(0.6), 0)) && ({ double t159705 = std::fabs((num(get(o_68555, NM(103), SITE(99096))) - num(s2_68542))); (t159705 < ({ double t159704 = ((num(({ Value t159703 = get(o_68555, NM(85), SITE(99097)); add(t159703, get(self, NM(85), SITE(99098))); })) / 2.0) + 2.0); (t159704 + (num(get(o_68555, NM(296), SITE(99099))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_68554 = ({ const Value t159706 = self; ({ const Value t159707[] = {s2_68542, v_68543, ({ const Value t159710 = ({ const Value t159708 = self; ({ const Value t159709[] = {s2_68542, v_68543}; invoke(t159708, NM(640), SITE(99100), t159709, uint32_t(2)); }); }); set(self, NM(3084), t159710, SITE(99101)); t159710; })}; invoke(t159706, NM(3025), SITE(99102), t159707, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1512), SITE(99103)), NM(220), SITE(99104)))) {
(void)({ const Value t159711 = get(self, NM(1512), SITE(99105)); ({ const Value t159712[] = {({ const Value t159713 = get(self, NM(3009), SITE(99106)); truthy(t159713) ? t159713 : Value(0.0); }), s2_68542, v_68543, N8_68545, g_68554}; invoke(t159711, NM(432), SITE(99107), t159712, uint32_t(5)); }); });
}
return g_68554;
}
}
if ((less(get(self, NM(143), SITE(99108)), Value((-0.35)), 0) && !truthy(({ const Value t159714 = get(self, NM(845), SITE(99109)); ({ const Value t159715[] = {s2_68542}; invoke(t159714, NM(2037), SITE(99110), t159715, uint32_t(1)); }); })))) {
{
for (Walk t159716(get(self, NM(117), SITE(99111))); t159716.next();) { Value o_68556 = t159716.now();
if (((less(get(o_68556, NM(370), SITE(99112)), Value(0.0), 1) && !truthy(get(o_68556, NM(780), SITE(99113)))) && (less(get(o_68556, NM(81), SITE(99114)), Value(0.5), 0) || equal(get(o_68556, NM(776), SITE(99115)), Value(0.0))))) {
{
double d_68557 = (num(get(o_68556, NM(103), SITE(99116))) - num(s2_68542)); double g_68558 = (std::fabs(d_68557) - (num(({ Value t159717 = get(o_68556, NM(85), SITE(99117)); add(t159717, get(self, NM(85), SITE(99118))); })) / 2.0));
if (((g_68558 < 3.0) || (((d_68557 < 0.0) && less(get(o_68556, NM(296), SITE(99119)), v_68543, 1)) && ((g_68558 / (num(get(o_68556, NM(296), SITE(99120))) - num(v_68543))) < 3.0)))) {
return Value(({ Value t159720 = get(self, NM(143), SITE(99121)); Jmax(num(t159720), num(({ const Value t159718 = self; ({ const Value t159719[] = {s2_68542, v_68543}; invoke(t159718, NM(640), SITE(99122), t159719, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t159721 = get(get(self, NM(1512), SITE(99123)), NM(220), SITE(99124)); truthy(t159721) ? t159721 : get(self, NM(1140), SITE(99125)); }))) {
return ({ const Value t159722 = get(self, NM(1512), SITE(99126)); ({ const Value t159723[] = {({ const Value t159724 = get(self, NM(3009), SITE(99127)); truthy(t159724) ? t159724 : Value(0.0); }), s2_68542, v_68543, N8_68545}; invoke(t159722, NM(2525), SITE(99128), t159723, uint32_t(4)); }); });
}
bool need3_68547 = false; bool slip3_68548 = less(get(self, NM(143), SITE(99129)), Value(0.6), 0); double t_68549 = 99.0; Value hit3_68550 = null;
for (Walk t159725(get(self, NM(117), SITE(99130))); t159725.next();) { Value o_68559 = t159725.now();
if (((((less(get(o_68559, NM(370), SITE(99131)), Value(0.0), 1) && !truthy(get(o_68559, NM(780), SITE(99132)))) && !less(get(o_68559, NM(2985), SITE(99133)), Value(1.0), 1)) && (less(get(o_68559, NM(81), SITE(99134)), Value(0.7), 0) || ((equal(get(o_68559, NM(776), SITE(99135)), Value(0.0)) && less(get(o_68559, NM(81), SITE(99136)), Value(1.1), 0)) && less(get(o_68559, NM(103), SITE(99137)), s2_68542, 1)))) && ((equal(get(o_68559, NM(776), SITE(99138)), Value(0.0)) || less(get(o_68559, NM(81), SITE(99139)), Value(0.3), 0)) || ((less(get(o_68559, NM(81), SITE(99140)), Value(0.62), 0) && ({ Value t159726 = get(o_68559, NM(103), SITE(99141)); less(t159726, Value((num(s2_68542) - 6.0)), 1); })) && ((num(get(o_68559, NM(103), SITE(99142))) - num(s2_68542)) < 14.0))))) {
{
double half6_68560 = (num(({ Value t159727 = get(o_68559, NM(85), SITE(99143)); add(t159727, get(self, NM(85), SITE(99144))); })) / 2.0); double gap3_68561 = ((num(get(o_68559, NM(103), SITE(99145))) - num(s2_68542)) - half6_68560); double rel_68562 = ({ double t159728 = Jmax(num(v_68543), num(get(self, NM(1224), SITE(99146)))); (t159728 - num(get(o_68559, NM(296), SITE(99147)))); });
if ((gap3_68561 > 0.0)) {
{
if ((rel_68562 > 0.6)) {
{
double q2_68563 = (gap3_68561 / rel_68562);
if (less(Value((q2_68563 - 2.8)), get(self, NM(1314), SITE(99148)), 0)) {
(void)({ const double t159729 = Jmax(0.0, (q2_68563 - 2.8)); set(self, NM(1314), Value(t159729), SITE(99149)); t159729; });
}
if ((gap3_68561 < ({ double t159730 = (rel_68562 * ((less(get(self, NM(1127), SITE(99150)), Value(0.0), 1) && !moto2_68546) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t159730), (truthy(get(self, NM(1224), SITE(99151))) ? (5.0 + (num(v_68543) * 2.2)) : 0.0)); }))) {
{
(void)(need3_68547 = true);
(void)(slip3_68548 = false);
if ((q2_68563 < t_68549)) {
{
(void)(t_68549 = q2_68563);
(void)(hit3_68550 = o_68559);
}
}
}
}
}
} else {
if ((((rel_68562 > 0.02) && (gap3_68561 < 2.5)) || (less(get(self, NM(143), SITE(99152)), Value(0.3), 1) && (gap3_68561 < (2.0 + (num(v_68543) * 0.05)))))) {
{
(void)(need3_68547 = true);
(void)(slip3_68548 = false);
}
}
}
}
} else {
if ((gap3_68561 > ((-2.0) * half6_68560))) {
{
if ((less(get(self, NM(143), SITE(99153)), Value(0.12), 1) || less(get(o_68559, NM(81), SITE(99154)), Value((-0.25)), 0))) {
{
(void)(need3_68547 = true);
(void)(t_68549 = 0.0);
(void)(hit3_68550 = o_68559);
}
}
}
} else {
if ((less(get(self, NM(143), SITE(99155)), Value(0.3), 1) && (gap3_68561 > ((((-2.0) * half6_68560) - 2.0) - (Jmax(0.0, num(v_68543)) * 0.08))))) {
(void)(need3_68547 = true);
}
}
}
}
}
}
if (truthy(({ const bool t159731 = !moto2_68546; t159731 ? Value(t159731) : get(self, NM(271), SITE(99156)); }))) {
(void)({ const bool t159732 = false; set(self, NM(12), Value(t159732), SITE(99157)); t159732; });
}
if ((less(v_68543, Value(3.0), 1) && !less(get(self, NM(1224), SITE(99158)), Value(0.0), 1))) {
{
Value a2_68564 = ({ const Value t159733 = get(self, NM(1049), SITE(99159)); ({ const Value t159734[] = {s2_68542, v_68543, N8_68545}; invoke(t159733, NM(1162), SITE(99160), t159734, uint32_t(3)); }); });
if (!equal(a2_68564, null)) {
return a2_68564;
}
}
}
if ((!need3_68547 && !truthy(get(self, NM(12), SITE(99161))))) {
return Value(0.0);
}
if (truthy(({ const bool t159738 = (need3_68547 && slip3_68548); !t159738 ? Value(t159738) : ({ const bool t159737 = less(get(self, NM(143), SITE(99162)), Value(0.3), 1); t159737 ? Value(t159737) : ({ const Value t159736 = ({ const Value t159735 = hit3_68550; !truthy(t159735) ? t159735 : Value(less(get(hit3_68550, NM(81), SITE(99163)), Value((-0.25)), 0)); }); !truthy(t159736) ? t159736 : Value((t_68549 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t159739 = hit3_68550; !truthy(t159739) ? t159739 : Value(less(get(hit3_68550, NM(81), SITE(99164)), Value((-0.2)), 0)); }))) {
(void)({ Value t159742 = hit3_68550; ({ const double t159741 = Jmax(num(({ const Value t159740 = get(hit3_68550, NM(2453), SITE(99165)); truthy(t159740) ? t159740 : Value(0.0); })), 0.5); set(t159742, NM(2453), Value(t159741), SITE(99166)); t159741; }); });
}
return Value(0.42);
}
}
bool over25_68551 = less(get(self, NM(143), SITE(99167)), Value(0.75), 1); double more8_68552 = (truthy(hit3_68550) ? Jmax(0.0, (num(({ const Value t159743 = get(get(self, NM(1512), SITE(99168)), NM(846), SITE(99169)); ({ const Value t159744[] = {hit3_68550, Value(1.85)}; invoke(t159743, NM(166), SITE(99170), t159744, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block8_68553 = false;
for (Walk t159745(get(self, NM(117), SITE(99171))); t159745.next();) { Value q2_68565 = t159745.now();
if (((less(get(q2_68565, NM(370), SITE(99172)), Value(0.0), 1) && !truthy(get(q2_68565, NM(780), SITE(99173)))) && ((less(get(q2_68565, NM(81), SITE(99174)), Value(0.45), 1) && less(get(q2_68565, NM(81), SITE(99175)), Value(1.5), 0)) || equal(get(q2_68565, NM(776), SITE(99176)), Value(1.0))))) {
{
double d_68566 = (num(get(q2_68565, NM(103), SITE(99177))) - num(s2_68542)); double g_68567 = (std::fabs(d_68566) - (num(({ Value t159746 = get(q2_68565, NM(85), SITE(99178)); add(t159746, get(self, NM(85), SITE(99179))); })) / 2.0)); double dv3_68568 = ((d_68566 > 0.0) ? (num(v_68543) - num(get(q2_68565, NM(296), SITE(99180)))) : (num(get(q2_68565, NM(296), SITE(99181))) - num(v_68543)));
if ((over25_68551 ? ((d_68566 > 0.0) && ((g_68567 < 0.8) || ((dv3_68568 > 0.0) && ((g_68567 / dv3_68568) < 1.5)))) : ((g_68567 < 2.5) || ((dv3_68568 > 0.0) && ((g_68567 / dv3_68568) < ((d_68566 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68553 = true);
}
}
}
}
if ((!moto2_68546 && !over25_68551)) {
{
for (Walk t159747(get(self, NM(117), SITE(99182))); t159747.next();) { Value q2_68569 = t159747.now();
if ((((((less(get(q2_68569, NM(370), SITE(99183)), Value(0.0), 0) && !truthy(get(q2_68569, NM(780), SITE(99184)))) && less(get(q2_68569, NM(296), SITE(99185)), Value(4.0), 0)) && less(get(q2_68569, NM(81), SITE(99186)), Value((-1.45)), 1)) && ({ Value t159748 = get(q2_68569, NM(103), SITE(99187)); less(t159748, Value((num(s2_68542) - 6.0)), 1); })) && ({ double t159749 = (num(get(q2_68569, NM(103), SITE(99188))) - num(s2_68542)); (t159749 < (40.0 + (num(v_68543) * 7.0))); }))) {
(void)(block8_68553 = true);
}
}
}
}
if (truthy(({ const Value t159751 = ({ const bool t159750 = (less(get(self, NM(1123), SITE(99189)), Value(0.0), 1) && !moto2_68546); !t159750 ? Value(t159750) : hit3_68550; }); !truthy(t159751) ? t159751 : Value((t_68549 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_68546 && !over25_68551) && !block8_68553) && need3_68547) && less(get(self, NM(143), SITE(99190)), Value(0.3), 0)) && !less(get(self, NM(1127), SITE(99191)), Value(0.0), 1)) && !truthy(({ const Value t159752 = get(self, NM(1049), SITE(99192)); ({ const Value t159753[] = {s2_68542, (less(get(self, NM(1224), SITE(99194)), v_68543, 1) ? Value((num(add(v_68543, get(self, NM(1224), SITE(99193)))) / 2.0)) : v_68543), hit3_68550, Value(t_68549)}; invoke(t159752, NM(1932), SITE(99195), t159753, uint32_t(4)); }); })))) {
{
if ((t_68549 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t159760 = ({ const Value t159759 = ({ const Value t159758 = ({ const Value t159756 = ({ const Value t159755 = ({ const bool t159754 = moto2_68546; !t159754 ? Value(t159754) : hit3_68550; }); !truthy(t159755) ? t159755 : Value(less(get(hit3_68550, NM(776), SITE(99196)), Value(0.0), 1)); }); !truthy(t159756) ? t159756 : Value(less(get(hit3_68550, NM(81), SITE(99197)), Value(0.25), 1)); }); !truthy(t159758) ? t159758 : Value(({ Value t159757 = get(hit3_68550, NM(81), SITE(99198)); less(t159757, add(get(self, NM(143), SITE(99199)), Value(0.1)), 1); })); }); !truthy(t159759) ? t159759 : Value(less(get(self, NM(143), SITE(99200)), Value(0.5), 0)); }); !truthy(t159760) ? t159760 : Value((t_68549 < (1.7 + more8_68552))); }))) {
{
(void)({ const bool t159761 = true; set(self, NM(1155), Value(t159761), SITE(99201)); t159761; });
(void)({ const double t159762 = 1.0; set(hit3_68550, NM(2206), Value(t159762), SITE(99202)); t159762; });
(void)({ Value t159765 = hit3_68550; ({ const double t159764 = Jmax(num(({ const Value t159763 = get(hit3_68550, NM(2983), SITE(99203)); truthy(t159763) ? t159763 : Value(0.0); })), 0.5); set(t159765, NM(2983), Value(t159764), SITE(99204)); t159764; }); });
(void)({ const bool t159766 = true; set(hit3_68550, NM(1224), Value(t159766), SITE(99205)); t159766; });
return Value(0.0);
}
}
if (truthy(({ const Value t159768 = ({ const Value t159767 = hit3_68550; !truthy(t159767) ? t159767 : Value((less(get(self, NM(143), SITE(99206)), Value(0.6), 0) || block8_68553)); }); !truthy(t159768) ? t159768 : Value((t_68549 < (1.7 + more8_68552))); }))) {
{
(void)({ const bool t159769 = true; set(self, NM(1155), Value(t159769), SITE(99207)); t159769; });
for (Walk t159770(get(self, NM(117), SITE(99208))); t159770.next();) { Value o_68570 = t159770.now();
if (((((((less(get(o_68570, NM(370), SITE(99209)), Value(0.0), 1) && !truthy(get(o_68570, NM(780), SITE(99210)))) && less(get(o_68570, NM(81), SITE(99211)), Value(0.45), 0)) && less(get(o_68570, NM(81), SITE(99212)), Value((-0.45)), 1)) && less(get(o_68570, NM(103), SITE(99213)), s2_68542, 1)) && less(v_68543, get(o_68570, NM(296), SITE(99214)), 1)) && (({ double t159773 = ({ double t159772 = (num(get(o_68570, NM(103), SITE(99215))) - num(s2_68542)); (t159772 - (num(({ Value t159771 = get(o_68570, NM(85), SITE(99216)); add(t159771, get(self, NM(85), SITE(99217))); })) / 2.0)); }); (t159773 / (num(v_68543) - num(get(o_68570, NM(296), SITE(99218))))); }) < (1.7 + more8_68552)))) {
{
(void)({ const double t159774 = (-0.5); set(o_68570, NM(2206), Value(t159774), SITE(99219)); t159774; });
(void)({ const double t159776 = Jmax(num(({ const Value t159775 = get(o_68570, NM(2983), SITE(99220)); truthy(t159775) ? t159775 : Value(0.0); })), 0.5); set(o_68570, NM(2983), Value(t159776), SITE(99221)); t159776; });
(void)({ const bool t159777 = true; set(o_68570, NM(1224), Value(t159777), SITE(99222)); t159777; });
}
}
}
}
}
if (!block8_68553) {
return ((less(N8_68545, Value(2.0), 1) && need3_68547) ? ({ const Value t159778 = self; ({ const Value t159779[] = {s2_68542, v_68543}; invoke(t159778, NM(3089), SITE(99223), t159779, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_68545, Value(2.0), 1) && less(get(self, NM(143), SITE(99224)), Value(1.4), 1))) {
return ({ const Value t159780 = self; ({ const Value t159781[] = {s2_68542, v_68543}; invoke(t159780, NM(3089), SITE(99225), t159781, uint32_t(2)); }); });
}
if (!need3_68547) {
{
if (over25_68551) {
(void)({ const bool t159782 = false; set(self, NM(12), Value(t159782), SITE(99226)); t159782; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t159789 = !over25_68551; !t159789 ? Value(t159789) : ({ const bool t159788 = (t_68549 > 1.15); t159788 ? Value(t159788) : ({ const Value t159787 = ({ const bool t159783 = less(get(self, NM(1224), SITE(99227)), Value(0.0), 1); !t159783 ? Value(t159783) : hit3_68550; }); !truthy(t159787) ? t159787 : Value(({ double t159786 = ({ double t159785 = (num(get(hit3_68550, NM(103), SITE(99228))) - num(s2_68542)); (t159785 - (num(({ Value t159784 = get(hit3_68550, NM(85), SITE(99229)); add(t159784, get(self, NM(85), SITE(99230))); })) / 2.0)); }); (t159786 > (1.15 * (num(v_68543) - num(get(hit3_68550, NM(296), SITE(99231)))))); })); }); }); }))) {
return Value(0.0);
}
if (over25_68551) {
(void)({ const bool t159790 = true; set(self, NM(1155), Value(t159790), SITE(99232)); t159790; });
}
if (truthy(hit3_68550)) {
{
if (less(get(hit3_68550, NM(81), SITE(99233)), Value(0.45), 0)) {
(void)({ const double t159791 = 0.8; set(hit3_68550, NM(2453), Value(t159791), SITE(99234)); t159791; });
}
(void)({ const Value t159792 = hit3_68550; set(self, NM(2696), t159792, SITE(99235)); t159792; });
for (Walk t159793(get(self, NM(117), SITE(99236))); t159793.next();) { Value o_68571 = t159793.now();
if (((((((less(get(o_68571, NM(370), SITE(99237)), Value(0.0), 1) && !truthy(get(o_68571, NM(780), SITE(99238)))) && less(get(o_68571, NM(81), SITE(99239)), Value(0.45), 0)) && equal(get(o_68571, NM(776), SITE(99240)), Value(0.0))) && less(get(o_68571, NM(103), SITE(99241)), s2_68542, 1)) && less(v_68543, get(o_68571, NM(296), SITE(99242)), 1)) && (({ double t159796 = ({ double t159795 = (num(get(o_68571, NM(103), SITE(99243))) - num(s2_68542)); (t159795 - (num(({ Value t159794 = get(o_68571, NM(85), SITE(99244)); add(t159794, get(self, NM(85), SITE(99245))); })) / 2.0)); }); (t159796 / (num(v_68543) - num(get(o_68571, NM(296), SITE(99246))))); }) < 2.6))) {
(void)({ const double t159798 = Jmax(num(({ const Value t159797 = get(o_68571, NM(2453), SITE(99247)); truthy(t159797) ? t159797 : Value(0.0); })), 0.8); set(o_68571, NM(2453), Value(t159798), SITE(99248)); t159798; });
}
}
}
}
return Value(0.42);
}
// clear 55454
Value w10718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68765 = c[0]; Value v_68766 = c[1]; 
Value l_68767 = get(self, NM(117), SITE(100399));
{ double i_68768 = (num(lengthOf(l_68767, SITE(100400))) - 1.0);
for (; (i_68768 >= 0.0); (i_68768 = (i_68768 - 1.0))) {
{
Value o_68769 = element(l_68767, i_68768); double d_68770 = (num(get(o_68769, NM(103), SITE(100401))) - num(s2_68765));
if (truthy(({ const Value t160707 = ({ const Value t160706 = ({ const bool t160705 = less(get(o_68769, NM(370), SITE(100402)), Value(0.0), 0); t160705 ? Value(t160705) : get(o_68769, NM(780), SITE(100403)); }); truthy(t160706) ? t160706 : Value(less(get(o_68769, NM(81), SITE(100404)), Value(0.4), 0)); }); truthy(t160707) ? t160707 : get(o_68769, NM(845), SITE(100405)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(1512), SITE(100406)), NM(220), SITE(100407))) && (d_68770 > (G.SIGHT_1756 + 20.0))) && less(v_68766, add(get(o_68769, NM(296), SITE(100408)), Value(2.0)), 1)) && ((d_68770 / (num(v_68766) - num(get(o_68769, NM(296), SITE(100409))))) < 6.0))) {
{
for (Walk t160708(l_68767); t160708.next();) { Value q2_68771 = t160708.now();
if (((((!equal(q2_68771, o_68769) && less(get(q2_68771, NM(370), SITE(100410)), Value(0.0), 1)) && less(get(q2_68771, NM(81), SITE(100411)), Value(0.5), 0)) && !truthy(get(q2_68771, NM(780), SITE(100412)))) && ({ double t160712 = std::fabs(({ Value t160709 = get(q2_68771, NM(103), SITE(100413)); (num(t160709) - num(get(o_68769, NM(103), SITE(100414)))); })); (t160712 < ({ double t160711 = ((num(({ Value t160710 = get(q2_68771, NM(85), SITE(100415)); add(t160710, get(o_68769, NM(85), SITE(100416))); })) / 2.0) + 12.0); (t160711 + ((num(v_68766) - num(get(o_68769, NM(296), SITE(100417)))) * 0.5)); })); }))) {
{
(void)({ const Value t160713 = l_68767; ({ const Value t160714[] = {Value(i_68768), Value(1.0)}; invoke(t160713, NM(526), SITE(100418), t160714, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t160715(l_68767); t160715.next();) { Value o_68772 = t160715.now();
{
(void)({ const double t160716 = 0.0; set(o_68772, NM(2), Value(t160716), SITE(100419)); t160716; });
if (truthy(({ const Value t160718 = ({ const bool t160717 = less(get(o_68772, NM(370), SITE(100420)), Value(0.0), 0); t160717 ? Value(t160717) : get(o_68772, NM(780), SITE(100421)); }); truthy(t160718) ? t160718 : Value(less(get(o_68772, NM(81), SITE(100422)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(143), SITE(100423)), Value(0.6), 1) || less(get(self, NM(1314), SITE(100424)), Value(7.0), 1))) {
{
if ((((less(get(o_68772, NM(103), SITE(100425)), s2_68765, 1) && less(get(self, NM(143), SITE(100426)), Value(0.6), 1)) && less(v_68766, get(o_68772, NM(296), SITE(100427)), 1)) && (({ double t160719 = (num(get(o_68772, NM(103), SITE(100428))) - num(s2_68765)); (t160719 / (num(v_68766) - num(get(o_68772, NM(296), SITE(100429))))); }) < 6.0))) {
(void)({ const double t160720 = 5.0; set(o_68772, NM(2), Value(t160720), SITE(100430)); t160720; });
}
continue;
}
}
double d_68773 = (num(get(o_68772, NM(103), SITE(100431))) - num(s2_68765));
if ((((d_68773 > 0.0) && less(v_68766, get(o_68772, NM(296), SITE(100432)), 1)) && ((d_68773 / (num(v_68766) - num(get(o_68772, NM(296), SITE(100433))))) < 6.0))) {
(void)({ const double t160721 = 5.0; set(o_68772, NM(2), Value(t160721), SITE(100434)); t160721; });
} else {
if (((std::fabs(d_68773) < ((num(({ Value t160722 = get(o_68772, NM(85), SITE(100435)); add(t160722, get(self, NM(85), SITE(100436))); })) / 2.0) + 9.0)) && ({ Value t160723 = get(o_68772, NM(2690), SITE(100437)); equal(t160723, ({ 0.0; undefined; })); }))) {
(void)({ const double t160727 = (((((d_68773 > 0.0) || ({ Value t160724 = get(o_68772, NM(296), SITE(100438)); less(t160724, add(v_68766, Value(4.0)), 1); })) && ({ Value t160725 = get(o_68772, NM(440), SITE(100439)); less(t160725, add(v_68766, Value(3.0)), 1); })) && ({ Value t160726 = get(o_68772, NM(2525), SITE(100440)); less(t160726, Value((num(v_68766) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_68772, NM(2), Value(t160727), SITE(100441)); t160727; });
}
}
}
}
return undefined;
}
// bake 55886
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value key7_68809 = c[0]; Value w_68810 = c[1]; Value h4_68811 = c[2]; Value at19_68812 = c[3]; 
Value q2_68813 = ({ const Value t160775 = G.have2_1794; ({ const Value t160776[] = {key7_68809}; invoke(t160775, NM(75), SITE(100499), t160776, uint32_t(1)); }); });
if (truthy(q2_68813)) {
return q2_68813;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value cv_68814 = ({ const Value t160777 = global(NM(5), SITE(100500)); ({ const Value t160778[] = {TX(19)}; invoke(t160777, NM(41), SITE(100501), t160778, uint32_t(1)); }); });
(void)({ const Value t160779 = w_68810; set(cv_68814, NM(29), t160779, SITE(100502)); t160779; });
(void)({ const Value t160780 = h4_68811; set(cv_68814, NM(42), t160780, SITE(100503)); t160780; });
Value x_68815 = ({ const Value t160781 = cv_68814; ({ const Value t160782[] = {TX(20)}; invoke(t160781, NM(43), SITE(100504), t160782, uint32_t(1)); }); }); Value im_68816 = ({ Value t160784; t160784 = ({ const Value t160785 = x_68815; const Value t160786 = get(t160785, NM(871), SITE(100505)); if (t160786.none()) goto L160783; ({ const Value t160787[] = {w_68810, h4_68811}; call(t160786, t160785, t160787, uint32_t(2)); }); }); L160783: t160784; });
if (!truthy(({ Value t160789; t160789 = ({ const Value t160790 = im_68816; if (t160790.none()) goto L160788; get(t160790, NM(235), SITE(100506)); }); L160788: t160789; }))) {
return null;
}
{ double j_68817 = 0.0; double o_68818 = 0.0;
for (; less(Value(j_68817), h4_68811, 0); (j_68817 = (j_68817 + 1.0))) {
{ double i_68819 = 0.0;
for (; less(Value(i_68819), w_68810, 0); (i_68819 = (i_68819 + 1.0)), (void)(o_68818 = (o_68818 + 4.0))) {
{
Value l_68820 = ({ const Value t160793[] = {Value(i_68819), Value(j_68817)}; call(at19_68812, undefined, t160793, uint32_t(2)); });
{ double n3_68821 = 0.0;
for (; (n3_68821 < 3.0); (n3_68821 = (n3_68821 + 1.0))) {
(void)({ Value t160799 = get(im_68816, NM(235), SITE(100507)); double t160800 = ({ double t160797 = o_68818; (t160797 + n3_68821); }); ({ const double t160798 = (255.0 * num(({ const Value t160795[] = {Value((num(l_68820) * num(({ Value t160796 = G.l__1796; element(t160796, n3_68821); }))))}; call(G.clamp4_264, undefined, t160795, uint32_t(1)); }))); put(t160799, Value(t160800), Value(t160798)); t160798; }); });
} }
(void)({ Value t160802 = get(im_68816, NM(235), SITE(100508)); ({ const double t160801 = 255.0; put(t160802, Value((o_68818 + 3.0)), Value(t160801)); t160801; }); });
}
} }
} }
(void)({ const Value t160803 = x_68815; ({ const Value t160804[] = {im_68816, Value(0.0), Value(0.0)}; invoke(t160803, NM(243), SITE(100509), t160804, uint32_t(3)); }); });
(void)({ const Value t160805 = G.have2_1794; ({ const Value t160806[] = {key7_68809, cv_68814}; invoke(t160805, NM(76), SITE(100510), t160806, uint32_t(2)); }); });
if (({ Value t160807 = get(G.have2_1794, NM(111), SITE(100511)); less(t160807, Value(G.KEEP3_1788), 1); })) {
(void)({ const Value t160808 = G.have2_1794; ({ const Value t160809[] = {get(({ const Value t160811 = ({ const Value t160810 = G.have2_1794; invoke(t160810, NM(112), SITE(100512), nullptr, uint32_t(0)); }); invoke(t160811, NM(113), SITE(100513), nullptr, uint32_t(0)); }), NM(114), SITE(100514))}; invoke(t160808, NM(115), SITE(100515), t160809, uint32_t(1)); }); });
}
return cv_68814;
}
// function 56151
Value w10779(const Call& c) { (void)c;   const Value o_68958 = c.fn->held_()[0];   
return add(o_68958, Value(0.3));
}
// moon 56449
Value w10832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69310 = c[0]; Value S03_69311 = c[1]; Value k_69312 = c[2]; Value throwN_69313 = c[3]; Value area6_69314 = c[4]; Value line10_69315 = c[5]; Value near15_69316 = c[6]; Value far8_69317 = c[7]; Value on14_69318 = c[8]; 
Value w_69319 = get(self, NM(4), SITE(100895)); Value K2_69320 = get(self, NM(1195), SITE(100896)); Value rate_69321 = get(k_69312, NM(1715), SITE(100897));
{ double X_69322 = (std::ceil((num(S03_69311) / 8.0)) * 8.0);
for (; ({ double t161718 = X_69322; less(Value(t161718), add(S03_69311, Value(G.CELL6_1813)), 0); }); (void)(X_69322 = (X_69322 + 8.0))) {
if (({ Value t161721 = get(({ const Value t161719 = self; ({ const Value t161720[] = {Value(X_69322)}; invoke(t161719, NM(256), SITE(100898), t161720, uint32_t(1)); }); }), NM(221), SITE(100899)); equal(t161721, get(k_69312, NM(221), SITE(100900))); })) {
{
Value Q6_69323 = ({ const Value t161722 = w_69319; ({ const Value t161723[] = {Value(X_69322)}; invoke(t161722, NM(497), SITE(100901), t161723, uint32_t(1)); }); }); Value e_69324 = (less(get(Q6_69323, NM(763), SITE(100903)), Value(0.5), 1) ? Value(({ double t161724 = G.LANE_288; (t161724 * (num(get(Q6_69323, NM(126), SITE(100902))) - 0.5)); })) : ({ const Value t161725[] = {Value(X_69322)}; call(far8_69317, undefined, t161725, uint32_t(1)); }));
(void)({ const Value t161726[] = {listed({listed({Value(X_69322), ({ const Value t161727[] = {Value(X_69322)}; call(near15_69316, undefined, t161727, uint32_t(1)); })}), listed({Value(X_69322), e_69324})}), Value(0.035), Value(0.72), made(SHAPE(1681), {Value(1.0)})}; call(line10_69315, undefined, t161726, uint32_t(4)); });
}
}
} }
(void)({ const Value t161728[] = {Value(({ Value t161730 = get(K2_69320, NM(136), SITE(100904)); (num(t161730) * num(({ const Value t161729[] = {Value(0.2), rate_69321}; call(G.max2_1823, undefined, t161729, uint32_t(2)); }))); })), Value(0.0), Value(function(w10833, "", 1, {S03_69311, on14_69318, area6_69314, self}, 2))}; call(throwN_69313, undefined, t161728, uint32_t(3)); });
(void)({ const Value t161731[] = {Value((equal(get(({ const Value t161732 = self; ({ const Value t161733[] = {add(S03_69311, Value(25.0))}; invoke(t161732, NM(256), SITE(100906), t161733, uint32_t(1)); }); }), NM(83), SITE(100907)), TX(2302)) ? 0.0 : (num(get(K2_69320, NM(534), SITE(100905))) * 0.7))), Value(8.0), Value(function(w10834, "", 1, {S03_69311, on14_69318, near15_69316, far8_69317, j_69310, area6_69314, k_69312, self}, 2))}; call(throwN_69313, undefined, t161731, uint32_t(3)); });
(void)({ const Value t161734 = self; ({ const Value t161735[] = {j_69310, S03_69311, K2_69320, throwN_69313, on14_69318, line10_69315, Value(function(w10837, "", 2, {self}, 2))}; invoke(t161734, NM(3105), SITE(100908), t161735, uint32_t(7)); }); });
(void)({ const Value t161736 = self; ({ const Value t161737[] = {({ const Value t161738 = self; ({ const Value t161739[] = {add(S03_69311, Value(1.0))}; invoke(t161738, NM(1477), SITE(100909), t161739, uint32_t(1)); }); }), S03_69311, line10_69315, area6_69314}; invoke(t161736, NM(1028), SITE(100910), t161737, uint32_t(4)); }); });
return undefined;
}
// function 56487
Value w10841(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69347 = c.fn->held_()[0]; const Value a2_69346 = c.fn->held_()[1];  Value i_69349 = c[0]; 
return Value((less(b_69347, Value((({ Value t161785 = get(i_69349, NM(103), SITE(100924)); (num(t161785) - num(get(G.STOP_1480, NM(123), SITE(100925)))); }) - 28.0)), 1) && less(a2_69346, add(({ Value t161786 = get(i_69349, NM(103), SITE(100926)); add(t161786, get(G.STOP_1480, NM(123), SITE(100927))); }), Value(28.0)), 0)));
}
// function 56492
Value w10845(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_69355 = c.fn->held_()[0]; const Value G22_69356 = c.fn->held_()[1];  Value v_69364 = c[0]; Value i_69365 = c[1]; 
return ({ const Value t161806[] = {Value((({ double t161808 = ({ double t161807 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_69365)) * 0.5); (t161807 + (num(element(S44_69355, i_69365)) * 0.2)); }); (t161808 + (num(element(G22_69356, i_69365)) * 0.3)); }) / num(v_69364))), Value(0.6), Value(1.65)}; call(G.clamp4_264, undefined, t161806, uint32_t(3)); });
}
// talk 56557
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value t_69420 = c[0]; 
return made(SHAPE(1697), {listed({Value((0.3 + (0.08 * num(({ const Value t161902[] = {Value((num(t_69420) * 2.3))}; call(G.sin3_1842, undefined, t161902, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t161903[] = {Value((num(t_69420) * 3.1))}; call(G.sin3_1842, undefined, t161903, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t161904[] = {Value((num(t_69420) * 1.7))}; call(G.sin3_1842, undefined, t161904, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t161905[] = {Value(0.0), ({ const Value t161906[] = {Value((num(t_69420) * 1.9))}; call(G.sin3_1842, undefined, t161906, uint32_t(1)); })}; call(G.max3_1845, undefined, t161905, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t161907[] = {Value((num(t_69420) * 2.0))}; call(G.sin3_1842, undefined, t161907, uint32_t(1)); }))))});
}
// kick 56596
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value t_69444 = c[0]; 
Value u_69445 = ({ const Value t161949[] = {t_69444, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1853, undefined, t161949, uint32_t(4)); });
return made(SHAPE(1701), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_69445)))), Value((0.04 + (0.14 * num(u_69445))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_69445)))});
}
// wai 56704
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value t_69517 = c[0]; 
return made(SHAPE(1722), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t162070[] = {t_69517, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162070, uint32_t(4)); })))), Value((0.1 * num(({ const Value t162071[] = {t_69517, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162071, uint32_t(4)); }))))});
}
// function 60412
Value w11038(const Call& c) { (void)c;   const double X_69803 = num(c.fn->held_()[0]); const double Y_69804 = num(c.fn->held_()[1]);  Value p_69808 = c[0]; 
return Value(({ double t162557 = (num(element(p_69808, 0.0)) - X_69803); Jhypot(t162557, (num(element(p_69808, 1.0)) - Y_69804)); }));
}
// at19 62924
Value f11260(Value q2_70729, Value i_70711) { Globals& G = *now_; 
return ({ const Value t165164[] = {i_70711, q2_70729}; call(G.dockAt_1486, undefined, t165164, uint32_t(2)); });
}
// function 63788
Value w11333(const Call& c) { (void)c;   const Value S44_71004 = c.fn->held_()[0]; const Value who3_71005 = c.fn->held_()[1]; const Value from4_71007 = c.fn->held_()[2]; const Value gap3_71008 = c.fn->held_()[3];  Value __71009 = c[0]; Value i_71010 = c[1]; 
Value a2_71011 = ({ const Value t166305 = S44_71004; ({ const Value t166306[] = {(truthy(({ const Value t166310 = global(NM(122), SITE(103978)); ({ const Value t166311[] = {who3_71005}; invoke(t166310, NM(785), SITE(103979), t166311, uint32_t(1)); }); })) ? ({ const Value t166307 = S44_71004; ({ const Value t166308[] = {who3_71005}; invoke(t166307, NM(1128), SITE(103977), t166308, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71005)), TX(543)) ? ({ const Value t166309[] = {S44_71004, i_71010}; call(who3_71005, undefined, t166309, uint32_t(2)); }) : who3_71005)), from4_71007}; invoke(t166305, NM(1129), SITE(103980), t166306, uint32_t(2)); }); });
(void)({ const Value t166312 = a2_71011; const Value t166314 = get(t166312, NM(7), SITE(103981)); const double t166315 = (num(t166314) - ((num(get(a2_71011, NM(370), SITE(103982))) * num(i_71010)) * num(gap3_71008))); set(t166312, NM(7), Value(t166315), SITE(103983)); t166315; });
return a2_71011;
}
// seats2 66260
Value w11339(const Call& c) { Globals& G = *now_; (void)c;     Value T6_71026 = c[0]; 
return listed({listed({Value(({ Value t166347 = get(T6_71026, NM(7), SITE(104013)); (num(t166347) - G.SEAT2_2105); })), Value((G.TZ_2106 - 0.04)), Value(1.0)}), listed({({ Value t166348 = get(T6_71026, NM(7), SITE(104014)); add(t166348, Value(G.SEAT2_2105)); }), Value((G.TZ_2106 - 0.04)), Value((-1.0))}), listed({Value((({ Value t166349 = get(T6_71026, NM(7), SITE(104015)); (num(t166349) - G.SEAT2_2105); }) - 0.16)), Value((G.TZ_2106 + 0.42)), Value(1.0)}), listed({add(({ Value t166350 = get(T6_71026, NM(7), SITE(104016)); add(t166350, Value(G.SEAT2_2105)); }), Value(0.16)), Value((G.TZ_2106 + 0.42)), Value((-1.0))})});
}
// function 67786
static Sleeper g11368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71095 = c[0]; 
Value a2_71096 = ({ const Value t166635 = S44_71095; ({ const Value t166636[] = {TX(1363), TX(78)}; invoke(t166635, NM(1129), SITE(104225), t166636, uint32_t(2)); }); });
Value b_71097 = (co_await Each{({ const Value t166637[] = {S44_71095, a2_71096, add(get(S44_71095, NM(7), SITE(104226)), Value(0.5))}; call(G.bring_7490, undefined, t166637, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166638 = a2_71096; ({ const Value t166639[] = {TX(117), Value(3.0)}; invoke(t166638, NM(1131), SITE(104227), t166639, uint32_t(2)); }); })});
(void)({ const double t166640 = 1.0; set(a2_71096, NM(508), Value(t166640), SITE(104228)); t166640; });
(void)({ const Value t166641 = TX(514); set(a2_71096, NM(509), t166641, SITE(104229)); t166641; });
(void)(co_await Each{({ const Value t166642 = a2_71096; ({ const Value t166643[] = {TX(499), Value(1.2)}; invoke(t166642, NM(1131), SITE(104230), t166643, uint32_t(2)); }); })});
if (truthy(({ const Value t166644 = S44_71095; ({ const Value t166645[] = {Value(0.25)}; invoke(t166644, NM(124), SITE(104231), t166645, uint32_t(1)); }); }))) {
{
(void)({ const Value t166646 = S44_71095; ({ const Value t166647[] = {TX(1421), Value((-14.0)), b_71097}; invoke(t166646, NM(1113), SITE(104232), t166647, uint32_t(3)); }); });
(void)({ const double t166648 = 1.0; set(b_71097, NM(1151), Value(t166648), SITE(104233)); t166648; });
(void)(co_await Each{({ const Value t166649 = a2_71096; ({ const Value t166650[] = {TX(1382), Value(2.0)}; invoke(t166649, NM(1131), SITE(104234), t166650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166651 = a2_71096; ({ const Value t166652[] = {TX(1234), Value(3.0)}; invoke(t166651, NM(1131), SITE(104235), t166652, uint32_t(2)); }); })});
(void)({ const double t166653 = 0.0; set(b_71097, NM(1151), Value(t166653), SITE(104236)); t166653; });
}
}
(void)(co_await Each{({ const Value t166654[] = {S44_71095, a2_71096, b_71097}; call(G.takeIn_7491, undefined, t166654, uint32_t(3)); })});
co_return undefined;
}
Value w11368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pet 69812
Value w11501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71536 = c[0]; Value owner_71537 = c[1]; Value t169141 = c[2]; if (t169141.undef()) t169141 = Value(object()); Value o_71538 = t169141; 
Value c2_71539 = element(G.COATS_2167, kind3_71536); Value a2_71540 = ({ const Value t169142 = self; ({ const Value t169143[] = {({ Obj* t169144 = object(10); t169144->put(NM(1152), kind3_71536); t169144->put(NM(178), (truthy(c2_71539) ? element(c2_71539, double(i32(({ Value t169146 = ({ const Value t169145 = self; invoke(t169145, NM(61), SITE(106077), nullptr, uint32_t(0)); }); (num(t169146) * num(lengthOf(c2_71539, SITE(106078)))); })) | i32(0.0))) : TX(489))); t169144->put(NM(986), element(G.MARKS2_2168, kind3_71536)); t169144->put(NM(152), ({ const Value t169147 = self; ({ const Value t169148[] = {Value(0.92), Value(1.08)}; invoke(t169147, NM(126), SITE(106079), t169148, uint32_t(2)); }); })); t169144->put(NM(1163), owner_71537); t169144->put(NM(1134), ({ const Value t169149 = get(o_71538, NM(1134), SITE(106080)); !t169149.none() ? t169149 : Value(!!truthy(owner_71537)); })); t169144->put(NM(1145), (truthy(owner_71537) ? ({ const Value t169150 = self; ({ const Value t169151[] = {Value(0.8), Value(1.15)}; invoke(t169150, NM(126), SITE(106081), t169151, uint32_t(2)); }); }) : Value(0.0))); t169144->put(NM(1110), Value(1.25)); t169144->put(NM(985), Value(!!truthy(get(o_71538, NM(178), SITE(106082))))); copyInto(t169144, o_71538); Value{t169144}; }), ({ const Value t169153 = get(o_71538, NM(7), SITE(106083)); !t169153.none() ? t169153 : (truthy(owner_71537) ? Value(({ Value t169152 = get(owner_71537, NM(7), SITE(106084)); (num(t169152) - (num(get(owner_71537, NM(370), SITE(106085))) * 0.9)); })) : get(self, NM(7), SITE(106086))); }), ({ const Value t169155 = get(o_71538, NM(493), SITE(106087)); !t169155.none() ? t169155 : (truthy(owner_71537) ? ({ const Value t169154[] = {Value(10.0), Value((num(get(owner_71537, NM(493), SITE(106088))) - 0.12))}; call(G.max9_2189, undefined, t169154, uint32_t(2)); }) : get(self, NM(493), SITE(106089))); })}; invoke(t169142, NM(716), SITE(106090), t169143, uint32_t(3)); }); });
(void)({ const Value t169157 = a2_71540; Value t169156 = get(t169157, NM(178), SITE(106091)); if (!truthy(t169156)) { t169156 = (truthy(c2_71539) ? element(c2_71539, 0.0) : TX(489)); set(t169157, NM(178), t169156, SITE(106092)); } t169156; });
if (truthy(owner_71537)) {
(void)({ const Value t169158 = get(owner_71537, NM(370), SITE(106093)); set(a2_71540, NM(370), t169158, SITE(106094)); t169158; });
}
return a2_71540;
}
// follow 69953
Value w11532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71595 = c[0]; Value dt_71596 = c[1]; 
Value o_71597 = get(a2_71595, NM(1163), SITE(106251)); Value L5_71598 = get(self, NM(1083), SITE(106252));
if (truthy(get(o_71597, NM(1135), SITE(106253)))) {
{
(void)({ const bool t169337 = true; set(a2_71595, NM(1135), Value(t169337), SITE(106254)); t169337; });
return undefined;
}
}
(void)({ const Value t169338 = get(o_71597, NM(1158), SITE(106255)); set(a2_71595, NM(1158), t169338, SITE(106256)); t169338; });
(void)({ const Value t169339 = get(o_71597, NM(664), SITE(106257)); set(a2_71595, NM(664), t169339, SITE(106258)); t169339; });
if (truthy(get(o_71597, NM(1158), SITE(106259)))) {
{
(void)({ const Value t169340 = get(o_71597, NM(7), SITE(106260)); set(a2_71595, NM(7), t169340, SITE(106261)); t169340; });
(void)({ const Value t169341 = get(o_71597, NM(493), SITE(106262)); set(a2_71595, NM(493), t169341, SITE(106263)); t169341; });
return undefined;
}
}
if (truthy(get(a2_71595, NM(1132), SITE(106264)))) {
return undefined;
}
if (less(get(a2_71595, NM(2957), SITE(106265)), Value(0.0), 1)) {
{
(void)({ const Value t169342 = a2_71595; const Value t169344 = get(t169342, NM(2957), SITE(106266)); const double t169345 = (num(t169344) - num(dt_71596)); set(t169342, NM(2957), Value(t169345), SITE(106267)); t169345; });
return undefined;
}
}
const Value t169347 = listOf(({ const Value t169346 = f1891(a2_71595); truthy(t169346) ? t169346 : listed({Value(0.3), Value(0.1)}); })); Value w_71599 = element(t169347, 0.0); Value h4_71600 = element(t169347, 1.0); double far8_71601 = ({ double t169352 = Jsign(num(({ const Value t169348 = get(a2_71595, NM(1145), SITE(106268)); truthy(t169348) ? t169348 : Value(1.0); }))); (t169352 * num(({ const Value t169349[] = {({ const Value t169350[] = {({ const Value t169351 = get(a2_71595, NM(1145), SITE(106269)); truthy(t169351) ? t169351 : Value(1.0); })}; call(G.abs8_2190, undefined, t169350, uint32_t(1)); }), add(w_71599, Value(0.32))}; call(G.max9_2189, undefined, t169349, uint32_t(2)); }))); });
Value X_71602 = ({ Value t169353 = get(o_71597, NM(7), SITE(106270)); add(t169353, Value((num((truthy(get(a2_71595, NM(1164), SITE(106273))) ? Value((-num(get(o_71597, NM(370), SITE(106271))))) : get(o_71597, NM(370), SITE(106272)))) * far8_71601))); }); Value Z7_71603 = ({ const Value t169354[] = {({ const Value t169355[] = {Value(9.9), get(o_71597, NM(493), SITE(106274))}; call(G.min9_2188, undefined, t169355, uint32_t(2)); }), Value(((num(get(o_71597, NM(493), SITE(106275))) - 0.24) - num(h4_71600)))}; call(G.max9_2189, undefined, t169354, uint32_t(2)); });

if (truthy(({ const bool t169357 = (!truthy(get(L5_71598, NM(687), SITE(106276))) && !truthy(get(o_71597, NM(664), SITE(106277)))); !t169357 ? Value(t169357) : ({ Value t169356 = X_71602; f11533(t169356, Z7_71603, L5_71598, a2_71595, w_71599, h4_71600); }); }))) {
{
for (Walk t169358(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t169360 = X_71602; (num(t169360) - num(get(o_71597, NM(7), SITE(106278)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t169361 = X_71602; (num(t169361) - num(get(o_71597, NM(7), SITE(106279)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t169358.next();) { const Value t169359 = listOf(t169358.now()); Value u_71611 = element(t169359, 0.0); Value v_71612 = element(t169359, 1.0);
if ((less(add(Z7_71603, v_71612), Value(9.7), 1) && !truthy(({ Value t169362 = add(X_71602, u_71611); f11533(t169362, add(Z7_71603, v_71612), L5_71598, a2_71595, w_71599, h4_71600); })))) {
{
(void)(X_71602 = add(X_71602, u_71611));
(void)(Z7_71603 = add(Z7_71603, v_71612));
break;
}
}
}
}
}
double d_71605 = ({ Value t169363 = X_71602; (num(t169363) - num(get(a2_71595, NM(7), SITE(106280)))); }); double dz_71606 = ({ Value t169364 = Z7_71603; (num(t169364) - num(get(a2_71595, NM(493), SITE(106281)))); }); Value D11_71607 = ({ const Value t169365[] = {Value(d_71605), Value(dz_71606)}; call(G.hypot5_2191, undefined, t169365, uint32_t(2)); });
Value D02_71608 = D11_71607;
if (((less(D11_71607, Value(1.3), 1) && !truthy(get(o_71597, NM(664), SITE(106282)))) && !truthy(get(L5_71598, NM(687), SITE(106283))))) {
{
Value W9_71613 = ({ const Value t169366 = L5_71598; ({ const Value t169367[] = {get(a2_71595, NM(7), SITE(106284)), get(a2_71595, NM(493), SITE(106285)), X_71602, Z7_71603, a2_71595}; invoke(t169366, NM(474), SITE(106286), t169367, uint32_t(5)); }); }); Value q2_71614 = ({ const Value t169372 = ({ const bool t169371 = less(({ const Value t169368[] = {Value(({ Value t169369 = element(element(W9_71613, 0.0), 0.0); (num(t169369) - num(get(a2_71595, NM(7), SITE(106287)))); })), Value(({ Value t169370 = element(element(W9_71613, 0.0), 1.0); (num(t169370) - num(get(a2_71595, NM(493), SITE(106288)))); }))}; call(G.hypot5_2191, undefined, t169368, uint32_t(2)); }), Value(0.15), 0); !t169371 ? Value(t169371) : element(W9_71613, 1.0); }); truthy(t169372) ? t169372 : element(W9_71613, 0.0); });
(void)(d_71605 = ({ Value t169373 = element(q2_71614, 0.0); (num(t169373) - num(get(a2_71595, NM(7), SITE(106289)))); }));
(void)(dz_71606 = ({ Value t169374 = element(q2_71614, 1.0); (num(t169374) - num(get(a2_71595, NM(493), SITE(106290)))); }));
(void)(D11_71607 = ({ const Value t169376 = ({ const Value t169375[] = {Value(d_71605), Value(dz_71606)}; call(G.hypot5_2191, undefined, t169375, uint32_t(2)); }); truthy(t169376) ? t169376 : Value(0.01); }));
}
}
if ((less(D11_71607, Value(0.12), 1) || (({ Value t169377 = get(o_71597, NM(496), SITE(106291)); !equal(t169377, ({ 0.0; undefined; })); }) && less(D11_71607, Value(0.02), 1)))) {
{
Value v_71615 = ({ const Value t169378[] = {Value((num(D02_71608) * 2.2)), Value(0.5), Value((truthy(get(o_71597, NM(617), SITE(106292))) ? 4.4 : 2.0))}; call(G.clamp7_2194, undefined, t169378, uint32_t(3)); }); Value q2_71616 = ({ const Value t169379[] = {D11_71607, Value((num(v_71615) * num(dt_71596)))}; call(G.min9_2188, undefined, t169379, uint32_t(2)); }); Value to2_71617 = (truthy(({ const Value t169389 = ({ const Value t169388 = get(L5_71598, NM(687), SITE(106297)); truthy(t169388) ? t169388 : get(o_71597, NM(664), SITE(106298)); }); truthy(t169389) ? t169389 : Value(less(D02_71608, Value(9.0), 1)); })) ? listed({Value(({ double t169380 = d_71605; (t169380 / num(D11_71607)); })), Value(({ double t169381 = dz_71606; (t169381 / num(D11_71607)); }))}) : ({ const Value t169387 = ({ const Value t169382[] = {L5_71598, a2_71595, ({ Value t169383 = get(a2_71595, NM(7), SITE(106293)); add(t169383, Value(d_71605)); }), ({ Value t169384 = get(a2_71595, NM(493), SITE(106294)); add(t169384, Value(dz_71606)); }), made(SHAPE(119), {v_71615}), made(SHAPE(1773), {Value((less(get(a2_71595, NM(656), SITE(106295)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_7513, undefined, t169382, uint32_t(6)); }); truthy(t169387) ? t169387 : ((less(D02_71608, Value(2.6), 1) && less(get(a2_71595, NM(656), SITE(106296)), Value(9.0), 1)) ? listed({Value(({ double t169385 = d_71605; (t169385 / num(D11_71607)); })), Value(({ double t169386 = dz_71606; (t169386 / num(D11_71607)); }))}) : null); }));
(void)({ const Value t169394 = (truthy(to2_71617) ? ({ const Value t169390[] = {Value(0.0), Value(({ Value t169392 = ({ const Value t169391 = get(a2_71595, NM(656), SITE(106299)); truthy(t169391) ? t169391 : Value(0.0); }); (num(t169392) - (num(dt_71596) * 0.5)); }))}; call(G.max9_2189, undefined, t169390, uint32_t(2)); }) : add(({ const Value t169393 = get(a2_71595, NM(656), SITE(106300)); truthy(t169393) ? t169393 : Value(0.0); }), dt_71596)); set(a2_71595, NM(656), t169394, SITE(106301)); t169394; });
Value x12_71618 = (truthy(to2_71617) ? ({ Value t169396 = get(a2_71595, NM(7), SITE(106302)); add(t169396, Value(({ Value t169395 = element(to2_71617, 0.0); (num(t169395) * num(add(q2_71616, Value(0.1)))); }))); }) : Value(0.0)); Value z1_71619 = (truthy(to2_71617) ? ({ Value t169398 = get(a2_71595, NM(493), SITE(106303)); add(t169398, Value(({ Value t169397 = element(to2_71617, 1.0); (num(t169397) * num(add(q2_71616, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t169414 = ({ const bool t169406 = !truthy(to2_71617); t169406 ? Value(t169406) : ({ const Value t169405 = ({ const Value t169402 = ({ const Value t169399 = get(L5_71598, NM(374), SITE(106304)); !truthy(t169399) ? t169399 : Value(!truthy(get(a2_71595, NM(664), SITE(106305)))); }); !truthy(t169402) ? t169402 : ({ const Value t169400 = L5_71598; ({ const Value t169401[] = {x12_71618, z1_71619}; invoke(t169400, NM(3144), SITE(106306), t169401, uint32_t(2)); }); }); }); !truthy(t169405) ? t169405 : Value(!truthy(({ const Value t169403 = L5_71598; ({ const Value t169404[] = {get(a2_71595, NM(7), SITE(106307)), get(a2_71595, NM(493), SITE(106308))}; invoke(t169403, NM(3144), SITE(106309), t169404, uint32_t(2)); }); }))); }); }); truthy(t169414) ? t169414 : ({ const bool t169413 = (!truthy(get(a2_71595, NM(664), SITE(106310))) && less(D02_71608, Value(5.0), 0)); !t169413 ? Value(t169413) : ({ const Value t169407 = L5_71598; ({ const Value t169408[] = {({ Value t169410 = get(a2_71595, NM(7), SITE(106311)); add(t169410, Value(({ Value t169409 = element(to2_71617, 0.0); (num(t169409) * num(add(q2_71616, Value(0.1)))); }))); }), ({ Value t169412 = get(a2_71595, NM(493), SITE(106312)); add(t169412, Value(({ Value t169411 = element(to2_71617, 1.0); (num(t169411) * num(add(q2_71616, Value(0.1)))); }))); }), get(a2_71595, NM(7), SITE(106313)), get(a2_71595, NM(493), SITE(106314))}; invoke(t169407, NM(1147), SITE(106315), t169408, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t169415 = a2_71595; invoke(t169415, NM(780), SITE(106316), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t169416 = a2_71595; const Value t169418 = get(t169416, NM(7), SITE(106317)); const Value t169419 = add(t169418, Value((num(element(to2_71617, 0.0)) * num(q2_71616)))); set(t169416, NM(7), t169419, SITE(106318)); t169419; });
(void)({ const Value t169420 = a2_71595; const Value t169422 = get(t169420, NM(493), SITE(106319)); const Value t169423 = add(t169422, Value((num(element(to2_71617, 1.0)) * num(q2_71616)))); set(t169420, NM(493), t169423, SITE(106320)); t169423; });
if ((less(({ const Value t169424[] = {Value(d_71605)}; call(G.abs8_2190, undefined, t169424, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t169425[] = {element(to2_71617, 0.0)}; call(G.abs8_2190, undefined, t169425, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t169426 = (less(element(to2_71617, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_71595, NM(370), Value(t169426), SITE(106321)); t169426; });
}
(void)({ const Value t169427 = listed({Value((num(element(to2_71617, 0.0)) * num(v_71615))), Value((num(element(to2_71617, 1.0)) * num(v_71615)))}); set(a2_71595, NM(1190), t169427, SITE(106322)); t169427; });
(void)({ const Value t169428 = a2_71595; ({ const Value t169429[] = {q2_71616, v_71615}; invoke(t169428, NM(1877), SITE(106323), t169429, uint32_t(2)); }); });
(void)({ const double t169430 = 0.0; set(a2_71595, NM(990), Value(t169430), SITE(106324)); t169430; });
}
} else {
{
(void)({ const Value t169431 = a2_71595; invoke(t169431, NM(780), SITE(106325), nullptr, uint32_t(0)); });
if (({ Value t169432 = get(o_71597, NM(496), SITE(106326)); !equal(t169432, ({ 0.0; undefined; })); })) {
(void)({ const Value t169433 = get(o_71597, NM(370), SITE(106327)); set(a2_71595, NM(370), t169433, SITE(106328)); t169433; });
}
}
}
return undefined;
}
// function 70147
Value w11549(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71673 = c.fn->held_()[0];  Value a2_71677 = c[0]; Value b_71678 = c[1]; 
return Value(({ Value t169665 = ({ const Value t169663[] = {Value((num(get(a2_71677, NM(7), SITE(106593))) - num(x_71673)))}; call(G.abs8_2190, undefined, t169663, uint32_t(1)); }); (num(t169665) - num(({ const Value t169664[] = {Value((num(get(b_71678, NM(7), SITE(106594))) - num(x_71673)))}; call(G.abs8_2190, undefined, t169664, uint32_t(1)); }))); }));
}
// outside 70170
Value w11552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t169694 = ({ const Value t169693 = self; invoke(t169693, NM(292), SITE(106626), nullptr, uint32_t(0)); }); ({ const Value t169695[] = {Value(function(w11553, "", 1, {}, 2))}; invoke(t169694, NM(70), SITE(106627), t169695, uint32_t(1)); }); }), SITE(106628));
}
// fits 70266
Value w11571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_71729 = c[0]; 
Value N8_71730 = get(self, NM(219), SITE(106743)); Value P15_71731 = get(self, NM(1136), SITE(106744));
return ({ const Value t169846 = ({ const Value t169843 = ({ const Value t169839 = ({ const Value t169838 = ({ const Value t169837 = ({ const Value t169835 = ({ const Value t169832 = ({ const Value t169829 = ({ const Value t169826 = ({ const Value t169824 = ({ const Value t169821 = ({ const bool t169817 = !truthy(get(p_71729, NM(1111), SITE(106745))); t169817 ? Value(t169817) : ({ const Value t169815 = get(p_71729, NM(1111), SITE(106746)); ({ const Value t169816[] = {get(N8_71730, NM(104), SITE(106747))}; invoke(t169815, NM(443), SITE(106748), t169816, uint32_t(1)); }); }); }); !truthy(t169821) ? t169821 : ({ const bool t169820 = ((!truthy(get(p_71729, NM(267), SITE(106749))) || !truthy(get(self, NM(200), SITE(106750)))) || equal(get(N8_71730, NM(104), SITE(106751)), TX(191))); t169820 ? Value(t169820) : ({ const Value t169818 = get(p_71729, NM(267), SITE(106752)); ({ const Value t169819[] = {get(self, NM(200), SITE(106753))}; invoke(t169818, NM(443), SITE(106754), t169819, uint32_t(1)); }); }); }); }); !truthy(t169824) ? t169824 : Value(((!truthy(get(p_71729, NM(1156), SITE(106755))) || !truthy(({ const Value t169822 = get(p_71729, NM(1156), SITE(106756)); ({ const Value t169823[] = {get(N8_71730, NM(104), SITE(106757))}; invoke(t169822, NM(443), SITE(106758), t169823, uint32_t(1)); }); }))) || equal(get(N8_71730, NM(104), SITE(106759)), TX(191)))); }); !truthy(t169826) ? t169826 : Value((!truthy(get(p_71729, NM(81), SITE(106760))) || ({ Value t169825 = get(p_71729, NM(81), SITE(106761)); equal(t169825, get(P15_71731, NM(83), SITE(106762))); }))); }); !truthy(t169829) ? t169829 : Value((({ Value t169827 = get(p_71729, NM(490), SITE(106763)); equal(t169827, ({ 0.0; undefined; })); }) || ({ Value t169828 = get(N8_71730, NM(490), SITE(106764)); less(t169828, get(p_71729, NM(490), SITE(106765)), 3); }))); }); !truthy(t169832) ? t169832 : Value((({ Value t169830 = get(p_71729, NM(458), SITE(106766)); equal(t169830, ({ 0.0; undefined; })); }) || ({ Value t169831 = get(N8_71730, NM(490), SITE(106767)); less(t169831, get(p_71729, NM(458), SITE(106768)), 2); }))); }); !truthy(t169835) ? t169835 : Value((({ Value t169833 = get(p_71729, NM(65), SITE(106769)); equal(t169833, ({ 0.0; undefined; })); }) || ({ bool t169834 = less(get(N8_71730, NM(65), SITE(106770)), Value(0.5), 1); equal(Value(t169834), get(p_71729, NM(65), SITE(106771))); }))); }); !truthy(t169837) ? t169837 : ({ const bool t169836 = (less(get(N8_71730, NM(489), SITE(106772)), Value(0.12), 0) && !truthy(get(N8_71730, NM(561), SITE(106773)))); t169836 ? Value(t169836) : get(p_71729, NM(754), SITE(106774)); }); }); !truthy(t169838) ? t169838 : Value((!equal(get(p_71729, NM(754), SITE(106775)), TX(1271)) || less(get(N8_71730, NM(489), SITE(106776)), Value(0.12), 3))); }); !truthy(t169839) ? t169839 : Value(!(less(get(N8_71730, NM(1278), SITE(106777)), Value(0.3), 1) && !equal(get(p_71729, NM(61), SITE(106778)), Value(0.0)))); }); !truthy(t169843) ? t169843 : ({ const bool t169842 = !truthy(get(p_71729, NM(1117), SITE(106779))); t169842 ? Value(t169842) : ({ const Value t169840 = p_71729; ({ const Value t169841[] = {N8_71730, P15_71731}; invoke(t169840, NM(1117), SITE(106780), t169841, uint32_t(2)); }); }); }); }); !truthy(t169846) ? t169846 : ({ const bool t169845 = !equal(get(N8_71730, NM(104), SITE(106781)), TX(191)); t169845 ? Value(t169845) : ({ const Value t169844[] = {p_71729, N8_71730}; call(G.moonFits_2162, undefined, t169844, uint32_t(2)); }); }); });
}
// deep4 70369
Value f11600(Value a2_71840, Value c2_71841, Value P15_71823, Value b_71837) { Globals& G = *now_; 
double X_71842 = ({ Value t170075 = add(a2_71840, P15_71823); (num(t170075) - num(get(b_71837, NM(7), SITE(107014)))); }); double Y_71843 = ({ double t170076 = (30.0 - num(c2_71841)); (t170076 - num(get(b_71837, NM(8), SITE(107015)))); });
return ({ const Value t170077[] = {Value(({ Value t170080 = ({ const Value t170078[] = {Value(({ double t170079 = (X_71842 * num(get(b_71837, NM(186), SITE(107016)))); (t170079 + (Y_71843 * num(get(b_71837, NM(103), SITE(107017))))); }))}; call(G.abs8_2190, undefined, t170078, uint32_t(1)); }); (num(t170080) - num(get(b_71837, NM(60), SITE(107018)))); })), Value(({ Value t170083 = ({ const Value t170081[] = {Value(({ double t170082 = (Y_71843 * num(get(b_71837, NM(186), SITE(107019)))); (t170082 - (X_71842 * num(get(b_71837, NM(103), SITE(107020))))); }))}; call(G.abs8_2190, undefined, t170081, uint32_t(1)); }); (num(t170083) - num(get(b_71837, NM(129), SITE(107021)))); }))}; call(G.max9_2189, undefined, t170077, uint32_t(2)); });
}
// washing 75757
Value w12027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74046 = c[0]; Value e_74047 = c[1]; Value c2_74048 = c[2]; Value P15_74049 = c[3]; Value t_74050 = c[4]; 
double f3_74051 = std::sin(num(({ double t175000 = (num(t_74050) * 9.0); add(Value(t175000), get(e_74047, NM(80), SITE(110488))); }))); double g_74052 = std::sin((num(t_74050) * 6.3));
(void)({ const Value t175001 = c2_74048; ({ const Value t175002[] = {Value(({ double t175003 = (0.5 * std::sin((num(t_74050) * 2.1))); (t175003 + ((num(t_74050) * num(get(e_74047, NM(412), SITE(110489)))) * 0.25)); }))}; invoke(t175001, NM(279), SITE(110490), t175002, uint32_t(1)); }); });
(void)({ const Value t175004 = self; ({ const Value t175005[] = {c2_74048, P15_74049, Value(double(i32((num(get(e_74047, NM(1197), SITE(110491))) * 5.0)) | i32(0.0))), Value(f3_74051), Value(g_74052)}; invoke(t175004, NM(3212), SITE(110492), t175005, uint32_t(5)); }); });
return undefined;
}
// function 77602
Value w12168(const Call& c) { (void)c;   const Value x_75336 = c.fn->held_()[0];  Value p_75337 = c[0]; Value i_75338 = c[1]; 
return (truthy(i_75338) ? ({ const Value t177820 = x_75336; ({ const Value t177821[] = {element(p_75337, 0.0), element(p_75337, 1.0)}; invoke(t177820, NM(276), SITE(112784), t177821, uint32_t(2)); }); }) : ({ const Value t177822 = x_75336; ({ const Value t177823[] = {element(p_75337, 0.0), element(p_75337, 1.0)}; invoke(t177822, NM(326), SITE(112785), t177823, uint32_t(2)); }); }));
}
// engineSize 77797
Value w12194(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75455 = c[0]; 
Value i_75456 = ({ const Value t178044[] = {place9_75455}; call(G.engineOf_128, undefined, t178044, uint32_t(1)); }); const Value t178046 = listOf(({ const Value t178045 = element(G.ENGINES_2421, i_75456); truthy(t178045) ? t178045 : listed({Value(4.0), TX(1825)}); })); Value n3_75457 = element(t178046, 0.0); Value k_75458 = element(t178046, 1.0); Value across4_75459 = element(t178046, 2.0); Value bank7_75460 = ((equal(k_75458, TX(1826)) || equal(k_75458, TX(1827))) ? Value((num(n3_75457) / 2.0)) : n3_75457);
return (truthy(({ const Value t178047 = across4_75459; !truthy(t178047) ? t178047 : Value(equal(k_75458, TX(1825))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_75458, TX(1845)) ? listed({Value((0.26 + (0.13 * num(n3_75457)))), Value(0.46)}) : (equal(k_75458, TX(1827)) ? listed({Value((0.3 + (0.12 * num(bank7_75460)))), Value(0.4)}) : (equal(k_75458, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_75458, TX(1826)) ? listed({Value((truthy(across4_75459) ? 0.5 : (0.26 + (0.115 * num(bank7_75460))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_75460)))), Value(0.6)}))))));
}
// function 78155
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75567 = c[0]; 
{ double n3_75568 = 0.0;
for (; (n3_75568 < 4.0); (n3_75568 = (n3_75568 + 1.0))) {
(void)({ const Value t178483 = p2_75567; ({ const Value t178484[] = {Value(0.0), Value(0.0), Value(function(w12224, "", 1, {}, 2)), Value((({ double t178485 = n3_75568; (t178485 * G.TAU29_2397); }) / 4.0))}; invoke(t178483, NM(664), SITE(113158), t178484, uint32_t(4)); }); });
} }
return undefined;
}
// function 78271
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75635 = c[0]; 
return ({ const Value t178679[] = {p2_75635, Value(0.14), TX(4067)}; call(G.spanner_2439, undefined, t178679, uint32_t(3)); });
}
// stubs 78752
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75836 = c[0]; 
return Value(!!truthy(({ const Value t179137 = element(G.OUT2_2492, place9_75836); !truthy(t179137) ? t179137 : ({ Value t179136 = G.STUBS_2497; element(t179136, element(element(G.OUT2_2492, place9_75836), 0.0)); }); })));
}
// mix_ 79658
Value w12384(const Call& c) { (void)c;     Value a2_76241 = c[0]; Value b_76242 = c[1]; Value t_76243 = c[2]; 
return add(a2_76241, Value(((num(b_76242) - num(a2_76241)) * num(t_76243))));
}
// vinehamlet 87415
Value w12571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77415 = c[0]; Value i_77416 = c[1]; Value T6_77417 = c[2]; 
Value P15_77418 = f477(K2_77415, T6_77417, made(SHAPE(963), {({ const Value t182520 = K2_77415; ({ const Value t182521[] = {Value(0.7), get(T6_77417, NM(302), SITE(115558))}; invoke(t182520, NM(34), SITE(115559), t182521, uint32_t(2)); }); })})); double n3_77419 = (6.0 + double(i32((num(({ const Value t182522 = T6_77417; ({ const Value t182523[] = {Value(1.0)}; invoke(t182522, NM(61), SITE(115560), t182523, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77420 = 1.0;
for (; (q2_77420 >= 0.0); (q2_77420 = (q2_77420 - 1.0))) {
{
if (!truthy(q2_77420)) {
{
(void)({ const Value t182525 = P15_77418; ({ const Value t182526[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t182525, NM(282), SITE(115561), t182526, uint32_t(8)); }); });
(void)({ const Value t182527 = P15_77418; ({ const Value t182528[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_77416, NM(492), SITE(115562)), Value(60.0)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t182527, NM(569), SITE(115563), t182528, uint32_t(10)); }); });
(void)({ const Value t182529[] = {P15_77418, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_77416, NM(492), SITE(115564)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2706, undefined, t182529, uint32_t(8)); });
}
}
{ double e_77421 = 0.0;
for (; ({ double t182531 = e_77421; (t182531 < (n3_77419 - (q2_77420 * 2.0))); }); (e_77421 = (e_77421 + 1.0))) {
{
double a2_77422 = ({ double t182536 = (({ double t182532 = (e_77421 - (n3_77419 / 2.0)); (t182532 + q2_77420); }) * 12.0); (t182536 + (5.0 * num(({ const Value t182533 = T6_77417; ({ const Value t182534[] = {Value(2.0), Value(({ double t182535 = e_77421; (t182535 + (q2_77420 * 9.0)); }))}; invoke(t182533, NM(61), SITE(115565), t182534, uint32_t(2)); }); })))); }); double b_77423 = ((q2_77420 * 6.0) - 1.0); double w_77424 = (8.0 + (3.0 * num(({ const Value t182537 = T6_77417; ({ const Value t182538[] = {Value(3.0), Value(({ double t182539 = e_77421; (t182539 + (q2_77420 * 9.0)); }))}; invoke(t182537, NM(61), SITE(115566), t182538, uint32_t(2)); }); })))); bool stone3_77425 = less(({ const Value t182540 = T6_77417; ({ const Value t182541[] = {Value(4.0), Value(({ double t182542 = e_77421; (t182542 + (q2_77420 * 9.0)); }))}; invoke(t182540, NM(61), SITE(115567), t182541, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_77425) {
(void)({ const Value t182543 = P15_77418; ({ const Value t182544[] = {Value(a2_77422), Value(b_77423), Value(w_77424), Value(7.6), Value(3.0), ({ Value t182547 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t182547, double(i32((num(({ const Value t182545 = T6_77417; ({ const Value t182546[] = {Value(5.0), Value(e_77421)}; invoke(t182545, NM(61), SITE(115568), t182546, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t182543, NM(568), SITE(115569), t182544, uint32_t(8)); }); });
} else {
{
(void)({ const Value t182548 = P15_77418; ({ const Value t182549[] = {Value(a2_77422), Value(b_77423), Value(w_77424), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t182548, NM(568), SITE(115570), t182549, uint32_t(8)); }); });
(void)({ const Value t182550 = P15_77418; ({ const Value t182551[] = {Value(a2_77422), Value(b_77423), Value(w_77424), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t182550, NM(476), SITE(115571), t182551, uint32_t(5)); }); });
}
}
(void)({ const Value t182552 = P15_77418; ({ const Value t182553[] = {Value((a2_77422 + 1.4)), Value((b_77423 + 1.4)), Value(2.0), Value(2.0), Value((w_77424 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t182555 = ({ Value t182554 = get(i_77416, NM(492), SITE(115572)); add(t182554, Value(e_77421)); }); add(t182555, Value((q2_77420 * 20.0))); })}; invoke(t182552, NM(569), SITE(115573), t182553, uint32_t(9)); }); });
if (!truthy(q2_77420)) {
(void)({ const Value t182556 = P15_77418; ({ const Value t182557[] = {Value(((a2_77422 + (w_77424 / 2.0)) - 0.6)), Value(b_77423), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t182556, NM(476), SITE(115574), t182557, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// out3 87643
Value w12593(const Call& c) { (void)c;     Value K2_77556 = c[0]; 
return Value((less(get(get(K2_77556, NM(501), SITE(115858)), NM(489), SITE(115859)), Value(0.3), 0) && less(get(get(K2_77556, NM(207), SITE(115860)), NM(630), SITE(115861)), Value((-14.0)), 1)));
}
// h4 87839
Value f12619(double n3_77671, Value sd_77668) { Globals& G = *now_; 
return ({ const Value t183314[] = {sd_77668, Value(n3_77671)}; call(G.hash_268, undefined, t183314, uint32_t(2)); });
}
// squares2 87978
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77750 = c[0]; 
for (Walk t183477(get(K2_77750, NM(450), SITE(116201))); t183477.next();) { Value i_77751 = t183477.now();
if ((equal(get(i_77751, NM(83), SITE(116202)), TX(616)) && equal(get(i_77751, NM(478), SITE(116203)), TX(12335)))) {
{
Value x_77752 = ({ const Value t183478 = K2_77750; ({ const Value t183479[] = {get(i_77751, NM(103), SITE(116204)), Value(66.0)}; invoke(t183478, NM(592), SITE(116205), t183479, uint32_t(2)); }); });
if ((less(x_77752, Value((num(get(get(K2_77750, NM(476), SITE(116206)), NM(7), SITE(116207))) - 260.0)), 1) && less(x_77752, add(get(K2_77750, NM(595), SITE(116208)), Value(260.0)), 0))) {
(void)({ const Value t183480[] = {K2_77750, i_77751}; call(G.foot3_2734, undefined, t183480, uint32_t(2)); });
}
}
}
}
return undefined;
}
// summer 88413
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value e_78024 = c[0]; 
return ({ const bool t183968 = (less(get(e_78024, NM(614), SITE(116497)), Value(135.0), 1) && less(get(e_78024, NM(614), SITE(116498)), Value(265.0), 0)); !t183968 ? Value(t183968) : ({ const Value t183967[] = {e_78024}; call(G.day2_2774, undefined, t183967, uint32_t(1)); }); });
}
// icerink 89083
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78316 = c[0]; Value q2_78317 = c[1]; Value T6_78318 = c[2]; 
if (!truthy(({ const Value t184523[] = {K2_78316}; call(G.snowy3_2791, undefined, t184523, uint32_t(1)); }))) {
return undefined;
}
Value P15_78319 = f477(K2_78316, T6_78318, undefined); const Value t184524 = K2_78316; needObject(t184524); Value c2_78320 = get(t184524, NM(186), SITE(116857)); Value css12_78321 = get(t184524, NM(555), SITE(116858));
(void)({ const Value t184525 = P15_78319; ({ const Value t184526[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t184527[] = {({ const Value t184528 = K2_78316; ({ const Value t184529[] = {get(get(K2_78316, NM(207), SITE(116859)), NM(579), SITE(116860)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K2_78316, NM(207), SITE(116861)), NM(576), SITE(116862))))))}; invoke(t184528, NM(556), SITE(116863), t184529, uint32_t(3)); }); })}; call(css12_78321, undefined, t184527, uint32_t(1)); })}; invoke(t184525, NM(476), SITE(116864), t184526, uint32_t(5)); }); });
(void)({ const Value t184530 = P15_78319; ({ const Value t184531[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t184530, NM(210), SITE(116865), t184531, uint32_t(3)); }); });
{ double e_78322 = 0.0;
for (; (e_78322 < 6.0); (e_78322 = (e_78322 + 1.0))) {
{
Value g_78323 = ({ const Value t184533[] = {K2_78316, Value(9.4), add(Value(2.2), ({ const Value t184534 = T6_78318; ({ const Value t184535[] = {Value(e_78322)}; invoke(t184534, NM(61), SITE(116866), t184535, uint32_t(1)); }); })), Value((num(({ const Value t184536 = T6_78318; ({ const Value t184537[] = {Value((e_78322 + 9.0))}; invoke(t184536, NM(61), SITE(116867), t184537, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184533, uint32_t(4)); });
(void)({ const Value t184538 = K2_78316; ({ const Value t184539[] = {({ Value t184540 = get(q2_78317, NM(103), SITE(116868)); add(t184540, get(g_78323, NM(7), SITE(116869))); }), get(q2_78317, NM(493), SITE(116870)), ({ Obj* t184541 = object(6); copyInto(t184541, ({ const Value t184542 = K2_78316; ({ const Value t184543[] = {({ Value t184544 = get(q2_78317, NM(495), SITE(116871)); add(t184544, Value(e_78322)); })}; invoke(t184542, NM(631), SITE(116872), t184543, uint32_t(1)); }); })); t184541->put(NM(496), Value((std::sin(({ double t184545 = (num(get(K2_78316, NM(502), SITE(116873))) * 2.0); (t184545 + e_78322); })) * 0.8))); t184541->put(NM(370), get(g_78323, NM(370), SITE(116874))); t184541->put(NM(297), Value(3.0)); t184541->put(NM(469), ({ Value t184546 = listed({TX(11738), TX(12458), TX(11778)}); element(t184546, Jmod(e_78322, 3.0)); })); t184541->put(NM(152), Value(((Jmod(e_78322, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t184541}; })}; invoke(t184538, NM(505), SITE(116875), t184539, uint32_t(3)); }); });
}
} }
{ double e_78324 = 0.0;
for (; (e_78324 <= 22.0); (e_78324 = (e_78324 + 1.0))) {
(void)({ const Value t184548 = P15_78319; ({ const Value t184549[] = {Value(((-11.0) + e_78324)), Value((3.6 - (0.4 * Jpow(std::sin((((e_78324 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_78324, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t184548, NM(133), SITE(116876), t184549, uint32_t(6)); }); });
} }
(void)({ c2_78320; undefined; });
return undefined;
}
// shop 89477
Value w12799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78419 = c[0]; Value i_78420 = c[1]; Value B14_78421 = c[2]; Value T6_78422 = c[3]; 
const Value t184708 = K2_78419; needObject(t184708); Value c2_78423 = get(t184708, NM(186), SITE(116968)); Value css12_78424 = get(t184708, NM(555), SITE(116969));
(void)({ Value t184713 = ({ const Value t184709 = B14_78421; ({ const Value t184710[] = {Value((-9.4))}; invoke(t184709, NM(477), SITE(116970), t184710, uint32_t(1)); }); }); Value t184714 = ({ const Value t184711 = B14_78421; ({ const Value t184712[] = {Value(0.0)}; invoke(t184711, NM(560), SITE(116971), t184712, uint32_t(1)); }); }); Value t184715 = get(B14_78421, NM(302), SITE(116972)); f583(K2_78419, t184713, t184714, t184715, made(SHAPE(1921), {Value(13.0), Value(2.0), get(i_78420, NM(492), SITE(116973)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t184716 = B14_78421; ({ const Value t184717[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t184718 = T6_78422; ({ const Value t184719[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t184718, NM(876), SITE(116974), t184719, uint32_t(1)); }); })}; invoke(t184716, NM(120), SITE(116975), t184717, uint32_t(5)); }); });
(void)({ const Value t184720 = T6_78422; ({ const Value t184721[] = {B14_78421}; invoke(t184720, NM(673), SITE(116976), t184721, uint32_t(1)); }); });
(void)({ const Value t184722 = c2_78423; invoke(t184722, NM(35), SITE(116977), nullptr, uint32_t(0)); });
(void)({ const Value t184723 = B14_78421; ({ const Value t184724[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t184725 = T6_78422; ({ const Value t184726[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t184725, NM(876), SITE(116978), t184726, uint32_t(1)); }); })}; invoke(t184723, NM(120), SITE(116979), t184724, uint32_t(5)); }); });
(void)({ const Value t184727 = B14_78421; ({ const Value t184728[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t184729 = T6_78422; ({ const Value t184730[] = {(less(get(K2_78419, NM(613), SITE(116980)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t184729, NM(876), SITE(116981), t184730, uint32_t(1)); }); })}; invoke(t184727, NM(581), SITE(116982), t184728, uint32_t(2)); }); });
for (Walk t184731(listed({Value(5.0), Value(7.4)})); t184731.next();) { Value x_78425 = t184731.now();
{
(void)({ const Value t184732 = B14_78421; ({ const Value t184733[] = {x_78425, Value(0.9), Value(1.7), Value(1.3), ({ const Value t184734 = T6_78422; ({ const Value t184735[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t184734, NM(876), SITE(116983), t184735, uint32_t(1)); }); })}; invoke(t184732, NM(120), SITE(116984), t184733, uint32_t(5)); }); });
(void)({ const Value t184736 = B14_78421; ({ const Value t184737[] = {x_78425, Value(0.9), Value(1.7), Value(1.3), ({ const Value t184738 = T6_78422; ({ const Value t184739[] = {Value(0.9)}; invoke(t184738, NM(524), SITE(116985), t184739, uint32_t(1)); }); }), Value(false)}; invoke(t184736, NM(120), SITE(116986), t184737, uint32_t(6)); }); });
(void)({ const Value t184740 = B14_78421; ({ const Value t184741[] = {listed({listed({listed({add(x_78425, Value(0.85)), Value(0.9)}), listed({add(x_78425, Value(0.85)), Value(2.2)})}), listed({listed({x_78425, Value(1.6)}), listed({add(x_78425, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t184740, NM(210), SITE(116987), t184741, uint32_t(3)); }); });
for (Walk t184742(listed({Value(0.0), Value(1.0)})); t184742.next();) { Value s2_78426 = t184742.now();
(void)({ const Value t184743 = B14_78421; ({ const Value t184744[] = {listed({listed({add(x_78425, Value((num(s2_78426) * 1.7))), Value(0.9)}), listed({add(x_78425, Value((num(s2_78426) * 1.7))), Value(2.2)}), listed({add(x_78425, Value((truthy(s2_78426) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_78425, Value((truthy(s2_78426) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t184745 = T6_78422; ({ const Value t184746[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t184745, NM(876), SITE(116988), t184746, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t184743, NM(581), SITE(116989), t184744, uint32_t(4)); }); });
}
(void)({ const Value t184747 = B14_78421; ({ const Value t184748[] = {Value((num(x_78425) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t184749 = T6_78422; ({ const Value t184750[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t184749, NM(876), SITE(116990), t184750, uint32_t(1)); }); })}; invoke(t184747, NM(120), SITE(116991), t184748, uint32_t(5)); }); });
(void)({ const Value t184751 = B14_78421; ({ const Value t184752[] = {add(x_78425, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t184753 = T6_78422; ({ const Value t184754[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t184753, NM(876), SITE(116992), t184754, uint32_t(1)); }); })}; invoke(t184751, NM(120), SITE(116993), t184752, uint32_t(5)); }); });
}
}
(void)({ const Value t184755 = B14_78421; ({ const Value t184756[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t184757 = T6_78422; ({ const Value t184758[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t184757, NM(876), SITE(116994), t184758, uint32_t(1)); }); })}; invoke(t184755, NM(120), SITE(116995), t184756, uint32_t(5)); }); });
(void)({ const Value t184759 = B14_78421; ({ const Value t184760[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t184761 = T6_78422; ({ const Value t184762[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t184761, NM(876), SITE(116996), t184762, uint32_t(1)); }); })}; invoke(t184759, NM(120), SITE(116997), t184760, uint32_t(5)); }); });
(void)({ const Value t184763 = B14_78421; ({ const Value t184764[] = {(truthy(({ const bool t184770 = (Jmod(num(get(i_78420, NM(492), SITE(117000))), 3.0) == 2.0); !t184770 ? Value(t184770) : ({ const Value t184767 = listed({TX(759), TX(1157), TX(1114)}); ({ const Value t184768[] = {({ const Value t184769[] = {get(K2_78419, NM(500), SITE(117001)), get(i_78420, NM(103), SITE(117002))}; call(G.peopleAt_991, undefined, t184769, uint32_t(2)); })}; invoke(t184767, NM(443), SITE(117003), t184768, uint32_t(1)); }); }); })) ? TX(12491) : ({ const Value t184766 = ({ const Value t184765[] = {get(K2_78419, NM(500), SITE(116998)), get(i_78420, NM(103), SITE(116999)), TX(54)}; call(G.wordAt_998, undefined, t184765, uint32_t(3)); }); truthy(t184766) ? t184766 : TX(552); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t184771[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_78424, undefined, t184771, uint32_t(2)); }), Value(700.0)}; invoke(t184763, NM(39), SITE(117004), t184764, uint32_t(6)); }); });
{ double e_78427 = 0.0;
for (; (e_78427 < 5.0); (e_78427 = (e_78427 + 1.0))) {
{ double q2_78428 = 0.0;
for (; ({ double t184774 = q2_78428; (t184774 < (3.0 - double(i32(e_78427) & i32(1.0)))); }); (q2_78428 = (q2_78428 + 1.0))) {
{
(void)({ const Value t184775 = c2_78423; invoke(t184775, NM(119), SITE(117005), nullptr, uint32_t(0)); });
(void)({ const Value t184776 = c2_78423; ({ const Value t184777[] = {({ const Value t184778 = B14_78421; ({ const Value t184779[] = {Value((12.4 + (e_78427 * 0.32)))}; invoke(t184778, NM(477), SITE(117006), t184779, uint32_t(1)); }); }), ({ const Value t184780 = B14_78421; ({ const Value t184781[] = {Value((0.16 + (q2_78428 * 0.3)))}; invoke(t184780, NM(560), SITE(117007), t184781, uint32_t(1)); }); }), Value((0.15 * num(get(B14_78421, NM(302), SITE(117008))))), Value(0.0), Value(7.0)}; invoke(t184776, NM(275), SITE(117009), t184777, uint32_t(5)); }); });
(void)({ const Value t184785 = ({ const Value t184782[] = {({ const Value t184783 = T6_78422; ({ const Value t184784[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t184783, NM(876), SITE(117010), t184784, uint32_t(1)); }); })}; call(css12_78424, undefined, t184782, uint32_t(1)); }); set(c2_78423, NM(27), t184785, SITE(117011)); t184785; });
(void)({ const Value t184786 = c2_78423; invoke(t184786, NM(204), SITE(117012), nullptr, uint32_t(0)); });
(void)({ const Value t184787 = get(T6_78422, NM(190), SITE(117013)); set(c2_78423, NM(289), t184787, SITE(117014)); t184787; });
(void)({ const double t184788 = 0.6; set(c2_78423, NM(290), Value(t184788), SITE(117015)); t184788; });
(void)({ const Value t184789 = c2_78423; invoke(t184789, NM(291), SITE(117016), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t184794 = ({ const Value t184790 = B14_78421; ({ const Value t184791[] = {Value((-11.4))}; invoke(t184790, NM(477), SITE(117017), t184791, uint32_t(1)); }); }); Value t184795 = ({ const Value t184792 = B14_78421; ({ const Value t184793[] = {Value(0.0)}; invoke(t184792, NM(560), SITE(117018), t184793, uint32_t(1)); }); }); Value t184796 = get(B14_78421, NM(302), SITE(117019)); f582(K2_78419, t184794, t184795, t184796, 7.0, get(i_78420, NM(492), SITE(117020))); });
(void)({ const Value t184797 = c2_78423; invoke(t184797, NM(40), SITE(117021), nullptr, uint32_t(0)); });
return undefined;
}
// reservoir 91485
Value w12993(const Call& c) { Globals& G = *now_; (void)c;     Value X_79488 = c[0]; Value z_79489 = c[1]; Value base11_79490 = c[2]; Value k_79491 = c[3]; Value sd_79492 = c[4]; Value more8_79493 = restArgs(c, 5); 
Value h4_79494 = ({ Arr* t187691 = array(6); t187691->push(X_79488); t187691->push(z_79489); t187691->push(base11_79490); t187691->push(k_79491); t187691->push(sd_79492); spread(t187691, more8_79493); const Value t187691r = call(G.shore2_2890, undefined, t187691->a, uint32_t(t187691->n)); keep(t187691); t187691r; }); double up6_79495 = (num(h4_79494) - num(get(G.LEVEL5_2882, NM(1642), SITE(118788))));
if ((less(z_79489, Value(460.0), 0) || (up6_79495 < 4.0))) {
return h4_79494;
}
double w_79496 = ((num(z_79489) * 0.26) + 90.0); double a2_79497 = (1.0 - std::fabs(num(({ const Value t187692[] = {sd_79492, add(Value(1750.0), k_79491), Value((num(X_79488) / w_79496))}; call(G.noise_269, undefined, t187692, uint32_t(3)); })))); double b_79498 = (1.0 - std::fabs(num(({ const Value t187693[] = {sd_79492, add(Value(1755.0), k_79491), Value((num(X_79488) / (w_79496 * 0.34)))}; call(G.noise_269, undefined, t187693, uint32_t(3)); })))); double d_79499 = (1.0 - std::fabs(num(({ const Value t187694[] = {sd_79492, add(Value(1758.0), k_79491), Value((num(X_79488) / (w_79496 * 0.12)))}; call(G.noise_269, undefined, t187694, uint32_t(3)); }))));
return Value((num(h4_79494) - (Jmin((up6_79495 - 3.0), (w_79496 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_79497, 2.2))) - (((0.26 * b_79498) * b_79498) * a2_79497)) - ((0.12 * d_79499) * b_79498)))));
}
// feather 91537
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79552 = c[0]; 
Value l_79553 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_79554 = 0.0;
for (; (e_79554 <= 14.0); (e_79554 = (e_79554 + 1.0))) {
{
double u_79555 = (e_79554 / 14.0);
(void)({ const Value t187747 = l_79553; ({ const Value t187748[] = {listed({Value(((u_79555 - 0.5) * 1.1)), Value(({ double t187750 = ((0.55 + (0.45 * std::sin((M_PI * u_79555)))) * (truthy(double(i32(e_79554) & i32(1.0))) ? 1.0 : 0.8)); (t187750 * (0.85 + (0.25 * num(({ const Value t187749[] = {s2_79552, Value(e_79554)}; call(G.hash_268, undefined, t187749, uint32_t(2)); }))))); }))})}; invoke(t187747, NM(2), SITE(118808), t187748, uint32_t(1)); }); });
}
} }
(void)({ const Value t187751 = l_79553; ({ const Value t187752[] = {listed({Value(0.3), Value(0.0)})}; invoke(t187751, NM(2), SITE(118809), t187752, uint32_t(1)); }); });
return l_79553;
}
// lightLine 91889
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79590 = c[0]; Value P15_79591 = c[1]; Value l_79592 = c[2]; Value q2_79593 = c[3]; Value t187822 = c[4]; if (t187822.undef()) t187822 = Value(1.6); Value w_79594 = t187822; 
if (equal(Value(kindOf(q2_79593)), TX(1960))) {
return ({ ({ const bool t187824 = less(get(get(K2_79590, NM(207), SITE(118821)), NM(65), SITE(118822)), Value(0.02), 0); t187824 ? Value(t187824) : ({ const Value t187823[] = {K2_79590, P15_79591, Value(function(w13023, "", 2, {l_79592, q2_79593, w_79594}, 2))}; call(G.alive_2608, undefined, t187823, uint32_t(3)); }); }); undefined; });
}
Value d_79595 = get(get(K2_79590, NM(207), SITE(118823)), NM(65), SITE(118824));
if (less(d_79595, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t187825 = P15_79591; ({ const Value t187826[] = {l_79592, ({ const Value t187827 = K2_79590; ({ const Value t187828[] = {q2_79593, Value((0.24 * num(d_79595)))}; invoke(t187827, NM(555), SITE(118825), t187828, uint32_t(2)); }); }), Value((num(w_79594) * 3.0))}; invoke(t187825, NM(210), SITE(118826), t187826, uint32_t(3)); }); });
(void)({ const Value t187829 = P15_79591; ({ const Value t187830[] = {l_79592, ({ const Value t187831 = K2_79590; ({ const Value t187832[] = {({ const Value t187833 = K2_79590; ({ const Value t187834[] = {q2_79593, G.WHITE3_1156, Value(0.3)}; invoke(t187833, NM(556), SITE(118827), t187834, uint32_t(3)); }); }), Value((0.92 * num(d_79595)))}; invoke(t187831, NM(555), SITE(118828), t187832, uint32_t(2)); }); }), w_79594}; invoke(t187829, NM(210), SITE(118829), t187830, uint32_t(3)); }); });
return undefined;
}
// LIT5 91913
Value w13026(const Call& c) { (void)c;     Value K2_79623 = c[0]; Value P15_79624 = c[1]; Value l_79625 = c[2]; Value col_79626 = c[3]; Value t187874 = c[4]; if (t187874.undef()) t187874 = Value(0.5); Value al_79627 = t187874; 
double v_79628 = (num(get(get(K2_79623, NM(207), SITE(118852)), NM(65), SITE(118853))) * num(al_79627));
if ((v_79628 < 0.02)) {
return undefined;
}
double a0_79629 = 1000000000.0; double a1_79630 = (-1000000000.0);
for (Walk t187875(l_79625); t187875.next();) { const Value t187876 = listOf(t187875.now()); Value b_79632 = element(t187876, 1.0);
{
(void)(a0_79629 = Jmin(a0_79629, Jmax(0.0, num(b_79632))));
(void)(a1_79630 = Jmax(a1_79630, num(b_79632)));
}
}
Value g_79631 = ({ const Value t187877 = get(K2_79623, NM(186), SITE(118854)); ({ const Value t187878[] = {Value(0.0), ({ const Value t187879 = P15_79624; ({ const Value t187880[] = {Value(a0_79629)}; invoke(t187879, NM(560), SITE(118855), t187880, uint32_t(1)); }); }), Value(0.0), ({ const Value t187881 = P15_79624; ({ const Value t187882[] = {Value(a1_79630)}; invoke(t187881, NM(560), SITE(118856), t187882, uint32_t(1)); }); })}; invoke(t187877, NM(301), SITE(118857), t187878, uint32_t(4)); }); });
(void)({ const Value t187883 = g_79631; ({ const Value t187884[] = {Value(0.0), ({ const Value t187885 = K2_79623; ({ const Value t187886[] = {col_79626, Value(v_79628)}; invoke(t187885, NM(555), SITE(118858), t187886, uint32_t(2)); }); })}; invoke(t187883, NM(45), SITE(118859), t187884, uint32_t(2)); }); });
(void)({ const Value t187887 = g_79631; ({ const Value t187888[] = {Value(0.5), ({ const Value t187889 = K2_79623; ({ const Value t187890[] = {col_79626, Value((v_79628 * 0.5))}; invoke(t187889, NM(555), SITE(118860), t187890, uint32_t(2)); }); })}; invoke(t187887, NM(45), SITE(118861), t187888, uint32_t(2)); }); });
(void)({ const Value t187891 = g_79631; ({ const Value t187892[] = {Value(1.0), ({ const Value t187893 = K2_79623; ({ const Value t187894[] = {col_79626, Value((v_79628 * 0.26))}; invoke(t187893, NM(555), SITE(118862), t187894, uint32_t(2)); }); })}; invoke(t187891, NM(45), SITE(118863), t187892, uint32_t(2)); }); });
(void)({ const Value t187895 = P15_79624; ({ const Value t187896[] = {l_79625}; invoke(t187895, NM(314), SITE(118864), t187896, uint32_t(1)); }); });
(void)({ const Value t187897 = g_79631; set(get(K2_79623, NM(186), SITE(118865)), NM(27), t187897, SITE(118866)); t187897; });
(void)({ const Value t187898 = get(K2_79623, NM(186), SITE(118867)); invoke(t187898, NM(204), SITE(118868), nullptr, uint32_t(0)); });
return undefined;
}
// archdam 94016
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80302 = c[0]; Value i_80303 = c[1]; Value T6_80304 = c[2]; 
Value o_80305 = ({ const Value t189396[] = {K2_80302, i_80303, T6_80304, Value(40.0)}; call(G.across_2699, undefined, t189396, uint32_t(4)); });
if (!truthy(o_80305)) {
return undefined;
}
Value up6_80306 = (truthy(get(i_80303, NM(1746), SITE(119784))) ? Value(0.0) : ({ const Value t189397[] = {K2_80302, get(i_80303, NM(103), SITE(119780)), get(o_80305, NM(493), SITE(119781)), get(get(o_80305, NM(329), SITE(119782)), NM(702), SITE(119783))}; call(G.hidden_2986, undefined, t189397, uint32_t(4)); }));
if (less(up6_80306, Value(60.0), 1)) {
return undefined;
}
Value P15_80307 = ({ const Value t189398[] = {K2_80302, ({ Obj* t189399 = object(2); copyInto(t189399, get(o_80305, NM(790), SITE(119785))); t189399->put(NM(8), Value(({ Value t189400 = get(get(o_80305, NM(790), SITE(119786)), NM(8), SITE(119787)); (num(t189400) - (num(up6_80306) * num(get(get(o_80305, NM(790), SITE(119788)), NM(302), SITE(119789))))); }))); Value{t189399}; }), made(SHAPE(1565), {Value(Jmax(1.0, (0.95 / num(get(get(o_80305, NM(790), SITE(119790)), NM(302), SITE(119791)))))), Value((less(({ const Value t189401 = T6_80304; ({ const Value t189402[] = {Value(1.0)}; invoke(t189401, NM(61), SITE(119792), t189402, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t189398, uint32_t(3)); }); Value rock3_80308 = listed({Value(138.0), Value(94.0), Value(76.0)}); Value W9_80309 = listed({Value(216.0), Value(206.0), Value(184.0)});
(void)({ const Value t189403 = P15_80307; ({ const Value t189404[] = {listed({listed({listed({Value((-122.0)), Value(78.0)}), listed({Value(122.0), Value(78.0)})})}), listed({Value(156.0), Value(152.0), Value(146.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80307, NM(302), SITE(119793))))))}; invoke(t189403, NM(210), SITE(119794), t189404, uint32_t(3)); }); });
Value arch4_80310 = Value(array()); Value st6_80311 = Value(array());
{ double e_80312 = 0.0;
for (; (e_80312 <= 20.0); (e_80312 = (e_80312 + 1.0))) {
{
double u_80313 = (((e_80312 / 20.0) * 2.0) - 1.0); double y_80314 = (14.0 + (58.0 * (1.0 - (u_80313 * u_80313))));
(void)({ const Value t189406 = arch4_80310; ({ const Value t189407[] = {listed({Value((u_80313 * 118.0)), Value(y_80314)})}; invoke(t189406, NM(2), SITE(119795), t189407, uint32_t(1)); }); });
if ((Jmod(e_80312, 2.0) == 0.0)) {
(void)({ const Value t189408 = st6_80311; ({ const Value t189409[] = {listed({listed({Value((u_80313 * 118.0)), Value(y_80314)}), listed({Value((u_80313 * 118.0)), Value(78.0)})})}; invoke(t189408, NM(2), SITE(119796), t189409, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t189410 = P15_80307; ({ const Value t189411[] = {listed({arch4_80310}), listed({Value(164.0), Value(158.0), Value(150.0)}), Value(Jmax(1.6, (4.0 * num(get(P15_80307, NM(302), SITE(119797))))))}; invoke(t189410, NM(210), SITE(119798), t189411, uint32_t(3)); }); });
(void)({ const Value t189412 = P15_80307; ({ const Value t189413[] = {st6_80311, listed({Value(160.0), Value(154.0), Value(146.0)}), Value(1.0)}; invoke(t189412, NM(210), SITE(119799), t189413, uint32_t(3)); }); });
for (Walk t189414(listed({Value((-1.0)), Value(1.0)})); t189414.next();) { Value d_80315 = t189414.now();
{
Value l_80316 = listed({listed({Value((num(d_80315) * 260.0)), Value((-20.0))})});
{ double e_80317 = 0.0;
for (; (e_80317 <= 10.0); (e_80317 = (e_80317 + 1.0))) {
(void)({ const Value t189416 = l_80316; ({ const Value t189417[] = {listed({Value((num(d_80315) * (250.0 - (e_80317 * 17.0)))), Value(({ double t189419 = (96.0 * std::sin((M_PI * Jmin(0.62, (((e_80317 / 10.0) * 0.62) + 0.02))))); (t189419 * (0.8 + (0.3 * num(({ const Value t189418[] = {get(i_80303, NM(492), SITE(119800)), Value(e_80317), add(d_80315, Value(1.0))}; call(G.hash_268, undefined, t189418, uint32_t(3)); }))))); }))})}; invoke(t189416, NM(2), SITE(119801), t189417, uint32_t(1)); }); });
} }
(void)({ const Value t189420 = l_80316; ({ const Value t189421[] = {listed({Value((num(d_80315) * 72.0)), Value(40.0)}), listed({Value((num(d_80315) * 66.0)), Value(18.0)}), listed({Value((num(d_80315) * 62.0)), Value((-20.0))})}; invoke(t189420, NM(2), SITE(119802), t189421, uint32_t(3)); }); });
(void)({ const Value t189422[] = {K2_80302, P15_80307, l_80316, rock3_80308, Value(9.0), Value(0.13)}; call(G.beds_2990, undefined, t189422, uint32_t(6)); });
(void)({ const Value t189423 = P15_80307; ({ const Value t189424[] = {listed({listed({Value((num(d_80315) * 66.0)), Value((-2.0))}), listed({Value((num(d_80315) * 66.0)), Value(9.0)}), listed({Value((num(d_80315) * 250.0)), Value(9.0)}), listed({Value((num(d_80315) * 262.0)), Value((-2.0))})}), listed({Value(214.0), Value(200.0), Value(182.0)}), Value(false)}; invoke(t189423, NM(562), SITE(119803), t189424, uint32_t(3)); }); });
}
}
(void)({ const Value t189425 = P15_80307; ({ const Value t189426[] = {listed({listed({Value((-70.0)), Value((-3.0))}), listed({Value((-70.0)), Value(15.0)}), listed({Value((-35.0)), Value(13.4)}), listed({Value(0.0), Value(13.0)}), listed({Value(35.0), Value(13.4)}), listed({Value(70.0), Value(15.0)}), listed({Value(70.0), Value((-3.0))})}), W9_80309}; invoke(t189425, NM(562), SITE(119804), t189426, uint32_t(2)); }); });
(void)({ const Value t189427 = P15_80307; ({ const Value t189428[] = {Value((-70.0)), Value(13.0), Value(140.0), Value(1.4), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t189427, NM(476), SITE(119805), t189428, uint32_t(5)); }); });
for (Walk t189429(listed({Value((-52.0)), Value((-26.0)), Value(26.0), Value(52.0)})); t189429.next();) { Value a2_80318 = t189429.now();
{
(void)({ const Value t189430 = P15_80307; ({ const Value t189431[] = {Value((num(a2_80318) - 4.6)), Value((-3.0)), Value(9.2), Value(26.0), W9_80309, Value(7.6)}; invoke(t189430, NM(570), SITE(119806), t189431, uint32_t(6)); }); });
(void)({ const Value t189432 = P15_80307; ({ const Value t189433[] = {Value((num(a2_80318) - 4.4)), Value(23.0), Value(8.8), Value(2.0), listed({Value(230.0), Value(222.0), Value(204.0)})}; invoke(t189432, NM(476), SITE(119807), t189433, uint32_t(5)); }); });
(void)({ const Value t189434 = P15_80307; ({ const Value t189435[] = {listed({listed({Value((num(a2_80318) - 3.0)), Value(25.0)}), listed({Value((num(a2_80318) - 1.4)), Value(28.6)}), listed({add(a2_80318, Value(1.4)), Value(28.6)}), listed({add(a2_80318, Value(3.0)), Value(25.0)})}), listed({Value(170.0), Value(140.0), Value(90.0)})}; invoke(t189434, NM(562), SITE(119808), t189435, uint32_t(2)); }); });
(void)({ const Value t189436 = P15_80307; ({ const Value t189437[] = {Value((num(a2_80318) - 2.4)), Value(16.0), Value(2.0), Value(1.0), Value(3.0), Value(0.0), Value(1.6), Value(4.0), add(get(i_80303, NM(492), SITE(119809)), a2_80318), made(SHAPE(513), {Value(1.0)})}; invoke(t189436, NM(569), SITE(119810), t189437, uint32_t(10)); }); });
(void)({ const Value t189438 = P15_80307; ({ const Value t189439[] = {listed({listed({Value((num(a2_80318) - 4.0)), Value(0.0)}), listed({Value((num(a2_80318) - 4.0)), Value(24.0)}), listed({add(a2_80318, Value(4.0)), Value(24.0)}), listed({add(a2_80318, Value(4.0)), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t189438, NM(567), SITE(119811), t189439, uint32_t(3)); }); });
}
}
{ double e_80319 = 0.0;
for (; (e_80319 < 9.0); (e_80319 = (e_80319 + 1.0))) {
(void)({ const Value t189441 = P15_80307; ({ const Value t189442[] = {Value(((-64.0) + (e_80319 * 16.0))), Value(16.6), Value(1.6), listed({Value(255.0), Value(226.0), Value(170.0)})}; invoke(t189441, NM(133), SITE(119812), t189442, uint32_t(4)); }); });
} }
(void)({ const Value t189443[] = {K2_80302, P15_80307, Value((-70.0)), Value(70.0), Value(9.0), Value((-3.0))}; call(G.mirror3_1168, undefined, t189443, uint32_t(6)); });
return undefined;
}
// saltcamp 94990
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80938 = c[0]; Value q2_80939 = c[1]; Value T6_80940 = c[2]; 
Value P15_80941 = f477(K2_80938, T6_80940, undefined);
(void)({ const Value t191119[] = {P15_80941, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_3013, undefined, t191119, uint32_t(5)); });
(void)({ const Value t191120[] = {P15_80941, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_3013, undefined, t191120, uint32_t(5)); });
(void)({ const Value t191121[] = {K2_80938, q2_80939, Value(8.0), TX(757), Value(7.0), TX(12874), Value((-1.0))}; call(G.lying2_3009, undefined, t191121, uint32_t(7)); });
if (truthy(({ const Value t191122[] = {K2_80938}; call(G.out5_3001, undefined, t191122, uint32_t(1)); }))) {
{
(void)({ const Value t191123[] = {K2_80938, q2_80939, Value((-1.2)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3004, undefined, t191123, uint32_t(4)); });
(void)({ const Value t191124[] = {K2_80938, q2_80939, Value(3.8), made(SHAPE(298), {TX(1074), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191124, uint32_t(5)); });
}
}
if (less(get(get(K2_80938, NM(207), SITE(120854)), NM(65), SITE(120855)), Value(0.3), 1)) {
(void)({ const Value t191125 = P15_80941; ({ const Value t191126[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_1157, Value(0.5)}; invoke(t191125, NM(572), SITE(120856), t191126, uint32_t(5)); }); });
}
return undefined;
}
// minerstatue 95761
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81395 = c[0]; Value q2_81396 = c[1]; Value T6_81397 = c[2]; 
Value P15_81398 = f477(K2_81395, T6_81397, undefined); Value c2_81399 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t192234 = P15_81398; ({ const Value t192235[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t192234, NM(476), SITE(121544), t192235, uint32_t(5)); }); });
(void)({ const Value t192236 = P15_81398; ({ const Value t192237[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t192236, NM(476), SITE(121545), t192237, uint32_t(5)); }); });
{
Value b_81400 = TX(12946);
(void)({ const Value t192238[] = {K2_81395, get(q2_81396, NM(493), SITE(121546)), ({ const Value t192239 = P15_81398; ({ const Value t192240[] = {Value((-0.2))}; invoke(t192239, NM(477), SITE(121547), t192240, uint32_t(1)); }); }), ({ const Value t192241 = P15_81398; ({ const Value t192242[] = {Value(1.4)}; invoke(t192241, NM(560), SITE(121548), t192242, uint32_t(1)); }); }), Value(1.0), made(SHAPE(2001), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_81400, b_81400, b_81400, b_81400, Value(4.0), b_81400, made(SHAPE(1701), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_3005, undefined, t192238, uint32_t(6)); });
}
(void)({ const Value t192243 = P15_81398; ({ const Value t192244[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_81399, Value(Jmax(1.6, (0.11 * num(get(T6_81397, NM(302), SITE(121549))))))}; invoke(t192243, NM(210), SITE(121550), t192244, uint32_t(3)); }); });
(void)({ const Value t192245 = P15_81398; ({ const Value t192246[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_81399, Value(Jmax(1.8, (0.13 * num(get(T6_81397, NM(302), SITE(121551))))))}; invoke(t192245, NM(210), SITE(121552), t192246, uint32_t(3)); }); });
return undefined;
}
// rimlodge 96615
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81956 = c[0]; Value i_81957 = c[1]; Value T6_81958 = c[2]; 
Value P15_81959 = ({ const Value t193762[] = {K2_81956, ({ const Value t193763[] = {K2_81956, i_81957, T6_81958}; call(G.atRoad_3022, undefined, t193763, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193762, uint32_t(2)); }); Value log_81960 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_81961 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_81962 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f13455((-24.0), 19.0, 2.0, P15_81959, st6_81961, log_81960, i_81957, rf_81962);
(void)f13455(6.0, 19.0, 2.0, P15_81959, st6_81961, log_81960, i_81957, rf_81962);
(void)f13455((-6.0), 13.0, 3.0, P15_81959, st6_81961, log_81960, i_81957, rf_81962);
(void)({ const Value t193764 = P15_81959; ({ const Value t193765[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_81960}; invoke(t193764, NM(562), SITE(122475), t193765, uint32_t(2)); }); });
(void)({ const Value t193766 = P15_81959; ({ const Value t193767[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t193768 = P15_81959; ({ const Value t193769[] = {rf_81962}; invoke(t193768, NM(565), SITE(122476), t193769, uint32_t(1)); }); })}; invoke(t193766, NM(562), SITE(122477), t193767, uint32_t(2)); }); });
(void)({ const Value t193770 = P15_81959; ({ const Value t193771[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_81961}; invoke(t193770, NM(476), SITE(122478), t193771, uint32_t(5)); }); });
(void)({ const Value t193772 = P15_81959; ({ const Value t193773[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_81961}; invoke(t193772, NM(476), SITE(122479), t193773, uint32_t(5)); }); });
(void)({ const Value t193774 = P15_81959; ({ const Value t193775[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t193776 = P15_81959; ({ const Value t193777[] = {rf_81962}; invoke(t193776, NM(565), SITE(122480), t193777, uint32_t(1)); }); })}; invoke(t193774, NM(562), SITE(122481), t193775, uint32_t(2)); }); });
for (Walk t193778(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t193778.next();) { Value a2_81971 = t193778.now();
(void)({ const Value t193779 = P15_81959; ({ const Value t193780[] = {Value((num(a2_81971) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_81960, Value(false)}; invoke(t193779, NM(476), SITE(122482), t193780, uint32_t(6)); }); });
}
(void)({ const Value t193781 = P15_81959; ({ const Value t193782[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t193781, NM(476), SITE(122483), t193782, uint32_t(5)); }); });
(void)({ const Value t193783 = P15_81959; ({ const Value t193784[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_1157, Value(0.3)}; invoke(t193783, NM(572), SITE(122484), t193784, uint32_t(5)); }); });
(void)({ const Value t193785 = P15_81959; ({ const Value t193786[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t193785, NM(573), SITE(122485), t193786, uint32_t(7)); }); });
if (less(({ const Value t193787[] = {K2_81956}; call(G.doyOf_1165, undefined, t193787, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_81972 = 0.0;
for (; (e_81972 < 30.0); (e_81972 = (e_81972 + 1.0))) {
(void)({ const Value t193789 = P15_81959; ({ const Value t193790[] = {Value(((-24.0) + (e_81972 * 1.7))), Value(8.2), Value(1.8), ({ Value t193791 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t193791, Jmod(e_81972, 3.0)); }), Value(0.9)}; invoke(t193789, NM(133), SITE(122486), t193790, uint32_t(5)); }); });
} }
}
(void)({ const Value t193792 = P15_81959; ({ const Value t193793[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(541), Value(1.0)}; invoke(t193792, NM(574), SITE(122487), t193793, uint32_t(5)); }); });
(void)({ const Value t193794[] = {K2_81956, i_81957, Value((num(get(i_81957, NM(493), SITE(122488))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(3.4), made(SHAPE(276), {Value((-1.0)), TX(1074)})}), listed({Value(10.0), made(SHAPE(272), {Value(1.0)})})})}; call(G.people4_3023, undefined, t193794, uint32_t(4)); });
(void)({ const Value t193795[] = {K2_81956, i_81957, Value((num(get(i_81957, NM(493), SITE(122489))) - 0.6)), listed({listed({Value((-17.0)), TX(2191), TX(817), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(186), TX(12502)})})}; call(G.cars3_3024, undefined, t193795, uint32_t(4)); });
return undefined;
}
// karoobush 97585
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82319 = c[0]; 
Value L5_82320 = Value(array()); Value W9_82321 = Value(array()); double n3_82322 = 5.0;
{ double i_82323 = 0.0;
for (; (i_82323 < n3_82322); (i_82323 = (i_82323 + 1.0))) {
{
double u_82324 = ((((i_82323 + 0.5) / n3_82322) * 2.0) - 1.0);
(void)({ const Value t194304 = W9_82321; ({ const Value t194305[] = {({ const Value t194306[] = {Value(0.0), Value(0.0), Value((u_82324 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_3055, undefined, t194306, uint32_t(6)); })}; invoke(t194304, NM(2), SITE(122728), t194305, uint32_t(1)); }); });
(void)({ const Value t194307 = L5_82320; ({ const Value t194308[] = {({ const Value t194309[] = {Value(({ double t194310 = (num(s2_82319) * 5.0); (t194310 + i_82323); })), Value((u_82324 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_82324 * u_82324)))) + (0.1 * num(({ const Value t194311[] = {s2_82319, Value(i_82323)}; call(G.hash_268, undefined, t194311, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t194312[] = {s2_82319, Value(i_82323), Value(2.0)}; call(G.hash_268, undefined, t194312, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t194313[] = {s2_82319, Value(i_82323), Value(3.0)}; call(G.hash_268, undefined, t194313, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_3056, undefined, t194309, uint32_t(7)); })}; invoke(t194307, NM(2), SITE(122729), t194308, uint32_t(1)); }); });
}
} }
return ({ const Value t194314[] = {({ const Value t194315[] = {L5_82320, W9_82321}; call(G.many2_3054, undefined, t194315, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_3058, undefined, t194314, uint32_t(2)); });
}
// piles 97968
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value T6_82502 = c[0]; Value P15_82503 = c[1]; Value x_82504 = c[2]; Value y_82505 = c[3]; Value w_82506 = c[4]; Value n3_82507 = c[5]; Value t194560 = c[6]; if (t194560.undef()) t194560 = Value(0.075); Value k_82508 = t194560; 
double s2_82509 = (num(w_82506) / num(n3_82507));
{ double e_82510 = 0.0;
for (; less(Value(e_82510), n3_82507, 0); (e_82510 = (e_82510 + 1.0))) {
{
Value col_82511 = ({ const Value t194562 = T6_82502; ({ const Value t194563[] = {({ Value t194566 = G.FRUIT2_3109; element(t194566, double(i32((num(({ const Value t194564 = T6_82502; ({ const Value t194565[] = {Value((70.0 + e_82510))}; invoke(t194564, NM(61), SITE(122837), t194565, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t194562, NM(204), SITE(122838), t194563, uint32_t(1)); }); }); Value a2_82512 = add(x_82504, Value((s2_82509 * (e_82510 + 0.5))));
for (Walk t194567(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t194567.next();) { const Value t194568 = listOf(t194567.now()); Value u_82513 = element(t194568, 0.0); Value v_82514 = element(t194568, 1.0);
(void)({ const Value t194569 = P15_82503; ({ const Value t194570[] = {add(a2_82512, Value(((num(u_82513) * num(k_82508)) * 1.7))), ({ Value t194571 = add(y_82505, k_82508); add(t194571, Value(((num(v_82514) * num(k_82508)) * 1.6))); }), k_82508, col_82511, Value(less(get(P15_82503, NM(302), SITE(122839)), Value(9.0), 1))}; invoke(t194569, NM(349), SITE(122840), t194570, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// crocs 98115
Value w13620(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82657 = c[0]; Value q2_82658 = c[1]; Value T6_82659 = c[2]; 
Value lv_82660 = ({ const Value t194813 = ({ Value t194806; t194806 = ({ const Value t194808 = get(({ Value t194807 = get(K2_82657, NM(646), SITE(122987)); element(t194807, get(K2_82657, NM(647), SITE(122988))); }), NM(701), SITE(122989)); if (t194808.none()) goto L194805; get(t194808, NM(702), SITE(122990)); }); L194805: t194806; }); !t194813.none() ? t194813 : ({ Value t194810; t194810 = ({ const Value t194812 = get(({ Value t194811 = get(K2_82657, NM(646), SITE(122991)); element(t194811, get(K2_82657, NM(649), SITE(122992))); }), NM(701), SITE(122993)); if (t194812.none()) goto L194809; get(t194812, NM(702), SITE(122994)); }); L194809: t194810; }); });
if (equal(lv_82660, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_82661 = ({ const Value t194814[] = {T6_82659, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194814, uint32_t(4)); }); Value y_82662 = ({ const Value t194815 = K2_82657; ({ const Value t194816[] = {lv_82660, get(q2_82658, NM(493), SITE(122995))}; invoke(t194815, NM(593), SITE(122996), t194816, uint32_t(2)); }); }); double m3_82663 = ({ Value t194818 = get(K2_82657, NM(116), SITE(122997)); (num(t194818) / num(({ Value t194817 = get(q2_82658, NM(493), SITE(122998)); add(t194817, get(K2_82657, NM(587), SITE(122999))); }))); }); Value P15_82664 = ({ const Value t194819[] = {K2_82657, ({ const Value t194820 = K2_82657; ({ const Value t194821[] = {get(q2_82658, NM(103), SITE(123000)), get(q2_82658, NM(493), SITE(123001))}; invoke(t194820, NM(592), SITE(123002), t194821, uint32_t(2)); }); }), y_82662, Value(m3_82663), get(T6_82659, NM(190), SITE(123003))}; call(G.pen4_2825, undefined, t194819, uint32_t(5)); }); double L5_82665 = (5.0 + (5.5 * num(n3_82661)));
(void)({ const Value t194822 = P15_82664; ({ const Value t194823[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_82665 * 0.4)), Value(0.34)}), listed({Value((L5_82665 * 0.8)), Value(0.16)}), listed({Value(L5_82665), Value((-0.1))})}), ({ const Value t194824 = T6_82659; ({ const Value t194825[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t194824, NM(204), SITE(123004), t194825, uint32_t(1)); }); })}; invoke(t194822, NM(562), SITE(123005), t194823, uint32_t(2)); }); });
{ double j_82666 = 0.0;
for (; less(Value(j_82666), n3_82661, 0); (j_82666 = (j_82666 + 1.0))) {
(void)({ const Value t194827 = K2_82657; ({ const Value t194828[] = {TX(13040), ({ Value t194829 = add(get(q2_82658, NM(103), SITE(123006)), Value(0.4)); add(t194829, Value((j_82666 * 5.5))); }), get(q2_82658, NM(493), SITE(123007)), made(SHAPE(2041), {Value((less(({ const Value t194830 = T6_82659; ({ const Value t194831[] = {Value((8.0 + j_82666))}; invoke(t194830, NM(61), SITE(123008), t194831, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_82662) - (0.28 * m3_82663)))})}; invoke(t194827, NM(1152), SITE(123009), t194828, uint32_t(4)); }); });
} }
return undefined;
}
// ripple 98602
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83009 = c[0]; Value x_83010 = c[1]; Value y_83011 = c[2]; Value w_83012 = c[3]; Value t195867 = c[4]; if (t195867.undef()) t195867 = Value(3.0); Value n3_83013 = t195867; 
const Value t195868 = K2_83009; needObject(t195868); Value c2_83014 = get(t195868, NM(186), SITE(123662));
(void)({ const Value t195871 = ({ const Value t195869 = K2_83009; ({ const Value t195870[] = {G.WHITE12_3085, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_83009, NM(207), SITE(123663)), NM(576), SITE(123664)))))))}; invoke(t195869, NM(555), SITE(123665), t195870, uint32_t(2)); }); }); set(c2_83014, NM(289), t195871, SITE(123666)); t195871; });
(void)({ const double t195872 = 0.8; set(c2_83014, NM(290), Value(t195872), SITE(123667)); t195872; });
(void)({ const Value t195873 = c2_83014; invoke(t195873, NM(119), SITE(123668), nullptr, uint32_t(0)); });
{ double e_83015 = 0.0;
for (; less(Value(e_83015), n3_83013, 0); (e_83015 = (e_83015 + 1.0))) {
{
Value u_83016 = ({ Value t195875 = get(K2_83009, NM(502), SITE(123669)); f417(t195875, 0.3, e_83015, n3_83013, undefined); });
(void)({ const Value t195876 = c2_83014; ({ const Value t195877[] = {Value((num(x_83010) - (num(w_83012) * num(add(Value(0.6), u_83016))))), add(y_83011, Value((num(u_83016) * 3.0)))}; invoke(t195876, NM(326), SITE(123670), t195877, uint32_t(2)); }); });
(void)({ const Value t195878 = c2_83014; ({ const Value t195879[] = {add(x_83010, Value((num(w_83012) * num(add(Value(0.6), u_83016))))), add(y_83011, Value((num(u_83016) * 3.0)))}; invoke(t195878, NM(276), SITE(123671), t195879, uint32_t(2)); }); });
}
} }
(void)({ const Value t195880 = c2_83014; invoke(t195880, NM(291), SITE(123672), nullptr, uint32_t(0)); });
return undefined;
}
// function 98705
Value w13697(const Call& c) { (void)c;   const Value T6_83077 = c.fn->held_()[0]; const Value K2_83075 = c.fn->held_()[1]; const Value i_83076 = c.fn->held_()[2];  const Value t196091 = listOf(c[0]); Value k_83083 = element(t196091, 0.0); Value x_83084 = element(t196091, 1.0); Value d_83085 = element(t196091, 2.0); Value j_83086 = c[1]; 
if (less(({ const Value t196092 = T6_83077; ({ const Value t196093[] = {add(Value(20.0), j_83086)}; invoke(t196092, NM(61), SITE(123812), t196093, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t196094 = K2_83075; ({ const Value t196095[] = {k_83083, add(get(i_83076, NM(103), SITE(123813)), x_83084), ({ Value t196096 = get(i_83076, NM(493), SITE(123814)); add(t196096, Value((equal(k_83083, TX(1791)) ? 5.0 : (Jmod(num(j_83086), 3.0) * 1.4)))); }), made(SHAPE(2053), {d_83085, Value(((std::sin(({ double t196097 = (num(get(K2_83075, NM(502), SITE(123815))) * 0.16); (t196097 + (num(j_83086) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_83075, NM(502), SITE(123816)), j_83086), Value((equal(k_83083, TX(1791)) ? 1.0 : 0.4))})}; invoke(t196094, NM(1152), SITE(123817), t196095, uint32_t(4)); }); });
}
return undefined;
}
// pen5 100497
Value w13877(const Call& c) { (void)c;     Value K2_83861 = c[0]; Value x_83862 = c[1]; Value y_83863 = c[2]; Value m3_83864 = c[3]; Value ink2_83865 = c[4]; Value t198615 = c[5]; if (t198615.undef()) t198615 = Value(1.0); Value dir_83866 = t198615; 
const Value t198616 = K2_83861; needObject(t198616); Value c2_83867 = get(t198616, NM(186), SITE(125462)); Value X_83868 = Value(function(w13878, "X", 1, {x_83862, m3_83864, dir_83866}, 2)); Value Y_83869 = Value(function(w13879, "Y", 1, {y_83863, m3_83864}, 2));
return made(SHAPE(2075), {X_83868, Y_83869, m3_83864, ink2_83865, dir_83866, Value(function(w13880, "area", 2, {c2_83867, X_83868, Y_83869, ink2_83865, x_83862, m3_83864, dir_83866, y_83863}, 0)), Value(function(w13881, "lines", 3, {c2_83867, X_83868, Y_83869, ink2_83865, x_83862, m3_83864, dir_83866, y_83863}, 0)), Value(function(w13882, "curve", 2, {c2_83867, X_83868, Y_83869, ink2_83865, x_83862, m3_83864, dir_83866, y_83863}, 0)), Value(function(w13883, "box", 6, {}, 0)), Value(function(w13884, "disc", 5, {c2_83867, X_83868, Y_83869, m3_83864, ink2_83865, x_83862, dir_83866, y_83863}, 0)), Value(function(w13885, "text", 5, {m3_83864, K2_83861, c2_83867, X_83868, Y_83869, x_83862, dir_83866, y_83863}, 0))});
}
// neonText2 100585
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83924 = c[0]; Value P15_83925 = c[1]; Value t_83926 = c[2]; Value a2_83927 = c[3]; Value b_83928 = c[4]; Value h4_83929 = c[5]; Value col_83930 = c[6]; Value t198722 = c[7]; if (t198722.undef()) t198722 = Value(1.0); Value on14_83931 = t198722; Value t198723 = c[8]; if (t198723.undef()) t198723 = TX(11); Value al_83932 = t198723; 
double n3_83933 = (num(get(get(K2_83924, NM(207), SITE(125528)), NM(65), SITE(125529))) * num(on14_83931)); const Value t198724 = K2_83924; needObject(t198724); Value c2_83934 = get(t198724, NM(186), SITE(125530));
if (((num(h4_83929) * num(get(P15_83925, NM(302), SITE(125531)))) < 3.4)) {
return undefined;
}
(void)({ const Value t198727 = ({ const Value t198725 = K2_83924; ({ const Value t198726[] = {Value((num(h4_83929) * num(get(P15_83925, NM(302), SITE(125532))))), Value(700.0)}; invoke(t198725, NM(586), SITE(125533), t198726, uint32_t(2)); }); }); set(c2_83934, NM(26), t198727, SITE(125534)); t198727; });
(void)({ const Value t198728 = al_83932; set(c2_83934, NM(31), t198728, SITE(125535)); t198728; });
Value q2_83935 = ({ const Value t198729[] = {Value(n3_83933), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t198729, uint32_t(3)); });
if ((n3_83933 > 0.02)) {
{
(void)({ const Value t198732 = ({ const Value t198730 = K2_83924; ({ const Value t198731[] = {col_83930, Value((0.3 * n3_83933))}; invoke(t198730, NM(555), SITE(125536), t198731, uint32_t(2)); }); }); set(c2_83934, NM(289), t198732, SITE(125537)); t198732; });
(void)({ const double t198733 = 3.0; set(c2_83934, NM(290), Value(t198733), SITE(125538)); t198733; });
(void)({ const Value t198734 = c2_83934; ({ const Value t198735[] = {t_83926, ({ const Value t198736 = P15_83925; ({ const Value t198737[] = {a2_83927}; invoke(t198736, NM(477), SITE(125539), t198737, uint32_t(1)); }); }), ({ const Value t198738 = P15_83925; ({ const Value t198739[] = {b_83928}; invoke(t198738, NM(560), SITE(125540), t198739, uint32_t(1)); }); })}; invoke(t198734, NM(1895), SITE(125541), t198735, uint32_t(3)); }); });
}
}
(void)({ const Value t198752 = ({ const Value t198740 = K2_83924; ({ const Value t198741[] = {({ const Value t198742 = K2_83924; ({ const Value t198743[] = {({ const Value t198744 = K2_83924; ({ const Value t198745[] = {({ const Value t198746 = get(K2_83924, NM(207), SITE(125542)); ({ const Value t198747[] = {({ const Value t198748 = K2_83924; ({ const Value t198749[] = {col_83930, G.WHITE14_3164, Value(0.3)}; invoke(t198748, NM(556), SITE(125543), t198749, uint32_t(3)); }); })}; invoke(t198746, NM(193), SITE(125544), t198747, uint32_t(1)); }); }), get(get(K2_83924, NM(207), SITE(125545)), NM(104), SITE(125546)), Value(0.15)}; invoke(t198744, NM(556), SITE(125547), t198745, uint32_t(3)); }); }), ({ const Value t198750 = K2_83924; ({ const Value t198751[] = {col_83930, G.WHITE14_3164, Value(0.45)}; invoke(t198750, NM(556), SITE(125548), t198751, uint32_t(3)); }); }), q2_83935}; invoke(t198742, NM(556), SITE(125549), t198743, uint32_t(3)); }); }), Value((1.0 - ((num(q2_83935) * 0.7) * (1.0 - n3_83933))))}; invoke(t198740, NM(555), SITE(125550), t198741, uint32_t(2)); }); }); set(c2_83934, NM(27), t198752, SITE(125551)); t198752; });
(void)({ const Value t198753 = c2_83934; ({ const Value t198754[] = {t_83926, ({ const Value t198755 = P15_83925; ({ const Value t198756[] = {a2_83927}; invoke(t198755, NM(477), SITE(125552), t198756, uint32_t(1)); }); }), ({ const Value t198757 = P15_83925; ({ const Value t198758[] = {b_83928}; invoke(t198757, NM(560), SITE(125553), t198758, uint32_t(1)); }); })}; invoke(t198753, NM(33), SITE(125554), t198754, uint32_t(3)); }); });
(void)({ const Value t198759 = TX(13); set(c2_83934, NM(31), t198759, SITE(125555)); t198759; });
(void)({ const double t198760 = 1.0; set(c2_83934, NM(290), Value(t198760), SITE(125556)); t198760; });
return undefined;
}
// waterlights 102682
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85091 = c[0]; Value q2_85092 = c[1]; Value T6_85093 = c[2]; 
const Value t201778 = K2_85091; needObject(t201778); Value c2_85094 = get(t201778, NM(186), SITE(127410)); Value css12_85095 = get(t201778, NM(555), SITE(127411)); Value L5_85096 = get(t201778, NM(207), SITE(127412)); Value lev_85097 = ({ const Value t201779[] = {K2_85091}; call(G.level_3233, undefined, t201779, uint32_t(1)); }); double full_85098 = (less(get(get(get(K2_85091, NM(602), SITE(127413)), NM(606), SITE(127414)), NM(66), SITE(127415)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_85099 = 0.0;
for (; (j_85099 < 44.0); (j_85099 = (j_85099 + 1.0))) {
{
double z_85100 = (82.0 + (90.0 * num(({ const Value t201781[] = {get(q2_85092, NM(495), SITE(127416)), Value(j_85099)}; call(G.hash_268, undefined, t201781, uint32_t(2)); })))); double X_85101 = (num(({ Value t201784 = get(q2_85092, NM(103), SITE(127417)); add(t201784, Value(Jmod(({ double t201783 = (num(({ const Value t201782[] = {get(q2_85092, NM(495), SITE(127418)), Value(j_85099), Value(1.0)}; call(G.hash_268, undefined, t201782, uint32_t(3)); })) * 150.0); (t201783 + (num(get(K2_85091, NM(502), SITE(127419))) * 0.5)); }), 150.0))); })) - 75.0); Value x_85102 = ({ const Value t201785 = K2_85091; ({ const Value t201786[] = {Value(X_85101), Value(z_85100)}; invoke(t201785, NM(592), SITE(127420), t201786, uint32_t(2)); }); }); Value y_85103 = ({ const Value t201787 = K2_85091; ({ const Value t201788[] = {lev_85097, Value(z_85100)}; invoke(t201787, NM(593), SITE(127421), t201788, uint32_t(2)); }); }); double w_85104 = (1.4 + (100.0 / z_85100));
if (((less(x_85102, get(get(K2_85091, NM(476), SITE(127422)), NM(7), SITE(127423)), 0) || less(x_85102, get(K2_85091, NM(595), SITE(127424)), 1)) || less(({ const Value t201789[] = {get(q2_85092, NM(495), SITE(127425)), Value(j_85099), Value(2.0)}; call(G.hash_268, undefined, t201789, uint32_t(3)); }), Value(full_85098), 1))) {
continue;
}
double p_85105 = (0.75 + (0.25 * std::sin(({ double t201790 = (num(get(K2_85091, NM(502), SITE(127426))) * 5.0); (t201790 + (j_85099 * 3.0)); })))); Value col_85106 = ({ Value t201791 = listed({G.WARM15_3165, get(G.NEON3_3169, NM(1027), SITE(127427)), get(G.NEON3_3169, NM(1107), SITE(127428)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t201791, double(i32(j_85099) & i32(3.0))); });
(void)({ const Value t201793 = ({ const Value t201792[] = {col_85106, Value(((0.16 * num(get(L5_85096, NM(65), SITE(127429)))) * p_85105))}; call(css12_85095, undefined, t201792, uint32_t(2)); }); set(c2_85094, NM(27), t201793, SITE(127430)); t201793; });
(void)({ const Value t201794 = c2_85094; ({ const Value t201795[] = {Value((num(x_85102) - (w_85104 * 1.7))), Value((num(y_85103) - (w_85104 * 1.6))), Value((w_85104 * 3.4)), Value((w_85104 * 2.6))}; invoke(t201794, NM(46), SITE(127431), t201795, uint32_t(4)); }); });
(void)({ const Value t201799 = ({ const Value t201796[] = {({ const Value t201797 = K2_85091; ({ const Value t201798[] = {col_85106, G.WHITE14_3164, Value(0.3)}; invoke(t201797, NM(556), SITE(127432), t201798, uint32_t(3)); }); }), Value(((0.95 * num(get(L5_85096, NM(65), SITE(127433)))) * p_85105))}; call(css12_85095, undefined, t201796, uint32_t(2)); }); set(c2_85094, NM(27), t201799, SITE(127434)); t201799; });
(void)({ const Value t201800 = c2_85094; ({ const Value t201801[] = {Value((num(x_85102) - (w_85104 / 2.0))), Value((num(y_85103) - w_85104)), Value(w_85104), Value(w_85104)}; invoke(t201800, NM(46), SITE(127435), t201801, uint32_t(4)); }); });
(void)({ const Value t201803 = ({ const Value t201802[] = {col_85106, Value((0.3 * num(get(L5_85096, NM(65), SITE(127436)))))}; call(css12_85095, undefined, t201802, uint32_t(2)); }); set(c2_85094, NM(27), t201803, SITE(127437)); t201803; });
(void)({ const Value t201804 = c2_85094; ({ const Value t201805[] = {Value((num(x_85102) - (w_85104 * 0.3))), add(y_85103, Value(0.8)), Value((w_85104 * 0.6)), Value((w_85104 * 2.4))}; invoke(t201804, NM(46), SITE(127438), t201805, uint32_t(4)); }); });
}
} }
(void)({ T6_85093; undefined; });
return undefined;
}
// dragonboat 104943
Value w14184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86164 = c[0]; Value q2_86165 = c[1]; Value T6_86166 = c[2]; 
Value river4_86167 = ({ const Value t204917 = ({ Value t204914; t204914 = ({ const Value t204916 = get(({ Value t204915 = get(K2_86164, NM(646), SITE(129374)); element(t204915, get(K2_86164, NM(647), SITE(129375))); }), NM(701), SITE(129376)); if (t204916.none()) goto L204913; get(t204916, NM(702), SITE(129377)); }); L204913: t204914; }); truthy(t204917) ? t204917 : Value(0.0); }); Value z_86168 = get(q2_86165, NM(493), SITE(129378)); double dir_86169 = (less(({ const Value t204918 = T6_86166; ({ const Value t204919[] = {Value(1.0)}; invoke(t204918, NM(61), SITE(129379), t204919, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86170 = (Jmod((Jmod(({ double t204922 = (num(get(K2_86164, NM(502), SITE(129380))) * 3.4); (t204922 + (num(({ const Value t204920 = T6_86166; ({ const Value t204921[] = {Value(2.0)}; invoke(t204920, NM(61), SITE(129381), t204921, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_86171 = ({ Value t204923 = get(K2_86164, NM(116), SITE(129382)); (num(t204923) / num(add(z_86168, get(K2_86164, NM(587), SITE(129383))))); }); Value P15_86172 = ({ const Value t204924[] = {K2_86164, ({ const Value t204925 = K2_86164; ({ const Value t204926[] = {add(get(q2_86165, NM(103), SITE(129384)), Value((dir_86169 * u_86170))), z_86168}; invoke(t204925, NM(592), SITE(129385), t204926, uint32_t(2)); }); }), ({ const Value t204927 = K2_86164; ({ const Value t204928[] = {river4_86167, z_86168}; invoke(t204927, NM(593), SITE(129386), t204928, uint32_t(2)); }); }), Value(m3_86171), get(T6_86166, NM(190), SITE(129387)), Value(dir_86169)}; call(G.pen5_3174, undefined, t204924, uint32_t(6)); }); Value f3_86173 = get(T6_86166, NM(204), SITE(129388)); double b_86174 = (num(get(K2_86164, NM(502), SITE(129389))) * 5.4); const Value t204929 = K2_86164; needObject(t204929); Value c2_86175 = get(t204929, NM(186), SITE(129390)); Value a2_86176 = get(c2_86175, NM(30), SITE(129391));
(void)({ const double t204931 = (num(a2_86176) * num(({ const Value t204930[] = {Value(std::fabs(u_86170)), Value(64.0), Value(54.0)}; call(G.ease_267, undefined, t204930, uint32_t(3)); }))); set(c2_86175, NM(30), Value(t204931), SITE(129392)); t204931; });
(void)({ const double t204932 = 0.9; set(c2_86175, NM(290), Value(t204932), SITE(129393)); t204932; });
(void)({ const Value t204933[] = {K2_86164, ({ const Value t204934 = P15_86172; ({ const Value t204935[] = {Value(0.0)}; invoke(t204934, NM(477), SITE(129394), t204935, uint32_t(1)); }); }), ({ const Value t204936 = P15_86172; ({ const Value t204937[] = {Value(0.0)}; invoke(t204936, NM(560), SITE(129395), t204937, uint32_t(1)); }); }), Value((19.0 * m3_86171)), Value((0.8 * m3_86171))}; call(G.mirrorOf_3231, undefined, t204933, uint32_t(5)); });
(void)({ const Value t204938 = P15_86172; ({ const Value t204939[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t204940[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_86173, undefined, t204940, uint32_t(1)); })}; invoke(t204938, NM(747), SITE(129396), t204939, uint32_t(2)); }); });
(void)({ const Value t204941 = P15_86172; ({ const Value t204942[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t204943[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86173, undefined, t204943, uint32_t(1)); }), Value(1.2)}; invoke(t204941, NM(210), SITE(129397), t204942, uint32_t(3)); }); });
(void)({ const Value t204944 = P15_86172; ({ const Value t204945[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t204946[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_86173, undefined, t204946, uint32_t(1)); })}; invoke(t204944, NM(747), SITE(129398), t204945, uint32_t(2)); }); });
(void)({ const Value t204947 = P15_86172; ({ const Value t204948[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t204949[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86173, undefined, t204949, uint32_t(1)); }), Value(1.4)}; invoke(t204947, NM(210), SITE(129399), t204948, uint32_t(3)); }); });
(void)({ const Value t204950 = P15_86172; ({ const Value t204951[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t204952[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_86173, undefined, t204952, uint32_t(1)); }), Value(false)}; invoke(t204950, NM(349), SITE(129400), t204951, uint32_t(5)); }); });
{ double e_86177 = 0.0;
for (; (e_86177 < 9.0); (e_86177 = (e_86177 + 1.0))) {
{
double x_86178 = ((-6.4) + (e_86177 * 1.45)); double s2_86179 = (std::sin(b_86174) * 0.3);
(void)({ const Value t204954 = P15_86172; ({ const Value t204955[] = {listed({listed({Value((x_86178 - 0.2)), Value(0.5)}), listed({Value(((x_86178 - 0.08) + (s2_86179 * 0.5))), Value(1.24)}), listed({Value(((x_86178 + 0.22) + (s2_86179 * 0.5))), Value(1.24)}), listed({Value((x_86178 + 0.22)), Value(0.5)})}), ({ const Value t204956[] = {(truthy(double(i32(e_86177) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_86173, undefined, t204956, uint32_t(1)); }), Value(false)}; invoke(t204954, NM(562), SITE(129401), t204955, uint32_t(3)); }); });
(void)({ const Value t204957 = P15_86172; ({ const Value t204958[] = {Value(((x_86178 + 0.1) + (s2_86179 * 0.6))), Value(1.42), Value(0.13), ({ const Value t204959[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86173, undefined, t204959, uint32_t(1)); }), Value(false)}; invoke(t204957, NM(349), SITE(129402), t204958, uint32_t(5)); }); });
(void)({ const Value t204960 = P15_86172; ({ const Value t204961[] = {listed({listed({listed({Value(((x_86178 + 0.2) + (s2_86179 * 0.5))), Value(1.1)}), listed({Value(((x_86178 + 0.5) + (s2_86179 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_86174))))))})})}), get(T6_86166, NM(190), SITE(129403)), Value(1.0)}; invoke(t204960, NM(210), SITE(129404), t204961, uint32_t(3)); }); });
}
} }
(void)({ const Value t204962 = a2_86176; set(c2_86175, NM(30), t204962, SITE(129405)); t204962; });
return undefined;
}
// teeth 105863
Value f14249(double a2_86578, double b_86579, double y_86580, Value P15_86573, Value col_86575) { 
{ double x_86581 = a2_86578;
for (; (x_86581 < (b_86579 - 0.4)); (void)(x_86581 = (x_86581 + 1.25))) {
(void)({ const Value t205967 = P15_86573; ({ const Value t205968[] = {listed({listed({Value(x_86581), Value(y_86580)}), listed({Value(x_86581), Value((y_86580 + 0.7))}), listed({Value((x_86581 + 0.35)), Value((y_86580 + 1.1))}), listed({Value((x_86581 + 0.7)), Value((y_86580 + 0.7))}), listed({Value((x_86581 + 0.7)), Value(y_86580)})}), col_86575}; invoke(t205967, NM(562), SITE(129935), t205968, uint32_t(2)); }); });
} }
return undefined;
}
// function 106291
Value w14294(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86877 = c.fn->held_()[0]; const Value q2_86878 = c.fn->held_()[1]; const double dir_86880 = num(c.fn->held_()[2]); const Value u_86881 = c.fn->held_()[3]; const double n3_86883 = num(c.fn->held_()[4]); const Value T6_86879 = c.fn->held_()[5]; const Value f3_86884 = c.fn->held_()[6];   
(void)({ Value t206952 = ({ Value t206951 = get(q2_86878, NM(103), SITE(130532)); add(t206951, Value((dir_86880 * num(add(u_86881, Value(3.0)))))); }); double t206953 = (num(get(q2_86878, NM(493), SITE(130533))) - 0.2); Value t206954 = get(q2_86878, NM(495), SITE(130534)); f3254(K2_86877, t206952, Value(t206953), t206954, Value(dir_86880), Value((num(u_86881) * 4.0))); });
{ double j_86885 = 0.0;
for (; (j_86885 < n3_86883); (j_86885 = (j_86885 + 1.0))) {
{
Value X_86886 = ({ Value t206956 = get(q2_86878, NM(103), SITE(130535)); add(t206956, Value((dir_86880 * (num(u_86881) - (j_86885 * 4.0))))); }); const Value t206958 = listOf(({ const Value t206957[] = {K2_86877, X_86886, get(q2_86878, NM(493), SITE(130536))}; call(G.foot4_3225, undefined, t206957, uint32_t(3)); })); Value x_86887 = element(t206958, 0.0); Value y_86888 = element(t206958, 1.0); Value m3_86889 = element(t206958, 2.0); Value P15_86890 = ({ const Value t206959[] = {K2_86877, x_86887, y_86888, m3_86889, get(T6_86879, NM(190), SITE(130537)), Value(dir_86880)}; call(G.pen5_3174, undefined, t206959, uint32_t(6)); });
(void)({ const Value t206960 = K2_86877; ({ const Value t206961[] = {TX(2167), X_86886, get(q2_86878, NM(493), SITE(130538)), made(SHAPE(2104), {Value(dir_86880), Value(({ double t206962 = (num(u_86881) * 1.2); (t206962 + j_86885); })), ({ Value t206963 = get(K2_86877, NM(502), SITE(130539)); add(t206963, Value(j_86885)); }), ({ Value t206965 = listed({TX(13190), TX(13191), TX(13192), TX(13193)}); element(t206965, Jmod(double(i32(num(({ double t206964 = j_86885; add(Value(t206964), get(q2_86878, NM(495), SITE(130540))); }))) & i32(255.0)), 4.0)); })})}; invoke(t206960, NM(1152), SITE(130541), t206961, uint32_t(4)); }); });
(void)({ const Value t206966 = P15_86890; ({ const Value t206967[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t206968[] = {({ Value t206969 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t206969, Jmod(j_86885, 3.0)); })}; call(f3_86884, undefined, t206968, uint32_t(1)); })}; invoke(t206966, NM(747), SITE(130542), t206967, uint32_t(2)); }); });
(void)({ const Value t206970 = P15_86890; ({ const Value t206971[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t206972[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_86884, undefined, t206972, uint32_t(1)); }), Value(1.0)}; invoke(t206970, NM(210), SITE(130543), t206971, uint32_t(3)); }); });
(void)({ const Value t206973 = P15_86890; ({ const Value t206974[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T6_86879, NM(190), SITE(130544)), Value(0.7)}; invoke(t206973, NM(210), SITE(130545), t206974, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 108107
Value w14431(const Call& c) { (void)c;   const Value f3_87341 = c.fn->held_()[0];  Value S44_87342 = c[0]; 
(void)({ const bool t207945 = true; set(S44_87342, NM(3322), Value(t207945), SITE(131127)); t207945; });
(void)({ const Value t207946[] = {S44_87342}; call(f3_87341, undefined, t207946, uint32_t(1)); });
return undefined;
}
// function 108187
Value w14442(const Call& c) { (void)c;     Value __87402 = c[0]; Value e_87403 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_87403) * 2.0))), Value(1.3)}), listed({Value(((-20.0) + (num(e_87403) * 2.0))), Value(2.2)})});
}
// r4 108247
Value f14448(double n3_87441, Value sd_87423, Box* e_87438) { Globals& G = *now_; 
return ({ const Value t208259[] = {sd_87423, add(Value(300.0), e_87438->v), Value(n3_87441)}; call(G.hash_268, undefined, t208259, uint32_t(3)); });
}
// small6 109161
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87585 = c[0]; Value T6_87586 = c[1]; 
(void)({ const double t208415 = 0.9; set(get(K2_87585, NM(186), SITE(131369)), NM(290), Value(t208415), SITE(131370)); t208415; });
return ({ const Value t208416[] = {K2_87585, get(T6_87586, NM(7), SITE(131371)), get(T6_87586, NM(8), SITE(131372)), get(T6_87586, NM(302), SITE(131373)), get(T6_87586, NM(190), SITE(131374))}; call(G.pen5_3174, undefined, t208416, uint32_t(5)); });
}
// royal 109189
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87627 = c[0]; 
Value m3_87628 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_87630 = 0.0;
for (; (i_87630 < 10.0); (i_87630 = (i_87630 + 1.0))) {
{
Value a2_87631 = ({ Value t208466 = ({ const Value t208464[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_87630 / 9.0))}; call(G.mix3_265, undefined, t208464, uint32_t(3)); }); add(t208466, Value((0.1 * (num(({ const Value t208465[] = {s2_87627, Value(i_87630)}; call(G.hash_268, undefined, t208465, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t208467 = m3_87628; ({ const Value t208468[] = {({ const Value t208469[] = {Value(0.0), Value(0.84), a2_87631, Value((0.19 + (0.03 * num(({ const Value t208470[] = {s2_87627, Value(i_87630), Value(2.0)}; call(G.hash_268, undefined, t208470, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_87631)))))), Value(0.03)}; call(G.frond_3188, undefined, t208469, uint32_t(6)); })}; invoke(t208467, NM(2), SITE(131416), t208468, uint32_t(1)); }); });
}
} }
Value g_87629 = ({ const Value t208471[] = {m3_87628}; call(G.many3_3183, undefined, t208471, uint32_t(1)); });
(void)({ const Value t208472 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_87629, NM(52), t208472, SITE(131417)); t208472; });
(void)({ const double t208473 = 13.0; set(g_87629, NM(56), Value(t208473), SITE(131418)); t208473; });
(void)({ const Value t208474 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_87629, NM(57), t208474, SITE(131419)); t208474; });
return g_87629;
}
// seagrape 109308
Value w14535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208608[] = {Value(5.0), ({ const Value t208609[] = {G.seagrape_3434}; call(G.mid3_3204, undefined, t208609, uint32_t(1)); })}; call(G.set7_3181, undefined, t208608, uint32_t(2)); });
}
// whitechapel 110282
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88156 = c[0]; Value i_88157 = c[1]; Value T6_88158 = c[2]; 
const Value t210130 = T6_88158; needObject(t210130); Value r4_88159 = get(t210130, NM(61), SITE(132348)); Value P15_88160 = ({ const Value t210131[] = {K2_88156, i_88157, T6_88158}; call(G.begin_3421, undefined, t210131, uint32_t(3)); }); Value q2_88161 = ({ const Value t210132 = T6_88158; ({ const Value t210133[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t210132, NM(559), SITE(132349), t210133, uint32_t(1)); }); }); Value roof6_88162 = ({ const Value t210134 = T6_88158; ({ const Value t210135[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t210134, NM(559), SITE(132350), t210135, uint32_t(1)); }); });
(void)({ const Value t210136 = P15_88160; ({ const Value t210137[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_88161}; invoke(t210136, NM(476), SITE(132351), t210137, uint32_t(5)); }); });
(void)({ const Value t210138 = P15_88160; ({ const Value t210139[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof6_88162}; invoke(t210138, NM(562), SITE(132352), t210139, uint32_t(2)); }); });
(void)({ const Value t210140 = P15_88160; ({ const Value t210141[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_88161}; invoke(t210140, NM(476), SITE(132353), t210141, uint32_t(5)); }); });
(void)({ const Value t210142 = P15_88160; ({ const Value t210143[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof6_88162}; invoke(t210142, NM(562), SITE(132354), t210143, uint32_t(2)); }); });
(void)({ const Value t210144 = P15_88160; ({ const Value t210145[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_88161}; invoke(t210144, NM(476), SITE(132355), t210145, uint32_t(5)); }); });
(void)({ const Value t210146 = P15_88160; ({ const Value t210147[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof6_88162}; invoke(t210146, NM(562), SITE(132356), t210147, uint32_t(2)); }); });
(void)({ const Value t210148 = P15_88160; ({ const Value t210149[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t210148, NM(210), SITE(132357), t210149, uint32_t(1)); }); });
{ double e_88163 = 0.0;
for (; (e_88163 < 4.0); (e_88163 = (e_88163 + 1.0))) {
(void)({ const Value t210151 = P15_88160; ({ const Value t210152[] = {listed({listed({Value(((-1.6) + (e_88163 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_88163 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_88163 * 3.2))), Value(3.5), Value(((-0.4) + (e_88163 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_88163 * 3.2))), Value(1.2)})}), ({ const Value t210153[] = {K2_88156, ({ const Value t210154[] = {Value(e_88163)}; call(r4_88159, undefined, t210154, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane7_3173, undefined, t210153, uint32_t(3)); })}; invoke(t210151, NM(747), SITE(132358), t210152, uint32_t(2)); }); });
} }
(void)({ const Value t210155 = P15_88160; ({ const Value t210156[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t210157 = T6_88158; ({ const Value t210158[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t210157, NM(559), SITE(132359), t210158, uint32_t(1)); }); })}; invoke(t210155, NM(476), SITE(132360), t210156, uint32_t(5)); }); });
(void)({ Value t210161 = get(i_88157, NM(492), SITE(132361)); f3283(K2_88156, P15_88160, Value(17.0), Value(11.0), t210161, ({ const Value t210159 = T6_88158; ({ const Value t210160[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t210159, NM(559), SITE(132362), t210160, uint32_t(1)); }); }), TX(2241)); });
return undefined;
}
// boatforsale 110897
Value w14653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88612 = c[0]; Value q2_88613 = c[1]; Value T6_88614 = c[2]; 
Value P15_88615 = ({ const Value t211457[] = {K2_88612, T6_88614}; call(G.small6_3422, undefined, t211457, uint32_t(2)); }); Value f3_88616 = get(T6_88614, NM(204), SITE(133190));
Value steel_88617 = ({ const Value t211458[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_88616, undefined, t211458, uint32_t(1)); });
(void)({ const Value t211459 = P15_88615; ({ const Value t211460[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_88617}; invoke(t211459, NM(476), SITE(133191), t211460, uint32_t(5)); }); });
(void)({ const Value t211461 = P15_88615; ({ const Value t211462[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_88617, Value(Jmax(1.4, (0.07 * num(get(P15_88615, NM(302), SITE(133192))))))}; invoke(t211461, NM(210), SITE(133193), t211462, uint32_t(3)); }); });
(void)({ const Value t211463[] = {K2_88612, ({ const Value t211464[] = {K2_88612, ({ const Value t211465 = P15_88615; ({ const Value t211466[] = {Value(0.0)}; invoke(t211465, NM(477), SITE(133194), t211466, uint32_t(1)); }); }), ({ const Value t211467 = P15_88615; ({ const Value t211468[] = {Value(0.62)}; invoke(t211467, NM(560), SITE(133195), t211468, uint32_t(1)); }); }), get(P15_88615, NM(302), SITE(133196)), get(P15_88615, NM(190), SITE(133197))}; call(G.pen5_3174, undefined, t211464, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t211469[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_88616, undefined, t211469, uint32_t(1)); }), made(SHAPE(574), {Value(0.9)})}; call(G.boat2_3408, undefined, t211463, uint32_t(6)); });
(void)({ const Value t211470 = P15_88615; ({ const Value t211471[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t211472[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_88616, undefined, t211472, uint32_t(1)); })}; invoke(t211470, NM(349), SITE(133198), t211471, uint32_t(4)); }); });
(void)({ const Value t211473 = P15_88615; ({ const Value t211474[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t211475[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_88616, undefined, t211475, uint32_t(1)); })}; invoke(t211473, NM(349), SITE(133199), t211474, uint32_t(4)); }); });
(void)({ const Value t211476 = P15_88615; ({ const Value t211477[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_88617}; invoke(t211476, NM(562), SITE(133200), t211477, uint32_t(2)); }); });
(void)({ const Value t211478 = P15_88615; ({ const Value t211479[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t211480[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_88616, undefined, t211480, uint32_t(1)); })}; invoke(t211478, NM(562), SITE(133201), t211479, uint32_t(2)); }); });
(void)({ const Value t211481 = P15_88615; ({ const Value t211482[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t211483[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_88616, undefined, t211483, uint32_t(1)); })}; invoke(t211481, NM(476), SITE(133202), t211482, uint32_t(5)); }); });
(void)({ const Value t211484 = P15_88615; ({ const Value t211485[] = {TX(13417), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t211486 = K2_88612; ({ const Value t211487[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t211486, NM(555), SITE(133203), t211487, uint32_t(1)); }); })}; invoke(t211484, NM(39), SITE(133204), t211485, uint32_t(5)); }); });
return undefined;
}
// newstower 112282
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89115 = c[0]; Value i_89116 = c[1]; Value T6_89117 = c[2]; 
Value P15_89118 = ({ const Value t212761[] = {K2_89115, i_89116, T6_89117}; call(G.PT3_3485, undefined, t212761, uint32_t(3)); }); Value mat5_89119 = ({ const Value t212762[] = {K2_89115}; call(G.near6_3171, undefined, t212762, uint32_t(1)); }); Value wall6_89120 = ({ const Value t212763[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_89119, undefined, t212763, uint32_t(1)); }); Value rim4_89121 = ({ const Value t212764[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_89119, undefined, t212764, uint32_t(1)); }); Value dk_89122 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t212765[] = {K2_89115, P15_89118, i_89116, Value((-40.0)), Value(40.0), mat5_89119}; call(G.quay2_3490, undefined, t212765, uint32_t(6)); });
(void)({ const Value t212766 = P15_89118; ({ const Value t212767[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall6_89120}; invoke(t212766, NM(476), SITE(133996), t212767, uint32_t(5)); }); });
(void)({ const Value t212768 = P15_89118; ({ const Value t212769[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_89121}; invoke(t212768, NM(476), SITE(133997), t212769, uint32_t(5)); }); });
(void)({ const Value t212770[] = {K2_89115, P15_89118, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_89122, Value(double(i32(num(get(i_89116, NM(492), SITE(133998)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_3493, undefined, t212770, uint32_t(12)); });
{ double e_89123 = 0.0;
for (; (e_89123 < 7.0); (e_89123 = (e_89123 + 1.0))) {
{
double x_89124 = ((-21.0) + (e_89123 * 7.0));
(void)({ const Value t212772 = P15_89118; ({ const Value t212773[] = {listed({listed({Value((x_89124 - 1.5)), Value(0.1)}), listed({Value((x_89124 - 1.5)), Value(3.0)}), listed({Value((x_89124 - 1.4)), Value(4.4), Value(x_89124), Value(4.5)}), listed({Value((x_89124 + 1.4)), Value(4.4), Value((x_89124 + 1.5)), Value(3.0)}), listed({Value((x_89124 + 1.5)), Value(0.1)})}), ({ const Value t212774 = K2_89115; ({ const Value t212775[] = {({ const Value t212776 = K2_89115; ({ const Value t212777[] = {({ const Value t212778 = get(K2_89115, NM(207), SITE(133999)); ({ const Value t212779[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t212778, NM(193), SITE(134000), t212779, uint32_t(1)); }); }), G.WARM19_3477, Value((0.7 * num(get(get(K2_89115, NM(207), SITE(134001)), NM(65), SITE(134002)))))}; invoke(t212776, NM(556), SITE(134003), t212777, uint32_t(3)); }); })}; invoke(t212774, NM(555), SITE(134004), t212775, uint32_t(1)); }); })}; invoke(t212772, NM(747), SITE(134005), t212773, uint32_t(2)); }); });
}
} }
(void)({ const Value t212780 = P15_89118; ({ const Value t212781[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall6_89120}; invoke(t212780, NM(476), SITE(134006), t212781, uint32_t(5)); }); });
(void)({ const Value t212782[] = {K2_89115, P15_89118, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_89122, Value(double(i32(num(add(get(i_89116, NM(492), SITE(134007)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_3493, undefined, t212782, uint32_t(12)); });
(void)({ const Value t212783 = P15_89118; ({ const Value t212784[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_89121}; invoke(t212783, NM(476), SITE(134008), t212784, uint32_t(5)); }); });
(void)({ const Value t212785 = P15_89118; ({ const Value t212786[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall6_89120}; invoke(t212785, NM(476), SITE(134009), t212786, uint32_t(5)); }); });
for (Walk t212787(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t212787.next();) { Value x_89125 = t212787.now();
(void)({ const Value t212788 = P15_89118; ({ const Value t212789[] = {listed({listed({Value((num(x_89125) - 1.2)), Value(53.0)}), listed({Value((num(x_89125) - 1.2)), Value(57.6)}), listed({Value((num(x_89125) - 1.0)), Value(59.4), x_89125, Value(59.5)}), listed({add(x_89125, Value(1.0)), Value(59.4), add(x_89125, Value(1.2)), Value(57.6)}), listed({add(x_89125, Value(1.2)), Value(53.0)})}), ({ const Value t212790[] = {K2_89115, Value((0.2 + (num(x_89125) * 0.05)))}; call(G.pane7_3173, undefined, t212790, uint32_t(2)); })}; invoke(t212788, NM(747), SITE(134010), t212789, uint32_t(2)); }); });
}
(void)({ const Value t212791 = P15_89118; ({ const Value t212792[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_89121}; invoke(t212791, NM(476), SITE(134011), t212792, uint32_t(5)); }); });
(void)({ const Value t212793 = P15_89118; ({ const Value t212794[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall6_89120}; invoke(t212793, NM(476), SITE(134012), t212794, uint32_t(5)); }); });
(void)({ const Value t212795 = P15_89118; ({ const Value t212796[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall6_89120}; invoke(t212795, NM(476), SITE(134013), t212796, uint32_t(5)); }); });
(void)({ const Value t212797 = P15_89118; ({ const Value t212798[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t212799[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_89119, undefined, t212799, uint32_t(1)); })}; invoke(t212797, NM(747), SITE(134014), t212798, uint32_t(2)); }); });
(void)({ const Value t212800 = P15_89118; ({ const Value t212801[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t212802[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_89119, undefined, t212802, uint32_t(1)); }), Value(1.2)}; invoke(t212800, NM(210), SITE(134015), t212801, uint32_t(3)); }); });
for (Walk t212803(listed({Value((-10.6)), Value(10.6)})); t212803.next();) { Value x_89126 = t212803.now();
(void)({ const Value t212804 = P15_89118; ({ const Value t212805[] = {listed({listed({Value((num(x_89126) - 0.8)), Value(51.8)}), listed({Value((num(x_89126) - 0.5)), Value(55.0)}), listed({x_89126, Value(56.6)}), listed({add(x_89126, Value(0.5)), Value(55.0)}), listed({add(x_89126, Value(0.8)), Value(51.8)})}), rim4_89121}; invoke(t212804, NM(562), SITE(134016), t212805, uint32_t(2)); }); });
}
(void)({ const Value t212806 = P15_89118; ({ const Value t212807[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t212808[] = {K2_89115, Value(0.08)}; call(G.dark3_3486, undefined, t212808, uint32_t(2)); }), Value(false)}; invoke(t212806, NM(562), SITE(134017), t212807, uint32_t(3)); }); });
if (less(get(get(K2_89115, NM(207), SITE(134018)), NM(65), SITE(134019)), Value(0.01), 1)) {
{
(void)({ const Value t212809[] = {K2_89115, ({ const Value t212810 = P15_89118; ({ const Value t212811[] = {Value(0.0)}; invoke(t212810, NM(477), SITE(134020), t212811, uint32_t(1)); }); }), ({ const Value t212812 = P15_89118; ({ const Value t212813[] = {Value(56.0)}; invoke(t212812, NM(560), SITE(134021), t212813, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89118, NM(302), SITE(134022))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K2_89115, NM(207), SITE(134023)), NM(65), SITE(134024)))))}; call(G.glow3_3175, undefined, t212809, uint32_t(6)); });
(void)({ const Value t212814[] = {K2_89115, ({ const Value t212815 = P15_89118; ({ const Value t212816[] = {Value(0.0)}; invoke(t212815, NM(477), SITE(134025), t212816, uint32_t(1)); }); }), ({ const Value t212817 = P15_89118; ({ const Value t212818[] = {Value(30.0)}; invoke(t212817, NM(560), SITE(134026), t212818, uint32_t(1)); }); }), Value((24.0 * num(get(P15_89118, NM(302), SITE(134027))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K2_89115, NM(207), SITE(134028)), NM(65), SITE(134029)))))}; call(G.glow3_3175, undefined, t212814, uint32_t(6)); });
}
}
for (Walk t212819(listed({Value((-34.0)), Value(34.0)})); t212819.next();) { Value x_89127 = t212819.now();
(void)({ double t212821 = double(i32(num(add(get(i_89116, NM(492), SITE(134030)), x_89127))) & i32(1023.0)); f3283(K2_89115, P15_89118, x_89127, Value(15.0), Value(t212821), ({ const Value t212820[] = {G.LEAF2_3480}; call(mat5_89119, undefined, t212820, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// buildsite 112337
Value w14743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89146 = c[0]; Value i_89147 = c[1]; Value T6_89148 = c[2]; 
Value P15_89149 = ({ const Value t212893[] = {K2_89146, i_89147, T6_89148}; call(G.PT3_3485, undefined, t212893, uint32_t(3)); }); const Value t212894 = T6_89148; needObject(t212894); Value mat5_89150 = get(t212894, NM(559), SITE(134086)); Value r4_89151 = get(t212894, NM(61), SITE(134087)); Value con_89152 = ({ const Value t212895[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_89150, undefined, t212895, uint32_t(1)); }); double done2_89153 = (11.0 + double(i32((num(({ const Value t212896[] = {Value(1.0)}; call(r4_89151, undefined, t212896, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_89154 = 24.0;
(void)({ const Value t212897 = P15_89149; ({ const Value t212898[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_89154 * 3.4)), ({ const Value t212899[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_89150, undefined, t212899, uint32_t(1)); })}; invoke(t212897, NM(476), SITE(134088), t212898, uint32_t(5)); }); });
(void)({ const Value t212900[] = {K2_89146, P15_89149, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_89154 * 3.4) - 7.0)), Value(7.0), Value((n3_89154 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_89147, NM(492), SITE(134089)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_3493, undefined, t212900, uint32_t(12)); });
(void)({ const Value t212901 = P15_89149; ({ const Value t212902[] = {({ const Value t212903 = global(NM(122), SITE(134090)); ({ const Value t212904[] = {made(SHAPE(6), {Value((n3_89154 - 2.0))}), Value(function(w14744, "", 2, {}, 2))}; invoke(t212903, NM(123), SITE(134091), t212904, uint32_t(2)); }); }), ({ const Value t212905[] = {G.CREAM5_3483}; call(mat5_89150, undefined, t212905, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_89149, NM(302), SITE(134092))))))}; invoke(t212901, NM(210), SITE(134093), t212902, uint32_t(3)); }); });
{ double e_89162 = 0.0;
for (; (e_89162 < done2_89153); (e_89162 = (e_89162 + 1.0))) {
{
double y_89163 = (e_89162 * 3.4);
(void)({ const Value t212907 = P15_89149; ({ const Value t212908[] = {Value(6.0), Value((y_89163 + 3.0)), Value(24.0), Value(0.45), con_89152}; invoke(t212907, NM(476), SITE(134094), t212908, uint32_t(5)); }); });
(void)({ const Value t212909 = P15_89149; ({ const Value t212910[] = {({ const Value t212911 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t212912[] = {Value(function(w14745, "", 1, {Value(y_89163)}, 2))}; invoke(t212911, NM(16), SITE(134095), t212912, uint32_t(1)); }); }), con_89152, Value(Jmax(1.2, (0.7 * num(get(P15_89149, NM(302), SITE(134096))))))}; invoke(t212909, NM(210), SITE(134097), t212910, uint32_t(3)); }); });
if ((e_89162 < (done2_89153 - 5.0))) {
(void)({ const Value t212913 = P15_89149; ({ const Value t212914[] = {Value(6.4), Value((y_89163 + 0.1)), Value(23.2), Value(2.9), ({ const Value t212915 = K2_89146; ({ const Value t212916[] = {({ const Value t212917 = K2_89146; ({ const Value t212918[] = {({ const Value t212919 = get(K2_89146, NM(207), SITE(134098)); ({ const Value t212920[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t212919, NM(193), SITE(134099), t212920, uint32_t(1)); }); }), get(get(K2_89146, NM(207), SITE(134100)), NM(579), SITE(134101)), Value(0.2)}; invoke(t212917, NM(556), SITE(134102), t212918, uint32_t(3)); }); })}; invoke(t212915, NM(555), SITE(134103), t212916, uint32_t(1)); }); }), Value(false)}; invoke(t212913, NM(476), SITE(134104), t212914, uint32_t(6)); }); });
} else {
if ((e_89162 < (done2_89153 - 2.0))) {
(void)({ const Value t212921 = P15_89149; ({ const Value t212922[] = {Value(6.2), Value((y_89163 + 0.1)), Value(11.0), Value(2.8), ({ const Value t212923[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_89150, undefined, t212923, uint32_t(1)); }), Value(false)}; invoke(t212921, NM(476), SITE(134105), t212922, uint32_t(6)); }); });
}
}
}
} }
double X_89155 = 34.0; double H7_89156 = ((done2_89153 * 3.4) + 24.0); Value crane3_89157 = ({ const Value t212924[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_89150, undefined, t212924, uint32_t(1)); });
(void)({ const Value t212925 = P15_89149; ({ const Value t212926[] = {({ Arr* t212927 = array(3); t212927->push(listed({listed({Value((X_89155 - 0.9)), Value(0.0)}), listed({Value((X_89155 - 0.9)), Value(H7_89156)})})); t212927->push(listed({listed({Value((X_89155 + 0.9)), Value(0.0)}), listed({Value((X_89155 + 0.9)), Value(H7_89156)})})); spread(t212927, ({ const Value t212928 = global(NM(122), SITE(134106)); ({ const Value t212929[] = {made(SHAPE(6), {Value(double(i32((H7_89156 / 3.0)) | i32(0.0)))}), Value(function(w14746, "", 2, {Value(X_89155)}, 2))}; invoke(t212928, NM(123), SITE(134107), t212929, uint32_t(2)); }); })); Value{t212927}; }), crane3_89157, Value(1.0)}; invoke(t212925, NM(210), SITE(134108), t212926, uint32_t(3)); }); });
double g_89158 = (1.0 + (0.16 * std::sin(num(({ double t212930 = (num(get(K2_89146, NM(502), SITE(134109))) * 0.05); add(Value(t212930), get(i_89147, NM(492), SITE(134110))); }))))); double a2_89159 = (X_89155 - (44.0 * g_89158));
(void)({ const Value t212931 = P15_89149; ({ const Value t212932[] = {listed({listed({listed({Value(a2_89159), Value(H7_89156)}), listed({Value((X_89155 + 13.0)), Value(H7_89156)})}), listed({listed({Value(a2_89159), Value(H7_89156)}), listed({Value(X_89155), Value((H7_89156 + 7.0))})}), listed({listed({Value((X_89155 + 13.0)), Value(H7_89156)}), listed({Value(X_89155), Value((H7_89156 + 7.0))})}), listed({listed({Value(X_89155), Value(H7_89156)}), listed({Value(X_89155), Value((H7_89156 + 7.0))})}), listed({listed({Value(a2_89159), Value((H7_89156 + 1.4))}), listed({Value(X_89155), Value((H7_89156 + 1.4))})})}), crane3_89157, Value(1.4)}; invoke(t212931, NM(210), SITE(134111), t212932, uint32_t(3)); }); });
(void)({ const Value t212933 = P15_89149; ({ const Value t212934[] = {Value((X_89155 + 9.0)), Value((H7_89156 - 3.0)), Value(4.0), Value(3.0), con_89152}; invoke(t212933, NM(476), SITE(134112), t212934, uint32_t(5)); }); });
(void)({ const Value t212935 = P15_89149; ({ const Value t212936[] = {listed({listed({listed({Value((a2_89159 + 14.0)), Value(H7_89156)}), listed({Value((a2_89159 + 14.0)), Value(((H7_89156 - 16.0) - (6.0 * std::sin((num(get(K2_89146, NM(502), SITE(134113))) * 0.1)))))})})}), ({ const Value t212937[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_89150, undefined, t212937, uint32_t(1)); }), Value(0.8)}; invoke(t212935, NM(210), SITE(134114), t212936, uint32_t(3)); }); });
(void)({ const Value t212938 = P15_89149; ({ const Value t212939[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t212940[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89150, undefined, t212940, uint32_t(1)); })}; invoke(t212938, NM(476), SITE(134115), t212939, uint32_t(5)); }); });
(void)({ const Value t212941 = P15_89149; ({ const Value t212942[] = {TX(13453), Value(4.0), Value(0.8), Value(1.2), ({ const Value t212943 = K2_89146; ({ const Value t212944[] = {G.WHITE18_3476, Value(0.95)}; invoke(t212943, NM(555), SITE(134116), t212944, uint32_t(2)); }); })}; invoke(t212941, NM(39), SITE(134117), t212942, uint32_t(5)); }); });
(void)({ const Value t212945[] = {K2_89146, P15_89149, listed({listed({Value(X_89155), Value((H7_89156 + 7.0))}), listed({Value(a2_89159), Value(H7_89156)}), listed({Value((X_89155 + 13.0)), Value(H7_89156)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t212945, uint32_t(4)); });
(void)({ const Value t212946[] = {K2_89146, P15_89149, ({ const Value t212947 = global(NM(122), SITE(134118)); ({ const Value t212948[] = {made(SHAPE(6), {Value(done2_89153)}), Value(function(w14747, "", 2, {}, 2))}; invoke(t212947, NM(123), SITE(134119), t212948, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_3234, undefined, t212946, uint32_t(4)); });
return undefined;
}
// ok 113983
Value w14913(const Call& c) { Globals& G = *now_; (void)c;     Value e_90224 = c[0]; 
return ({ const Value t216298 = ({ const Value t216297[] = {e_90224}; call(G.day14_3555, undefined, t216297, uint32_t(1)); }); !truthy(t216298) ? t216298 : Value(less(get(get(e_90224, NM(501), SITE(135918)), NM(489), SITE(135919)), Value(0.15), 0)); });
}
// domePlace 116733
Value w15188(const Call& c) { Globals& G = *now_; (void)c;     Value w_91293 = c[0]; Value d_91294 = c[1]; 
return ({ const Value t218333[] = {w_91293, add(TX(75), Value(Jround(num(get(d_91294, NM(103), SITE(137095)))))), Value(function(w15189, "", 0, {d_91294, w_91293}, 2))}; call(G.remember_3687, undefined, t218333, uint32_t(3)); });
}
// half6 118360
double f15238(Value z_91424, Value q2_91408) { 
return std::sqrt(Jmax(0.0, ({ double t218563 = ({ Value t218561 = get(q2_91408, NM(329), SITE(137278)); (num(t218561) * num(get(q2_91408, NM(329), SITE(137279)))); }); (t218563 - Jpow(({ double t218562 = (60.0 - num(z_91424)); (t218562 - num(get(q2_91408, NM(1745), SITE(137280)))); }), 2.0)); })));
}
// function 119519
Value w15300(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91637 = c.fn->held_()[0];  Value c2_91640 = c[0]; 
return f3666(({ const Value t219038[] = {c2_91640, null, Value(3.0), Value(20.0), get(w_91637, NM(477), SITE(137500)), get(w_91637, NM(493), SITE(137501))}; call(G.FAKE_3777, undefined, t219038, uint32_t(6)); }), w_91637);
}
// tone_ 120479
Value w15373(const Call& c) { (void)c;     Value K2_92117 = c[0]; 
return Value(function(w15374, "", 1, {K2_92117}, 2));
}
// bigflag 121187
Value w15420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92416 = c[0]; Value q2_92417 = c[1]; Value T6_92418 = c[2]; 
Value P15_92419 = ({ const Value t221245[] = {K2_92416, T6_92418}; call(G.small8_3839, undefined, t221245, uint32_t(2)); }); Value c2_92420 = ({ Value t221246 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t221246, Jmod(num(get(q2_92417, NM(495), SITE(138816))), 3.0)); });
(void)({ const Value t221247 = P15_92419; ({ const Value t221248[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t221247, NM(210), SITE(138817), t221248, uint32_t(3)); }); });
(void)({ const Value t221249 = P15_92419; ({ const Value t221250[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t221252 = ({ const Value t221251 = get(T6_92418, NM(204), SITE(138818)); truthy(t221251) ? t221251 : Value(function(w15421, "", 1, {K2_92416}, 2)); }); ({ const Value t221253[] = {c2_92420}; call(t221252, undefined, t221253, uint32_t(1)); }); })}; invoke(t221249, NM(747), SITE(138819), t221250, uint32_t(2)); }); });
(void)({ const Value t221254 = P15_92419; ({ const Value t221255[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t221256 = K2_92416; ({ const Value t221257[] = {G.WHITE24_3828, Value(0.9)}; invoke(t221256, NM(555), SITE(138820), t221257, uint32_t(2)); }); }), Value(false)}; invoke(t221254, NM(349), SITE(138821), t221255, uint32_t(5)); }); });
return undefined;
}
// snowOn2 122159
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value d_93012 = c[0]; 
Value l_93013 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_93014 = 1.0;
for (; ({ double t222359 = i_93014; less(Value(t222359), lengthOf(l_93013, SITE(139354)), 0); }); (i_93014 = (i_93014 + 1.0))) {
if (less(d_93012, element(element(l_93013, i_93014), 0.0), 2)) {
return ({ const Value t222360[] = {element(element(l_93013, (i_93014 - 1.0)), 1.0), element(element(l_93013, i_93014), 1.0), Value(({ double t222362 = (num(d_93012) - num(element(element(l_93013, (i_93014 - 1.0)), 0.0))); (t222362 / ({ Value t222361 = element(element(l_93013, i_93014), 0.0); (num(t222361) - num(element(element(l_93013, (i_93014 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t222360, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// steamfield 125559
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94007 = c[0]; Value i_94008 = c[1]; Value T6_94009 = c[2]; 
Value P15_94010 = ({ const Value t224766[] = {K2_94007, T6_94009}; call(G.at10_4012, undefined, t224766, uint32_t(2)); }); Value f3_94011 = ({ const Value t224767[] = {K2_94007}; call(G.near6_3171, undefined, t224767, uint32_t(1)); }); Value s2_94012 = get(i_94008, NM(492), SITE(140595));
(void)({ const Value t224768 = P15_94010; ({ const Value t224769[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t224770[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_94011, undefined, t224770, uint32_t(1)); })}; invoke(t224768, NM(562), SITE(140596), t224769, uint32_t(2)); }); });
{ double e_94013 = 0.0;
for (; (e_94013 < 8.0); (e_94013 = (e_94013 + 1.0))) {
{
double a2_94014 = ((-18.0) + (e_94013 * 5.0));
(void)({ const Value t224772 = P15_94010; ({ const Value t224773[] = {Value(a2_94014), Value(0.5), Value(4.2), Value(0.5), ({ const Value t224774[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_94011, undefined, t224774, uint32_t(1)); })}; invoke(t224772, NM(476), SITE(140597), t224773, uint32_t(5)); }); });
(void)({ const Value t224775 = P15_94010; ({ const Value t224776[] = {Value((a2_94014 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t224777 = K2_94007; ({ const Value t224778[] = {({ const Value t224779 = K2_94007; ({ const Value t224780[] = {get(get(K2_94007, NM(207), SITE(140598)), NM(579), SITE(140599)), ({ const Value t224781 = get(K2_94007, NM(207), SITE(140600)); ({ const Value t224782[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t224781, NM(193), SITE(140601), t224782, uint32_t(1)); }); }), Value(0.5)}; invoke(t224779, NM(556), SITE(140602), t224780, uint32_t(3)); }); })}; invoke(t224777, NM(555), SITE(140603), t224778, uint32_t(1)); }); }), Value(false)}; invoke(t224775, NM(476), SITE(140604), t224776, uint32_t(6)); }); });
}
} }
{ double e_94015 = 0.0;
for (; (e_94015 < 6.0); (e_94015 = (e_94015 + 1.0))) {
(void)({ const Value t224784[] = {K2_94007, P15_94010, Value(((-17.0) + (e_94015 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_94012, Value((e_94015 * 3.0)))}; call(G.steam_3953, undefined, t224784, uint32_t(8)); });
} }
(void)({ const Value t224785 = P15_94010; ({ const Value t224786[] = {({ Arr* t224787 = array(3); t224787->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t224787->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t224787, ({ const Value t224788 = global(NM(122), SITE(140605)); ({ const Value t224789[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w15697, "", 2, {}, 2))}; invoke(t224788, NM(123), SITE(140606), t224789, uint32_t(2)); }); })); Value{t224787}; }), ({ const Value t224790[] = {element(G.WOOD5_4001, 0.0)}; call(f3_94011, undefined, t224790, uint32_t(1)); }), Value(1.3)}; invoke(t224785, NM(210), SITE(140607), t224786, uint32_t(3)); }); });
for (Walk t224791(listed({Value((-23.0)), Value(23.0)})); t224791.next();) { Value a2_94018 = t224791.now();
(void)({ const Value t224792[] = {K2_94007, P15_94010, a2_94018, Value(2.2)}; call(G.lantern_4006, undefined, t224792, uint32_t(4)); });
}
(void)({ const Value t224793[] = {K2_94007, P15_94010, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(13716), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(613), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate5_3910, undefined, t224793, uint32_t(9)); });
(void)({ const Value t224794 = P15_94010; ({ const Value t224795[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t224796[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94011, undefined, t224796, uint32_t(1)); }), Value(1.6)}; invoke(t224794, NM(210), SITE(140608), t224795, uint32_t(3)); }); });
if (less(({ const Value t224797[] = {K2_94007}; call(G.eve3_3904, undefined, t224797, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t224798[] = {K2_94007, P15_94010, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo4_3909, undefined, t224798, uint32_t(8)); });
}
(void)({ const Value t224799[] = {K2_94007, get(i_94008, NM(103), SITE(140609)), Value((num(get(i_94008, NM(493), SITE(140610))) - 1.0)), Value(5.0), s2_94012, Value(34.0), made(SHAPE(248), {TX(13717), TX(13717)})}; call(G.crowd3_4014, undefined, t224799, uint32_t(7)); });
return undefined;
}
// dogwalk 126212
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94372 = c[0]; Value q2_94373 = c[1]; Value T6_94374 = c[2]; 
(void)({ const Value t225667[] = {K2_94372, get(q2_94373, NM(103), SITE(141056)), get(q2_94373, NM(493), SITE(141057)), get(q2_94373, NM(495), SITE(141058)), Value(46.0), Value(1.1), Value(object()), Value(function(w15757, "", 3, {K2_94372, q2_94373, T6_94374}, 2))}; call(G.goes_4016, undefined, t225667, uint32_t(8)); });
return undefined;
}
// one11 126426
Value f15776(Value X_94535, Value d_94536, Value u_94537, Value K2_94530, Value q2_94531, bool still13_94533, Value T6_94532) { Globals& G = *now_; 
(void)({ Value t226168 = get(q2_94531, NM(493), SITE(141360)); Value t226169 = get(q2_94531, NM(495), SITE(141361)); f4009(K2_94530, X_94535, t226168, t226169, made(SHAPE(2223), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_94536, (still13_94533 ? ({ 0.0; undefined; }) : ({ const Value t226167[] = {u_94537}; call(G.step3_4056, undefined, t226167, uint32_t(1)); })), made(SHAPE(246), {Value(2.0), TX(13754), TX(1389)})})); });
Value P15_94538 = ({ const Value t226170[] = {K2_94530, ({ const Value t226171 = K2_94530; ({ const Value t226172[] = {X_94535, get(q2_94531, NM(493), SITE(141362))}; invoke(t226171, NM(592), SITE(141363), t226172, uint32_t(2)); }); }), ({ const Value t226173 = K2_94530; ({ const Value t226174[] = {({ const Value t226175 = get(K2_94530, NM(500), SITE(141364)); ({ const Value t226176[] = {X_94535}; invoke(t226175, NM(42), SITE(141365), t226176, uint32_t(1)); }); }), get(q2_94531, NM(493), SITE(141366))}; invoke(t226173, NM(593), SITE(141367), t226174, uint32_t(2)); }); }), get(T6_94532, NM(302), SITE(141368)), get(T6_94532, NM(190), SITE(141369)), d_94536}; call(G.pen6_3895, undefined, t226170, uint32_t(6)); });
(void)({ const Value t226177 = P15_94538; ({ const Value t226178[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t226180 = ({ const Value t226179[] = {K2_94530}; call(G.near6_3171, undefined, t226179, uint32_t(1)); }); ({ const Value t226181[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t226180, undefined, t226181, uint32_t(1)); }); })}; invoke(t226177, NM(562), SITE(141370), t226178, uint32_t(2)); }); });
if (still13_94533) {
(void)({ const Value t226182 = P15_94538; ({ const Value t226183[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t226185 = ({ const Value t226184[] = {K2_94530}; call(G.near6_3171, undefined, t226184, uint32_t(1)); }); ({ const Value t226186[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t226185, undefined, t226186, uint32_t(1)); }); }), Value(false)}; invoke(t226182, NM(349), SITE(141371), t226183, uint32_t(5)); }); });
}
return undefined;
}
Value w15776(const Call& c) { (void)c; const Value K2_94530 = c.fn->held_()[0]; const Value q2_94531 = c.fn->held_()[1]; const bool still13_94533 = truthy(c.fn->held_()[2]); const Value T6_94532 = c.fn->held_()[3]; return Value(f15776(c[0], c[1], c[2], K2_94530, q2_94531, still13_94533, T6_94532)); }
// teapickers 126940
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94918 = c[0]; Value q2_94919 = c[1]; Value T6_94920 = c[2]; 
double n3_94921 = (3.0 + double(i32((num(({ const Value t227322 = T6_94920; ({ const Value t227323[] = {Value(1.0)}; invoke(t227322, NM(61), SITE(142021), t227323, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_94922 = ({ const Value t227324[] = {K2_94918, T6_94920}; call(G.at11_4051, undefined, t227324, uint32_t(2)); }); Value f3_94923 = ({ const Value t227325[] = {K2_94918}; call(G.near6_3171, undefined, t227325, uint32_t(1)); });
{ double j_94924 = 0.0;
for (; (j_94924 < n3_94921); (j_94924 = (j_94924 + 1.0))) {
{
double a2_94925 = ((j_94924 - (n3_94921 / 2.0)) * 1.8);
(void)({ const Value t227327 = K2_94918; ({ const Value t227328[] = {add(get(q2_94919, NM(103), SITE(142022)), Value(a2_94925)), get(q2_94919, NM(493), SITE(142023)), ({ Obj* t227329 = object(8); copyInto(t227329, ({ const Value t227330 = K2_94918; ({ const Value t227331[] = {({ Value t227332 = get(q2_94919, NM(495), SITE(142024)); add(t227332, Value(j_94924)); })}; invoke(t227330, NM(631), SITE(142025), t227331, uint32_t(1)); }); })); t227329->put(NM(460), TX(13746)); t227329->put(NM(258), TX(13746)); t227329->put(NM(297), Value(2.0)); t227329->put(NM(469), TX(12892)); t227329->put(NM(361), TX(1076)); t227329->put(NM(502), Value(({ double t227333 = (num(get(K2_94918, NM(502), SITE(142026))) * 0.5); (t227333 + j_94924); }))); t227329->put(NM(370), Value((truthy(double(i32(j_94924) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227329}; })}; invoke(t227327, NM(505), SITE(142027), t227328, uint32_t(3)); }); });
(void)({ const Value t227334 = P15_94922; ({ const Value t227335[] = {listed({listed({listed({Value((a2_94925 - 0.16)), Value(1.3)}), listed({Value((a2_94925 + 0.16)), Value(1.0)})})}), ({ const Value t227336[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_94923, undefined, t227336, uint32_t(1)); }), Value(1.4)}; invoke(t227334, NM(210), SITE(142028), t227335, uint32_t(3)); }); });
(void)({ const Value t227337 = P15_94922; ({ const Value t227338[] = {listed({listed({Value((a2_94925 + (truthy(double(i32(j_94924) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_94925 + (truthy(double(i32(j_94924) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_94925 + (truthy(double(i32(j_94924) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_94925 + (truthy(double(i32(j_94924) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t227339[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_94923, undefined, t227339, uint32_t(1)); })}; invoke(t227337, NM(562), SITE(142029), t227338, uint32_t(2)); }); });
}
} }
return undefined;
}
// bay2 127512
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value X_95189 = c[0]; Value z_95190 = c[1]; Value base11_95191 = c[2]; Value k_95192 = c[3]; Value sd_95193 = c[4]; 
return Value((less(z_95190, Value(72.0), 0) ? (num(base11_95191) - 1.2) : (less(z_95190, Value(800.0), 0) ? (-8.0) : (less(z_95190, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t227893[] = {sd_95193, add(k_95192, Value(100.0)), X_95189, Value((num(z_95190) * 0.3))}; call(G.ribs2_4103, undefined, t227893, uint32_t(4)); }))))))));
}
// species 127681
Value w15913(const Call& c) { (void)c;     Value r4_95270 = c[0]; 
return (less(r4_95270, Value(0.55), 0) ? listed({TX(2439), Value(5.0), Value(9.0)}) : (less(r4_95270, Value(0.8), 0) ? listed({TX(2445), Value(6.0), Value(10.0)}) : listed({TX(1820), Value(5.0), Value(7.0)})));
}
// light3 129511
Value w16039(const Call& c) { (void)c;     Value side8_95766 = c[0]; Value up6_95767 = c[1]; Value on14_95768 = c[2]; Value soft9_95769 = c[3]; 
double v_95770 = ({ double t228936 = ((num(side8_95766) * num(up6_95767)) * 0.35); (t228936 - (num(on14_95768) * (truthy(soft9_95769) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_95770 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_95770) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_95770 / 0.25)))))));
}
// bags 133462
Value w16314(const Call& c) { (void)c;   const Value K2_97410 = c.fn->held_()[0]; const Value a2_97411 = c.fn->held_()[1]; const Value b_97412 = c.fn->held_()[2]; const Value g_97413 = c.fn->held_()[3]; const Value S44_97416 = c.fn->held_()[4];  Value A3_97482 = c[0]; Value B14_97483 = c[1]; 
return f16303(A3_97482, B14_97483, 0.66, Value(function(w16315, "", 3, {K2_97410}, 2)), a2_97411, b_97412, g_97413, S44_97416);
}
// h4 133990
Value w16351(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_97705 = c.fn->held_()[0]; const Value s2_97704 = c.fn->held_()[1];  Value e_97722 = restArgs(c, 0); 
return ({ Arr* t232675 = array(4); t232675->push(Value(88.0)); t232675->push(n3_97705); t232675->push(add(s2_97704, Value(2.0))); spread(t232675, e_97722); const Value t232675r = call(G.hash_268, undefined, t232675->a, uint32_t(t232675->n)); keep(t232675); t232675r; });
}
// seamOn 134809
Value w16386(const Call& c) { (void)c;     Value f3_97873 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_97873)))));
}
// linesOf 135823
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value w_98203 = c[0]; Value q2_98204 = c[1]; Value side8_98205 = c[2]; 
Value m3_98206 = ({ const Value t233671 = G.LINES3_4489; ({ const Value t233672[] = {w_98203}; invoke(t233671, NM(75), SITE(145679), t233672, uint32_t(1)); }); });
if (!truthy(m3_98206)) {
(void)({ const Value t233673 = G.LINES3_4489; ({ const Value t233674[] = {w_98203, (m3_98206 = construct(global(NM(679), SITE(145680)), nullptr, uint32_t(0)))}; invoke(t233673, NM(76), SITE(145681), t233674, uint32_t(2)); }); });
}
Value id_98207 = add(({ Value t233677 = (({ Value t233675 = get(q2_98204, NM(60), SITE(145682)); !equal(t233675, ({ 0.0; undefined; })); }) ? TX(2089) : TX(392)); add(t233677, Value(Jround(num(({ const Value t233676 = get(q2_98204, NM(60), SITE(145683)); !t233676.none() ? t233676 : get(q2_98204, NM(103), SITE(145684)); }))))); }), side8_98205);
Box* l_98208 = box(({ const Value t233678 = m3_98206; ({ const Value t233679[] = {id_98207}; invoke(t233678, NM(75), SITE(145685), t233679, uint32_t(1)); }); }));
if (!truthy(l_98208->v)) {
{
Value Q6_98209 = ({ const Value t233680[] = {w_98203, q2_98204, side8_98205}; call(G.place32_3723, undefined, t233680, uint32_t(3)); }); Value mid6_98210 = (({ Value t233682 = get(q2_98204, NM(60), SITE(145689)); !equal(t233682, ({ 0.0; undefined; })); }) ? Value((num(({ Value t233681 = get(q2_98204, NM(60), SITE(145686)); add(t233681, get(q2_98204, NM(129), SITE(145687))); })) / 2.0)) : get(q2_98204, NM(331), SITE(145688)));
(void)(l_98208->v = made(SHAPE(2278), {Q6_98209, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t233683 = add(mid6_98210, Value(1.0)); f3596(w_98203, Q6_98209, mid6_98210, t233683, Value(function(w16460, "", 2, {Value(reinterpret_cast<uint64_t>(l_98208), 0)}, 2)), undefined); });
if (less(get(m3_98206, NM(111), SITE(145690)), Value(60.0), 1)) {
(void)({ const Value t233684 = m3_98206; invoke(t233684, NM(530), SITE(145691), nullptr, uint32_t(0)); });
}
(void)({ const Value t233685 = m3_98206; ({ const Value t233686[] = {id_98207, l_98208->v}; invoke(t233685, NM(76), SITE(145692), t233686, uint32_t(2)); }); });
}
}
return l_98208->v;
}
// lat 135920
Value w16476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98272 = c[0]; Value f3_98273 = c[1]; Value z_98274 = c[2]; 
return Value((less(side8_98272, Value(0.0), 0) ? (30.0 - num(z_98274)) : (num(add(get(f3_98273, NM(1788), SITE(145813)), z_98274)) - 35.6)));
}
// V5 136352
Value f16576(double i_98839, double j_98840, double nu_98807, double nv_98808, Value d_98791, Value F6_98794, Value pt_98795, Value G22_98806, Value out10_98799) { 
double u_98841 = (((i_98839 / nu_98807) * M_PI) * 2.0); double e_98842 = ((Jpow((j_98840 / nv_98808), 0.86) * M_PI) / 2.0); double r4_98843 = std::cos(e_98842); Value X_98844 = ({ Value t234681 = get(d_98791, NM(331), SITE(146248)); add(t234681, Value(((num(get(d_98791, NM(329), SITE(146249))) * r4_98843) * std::cos(u_98841)))); }); Value z_98845 = ({ Value t234682 = get(d_98791, NM(1745), SITE(146250)); add(t234682, Value(((num(get(d_98791, NM(329), SITE(146251))) * r4_98843) * std::sin(u_98841)))); }); Value f3_98846 = ({ const Value t234683[] = {X_98844}; call(F6_98794, undefined, t234683, uint32_t(1)); }); Value p_98847 = ({ const Value t234684[] = {f3_98846, Value((30.0 - num(z_98845))), Value(0.0)}; call(pt_98795, undefined, t234684, uint32_t(3)); });
(void)({ const double t234686 = ({ double t234685 = (num(G22_98806) - num(get(out10_98799, NM(8), SITE(146252)))); (t234685 + (num(get(d_98791, NM(227), SITE(146253))) * std::sin(e_98842))); }); put(p_98847, Value(1.0), Value(t234686)); t234686; });
(void)({ const Value t234687 = p_98847; ({ const Value t234688[] = {X_98844, Value((30.0 - num(z_98845)))}; invoke(t234687, NM(2), SITE(146254), t234688, uint32_t(2)); }); });
return p_98847;
}
// function 136440
Value w16600(const Call& c) { (void)c;   Box* s2_98976 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_98978 = c[0]; 
return Value((({ Value t234818 = s2_98976->v; less(t234818, Value((num(get(e_98978, NM(60), SITE(146321))) - 2.0)), 1); }) && ({ Value t234819 = s2_98976->v; less(t234819, add(get(e_98978, NM(129), SITE(146322)), Value(2.0)), 0); })));
}
// clamp13 138757
Value w16817(const Call& c) { (void)c;     Value x_99820 = c[0]; Value t236061 = c[1]; if (t236061.undef()) t236061 = Value(0.0); Value a2_99821 = t236061; Value t236062 = c[2]; if (t236062.undef()) t236062 = Value(1.0); Value b_99822 = t236062; 
return (less(x_99820, a2_99821, 0) ? a2_99821 : (less(x_99820, b_99822, 1) ? b_99822 : x_99820));
}
// function 139344
Value w16848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_99973 = c.fn->held_()[0]; const Value stands5_99976 = c.fn->held_()[1]; const Value B14_99987 = c.fn->held_()[2]; const Value t_99974 = c.fn->held_()[3];  Value q2_99988 = c[0]; Value i_99989 = c[1]; 
return ({ const Value t236572 = l_99973; ({ const Value t236573[] = {({ const Value t236574[] = {q2_99988, ({ const Value t236576 = ({ Value t236575 = get(self, NM(2777), SITE(147716)); element(t236575, get(B14_99987, NM(91), SITE(147717))); }); truthy(t236576) ? t236576 : Value(1.0); }), made(SHAPE(2305), {i_99989, Value(0.0), (equal(get(q2_99988, NM(152), SITE(147720)), TX(1142)) ? ({ const Value t236577[] = {Value(std::sin(num(({ double t236578 = (num(t_99974) * 0.2); add(Value(t236578), get(q2_99988, NM(80), SITE(147718))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t236577, uint32_t(3)); }) : (equal(get(q2_99988, NM(152), SITE(147719)), TX(1559)) ? ({ const Value t236579[] = {Value(std::sin((num(t_99974) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t236579, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_99988, NM(152), SITE(147721)), TX(966)) ? 1.0 : 0.0)), (truthy(get(q2_99988, NM(3453), SITE(147722))) ? TX(499) : ({ 0.0; undefined; })), Value((equal(get(q2_99988, NM(152), SITE(147726)), TX(1142)) ? (truthy(double(i32(num(get(q2_99988, NM(80), SITE(147723)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t236581 = ({ Value t236580 = get(self, NM(2777), SITE(147724)); element(t236580, get(B14_99987, NM(91), SITE(147725))); }); truthy(t236581) ? t236581 : Value(1.0); })))))})}; call(stands5_99976, undefined, t236574, uint32_t(3)); })}; invoke(t236572, NM(2), SITE(147727), t236573, uint32_t(1)); }); });
}
// function 140836
Value w16900(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_100125 = c.fn->held_()[0]; const Value gl_100119 = c.fn->held_()[1];   
double w_100126 = 96.0; Value c2_100127 = ({ const Value t236874 = global(NM(5), SITE(147977)); ({ const Value t236875[] = {TX(19)}; invoke(t236874, NM(41), SITE(147978), t236875, uint32_t(1)); }); });
(void)({ const double t236876 = (G.FANS_4357 * w_100126); set(c2_100127, NM(29), Value(t236876), SITE(147979)); t236876; });
(void)({ const double t236877 = ((G.FRAMES_4358 * 2.0) * w_100126); set(c2_100127, NM(42), Value(t236877), SITE(147980)); t236877; });
(void)({ Value t236880 = ({ const Value t236878 = c2_100127; ({ const Value t236879[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236878, NM(43), SITE(147981), t236879, uint32_t(2)); }); }); f4437(t236880, w_100126, Value(function(w16901, "", 1, {}, 2)), who3_100125); });
Value t_100128 = ({ const Value t236881 = gl_100119; ({ const Value t236882[] = {get(c2_100127, NM(29), SITE(147982)), get(c2_100127, NM(42), SITE(147983))}; invoke(t236881, NM(1434), SITE(147984), t236882, uint32_t(2)); }); });
(void)({ const Value t236883 = gl_100119; ({ const Value t236884[] = {t_100128, c2_100127}; invoke(t236883, NM(204), SITE(147985), t236884, uint32_t(2)); }); });
return t_100128;
}
// function 141680
Value w17021(const Call& c) { Globals& G = *now_; (void)c;   const Value w_100662 = c.fn->held_()[0]; Box* j_100840 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_100728 = c.fn->held_()[2];  Value v_100873 = c[0]; 
return Value((num(v_100873) * (0.93 + (0.13 * num(({ const Value t238561[] = {get(w_100662, NM(492), SITE(149399)), Value(84.0), j_100840->v, add(side8_100728, Value(1.0))}; call(G.hash_268, undefined, t238561, uint32_t(4)); }))))));
}
// function 141683
Value w17023(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_100877 = c.fn->held_()[0]; const double f3_100878 = num(c.fn->held_()[1]);  Value v_100879 = c[0]; Value i2_100880 = c[1]; 
return ({ const Value t238564[] = {v_100879, element(get(B14_100877, NM(124), SITE(149402)), i2_100880), Value(f3_100878)}; call(G.mix3_265, undefined, t238564, uint32_t(3)); });
}
// function 142430
Value w17162(const Call& c) { Globals& G = *now_; (void)c;   Box* X_101619 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_101628 = c[0]; 
return Value(({ double t239865 = std::fabs(({ Value t239864 = get(e_101628, NM(103), SITE(150518)); (num(t239864) - num(X_101619->v)); })); less(Value(t239865), add(get(G.STOP_1480, NM(123), SITE(150519)), Value(40.0)), 0); }));
}
// function 142463
Value w17167(const Call& c) { (void)c;     Value p_101647 = c[0]; Value q2_101648 = c[1]; 
return Value(({ Value t239920 = element(p_101647, 0.0); (num(t239920) - num(element(q2_101648, 0.0))); }));
}
// relight 142473
Value w17168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)f4916(self);
for (Walk t239921(({ const Value t239922 = get(self, NM(450), SITE(150588)); invoke(t239922, NM(1411), SITE(150589), nullptr, uint32_t(0)); })); t239921.next();) { Value q2_101652 = t239921.now();
for (Walk t239923(get(q2_101652, NM(663), SITE(150590))); t239923.next();) { Value i_101653 = t239923.now();
if (truthy(get(i_101653, NM(1072), SITE(150591)))) {
(void)({ const Value t239927 = ({ const bool t239926 = !equal(get(i_101653, NM(83), SITE(150592)), TX(132)); t239926 ? Value(t239926) : ({ const Value t239924 = get(self, NM(606), SITE(150593)); ({ const Value t239925[] = {i_101653}; invoke(t239924, NM(2568), SITE(150594), t239925, uint32_t(1)); }); }); }); set(i_101653, NM(456), t239927, SITE(150595)); t239927; });
}
}
}
for (Walk t239928(({ const Value t239929 = get(self, NM(721), SITE(150596)); invoke(t239929, NM(1411), SITE(150597), nullptr, uint32_t(0)); })); t239928.next();) { Value q2_101654 = t239928.now();
if (truthy(get(q2_101654, NM(1072), SITE(150598)))) {
(void)({ const bool t239930 = true; set(q2_101654, NM(456), Value(t239930), SITE(150599)); t239930; });
}
}
return undefined;
}
// legs 142803
Value w17200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_101846 = c[0]; Value ax2_101847 = c[1]; Value az_101848 = c[2]; Value ua_101849 = c[3]; Value bx4_101850 = c[4]; Value bz_101851 = c[5]; Value ub_101852 = c[6]; Value y_101853 = c[7]; Value y02_101854 = c[8]; Value down5_101855 = c[9]; Value c2_101856 = c[10]; 
double h4_101857 = ({ Value t240525 = get(c2_101856, NM(369), SITE(151423)); (num(t240525) - num(get(c2_101856, NM(368), SITE(151424)))); }); double v_101858 = Jmin(0.995, (({ Value t240526 = get(c2_101856, NM(369), SITE(151425)); (num(t240526) - num((less(get(c2_101856, NM(368), SITE(151428)), Value(0.04), 1) ? add(get(c2_101856, NM(368), SITE(151426)), Value(0.16)) : Value((Jmax(num(get(c2_101856, NM(368), SITE(151427))), 0.0) + 0.06))))); }) / h4_101857)); double k_101859 = Jmax(num(y02_101854), num(y_101853)); Value g_101860 = add(y_101853, down5_101855);
(void)({ const Value t240527 = V5_101846; ({ const Value t240528[] = {ax2_101847, g_101860, az_101848, ua_101849, Value(v_101858), bx4_101850, g_101860, bz_101851, ub_101852, Value(v_101858), bx4_101850, Value(k_101859), bz_101851, ub_101852, Value((v_101858 - 0.002)), ax2_101847, g_101860, az_101848, ua_101849, Value(v_101858), bx4_101850, Value(k_101859), bz_101851, ub_101852, Value((v_101858 - 0.002)), ax2_101847, Value(k_101859), az_101848, ua_101849, Value((v_101858 - 0.002))}; invoke(t240527, NM(2), SITE(151429), t240528, uint32_t(30)); }); });
return undefined;
}
// at19 142874
Value w17216(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_101963 = c.fn->held_()[0]; const double Y0_101978 = num(c.fn->held_()[1]); const Value up6_101977 = c.fn->held_()[2];  Value X_101987 = c[0]; Value l_101988 = c[1]; 
Value p_101989 = ({ const Value t240724 = self; ({ const Value t240725[] = {X_101987, out10_101963}; invoke(t240724, NM(178), SITE(151601), t240725, uint32_t(2)); }); }); Value o_101990 = ({ const Value t240726[] = {p_101989, l_101988}; call(G.lay3_4147, undefined, t240726, uint32_t(2)); });
return listed({({ Value t240727 = get(p_101989, NM(7), SITE(151602)); add(t240727, element(o_101990, 0.0)); }), ({ Value t240728 = get(p_101989, NM(493), SITE(151603)); add(t240728, element(o_101990, 1.0)); }), add(Value(Y0_101978), ({ const Value t240729[] = {X_101987}; call(up6_101977, undefined, t240729, uint32_t(1)); }))});
}
// wrap 143133
Value w17245(const Call& c) { (void)c;     Value d_102223 = c[0]; 
return Value((num(d_102223) - ((2.0 * M_PI) * Jround(((num(d_102223) / 2.0) / M_PI)))));
}
// gb 143651
Value w17296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102458 = c[0]; Value y02_102459 = c[1]; Value y12_102460 = c[2]; Value stops2_102461 = c[3]; 
(void)({ const Value t241929 = self; ({ const Value t241930[] = {element(({ const Value t241931[] = {d_102458}; call(G.path3_4737, undefined, t241931, uint32_t(1)); }), 1.0), ({ const Value t241932 = get(self, NM(186), SITE(152828)); ({ const Value t241933[] = {Value(0.0), y02_102459, Value(0.0), y12_102460}; invoke(t241932, NM(301), SITE(152829), t241933, uint32_t(4)); }); }), stops2_102461}; invoke(t241929, NM(3547), SITE(152830), t241930, uint32_t(3)); }); });
return undefined;
}
// add10 145019
Value w17330(const Call& c) { (void)c;     Value a2_102591 = c[0]; Value b_102592 = c[1]; Value t242143 = c[2]; if (t242143.undef()) t242143 = Value(1.0); Value k_102593 = t242143; 
return ({ const Value t242144 = a2_102591; ({ const Value t242145[] = {Value(function(w17331, "", 2, {b_102592, k_102593}, 2))}; invoke(t242144, NM(16), SITE(152969), t242145, uint32_t(1)); }); });
}
// r4 145091
Value f17356(Value z_102677, Value x02_102669, Value y02_102671, Value x12_102670, Value y12_102672) { 
return listed({listed({x02_102669, y02_102671, z_102677}), listed({x12_102670, y02_102671, z_102677}), listed({x12_102670, y12_102672, z_102677}), listed({x02_102669, y12_102672, z_102677})});
}
// ring7 145131
Value f17373(Value z_102746, double k_102747, Value d_102736, double C7_102737, double S44_102738) { 
return ({ const Value t242395 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t242396[] = {Value(function(w17374, "", 1, {Value(k_102747), z_102746, d_102736, Value(C7_102737), Value(S44_102738)}, 2))}; invoke(t242395, NM(16), SITE(153100), t242396, uint32_t(1)); }); });
}
// zz 145179
double f17380(Value u_102795) { 
return ((-20.0) - (num(u_102795) * 100.0));
}
// function 145583
Value w17428(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t242853; t242853 = ({ const Value t242854 = get(self, NM(145), SITE(153585)); if (t242854.none()) goto L242852; invoke(t242854, NM(3561), SITE(153586), nullptr, uint32_t(0)); }); L242852: t242853; });
(void)({ const Value t242855 = null; set(self, NM(145), t242855, SITE(153587)); t242855; });
Value s2_102936 = get(self, NM(602), SITE(153588));
if (truthy(s2_102936)) {
(void)({ const double t242856 = 0.0; set(s2_102936, NM(2966), Value(t242856), SITE(153589)); t242856; });
}
return undefined;
}
// one 145694
Value w17442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t242974 = listOf(c[0]); Value what_102969 = element(t242974, 0.0); Value a2_102970 = element(t242974, 1.0); Value b_102971 = element(t242974, 2.0); Value c2_102972 = element(t242974, 3.0); Value d_102973 = element(t242974, 4.0); Value e_102974 = element(t242974, 5.0); Value f3_102975 = element(t242974, 6.0); 
const Value t242975 = self; needObject(t242975); Value gl_102976 = get(t242975, NM(522), SITE(153718)); Value o_102977 = get(t242975, NM(171), SITE(153719));
{ const Value t242976 = what_102969; int t242977 = -1; if (t242977 < 0 && equal(t242976, TX(266))) t242977 = 0; if (t242977 < 0 && equal(t242976, TX(13932))) t242977 = 1; if (t242977 < 0 && equal(t242976, TX(530))) t242977 = 2; if (t242977 < 0 && equal(t242976, TX(13933))) t242977 = 3; if (t242977 < 0 && equal(t242976, TX(5043))) t242977 = 4; if (t242977 < 0 && equal(t242976, TX(4125))) t242977 = 5; if (t242977 < 0 && equal(t242976, TX(13934))) t242977 = 6; if (t242977 < 0 && equal(t242976, TX(1718))) t242977 = 7; if (t242977 < 0 && equal(t242976, TX(13935))) t242977 = 8; if (t242977 < 0 && equal(t242976, TX(2743))) t242977 = 9; if (t242977 < 0 && equal(t242976, TX(13936))) t242977 = 10; if (t242977 < 0 && equal(t242976, TX(13938))) t242977 = 11; if (t242977 < 0 && equal(t242976, TX(13940))) t242977 = 12; if (t242977 < 0 && equal(t242976, TX(5326))) t242977 = 13; if (t242977 < 0 && equal(t242976, TX(27))) t242977 = 14; if (t242977 < 0 && equal(t242976, TX(13941))) t242977 = 15; if (t242977 < 0 && equal(t242976, TX(13939))) t242977 = 16; switch (t242977) {
case 0: {
(void)({ const Value t242978 = o_102977; ({ const Value t242979[] = {a2_102970, ({ const Value t242980 = gl_102976; ({ const Value t242981[] = {b_102971, c2_102972}; invoke(t242980, NM(1889), SITE(153720), t242981, uint32_t(2)); }); })}; invoke(t242978, NM(76), SITE(153721), t242979, uint32_t(2)); }); });
return get(c2_102972, NM(3418), SITE(153722));
}
case 1: {
(void)({ const Value t242982 = o_102977; ({ const Value t242983[] = {a2_102970, ({ const Value t242984 = gl_102976; ({ const Value t242985[] = {b_102971, c2_102972, d_102973}; invoke(t242984, NM(1434), SITE(153723), t242985, uint32_t(3)); }); })}; invoke(t242982, NM(76), SITE(153724), t242983, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t242986 = gl_102976; ({ const Value t242987[] = {({ const Value t242988 = o_102977; ({ const Value t242989[] = {a2_102970}; invoke(t242988, NM(75), SITE(153725), t242989, uint32_t(1)); }); }), b_102971, c2_102972, d_102973, e_102974, f3_102975}; invoke(t242986, NM(3245), SITE(153726), t242987, uint32_t(6)); }); });
return get(b_102971, NM(3418), SITE(153727));
}
case 3: {
(void)({ const Value t242990 = gl_102976; ({ const Value t242991[] = {({ const Value t242992 = o_102977; ({ const Value t242993[] = {a2_102970}; invoke(t242992, NM(75), SITE(153728), t242993, uint32_t(1)); }); })}; invoke(t242990, NM(3385), SITE(153729), t242991, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t242994 = get(self, NM(1764), SITE(153730)); ({ const Value t242995[] = {listed({({ const Value t242996 = global(NM(218), SITE(153731)); invoke(t242996, NM(219), SITE(153732), nullptr, uint32_t(0)); }), what_102969, ({ const Value t242997 = o_102977; ({ const Value t242998[] = {a2_102970}; invoke(t242997, NM(75), SITE(153733), t242998, uint32_t(1)); }); })})}; invoke(t242994, NM(2), SITE(153734), t242995, uint32_t(1)); }); });
(void)({ const Value t242999 = o_102977; ({ const Value t243000[] = {a2_102970}; invoke(t242999, NM(115), SITE(153735), t243000, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t243001 = a2_102970; set(self, NM(2851), t243001, SITE(153736)); t243001; });
return Value(0.0);
}
case 7: {
(void)({ Value t243003; t243003 = ({ const Value t243004 = get(self, NM(602), SITE(153737)); if (t243004.none()) goto L243002; ({ const Value t243005[] = {a2_102970, b_102971}; invoke(t243004, NM(2253), SITE(153738), t243005, uint32_t(2)); }); }); L243002: t243003; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t243006 = get(self, NM(602), SITE(153739)); !truthy(t243006) ? t243006 : Value(equal(a2_102970, get(get(self, NM(602), SITE(153740)), NM(2966), SITE(153741)))); }))) {
(void)({ Value t243009 = get(self, NM(602), SITE(153744)); ({ const double t243008 = Jmax(num(({ const Value t243007 = get(get(self, NM(602), SITE(153742)), NM(2852), SITE(153743)); truthy(t243007) ? t243007 : Value(0.0); })), num(b_102971)); set(t243009, NM(2852), Value(t243008), SITE(153745)); t243008; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_102978 = ({ const Value t243010 = get(self, NM(1508), SITE(153746)); ({ const Value t243011[] = {a2_102970}; invoke(t243010, NM(75), SITE(153747), t243011, uint32_t(1)); }); });
if (truthy(q2_102978)) {
(void)({ const Value t243015 = ({ const Value t243013 = ({ const Value t243012 = b_102971; truthy(t243012) ? t243012 : Value(array()); }); ({ const Value t243014[] = {Value(function(w17443, "", 1, {o_102977}, 2))}; invoke(t243013, NM(16), SITE(153748), t243014, uint32_t(1)); }); }); set(q2_102978, NM(798), t243015, SITE(153749)); t243015; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t243016 = global(NM(2497), SITE(153750)); ({ const Value t243017[] = {TX(13920), a2_102970}; invoke(t243016, NM(32), SITE(153751), t243017, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_102970, get(self, NM(1973), SITE(153752)))) {
(void)({ const Value t243018 = element(self, b_102971); ({ const Value t243019[] = {c2_102972, ({ Obj* t243020 = object(8); copyInto(t243020, d_102973); t243020->put(NM(152), c2_102972); t243020->put(NM(104), ({ const Value t243021 = o_102977; ({ const Value t243022[] = {get(d_102973, NM(104), SITE(153753))}; invoke(t243021, NM(75), SITE(153754), t243022, uint32_t(1)); }); })); t243020->put(NM(695), ({ const Value t243023 = o_102977; ({ const Value t243024[] = {get(d_102973, NM(695), SITE(153755))}; invoke(t243023, NM(75), SITE(153756), t243024, uint32_t(1)); }); })); t243020->put(NM(2620), ({ const Value t243025 = o_102977; ({ const Value t243026[] = {get(d_102973, NM(2620), SITE(153757))}; invoke(t243025, NM(75), SITE(153758), t243026, uint32_t(1)); }); })); t243020->put(NM(552), ({ const Value t243027 = o_102977; ({ const Value t243028[] = {get(d_102973, NM(552), SITE(153759))}; invoke(t243027, NM(75), SITE(153760), t243028, uint32_t(1)); }); })); t243020->put(NM(1813), ({ const Value t243029 = o_102977; ({ const Value t243030[] = {get(d_102973, NM(1813), SITE(153761))}; invoke(t243029, NM(75), SITE(153762), t243030, uint32_t(1)); }); })); t243020->put(NM(663), ({ const Value t243036 = ({ Value t243032; t243032 = ({ const Value t243035 = ({ const Value t243033 = element(self, b_102971); ({ const Value t243034[] = {c2_102972}; invoke(t243033, NM(75), SITE(153763), t243034, uint32_t(1)); }); }); if (t243035.none()) goto L243031; get(t243035, NM(1390), SITE(153764)); }); L243031: t243032; }); truthy(t243036) ? t243036 : Value(array()); })); Value{t243020}; })}; invoke(t243018, NM(76), SITE(153765), t243019, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_102982 = ({ const bool t243039 = equal(a2_102970, get(self, NM(1973), SITE(153766))); !t243039 ? Value(t243039) : ({ const Value t243037 = element(self, b_102971); ({ const Value t243038[] = {c2_102972}; invoke(t243037, NM(75), SITE(153767), t243038, uint32_t(1)); }); }); });
if (truthy(({ const Value t243046 = ({ const Value t243040 = q2_102982; !truthy(t243040) ? t243040 : Value(equal(b_102971, TX(4834))); }); !truthy(t243046) ? t243046 : Value(({ Value t243045 = get(q2_102982, NM(103), SITE(153768)); less(t243045, add(({ const Value t243044 = ({ Value t243042; t243042 = ({ const Value t243043 = get(self, NM(1286), SITE(153769)); if (t243043.none()) goto L243041; get(t243043, NM(103), SITE(153770)); }); L243041: t243042; }); truthy(t243044) ? t243044 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t243047 = true; set(q2_102982, NM(456), Value(t243047), SITE(153771)); t243047; });
} else {
if (truthy(q2_102982)) {
(void)({ const Value t243048 = element(self, b_102971); ({ const Value t243049[] = {c2_102972}; invoke(t243048, NM(115), SITE(153772), t243049, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_102983 = ({ const bool t243052 = equal(a2_102970, get(self, NM(1973), SITE(153773))); !t243052 ? Value(t243052) : ({ const Value t243050 = get(self, NM(450), SITE(153774)); ({ const Value t243051[] = {b_102971}; invoke(t243050, NM(75), SITE(153775), t243051, uint32_t(1)); }); }); });
if (truthy(q2_102983)) {
{
(void)({ const Value t243055 = ({ const Value t243053 = o_102977; ({ const Value t243054[] = {c2_102972}; invoke(t243053, NM(75), SITE(153776), t243054, uint32_t(1)); }); }); set(q2_102983, NM(1049), t243055, SITE(153777)); t243055; });
(void)({ const Value t243058 = ({ const Value t243056 = o_102977; ({ const Value t243057[] = {d_102973}; invoke(t243056, NM(75), SITE(153778), t243057, uint32_t(1)); }); }); set(q2_102983, NM(3566), t243058, SITE(153779)); t243058; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_102984 = ({ const bool t243061 = equal(a2_102970, get(self, NM(1973), SITE(153780))); !t243061 ? Value(t243061) : ({ const Value t243059 = get(self, NM(450), SITE(153781)); ({ const Value t243060[] = {b_102971}; invoke(t243059, NM(75), SITE(153782), t243060, uint32_t(1)); }); }); });
if (truthy(q2_102984)) {
{
(void)({ const Value t243064 = ({ const Value t243062 = o_102977; ({ const Value t243063[] = {c2_102972}; invoke(t243062, NM(75), SITE(153783), t243063, uint32_t(1)); }); }); set(q2_102984, NM(54), t243064, SITE(153784)); t243064; });
(void)({ const Value t243067 = ({ const Value t243065 = o_102977; ({ const Value t243066[] = {d_102973}; invoke(t243065, NM(75), SITE(153785), t243066, uint32_t(1)); }); }); set(q2_102984, NM(3567), t243067, SITE(153786)); t243067; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_102985 = ({ const bool t243070 = equal(a2_102970, get(self, NM(1973), SITE(153787))); !t243070 ? Value(t243070) : ({ const Value t243068 = element(self, b_102971); ({ const Value t243069[] = {c2_102972}; invoke(t243068, NM(75), SITE(153788), t243069, uint32_t(1)); }); }); });
if (truthy(q2_102985)) {
(void)({ Value t243088 = get(q2_102985, NM(663), SITE(153806)); ({ const Value t243087 = (truthy(({ Value t243085; t243085 = ({ const Value t243086 = e_102974; if (t243086.none()) goto L243084; get(t243086, NM(1015), SITE(153805)); }); L243084: t243085; })) ? e_102974 : ({ const Value t243083 = e_102974; !truthy(t243083) ? t243083 : ({ Obj* t243071 = object(10); t243071->put(NM(302), ({ const Value t243072 = o_102977; ({ const Value t243073[] = {get(e_102974, NM(302), SITE(153789))}; invoke(t243072, NM(75), SITE(153790), t243073, uint32_t(1)); }); })); t243071->put(NM(713), ({ const Value t243074 = o_102977; ({ const Value t243075[] = {get(e_102974, NM(713), SITE(153791))}; invoke(t243074, NM(75), SITE(153792), t243075, uint32_t(1)); }); })); t243071->put(NM(234), ({ const Value t243076 = o_102977; ({ const Value t243077[] = {get(e_102974, NM(234), SITE(153793))}; invoke(t243076, NM(75), SITE(153794), t243077, uint32_t(1)); }); })); t243071->put(NM(174), ({ const Value t243078 = o_102977; ({ const Value t243079[] = {get(e_102974, NM(174), SITE(153795))}; invoke(t243078, NM(75), SITE(153796), t243079, uint32_t(1)); }); })); t243071->put(NM(226), ({ const Value t243080 = get(e_102974, NM(226), SITE(153797)); truthy(t243080) ? t243080 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_102974, NM(3511), SITE(153798))) ? TX(13946) : TX(603))); t243071->put(k_, ({ const Value t243081 = o_102977; ({ const Value t243082[] = {get(e_102974, NM(568), SITE(153799))}; invoke(t243081, NM(75), SITE(153800), t243082, uint32_t(1)); }); })); } t243071->put(NM(477), get(e_102974, NM(477), SITE(153801))); t243071->put(NM(66), get(e_102974, NM(66), SITE(153802))); t243071->put(NM(1821), get(e_102974, NM(1821), SITE(153803))); t243071->put(NM(1887), get(e_102974, NM(1887), SITE(153804))); Value{t243071}; }); })); put(t243088, d_102973, t243087); t243087; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_102970, get(self, NM(1973), SITE(153807)))) {
{
Value q2_102986 = c2_102972; Value m3_102987 = (truthy(get(q2_102986, NM(1185), SITE(153824))) ? ({ const Value t243089 = o_102977; ({ const Value t243090[] = {get(q2_102986, NM(302), SITE(153808))}; invoke(t243089, NM(75), SITE(153809), t243090, uint32_t(1)); }); }) : ({ const Value t243091 = gl_102976; ({ const Value t243092[] = {TX(2617), ({ const Value t243093[] = {listed({get(q2_102986, NM(321), SITE(153810)), get(q2_102986, NM(368), SITE(153811)), Value(0.0), Value(0.0), Value(1.0), get(q2_102986, NM(322), SITE(153812)), get(q2_102986, NM(368), SITE(153813)), Value(0.0), Value(1.0), Value(1.0), get(q2_102986, NM(322), SITE(153814)), get(q2_102986, NM(369), SITE(153815)), Value(0.0), Value(1.0), Value(0.0), get(q2_102986, NM(321), SITE(153816)), get(q2_102986, NM(368), SITE(153817)), Value(0.0), Value(0.0), Value(1.0), get(q2_102986, NM(322), SITE(153818)), get(q2_102986, NM(369), SITE(153819)), Value(0.0), Value(1.0), Value(0.0), get(q2_102986, NM(321), SITE(153820)), get(q2_102986, NM(369), SITE(153821)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(205), SITE(153822)), t243093, uint32_t(1)); })}; invoke(t243091, NM(1889), SITE(153823), t243092, uint32_t(2)); }); }));
Value was_102988 = ({ const Value t243094 = get(self, NM(57), SITE(153825)); ({ const Value t243095[] = {b_102971}; invoke(t243094, NM(75), SITE(153826), t243095, uint32_t(1)); }); });
if (truthy(({ const Value t243096 = was_102988; !truthy(t243096) ? t243096 : Value(!truthy(get(was_102988, NM(1185), SITE(153827)))); }))) {
(void)({ const Value t243097 = gl_102976; ({ const Value t243098[] = {get(was_102988, NM(302), SITE(153828))}; invoke(t243097, NM(735), SITE(153829), t243098, uint32_t(1)); }); });
}
(void)({ const Value t243099 = get(self, NM(57), SITE(153830)); ({ const Value t243100[] = {b_102971, ({ Obj* t243101 = object(4); copyInto(t243101, q2_102986); t243101->put(NM(174), ({ const Value t243102 = o_102977; ({ const Value t243103[] = {get(q2_102986, NM(174), SITE(153831))}; invoke(t243102, NM(75), SITE(153832), t243103, uint32_t(1)); }); })); t243101->put(NM(713), ({ const Value t243104 = o_102977; ({ const Value t243105[] = {get(q2_102986, NM(713), SITE(153833))}; invoke(t243104, NM(75), SITE(153834), t243105, uint32_t(1)); }); })); t243101->put(NM(302), m3_102987); Value{t243101}; })}; invoke(t243099, NM(76), SITE(153835), t243100, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// sheet 145904
Value w17465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_103031 = c[0]; 
Value i_103032 = ({ const Value t243190 = get(self, NM(735), SITE(153896)); ({ const Value t243191[] = {Value(function(w17466, "", 1, {size2_103031}, 2))}; invoke(t243190, NM(711), SITE(153897), t243191, uint32_t(1)); }); });
return (less(i_103032, Value(0.0), 0) ? ({ const Value t243192 = get(self, NM(522), SITE(153898)); ({ const Value t243193[] = {size2_103031, size2_103031}; invoke(t243192, NM(1434), SITE(153899), t243193, uint32_t(2)); }); }) : element(({ const Value t243194 = get(self, NM(735), SITE(153900)); ({ const Value t243195[] = {i_103032, Value(1.0)}; invoke(t243194, NM(526), SITE(153901), t243195, uint32_t(2)); }); }), 0.0));
}
// spot7 146408
Value w17526(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_103428 = c.fn->held_()[0]; const Value e_103431 = c.fn->held_()[1];  Value s1_103437 = c[0]; Value o_103438 = c[1]; Value h4_103439 = c[2]; Value r4_103440 = c[3]; Value c2_103441 = c[4]; Value a2_103442 = c[5]; 
Value p_103443 = ({ const Value t244052 = self; ({ const Value t244053[] = {s1_103437, o_103438, h4_103439}; invoke(t244052, NM(81), SITE(154569), t244053, uint32_t(3)); }); });
(void)({ const Value t244054 = A3_103428; ({ const Value t244055[] = {listed({({ Value t244056 = element(p_103443, 0.0); add(t244056, element(e_103431, 0.0)); }), ({ Value t244057 = element(p_103443, 1.0); add(t244057, element(e_103431, 1.0)); }), ({ Value t244058 = element(p_103443, 2.0); add(t244058, element(e_103431, 2.0)); })}), r4_103440, listed({Value((num(element(c2_103441, 0.0)) / 255.0)), Value((num(element(c2_103441, 1.0)) / 255.0)), Value((num(element(c2_103441, 2.0)) / 255.0))}), a2_103442}; invoke(t244054, NM(1044), SITE(154570), t244055, uint32_t(4)); }); });
return undefined;
}
// function 146583
Value w17537(const Call& c) { (void)c;   const Value eye5_103526 = c.fn->held_()[0];  Value v_103528 = c[0]; Value i_103529 = c[1]; 
return Value((num(v_103528) - num(element(eye5_103526, i_103529))));
}
// R6 150390
Value f17839(double r4_105429, Value A3_105405, double cb_105411, double sb_105412) { 
return listed({add(get(A3_105405, NM(125), SITE(159437)), Value((cb_105411 * r4_105429))), add(get(A3_105405, NM(4), SITE(159438)), Value((sb_105412 * r4_105429)))});
}
// clamp18 150924
Value w17867(const Call& c) { (void)c;     Value x_105653 = c[0]; Value t249891 = c[1]; if (t249891.undef()) t249891 = Value(0.0); Value a2_105654 = t249891; Value t249892 = c[2]; if (t249892.undef()) t249892 = Value(1.0); Value b_105655 = t249892; 
return (less(x_105653, a2_105654, 0) ? a2_105654 : (less(x_105653, b_105655, 1) ? b_105655 : x_105653));
}
// turn5 151880
Value w17937(const Call& c) { (void)c;     Value to2_105961 = c[0]; Value t250548 = c[1]; if (t250548.undef()) t250548 = Value(0.45); Value d_105962 = t250548; 
return made(SHAPE(2452), {TX(143), to2_105961, d_105962});
}
// settles 152146
Value w17963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106067 = c[0]; Value h4_106068 = c[1]; 
return Value((((less(h4_106068, Value(0.35), 1) && (std::sin(((num(kmh_106067) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t250917 = listed({TX(772), TX(4196), TX(558)}); ({ const Value t250918[] = {get(self, NM(83), SITE(160513))}; invoke(t250917, NM(443), SITE(160514), t250918, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_106067) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_106068)))) : (-1.0)));
}
// see3 152296
Value f17977(double d_106174) { Globals& G = *now_; 
return ({ const Value t251395[] = {Value(d_106174), Value(0.4)}; call(G.turn5_5066, undefined, t251395, uint32_t(2)); });
}
// inPlay 155560
Value w18199(const Call& c) { (void)c;     Value cars6_107822 = c[0]; 
return ({ const Value t256367 = ({ Arr* t256366 = array(1); spread(t256366, cars6_107822); Value{t256366}; }); ({ const Value t256368[] = {Value(function(w18200, "", 1, {}, 2))}; invoke(t256367, NM(70), SITE(165506), t256368, uint32_t(1)); }); });
}
// headOf2 155566
Value w18209(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107832 = c[0]; 
return ({ const Value t256379 = ({ const Value t256378 = ({ Value t256372 = G.OWN8_5128; element(t256372, ({ const Value t256371 = get(c2_107832, NM(2000), SITE(165523)); !t256371.none() ? t256371 : get(c2_107832, NM(495), SITE(165524)); })); }); truthy(t256378) ? t256378 : ({ Value t256374; t256374 = ({ const Value t256377 = ({ const Value t256375 = G.HEADS_5127; ({ const Value t256376[] = {Value(function(w18210, "", 1, {c2_107832}, 2))}; invoke(t256375, NM(208), SITE(165525), t256376, uint32_t(1)); }); }); if (t256377.none()) goto L256373; element(t256377, 0.0); }); L256373: t256374; }); }); truthy(t256379) ? t256379 : G.FUN_5130; });
}
// function 155577
Value w18212(const Call& c) { (void)c;     Value g_107836 = c[0]; 
return ({ const Value t256385 = get(g_107836, NM(1508), SITE(165527)); ({ const Value t256386[] = {Value(function(w18213, "", 1, {}, 2))}; invoke(t256385, NM(16), SITE(165528), t256386, uint32_t(1)); }); });
}
// f3 155848
Value w18257(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_107924 = num(c.fn->held_()[0]); const Value to2_107925 = c.fn->held_()[1]; const Value side8_107904 = c.fn->held_()[2]; const Value at19_107903 = c.fn->held_()[3];   
(void)f18254(side8_107904);
if (truthy(d_107924)) {
{
(void)({ const Value t256643 = get(self, NM(3849), SITE(165773)); ({ const Value t256644[] = {to2_107925}; invoke(t256643, NM(1128), SITE(165774), t256644, uint32_t(1)); }); });
(void)({ const Value t256645 = self; ({ const Value t256646[] = {to2_107925}; invoke(t256645, NM(137), SITE(165775), t256646, uint32_t(1)); }); });
}
} else {
(void)f18253(0.0, MISSING, at19_107903);
}
return undefined;
}
// constructor 156606
Value w18328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257205 = c[0]; needObject(t257205); Value pipe6_108115 = get(t257205, NM(153), SITE(166318)); Value host5_108116 = get(t257205, NM(2414), SITE(166319)); Value id_108117 = get(t257205, NM(80), SITE(166320)); Value no_108118 = get(t257205, NM(1283), SITE(166321)); 
(void)({ const Value t257206 = pipe6_108115; set(self, NM(153), t257206, SITE(166322)); t257206; });
(void)({ const bool t257207 = !!truthy(host5_108116); set(self, NM(2414), Value(t257207), SITE(166323)); t257207; });
(void)({ const Value t257208 = id_108117; set(self, NM(80), t257208, SITE(166324)); t257208; });
(void)({ const Value t257209 = no_108118; set(self, NM(1283), t257209, SITE(166325)); t257209; });
(void)({ const bool t257210 = true; set(self, NM(450), Value(t257210), SITE(166326)); t257210; });
(void)({ const Value t257211 = null; set(self, NM(3895), t257211, SITE(166327)); t257211; });
(void)({ const double t257212 = 0.0; set(self, NM(123), Value(t257212), SITE(166328)); t257212; });
(void)({ const Value t257213 = listed({Value(false), Value(false)}); set(self, NM(1850), t257213, SITE(166329)); t257213; });
(void)({ const bool t257214 = false; set(self, NM(2235), Value(t257214), SITE(166330)); t257214; });
(void)({ const bool t257215 = false; set(self, NM(3896), Value(t257215), SITE(166331)); t257215; });
(void)({ const Value t257217 = ({ const Value t257216 = get(pipe6_108115, NM(2211), SITE(166332)); set(self, NM(481), t257216, SITE(166333)); t257216; }); set(self, NM(3055), t257217, SITE(166334)); t257217; });
(void)({ const double t257219 = ({ const double t257218 = 0.0; set(self, NM(3897), Value(t257218), SITE(166335)); t257218; }); set(self, NM(3898), Value(t257219), SITE(166336)); t257219; });
(void)({ const double t257220 = 0.0; set(self, NM(295), Value(t257220), SITE(166337)); t257220; });
(void)({ const Value t257221 = construct(global(NM(306), SITE(166338)), nullptr, uint32_t(0)); set(self, NM(3551), t257221, SITE(166339)); t257221; });
(void)({ const double t257222 = 0.0; set(self, NM(3130), Value(t257222), SITE(166340)); t257222; });
(void)({ const Value t257223 = Value(array()); set(self, NM(2485), t257223, SITE(166341)); t257223; });
(void)({ const Value t257224 = listed({null, null, null}); set(self, NM(1390), t257224, SITE(166342)); t257224; });
(void)({ const Value t257225 = Value(array()); set(self, NM(2), t257225, SITE(166343)); t257225; });
(void)({ const Value t257226 = null; set(self, NM(2253), t257226, SITE(166344)); t257226; });
(void)({ const double t257228 = ({ const double t257227 = 0.0; set(self, NM(3899), Value(t257227), SITE(166345)); t257227; }); set(self, NM(2994), Value(t257228), SITE(166346)); t257228; });
(void)({ const Value t257229 = TX(2); set(self, NM(2291), t257229, SITE(166347)); t257229; });
(void)({ const bool t257230 = false; set(self, NM(1751), Value(t257230), SITE(166348)); t257230; });
return self;
}
// watch 156798
Value w18345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108181 = c[0]; Value c2_108182 = c[1]; 
bool busy3_108183 = (!truthy(get(get(self, NM(153), SITE(166590)), NM(1571), SITE(166591))) && less(get(get(self, NM(153), SITE(166592)), NM(2334), SITE(166593)), Value(1000.0), 0));
Value go4_108184 = ((!equal(get(self, NM(3895), SITE(166595)), null) && less(c2_108182, get(self, NM(3895), SITE(166596)), 1)) ? get(self, NM(3895), SITE(166594)) : null);
for (Walk t257480(({ const Value t257481 = get(H7_108181, NM(200), SITE(166597)); invoke(t257481, NM(74), SITE(166598), nullptr, uint32_t(0)); })); t257480.next();) { Value b_108185 = t257480.now();
{
double at19_108186 = ({ Value t257483 = get(b_108185, NM(3908), SITE(166599)); Value t257484 = get(self, NM(3055), SITE(166600)); Jmax(Jmax(num(t257483), num(t257484)), num(({ const Value t257482 = go4_108184; !t257482.none() ? t257482 : Value(0.0); }))); });
if ((({ double t257485 = (num(c2_108182) - at19_108186); (t257485 > ((equal(go4_108184, null) || busy3_108183) ? G.LOADS2_5213 : G.GONE3_5204)); }) && !truthy(({ const bool t257486 = !equal(get(b_108185, NM(502), SITE(166601)), null); t257486 ? Value(t257486) : get(b_108185, NM(143), SITE(166602)); })))) {
return ({ const Value t257487 = self; ({ const Value t257488[] = {TX(3304)}; invoke(t257487, NM(660), SITE(166603), t257488, uint32_t(1)); }); });
}
}
}
return undefined;
}
// useCars 157156
Value w18370(const Call& c) { Globals& G = *now_; (void)c;     Value l_108318 = c[0]; 
(void)(G.CARS5_5240 = l_108318);
(void)({ const Value t257957 = G.KNOWN3_5244; invoke(t257957, NM(530), SITE(167004), nullptr, uint32_t(0)); });
return undefined;
}
// skillOf 157303
Value w18384(const Call& c) { Globals& G = *now_; (void)c;     Value level2_108369 = c[0]; Value metres_108370 = c[1]; Value i_108371 = c[2]; 
Value S44_108372 = element(G.SKILL_5252, level2_108369); Value L5_108373 = element(G.LONG10_5253, level2_108369); Value k_108374 = ({ const Value t258089[] = {metres_108370, i_108371}; call(G.longer2_5254, undefined, t258089, uint32_t(2)); });
return ({ Obj* t258090 = object(4); copyInto(t258090, S44_108372); t258090->put(NM(183), ({ Value t258091 = get(S44_108372, NM(183), SITE(167117)); add(t258091, Value((num(k_108374) * num(get(L5_108373, NM(183), SITE(167118)))))); })); t258090->put(NM(392), ({ Value t258092 = get(S44_108372, NM(392), SITE(167119)); add(t258092, Value((num(k_108374) * num(get(L5_108373, NM(392), SITE(167120)))))); })); t258090->put(NM(191), Value(Jmin(1.0, num(({ Value t258093 = get(S44_108372, NM(191), SITE(167121)); add(t258093, Value((num(k_108374) * num(get(L5_108373, NM(191), SITE(167122)))))); }))))); Value{t258090}; });
}
// often 159088
Value w18539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109014 = c[0]; 
(void)({ const Value t260292 = ({ const Value t260290 = get(self, NM(3980), SITE(169436)); ({ const Value t260291[] = {Value(function(w18540, "", 1, {self}, 2))}; invoke(t260290, NM(70), SITE(169437), t260291, uint32_t(1)); }); }); set(self, NM(3980), t260292, SITE(169438)); t260292; });
return ({ const Value t260298 = ({ const Value t260293 = G.FEW3_5309; ({ const Value t260294[] = {Value(function(w18541, "", 1, {self}, 2))}; invoke(t260293, NM(73), SITE(169439), t260294, uint32_t(1)); }); }); truthy(t260298) ? t260298 : Value((({ Value t260297 = get(self, NM(174), SITE(169440)); (num(t260297) - num(({ const Value t260296 = ({ Value t260295 = get(self, NM(2237), SITE(169441)); element(t260295, get(c2_109014, NM(1173), SITE(169442))); }); !t260296.none() ? t260296 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 159537
Value w18659(const Call& c) { (void)c;     Value e_109262 = c[0]; 
return Value((({ Value t261426 = ({ const Value t261422 = e_109262; ({ const Value t261423[] = {TX(2238), TX(14442), TX(492)}; invoke(t261422, NM(81), SITE(170357), t261423, uint32_t(3)); }); }); (num(t261426) * num(({ const Value t261424 = e_109262; ({ const Value t261425[] = {Value((-1.0)), Value(4.0)}; invoke(t261424, NM(651), SITE(170358), t261425, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159589
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value e_109311 = c[0]; 
return Value((({ Value t261715 = ({ Value t261713 = ({ const Value t261710 = e_109311; ({ const Value t261711[] = {TX(34)}; invoke(t261710, NM(81), SITE(170498), t261711, uint32_t(1)); }); }); add(t261713, ({ const Value t261712[] = {e_109311, TX(13261)}; call(G.at16_5322, undefined, t261712, uint32_t(2)); })); }); (num(t261715) * num(({ Value t261714 = get(e_109311, NM(576), SITE(170499)); add(t261714, Value((0.5 * num(get(e_109311, NM(426), SITE(170500)))))); }))); }) * 0.35));
}
// function 159666
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value e_109381 = c[0]; 
return Value(({ Value t262254 = ({ const Value t262250[] = {e_109381}; call(G.big2_5331, undefined, t262250, uint32_t(1)); }); (num(t262254) * ({ double t262253 = ({ double t262252 = ({ double t262251 = (0.35 * num(get(e_109381, NM(607), SITE(170741)))); (t262251 + (0.9 * num(get(e_109381, NM(576), SITE(170742))))); }); (t262252 + (0.8 * num(get(e_109381, NM(426), SITE(170743))))); }); (t262253 + (0.5 * num(get(e_109381, NM(4061), SITE(170744))))); })); }));
}
// function 159779
Value w18834(const Call& c) { (void)c;     Value e_109445 = c[0]; 
return Value((({ double t262500 = ({ Value t262497 = ({ const Value t262493 = e_109445; ({ const Value t262494[] = {TX(492), TX(14430)}; invoke(t262493, NM(81), SITE(170849), t262494, uint32_t(2)); }); }); (num(t262497) * num(({ const Value t262495 = e_109445; ({ const Value t262496[] = {Value(0.0), Value(5.0)}; invoke(t262495, NM(651), SITE(170850), t262496, uint32_t(2)); }); }))); }); (t262500 * num(({ const Value t262498 = e_109445; ({ const Value t262499[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t262498, NM(678), SITE(170851), t262499, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159812
Value w18866(const Call& c) { (void)c;     Value e_109477 = c[0]; 
return Value(({ double t262746 = ({ Value t262743 = ({ Value t262740 = ({ const Value t262736 = e_109477; ({ const Value t262737[] = {TX(1966)}; invoke(t262736, NM(81), SITE(170980), t262737, uint32_t(1)); }); }); add(t262740, Value((0.3 * num(({ const Value t262738 = e_109477; ({ const Value t262739[] = {TX(26)}; invoke(t262738, NM(81), SITE(170981), t262739, uint32_t(1)); }); }))))); }); (num(t262743) * num(({ const Value t262741 = e_109477; ({ const Value t262742[] = {Value(0.0), Value(5.0)}; invoke(t262741, NM(651), SITE(170982), t262742, uint32_t(2)); }); }))); }); (t262746 * num(add(Value(0.25), ({ const Value t262744 = e_109477; ({ const Value t262745[] = {Value(60.0), Value(220.0)}; invoke(t262744, NM(678), SITE(170983), t262745, uint32_t(2)); }); })))); }));
}
// function 160152
Value w18996(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_109677 = c.fn->held_()[0]; const Value b_109679 = c.fn->held_()[1];  Value i_109691 = c[0]; 
return Value((({ Value t263919 = get(i_109691, NM(478), SITE(171803)); equal(t263919, get(m3_109677, NM(1044), SITE(171804))); }) && ({ double t263922 = ({ double t263921 = ({ Value t263920 = get(i_109691, NM(103), SITE(171805)); (num(t263920) - num(get(self, NM(1911), SITE(171806)))); }); Jhypot(t263921, num(get(i_109691, NM(493), SITE(171807)))); }); (t263922 < (num(b_109679) * 1.3)); })));
}
// call 160177
Value w19002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_109697 = c[0]; Value t263933 = c[1]; if (t263933.undef()) t263933 = Value(false); Value forced_109698 = t263933; 
Value t_109699 = get(self, NM(174), SITE(171817)); Value m3_109700 = element(get(r4_109697, NM(789), SITE(171818)), 7.0); Value e_109701 = get(self, NM(549), SITE(171819));
if ((!truthy(forced_109698) && less(({ const Value t263934 = self; ({ const Value t263935[] = {get(r4_109697, NM(296), SITE(171820))}; invoke(t263934, NM(2108), SITE(171821), t263935, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t263936 = 0.0; set(r4_109697, NM(126), Value(t263936), SITE(171822)); t263936; });
(void)({ const Value t263937 = add(t_109699, Value(20.0)); set(r4_109697, NM(113), t263937, SITE(171823)); t263937; });
return undefined;
}
}
if (((((!truthy(forced_109698) && less(t_109699, ({ const Value t263938 = get(self, NM(2334), SITE(171824)); !t263938.none() ? t263938 : Value(0.0); }), 0)) && !truthy(({ const Value t263939 = get(m3_109700, NM(3767), SITE(171825)); !truthy(t263939) ? t263939 : Value(less(get(r4_109697, NM(126), SITE(171826)), Value(0.0), 1)); }))) && ({ Value t263940 = get(r4_109697, NM(3183), SITE(171827)); !equal(t263940, get(self, NM(2334), SITE(171828))); })) && ({ ({ const Value t263941 = get(self, NM(2334), SITE(171829)); set(r4_109697, NM(3183), t263941, SITE(171830)); t263941; }); (less(({ const Value t263942 = self; invoke(t263942, NM(1383), SITE(171831), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t263945 = ({ Value t263944 = get(self, NM(2334), SITE(171832)); add(t263944, Value((7.0 * Jpow(num(({ const Value t263943 = self; invoke(t263943, NM(1383), SITE(171833), nullptr, uint32_t(0)); })), 2.0)))); }); set(r4_109697, NM(113), t263945, SITE(171834)); t263945; });
return undefined;
}
}
Value L5_109702 = ({ const Value t263948 = ({ const Value t263946 = self; ({ const Value t263947[] = {get(r4_109697, NM(296), SITE(171835))}; invoke(t263946, NM(3101), SITE(171836), t263947, uint32_t(1)); }); }); ({ const Value t263949[] = {Value(function(w19003, "", 1, {r4_109697}, 2))}; invoke(t263948, NM(70), SITE(171837), t263949, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109702, SITE(171838)))) {
{
(void)({ const Value t263950 = add(t_109699, Value(99.0)); set(r4_109697, NM(113), t263950, SITE(171839)); t263950; });
return undefined;
}
}
Value on14_109703 = ({ const Value t263951 = get(self, NM(171), SITE(171840)); invoke(t263951, NM(4084), SITE(171841), nullptr, uint32_t(0)); }); Value spl_109704 = ({ const Value t263952 = self; ({ const Value t263953[] = {element(get(r4_109697, NM(789), SITE(171842)), 1.0), get(r4_109697, NM(7), SITE(171843)), get(r4_109697, NM(493), SITE(171844)), get(r4_109697, NM(140), SITE(171845))}; invoke(t263952, NM(4085), SITE(171846), t263953, uint32_t(4)); }); });
if (truthy(({ const bool t263961 = !truthy(forced_109698); !t263961 ? Value(t263961) : ({ const Value t263960 = ({ const bool t263957 = ({ Value t263954 = lengthOf(on14_109703, SITE(171847)); less(t263954, Value(((less(get(e_109701, NM(4061), SITE(171848)), Value(0.5), 1) || less(get(e_109701, NM(426), SITE(171849)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t263957 ? Value(t263957) : ({ const Value t263955 = on14_109703; ({ const Value t263956[] = {Value(function(w19004, "", 1, {r4_109697, m3_109700}, 2))}; invoke(t263955, NM(73), SITE(171850), t263956, uint32_t(1)); }); }); }); truthy(t263960) ? t263960 : Value(less(lengthOf(({ const Value t263958 = on14_109703; ({ const Value t263959[] = {Value(function(w19005, "", 1, {spl_109704}, 2))}; invoke(t263958, NM(70), SITE(171851), t263959, uint32_t(1)); }); }), SITE(171852)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t263964 = ({ Value t263963 = add(t_109699, Value(0.6)); add(t263963, Value((3.0 * num(({ const Value t263962 = self; invoke(t263962, NM(1383), SITE(171853), nullptr, uint32_t(0)); }))))); }); set(r4_109697, NM(113), t263964, SITE(171854)); t263964; });
return undefined;
}
}
if (!truthy(forced_109698)) {
{
while (({ Value t263965 = element(get(self, NM(51), SITE(171855)), 0.0); less(t263965, Value((num(t_109699) - 60.0)), 0); })) {
(void)({ const Value t263966 = get(self, NM(51), SITE(171856)); invoke(t263966, NM(224), SITE(171857), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(51), SITE(171858)), SITE(171859)), Value(17.0), 1)) {
{
(void)({ const Value t263969 = ({ Value t263968 = add(t_109699, Value(4.0)); add(t263968, Value((12.0 * num(({ const Value t263967 = self; invoke(t263967, NM(1383), SITE(171860), nullptr, uint32_t(0)); }))))); }); set(r4_109697, NM(113), t263969, SITE(171861)); t263969; });
return undefined;
}
}
(void)({ const Value t263970 = get(self, NM(51), SITE(171862)); ({ const Value t263971[] = {t_109699}; invoke(t263970, NM(2), SITE(171863), t263971, uint32_t(1)); }); });
}
}
if (!truthy(get(r4_109697, NM(126), SITE(171864)))) {
(void)({ const double t263974 = Jround(num(({ const Value t263972 = self; ({ const Value t263973[] = {element(get(r4_109697, NM(789), SITE(171865)), 3.0)}; invoke(t263972, NM(1492), SITE(171866), t263973, uint32_t(1)); }); }))); set(r4_109697, NM(126), Value(t263974), SITE(171867)); t263974; });
}
Value old3_109705 = Value(function(w19006, "old3", 1, {t_109699, self}, 2)); Value P15_109706 = ({ const Value t263977 = ({ const Value t263975 = L5_109702; ({ const Value t263976[] = {Value(function(w19007, "", 1, {old3_109705, self}, 2))}; invoke(t263975, NM(16), SITE(171868), t263976, uint32_t(1)); }); }); ({ const Value t263978[] = {Value(function(w19008, "", 2, {}, 2))}; invoke(t263977, NM(78), SITE(171869), t263978, uint32_t(1)); }); }); Value k_109707 = element(element(P15_109706, 0.0), 1.0); double least_109708 = (truthy(({ const Value t263982 = get(m3_109700, NM(1662), SITE(171874)); truthy(t263982) ? t263982 : get(r4_109697, NM(425), SITE(171875)); })) ? (truthy(({ const Value t263981 = get(r4_109697, NM(425), SITE(171872)); !truthy(t263981) ? t263981 : Value(less(lengthOf(L5_109702, SITE(171873)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t263979 = get(self, NM(171), SITE(171870)); ({ const Value t263980[] = {k_109707}; invoke(t263979, NM(282), SITE(171871), t263980, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t263983[] = {k_109707}; call(old3_109705, undefined, t263983, uint32_t(1)); }), Value(least_109708), 0)) {
{
(void)({ const double t263984 = 0.0; set(r4_109697, NM(126), Value(t263984), SITE(171876)); t263984; });
(void)({ const Value t263987 = ({ Value t263986 = add(t_109699, Value((truthy(get(m3_109700, NM(1662), SITE(171877))) ? 6.0 : 24.0))); add(t263986, Value((22.0 * num(({ const Value t263985 = self; invoke(t263985, NM(1383), SITE(171878), nullptr, uint32_t(0)); }))))); }); set(r4_109697, NM(113), t263987, SITE(171879)); t263987; });
return undefined;
}
}
(void)({ const Value t263988 = get(self, NM(3165), SITE(171880)); ({ const Value t263989[] = {k_109707, t_109699}; invoke(t263988, NM(76), SITE(171881), t263989, uint32_t(2)); }); });
double rate_109709 = ({ Value t263991 = get(r4_109697, NM(380), SITE(171882)); (num(t263991) * (1.0 + (0.006 * ((2.0 * num(({ const Value t263990 = self; invoke(t263990, NM(1383), SITE(171883), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_109710 = (num(({ const Value t263992 = get(self, NM(171), SITE(171884)); ({ const Value t263993[] = {k_109707}; invoke(t263992, NM(282), SITE(171885), t263993, uint32_t(1)); }); })) / rate_109709);
(void)({ const Value t263997 = ({ const Value t263994 = get(self, NM(171), SITE(171886)); ({ const Value t263995[] = {made(SHAPE(2587), {k_109707, get(r4_109697, NM(296), SITE(171887)), get(r4_109697, NM(7), SITE(171888)), get(r4_109697, NM(493), SITE(171889)), get(r4_109697, NM(140), SITE(171890)), get(r4_109697, NM(2862), SITE(171891)), Value((num(spl_109704) - (2.5 * num(({ const Value t263996 = self; invoke(t263996, NM(1383), SITE(171892), nullptr, uint32_t(0)); }))))), Value(rate_109709), r4_109697, Value((truthy(get(m3_109700, NM(3767), SITE(171893))) ? 0.45 : 0.0))})}; invoke(t263994, NM(1103), SITE(171894), t263995, uint32_t(1)); }); }); set(r4_109697, NM(1473), t263997, SITE(171895)); t263997; });
(void)({ Value t263999; t263999 = ({ const Value t264000 = self; const Value t264001 = get(t264000, NM(2088), SITE(171896)); if (t264001.none()) goto L263998; ({ const Value t264002[] = {made(SHAPE(2588), {t_109699, k_109707, get(r4_109697, NM(296), SITE(171897)), spl_109704, Value(({ Value t264003 = get(r4_109697, NM(7), SITE(171898)); (num(t264003) - num(get(self, NM(1911), SITE(171899)))); })), get(r4_109697, NM(493), SITE(171900)), Value(long4_109710), get(e_109701, NM(1991), SITE(171901))})}; call(t264001, t264000, t264002, uint32_t(1)); }); }); L263998: t263999; });
({ const Value t264004 = r4_109697; const Value t264006 = get(t264004, NM(126), SITE(171902)); const double t264007 = (num(t264006) - 1.0); set(t264004, NM(126), Value(t264007), SITE(171903)); t264007; });
(void)({ const Value t264013 = ({ Value t264012 = add(t_109699, Value(long4_109710)); add(t264012, Value(({ Value t264011 = ({ const Value t264008 = self; ({ const Value t264009[] = {(less(get(r4_109697, NM(126), SITE(171906)), Value(0.0), 1) ? element(get(r4_109697, NM(789), SITE(171904)), 4.0) : element(get(r4_109697, NM(789), SITE(171905)), 5.0))}; invoke(t264008, NM(1492), SITE(171907), t264009, uint32_t(1)); }); }); (num(t264011) * (less(get(r4_109697, NM(126), SITE(171910)), Value(0.0), 1) ? 1.0 : ({ double t264010 = (less(get(e_109701, NM(607), SITE(171908)), Value(0.5), 1) ? 1.4 : 1.35); (t264010 * (1.0 + (1.2 * num(get(e_109701, NM(172), SITE(171909)))))); }))); }))); }); set(r4_109697, NM(113), t264013, SITE(171911)); t264013; });
if (truthy(({ const Value t264015 = ({ const bool t264014 = less(get(r4_109697, NM(126), SITE(171912)), Value(0.0), 2); !t264014 ? Value(t264014) : get(m3_109700, NM(1146), SITE(171913)); }); !truthy(t264015) ? t264015 : Value((std::fabs(num(get(r4_109697, NM(2862), SITE(171914)))) > 5.0)); }))) {
(void)({ const double t264017 = ({ Value t264016 = get(r4_109697, NM(1081), SITE(171915)); Jmin(num(t264016), num(add(t_109699, Value(long4_109710)))); }); set(r4_109697, NM(1081), Value(t264017), SITE(171916)); t264017; });
}
Value chat2_109711 = ({ const Value t264019 = get(self, NM(4067), SITE(171917)); const Value t264020 = get(r4_109697, NM(296), SITE(171918)); Value t264018 = element(t264019, t264020); if (!truthy(t264018)) { t264018 = made(SHAPE(1396), {Value(0.0), Value((-99.0))}); put(t264019, t264020, t264018); } t264018; });
if (((num(t_109699) - num(get(chat2_109711, NM(174), SITE(171919)))) > 50.0)) {
(void)({ const double t264021 = 0.0; set(chat2_109711, NM(126), Value(t264021), SITE(171920)); t264021; });
}
({ const Value t264022 = chat2_109711; const Value t264024 = get(t264022, NM(126), SITE(171921)); const double t264025 = (num(t264024) + 1.0); set(t264022, NM(126), Value(t264025), SITE(171922)); t264025; });
(void)({ const Value t264026 = t_109699; set(chat2_109711, NM(174), t264026, SITE(171923)); t264026; });
if (truthy(({ const Value t264031 = get(m3_109700, NM(4082), SITE(171924)); !truthy(t264031) ? t264031 : Value(({ Value t264030 = ({ const Value t264027 = self; invoke(t264027, NM(1383), SITE(171925), nullptr, uint32_t(0)); }); less(t264030, Value(({ Value t264029 = get(m3_109700, NM(4082), SITE(171926)); (num(t264029) * std::exp(({ double t264028 = (-(num(get(chat2_109711, NM(126), SITE(171927))) - 1.0)); (t264028 / (truthy(get(m3_109700, NM(425), SITE(171928))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_109719 = ({ const Value t264032 = get(self, NM(1015), SITE(171929)); ({ const Value t264033[] = {Value(function(w19009, "", 1, {r4_109697, t_109699, Value(long4_109710)}, 2))}; invoke(t264032, NM(70), SITE(171930), t264033, uint32_t(1)); }); });
if (truthy(lengthOf(o_109719, SITE(171931)))) {
{
Value q2_109721 = element(o_109719, double(i32(({ Value t264035 = ({ const Value t264034 = self; invoke(t264034, NM(1383), SITE(171932), nullptr, uint32_t(0)); }); (num(t264035) * num(lengthOf(o_109719, SITE(171933)))); })) | i32(0.0)));
(void)({ const double t264037 = (1.0 + double(i32((2.0 * num(({ const Value t264036 = self; invoke(t264036, NM(1383), SITE(171934), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_109721, NM(126), Value(t264037), SITE(171935)); t264037; });
(void)({ const Value t264043 = ({ Value t264042 = ({ Value t264040 = add(add(t_109699, Value((long4_109710 * (truthy(get(m3_109700, NM(425), SITE(171937))) ? (0.5 + (0.6 * num(({ const Value t264038 = self; invoke(t264038, NM(1383), SITE(171936), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t264040, Value((2.6 * num(({ const Value t264039 = self; invoke(t264039, NM(1383), SITE(171938), nullptr, uint32_t(0)); }))))); }); add(t264042, Value((std::fabs(({ Value t264041 = get(q2_109721, NM(7), SITE(171939)); (num(t264041) - num(get(r4_109697, NM(7), SITE(171940)))); })) / 343.0))); }); set(q2_109721, NM(113), t264043, SITE(171941)); t264043; });
}
} else {
if (truthy(({ const Value t264048 = ({ const Value t264046 = get(m3_109700, NM(425), SITE(171942)); !truthy(t264046) ? t264046 : Value(less(lengthOf(({ const Value t264044 = get(self, NM(1015), SITE(171943)); ({ const Value t264045[] = {Value(function(w19010, "", 1, {r4_109697}, 2))}; invoke(t264044, NM(70), SITE(171944), t264045, uint32_t(1)); }); }), SITE(171945)), Value(2.0), 0)); }); !truthy(t264048) ? t264048 : Value(less(({ const Value t264047 = self; invoke(t264047, NM(1383), SITE(171946), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t264049 = self; ({ const Value t264050[] = {get(r4_109697, NM(296), SITE(171947)), Value(((long4_109710 + 1.0) + (3.0 * num(({ const Value t264051 = self; invoke(t264051, NM(1383), SITE(171948), nullptr, uint32_t(0)); })))))}; invoke(t264049, NM(17), SITE(171949), t264050, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// noise 160742
Value w19071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264940 = c[0]; if (t264940.undef()) t264940 = Value(object()); const Value t264941 = t264940; needObject(t264941); Value what_109974 = get(t264941, NM(478), SITE(172789)); Value t264942 = get(t264941, NM(1450), SITE(172790)); if (t264942.undef()) t264942 = Value(40.0); Value dist_109975 = t264942; Value t264943 = get(t264941, NM(971), SITE(172791)); if (t264943.undef()) t264943 = Value(0.0); Value pan3_109976 = t264943; Value t264944 = get(t264941, NM(702), SITE(172792)); if (t264944.undef()) t264944 = Value(1.0); Value level2_109977 = t264944; 
if (truthy(({ const Value t264948 = ({ const bool t264947 = (!truthy(get(self, NM(2097), SITE(172793))) || !truthy(what_109974)); t264947 ? Value(t264947) : ({ const Value t264945 = G.NOT_MINE_5367; ({ const Value t264946[] = {what_109974}; invoke(t264945, NM(84), SITE(172794), t264946, uint32_t(1)); }); }); }); truthy(t264948) ? t264948 : get(self, NM(1126), SITE(172795)); }))) {
return Value(false);
}
if (equal(what_109974, TX(12050))) {
{
(void)({ const Value t264951 = ({ const Value t264949[] = {Value(({ const double t264950 = num(level2_109977); truthy(t264950) ? t264950 : 0.0; }))}; call(G.lim5_5354, undefined, t264949, uint32_t(1)); }); set(self, NM(489), t264951, SITE(172796)); t264951; });
(void)({ const Value t264952 = get(self, NM(174), SITE(172797)); set(self, NM(3226), t264952, SITE(172798)); t264952; });
return Value(true);
}
}
if (truthy(({ const bool t264953 = equal(what_109974, TX(1965)); !t264953 ? Value(t264953) : get(self, NM(1892), SITE(172799)); }))) {
{
(void)({ const Value t264954 = get(self, NM(4103), SITE(172800)); ({ const Value t264955[] = {Value((Jmax(80.0, num(dist_109975)) / G.SOUND_5357))}; invoke(t264954, NM(1262), SITE(172801), t264955, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_109974, TX(1965))) {
{
double d_109983 = Jmax(80.0, num(dist_109975)); Value k2_109984 = ((d_109983 < 900.0) ? TX(14522) : ((d_109983 < 2600.0) ? ({ Value t264957 = listed({TX(14523), TX(14524)}); element(t264957, double(i32((num(({ const Value t264956 = self; invoke(t264956, NM(1383), SITE(172802), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t264959 = listed({TX(14524), TX(14525)}); element(t264959, double(i32((num(({ const Value t264958 = self; invoke(t264958, NM(1383), SITE(172803), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_109983 > 16000.0) || ({ Value t264961 = get(self, NM(174), SITE(172804)); less(t264961, ({ const Value t264960 = get(get(self, NM(723), SITE(172805)), NM(1262), SITE(172806)); !t264960.none() ? t264960 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t264963 = get(self, NM(723), SITE(172808)); ({ const Value t264962 = add(get(self, NM(174), SITE(172807)), Value(3.0)); set(t264963, NM(1262), t264962, SITE(172809)); t264962; }); });
(void)({ const Value t264964 = get(self, NM(4103), SITE(172810)); ({ const Value t264965[] = {Value((d_109983 / G.SOUND_5357))}; invoke(t264964, NM(1262), SITE(172811), t264965, uint32_t(1)); }); });
(void)({ const Value t264966 = self; ({ const Value t264967[] = {k2_109984, Value((d_109983 / G.SOUND_5357)), Value((1.0 - (13.0 * std::log10((d_109983 / 300.0))))), made(SHAPE(2621), {Value((num(pan3_109976) * 0.5)), ({ const Value t264968[] = {Value((d_109983 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5354, undefined, t264968, uint32_t(3)); }), Value(2.0)})}; invoke(t264966, NM(4020), SITE(172812), t264967, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_109978 = element(G.SAYS2_5364, what_109974);
if ((!truthy(q2_109978) || ({ Value t264970 = get(self, NM(174), SITE(172813)); less(t264970, ({ const Value t264969 = element(get(self, NM(723), SITE(172814)), what_109974); !t264969.none() ? t264969 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_109979 = ({ const Value t264971[] = {Value((1.15 - Jpow((num(get(self, NM(1991), SITE(172815))) / 95.0), 1.4)))}; call(G.lim5_5354, undefined, t264971, uint32_t(1)); });
if (less(by3_109979, Value(0.08), 0)) {
return Value(false);
}
Value all6_109980 = ({ const Value t264972 = element(q2_109978, 0.0); ({ const Value t264973[] = {Value(function(w19072, "", 1, {self}, 2))}; invoke(t264972, NM(206), SITE(172816), t264973, uint32_t(1)); }); }); Value L5_109981 = ({ const Value t264974 = all6_109980; ({ const Value t264975[] = {Value(function(w19073, "", 1, {all6_109980, what_109974, self}, 2))}; invoke(t264974, NM(70), SITE(172817), t264975, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109981, SITE(172818)))) {
return Value(false);
}
Value k_109982 = element(L5_109981, double(i32(({ Value t264977 = ({ const Value t264976 = self; invoke(t264976, NM(1383), SITE(172819), nullptr, uint32_t(0)); }); (num(t264977) * num(lengthOf(L5_109981, SITE(172820)))); })) | i32(0.0)));
(void)({ const Value t264980 = k_109982; put(({ const Value t264979 = self; Value t264978 = get(t264979, NM(2115), SITE(172821)); if (!truthy(t264978)) { t264978 = Value(object()); set(t264979, NM(2115), t264978, SITE(172822)); } t264978; }), what_109974, t264980); t264980; });
(void)({ Value t264985 = get(self, NM(723), SITE(172825)); ({ const Value t264984 = ({ Value t264983 = get(self, NM(174), SITE(172823)); add(t264983, Value(({ Value t264982 = element(q2_109978, 2.0); (num(t264982) * (0.8 + (0.6 * num(({ const Value t264981 = self; invoke(t264981, NM(1383), SITE(172824), nullptr, uint32_t(0)); }))))); }))); }); put(t264985, what_109974, t264984); t264984; }); });
(void)({ const Value t264986 = self; ({ const Value t264987[] = {k_109982, Value((0.05 + (0.2 * num(({ const Value t264988 = self; invoke(t264988, NM(1383), SITE(172826), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_109978, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_109975)) / 10.0)))) + (20.0 * std::log10(num(by3_109979))))), made(SHAPE(2622), {pan3_109976, dist_109975, Value((equal(what_109974, TX(12056)) ? 1.0 : 0.0)), Value(({ Value t264991 = ({ const Value t264989 = element(q2_109978, 3.0); truthy(t264989) ? t264989 : Value(1.0); }); (num(t264991) * (0.96 + (0.08 * num(({ const Value t264990 = self; invoke(t264990, NM(1383), SITE(172827), nullptr, uint32_t(0)); }))))); }))})}; invoke(t264986, NM(4020), SITE(172828), t264987, uint32_t(4)); }); });
return Value(true);
}
// function 160999
Value w19091(const Call& c) { (void)c;   const Value H7_110061 = c.fn->held_()[0];  Value k2_110073 = c[0]; 
return element(H7_110061, k2_110073);
}
// at 161987
static Sleeper g19201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_110499 = c[0]; 
if ((equal(id_110499, get(self, NM(1136), SITE(174515))) || !truthy(id_110499))) {
co_return undefined;
}
(void)({ const Value t266713 = id_110499; set(self, NM(1136), t266713, SITE(174516)); t266713; });
Value all6_110500 = (co_await Wait{({ const Value t266715 = self; Value t266714 = get(t266715, NM(1165), SITE(174517)); if (!truthy(t266714)) { t266714 = ({ const Value t266720 = ({ const Value t266718 = ({ const Value t266716[] = {({ const Value t266717[] = {TX(14543), TX(13943)}; construct(global(NM(3558), SITE(174520)), t266717, uint32_t(2)); })}; call(global(NM(1321), SITE(174519)), undefined, t266716, uint32_t(1)); }); ({ const Value t266719[] = {Value(function(w19202, "", 1, {}, 2))}; invoke(t266718, NM(1332), SITE(174521), t266719, uint32_t(1)); }); }); ({ const Value t266721[] = {Value(function(w19203, "", 0, {}, 2))}; invoke(t266720, NM(2815), SITE(174522), t266721, uint32_t(1)); }); }); set(t266715, NM(1165), t266714, SITE(174518)); } t266714; })});
if (!equal(get(self, NM(1136), SITE(174523)), id_110499)) {
co_return undefined;
}
Value was_110501 = get(self, NM(876), SITE(174524)); Value d_110502 = element(all6_110500, id_110499);
(void)({ const Value t266722 = null; set(self, NM(876), t266722, SITE(174525)); t266722; });
if (truthy(d_110502)) {
{
Value V5_110504 = Value(object());
for (Walk t266723(({ const Value t266729 = global(NM(50), SITE(174526)); ({ const Value t266730[] = {get(d_110502, NM(210), SITE(174527))}; invoke(t266729, NM(71), SITE(174528), t266730, uint32_t(1)); }); })); t266723.next();) { const Value t266724 = listOf(t266723.now()); Value name_110505 = element(t266724, 0.0); const Value t266725 = listOf(element(t266724, 1.0)); Value text2_110506 = element(t266725, 0.0); Value t266726 = element(t266725, 1.0); if (t266726.undef()) t266726 = Value(0.0); Value rank_110507 = t266726; Value t266727 = element(t266725, 2.0); if (t266727.undef()) t266727 = TX(2579); Value mood_110508 = t266727; Value t266728 = element(t266725, 3.0); if (t266728.undef()) t266728 = Value(0.2); Value wild3_110509 = t266728; Value when2_110510 = element(t266725, 4.0);
(void)({ const Value t266738 = ({ const Value t266732 = V5_110504; const Value t266733 = ({ const Value t266734 = name_110505; ({ const Value t266735[] = {Value(0.0), ({ const Value t266736 = name_110505; ({ const Value t266737[] = {TX(2883)}; invoke(t266736, NM(230), SITE(174529), t266737, uint32_t(1)); }); })}; invoke(t266734, NM(74), SITE(174530), t266735, uint32_t(2)); }); }); Value t266731 = element(t266732, t266733); if (!truthy(t266731)) { t266731 = Value(array()); put(t266732, t266733, t266731); } t266731; }); ({ const Value t266739[] = {made(SHAPE(2648), {add(add(id_110499, TX(115)), name_110505), name_110505, text2_110506, Value(Jmax(2.2, (num(lengthOf(text2_110506, SITE(174531))) / 17.0))), Value(true), rank_110507, mood_110508, wild3_110509, when2_110510})}; invoke(t266738, NM(2), SITE(174532), t266739, uint32_t(1)); }); });
}
(void)({ const Value t266740 = made(SHAPE(2649), {id_110499, Value(!!truthy(get(d_110502, NM(484), SITE(174533)))), get(d_110502, NM(1473), SITE(174534)), V5_110504}); set(self, NM(876), t266740, SITE(174535)); t266740; });
}
}
(void)({ const bool t266742 = !!truthy(({ const Value t266741 = get(self, NM(876), SITE(174536)); truthy(t266741) ? t266741 : was_110501; })); set(self, NM(805), Value(t266742), SITE(174537)); t266742; });
if (truthy(get(self, NM(2546), SITE(174538)))) {
{
if (truthy(({ const Value t266749 = ({ Value t266744; t266744 = ({ const Value t266745 = get(self, NM(876), SITE(174539)); if (t266745.none()) goto L266743; get(t266745, NM(484), SITE(174540)); }); L266743: t266744; }); truthy(t266749) ? t266749 : ({ Value t266747; t266747 = ({ const Value t266748 = was_110501; if (t266748.none()) goto L266746; get(t266748, NM(484), SITE(174541)); }); L266746: t266747; }); }))) {
{
(void)({ const Value t266750 = self; invoke(t266750, NM(2583), SITE(174542), nullptr, uint32_t(0)); });
(void)({ const Value t266751 = self; invoke(t266751, NM(818), SITE(174543), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(876), SITE(174544)))) {
(void)({ Value t266753; t266753 = ({ const Value t266754 = self; const Value t266755 = get(t266754, NM(510), SITE(174545)); if (t266755.none()) goto L266752; call(t266755, t266754, nullptr, uint32_t(0)); }); L266752: t266753; });
}
}
}
}
co_return undefined;
}
Value w19201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162104
Value w19227(const Call& c) { (void)c;   const Value n3_110584 = c.fn->held_()[0];  Value e_110585 = c[0]; 
return ({ const Value t266998 = global(NM(2497), SITE(174710)); ({ const Value t266999[] = {TX(14545), n3_110584, e_110585}; invoke(t266998, NM(32), SITE(174711), t266999, uint32_t(3)); }); });
}
// function 162200
Value w19259(const Call& c) { (void)c;     Value w_110670 = c[0]; 
return ({ const Value t267240 = regex(TX(14549), ""); ({ const Value t267241[] = {w_110670}; invoke(t267240, NM(72), SITE(174876), t267241, uint32_t(1)); }); });
}
// function 162209
Value w19263(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_110658 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_110676 = c[0]; 
return (equal(Value(kindOf(w_110676)), TX(1960)) ? w_110676 : (truthy(get(w_110676, NM(2074), SITE(174880))) ? ({ const Value t267244 = self; ({ const Value t267245[] = {who3_110658->v, w_110676}; invoke(t267244, NM(474), SITE(174878), t267245, uint32_t(2)); }); }) : ({ const Value t267246 = self; ({ const Value t267247[] = {who3_110658->v, w_110676}; invoke(t267246, NM(1128), SITE(174879), t267247, uint32_t(2)); }); })));
}
// function 162265
Value w19285(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t267372 = listOf(c[0]); Value w_110724 = element(t267372, 0.0); Value c2_110725 = element(t267372, 1.0); 
return Value((({ Value t267374 = get(c2_110725, NM(110), SITE(174981)); less(t267374, add(({ Value t267373 = G.LIMIT_5387; element(t267373, get(get(self, NM(76), SITE(174982)), NM(110), SITE(174983))); }), Value(0.001)), 1); }) || !truthy(({ const Value t267375 = self; ({ const Value t267376[] = {({ Value t267377 = add(w_110724, TX(67)); add(t267377, get(c2_110725, NM(91), SITE(174984))); })}; invoke(t267375, NM(3005), SITE(174985), t267376, uint32_t(1)); }); }))));
}
// floor 163844
Value w19420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_111435 = c[0]; Value y12_111436 = c[1]; 
const Value t269579 = get(self, NM(1195), SITE(176882)); needObject(t269579); Value c2_111437 = get(t269579, NM(186), SITE(176883)); Value box11_111438 = get(t269579, NM(476), SITE(176884)); Value L5_111439 = get(t269579, NM(207), SITE(176885)); Value here3_111440 = get(t269579, NM(501), SITE(176886));
(void)({ Value t269581 = get(self, NM(1195), SITE(176887)); ({ const Value t269580 = listed({add(y02_111435, Value(3.0)), y12_111436}); set(t269581, NM(175), t269580, SITE(176888)); t269580; }); });
(void)({ const Value t269583 = ({ const Value t269582[] = {get(self, NM(1420), SITE(176889))}; call(G.css2_2554, undefined, t269582, uint32_t(1)); }); set(c2_111437, NM(27), t269583, SITE(176890)); t269583; });
(void)({ const Value t269584 = c2_111437; ({ const Value t269585[] = {get(box11_111438, NM(7), SITE(176891)), y02_111435, get(box11_111438, NM(4), SITE(176892)), Value((num(y12_111436) - num(y02_111435)))}; invoke(t269584, NM(46), SITE(176893), t269585, uint32_t(4)); }); });
(void)({ const Value t269586 = self; ({ const Value t269587[] = {y02_111435, y12_111436}; invoke(t269586, NM(284), SITE(176894), t269587, uint32_t(2)); }); });
if (less(get(here3_111440, NM(754), SITE(176895)), Value(0.04), 1)) {
{
Value g_111441 = ({ const Value t269588 = c2_111437; ({ const Value t269589[] = {Value(0.0), y02_111435, Value(0.0), y12_111436}; invoke(t269588, NM(301), SITE(176896), t269589, uint32_t(4)); }); }); Value s2_111442 = ({ const Value t269590[] = {get(L5_111439, NM(579), SITE(176897)), G.WHITE34_5412, Value((0.15 * num(get(L5_111439, NM(576), SITE(176898)))))}; call(G.mixc3_2555, undefined, t269590, uint32_t(3)); }); double a2_111443 = ({ Value t269591 = get(here3_111440, NM(754), SITE(176899)); (num(t269591) * (1.0 - num(get(here3_111440, NM(1385), SITE(176900))))); });
(void)({ const Value t269592 = g_111441; ({ const Value t269593[] = {Value(0.0), ({ const Value t269594[] = {s2_111442, Value((0.34 * a2_111443))}; call(G.css2_2554, undefined, t269594, uint32_t(2)); })}; invoke(t269592, NM(45), SITE(176901), t269593, uint32_t(2)); }); });
(void)({ const Value t269595 = g_111441; ({ const Value t269596[] = {Value(1.0), ({ const Value t269597[] = {({ const Value t269598[] = {get(L5_111439, NM(13), SITE(176902)), get(L5_111439, NM(104), SITE(176903)), Value(0.4)}; call(G.mixc3_2555, undefined, t269598, uint32_t(3)); }), Value((0.22 * a2_111443))}; call(G.css2_2554, undefined, t269597, uint32_t(2)); })}; invoke(t269595, NM(45), SITE(176904), t269596, uint32_t(2)); }); });
(void)({ const Value t269599 = g_111441; set(c2_111437, NM(27), t269599, SITE(176905)); t269599; });
(void)({ const Value t269600 = c2_111437; ({ const Value t269601[] = {get(box11_111438, NM(7), SITE(176906)), y02_111435, get(box11_111438, NM(4), SITE(176907)), Value((num(y12_111436) - num(y02_111435)))}; invoke(t269600, NM(46), SITE(176908), t269601, uint32_t(4)); }); });
}
}
if (less(get(here3_111440, NM(899), SITE(176909)), Value(0.03), 1)) {
{
(void)({ const Value t269605 = ({ const Value t269602[] = {({ const Value t269603 = L5_111439; ({ const Value t269604[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t269603, NM(193), SITE(176910), t269604, uint32_t(1)); }); }), Value((0.4 * num(get(here3_111440, NM(899), SITE(176911)))))}; call(G.css2_2554, undefined, t269602, uint32_t(2)); }); set(c2_111437, NM(27), t269605, SITE(176912)); t269605; });
(void)({ const Value t269606 = c2_111437; ({ const Value t269607[] = {get(box11_111438, NM(7), SITE(176913)), y02_111435, get(box11_111438, NM(4), SITE(176914)), Value((num(y12_111436) - num(y02_111435)))}; invoke(t269606, NM(46), SITE(176915), t269607, uint32_t(4)); }); });
}
}
return undefined;
}
// Y 164201
Value f19468(Value o_111775, Value at19_111764, Value y02_111754, Value y12_111755) { Globals& G = *now_; 
return (less(o_111775, Value((-3.7)), 0) ? ({ const Value t270313[] = {({ Value t270315 = element(at19_111764, 0.0); add(t270315, Value((({ Value t270314 = add(o_111775, Value(3.7)); (num(t270314) * (num(element(at19_111764, 0.0)) - num(y02_111754))); }) / 3.25))); }), y02_111754, y12_111755}; call(G.clamp4_264, undefined, t270313, uint32_t(3)); }) : ({ const Value t270316[] = {({ Value t270318 = element(at19_111764, 1.0); add(t270318, Value(((num(o_111775) * ({ Value t270317 = element(at19_111764, 1.0); (num(t270317) - num(element(at19_111764, 0.0))); })) / 3.7))); }), y02_111754, y12_111755}; call(G.clamp4_264, undefined, t270316, uint32_t(3)); }));
}
// ask 164997
Value w19543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112090 = c[0]; 
return (!truthy(get(self, NM(664), SITE(178009))) ? null : (less(get(self, NM(550), SITE(178008)), Value(120.0), 1) ? Value(false) : ({ const Value t270863 = get(self, NM(2453), SITE(178006)); ({ const Value t270864[] = {side8_112090}; invoke(t270863, NM(774), SITE(178007), t270864, uint32_t(1)); }); })));
}
// fades 165196
Value w19562(const Call& c) { Globals& G = *now_; (void)c;     Value len3_112181 = c[0]; Value wide4_112182 = c[1]; Value high4_112183 = c[2]; Value t271122 = c[3]; if (t271122.undef()) t271122 = Value(G.WALL7_5464); Value wall6_112184 = t271122; 
return Value((13.8 / ({ double t271126 = ({ double t271125 = ((({ double t271123 = G.C6_5463; (t271123 * (-std::log((1.0 - num(wall6_112184))))); }) * 2.0) / M_PI); (t271125 * ({ double t271124 = (1.0 / num(wide4_112182)); (t271124 + (1.0 / num(high4_112183))); })); }); (t271126 + (G.SPREAD_5465 * Jpow((M_PI / Jmax(20.0, num(len3_112181))), 2.0))); })));
}
// air 165244
Value w19567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112189 = c[0]; 
double q2_112190 = (num(v_112189) / Jmax(6.0, num(({ const Value t271151 = get(self, NM(4179), SITE(178322)); truthy(t271151) ? t271151 : Value(20.0); }))));
return Value(({ double t271154 = ({ double t271153 = Jmin(num(get(self, NM(2055), SITE(178323))), 0.35); (t271153 * num(({ const Value t271152[] = {Value((num(v_112189) / 6.0))}; call(G.clamp29_5475, undefined, t271152, uint32_t(1)); }))); }); (t271154 + (Jmax(0.0, (num(get(self, NM(2055), SITE(178324))) - 0.35)) * Jmin(1.2, (q2_112190 * q2_112190)))); }));
}
// function 167171
Value w19720(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_112867 = c[0]; 
return ({ const Value t273962 = get(get(self, NM(3849), SITE(181226)), NM(1637), SITE(181227)); ({ const Value t273963[] = {TX(14526), h4_112867}; invoke(t273962, NM(76), SITE(181228), t273963, uint32_t(2)); }); });
}
// guide 167245
Value w19727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_112896 = c[0]; 
if (truthy(get(self, NM(203), SITE(181313)))) {
return null;
}
Value auto3_112897 = ({ const Value t274042 = ({ const Value t274039 = ({ const Value t274034[] = {get(({ const Value t274035 = get(self, NM(3849), SITE(181314)); invoke(t274035, NM(4189), SITE(181315), nullptr, uint32_t(0)); }), NM(2536), SITE(181316))}; call(G.helps_5482, undefined, t274034, uint32_t(1)); }); !truthy(t274039) ? t274039 : Value(!truthy(({ Value t274037; t274037 = ({ const Value t274038 = get(self, NM(4212), SITE(181317)); if (t274038.none()) goto L274036; get(t274038, NM(1891), SITE(181318)); }); L274036: t274037; }))); }); !truthy(t274042) ? t274042 : Value(!truthy(({ const Value t274040 = regex(TX(14659), ""); ({ const Value t274041[] = {get(get(get(self, NM(1098), SITE(181319)), NM(2453), SITE(181320)), NM(715), SITE(181321))}; invoke(t274040, NM(72), SITE(181322), t274041, uint32_t(1)); }); }))); }); Value D11_112898 = get(self, NM(1098), SITE(181323)); Value f3_112899 = get(self, NM(710), SITE(181324)); Value n3_112900 = get(self, NM(473), SITE(181325)); Value fresh5_112901 = ({ const Value t274045 = n3_112900; !truthy(t274045) ? t274045 : Value(({ double t274044 = ({ Value t274043 = get(self, NM(502), SITE(181326)); (num(t274043) - num(get(n3_112900, NM(174), SITE(181327)))); }); less(Value(t274044), get(n3_112900, NM(282), SITE(181328)), 0); })); }); Value booked_112902 = ({ const Value t274047 = ({ const Value t274046 = get(D11_112898, NM(639), SITE(181329)); !truthy(t274046) ? t274046 : Value(!truthy(get(D11_112898, NM(664), SITE(181330)))); }); !truthy(t274047) ? t274047 : Value(!equal(get(f3_112899, NM(777), SITE(181331)), TX(14396))); }); bool rest5_112903 = equal(({ Value t274049; t274049 = ({ const Value t274050 = get(f3_112899, NM(779), SITE(181332)); if (t274050.none()) goto L274048; get(t274050, NM(83), SITE(181333)); }); L274048: t274049; }), TX(55)); Value key7_112904 = (rest5_112903 ? TX(14683) : TX(14684));
Value k_112906 = (truthy(({ const Value t274053 = booked_112902; !truthy(t274053) ? t274053 : Value(!truthy(({ const Value t274052 = fresh5_112901; !truthy(t274052) ? t274052 : Value(equal(get(n3_112900, NM(152), SITE(181336)), TX(117))); }))); })) ? TX(3296) : (truthy(({ const Value t274051 = fresh5_112901; !truthy(t274051) ? t274051 : Value(!equal(get(n3_112900, NM(152), SITE(181335)), TX(2612))); })) ? get(n3_112900, NM(152), SITE(181334)) : TX(2)));
if (!truthy(k_112906)) {
return null;
}
Value next3_112907 = (equal(k_112906, TX(305)) ? ({ const Value t274054 = get(self, NM(500), SITE(181337)); ({ const Value t274055[] = {get(self, NM(1911), SITE(181338)), TX(54)}; invoke(t274054, NM(682), SITE(181339), t274055, uint32_t(2)); }); }) : (equal(k_112906, TX(14681)) ? ({ const Value t274056 = get(self, NM(500), SITE(181340)); ({ const Value t274057[] = {add(get(n3_112900, NM(123), SITE(181341)), Value(1.0)), get(n3_112900, NM(83), SITE(181342))}; invoke(t274056, NM(682), SITE(181343), t274057, uint32_t(2)); }); }) : null));
if (equal(k_112906, TX(14681))) {
return f19728(glue({TX(14685), (truthy(next3_112907) ? glue({TX(14686), ({ const Value t274058[] = {Value(({ double t274060 = ({ Value t274059 = get(next3_112907, NM(103), SITE(181344)); (num(t274059) - num(get(G.STOP_1480, NM(123), SITE(181345)))); }); (t274060 - num(get(self, NM(1911), SITE(181346)))); }))}; call(far8_112896, undefined, t274058, uint32_t(1)); })}) : TX(14687))}), TX(5299), undefined, rest5_112903, n3_112900);
}
if (equal(k_112906, TX(117))) {
return f19728(TX(14688), TX(3060), undefined, rest5_112903, n3_112900);
}
if (truthy(({ const Value t274062 = ({ const Value t274061 = booked_112902; !truthy(t274061) ? t274061 : fresh5_112901; }); !truthy(t274062) ? t274062 : Value(equal(get(n3_112900, NM(152), SITE(181347)), TX(2612))); }))) {
return f19728(glue({TX(14689), key7_112904, TX(14690)}), TX(3060), undefined, rest5_112903, n3_112900);
}
if (equal(k_112906, TX(3296))) {
return f19728(glue({TX(14691), ({ const Value t274063[] = {get(f3_112899, NM(3953), SITE(181348))}; call(far8_112896, undefined, t274063, uint32_t(1)); }), (truthy(({ Value t274065; t274065 = ({ const Value t274066 = get(self, NM(4216), SITE(181349)); if (t274066.none()) goto L274064; get(t274066, NM(485), SITE(181350)); }); L274064: t274065; })) ? TX(14692) : TX(2))}), TX(3060), undefined, rest5_112903, n3_112900);
}
return (equal(k_112906, TX(1293)) ? f19728(glue({TX(14693), (truthy(auto3_112897) ? (rest5_112903 ? TX(14694) : TX(14695)) : (rest5_112903 ? TX(14696) : TX(14697)))}), TX(3060), Value(false), rest5_112903, n3_112900) : (equal(k_112906, TX(3559)) ? f19728(TX(14698), TX(2), undefined, rest5_112903, n3_112900) : f19728(glue({TX(14699), (truthy(next3_112907) ? glue({TX(14700), ({ const Value t274067[] = {Value(({ Value t274068 = get(next3_112907, NM(103), SITE(181351)); (num(t274068) - num(get(self, NM(1911), SITE(181352)))); }))}; call(far8_112896, undefined, t274067, uint32_t(1)); })}) : TX(14701))}), TX(2), undefined, rest5_112903, n3_112900)));
}
// wide_ 167653
Value f19766(Value q2_113187, Value x_113044) { 
return ({ double t275213 = (truthy(element(q2_113187, 3.0)) ? 16.0 : 0.0); add(Value(t275213), get(({ const Value t275211 = x_113044; ({ const Value t275212[] = {element(q2_113187, 1.0)}; invoke(t275211, NM(28), SITE(182841), t275212, uint32_t(1)); }); }), NM(29), SITE(182842))); });
}
// function 167774
Value w19784(const Call& c) { (void)c;   const double tight2_113231 = num(c.fn->held_()[0]);  Value a2_113236 = c[0]; Value q2_113237 = c[1]; 
return add(a2_113236, Value(f19782(q2_113237, tight2_113231)));
}
// function 168341
Value w19837(const Call& c) { Globals& G = *now_; (void)c;     const Value t275794 = listOf(c[0]); Value n3_113493 = element(t275794, 0.0); Value w_113494 = element(t275794, 1.0); 
return ({ const Value t275795[] = {n3_113493, w_113494}; call(G.pic2_5576, undefined, t275795, uint32_t(2)); });
}
// yes 168916
Value w19901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t276430 = ({ const Value t276429 = self; invoke(t276429, NM(4270), SITE(183855), nullptr, uint32_t(0)); }); equal(t276430, get(G.NAMES11_5580, NM(4268), SITE(183856))); }) ? 1.0 : 0.0));
}
// raw 168939
Value w19906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113750 = c[0]; Value code_113751 = c[1]; 
if (!truthy(code_113751)) {
return Value(0.0);
}
if (truthy(({ const Value t276456 = code_113751; ({ const Value t276457[] = {TX(1)}; invoke(t276456, NM(443), SITE(183874), t276457, uint32_t(1)); }); }))) {
return ({ const Value t276458 = global(NM(14), SITE(183875)); ({ Arr* t276459 = array(1); spread(t276459, ({ const Value t276461 = ({ const Value t276460[] = {code_113751}; call(G.codes_5582, undefined, t276460, uint32_t(1)); }); ({ const Value t276462[] = {Value(function(w19907, "", 1, {p_113750, self}, 2))}; invoke(t276461, NM(16), SITE(183876), t276462, uint32_t(1)); }); })); const Value t276459r = invoke(t276458, NM(130), SITE(183877), t276459->a, uint32_t(t276459->n)); keep(t276459); t276459r; }); });
}
if (equal(element(code_113751, 0.0), TX(74))) {
{
Value n3_113756 = ({ const Value t276463[] = {({ const Value t276464 = code_113751; ({ const Value t276465[] = {Value(1.0)}; invoke(t276464, NM(74), SITE(183879), t276465, uint32_t(1)); }); })}; call(global(NM(414), SITE(183878)), undefined, t276463, uint32_t(1)); }); Value b_113757 = element(get(p_113750, NM(2678), SITE(183880)), n3_113756);
if (truthy(({ const Value t276466 = code_113751; ({ const Value t276467[] = {TX(975)}; invoke(t276466, NM(202), SITE(183881), t276467, uint32_t(1)); }); }))) {
return Value((truthy(element(get(self, NM(282), SITE(183882)), n3_113756)) ? 1.0 : 0.0));
}
return (truthy(b_113757) ? ({ const Value t276468 = get(b_113757, NM(114), SITE(183883)); truthy(t276468) ? t276468 : Value((truthy(get(b_113757, NM(3024), SITE(183884))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_113752 = num(({ const Value t276469 = code_113751; ({ const Value t276470[] = {Value(1.0), Value((-1.0))}; invoke(t276469, NM(74), SITE(183885), t276470, uint32_t(2)); }); })); Value v_113753 = ({ const Value t276471 = element(get(p_113750, NM(4271), SITE(183886)), i_113752); !t276471.none() ? t276471 : Value(0.0); }); Value r4_113754 = ({ const Value t276472 = element(get(self, NM(723), SITE(183887)), i_113752); !t276472.none() ? t276472 : Value(0.0); });
return (truthy(({ const Value t276477 = code_113751; ({ const Value t276478[] = {TX(2972)}; invoke(t276477, NM(202), SITE(183888), t276478, uint32_t(1)); }); })) ? ({ const Value t276473[] = {Value(({ double t276474 = (num(v_113753) - num(r4_113754)); (t276474 / (1.0 - num(r4_113754))); }))}; call(G.clamp37_5594, undefined, t276473, uint32_t(1)); }) : ({ const Value t276475[] = {Value(({ double t276476 = (num(r4_113754) - num(v_113753)); (t276476 / num(add(Value(1.0), r4_113754))); }))}; call(G.clamp37_5594, undefined, t276475, uint32_t(1)); }));
}
// function 170405
Value w20012(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X_114246 = c.fn->held_()[0]; const bool over25_114248 = truthy(c.fn->held_()[1]); Box* final_114249 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_114245 = c.fn->held_()[3];  Value b_114252 = c[0]; 
bool run9_114253 = (equal(get(b_114252, NM(502), SITE(185798)), null) && !truthy(get(b_114252, NM(143), SITE(185799)))); double x_114254 = ({ Value t278247 = get(b_114252, NM(103), SITE(185800)); (num(t278247) - num(get(X_114246, NM(486), SITE(185801)))); });
if ((run9_114253 && !over25_114248)) {
(void)(final_114249->v = Value(false));
}
Value time_114255 = (truthy(get(b_114252, NM(143), SITE(185806))) ? null : (run9_114253 ? ({ Value t278251 = ({ const Value t278248 = self; ({ const Value t278249[] = {Value(x_114254)}; invoke(t278248, NM(4298), SITE(185802), t278249, uint32_t(1)); }); }); add(t278251, Value((truthy(({ const Value t278250 = get(b_114252, NM(1062), SITE(185803)); !truthy(t278250) ? t278250 : get(W9_114245, NM(2252), SITE(185804)); })) ? G.PENALTY_5637 : 0.0))); }) : get(b_114252, NM(502), SITE(185805))));
return made(SHAPE(2792), {Value(0.0), get(b_114252, NM(91), SITE(185807)), get(b_114252, NM(1137), SITE(185808)), get(b_114252, NM(1062), SITE(185809)), time_114255, Value(0.0), Value(Jround(num(({ const Value t278252 = get(b_114252, NM(13), SITE(185810)); truthy(t278252) ? t278252 : Value(0.0); })))), Value(Jround(num(get(b_114252, NM(2033), SITE(185811))))), get(b_114252, NM(143), SITE(185812)), (truthy(({ const Value t278254 = get(b_114252, NM(1062), SITE(185814)); !truthy(t278254) ? t278254 : get(W9_114245, NM(2252), SITE(185815)); })) ? Value(G.PENALTY_5637) : ({ const Value t278253 = get(b_114252, NM(2072), SITE(185813)); truthy(t278253) ? t278253 : Value(0.0); })), Value(run9_114253), Value(x_114254), get(b_114252, NM(1283), SITE(185816)), Value(!!truthy(get(b_114252, NM(12), SITE(185817))))});
}
// ask 171160
Value w20079(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(566), TX(15090), TX(15091)}), listed({TX(14822), TX(15092), TX(15093)})})});
}
// act 171549
Value w20202(const Call& c) { (void)c;     Value x_114436 = c[0]; Value k_114437 = c[1]; Value D11_114438 = c[2]; 
(void)({ const Value t278377 = TX(3237); set(get(get(x_114436, NM(103), SITE(185998)), NM(2196), SITE(185999)), NM(101), t278377, SITE(186000)); t278377; });
(void)({ const double t278378 = 1.0; set(get(x_114436, NM(116), SITE(186001)), NM(133), Value(t278378), SITE(186002)); t278378; });
(void)({ const Value t278379 = D11_114438; ({ const Value t278380[] = {get(x_114436, NM(103), SITE(186003))}; invoke(t278379, NM(2728), SITE(186004), t278380, uint32_t(1)); }); });
if (equal(k_114437, TX(265))) {
{
(void)({ const double t278381 = 0.0; set(get(x_114436, NM(116), SITE(186005)), NM(1898), Value(t278381), SITE(186006)); t278381; });
(void)({ const double t278382 = 1.0; set(get(x_114436, NM(116), SITE(186007)), NM(4304), Value(t278382), SITE(186008)); t278382; });
(void)({ const Value t278383 = D11_114438; ({ const Value t278384[] = {get(x_114436, NM(103), SITE(186009)), TX(14967)}; invoke(t278383, NM(2251), SITE(186010), t278384, uint32_t(2)); }); });
}
}
return undefined;
}
// then 171768
Value w20255(const Call& c) { (void)c;     Value x_114501 = c[0]; Value k_114502 = c[1]; 
return (equal(k_114502, TX(3230)) ? listed({listed({TX(248), TX(15366)}), listed({TX(2), TX(15820)}), listed({TX(2651), TX(15821), TX(15127)}), listed({TX(2), (truthy(get(get(x_114501, NM(116), SITE(186143)), NM(133), SITE(186144))) ? TX(15822) : (equal(get(get(get(x_114501, NM(103), SITE(186140)), NM(2196), SITE(186141)), NM(101), SITE(186142)), TX(3237)) ? TX(15823) : TX(15824)))}), listed({TX(2651), (truthy(get(get(x_114501, NM(116), SITE(186148)), NM(133), SITE(186149))) ? TX(15825) : (equal(get(get(get(x_114501, NM(103), SITE(186145)), NM(2196), SITE(186146)), NM(101), SITE(186147)), TX(3237)) ? TX(15826) : TX(15827))), TX(14041)}), listed({TX(2651), TX(15278), TX(15828)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15829)})}) : (equal(k_114502, TX(2680)) ? listed({listed({TX(2651), TX(15830), TX(15127)}), listed({TX(2), TX(15831)})}) : (equal(k_114502, TX(2576)) ? listed({listed({TX(2651), TX(15832), TX(14041)})}) : listed({listed({TX(2651), TX(15833), TX(14041)}), listed({TX(2), TX(15834)})}))));
}
// lines 172134
Value w20314(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15887)}), listed({TX(14944), TX(15888)}), listed({TX(14944), TX(15889)})});
}
// function 172834
Value w20430(const Call& c) { (void)c;     Value x_114780 = c[0]; 
return Value(!looseEqual(x_114780, null));
}
// wayOf 172928
Value w20461(const Call& c) { Globals& G = *now_; (void)c;     Value km_114829 = c[0]; 
return Value(Jmax(num(km_114829), ({ double t278964 = G.EVENINGKM_5855; Jmin(t278964, (num(km_114829) * G.STAND3_5856)); })));
}
// testdrive 173476
Value w20595(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114968 = c[0]; Value id_114969 = c[1]; 
(void)({ const Value t279202[] = {s2_114968}; call(G.free2_5893, undefined, t279202, uint32_t(1)); });
Value l_114970 = ({ const Value t279203 = get(s2_114968, NM(1310), SITE(186747)); ({ const Value t279204[] = {Value(function(w20596, "", 1, {id_114969}, 2))}; invoke(t279203, NM(208), SITE(186748), t279204, uint32_t(1)); }); });
(void)({ const Value t279205[] = {({ const Value t279206 = l_114970; !truthy(t279206) ? t279206 : Value(!truthy(get(l_114970, NM(2314), SITE(186749)))); }), TX(15998)}; call(G.need2_5892, undefined, t279205, uint32_t(2)); });
(void)({ const Value t279207[] = {s2_114968}; call(G.evening_5894, undefined, t279207, uint32_t(1)); });
(void)({ const Value t279208 = G.A2_5896; ({ const Value t279209[] = {s2_114968, id_114969}; invoke(t279208, NM(2182), SITE(186750), t279209, uint32_t(2)); }); });
(void)({ const bool t279210 = true; set(l_114970, NM(2314), Value(t279210), SITE(186751)); t279210; });
(void)({ const Value t279218 = ({ Arr* t279211 = array(1); spread(t279211, ({ const Value t279212[] = {({ Arr* t279213 = array(2); spread(t279213, get(l_114970, NM(2115), SITE(186752))); spread(t279213, ({ const Value t279216 = ({ const Value t279214 = get(get(l_114970, NM(1137), SITE(186753)), NM(2131), SITE(186754)); ({ const Value t279215[] = {Value(function(w20597, "", 1, {}, 2))}; invoke(t279214, NM(70), SITE(186755), t279215, uint32_t(1)); }); }); ({ const Value t279217[] = {Value(function(w20598, "", 1, {}, 2))}; invoke(t279216, NM(16), SITE(186756), t279217, uint32_t(1)); }); })); Value{t279213}; })}; construct(global(NM(306), SITE(186757)), t279212, uint32_t(1)); })); Value{t279211}; }); set(l_114970, NM(2115), t279218, SITE(186758)); t279218; });
return undefined;
}
// function 174356
Value w20714(const Call& c) { Globals& G = *now_; (void)c;     Value i_115292 = c[0]; 
return element(G.T5_5721, i_115292);
}
// f3 174948
Value f20734(Value v_115339, Value s2_115335, Value e_115336) { Globals& G = *now_; 
return ({ const Value t280543[] = {Value(Jround(({ double t280548 = ({ Value t280547 = ({ const Value t280544[] = {s2_115335, ({ const Value t280545 = v_115339; truthy(t280545) ? t280545 : Value(0.0); })}; call(G.pays_5952, undefined, t280544, uint32_t(2)); }); (num(t280547) * num(({ const Value t280546 = get(e_115336, NM(87), SITE(187779)); truthy(t280546) ? t280546 : Value(1.0); }))); }); (t280548 * (truthy(get(e_115336, NM(2136), SITE(187780))) ? G.CLUTCHPAY_5758 : 1.0)); })))}; call(G.money_5705, undefined, t280543, uint32_t(1)); });
}
// function 175476
Value w20794(const Call& c) { Globals& G = *now_; (void)c;     Value x_115475 = c[0]; 
return ({ const Value t281157[] = {x_115475}; call(G.sec5_5707, undefined, t281157, uint32_t(1)); });
}
// d 175484
Value f20796(Value v_115480, Value name_115481, Value note2_115482, Value e_115465) { Globals& G = *now_; 
return ({ const Value t281160[] = {glue({name_115481, TX(2834), ({ const Value t281161[] = {({ const Value t281162[] = {e_115465, v_115480}; call(G.clampDial_5932, undefined, t281162, uint32_t(2)); })}; call(G.sec5_5707, undefined, t281161, uint32_t(1)); })}), listed({TX(2355), ({ const Value t281163[] = {e_115465, v_115480}; call(G.clampDial_5932, undefined, t281163, uint32_t(2)); })}), made(SHAPE(2862), {((std::fabs((num(({ const Value t281165[] = {e_115465, v_115480}; call(G.clampDial_5932, undefined, t281165, uint32_t(2)); })) - num(v_115480))) < 0.006) ? note2_115482 : glue({TX(16435), (less(v_115480, ({ const Value t281164[] = {e_115465, v_115480}; call(G.clampDial_5932, undefined, t281164, uint32_t(2)); }), 1) ? TX(16436) : TX(16437)), TX(2883)})), ({ const Value t281166[] = {e_115465, v_115480}; call(G.clampDial_5932, undefined, t281166, uint32_t(2)); })})}; call(G.ch_5962, undefined, t281160, uint32_t(3)); });
}
// function 175536
Value w20841(const Call& c) { (void)c;   const Value s2_115541 = c.fn->held_()[0]; const Value c2_115544 = c.fn->held_()[1]; const Value j_115563 = c.fn->held_()[2];  Value h4_115565 = c[0]; 
return made(SHAPE(2880), {h4_115565, f5847(s2_115541, c2_115544, j_115563, h4_115565)});
}
// function 175594
Value w20885(const Call& c) { (void)c;     Value h4_115641 = c[0]; 
return get(h4_115641, NM(576), SITE(189203));
}
// trap 175619
Value w20909(const Call& c) { Globals& G = *now_; (void)c;     Value i_115677 = c[0]; 
return element(get(element(G.T5_5721, i_115677), NM(2022), SITE(189339)), 2.0);
}
// settle 175645
Value w20914(const Call& c) { Globals& G = *now_; (void)c;     Value s0_115680 = c[0]; Value res_115681 = c[1]; 
Value s2_115682 = ({ const Value t282048[] = {s0_115680}; call(global(NM(2187), SITE(189342)), undefined, t282048, uint32_t(1)); });
(void)({ const Value t282049 = G.WAY6_5972; ({ const Value t282050[] = {s2_115682, res_115681}; invoke(t282049, NM(2229), SITE(189343), t282050, uint32_t(2)); }); });
return s2_115682;
}
// Hall 176718
Value w21052(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_6017;
}
// function 177624
Value w21190(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116316 = c[0]; 
return ({ const Value t283736[] = {p2_116316}; call(G.star2_6076, undefined, t283736, uint32_t(1)); });
}
// function 177982
Value w21212(const Call& c) { (void)c;   const Value up6_116389 = c.fn->held_()[0]; const Value deck4_116391 = c.fn->held_()[1]; const Value G22_116388 = c.fn->held_()[2];  Value p2_116393 = c[0]; 
Value h4_116394 = ({ double t283952 = (num(up6_116389) - num(deck4_116391)); add(Value(t283952), get(G22_116388, NM(796), SITE(191248))); });
(void)({ const Value t283953 = p2_116393; ({ const Value t283954[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16893)}; invoke(t283953, NM(61), SITE(191249), t283954, uint32_t(5)); }); });
(void)({ const Value t283955 = p2_116393; ({ const Value t283956[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_116394) * 0.55)), TX(4288)}; invoke(t283955, NM(61), SITE(191250), t283956, uint32_t(5)); }); });
(void)({ const Value t283957 = p2_116393; ({ const Value t283958[] = {Value((-0.02)), Value((num(h4_116394) * 0.5)), Value(0.04), Value(((num(h4_116394) * 0.5) - 0.03)), TX(16894)}; invoke(t283957, NM(61), SITE(191251), t283958, uint32_t(5)); }); });
(void)({ const Value t283959 = p2_116393; ({ const Value t283960[] = {Value((-0.06)), Value((num(h4_116394) - 0.035)), Value(0.12), Value(0.035), TX(357)}; invoke(t283959, NM(61), SITE(191252), t283960, uint32_t(5)); }); });
return undefined;
}
// css10 177999
Value w21217(const Call& c) { (void)c;     Value c2_116403 = c[0]; Value t283970 = c[1]; if (t283970.undef()) t283970 = Value(1.0); Value a2_116404 = t283970; 
return glue({TX(218), element(c2_116403, 0.0), TX(1), element(c2_116403, 1.0), TX(1), element(c2_116403, 2.0), TX(1), a2_116404, TX(22)});
}
// function 178071
Value w21224(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116427 = c[0]; 
(void)({ const Value t284035 = p2_116427; ({ const Value t284036[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_6065, Value(0.008)}; invoke(t284035, NM(117), SITE(191319), t284036, uint32_t(3)); }); });
(void)({ const Value t284037 = p2_116427; ({ const Value t284038[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_6065}; invoke(t284037, NM(171), SITE(191320), t284038, uint32_t(4)); }); });
return undefined;
}
// side6 178285
Value w21266(const Call& c) { (void)c;     Value G22_116550 = c[0]; 
return Value((truthy(get(G22_116550, NM(148), SITE(191564))) ? (-1.0) : 1.0));
}
// at 178417
Value w21293(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_116611 = c.fn->held_()[0]; const Value w_116610 = c.fn->held_()[1]; const Value P15_116608 = c.fn->held_()[2];  Value t_116612 = c[0]; 
double u_116613 = ({ Value t284444 = ({ const Value t284442[] = {t_116612, add(t0_116611, Value(0.2)), add(t0_116611, Value(0.9))}; call(G.S35_6054, undefined, t284442, uint32_t(3)); }); (num(t284444) * (1.0 - num(({ const Value t284443[] = {t_116612, add(t0_116611, Value(2.4)), add(t0_116611, Value(3.0))}; call(G.S35_6054, undefined, t284443, uint32_t(3)); })))); });
return made(SHAPE(2934), {({ const Value t284445 = w_116610; ({ const Value t284446[] = {t_116612}; invoke(t284445, NM(81), SITE(191660), t284446, uint32_t(1)); }); }), ((u_116613 > 0.02) ? listed({Value(function(w21294, "", 1, {P15_116608, Value(u_116613)}, 2))}) : Value(array()))});
}
// DIM 178518
Value w21331(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_6149;
}
// extras 178528
Value w21341(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_8342;
}
// hex13 178570
Value w21374(const Call& c) { (void)c;     Value h4_116686 = c[0]; 
return ({ const Value t284665 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t284666[] = {Value(function(w21375, "", 1, {h4_116686}, 2))}; invoke(t284665, NM(16), SITE(191815), t284666, uint32_t(1)); }); });
}
// function 179936
Value w21506(const Call& c) { (void)c;   const Value m3_117034 = c.fn->held_()[0];  Value p_117035 = c[0]; 
return ({ const Value t285682 = p_117035; ({ const Value t285683[] = {get(m3_117034, NM(7), SITE(192593)), Value(1.42), Value(function(w21507, "", 1, {}, 2)), Value((-0.05))}; invoke(t285682, NM(664), SITE(192594), t285683, uint32_t(4)); }); });
}
// function 180465
Value w21604(const Call& c) { (void)c;   const double L5_117283 = num(c.fn->held_()[0]); const Value R6_117281 = c.fn->held_()[1];  Value p2_117287 = c[0]; 
{ double a2_117288 = (-0.3);
for (; (a2_117288 < L5_117283); (void)(a2_117288 = (a2_117288 + 0.7))) {
(void)({ const Value t286459 = p2_117287; ({ const Value t286460[] = {Value(a2_117288), Value((0.25 + (num(call(R6_117281, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(17178), Value(0.0)}; invoke(t286459, NM(171), SITE(193078), t286460, uint32_t(5)); }); });
} }
(void)({ const Value t286461 = p2_117287; ({ const Value t286462[] = {Value(0.0), Value(0.0), Value(L5_117283), Value(0.45), TX(17179), Value(0.0)}; invoke(t286461, NM(61), SITE(193079), t286462, uint32_t(6)); }); });
{ double a2_117289 = 0.2;
for (; (a2_117289 < L5_117283); (void)(a2_117289 = (a2_117289 + 1.3))) {
(void)({ const Value t286464 = p2_117287; ({ const Value t286465[] = {Value(a2_117289), Value(0.3), Value(0.07), Value(0.62), TX(17180), Value(0.0)}; invoke(t286464, NM(61), SITE(193080), t286465, uint32_t(6)); }); });
} }
for (Walk t286466(listed({Value(0.5), Value(0.74)})); t286466.next();) { Value y_117290 = t286466.now();
(void)({ const Value t286467 = p2_117287; ({ const Value t286468[] = {listed({listed({Value(0.0), y_117290}), listed({Value(L5_117283), y_117290})}), TX(17132), Value(0.008)}; invoke(t286467, NM(117), SITE(193081), t286468, uint32_t(3)); }); });
}
(void)({ const Value t286469 = p2_117287; ({ const Value t286470[] = {Value((L5_117283 - 0.95)), Value(0.42), Value(function(w21605, "", 1, {}, 2))}; invoke(t286469, NM(664), SITE(193082), t286470, uint32_t(3)); }); });
return undefined;
}
// paint 181750
Value w21710(const Call& c) { (void)c;     Value c2_117581 = c[0]; 
return f6520(c2_117581);
}
// function 182224
Value w21765(const Call& c) { (void)c;   const Value t0_117716 = c.fn->held_()[0];  Value q2_117717 = c[0]; 
return listed({Value((num(add(t0_117716, q2_117717)) - 0.02)), TX(1077), Value(0.0), Value(0.2)});
}
// at 182420
Value w21820(const Call& c) { (void)c;   const Value w_117884 = c.fn->held_()[0]; const double b_117881 = num(c.fn->held_()[1]); const double UP3_117882 = num(c.fn->held_()[2]); const Value t3_117885 = c.fn->held_()[3]; const double DOWN4_117886 = num(c.fn->held_()[4]);  Value t_117889 = c[0]; 
return made(SHAPE(2998), {({ const Value t287747 = w_117884; ({ const Value t287748[] = {t_117889}; invoke(t287747, NM(81), SITE(193989), t287748, uint32_t(1)); }); }), made(SHAPE(8), {Value(f21819(t_117889, b_117881, UP3_117882, t3_117885, DOWN4_117886))}), Value(f21819(t_117889, b_117881, UP3_117882, t3_117885, DOWN4_117886))});
}
// S44 183483
Value w21973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118257 = c[0]; Value t289132 = c[1]; if (t289132.undef()) t289132 = Value(0.0); Value dB_118258 = t289132; Value t289133 = c[2]; if (t289133.undef()) t289133 = Value(function(w21974, "due2", 0, {}, 2)); Value due2_118259 = t289133; 
return ({ Value t289135; t289135 = ({ const Value t289136 = get(self, NM(2414), SITE(195328)); const Value t289137 = get(t289136, NM(2344), SITE(195329)); if (t289137.none()) goto L289134; ({ const Value t289138[] = {k_118257, dB_118258, ({ const Value t289139 = self; ({ const Value t289140[] = {get(self, NM(4405), SITE(195330))}; invoke(t289139, NM(2221), SITE(195331), t289140, uint32_t(1)); }); }), due2_118259, null, Value(object())}; call(t289137, t289136, t289138, uint32_t(6)); }); }); L289134: t289135; });
}
// label 183954
Value w22071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool run9_118562 = !!truthy(get(get(self, NM(636), SITE(196271)), NM(617), SITE(196272)));
(void)({ const Value t290095 = get(get(self, NM(476), SITE(196273)), NM(18), SITE(196274)); ({ const Value t290096[] = {TX(17327), Value(run9_118562)}; invoke(t290095, NM(19), SITE(196275), t290096, uint32_t(2)); }); });
(void)({ const Value t290097 = get(self, NM(4418), SITE(196276)); ({ const Value t290098[] = {TX(64), (run9_118562 ? TX(17328) : glue({({ const Value t290100 = ({ Value t290099 = G.ROOM15_6320; element(t290099, get(get(self, NM(636), SITE(196277)), NM(673), SITE(196278))); }); truthy(t290100) ? t290100 : TX(17329); }), TX(17330)}))}; invoke(t290097, NM(106), SITE(196279), t290098, uint32_t(2)); }); });
return undefined;
}
// has10 184021
Value f22077(Value f3_118577, Value car3_118574) { 
return ({ const Value t290151 = get(car3_118574, NM(2131), SITE(196343)); ({ const Value t290152[] = {Value(function(w22078, "", 1, {f3_118577}, 2))}; invoke(t290151, NM(73), SITE(196344), t290152, uint32_t(1)); }); });
}
// tread 184082
Value w22082(const Call& c) { (void)c;     Value p_118589 = c[0]; Value q2_118590 = c[1]; Value m3_118591 = c[2]; 
Value r4_118592 = get(q2_118590, NM(61), SITE(196382)); double h4_118593 = (1.0 - num(get(m3_118591, NM(900), SITE(196383))));
{ double a2_118594 = 0.2;
for (; (a2_118594 < (M_PI - 0.1)); (void)(a2_118594 = (a2_118594 + 0.11))) {
if ((h4_118593 > 0.08)) {
{
double c2_118595 = std::cos(a2_118594); double s2_118596 = (-std::sin(a2_118594));
(void)({ const Value t290185 = p_118589; ({ const Value t290186[] = {listed({listed({({ Value t290187 = get(q2_118590, NM(7), SITE(196384)); add(t290187, Value((c2_118595 * (num(r4_118592) - 0.006)))); }), add(r4_118592, Value((s2_118596 * (num(r4_118592) - 0.006))))}), listed({({ Value t290188 = get(q2_118590, NM(7), SITE(196385)); add(t290188, Value((c2_118595 * ((num(r4_118592) - 0.012) - (0.024 * h4_118593))))); }), add(r4_118592, Value((s2_118596 * ((num(r4_118592) - 0.012) - (0.024 * h4_118593)))))})}), TX(5591), Value(0.008)}; invoke(t290185, NM(117), SITE(196386), t290186, uint32_t(3)); }); });
}
}
} }
if ((h4_118593 < 0.5)) {
(void)({ const Value t290189 = p_118589; ({ const Value t290190[] = {get(q2_118590, NM(7), SITE(196387)), r4_118592, Value((num(r4_118592) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17339), Value(0.009)}; invoke(t290189, NM(275), SITE(196388), t290190, uint32_t(7)); }); });
}
return undefined;
}
// function 184152
Value w22103(const Call& c) { (void)c;     Value p3_118651 = c[0]; 
(void)({ const Value t290280 = p3_118651; ({ const Value t290281[] = {Value(0.0), Value(0.1), Value(0.13), TX(1913)}; invoke(t290280, NM(171), SITE(196448), t290281, uint32_t(4)); }); });
(void)({ const Value t290282 = p3_118651; ({ const Value t290283[] = {Value(0.0), Value(0.1), Value(0.06), TX(1900)}; invoke(t290282, NM(171), SITE(196449), t290283, uint32_t(4)); }); });
return undefined;
}
// spot6 184344
Value w22136(const Call& c) { (void)c;     Value P15_118724 = c[0]; Value m3_118725 = c[1]; 
return Value(({ Value t290381 = add(get(P15_118724, NM(61), SITE(196527)), Value(0.3)); Jmin(num(t290381), (num(get(P15_118724, NM(595), SITE(196528))) - num(m3_118725))); }));
}
// play 184517
Value w22155(const Call& c) { (void)c;   const Value d_118780 = c.fn->held_()[0];  Value c2_118781 = c[0]; 
return f6707(c2_118781, d_118780);
}
// line7 184733
Value w22189(const Call& c) { (void)c;     Value s2_118840 = c[0]; Value l_118841 = c[1]; 
return ({ const Value t290792 = listed({get(s2_118840, NM(492), SITE(196860)), get(l_118841, NM(8), SITE(196861)), get(l_118841, NM(4), SITE(196862)), ({ const Value t290790 = get(l_118841, NM(174), SITE(196863)); ({ const Value t290791[] = {Value(0.0), Value(24.0)}; invoke(t290790, NM(74), SITE(196864), t290791, uint32_t(2)); }); })}); ({ const Value t290793[] = {TX(254)}; invoke(t290792, NM(17), SITE(196865), t290793, uint32_t(1)); }); });
}
// out10 185115
Value f22238(Value b_119100, double n3_119101, double big4_119102, Value col_119103, double al_119104, Value life_119105, Value t_119083, Value ex_119087, Value p_119080) { Globals& G = *now_; 
double a2_119106 = (num(t_119083) - num(b_119100));
if (((a2_119106 <= 0.0) || less(Value(a2_119106), life_119105, 1))) {
return undefined;
}
double q2_119107 = (a2_119106 / num(life_119105)); double s2_119108 = (1.0 - std::exp(((-a2_119106) * 1.9))); double X_119109 = (({ double t291316 = (num(get(ex_119087, NM(7), SITE(197093))) - 0.05); (t291316 - (((big4_119102 * 1.15) * s2_119108) * (0.7 + (0.5 * num(({ const Value t291315[] = {Value(9.0), Value(n3_119101)}; call(G.hash_268, undefined, t291315, uint32_t(2)); })))))); }) - (0.1 * a2_119106)); Value Y_119110 = add(({ Value t291318 = get(ex_119087, NM(8), SITE(197094)); add(t291318, Value(((0.16 + (0.3 * num(({ const Value t291317[] = {Value(8.0), Value(n3_119101)}; call(G.hash_268, undefined, t291317, uint32_t(2)); })))) * a2_119106))); }), Value((0.05 * std::sin(((a2_119106 * 2.0) + n3_119101))))); double g_119111 = f22237(X_119109, Y_119110);
(void)({ const Value t291319[] = {p_119080, Value(X_119109), Value(Jmax(num(Y_119110), 0.05)), Value(((0.05 + ((big4_119102 * 0.5) * std::sqrt(q2_119107))) * (0.7 + (0.5 * num(({ const Value t291320[] = {Value(7.0), Value(n3_119101)}; call(G.hash_268, undefined, t291320, uint32_t(2)); })))))), ({ const Value t291321 = col_119103; ({ const Value t291322[] = {Value(function(w22239, "", 1, {Value(g_119111)}, 2))}; invoke(t291321, NM(16), SITE(197095), t291322, uint32_t(1)); }); }), Value(((al_119104 * Jmin(1.0, (a2_119106 * 9.0))) * Jpow((1.0 - q2_119107), 1.1))), Value(n3_119101)}; call(G.smoke4_6401, undefined, t291319, uint32_t(7)); });
return undefined;
}
// shop2 185330
Value f22275(double a2_119240, double w_119241, double h4_119242, Value c2_119243, Value name_119244, Value d_119245, Value p_119236) { 
(void)({ const Value t291750 = p_119236; ({ const Value t291751[] = {Value(a2_119240), Value(0.12), Value(w_119241), Value(h4_119242), c2_119243}; invoke(t291750, NM(61), SITE(197351), t291751, uint32_t(5)); }); });
{ double y_119246 = 3.2;
for (; (y_119246 < (h4_119242 - 0.6)); (void)(y_119246 = (y_119246 + 1.5))) {
{ double q2_119247 = 0.5;
for (; (q2_119247 < (w_119241 - 0.8)); (void)(q2_119247 = (q2_119247 + 1.3))) {
{
(void)({ const Value t291754 = p_119236; ({ const Value t291755[] = {Value(((a2_119240 + q2_119247) - 0.06)), Value((y_119246 - 0.1)), Value(0.92), Value(0.08), TX(17568), Value(0.0)}; invoke(t291754, NM(61), SITE(197352), t291755, uint32_t(6)); }); });
(void)({ const Value t291756 = p_119236; ({ const Value t291757[] = {Value((a2_119240 + q2_119247)), Value(y_119246), Value(0.8), Value(1.05), TX(17424), TX(17577), Value(0.0), Value(0.03)}; invoke(t291756, NM(61), SITE(197353), t291757, uint32_t(8)); }); });
(void)({ const Value t291758 = p_119236; ({ const Value t291759[] = {listed({listed({Value(((a2_119240 + q2_119247) + 0.4)), Value(y_119246)}), listed({Value(((a2_119240 + q2_119247) + 0.4)), Value((y_119246 + 1.05))})}), TX(17560), Value(0.035)}; invoke(t291758, NM(117), SITE(197354), t291759, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t291760 = p_119236; ({ const Value t291761[] = {Value((a2_119240 + 0.25)), Value(2.35), Value((w_119241 - 0.5)), Value(0.42), d_119245}; invoke(t291760, NM(61), SITE(197355), t291761, uint32_t(5)); }); });
(void)({ const Value t291762 = p_119236; ({ const Value t291763[] = {name_119244, Value((a2_119240 + (w_119241 / 2.0))), Value(2.45), Value(0.27), TX(4306)}; invoke(t291762, NM(174), SITE(197356), t291763, uint32_t(5)); }); });
(void)({ const Value t291764 = p_119236; ({ const Value t291765[] = {Value((a2_119240 + 0.35)), Value(0.5), Value((w_119241 - 1.6)), Value(1.75), TX(17578)}; invoke(t291764, NM(61), SITE(197357), t291765, uint32_t(5)); }); });
{ double y_119248 = 0.62;
for (; (y_119248 < 2.2); (void)(y_119248 = (y_119248 + 0.13))) {
(void)({ const Value t291767 = p_119236; ({ const Value t291768[] = {listed({listed({Value((a2_119240 + 0.35)), Value(y_119248)}), listed({Value(((a2_119240 + w_119241) - 1.25)), Value(y_119248)})}), TX(17579), Value(0.016)}; invoke(t291767, NM(117), SITE(197358), t291768, uint32_t(3)); }); });
} }
(void)({ const Value t291769 = p_119236; ({ const Value t291770[] = {Value(((a2_119240 + w_119241) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17580)}; invoke(t291769, NM(61), SITE(197359), t291770, uint32_t(5)); }); });
return undefined;
}
// glass 186078
Value w22347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_119570 = c[0]; 
const Value t292752 = self; needObject(t292752); Value x_119571 = get(t292752, NM(7), SITE(198330)); Value T6_119572 = get(t292752, NM(790), SITE(198331)); double s2_119573 = ({ Value t292753 = get(get(self, NM(1456), SITE(198332)), NM(103), SITE(198333)); (num(t292753) * (truthy(get(self, NM(34), SITE(198334))) ? 1.5 : 1.0)); }); Value R6_119574 = ({ const Value t292755 = self; Value t292754 = get(t292755, NM(1982), SITE(198335)); if (!truthy(t292754)) { t292754 = ({ const Value t292756 = global(NM(122), SITE(198337)); ({ const Value t292757[] = {made(SHAPE(6), {Value(150.0)}), Value(function(w22348, "", 2, {}, 2))}; invoke(t292756, NM(123), SITE(198338), t292757, uint32_t(2)); }); }); set(t292755, NM(1982), t292754, SITE(198336)); } t292754; }); double n3_119575 = Jmin(150.0, Jround((({ Value t292758 = get(get(get(self, NM(207), SITE(198339)), NM(2938), SITE(198340)), NM(4), SITE(198341)); (num(t292758) * num(get(get(get(self, NM(207), SITE(198342)), NM(2938), SITE(198343)), NM(140), SITE(198344)))); }) / 850.0))); double rest5_119576 = (1.0 - num(get(get(self, NM(1456), SITE(198345)), NM(125), SITE(198346))));
if ((rest5_119576 > 0.02)) {
{
Value X_119579 = ({ Value t292759 = get(V5_119570, NM(7), SITE(198347)); add(t292759, Value((num(get(V5_119570, NM(4), SITE(198348))) * 0.62))); }); Value Y_119580 = ({ Value t292760 = get(V5_119570, NM(8), SITE(198349)); add(t292760, Value((num(get(V5_119570, NM(140), SITE(198350))) * 0.2))); });
(void)({ double t292761 = (num(get(V5_119570, NM(4), SITE(198351))) * 0.2); double t292762 = (num(get(V5_119570, NM(4), SITE(198352))) * 0.15); f2028(x_119571, X_119579, Y_119580, Value(t292761), Value(t292762), G.WARM28_6450, Value((0.17 * rest5_119576))); });
(void)({ Value t292763 = add(Y_119580, Value(5.0)); f2028(x_119571, X_119579, t292763, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_119576))); });
}
}
(void)({ const Value t292764 = TX(17627); set(x_119571, NM(27), t292764, SITE(198353)); t292764; });
(void)({ const Value t292765 = x_119571; invoke(t292765, NM(119), SITE(198354), nullptr, uint32_t(0)); });
{ double i_119581 = 0.0;
for (; (i_119581 < n3_119575); (i_119581 = (i_119581 + 1.0))) {
{
const Value t292767 = listOf(element(R6_119574, i_119581)); Value a2_119582 = element(t292767, 0.0); Value b_119583 = element(t292767, 1.0); Value r4_119584 = element(t292767, 2.0); Value X_119585 = ({ Value t292768 = get(V5_119570, NM(7), SITE(198355)); add(t292768, Value((num(a2_119582) * num(get(V5_119570, NM(4), SITE(198356)))))); }); Value Y_119586 = ({ Value t292769 = get(V5_119570, NM(8), SITE(198357)); add(t292769, Value((num(b_119583) * num(get(V5_119570, NM(140), SITE(198358)))))); });
(void)({ const Value t292770 = x_119571; ({ const Value t292771[] = {add(X_119585, Value((num(r4_119584) * s2_119573))), Y_119586}; invoke(t292770, NM(326), SITE(198359), t292771, uint32_t(2)); }); });
(void)({ const Value t292772 = x_119571; ({ const Value t292773[] = {X_119585, Y_119586, Value((num(r4_119584) * s2_119573)), Value(((num(r4_119584) * s2_119573) * 1.2)), Value(0.0), Value(0.0), G.TAU84_6442}; invoke(t292772, NM(324), SITE(198360), t292773, uint32_t(7)); }); });
}
} }
(void)({ const Value t292774 = x_119571; invoke(t292774, NM(204), SITE(198361), nullptr, uint32_t(0)); });
(void)({ const Value t292775 = TX(17628); set(x_119571, NM(27), t292775, SITE(198362)); t292775; });
(void)({ const Value t292776 = x_119571; invoke(t292776, NM(119), SITE(198363), nullptr, uint32_t(0)); });
{ double i_119587 = 0.0;
for (; (i_119587 < n3_119575); (i_119587 = (i_119587 + 1.0))) {
{
const Value t292778 = listOf(element(R6_119574, i_119587)); Value a2_119588 = element(t292778, 0.0); Value b_119589 = element(t292778, 1.0); Value r4_119590 = element(t292778, 2.0); Value X_119591 = ({ Value t292779 = get(V5_119570, NM(7), SITE(198364)); add(t292779, Value((num(a2_119588) * num(get(V5_119570, NM(4), SITE(198365)))))); }); Value Y_119592 = ({ Value t292781 = ({ Value t292780 = get(V5_119570, NM(8), SITE(198366)); add(t292780, Value((num(b_119589) * num(get(V5_119570, NM(140), SITE(198367)))))); }); add(t292781, Value(((num(r4_119590) * s2_119573) * 0.5))); });
(void)({ const Value t292782 = x_119571; ({ const Value t292783[] = {add(X_119591, Value(((num(r4_119590) * s2_119573) * 0.62))), Y_119592}; invoke(t292782, NM(326), SITE(198368), t292783, uint32_t(2)); }); });
(void)({ const Value t292784 = x_119571; ({ const Value t292785[] = {X_119591, Y_119592, Value(((num(r4_119590) * s2_119573) * 0.62)), Value(((num(r4_119590) * s2_119573) * 0.45)), Value(0.0), Value(0.0), G.TAU84_6442}; invoke(t292784, NM(324), SITE(198369), t292785, uint32_t(7)); }); });
}
} }
(void)({ const Value t292786 = x_119571; invoke(t292786, NM(204), SITE(198370), nullptr, uint32_t(0)); });
{ Box* j_119593 = box(Value(0.0));
for (bool t292787 = false;; t292787 = true) { if (t292787) { j_119593 = box(j_119593->v); (j_119593->v = Value((num(j_119593->v) + 1.0)));
 } if (!({ Value t292788 = j_119593->v; less(t292788, Value((truthy(get(self, NM(433), SITE(198371))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t292789 = listOf(f418(T6_119572, Value(0.075), j_119593->v, Value(5.0))); Value u_119594 = element(t292789, 0.0); Value r4_119595 = element(t292789, 1.0); double y_119596 = ((num(u_119594) * 1.15) - 0.06); double go4_119597 = ({ double t292791 = (y_119596 + (0.022 * std::sin(num(({ double t292790 = (num(u_119594) * 41.0); add(Value(t292790), j_119593->v); }))))); (t292791 + (0.012 * std::sin((num(u_119594) * 97.0)))); }); double q2_119599 = ((1.7 + (1.1 * num(({ const Value t292792[] = {Value(2.0)}; call(r4_119595, undefined, t292792, uint32_t(1)); })))) * s2_119573);
{ double e_119601 = 0.0;
for (; (e_119601 < 7.0); (e_119601 = (e_119601 + 1.0))) {
{
double v0_119602 = (go4_119597 - (e_119601 * 0.032)); double v1_119603 = (v0_119602 - 0.032);
(void)({ const Value t292794 = glue({TX(17625), Value((0.24 * (1.0 - (e_119601 / 7.0)))), TX(22)}); set(x_119571, NM(289), t292794, SITE(198372)); t292794; });
(void)({ const double t292795 = ((q2_119599 * 0.7) * (1.0 - (e_119601 * 0.08))); set(x_119571, NM(290), Value(t292795), SITE(198373)); t292795; });
(void)({ const Value t292796 = x_119571; invoke(t292796, NM(119), SITE(198374), nullptr, uint32_t(0)); });
(void)({ const Value t292797 = x_119571; ({ const Value t292798[] = {f22349(v0_119602, V5_119570, r4_119595, j_119593, s2_119573), ({ Value t292799 = get(V5_119570, NM(8), SITE(198375)); add(t292799, Value((v0_119602 * num(get(V5_119570, NM(140), SITE(198376)))))); })}; invoke(t292797, NM(326), SITE(198377), t292798, uint32_t(2)); }); });
(void)({ const Value t292800 = x_119571; ({ const Value t292801[] = {f22349(v1_119603, V5_119570, r4_119595, j_119593, s2_119573), ({ Value t292802 = get(V5_119570, NM(8), SITE(198378)); add(t292802, Value((v1_119603 * num(get(V5_119570, NM(140), SITE(198379)))))); })}; invoke(t292800, NM(276), SITE(198380), t292801, uint32_t(2)); }); });
(void)({ const Value t292803 = x_119571; invoke(t292803, NM(291), SITE(198381), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t292804 = TX(17629); set(x_119571, NM(27), t292804, SITE(198382)); t292804; });
(void)({ const Value t292805 = x_119571; invoke(t292805, NM(119), SITE(198383), nullptr, uint32_t(0)); });
(void)({ const Value t292806 = x_119571; ({ const Value t292807[] = {f22349(go4_119597, V5_119570, r4_119595, j_119593, s2_119573), ({ Value t292808 = get(V5_119570, NM(8), SITE(198384)); add(t292808, Value((go4_119597 * num(get(V5_119570, NM(140), SITE(198385)))))); }), Value(q2_119599), Value((q2_119599 * 1.5)), Value(0.0), Value(0.0), G.TAU84_6442}; invoke(t292806, NM(324), SITE(198386), t292807, uint32_t(7)); }); });
(void)({ const Value t292809 = x_119571; invoke(t292809, NM(204), SITE(198387), nullptr, uint32_t(0)); });
(void)({ const Value t292810 = TX(17630); set(x_119571, NM(27), t292810, SITE(198388)); t292810; });
(void)({ const Value t292811 = x_119571; invoke(t292811, NM(119), SITE(198389), nullptr, uint32_t(0)); });
(void)({ const Value t292812 = x_119571; ({ const Value t292813[] = {f22349(go4_119597, V5_119570, r4_119595, j_119593, s2_119573), add(({ Value t292814 = get(V5_119570, NM(8), SITE(198390)); add(t292814, Value((go4_119597 * num(get(V5_119570, NM(140), SITE(198391)))))); }), Value((q2_119599 * 0.7))), Value((q2_119599 * 0.6)), Value((q2_119599 * 0.5)), Value(0.0), Value(0.0), G.TAU84_6442}; invoke(t292812, NM(324), SITE(198392), t292813, uint32_t(7)); }); });
(void)({ const Value t292815 = x_119571; invoke(t292815, NM(204), SITE(198393), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 186155
Value w22358(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_119643 = num(c.fn->held_()[0]); const Value on14_119642 = c.fn->held_()[1]; const Value T6_119638 = c.fn->held_()[2];  Value p2_119645 = c[0]; 
(void)({ const Value t292880 = p2_119645; ({ const Value t292881[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17643), Value(1.0), Value(0.0), Value(0.006)}; invoke(t292880, NM(61), SITE(198450), t292881, uint32_t(8)); }); });
(void)({ const Value t292882 = p2_119645; ({ const Value t292883[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t292884 = p2_119645; ({ const Value t292885[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17644)}), listed({Value(1.0), TX(17645)})}; invoke(t292884, NM(127), SITE(198451), t292885, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t292882, NM(61), SITE(198452), t292883, uint32_t(8)); }); });
(void)({ const Value t292886 = p2_119645; ({ const Value t292887[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17646), Value(1.0), Value(0.0), Value(0.006)}; invoke(t292886, NM(61), SITE(198453), t292887, uint32_t(8)); }); });
(void)({ const Value t292888 = p2_119645; ({ const Value t292889[] = {TX(17647), Value(0.5), Value((-0.19)), Value(0.15), TX(17648)}; invoke(t292888, NM(174), SITE(198454), t292889, uint32_t(5)); }); });
(void)({ const Value t292890 = p2_119645; ({ const Value t292891[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17240), Value(0.0)}; invoke(t292890, NM(61), SITE(198455), t292891, uint32_t(6)); }); });
(void)({ const Value t292892 = p2_119645; ({ const Value t292893[] = {Value(0.5), Value(0.012), Value(0.016), TX(12095), G.INK18_6443, Value(0.006)}; invoke(t292892, NM(171), SITE(198456), t292893, uint32_t(6)); }); });
double W9_119646 = (0.92 / 4.0); double H7_119647 = (1.06 / 5.0);
{ double i_119655 = 0.0;
for (; ({ double t292895 = i_119655; (t292895 < G.weeksOf_6465); }); (i_119655 = (i_119655 + 1.0))) {
{
double a2_119656 = (0.04 + (Jmod(i_119655, 4.0) * W9_119646)); double b_119657 = ((-0.32) - (double(i32((i_119655 / 4.0)) | i32(0.0)) * H7_119647));
(void)({ const Value t292896 = p2_119645; ({ const Value t292897[] = {Value(a2_119656), Value((b_119657 - H7_119647)), Value(W9_119646), Value(H7_119647), Value(0.0), TX(17649), Value(0.0), Value(0.007)}; invoke(t292896, NM(61), SITE(198457), t292897, uint32_t(8)); }); });
if ((z_119643 > 70.0)) {
(void)({ const Value t292898 = p2_119645; ({ const Value t292899[] = {Value(toStr(Value((i_119655 + 1.0)))), Value((a2_119656 + (W9_119646 / 2.0))), Value(((b_119657 - (H7_119647 * 0.5)) - 0.036)), Value(0.1), TX(17650)}; invoke(t292898, NM(174), SITE(198458), t292899, uint32_t(5)); }); });
}
}
} }
{ Box* i_119658 = box(Value(0.0));
for (bool t292900 = false;; t292900 = true) { if (t292900) { i_119658 = box(i_119658->v); (i_119658->v = Value((num(i_119658->v) + 1.0)));
 } if (!({ Value t292901 = i_119658->v; less(t292901, Value(G.weeksOf_6465), 0); })) break;
{
Value u_119659 = ({ const Value t292902[] = {on14_119642, Value(({ double t292904 = G.RING2_6456; (t292904 + ({ Value t292903 = i_119658->v; (num(t292903) * G.STEP17_6457); })); })), Value(({ double t292907 = ({ double t292906 = G.RING2_6456; (t292906 + ({ Value t292905 = i_119658->v; (num(t292905) * G.STEP17_6457); })); }); (t292907 + (G.STEP17_6457 * 0.92)); }))}; call(G.st4_6447, undefined, t292902, uint32_t(3)); });
if (less(u_119659, Value(0.0), 2)) {
break;
}
double a2_119660 = (0.04 + ((Jmod(num(i_119658->v), 4.0) + 0.5) * W9_119646)); double b_119661 = ((-0.32) - ((double(i32((num(i_119658->v) / 4.0)) | i32(0.0)) + 0.5) * H7_119647)); Value q2_119662 = ({ const Value t292908[] = {Value(function(w22359, "", 1, {Value(reinterpret_cast<uint64_t>(i_119658), 0), Value(a2_119660), Value(b_119661)}, 2))}; call(G.curve6_6461, undefined, t292908, uint32_t(1)); });
Value tip3_119663 = ({ const Value t292909[] = {p2_119645, q2_119662, u_119659, TX(17651), Value(0.017)}; call(G.inked_6460, undefined, t292909, uint32_t(5)); });
if (less(u_119659, Value(1.0), 0)) {
(void)({ const Value t292910 = tip3_119663; set(self, NM(278), t292910, SITE(198459)); t292910; });
}
}
} }
double busy3_119648 = ({ Value t292917 = ({ const Value t292911[] = {on14_119642, Value((G.RING2_6456 - 0.5)), Value((G.RING2_6456 - 0.05))}; call(G.st4_6447, undefined, t292911, uint32_t(3)); }); (num(t292917) * (1.0 - num(({ const Value t292912[] = {on14_119642, Value((({ double t292914 = G.RING2_6456; (t292914 + ({ double t292913 = G.weeksOf_6465; (t292913 * G.STEP17_6457); })); }) + 0.1)), Value((({ double t292916 = G.RING2_6456; (t292916 + ({ double t292915 = G.weeksOf_6465; (t292915 * G.STEP17_6457); })); }) + 0.7))}; call(G.st4_6447, undefined, t292912, uint32_t(3)); })))); }); Value hang3_119649 = listed({Value((1.035 + (0.006 * std::sin((num(T6_119638) * 0.8))))), Value((-0.78))}); Value tip2_119650 = (truthy(({ const Value t292919 = ({ const bool t292918 = (busy3_119648 > 0.0); !t292918 ? Value(t292918) : get(self, NM(278), SITE(198461)); }); !truthy(t292919) ? t292919 : Value(less(on14_119642, Value(G.RING2_6456), 1)); })) ? get(self, NM(278), SITE(198460)) : listed({Value(0.15), Value((-0.42))})); Value A3_119651 = listed({({ const Value t292920[] = {element(hang3_119649, 0.0), element(tip2_119650, 0.0), Value(busy3_119648)}; call(G.mix34_6445, undefined, t292920, uint32_t(3)); }), ({ const Value t292921[] = {element(hang3_119649, 1.0), element(tip2_119650, 1.0), Value(busy3_119648)}; call(G.mix34_6445, undefined, t292921, uint32_t(3)); })}); double l_119652 = 0.3; Value rot_119653 = ({ const Value t292922[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_119638) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_119648)}; call(G.mix34_6445, undefined, t292922, uint32_t(3)); }); Value B14_119654 = listed({Value((num(element(A3_119651, 0.0)) - (std::cos(num(rot_119653)) * l_119652))), Value((num(element(A3_119651, 1.0)) - (std::sin(num(rot_119653)) * l_119652)))});
(void)({ const Value t292923 = TX(17652); set(get(p2_119645, NM(7), SITE(198462)), NM(289), t292923, SITE(198463)); t292923; });
(void)({ const double t292924 = 0.008; set(get(p2_119645, NM(7), SITE(198464)), NM(290), Value(t292924), SITE(198465)); t292924; });
(void)({ const Value t292925 = get(p2_119645, NM(7), SITE(198466)); invoke(t292925, NM(119), SITE(198467), nullptr, uint32_t(0)); });
(void)({ const Value t292926 = get(p2_119645, NM(7), SITE(198468)); ({ const Value t292927[] = {Value(0.99), Value(0.0)}; invoke(t292926, NM(326), SITE(198469), t292927, uint32_t(2)); }); });
(void)({ const Value t292928 = get(p2_119645, NM(7), SITE(198470)); ({ Arr* t292929 = array(3); t292929->push(Value(((num(add(Value(0.99), element(B14_119654, 0.0))) / 2.0) + (0.1 * busy3_119648)))); t292929->push(Value(((num(element(B14_119654, 1.0)) / 2.0) - (0.22 * busy3_119648)))); spread(t292929, B14_119654); const Value t292929r = invoke(t292928, NM(327), SITE(198471), t292929->a, uint32_t(t292929->n)); keep(t292929); t292929r; }); });
(void)({ const Value t292930 = get(p2_119645, NM(7), SITE(198472)); invoke(t292930, NM(291), SITE(198473), nullptr, uint32_t(0)); });
(void)({ const Value t292931 = p2_119645; ({ Arr* t292932 = array(3); spread(t292932, B14_119654); t292932->push(Value(function(w22360, "", 1, {Value(l_119652)}, 2))); t292932->push(rot_119653); const Value t292932r = invoke(t292931, NM(664), SITE(198474), t292932->a, uint32_t(t292932->n)); keep(t292932); t292932r; }); });
return undefined;
}
// function 186344
Value w22394(const Call& c) { (void)c;   const double w_119748 = num(c.fn->held_()[0]);  Value p_119787 = c[0]; 
(void)({ const Value t293225 = p_119787; ({ const Value t293226[] = {Value((((-w_119748) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17694), Value(0.0062)}; invoke(t293225, NM(549), SITE(198644), t293226, uint32_t(7)); }); });
(void)({ const Value t293227 = p_119787; ({ const Value t293228[] = {Value((((-w_119748) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17695), Value(0.004)}; invoke(t293227, NM(549), SITE(198645), t293228, uint32_t(7)); }); });
return undefined;
}
// function 186827
Value w22468(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120035 = num(c.fn->held_()[0]); const double H7_120036 = num(c.fn->held_()[1]); const double r4_120037 = num(c.fn->held_()[2]); const Value q2_120027 = c.fn->held_()[3]; const Value tip2_120034 = c.fn->held_()[4]; const Value arm3_120028 = c.fn->held_()[5];  Value p3_120041 = c[0]; 
(void)({ const Value t293842 = p3_120041; ({ const Value t293843[] = {Value(W9_120035), Value(0.0), Value(function(w22469, "", 1, {Value(W9_120035), Value(H7_120036), Value(r4_120037), q2_120027, tip2_120034, arm3_120028, self}, 2)), Value((((-num(tip2_120034)) * M_PI) / 2.0))}; invoke(t293842, NM(664), SITE(199100), t293843, uint32_t(4)); }); });
return undefined;
}
// function 187128
Value w22503(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_120177 = c.fn->held_()[0];  Value p2_120205 = c[0]; 
for (Walk t294293(fire4_120177); t294293.next();) { const Value t294294 = listOf(t294293.now()); Value u_120206 = element(t294294, 0.0); Value q2_120207 = element(t294294, 1.0);
(void)({ const Value t294295 = self; ({ const Value t294296[] = {p2_120205, u_120206, q2_120207}; invoke(t294295, NM(2244), SITE(199390), t294296, uint32_t(3)); }); });
}
return undefined;
}
// function 187197
Value w22511(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_120249 = c.fn->held_()[0]; const Value live3_120252 = c.fn->held_()[1]; const Value t_120250 = c.fn->held_()[2]; const Value arm3_120253 = c.fn->held_()[3];  Value p2_120254 = c[0]; 
for (Walk t294355(get(P15_120249, NM(732), SITE(199438))); t294355.next();) { const Value t294356 = listOf(t294355.now()); Value at19_120255 = element(t294356, 0.0); Value n3_120256 = element(t294356, 1.0);
(void)({ const Value t294357 = self; ({ const Value t294358[] = {p2_120254, n3_120256, (truthy(live3_120252) ? ({ const Value t294359[] = {Value(((num(t_120250) - num(at19_120255)) / 0.39))}; call(G.clamp60_6495, undefined, t294359, uint32_t(1)); }) : Value(1.0))}; invoke(t294357, NM(732), SITE(199439), t294358, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_120249, NM(2501), SITE(199440)), null) && less(t_120250, get(P15_120249, NM(2501), SITE(199441)), 3))) {
{
double u_120257 = (num(t_120250) - num(get(P15_120249, NM(2501), SITE(199442))));
(void)({ const Value t294360 = self; ({ const Value t294361[] = {p2_120254, element(G.NAIL_6503, 0.0), add(element(G.NAIL_6503, 1.0), Value(0.004)), Value((truthy(live3_120252) ? ((0.3 * std::exp(((-2.2) * u_120257))) * std::sin((u_120257 * 7.5))) : 0.0))}; invoke(t294360, NM(1054), SITE(199443), t294361, uint32_t(4)); }); });
(void)({ const Value t294362 = p2_120254; ({ const Value t294363[] = {element(G.NAIL_6503, 0.0), add(element(G.NAIL_6503, 1.0), Value(0.002)), Value(0.0045), TX(12095), G.INK20_6494, Value(0.0012)}; invoke(t294362, NM(171), SITE(199444), t294363, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t294364 = get(get(self, NM(550), SITE(199445)), NM(3446), SITE(199446)); !truthy(t294364) ? t294364 : Value((!truthy(live3_120252) || less(t_120250, get(P15_120249, NM(76), SITE(199447)), 3))); }))) {
(void)({ const Value t294365 = self; ({ const Value t294366[] = {p2_120254, element(G.CUP_6505, 0.0), Value(0.0), (truthy(({ const Value t294369 = live3_120252; !truthy(t294369) ? t294369 : Value(!looseEqual(get(P15_120249, NM(1318), SITE(199450)), null)); })) ? ({ const Value t294367 = self; ({ const Value t294368[] = {Value((num(t_120250) - num(get(P15_120249, NM(1318), SITE(199448)))))}; invoke(t294367, NM(572), SITE(199449), t294368, uint32_t(1)); }); }) : Value(0.0))}; invoke(t294365, NM(906), SITE(199451), t294366, uint32_t(4)); }); });
}
if (truthy(live3_120252)) {
{ double n3_120258 = 0.0;
for (; (n3_120258 < 4.0); (n3_120258 = (n3_120258 + 1.0))) {
{
Value u_120259 = f417(t_120250, 0.22, n3_120258, Value(4.0), undefined);
(void)({ const Value t294371 = p2_120254; ({ const Value t294372[] = {Value((0.655 + (0.008 * std::sin(({ double t294373 = (num(u_120259) * 5.0); (t294373 + n3_120258); }))))), Value((0.1 + (0.07 * num(u_120259)))), Value((0.008 + (0.016 * num(u_120259)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t294375 = (0.16 * std::sin((num(u_120259) * M_PI))); (t294375 * (1.0 - num(({ const Value t294374[] = {t_120250, Value((num(get(P15_120249, NM(101), SITE(199452))) - 1.4)), Value((num(get(P15_120249, NM(101), SITE(199453))) - 0.1))}; call(G.st5_6473, undefined, t294374, uint32_t(3)); })))); }))}; invoke(t294371, NM(524), SITE(199454), t294372, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_120253)) {
{
if (equal(get(arm3_120253, NM(761), SITE(199455)), TX(1074))) {
(void)({ const Value t294376 = self; ({ const Value t294377[] = {p2_120254, Value((num(get(arm3_120253, NM(7), SITE(199456))) - 0.04)), Value(({ Value t294378 = get(arm3_120253, NM(8), SITE(199457)); (num(t294378) - num(element(G.CUP_6505, 1.0))); })), Value(0.0)}; invoke(t294376, NM(906), SITE(199458), t294377, uint32_t(4)); }); });
}
if (equal(get(arm3_120253, NM(761), SITE(199459)), TX(4934))) {
(void)({ const Value t294379 = self; ({ const Value t294380[] = {p2_120254, Value((num(get(arm3_120253, NM(7), SITE(199460))) - 0.004)), Value((num(get(arm3_120253, NM(8), SITE(199461))) - 0.012)), Value((0.12 * std::sin((num(t_120250) * 6.0))))}; invoke(t294379, NM(1054), SITE(199462), t294380, uint32_t(4)); }); });
}
if (equal(get(arm3_120253, NM(761), SITE(199463)), TX(4933))) {
(void)({ const Value t294381 = p2_120254; ({ const Value t294382[] = {get(arm3_120253, NM(7), SITE(199464)), get(arm3_120253, NM(8), SITE(199465)), Value(function(w22512, "", 1, {}, 2)), Value(0.95)}; invoke(t294381, NM(664), SITE(199466), t294382, uint32_t(4)); }); });
}
(void)({ const Value t294383 = self; ({ const Value t294384[] = {p2_120254, (equal(get(arm3_120253, NM(761), SITE(199469)), TX(4933)) ? ({ Obj* t294385 = object(3); copyInto(t294385, arm3_120253); t294385->put(NM(7), add(get(arm3_120253, NM(7), SITE(199467)), Value(0.022))); t294385->put(NM(8), add(get(arm3_120253, NM(8), SITE(199468)), Value(0.036))); Value{t294385}; }) : arm3_120253)}; invoke(t294383, NM(214), SITE(199470), t294384, uint32_t(2)); }); });
}
}
return undefined;
}
// auto 187282
Value w22522(const Call& c) { Globals& G = *now_; (void)c;     Value p_120290 = c[0]; Value q2_120291 = c[1]; Value a2_120292 = c[2]; Value t294436 = c[3]; if (t294436.undef()) t294436 = Value(1.0); Value dir_120293 = t294436; Value t294437 = c[4]; if (t294437.undef()) t294437 = Value(object()); Value o_120294 = t294437; Value t294438 = c[5]; if (t294438.undef()) t294438 = Value(0.0); Value y_120295 = t294438; 
if (!truthy(y_120295)) {
(void)({ const Value t294439 = p_120290; ({ const Value t294440[] = {a2_120292, Value((num(({ const Value t294441[] = {q2_120291}; call(G.long3_6528, undefined, t294441, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t294439, NM(239), SITE(199498), t294440, uint32_t(4)); }); });
}
(void)({ const Value t294442 = p_120290; ({ const Value t294443[] = {get(q2_120291, NM(495), SITE(199499)), Value((num(a2_120292) - (num(dir_120293) * num(({ const Value t294444[] = {q2_120291}; call(G.mid5_6529, undefined, t294444, uint32_t(1)); }))))), y_120295, Value(1.0), ({ Obj* t294445 = object(4); t294445->put(NM(370), dir_120293); t294445->put(NM(371), Value(2.0)); copyInto(t294445, (truthy(get(q2_120291, NM(193), SITE(199502))) ? made(SHAPE(1869), {get(q2_120291, NM(193), SITE(199500))}) : made(SHAPE(793), {get(q2_120291, NM(1223), SITE(199501))}))); copyInto(t294445, o_120294); Value{t294445}; })}; invoke(t294442, NM(1137), SITE(199503), t294443, uint32_t(5)); }); });
return undefined;
}
// back 187745
Value w22591(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120550 = c.fn->held_()[0];  Value p_120551 = c[0]; Value w_120552 = c[1]; Value h4_120553 = c[2]; 
return ({ const Value t295077[] = {p_120551, w_120552, h4_120553, made(SHAPE(3091), {listed({listed({Value((equal(get(q2_120550, NM(391), SITE(199747)), TX(2750)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_6542, undefined, t295077, uint32_t(4)); });
}
// him2 187781
Value f22598(bool back6_120576, Value p_120570, Value t_120571, double r4_120575, double l_120574) { Globals& G = *now_; 
if (back6_120576) {
(void)({ const Value t295125 = p_120570; ({ const Value t295126[] = {Value(0.0), Value(0.12), Value(function(w22599, "", 1, {t_120571, Value(r4_120575), Value(l_120574)}, 2))}; invoke(t295125, NM(664), SITE(199770), t295126, uint32_t(3)); }); });
} else {
(void)({ const Value t295127[] = {p_120570, t_120571, TX(4878), listed({listed({Value(0.0), Value(l_120574)}), listed({Value(2.6), Value(r4_120575)}), listed({Value(2.7), Value(r4_120575)})}), Value(object())}; call(G.walk4_6527, undefined, t295127, uint32_t(5)); });
}
return undefined;
}
// function 188339
Value w22690(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120817 = c.fn->held_()[0];  Value p2_120818 = c[0]; 
return ({ const Value t295835[] = {p2_120818, made(SHAPE(1033), {c2_120817})}; call(G.mug_2441, undefined, t295835, uint32_t(2)); });
}
// doomtruth 188474
Value w22712(const Call& c) { (void)c;     Value q2_120874 = c[0]; 
return made(SHAPE(3081), {Value(8.4), Value(8.0), listed({TX(3334), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14490), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4720), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4712), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4712), Value((-4.0)), Value(0.4)})}), Value(function(w22713, "live", 2, {q2_120874}, 2))});
}
// eleven 188527
Value f22723(Value p2_120901, double W9_120889, double H7_120890) { Globals& G = *now_; 
return ({ const Value t296087[] = {p2_120901, Value(W9_120889), Value(H7_120890), Value(11.0), Value(function(w22724, "", 1, {Value(H7_120890)}, 2))}; call(G.page3_6549, undefined, t296087, uint32_t(5)); });
}
Value w22723(const Call& c) { (void)c; const double W9_120889 = num(c.fn->held_()[0]); const double H7_120890 = num(c.fn->held_()[1]); return Value(f22723(c[0], W9_120889, H7_120890)); }
// rail2 188989
Value w22763(const Call& c) { Globals& G = *now_; (void)c;     Value p_121055 = c[0]; Value a2_121056 = c[1]; Value b_121057 = c[2]; Value t296373 = c[3]; if (t296373.undef()) t296373 = Value(0.2); Value y_121058 = t296373; Value t296374 = c[4]; if (t296374.undef()) t296374 = Value(object()); Value o_121059 = t296374; 
Value C7_121060 = (truthy(get(o_121059, NM(456), SITE(200341))) ? listed({listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5027)}), listed({Value(1.0), TX(5026)})}) : listed({listed({Value(0.0), TX(5022)}), listed({Value(0.45), TX(5023)}), listed({Value(1.0), TX(1829)})}));
{ Value x_121061 = add(a2_121056, Value(0.3));
for (; less(x_121061, b_121057, 0); (void)(x_121061 = add(x_121061, Value(1.5)))) {
(void)({ const Value t296376 = p_121055; ({ const Value t296377[] = {x_121061, y_121058, Value(0.09), Value(0.62), (truthy(get(o_121059, NM(456), SITE(200342))) ? TX(18103) : TX(1829))}; invoke(t296376, NM(61), SITE(200343), t296377, uint32_t(5)); }); });
} }
(void)({ const Value t296378 = p_121055; ({ const Value t296379[] = {a2_121056, add(y_121058, Value(0.34)), Value((num(b_121057) - num(a2_121056))), Value(0.3), ({ const Value t296380 = p_121055; ({ Arr* t296381 = array(5); t296381->push(Value(0.0)); t296381->push(add(y_121058, Value(0.34))); t296381->push(Value(0.0)); t296381->push(add(y_121058, Value(0.64))); spread(t296381, C7_121060); const Value t296381r = invoke(t296380, NM(127), SITE(200344), t296381->a, uint32_t(t296381->n)); keep(t296381); t296381r; }); })}; invoke(t296378, NM(61), SITE(200345), t296379, uint32_t(5)); }); });
(void)({ const Value t296382 = p_121055; ({ const Value t296383[] = {a2_121056, add(y_121058, Value(0.475)), Value((num(b_121057) - num(a2_121056))), Value(0.025), TX(18104), Value(0.0)}; invoke(t296382, NM(61), SITE(200346), t296383, uint32_t(6)); }); });
if (truthy(get(o_121059, NM(456), SITE(200347)))) {
{ double i_121062 = 0.0;
for (; ({ double t296385 = i_121062; (t296385 < ((num(b_121057) - num(a2_121056)) * 9.0)); }); (i_121062 = (i_121062 + 1.0))) {
(void)({ const Value t296386 = p_121055; ({ const Value t296387[] = {({ Value t296390 = add(a2_121056, Value(0.05)); add(t296390, Value(({ Value t296389 = ({ const Value t296388[] = {Value(i_121062), Value(3.0)}; call(G.hash_268, undefined, t296388, uint32_t(2)); }); (num(t296389) * ((num(b_121057) - num(a2_121056)) - 0.1)); }))); }), ({ Value t296392 = add(y_121058, Value(0.37)); add(t296392, Value((0.24 * num(({ const Value t296391[] = {Value(i_121062), Value(4.0)}; call(G.hash_268, undefined, t296391, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t296393[] = {Value(i_121062), Value(5.0)}; call(G.hash_268, undefined, t296393, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t296394[] = {Value(i_121062), Value(6.0)}; call(G.hash_268, undefined, t296394, uint32_t(2)); }))))), (truthy(Jmod(i_121062, 3.0)) ? TX(18105) : TX(18106)), Value(0.0)}; invoke(t296386, NM(549), SITE(200348), t296387, uint32_t(6)); }); });
} }
}
return undefined;
}
// SHED 189179
Value w22800(const Call& c) { (void)c;     Value wet7_121210 = c[0]; 
return made(SHAPE(3119), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_121210) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_121210) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_121210) ? listed({listed({Value(0.0), TX(12050), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1965), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4707), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(18162), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w22801, "back", 3, {wet7_121210}, 2)), Value(function(w22802, "live", 3, {wet7_121210}, 2)), Value(function(w22804, "over", 1, {}, 2))});
}
// function 190292
Value w22984(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_121676 = c.fn->held_()[0];  Value p2_121677 = c[0]; 
(void)({ const Value t298176 = p2_121677; ({ const Value t298177[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18140), G.INK22_6571, Value(0.002), Value(0.0016)}; invoke(t298176, NM(61), SITE(201158), t298177, uint32_t(8)); }); });
(void)({ const Value t298178[] = {p2_121677}; call(f3_121676, undefined, t298178, uint32_t(1)); });
return undefined;
}
// live 190465
Value w23024(const Call& c) { Globals& G = *now_; (void)c;     Value p_121805 = c[0]; Value t_121806 = c[1]; Value q3_121807 = c[2]; 
if (less(({ Value t298487; t298487 = ({ const Value t298488 = get(q3_121807, NM(550), SITE(201299)); if (t298488.none()) goto L298486; get(t298488, NM(126), SITE(201300)); }); L298486: t298487; }), Value(20.0), 1)) {
{
(void)({ const Value t298489 = p_121805; ({ const Value t298490[] = {Value(0.8), Value(((num(get(q3_121807, NM(542), SITE(201301))) * 0.02) + 0.025)), Value(function(w23025, "", 1, {t_121806}, 2))}; invoke(t298489, NM(664), SITE(201302), t298490, uint32_t(3)); }); });
return undefined;
}
}
Value u_121808 = ({ const Value t298491[] = {q3_121807, t_121806, Value(0.6), Value(2.4)}; call(G.since_6620, undefined, t298491, uint32_t(4)); });
(void)({ double t298494 = (0.98 - (0.16 * num(u_121808))); double t298495 = ((num(get(q3_121807, NM(542), SITE(201303))) * 0.5) - 0.1); double t298496 = ((-0.12) + (0.02 * num(({ const Value t298492[] = {Value((num(t_121806) * 1.4))}; call(G.sin12_6574, undefined, t298492, uint32_t(1)); })))); f6774(p_121805, TX(265), Value(t298494), Value(t298495), Value(t298496), 1.0, ({ Obj* t298493 = object(2); copyInto(t298493, get(G.CUFF_6624, NM(2216), SITE(201304))); t298493->put(NM(370), Value((-1.0))); Value{t298493}; })); });
return undefined;
}
// clock6 191505
Value w23213(const Call& c) { (void)c;     Value t_122356 = c[0]; Value t300022 = c[1]; if (t300022.undef()) t300022 = Value(1.0); Value d_122357 = t300022; 
return (looseEqual(t_122356, null) ? TX(2) : glue({Value(std::floor((num(t_122356) / 60.0))), TX(115), (truthy(d_122357) ? ({ const Value t300025 = ({ const Value t300023 = Value(Jmod(num(t_122356), 60.0)); ({ const Value t300024[] = {d_122357}; invoke(t300023, NM(437), SITE(202360), t300024, uint32_t(1)); }); }); ({ const Value t300026[] = {add(Value(3.0), d_122357), TX(10)}; invoke(t300025, NM(1194), SITE(202361), t300026, uint32_t(2)); }); }) : ({ const Value t300027 = Value(toStr(Value(std::floor(Jmod(num(t_122356), 60.0))))); ({ const Value t300028[] = {Value(2.0), TX(10)}; invoke(t300027, NM(1194), SITE(202362), t300028, uint32_t(2)); }); }))}));
}
// back 191707
Value w23266(const Call& c) { Globals& G = *now_; (void)c;     Value p_122565 = c[0]; Value w_122566 = c[1]; Value h4_122567 = c[2]; Value o_122568 = c[3]; 
(void)({ const Value t300486[] = {p_122565, w_122566, Value(0.9), Value(1.3), TX(18741), Value(11.0), Value(7.0)}; call(G.ridge8_6684, undefined, t300486, uint32_t(7)); });
(void)({ const Value t300487[] = {p_122565, w_122566, Value(0.7), Value(0.95), TX(18742), Value(12.0), Value(6.0)}; call(G.ridge8_6684, undefined, t300487, uint32_t(7)); });
{ double r4_122569 = 0.0;
for (; (r4_122569 < 7.0); (r4_122569 = (r4_122569 + 1.0))) {
{
double y_122570 = (0.62 + (r4_122569 * 0.11));
{ double i_122571 = 0.0;
for (; (i_122571 < 26.0); (i_122571 = (i_122571 + 1.0))) {
{
double x_122572 = ({ double t300491 = ({ double t300490 = (num(w_122566) * 0.52); (t300490 + (i_122571 * 0.2)); }); (t300491 + (r4_122569 * 0.09)); });
if (less(Value(x_122572), add(w_122566, Value(0.2)), 0)) {
(void)({ const Value t300492 = p_122565; ({ const Value t300493[] = {Value(x_122572), Value((y_122570 + (0.05 * num(({ const Value t300494[] = {Value((x_122572 * 0.7))}; call(G.sin13_6657, undefined, t300494, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t300495[] = {o_122568, TX(18743)}; call(G.leaves5_6686, undefined, t300495, uint32_t(2)); }), Value(0.0)}; invoke(t300492, NM(549), SITE(202775), t300493, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t300496[] = {p_122565, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6691, undefined, t300496, uint32_t(4)); });
(void)({ const Value t300497[] = {p_122565, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3225), {get(o_122568, NM(488), SITE(202776)), Value(1.0)})}; call(G.houses2_6690, undefined, t300497, uint32_t(6)); });
(void)({ const Value t300498[] = {p_122565, Value(3.5), Value((num(w_122566) * 0.56)), Value(0.6), ({ const Value t300499[] = {o_122568, TX(18744)}; call(G.leaves5_6686, undefined, t300499, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6687, undefined, t300498, uint32_t(6)); });
return undefined;
}
// function 191894
Value w23294(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122686 = c[0]; 
(void)({ const Value t300774 = p2_122686; ({ const Value t300775[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18821), G.INK23_6654, Value(0.006)}; invoke(t300774, NM(61), SITE(202882), t300775, uint32_t(7)); }); });
(void)({ const Value t300776 = p2_122686; ({ const Value t300777[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18822), Value(0.008)}; invoke(t300776, NM(117), SITE(202883), t300777, uint32_t(3)); }); });
return undefined;
}
// function 192254
Value w23365(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122881 = c[0]; 
return ({ const Value t301205[] = {p2_122881, Value(2.0)}; call(G.lying_2414, undefined, t301205, uint32_t(2)); });
}
// over 192268
Value w23367(const Call& c) { (void)c;     Value p_122887 = c[0]; 
return ({ const Value t301215 = p_122887; ({ const Value t301216[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t301215, NM(524), SITE(203064), t301216, uint32_t(5)); }); });
}
// function 192656
Value w23434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_122998 = c[0]; 
return Value(({ Value t301769 = get(x_122998, NM(80), SITE(203629)); equal(t301769, get(self, NM(220), SITE(203630))); }));
}
// race 192723
Value w23445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_123015 = f5904(get(self, NM(103), SITE(203695)));
if (!truthy(run9_123015)) {
return undefined;
}
{
Value e_123016 = get(get(self, NM(103), SITE(203696)), NM(2239), SITE(203697)); Value c2_123017 = (equal(get(e_123016, NM(2236), SITE(203704)), TX(3613)) ? get(get(self, NM(103), SITE(203698)), NM(2087), SITE(203699)) : ({ const Value t301831 = get(e_123016, NM(1119), SITE(203700)); truthy(t301831) ? t301831 : ({ const Value t301829 = get(get(self, NM(103), SITE(203701)), NM(1508), SITE(203702)); ({ const Value t301830[] = {Value(function(w23446, "", 1, {e_123016}, 2))}; invoke(t301829, NM(208), SITE(203703), t301830, uint32_t(1)); }); }); }));
(void)({ const Value t301833 = (truthy(c2_123017) ? made(SHAPE(1199), {get(c2_123017, NM(495), SITE(203705)), ({ const Value t301832[] = {c2_123017}; call(G.coatOf2_5795, undefined, t301832, uint32_t(1)); })}) : null); set(self, NM(2493), t301833, SITE(203706)); t301833; });
}
(void)({ const Value t301834 = self; invoke(t301834, NM(2334), SITE(203707), nullptr, uint32_t(0)); });
(void)({ const Value t301835 = listed({TX(3165)}); set(self, NM(81), t301835, SITE(203708)); t301835; });
(void)({ const Value t301836 = get(self, NM(3849), SITE(203709)); ({ const Value t301837[] = {run9_123015, made(SHAPE(3248), {Value(function(w23447, "began", 0, {self}, 2)), Value(function(w23448, "done", 1, {self}, 2))})}; invoke(t301836, NM(680), SITE(203710), t301837, uint32_t(2)); }); });
return undefined;
}
// function 192727
Value w23446(const Call& c) { (void)c;   const Value e_123016 = c.fn->held_()[0];  Value c3_123018 = c[0]; 
return Value(({ Value t301838 = get(c3_123018, NM(80), SITE(203711)); equal(t301838, get(e_123016, NM(2236), SITE(203712))); }));
}
// function 192832
Value w23462(const Call& c) { (void)c;   const Value e_123041 = c.fn->held_()[0];  Value t_123057 = c[0]; 
return ({ const Value t302035 = get(e_123041, NM(107), SITE(203988)); ({ const Value t302036[] = {t_123057}; invoke(t302035, NM(443), SITE(203989), t302036, uint32_t(1)); }); });
}
// function 193028
Value w23559(const Call& c) { Globals& G = *now_; (void)c;     const Value t302738 = listOf(c[0]); Value n3_123283 = element(t302738, 0.0); Value y_123284 = element(t302738, 1.0); 
return glue({TX(19083), (truthy(y_123284) ? TX(2612) : TX(2)), TX(5095), ({ const Value t302739[] = {n3_123283}; call(G.h3_6718, undefined, t302739, uint32_t(1)); }), TX(66)});
}
// function 193043
Value w23571(const Call& c) { Globals& G = *now_; (void)c;     const Value t302793 = listOf(c[0]); Value a2_123308 = element(t302793, 0.0); Value b_123309 = element(t302793, 1.0); 
return glue({TX(18719), (equal(a2_123308, TX(16484)) ? TX(1083) : TX(2)), TX(19100), ({ const Value t302794[] = {a2_123308}; call(G.h3_6718, undefined, t302794, uint32_t(1)); }), TX(19101), ({ const Value t302795[] = {b_123309}; call(G.h3_6718, undefined, t302795, uint32_t(1)); }), TX(2856)});
}
// function 193087
Value w23598(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_123350 = c.fn->held_()[0]; const Value main_123351 = c.fn->held_()[1]; const Value v_123348 = c.fn->held_()[2];  Value g_123356 = c[0]; Value k_123357 = c[1]; 
if (!looseEqual(get(g_123356, NM(1388), SITE(204950)), null)) {
{
(void)({ const Value t303004 = out10_123350; ({ const Value t303005[] = {glue({(truthy(get(g_123356, NM(107), SITE(204952))) ? glue({TX(19140), ({ const Value t303006[] = {get(g_123356, NM(107), SITE(204951))}; call(G.h3_6718, undefined, t303006, uint32_t(1)); }), TX(2848)}) : TX(2)), TX(19141), ({ const Value t303009 = ({ const Value t303007 = get(g_123356, NM(2167), SITE(204953)); ({ const Value t303008[] = {Value(function(w23599, "", 1, {g_123356, self}, 2))}; invoke(t303007, NM(16), SITE(204954), t303008, uint32_t(1)); }); }); ({ const Value t303010[] = {TX(2)}; invoke(t303009, NM(17), SITE(204955), t303010, uint32_t(1)); }); }), TX(2848)})}; invoke(t303004, NM(2), SITE(204956), t303005, uint32_t(1)); }); });
return undefined;
}
}
Value l_123358 = ({ const Value t303011 = get(g_123356, NM(2167), SITE(204957)); ({ const Value t303012[] = {Value(function(w23600, "", 1, {main_123351}, 2))}; invoke(t303011, NM(70), SITE(204958), t303012, uint32_t(1)); }); });
if (equal(get(g_123356, NM(83), SITE(204959)), TX(2743))) {
{
Value c2_123362 = element(l_123358, 0.0);
(void)({ const Value t303013 = out10_123350; ({ const Value t303014[] = {glue({TX(19142), Value((num(({ const Value t303015 = get(self, NM(100), SITE(204960)); ({ const Value t303016[] = {c2_123362}; invoke(t303015, NM(2), SITE(204961), t303016, uint32_t(1)); }); })) - 1.0)), TX(18619), ({ const Value t303017[] = {get(g_123356, NM(107), SITE(204962))}; call(G.h3_6718, undefined, t303017, uint32_t(1)); }), TX(6831), ({ const Value t303018[] = {g_123356}; call(G.pic3_6711, undefined, t303018, uint32_t(1)); }), TX(17593), ({ const Value t303019[] = {get(g_123356, NM(39), SITE(204963))}; call(G.h3_6718, undefined, t303019, uint32_t(1)); }), TX(66), (truthy(get(g_123356, NM(1055), SITE(204965))) ? ({ const Value t303020[] = {get(g_123356, NM(1055), SITE(204964))}; call(G.bars6_6724, undefined, t303020, uint32_t(1)); }) : TX(2)), TX(5147)})}; invoke(t303013, NM(2), SITE(204966), t303014, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_123356, NM(83), SITE(204967)), TX(4930))) {
{
(void)({ const Value t303021 = out10_123350; ({ const Value t303022[] = {glue({TX(19143), ({ const Value t303023[] = {get(g_123356, NM(107), SITE(204968))}; call(G.h3_6718, undefined, t303023, uint32_t(1)); }), TX(19144), ({ const Value t303024[] = {get(g_123356, NM(1137), SITE(204969))}; call(G.h3_6718, undefined, t303024, uint32_t(1)); }), TX(19145), ({ const Value t303025[] = {g_123356}; call(G.pic3_6711, undefined, t303025, uint32_t(1)); }), TX(19146), ({ const Value t303026[] = {get(g_123356, NM(39), SITE(204970))}; call(G.h3_6718, undefined, t303026, uint32_t(1)); }), TX(19017)})}; invoke(t303021, NM(2), SITE(204971), t303022, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_123356, NM(1990), SITE(204972)))) {
{
Value x_123363 = ({ const Value t303027 = self; ({ const Value t303028[] = {({ Value t303031 = ({ Value t303030 = get(v_123348, NM(2169), SITE(204973)); add(t303030, ({ const Value t303029 = get(v_123348, NM(495), SITE(204974)); !t303029.none() ? t303029 : TX(2); })); }); add(t303031, get(g_123356, NM(107), SITE(204975))); }), get(g_123356, NM(107), SITE(204976)), ({ const Value t303032 = get(g_123356, NM(595), SITE(204977)); truthy(t303032) ? t303032 : TX(2); }), get(g_123356, NM(39), SITE(204978)), Value(function(w23601, "", 0, {l_123358, self}, 2)), Value(true)}; invoke(t303027, NM(4472), SITE(204979), t303028, uint32_t(6)); }); });
if (truthy(({ Value t303034; t303034 = ({ const Value t303036 = ({ Value t303035 = get(v_123348, NM(2170), SITE(204980)); element(t303035, (num(k_123357) - 1.0)); }); if (t303036.none()) goto L303033; get(t303036, NM(1990), SITE(204981)); }); L303033: t303034; }))) {
(void)({ double t303042 = (num(lengthOf(out10_123350, SITE(204984))) - 1.0); ({ const Value t303041 = add(add(({ const Value t303039 = ({ const Value t303037 = out10_123350; ({ const Value t303038[] = {Value((-1.0))}; invoke(t303037, NM(81), SITE(204982), t303038, uint32_t(1)); }); }); ({ const Value t303040[] = {Value(0.0), Value((-6.0))}; invoke(t303039, NM(74), SITE(204983), t303040, uint32_t(2)); }); }), x_123363), TX(2848)); put(out10_123350, Value(t303042), t303041); t303041; }); });
} else {
(void)({ const Value t303043 = out10_123350; ({ const Value t303044[] = {glue({TX(18662), x_123363, TX(2848)})}; invoke(t303043, NM(2), SITE(204985), t303044, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t303046 = ({ const Value t303045 = get(g_123356, NM(39), SITE(204986)); truthy(t303045) ? t303045 : lengthOf(l_123358, SITE(204987)); }); truthy(t303046) ? t303046 : get(g_123356, NM(869), SITE(204988)); }))) {
(void)({ const Value t303047 = out10_123350; ({ const Value t303048[] = {({ const Value t303049 = self; ({ const Value t303050[] = {g_123356, l_123358}; invoke(t303049, NM(476), SITE(204989), t303050, uint32_t(2)); }); })}; invoke(t303047, NM(2), SITE(204990), t303048, uint32_t(1)); }); });
}
}
return undefined;
}
// function 194457
Value w23740(const Call& c) { (void)c;      
return undefined;
}
// byHand 194464
Value w23743(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6759, NM(2536), SITE(205925)), NM(4485), SITE(205926))));
}
// function 194628
Value w23769(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304191 = G.host4_6740; ({ const Value t304192[] = {TX(3008), made(SHAPE(1209), {Value(6.0), Value(1.0)})}; invoke(t304191, NM(2527), SITE(206077), t304192, uint32_t(2)); }); });
}
// endHeat 196063
Value w24062(const Call& c) { (void)c;      
return f6879();
}
// voices 196078
Value w24080(const Call& c) { Globals& G = *now_; (void)c;     Value room9_123963 = c[0]; 
return ({ const Value t305867 = get(G.S43_6759, NM(2546), SITE(207527)); !truthy(t305867) ? t305867 : ({ const Value t305865 = G.voice2_6297; ({ const Value t305866[] = {get(G.host4_6740, NM(2204), SITE(207528)), room9_123963}; invoke(t305865, NM(818), SITE(207529), t305866, uint32_t(2)); }); }); });
}
// hereFirst 196086
Value w24085(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_123965 = get(get(G.tour_7077, NM(76), SITE(207537)), NM(104), SITE(207538));
if (truthy(({ const Value t305882 = ({ const Value t305880 = ({ const Value t305879 = ({ const Value t305878 = ({ const Value t305877 = get(G.S43_6759, NM(680), SITE(207539)); truthy(t305877) ? t305877 : get(G.tour_7077, NM(2528), SITE(207540)); }); truthy(t305878) ? t305878 : get(G.tour_7077, NM(715), SITE(207541)); }); truthy(t305879) ? t305879 : get(G.evening2_6994, NM(760), SITE(207542)); }); truthy(t305880) ? t305880 : Value(equal(get(G.pick6_7087, NM(123), SITE(207543)), n3_123965)); }); truthy(t305882) ? t305882 : Value(!truthy(lengthOf(({ const Value t305881[] = {n3_123965}; call(G.coursesIn_7090, undefined, t305881, uint32_t(1)); }), SITE(207544)))); }))) {
return undefined;
}
(void)({ Value t305885 = G.pick6_7087; ({ const Value t305884 = ({ const Value t305883 = n3_123965; set(G.pick6_7087, NM(104), t305883, SITE(207545)); t305883; }); set(t305885, NM(123), t305884, SITE(207546)); t305884; }); });
(void)call(G.keepPick_7088, undefined, nullptr, uint32_t(0));
return undefined;
}
// now 197721
Value w24261(const Call& c) { Globals& G = *now_; (void)c;      
return G.focusOn_7120;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f68, "loads.js:40 quad2"},
{(const void*)w121, "traffic.js:350 function"},
{(const void*)w217, "bones.js:90 function"},
{(const void*)w288, "carart.js:1458 function"},
{(const void*)f350, "carart.js:1609 metal_"},
{(const void*)w471, "mould.js:40 fillText"},
{(const void*)w498, "germanykit.js:28 truss"},
{(const void*)f551, "germanyview.js:113 at19"},
{(const void*)f570, "germanydom.js:35 narrow"},
{(const void*)w700, "road.js:134 function"},
{(const void*)w830, "road.js:263 fuelStop"},
{(const void*)f922, "townlight.js:23 ground3"},
{(const void*)w952, "figure.js:168 function"},
{(const void*)w977, "figure.js:207 bread"},
{(const void*)w1049, "figure.js:215 box"},
{(const void*)w1057, "figure.js:215 headload"},
{(const void*)w1192, "stationroom.js:83 function"},
{(const void*)w1242, "roadstop.js:37 lines"},
{(const void*)g1352, "stationlocal.js:65 function"}, {(const void*)w1352, "stationlocal.js:65 function"},
{(const void*)g1426, "stationlocal.js:114 function"}, {(const void*)w1426, "stationlocal.js:114 function"},
{(const void*)w1493, "stationlocal.js:151 function"},
{(const void*)w1511, "stationlocal.js:163 function"},
{(const void*)g1518, "stationlocal.js:171 function"}, {(const void*)w1518, "stationlocal.js:171 function"},
{(const void*)w1536, "stationwild.js:17 function"},
{(const void*)w1545, "stationwild.js:19 function"},
{(const void*)w1735, "stationrest.js:71 function"},
{(const void*)g1859, "stationmoon.js:29 function"}, {(const void*)w1859, "stationmoon.js:29 function"},
{(const void*)f1948, "roadposts.js:5 drawPost"},
{(const void*)f2212, "roadpaint.js:101 crossings"},
{(const void*)f2215, "roadpaint.js:110 lit8"},
{(const void*)f2385, "roadview.js:554 flat12"},
{(const void*)f2605, "roadview.js:220 keep4"}, {(const void*)w2605, "roadview.js:220 keep4"},
{(const void*)f2641, "roadview.js:325 rimFrom"},
{(const void*)f2661, "roadview.js:689 edge7"}, {(const void*)w2661, "roadview.js:689 edge7"},
{(const void*)f2663, "roadview.js:693 land_2"},
{(const void*)f2697, "roadview.js:934 drawAhead"},
{(const void*)w2711, "roadview.js:949 function"},
{(const void*)f2724, "alpsvillage.js:34 e"},
{(const void*)f2804, "nevadaview.js:313 block2"},
{(const void*)f2843, "nevadaland.js:66 groves"},
{(const void*)f2895, "nevadaland.js:168 r4"},
{(const void*)w2976, "africahouses.js:31 back"},
{(const void*)w3002, "africaview.js:88 function"},
{(const void*)f3013, "africaview.js:107 bank7"},
{(const void*)w3061, "africamarket.js:65 function"},
{(const void*)f3076, "asiaview.js:101 h4"},
{(const void*)w3096, "asiaview.js:135 function"},
{(const void*)w3121, "asiaview.js:189 function"},
{(const void*)w3122, "asiaview.js:190 function"},
{(const void*)w3237, "africaplaces.js:97 function"},
{(const void*)f3238, "africaplaces.js:97 grid2"},
{(const void*)f3263, "floridaview.js:71 done2"},
{(const void*)f3288, "floridaview.js:303 dress4"}, {(const void*)w3288, "floridaview.js:303 dress4"},
{(const void*)w3291, "floridaview.js:304 function"},
{(const void*)f3370, "moonlock.js:32 airLevel"},
{(const void*)f3413, "mooncity.js:26 r4"},
{(const void*)f3521, "mooncity.js:143 t"},
{(const void*)f3581, "mooncity.js:224 P15"}, {(const void*)w3581, "mooncity.js:224 P15"},
{(const void*)w3607, "moonsky.js:11 before"},
{(const void*)f3781, "japankit.js:177 h4"},
{(const void*)f3852, "japantokyo.js:161 r4"},
{(const void*)f3867, "japantokyo.js:174 top3"},
{(const void*)w3922, "japantowns.js:23 function"},
{(const void*)f4002, "japanroad.js:31 nearwall"},
{(const void*)f4025, "stamps.js:71 sum5"},
{(const void*)w4030, "coarse.js:24 function"},
{(const void*)f4065, "coarse.js:95 at19"},
{(const void*)f4076, "bridges.js:15 band7"},
{(const void*)f4257, "stand.js:36 riverside"},
{(const void*)f4674, "form3.js:136 hid"},
{(const void*)w4766, "houses.js:56 function"},
{(const void*)f4892, "gate.js:10 room5"},
{(const void*)f4963, "cliffs.js:13 v"},
{(const void*)w5031, "skin.js:29 function"},
{(const void*)w5115, "solid.js:65 function"},
{(const void*)f5141, "solid.js:76 us_"},
{(const void*)w5183, "solid.js:98 function"},
{(const void*)f5245, "solid.js:154 up6"},
{(const void*)w5271, "fleet.js:11 function"},
{(const void*)w5378, "crash.js:143 function"},
{(const void*)f5387, "order.js:9 order2"},
{(const void*)w5392, "order.js:10 function"},
{(const void*)f5455, "radio.js:24 much2"},
{(const void*)w5483, "board.js:59 function"},
{(const void*)w5628, "builder.js:51 function"},
{(const void*)w5802, "career.js:365 phorn"},
{(const void*)w5825, "career.js:424 function"},
{(const void*)f5859, "career.js:677 eventInfo"},
{(const void*)w5931, "career.js:860 function"},
{(const void*)w6002, "shopcal.js:9 function"},
{(const void*)w6038, "shoprudy.js:33 function"},
{(const void*)w6046, "shoprudy.js:35 function"},
{(const void*)w6219, "shopdrive.js:23 function"},
{(const void*)f6226, "shopdrive.js:34 at19"},
{(const void*)w6245, "shopdrive.js:42 function"},
{(const void*)w6339, "shopshed.js:17 function"},
{(const void*)w6440, "shopshed.js:233 fx"},
{(const void*)w6450, "shopshed.js:247 at"},
{(const void*)w6456, "shopshed.js:254 function"},
{(const void*)w6472, "shopshed.js:263 function"},
{(const void*)w6474, "shopshed.js:263 fx"},
{(const void*)w6488, "shopshed.js:277 view"},
{(const void*)w6523, "shoppaint.js:31 at"},
{(const void*)f6629, "shopacts.js:156 swapBelow"},
{(const void*)w6728, "shopbig.js:34 fx"},
{(const void*)w6756, "shopfilm.js:52 function"},
{(const void*)f6776, "storynear.js:89 nail"},
{(const void*)f6857, "main.js:489 openSheet"}, {(const void*)w6857, "main.js:489 openSheet"},
{(const void*)w6923, "shim.js:2 getContext"},
{(const void*)w7004, "draw.js:138 draw"},
{(const void*)w7040, "draw.js:220 function"},
{(const void*)w7104, "draw.js:302 function"},
{(const void*)w7113, "draw.js:320 draw"},
{(const void*)w7239, "dials2.js:230 function"},
{(const void*)w7244, "dials2.js:245 back"},
{(const void*)w7339, "swaps.js:9 alias"},
{(const void*)w7399, "dials.js:117 function"},
{(const void*)w7410, "dials.js:133 constructor"},
{(const void*)w7498, "dials.js:313 live"},
{(const void*)w7625, "dials.js:533 function"},
{(const void*)w7662, "clocks.js:8 blend"},
{(const void*)w7681, "clocks.js:40 function"},
{(const void*)w7692, "clocks.js:71 on"},
{(const void*)w7797, "report.js:12 shell"},
{(const void*)w7884, "roadshape.js:21 nearOf"},
{(const void*)w7974, "paint.js:102 idOf"},
{(const void*)w8052, "threewheel.js:52 function"},
{(const void*)w8061, "threewheel.js:67 function"},
{(const void*)w8065, "traffic.js:7 I"},
{(const void*)w8206, "traffic.js:288 lid"},
{(const void*)w8242, "traffic.js:357 back"},
{(const void*)w8353, "traffic.js:547 mirrorglass"},
{(const void*)w8427, "traffic.js:663 face"},
{(const void*)w8806, "bikes.js:37 race"},
{(const void*)w8824, "bikes.js:357 front"},
{(const void*)w8992, "tells.js:7 dark"},
{(const void*)w9007, "cars3.js:83 dash"},
{(const void*)w9056, "cars2.js:85 rear"},
{(const void*)w9074, "cars2.js:227 front"},
{(const void*)w9280, "street.js:53 door"},
{(const void*)w9331, "cars2.js:15 door"},
{(const void*)w9467, "townside.js:55 lie"},
{(const void*)w9599, "germanyview.js:75 westerlight"},
{(const void*)w9765, "pumproofs.js:56 edged"},
{(const void*)f9804, "germanystation.js:67 face7"},
{(const void*)w9907, "alpsview.js:135 woodpile"},
{(const void*)w9919, "alpsview.js:147 alphorn"},
{(const void*)w9974, "germanysights.js:69 altfarm"},
{(const void*)w10069, "germanyland.js:51 wood"},
{(const void*)w10089, "germanyland.js:70 function"},
{(const void*)w10146, "germanylittles.js:4 one5"},
{(const void*)w10199, "germanylittles.js:96 wheelmonument"},
{(const void*)w10316, "roadcars.js:18 function"},
{(const void*)w10320, "roadcars.js:67 path"},
{(const void*)w10331, "roadcars.js:83 tree"},
{(const void*)w10362, "roadhorn.js:58 do"},
{(const void*)w10375, "roaddrivers.js:80 constructor"},
{(const void*)w10409, "roadfast.js:55 function"},
{(const void*)w10421, "roadfast.js:77 function"},
{(const void*)w10706, "traffic.js:160 want"},
{(const void*)w10718, "traffic.js:267 clear"},
{(const void*)w10726, "townlight.js:14 bake"},
{(const void*)w10779, "roadage.js:81 function"},
{(const void*)w10832, "roadage.js:158 moon"},
{(const void*)w10841, "roadage.js:168 function"},
{(const void*)w10845, "roadage.js:170 function"},
{(const void*)w10866, "figure.js:18 talk"},
{(const void*)w10881, "figure.js:33 kick"},
{(const void*)w10946, "figure.js:99 wai"},
{(const void*)w11038, "roadbeasts.js:31 function"},
{(const void*)f11260, "roadstop.js:134 at19"},
{(const void*)w11333, "stationlocal.js:40 function"},
{(const void*)w11339, "stationrest.js:25 seats2"},
{(const void*)g11368, "stationplays.js:79 function"}, {(const void*)w11368, "stationplays.js:79 function"},
{(const void*)w11501, "stationlife.js:90 pet"},
{(const void*)w11532, "stationlife.js:114 follow"},
{(const void*)w11549, "stationlife.js:145 function"},
{(const void*)w11552, "stationlife.js:149 outside"},
{(const void*)w11571, "stationlife.js:175 fits"},
{(const void*)f11600, "stationlife.js:201 deep4"},
{(const void*)w12027, "wild.js:58 washing"},
{(const void*)w12168, "shopthings.js:28 function"},
{(const void*)w12194, "shopthings.js:69 engineSize"},
{(const void*)w12223, "shopthings.js:114 function"},
{(const void*)w12243, "shopthings.js:130 function"},
{(const void*)w12318, "outside.js:12 stubs"},
{(const void*)w12384, "roadpaint.js:13 mix_"},
{(const void*)w12571, "alpssights.js:84 vinehamlet"},
{(const void*)w12593, "alpsvillage.js:7 out3"},
{(const void*)f12619, "alpsvillage.js:50 h4"},
{(const void*)w12635, "alpsvillage.js:80 squares2"},
{(const void*)w12697, "alpsregions.js:5 summer"},
{(const void*)w12767, "alpslittles.js:75 icerink"},
{(const void*)w12799, "alps.js:80 shop"},
{(const void*)w12993, "nevadaland.js:20 reservoir"},
{(const void*)w13007, "nevadaland.js:29 feather"},
{(const void*)w13022, "nevadaland.js:101 lightLine"},
{(const void*)w13026, "nevadaland.js:105 LIT5"},
{(const void*)w13179, "nevadasights.js:84 archdam"},
{(const void*)w13283, "nevadalittles.js:36 saltcamp"},
{(const void*)w13369, "nevadalittles.js:144 minerstatue"},
{(const void*)w13454, "nevadacity.js:100 rimlodge"},
{(const void*)w13520, "africaplants.js:29 karoobush"},
{(const void*)w13579, "africalittles.js:26 piles"},
{(const void*)w13620, "africalittles.js:54 crocs"},
{(const void*)w13682, "africaview.js:14 ripple"},
{(const void*)w13697, "africaview.js:30 function"},
{(const void*)w13877, "asiaview.js:11 pen5"},
{(const void*)w13889, "asiaview.js:20 neonText2"},
{(const void*)w14044, "asiaview.js:389 waterlights"},
{(const void*)w14184, "asiaplaces.js:252 dragonboat"},
{(const void*)f14249, "africaplaces.js:158 teeth"},
{(const void*)w14294, "africaplaces.js:213 function"},
{(const void*)w14431, "asiabazaar.js:55 function"},
{(const void*)w14442, "asiabazaar.js:71 function"},
{(const void*)f14448, "asiabazaar.js:77 r4"},
{(const void*)w14509, "floridaview.js:12 small6"},
{(const void*)w14517, "floridaview.js:20 royal"},
{(const void*)w14535, "floridaview.js:30 seagrape"},
{(const void*)w14596, "floridaview.js:195 whitechapel"},
{(const void*)w14653, "floridaview.js:259 boatforsale"},
{(const void*)w14740, "floridaplaces.js:154 newstower"},
{(const void*)w14743, "floridaplaces.js:158 buildsite"},
{(const void*)w14913, "floridacity.js:57 ok"},
{(const void*)w15188, "mooncity.js:16 domePlace"},
{(const void*)f15238, "mooncity.js:242 half6"},
{(const void*)w15300, "moonlockview.js:123 function"},
{(const void*)w15373, "dreamview.js:15 tone_"},
{(const void*)w15420, "dreamview.js:145 bigflag"},
{(const void*)w15540, "japankit.js:120 snowOn2"},
{(const void*)w15696, "japanplaces.js:79 steamfield"},
{(const void*)w15756, "japanlittles.js:60 dogwalk"},
{(const void*)f15776, "japanlittles.js:79 one11"}, {(const void*)w15776, "japanlittles.js:79 one11"},
{(const void*)w15836, "japanlittles.js:138 teapickers"},
{(const void*)w15896, "japan.js:15 bay2"},
{(const void*)w15913, "japan.js:55 species"},
{(const void*)w16039, "earth.js:11 light3"},
{(const void*)w16314, "sites.js:143 bags"},
{(const void*)w16351, "sites.js:214 h4"},
{(const void*)w16386, "mend.js:8 seamOn"},
{(const void*)w16459, "moon.js:17 linesOf"},
{(const void*)w16476, "moon.js:35 lat"},
{(const void*)f16576, "moon.js:130 V5"},
{(const void*)w16600, "moon.js:146 function"},
{(const void*)w16817, "loose.js:4 clamp13"},
{(const void*)w16848, "cast.js:35 function"},
{(const void*)w16900, "scene.js:40 function"},
{(const void*)w17021, "scene.js:207 function"},
{(const void*)w17023, "scene.js:207 function"},
{(const void*)w17162, "scene.js:355 function"},
{(const void*)w17167, "scene.js:360 function"},
{(const void*)w17168, "scene.js:364 relight"},
{(const void*)w17200, "scene.js:405 legs"},
{(const void*)w17216, "scene.js:427 at19"},
{(const void*)w17245, "sky.js:6 wrap"},
{(const void*)w17296, "pen.js:32 gb"},
{(const void*)w17330, "out.js:6 add10"},
{(const void*)f17356, "out.js:26 r4"},
{(const void*)f17373, "out.js:45 ring7"},
{(const void*)f17380, "out.js:60 zz"},
{(const void*)w17428, "mirror.js:13 function"},
{(const void*)w17442, "mirror.js:29 one"},
{(const void*)w17465, "herd.js:9 sheet"},
{(const void*)w17526, "moonview.js:95 spot7"},
{(const void*)w17537, "folk.js:26 function"},
{(const void*)f17839, "glass.js:57 R6"},
{(const void*)w17867, "heat.js:3 clamp18"},
{(const void*)w17937, "scene.js:250 turn5"},
{(const void*)w17963, "scene.js:331 settles"},
{(const void*)f17977, "scene.js:384 see3"},
{(const void*)w18199, "order.js:3 inPlay"},
{(const void*)w18209, "order.js:7 headOf2"},
{(const void*)w18212, "order.js:15 function"},
{(const void*)w18257, "garage.js:37 f3"},
{(const void*)w18328, "link.js:14 constructor"},
{(const void*)w18345, "link.js:56 watch"},
{(const void*)w18370, "pace.js:9 useCars"},
{(const void*)w18384, "rivals.js:25 skillOf"},
{(const void*)w18539, "crowd.js:227 often"},
{(const void*)w18659, "surroundlife.js:71 function"},
{(const void*)w18708, "surroundlife.js:122 function"},
{(const void*)w18778, "surroundlife.js:197 function"},
{(const void*)w18834, "surround.js:45 function"},
{(const void*)w18866, "surround.js:78 function"},
{(const void*)w18996, "surround.js:222 function"},
{(const void*)w19002, "surround.js:227 call"},
{(const void*)w19071, "station.js:72 noise"},
{(const void*)w19091, "station.js:126 function"},
{(const void*)g19201, "announcer.js:38 at"}, {(const void*)w19201, "announcer.js:38 at"},
{(const void*)w19227, "announcer.js:67 function"},
{(const void*)w19259, "announcer.js:95 function"},
{(const void*)w19263, "announcer.js:98 function"},
{(const void*)w19285, "announcer.js:114 function"},
{(const void*)w19420, "venue.js:99 floor"},
{(const void*)f19468, "venue.js:156 Y"},
{(const void*)w19543, "roaddock.js:23 ask"},
{(const void*)w19562, "echo.js:5 fades"},
{(const void*)w19567, "roadaid.js:13 air"},
{(const void*)w19720, "tour.js:131 function"},
{(const void*)w19727, "tour.js:149 guide"},
{(const void*)f19766, "tour.js:255 wide_"},
{(const void*)w19784, "tour.js:285 function"},
{(const void*)w19837, "hello.js:26 function"},
{(const void*)w19901, "pad.js:35 yes"},
{(const void*)w19906, "pad.js:39 raw"},
{(const void*)w20012, "heat.js:97 function"},
{(const void*)w20079, "story.js:119 ask"},
{(const void*)w20202, "story.js:334 act"},
{(const void*)w20255, "story.js:423 then"},
{(const void*)w20314, "roadwords.js:30 lines"},
{(const void*)w20430, "career.js:289 function"},
{(const void*)w20461, "career.js:346 wayOf"},
{(const void*)w20595, "career.js:555 testdrive"},
{(const void*)w20714, "career.js:692 function"},
{(const void*)f20734, "career.js:829 f3"},
{(const void*)w20794, "career.js:997 function"},
{(const void*)f20796, "career.js:1001 d"},
{(const void*)w20841, "career.js:1024 function"},
{(const void*)w20885, "career.js:1051 function"},
{(const void*)w20909, "career.js:1060 trap"},
{(const void*)w20914, "career.js:1073 settle"},
{(const void*)w21052, "shopmarta.js:1 Hall"},
{(const void*)w21190, "shopollie.js:36 function"},
{(const void*)w21212, "shopollie.js:85 function"},
{(const void*)w21217, "shopollie.js:87 css10"},
{(const void*)w21224, "shopollie.js:102 function"},
{(const void*)w21266, "shopollie.js:138 side6"},
{(const void*)w21293, "shopollie.js:181 at"},
{(const void*)w21331, "shophome.js:1 DIM"},
{(const void*)w21341, "shophome.js:1 extras"},
{(const void*)w21374, "shopdrive.js:7 hex13"},
{(const void*)w21506, "shophome.js:131 function"},
{(const void*)w21604, "shopshed.js:83 function"},
{(const void*)w21710, "shopacts.js:170 paint"},
{(const void*)w21765, "shoplife.js:31 function"},
{(const void*)w21820, "shoplife.js:48 at"},
{(const void*)w21973, "shop.js:64 S44"},
{(const void*)w22071, "shopview.js:50 label"},
{(const void*)f22077, "shopdeal.js:16 has10"},
{(const void*)w22082, "shopdeal.js:34 tread"},
{(const void*)w22103, "shopdeal.js:54 function"},
{(const void*)w22136, "shopbig.js:9 spot6"},
{(const void*)w22155, "shopbig.js:65 play"},
{(const void*)w22189, "shopfilm.js:57 line7"},
{(const void*)f22238, "firstplaces.js:92 out10"},
{(const void*)f22275, "firstplaces.js:144 shop2"},
{(const void*)w22347, "firstevening.js:137 glass"},
{(const void*)w22358, "firstevening.js:148 function"},
{(const void*)w22394, "firstevening.js:181 function"},
{(const void*)w22468, "tin.js:109 function"},
{(const void*)w22503, "lastweek.js:71 function"},
{(const void*)w22511, "lastweek.js:82 function"},
{(const void*)w22522, "weekcard.js:27 auto"},
{(const void*)w22591, "weekcard.js:104 back"},
{(const void*)f22598, "weekcard.js:111 him2"},
{(const void*)w22690, "weekcard.js:173 function"},
{(const void*)w22712, "weekcard.js:185 doomtruth"},
{(const void*)f22723, "weekcard.js:191 eleven"}, {(const void*)w22723, "weekcard.js:191 eleven"},
{(const void*)w22763, "storyart.js:26 rail2"},
{(const void*)w22800, "storyart.js:62 SHED"},
{(const void*)w22984, "storyart.js:168 function"},
{(const void*)w23024, "storyart.js:188 live"},
{(const void*)w23213, "roadpages.js:8 clock6"},
{(const void*)w23266, "roadcards.js:32 back"},
{(const void*)w23294, "roadcards.js:56 function"},
{(const void*)w23365, "roadcards.js:106 function"},
{(const void*)w23367, "roadcards.js:107 over"},
{(const void*)w23434, "careerview.js:115 function"},
{(const void*)w23445, "careerview.js:128 race"},
{(const void*)w23446, "careerview.js:129 function"},
{(const void*)w23462, "careerview.js:147 function"},
{(const void*)w23559, "careerview.js:254 function"},
{(const void*)w23571, "careerview.js:263 function"},
{(const void*)w23598, "careerview.js:280 function"},
{(const void*)w23740, "main.js:282 function"},
{(const void*)w23743, "main.js:284 byHand"},
{(const void*)w23769, "main.js:302 function"},
{(const void*)w24062, "main.js:556 endHeat"},
{(const void*)w24080, "main.js:557 voices"},
{(const void*)w24085, "main.js:561 hereFirst"},
{(const void*)w24261, "main.js:834 now"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
