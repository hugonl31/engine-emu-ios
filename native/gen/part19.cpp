#include "game.hpp"
// function 10160
Value w65(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_7962 = num(c.fn->held_()[0]); Box* j_7964 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_7967 = num(c.fn->held_()[2]);  Value e_7968 = c[0]; 
return ({ const Value t655[] = {add(Value(seed2_7962), e_7968), j_7964->v, Value(k_7967)}; call(G.hash_259, undefined, t655, uint32_t(3)); });
}
// lie 10474
Value f78(Value D10_8053, Value ground5_8054, Value X_8055, Value H6_8056, Value z_8057, double T5_8058, Value prof_8059, double near13_8060, double reach7_8061, Value memo2_8062, double k_8063, double soft9_8064, double foot8_8065) { Globals& G = *now_; if (missing(reach7_8061)) reach7_8061 = 1000000000.0; if (missing(memo2_8062)) memo2_8062 = Value(object()); if (missing(k_8063)) k_8063 = 1.0; if (missing(soft9_8064)) soft9_8064 = 0.0; if (missing(foot8_8065)) foot8_8065 = 0.0; 
double ex_8066 = (num(get(D10_8053, NM(7), SITE(607))) * T5_8058); double ez_8067 = (num(get(D10_8053, NM(138), SITE(608))) * T5_8058);
double tl_8068 = 1.0;
if (less(add(z_8057, Value(ez_8067)), Value(near13_8060), 0)) {
(void)(tl_8068 = Jmax(0.02, ((num(z_8057) - near13_8060) / (-ez_8067))));
}
if (((std::fabs(ez_8067) * tl_8068) > reach7_8061)) {
(void)(tl_8068 = (reach7_8061 / std::fabs(ez_8067)));
}
if ((({ Value t764 = get(memo2_8062, NM(213), SITE(609)); !equal(t764, get(D10_8053, NM(213), SITE(610))); }) || (std::fabs(({ Value t765 = get(memo2_8062, NM(214), SITE(611)); (num(t765) - tl_8068); })) > 0.08))) {
{
(void)({ const Value t766 = get(D10_8053, NM(213), SITE(612)); set(memo2_8062, NM(213), t766, SITE(613)); t766; });
(void)({ const double t767 = tl_8068; set(memo2_8062, NM(214), Value(t767), SITE(614)); t767; });
(void)({ const Value t769 = ({ const Value t768[] = {add(X_8055, Value(((ex_8066 * tl_8068) / 2.0))), add(z_8057, Value(((ez_8067 * tl_8068) / 2.0)))}; call(ground5_8054, undefined, t768, uint32_t(2)); }); set(memo2_8062, NM(125), t769, SITE(615)); t769; });
(void)({ const Value t771 = ({ const Value t770[] = {add(X_8055, Value((ex_8066 * tl_8068))), add(z_8057, Value((ez_8067 * tl_8068)))}; call(ground5_8054, undefined, t770, uint32_t(2)); }); set(memo2_8062, NM(126), t771, SITE(616)); t771; });
}
}
double t0_8069 = tl_8068; double ray_8070 = (T5_8058 * Jhypot(1.0, num(get(D10_8053, NM(203), SITE(617)))));
(void)(tl_8068 = Jmax(0.05, ({ double t773 = tl_8068; (t773 + Jmax((-0.3), ({ double t772 = f79(tl_8068, foot8_8065, soft9_8064, ray_8070); (t772 / Jmax(0.3, (num(get(D10_8053, NM(203), SITE(618))) * T5_8058))); }))); })));
if ((less(add(z_8057, Value((ez_8067 * tl_8068))), Value(near13_8060), 0) && (ez_8067 < 0.0))) {
(void)(tl_8068 = Jmax(0.02, ((num(z_8057) - near13_8060) / (-ez_8067))));
}
Value L3_8073 = Value(array()); Value R4_8074 = Value(array());
double last4_8075 = 0.0;
{ double i_8079 = 0.0;
for (; ({ double t775 = i_8079; less(Value(t775), lengthOf(G.LEVELS_423, SITE(619)), 0); }); (i_8079 = (i_8079 + 1.0))) {
{
double u_8080 = ({ Value t777 = ({ Value t776 = G.LEVELS_423; element(t776, i_8079); }); Jmin(num(t777), tl_8068); }); double w_8081 = Jmax(0.0, ({ double t778 = ((num(element(prof_8059, i_8079)) * T5_8058) * k_8063); (t778 + f79(u_8080, foot8_8065, soft9_8064, ray_8070)); })); Value y_8082 = f80(u_8080, t0_8069, H6_8056, memo2_8062);
(void)({ const Value t779 = L3_8073; ({ const Value t780[] = {Value(({ Value t781 = add(X_8055, Value((ex_8066 * u_8080))); (num(t781) - (num(get(D10_8053, NM(211), SITE(620))) * w_8081)); })), y_8082, Value(Jmax(near13_8060, ({ Value t782 = add(z_8057, Value((ez_8067 * u_8080))); (num(t782) - (num(get(D10_8053, NM(212), SITE(621))) * w_8081)); })))}; invoke(t779, NM(2), SITE(622), t780, uint32_t(3)); }); });
(void)({ const Value t783 = R4_8074; ({ const Value t784[] = {listed({({ Value t785 = add(X_8055, Value((ex_8066 * u_8080))); add(t785, Value((num(get(D10_8053, NM(211), SITE(623))) * w_8081))); }), y_8082, Value(Jmax(near13_8060, num(({ Value t786 = add(z_8057, Value((ez_8067 * u_8080))); add(t786, Value((num(get(D10_8053, NM(212), SITE(624))) * w_8081))); }))))})}; invoke(t783, NM(2), SITE(625), t784, uint32_t(1)); }); });
(void)(last4_8075 = u_8080);
if (({ Value t788 = ({ Value t787 = G.LEVELS_423; element(t787, i_8079); }); less(t788, Value(tl_8068), 3); })) {
break;
}
}
} }
if (({ double t789 = last4_8075; (t789 < tl_8068); })) {
(void)({ const Value t790 = L3_8073; ({ const Value t791[] = {add(X_8055, Value((ex_8066 * tl_8068))), f80(tl_8068, t0_8069, H6_8056, memo2_8062), add(z_8057, Value((ez_8067 * tl_8068)))}; invoke(t790, NM(2), SITE(626), t791, uint32_t(3)); }); });
}
{ double i_8083 = (num(lengthOf(R4_8074, SITE(627))) - 1.0);
for (; (i_8083 >= 0.0); (i_8083 = (i_8083 - 1.0))) {
(void)({ const Value t793 = L3_8073; ({ Arr* t794 = array(1); spread(t794, element(R4_8074, i_8083)); const Value t794r = invoke(t793, NM(2), SITE(628), t794->a, uint32_t(t794->n)); keep(t794); t794r; }); });
} }
(void)({ const Value t795 = add(z_8057, Value(Jmin(0.0, (ez_8067 * tl_8068)))); set(L3_8073, NM(76), t795, SITE(629)); t795; });
return L3_8073;
}
// function 11070
Value w138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_8367 = c.fn->held_()[0];  Value t_8487 = c[0]; Value q2_8488 = c[1]; 
if ((equal(Value(kindOf(q2_8488)), TX(112)) && (equal(q2_8488, TX(113)) || less(element(({ const Value t1315[] = {q2_8488}; call(G.colourOf_448, undefined, t1315, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1316 = G.SOFT_446; ({ const Value t1317[] = {self}; invoke(t1316, NM(240), SITE(894), t1317, uint32_t(1)); }); });
}
(void)({ const Value t1318 = stop2_8367; ({ const Value t1319[] = {self, t_8487, q2_8488}; invoke(t1318, NM(236), SITE(895), t1319, uint32_t(3)); }); });
return undefined;
}
// Y 11095
double f141(Value b_8513, double y_8501, double m3_8498) { 
return (y_8501 - (num(b_8513) * m3_8498));
}
Value w141(const Call& c) { (void)c; const double y_8501 = num(c.fn->held_()[0]); const double m3_8498 = num(c.fn->held_()[1]); return Value(f141(c[0], y_8501, m3_8498)); }
// fill 11467
Value w177(const Call& c) { (void)c;   const Value K_8778 = c.fn->held_()[0]; const Value o_8779 = c.fn->held_()[1];  Value q2_8807 = c[0]; 
return ({ const Value t1917 = K_8778; ({ const Value t1918[] = {({ const Value t1919 = K_8778; ({ const Value t1920[] = {({ const Value t1921 = K_8778; ({ const Value t1922[] = {get(o_8779, NM(138), SITE(1248)), ({ const Value t1923 = get(K_8778, NM(191), SITE(1249)); ({ const Value t1924[] = {q2_8807}; invoke(t1923, NM(296), SITE(1250), t1924, uint32_t(1)); }); })}; invoke(t1921, NM(312), SITE(1251), t1922, uint32_t(2)); }); }), get(get(K_8778, NM(191), SITE(1252)), NM(79), SITE(1253)), Value((0.35 * num(get(get(K_8778, NM(191), SITE(1254)), NM(223), SITE(1255)))))}; invoke(t1919, NM(263), SITE(1256), t1920, uint32_t(3)); }); })}; invoke(t1917, NM(262), SITE(1257), t1918, uint32_t(1)); }); });
}
// at15 12341
double f205(double b_9122, double H6_9107, double rise_9108, Value w_9104) { 
return ((b_9122 <= H6_9107) ? 0.0 : ((((b_9122 - H6_9107) / rise_9108) * num(w_9104)) / 2.0));
}
// f0 12751
Value f207(double X_9157, Value PY_9148, Value land2_9146) { 
return ({ const Value t2604[] = {({ const Value t2605 = land2_9146; ({ const Value t2606[] = {Value(X_9157), Value(112.0)}; invoke(t2605, NM(54), SITE(1734), t2606, uint32_t(2)); }); }), Value(112.0)}; call(PY_9148, undefined, t2604, uint32_t(2)); });
}
// function 16447
Value w285(const Call& c) { (void)c;   const double up6_9781 = num(c.fn->held_()[0]);  Value v_9784 = c[0]; 
return Value((num(v_9784) * up6_9781));
}
// inside13 20890
Value f463(Value c2_10650, Value kind4_10651, Value s2_10652) { 
for (Walk t5607(get(c2_10650, NM(466), SITE(3635))); t5607.next();) { Value i_10653 = t5607.now();
if (((equal(get(i_10653, NM(57), SITE(3636)), kind4_10651) && less(s2_10652, get(i_10653, NM(78), SITE(3637)), 3)) && less(s2_10652, get(i_10653, NM(76), SITE(3638)), 0))) {
return i_10653;
}
}
return null;
}
// f3 24153
double f569(double s2_11514, Value q2_11507, Value p_11506) { 
return ({ Value t7335 = ({ Value t7332 = get(q2_11507, NM(8), SITE(4966)); add(t7332, Value(({ double t7331 = std::tan(num(get(q2_11507, NM(125), SITE(4967)))); (t7331 * (s2_11514 - num(get(q2_11507, NM(78), SITE(4968))))); }))); }); (num(t7335) - num(({ Value t7334 = get(p_11506, NM(8), SITE(4969)); add(t7334, Value(({ double t7333 = std::tan(num(get(p_11506, NM(125), SITE(4970)))); (t7333 * (s2_11514 - num(get(p_11506, NM(78), SITE(4971))))); }))); }))); });
}
// balloon 27866
Value w668(const Call& c) { Globals& G = *now_; (void)c;   const Value time_11922 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value c2_11912 = c.fn->held_()[3]; const Value it_11925 = c.fn->held_()[4]; const Value tint4_11915 = c.fn->held_()[5]; const Value line8_11916 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7];   
double b_11968 = (0.08 * num(({ const Value t8687[] = {Value((num(time_11922) * 1.6))}; call(G.sin2_1065, undefined, t8687, uint32_t(1)); })));
(void)f619(listed({listed({x_11923, y_11924}), listed({add(add(x_11923, Value(0.05)), Value(b_11968)), add(y_11924, Value(0.8))})}), 0.008, undefined, line8_11916, c2_11912, w_11913);
(void)({ const Value t8688 = c2_11912; invoke(t8688, NM(179), SITE(5862), nullptr, uint32_t(0)); });
(void)({ const Value t8689 = c2_11912; ({ const Value t8690[] = {add(add(x_11923, Value(0.06)), Value((b_11968 * 1.3))), add(y_11924, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU15_1064)}; invoke(t8689, NM(180), SITE(5863), t8690, uint32_t(7)); }); });
(void)({ const Value t8691 = it_11925; set(c2_11912, NM(27), t8691, SITE(5864)); t8691; });
(void)({ const Value t8692 = c2_11912; invoke(t8692, NM(181), SITE(5865), nullptr, uint32_t(0)); });
(void)({ Value t8694 = listed({listed({add(x_11923, Value(b_11968)), add(y_11924, Value(1.12))}), listed({add(add(x_11923, Value(0.02)), Value(b_11968)), add(y_11924, Value(1.16))})}); f619(t8694, 0.02, ({ const Value t8693[] = {TX(482)}; call(tint4_11915, undefined, t8693, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// handfan 27889
Value w672(const Call& c) { (void)c;   const Value area5_11918 = c.fn->held_()[0]; const Value x_11923 = c.fn->held_()[1]; const Value y_11924 = c.fn->held_()[2]; const Value it_11925 = c.fn->held_()[3];   
(void)({ const Value t8711[] = {listed({listed({x_11923, y_11924}), listed({add(x_11923, Value(0.2)), add(y_11924, Value(0.14))}), listed({add(x_11923, Value(0.06)), add(y_11924, Value(0.24))}), listed({Value((num(x_11923) - 0.06)), add(y_11924, Value(0.2))})}), it_11925}; call(area5_11918, undefined, t8711, uint32_t(2)); });
return undefined;
}
// plug 27989
Value w698(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8843 = listed({listed({x_11923, Value((num(y_11924) - 0.02))}), listed({add(x_11923, Value(0.03)), add(y_11924, Value(0.07))})}); f619(t8843, 0.03, ({ const Value t8842[] = {TX(518)}; call(tint4_11915, undefined, t8842, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8845 = listed({listed({add(x_11923, Value(0.03)), add(y_11924, Value(0.07))}), listed({add(x_11923, Value(0.04)), add(y_11924, Value(0.1))})}); f619(t8845, 0.02, ({ const Value t8844[] = {TX(90)}; call(tint4_11915, undefined, t8844, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// function 32117
Value w856(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_13094 = c.fn->held_()[0]; const Value p_13099 = c.fn->held_()[1]; const Value css12_13096 = c.fn->held_()[2]; const Value I2_13111 = c.fn->held_()[3]; const Value T5_13089 = c.fn->held_()[4]; const Value n3_13101 = c.fn->held_()[5];   
Value V4_13237 = ({ const Value t13368[] = {add(get(G.IN_1270, NM(386), SITE(8592)), Value(0.28))}; call(box10_13094, undefined, t13368, uint32_t(1)); });
(void)({ const Value t13369 = V4_13237; ({ const Value t13370[] = {Value((num(get(p_13099, NM(561), SITE(8593))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f835(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101)}; invoke(t13369, NM(244), SITE(8594), t13370, uint32_t(5)); }); });
(void)({ const Value t13371 = V4_13237; ({ const Value t13372[] = {Value((num(get(p_13099, NM(561), SITE(8595))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f835(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13371, NM(244), SITE(8596), t13372, uint32_t(6)); }); });
(void)({ const Value t13373 = V4_13237; ({ const Value t13374[] = {Value((num(get(p_13099, NM(561), SITE(8597))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f835(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_13096, I2_13111, T5_13089, n3_13101), Value(false)}; invoke(t13373, NM(244), SITE(8598), t13374, uint32_t(6)); }); });
return undefined;
}
// r 32903
Value w908(const Call& c) { Globals& G = *now_; (void)c;   const Value i_13534 = c.fn->held_()[0];  Value n3_13555 = c[0]; 
return ({ const Value t13918[] = {({ const Value t13919 = get(i_13534, NM(136), SITE(8993)); truthy(t13919) ? t13919 : Value(1.0); }), n3_13555}; call(G.hash_259, undefined, t13918, uint32_t(2)); });
}
// when 34292
Value w1006(const Call& c) { (void)c;     Value N8_13986 = c[0]; 
return Value((less(get(N8_13986, NM(292), SITE(9831)), Value(325.0), 1) || less(get(N8_13986, NM(292), SITE(9832)), Value(10.0), 0)));
}
// function 34342
Value w1023(const Call& c) { (void)c;     Value a2_14011 = c[0]; 
return ({ const Value t15496 = a2_14011; ({ const Value t15497[] = {TX(825), Value(3.3)}; invoke(t15496, NM(962), SITE(9916), t15497, uint32_t(2)); }); });
}
// function 34542
Value w1060(const Call& c) { (void)c;     Value S37_14082 = c[0]; 
return ({ Obj* t15927 = object(4); copyInto(t15927, ({ const Value t15928 = S37_14082; ({ const Value t15929[] = {({ const Value t15930 = S37_14082; ({ const Value t15931[] = {TX(766), TX(991), TX(812)}; invoke(t15930, NM(959), SITE(10203), t15931, uint32_t(3)); }); })}; invoke(t15928, NM(949), SITE(10204), t15929, uint32_t(1)); }); })); t15927->put(NM(93), Value(1.0)); t15927->put(NM(100), Value(1.0)); t15927->put(NM(711), Value(1.0)); Value{t15927}; });
}
// when 34752
Value w1086(const Call& c) { (void)c;     Value N8_14141 = c[0]; 
return Value((less(get(N8_14141, NM(132), SITE(10495)), Value(5.4), 1) && less(get(N8_14141, NM(132), SITE(10496)), Value(7.5), 0)));
}
// function 34755
Value w1090(const Call& c) { (void)c;   const Value S37_14142 = c.fn->held_()[0];  Value a2_14148 = c[0]; Value i_14149 = c[1]; 
return ({ const Value t16358 = a2_14148; ({ const Value t16359[] = {Value((num(get(S37_14142, NM(7), SITE(10522))) - num(i_14149))), get(S37_14142, NM(138), SITE(10523)), made(SHAPE(208), {Value(0.8)})}; invoke(t16358, NM(958), SITE(10524), t16359, uint32_t(3)); }); });
}
// function 35381
static Sleeper g1203(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14376 = c[0]; 
Value a2_14377 = ({ const Value t17796 = S37_14376; ({ const Value t17797[] = {TX(815), TX(13)}; invoke(t17796, NM(960), SITE(11454), t17797, uint32_t(2)); }); }); Value k_14378 = ({ const Value t17798 = S37_14376; ({ const Value t17799[] = {TX(1224), TX(13)}; invoke(t17798, NM(960), SITE(11455), t17799, uint32_t(2)); }); }); Value m3_14379 = ({ const Value t17800 = S37_14376; ({ const Value t17801[] = {({ const Value t17802 = S37_14376; ({ const Value t17803[] = {TX(766), TX(991)}; invoke(t17802, NM(959), SITE(11456), t17803, uint32_t(2)); }); }), TX(13)}; invoke(t17800, NM(960), SITE(11457), t17801, uint32_t(2)); }); });
(void)({ const Value t17804 = m3_14379; const Value t17806 = get(t17804, NM(7), SITE(11458)); const double t17807 = (num(t17806) - 1.4); set(t17804, NM(7), Value(t17807), SITE(11459)); t17807; });
(void)(co_await Each{({ const Value t17808 = S37_14376; ({ const Value t17809[] = {({ const Value t17810 = a2_14377; ({ const Value t17811[] = {Value((num(get(S37_14376, NM(7), SITE(11460))) - 0.8)), get(S37_14376, NM(138), SITE(11461))}; invoke(t17810, NM(958), SITE(11462), t17811, uint32_t(2)); }); }), ({ const Value t17812 = k_14378; ({ const Value t17813[] = {add(get(S37_14376, NM(7), SITE(11463)), Value(0.7)), get(S37_14376, NM(138), SITE(11464))}; invoke(t17812, NM(958), SITE(11465), t17813, uint32_t(2)); }); }), ({ const Value t17814 = m3_14379; ({ const Value t17815[] = {Value((num(get(S37_14376, NM(7), SITE(11466))) - 2.0)), get(S37_14376, NM(138), SITE(11467))}; invoke(t17814, NM(958), SITE(11468), t17815, uint32_t(2)); }); })}; invoke(t17808, NM(299), SITE(11469), t17809, uint32_t(3)); }); })});
(void)({ const double t17816 = 1.0; set(a2_14377, NM(144), Value(t17816), SITE(11470)); t17816; });
Value b_14380 = ({ const Value t17817 = S37_14376; ({ const Value t17818[] = {TX(1225), get(a2_14377, NM(7), SITE(11471)), Value((num(get(S37_14376, NM(138), SITE(11472))) - 0.1)), made(SHAPE(258), {Value(3.0), Value(1.0)})}; invoke(t17817, NM(967), SITE(11473), t17818, uint32_t(4)); }); });
(void)({ const Value t17819 = S37_14376; ({ const Value t17820[] = {({ const Value t17821 = m3_14379; ({ const Value t17822[] = {TX(68), Value(14.0), made(SHAPE(119), {TX(68)})}; invoke(t17821, NM(962), SITE(11474), t17822, uint32_t(3)); }); })}; invoke(t17819, NM(342), SITE(11475), t17820, uint32_t(1)); }); });
(void)({ const Value t17823 = S37_14376; ({ const Value t17824[] = {({ const Value t17825 = a2_14377; ({ const Value t17826[] = {TX(1024), Value(14.0)}; invoke(t17825, NM(962), SITE(11476), t17826, uint32_t(2)); }); })}; invoke(t17823, NM(342), SITE(11477), t17824, uint32_t(1)); }); });
{ double i_14381 = 0.0;
for (; (i_14381 < 5.0); (i_14381 = (i_14381 + 1.0))) {
{
(void)(co_await Each{({ const Value t17828 = k_14378; ({ const Value t17829[] = {({ Value t17832 = get(S37_14376, NM(7), SITE(11478)); add(t17832, ({ const Value t17830 = S37_14376; ({ const Value t17831[] = {Value(0.2), Value(2.2)}; invoke(t17830, NM(145), SITE(11479), t17831, uint32_t(2)); }); })); }), get(S37_14376, NM(138), SITE(11480)), made(SHAPE(219), {Value(true)})}; invoke(t17828, NM(958), SITE(11481), t17829, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17833 = k_14378; ({ const Value t17834[] = {TX(1054), ({ const Value t17835 = S37_14376; ({ const Value t17836[] = {Value(1.2), Value(2.2)}; invoke(t17835, NM(145), SITE(11482), t17836, uint32_t(2)); }); })}; invoke(t17833, NM(962), SITE(11483), t17834, uint32_t(2)); }); })});
if (truthy(({ const Value t17837 = S37_14376; ({ const Value t17838[] = {Value(0.5)}; invoke(t17837, NM(253), SITE(11484), t17838, uint32_t(1)); }); }))) {
(void)({ const Value t17839 = S37_14376; ({ const Value t17840[] = {TX(1062), Value((-18.0)), k_14378}; invoke(t17839, NM(943), SITE(11485), t17840, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t17841 = true; set(b_14380, NM(968), Value(t17841), SITE(11486)); t17841; });
(void)(co_await Each{({ const Value t17842 = S37_14376; ({ const Value t17843[] = {({ const Value t17844 = a2_14377; ({ const Value t17845[] = {Value(1.0)}; invoke(t17844, NM(964), SITE(11487), t17845, uint32_t(1)); }); }), ({ const Value t17846 = k_14378; ({ const Value t17847[] = {Value(1.0)}; invoke(t17846, NM(964), SITE(11488), t17847, uint32_t(1)); }); }), ({ const Value t17848 = m3_14379; ({ const Value t17849[] = {Value(1.0)}; invoke(t17848, NM(964), SITE(11489), t17849, uint32_t(1)); }); })}; invoke(t17842, NM(299), SITE(11490), t17843, uint32_t(3)); }); })});
co_return undefined;
}
Value w1203(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1203(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36384
static Sleeper g1305(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14619 = c[0]; 
Value v_14620 = (co_await Each{({ const Value t19876 = S37_14619; ({ const Value t19877[] = {made(SHAPE(271), {TX(1211), TX(1264)})}; invoke(t19876, NM(970), SITE(12938), t19877, uint32_t(1)); }); })});
if (!truthy(v_14620)) {
co_return undefined;
}
Value l_14621 = Value(array());
{ Box* i_14622 = box(Value(0.0));
for (bool t19878 = false;; t19878 = true) { if (t19878) { i_14622 = box(i_14622->v); (i_14622->v = Value((num(i_14622->v) + 1.0)));
 } if (!less(i_14622->v, Value(7.0), 0)) break;
{
Value a2_14623 = ({ const Value t19879 = S37_14619; ({ const Value t19880[] = {({ const Value t19881 = S37_14619; ({ const Value t19882[] = {({ const Value t19883 = S37_14619; ({ const Value t19884[] = {TX(1048), TX(815), TX(812), TX(766), TX(991), TX(765)}; invoke(t19883, NM(959), SITE(12939), t19884, uint32_t(6)); }); })}; invoke(t19881, NM(949), SITE(12940), t19882, uint32_t(1)); }); }), Value(({ Value t19885 = add(get(v_14620, NM(7), SITE(12941)), Value(0.1)); (num(t19885) - (num(i_14622->v) * 0.08)); })), get(v_14620, NM(114), SITE(12942))}; invoke(t19879, NM(476), SITE(12943), t19880, uint32_t(3)); }); });
(void)({ const Value t19886 = l_14621; ({ const Value t19887[] = {a2_14623}; invoke(t19886, NM(2), SITE(12944), t19887, uint32_t(1)); }); });
(void)({ const Value t19888 = S37_14619; ({ const Value t19889[] = {({ const Value t19890 = Value(function(w1306, "", 0, {a2_14623, v_14620, Value(reinterpret_cast<uint64_t>(i_14622), 0), S37_14619}, 0)); call(t19890, undefined, nullptr, uint32_t(0)); })}; invoke(t19888, NM(342), SITE(12945), t19889, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19891 = S37_14619; ({ const Value t19892[] = {Value(0.8)}; invoke(t19891, NM(894), SITE(12946), t19892, uint32_t(1)); }); })});
}
} }
(void)({ const Value t19893 = S37_14619; ({ const Value t19894[] = {TX(1062), Value((-14.0)), element(l_14621, 1.0)}; invoke(t19893, NM(943), SITE(12947), t19894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19895 = S37_14619; ({ const Value t19896[] = {Value(17.0)}; invoke(t19895, NM(894), SITE(12948), t19896, uint32_t(1)); }); })});
for (Walk t19897(l_14621); t19897.next();) { Value a2_14624 = t19897.now();
(void)({ const Value t19898 = S37_14619; ({ const Value t19899[] = {({ const Value t19900 = Value(function(w1307, "", 0, {a2_14624, v_14620}, 0)); call(t19900, undefined, nullptr, uint32_t(0)); })}; invoke(t19898, NM(342), SITE(12949), t19899, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19901 = S37_14619; ({ const Value t19902[] = {Value(function(w1308, "", 0, {l_14621}, 2)), Value(20.0)}; invoke(t19901, NM(975), SITE(12950), t19902, uint32_t(2)); }); })});
(void)({ const Value t19903 = v_14620; invoke(t19903, NM(972), SITE(12951), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t19904 = S37_14619; ({ const Value t19905[] = {Value(1.2)}; invoke(t19904, NM(894), SITE(12952), t19905, uint32_t(1)); }); })});
(void)({ const Value t19906 = v_14620; invoke(t19906, NM(973), SITE(12953), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36470
Value w1321(const Call& c) { (void)c;     Value a2_14652 = c[0]; 
return ({ const Value t20101 = a2_14652; ({ const Value t20102[] = {TX(212), Value(3.0)}; invoke(t20101, NM(962), SITE(13081), t20102, uint32_t(2)); }); });
}
// go4 47041
Value w1665(const Call& c) { (void)c;   Box* open11_16319 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_16312 = c.fn->held_()[1];  Value x_16370 = c[0]; Value y_16371 = c[1]; 
if (truthy(open11_16319->v)) {
(void)({ const Value t26442 = p_16312; ({ const Value t26443[] = {x_16370, y_16371}; invoke(t26442, NM(185), SITE(17424), t26443, uint32_t(2)); }); });
} else {
{
(void)({ const Value t26444 = p_16312; ({ const Value t26445[] = {x_16370, y_16371}; invoke(t26444, NM(186), SITE(17425), t26445, uint32_t(2)); }); });
(void)(open11_16319->v = Value(true));
}
}
return undefined;
}
// soft3 53027
Value f1852(Value c2_18136, Value x_18137, Value y_18138, Value rx_18139, Value ry_18140, Value col_18141, Value a2_18142) { Globals& G = *now_; 
if ((less(a2_18142, Value(0.006), 0) || !G.DOM9_1729)) {
return undefined;
}
Value q2_18143 = listed({Value(double(i32(num(element(col_18141, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_18141, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_18141, 2.0))) >> (u32(3.0) & 31)))}); double id_18144 = ({ double t30315 = ({ double t30314 = double(int32_t(u32(num(element(q2_18143, 0.0))) << (u32(10.0) & 31))); double(i32(t30314) | i32(double(int32_t(u32(num(element(q2_18143, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t30315) | i32(num(element(q2_18143, 2.0)))); });
Value p_18145 = ({ const Value t30316 = G.puffs_1730; ({ const Value t30317[] = {Value(id_18144)}; invoke(t30316, NM(196), SITE(19909), t30317, uint32_t(1)); }); });
if (!truthy(p_18145)) {
{
if (less(get(G.puffs_1730, NM(197), SITE(19910)), Value(40.0), 1)) {
(void)({ const Value t30318 = G.puffs_1730; invoke(t30318, NM(198), SITE(19911), nullptr, uint32_t(0)); });
}
(void)(p_18145 = ({ const Value t30319 = global(NM(5), SITE(19912)); ({ const Value t30320[] = {TX(19)}; invoke(t30319, NM(41), SITE(19913), t30320, uint32_t(1)); }); }));
(void)({ Value t30323 = p_18145; ({ const double t30322 = ({ const double t30321 = 48.0; set(p_18145, NM(42), Value(t30321), SITE(19914)); t30321; }); set(t30323, NM(29), Value(t30322), SITE(19915)); t30322; }); });
Value g_18147 = ({ const Value t30324 = p_18145; ({ const Value t30325[] = {TX(20)}; invoke(t30324, NM(43), SITE(19916), t30325, uint32_t(1)); }); }); Value r_18148 = ({ const Value t30326 = g_18147; ({ const Value t30327[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t30326, NM(44), SITE(19917), t30327, uint32_t(6)); }); }); Value t_18149 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_18143, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_18143, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_18143, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t30328 = r_18148; ({ const Value t30329[] = {Value(0.0), glue({TX(94), t_18149, TX(1712)})}; invoke(t30328, NM(45), SITE(19918), t30329, uint32_t(2)); }); });
(void)({ const Value t30330 = r_18148; ({ const Value t30331[] = {Value(0.35), glue({TX(94), t_18149, TX(1713)})}; invoke(t30330, NM(45), SITE(19919), t30331, uint32_t(2)); }); });
(void)({ const Value t30332 = r_18148; ({ const Value t30333[] = {Value(0.7), glue({TX(94), t_18149, TX(1714)})}; invoke(t30332, NM(45), SITE(19920), t30333, uint32_t(2)); }); });
(void)({ const Value t30334 = r_18148; ({ const Value t30335[] = {Value(1.0), glue({TX(94), t_18149, TX(331)})}; invoke(t30334, NM(45), SITE(19921), t30335, uint32_t(2)); }); });
(void)({ const Value t30336 = r_18148; set(g_18147, NM(27), t30336, SITE(19922)); t30336; });
(void)({ const Value t30337 = g_18147; ({ const Value t30338[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t30337, NM(46), SITE(19923), t30338, uint32_t(4)); }); });
(void)({ const Value t30339 = G.puffs_1730; ({ const Value t30340[] = {Value(id_18144), p_18145}; invoke(t30339, NM(199), SITE(19924), t30340, uint32_t(2)); }); });
}
}
Value was_18146 = get(c2_18136, NM(30), SITE(19925));
(void)({ const double t30341 = (num(was_18146) * Jmin(1.0, num(a2_18142))); set(c2_18136, NM(30), Value(t30341), SITE(19926)); t30341; });
(void)({ const Value t30342 = c2_18136; ({ const Value t30343[] = {p_18145, Value((num(x_18137) - num(rx_18139))), Value((num(y_18138) - num(ry_18140))), Value((num(rx_18139) * 2.0)), Value((num(ry_18140) * 2.0))}; invoke(t30342, NM(47), SITE(19927), t30343, uint32_t(5)); }); });
(void)({ const Value t30344 = was_18146; set(c2_18136, NM(30), t30344, SITE(19928)); t30344; });
return undefined;
}
Value w1852(const Call& c) { (void)c;  return Value(f1852(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 54232
Value w1860(const Call& c) { Globals& G = *now_; (void)c;   const Value C6_18180 = c.fn->held_()[0];  Value p2_18186 = c[0]; 
(void)({ const Value t30510 = p2_18186; ({ const Value t30511[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C6_18180}; invoke(t30510, NM(157), SITE(20006), t30511, uint32_t(5)); }); });
{ double e_18187 = 0.0;
for (; (e_18187 < 5.0); (e_18187 = (e_18187 + 1.0))) {
(void)({ const Value t30513 = p2_18186; ({ const Value t30514[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_18187 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_18187 * 0.05)))})}), G.BLACK5_1750, Value(0.008)}; invoke(t30513, NM(203), SITE(20007), t30514, uint32_t(3)); }); });
} }
return undefined;
}
// function 55259
Value w1896(const Call& c) { (void)c;   const Value c2_18293 = c.fn->held_()[0]; Box* e_18368 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_18304 = c.fn->held_()[2]; const Value q2_18291 = c.fn->held_()[3]; const double mid5_18317 = num(c.fn->held_()[4]); const Value dip2_18316 = c.fn->held_()[5]; const Value sd_18314 = c.fn->held_()[6];  Value p_18371 = c[0]; Value i_18372 = c[1]; 
return ({ const Value t31129 = c2_18293; const Value t31130 = element(t31129, (truthy(i_18372) ? TX(116) : TX(117))); ({ const Value t31131[] = {element(p_18371, 0.0), Value(({ Value t31133 = element(p_18371, 1.0); (num(t31133) - (({ Value t31132 = e_18368->v; f1894(t31132, element(p_18371, 3.0), q2_18291, mid5_18317, dip2_18316, sd_18314); }) * num(m3_18304))); }))}; call(t31130, t31129, t31131, uint32_t(2)); }); });
}
// homes 59502
Value f2161(double n3_20695, Value z_20696, double dx_20697, double i0_20698, double N8_20699, Value x02_20700, Box* f3_19776, Box* dz_19768, Value world_19757, Box* land2_19773, Box* B13_19916, Box* Y_19915, Box* PY_19792, Box* water5_19871, Value seaAt_19868, Value rill_19836, Box* win3_19834, Box* airy2_19853, Box* PX_19791, Box* keep4_19866, Box* c2_19755, Box* tone3_19855, Box* L3_19812, Box* white2_19806, Box* line8_19851, Box* yh_19788, Box* H0_19785, Value st4_19758, Box* here3_19783, Box* carX_19786, Box* s2_19778, Value STILL_19864, Value still__19865, Value box10_19756, Box* ground5_19848, Box* RG_19769, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* right_19790, Box* v_19765, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* here__19810, Box* time_19770, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* frost_19845, Box* dry6_19846, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* animal_19968, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; 
double every2_20701 = 6.0; double m3_20702 = (num(f3_19776->v) / num(add(z_20696, dz_19768->v))); bool solid3_20703 = less(z_20696, Value(1000.0), 0); double G17_20704 = (((every2_20701 * G.STEP7_1945) * num(z_20696)) / 600.0); double wide4_20705 = (solid3_20703 ? std::ceil((42.0 / G17_20704)) : 0.0);
{ Box* i_20706 = box(Value((std::floor(((i0_20698 * dx_20697) / G17_20704)) - wide4_20705)));
for (bool t36064 = false;; t36064 = true) { if (t36064) { i_20706 = box(i_20706->v); (i_20706->v = Value((num(i_20706->v) + 1.0)));
 } if (!((num(i_20706->v) * G17_20704) < ((i0_20698 + N8_20699) * dx_20697))) break;
{
double X_20707 = (num(i_20706->v) * G17_20704); Value r_20708 = ({ const Value t36065[] = {get(world_19757, NM(136), SITE(23178)), Value((760.0 + n3_20695)), i_20706->v}; call(G.hash_259, undefined, t36065, uint32_t(3)); });
if (less(r_20708, Value(0.85), 1)) {
continue;
}
double p_20709 = ({ Value t36068 = ({ const Value t36066 = world_19757; ({ const Value t36067[] = {Value(X_20707), Value(function(w2162, "", 1, {}, 2))}; invoke(t36066, NM(328), SITE(23179), t36067, uint32_t(2)); }); }); (num(t36068) * (less(z_20696, Value(3000.0), 1) ? 1.7 : (solid3_20703 ? 0.8 : 1.0))); });
if ((less(r_20708, Value(p_20709), 1) || (solid3_20703 && !truthy(({ const Value t36069 = land2_19773->v; ({ const Value t36070[] = {Value(X_20707), z_20696}; invoke(t36069, NM(1449), SITE(23180), t36070, uint32_t(2)); }); }))))) {
continue;
}
double j_20710 = (std::floor((X_20707 / dx_20697)) - i0_20698);
if ((((j_20710 >= N8_20699) || ((j_20710 < 0.0) && !solid3_20703)) || (!solid3_20703 && (({ Value t36071 = element(B13_19916->v, j_20710); (num(t36071) - num(element(Y_19915->v, j_20710))); }) < 1.0)))) {
continue;
}
Value R4_20711 = element(get(land2_19773->v, NM(655), SITE(23181)), n3_20695); Value q0_20712 = ({ const Value t36072 = land2_19773->v; ({ const Value t36073[] = {Value(n3_20695), f3_19776->v, Value((i0_20698 + j_20710))}; invoke(t36072, NM(1414), SITE(23182), t36073, uint32_t(3)); }); }); Value y02_20713 = ((j_20710 < 0.0) ? Value(f2358(element(get(R4_20711, NM(202), SITE(23183)), q0_20712), z_20696, yh_19788, H0_19785, f3_19776, dz_19768)) : element(Y_19915->v, j_20710));
if (truthy(({ const Value t36080 = ({ const bool t36077 = solid3_20703; !t36077 ? Value(t36077) : ({ const Value t36076 = element(get(R4_20711, NM(487), SITE(23184)), q0_20712); truthy(t36076) ? t36076 : ({ const Value t36075 = ({ const Value t36074 = water5_19871->v; !truthy(t36074) ? t36074 : Value(less(z_20696, Value(200.0), 1)); }); !truthy(t36075) ? t36075 : Value(f2396(Value(X_20707), land2_19773, world_19757, RG_19769)); }); }); }); !truthy(t36080) ? t36080 : Value(((({ Value t36079 = element(get(R4_20711, NM(202), SITE(23185)), q0_20712); (num(t36079) - num(({ const Value t36078 = rill_19836; truthy(t36078) ? t36078 : Value(0.0); }))); }) * m3_20702) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t36081 = get(land2_19773->v, NM(359), SITE(23186)); ({ const Value t36082[] = {Value(X_20707), z_20696}; invoke(t36081, NM(519), SITE(23187), t36082, uint32_t(2)); }); }))) {
continue;
}
double on13_20714 = ({ double t36087 = ({ Value t36086 = ({ const Value t36083[] = {({ const Value t36084[] = {get(world_19757, NM(136), SITE(23188)), Value(761.0), i_20706->v, Value(n3_20695)}; call(G.hash_259, undefined, t36084, uint32_t(4)); }), ({ const Value t36085[] = {get(world_19757, NM(136), SITE(23189)), Value(759.0), i_20706->v, Value(n3_20695)}; call(G.hash_259, undefined, t36085, uint32_t(4)); })}; call(win3_19834->v, undefined, t36083, uint32_t(2)); }); (num(t36086) * (0.9 - (0.6 * f2376(z_20696, st4_19758, here3_19783)))); }); (t36087 * (0.55 + ((0.45 * num(r_20708)) / p_20709))); }); bool awake_20715 = (on13_20714 > 0.01); Value sz_20716 = ({ const Value t36088[] = {Value((1.6 * m3_20702)), Value(1.0), Value(2.2)}; call(G.clamp4_255, undefined, t36088, uint32_t(3)); }); Value x12_20717 = f2357(Value(X_20707), z_20696, carX_19786, s2_19778, f3_19776, dz_19768);
if (solid3_20703) {
{
if (less(({ const Value t36089 = land2_19773->v; ({ const Value t36090[] = {Value(X_20707), z_20696}; invoke(t36089, NM(332), SITE(23190), t36090, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_20720 = Jmax(num(y02_20713), f2358(({ double t36091 = (truthy(get(get(world_19757, NM(79), SITE(23191)), NM(1450), SITE(23192))) ? (-14.0) : 0.0); f2165(n3_20695, dx_20697, X_20707, t36091, (truthy(get(get(world_19757, NM(79), SITE(23193)), NM(1450), SITE(23194))) ? 27.0 : 33.0), land2_19773, f3_19776, rill_19836); }), z_20696, yh_19788, H0_19785, f3_19776, dz_19768));
if (truthy(get(get(world_19757, NM(79), SITE(23195)), NM(1450), SITE(23196)))) {
{
(void)({ Value t36092 = add(Value((n3_20695 * 1000000.0)), i_20706->v); Value t36093 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2391(t36092, x12_20717, Value((yj_20720 + 1.5)), Value(m3_20702), t36093, Value(function(w2163, "", 1, {world_19757, x12_20717, Value(yj_20720), Value(m3_20702), Value(reinterpret_cast<uint64_t>(i_20706), 0), Value(n3_20695), z_20696, Value(X_20707), Value(awake_20715), Value(on13_20714), r_20708, Value(p_20709)}, 2)), undefined, STILL_19864, c2_19755, still__19865, box10_19756, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, right_19790, world_19757, land2_19773, s2_19778, v_19765, vel_19764, f3_19776, k_19775, dz_19768, PX_19791, PY_19792, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, L3_19812, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, time_19770, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); });
continue;
}
}
double W9_20721 = ((9.0 + (5.0 * num(({ const Value t36094[] = {get(world_19757, NM(136), SITE(23197)), Value(763.0), i_20706->v}; call(G.hash_259, undefined, t36094, uint32_t(3)); })))) * m3_20702); double H6_20722 = (5.0 * m3_20702); double y_20723 = (yj_20720 + 1.5);
(void)({ const Value t36095 = c2_19755->v; invoke(t36095, NM(179), SITE(23198), nullptr, uint32_t(0)); });
(void)({ const Value t36096 = c2_19755->v; ({ const Value t36097[] = {x12_20717, Value(y_20723)}; invoke(t36096, NM(186), SITE(23199), t36097, uint32_t(2)); }); });
(void)({ const Value t36098 = c2_19755->v; ({ const Value t36099[] = {x12_20717, Value((y_20723 - H6_20722))}; invoke(t36098, NM(185), SITE(23200), t36099, uint32_t(2)); }); });
(void)({ const Value t36100 = c2_19755->v; ({ const Value t36101[] = {add(x12_20717, Value((W9_20721 * 0.5))), Value(((y_20723 - H6_20722) - (3.4 * m3_20702)))}; invoke(t36100, NM(185), SITE(23201), t36101, uint32_t(2)); }); });
(void)({ const Value t36102 = c2_19755->v; ({ const Value t36103[] = {add(x12_20717, Value(W9_20721)), Value((y_20723 - H6_20722))}; invoke(t36102, NM(185), SITE(23202), t36103, uint32_t(2)); }); });
(void)({ const Value t36104 = c2_19755->v; ({ const Value t36105[] = {add(x12_20717, Value(W9_20721)), Value(y_20723)}; invoke(t36104, NM(185), SITE(23203), t36105, uint32_t(2)); }); });
if (less(r_20708, Value((p_20709 * 0.5)), 0)) {
{
(void)({ const Value t36106 = c2_19755->v; ({ const Value t36107[] = {add(x12_20717, Value((W9_20721 * 1.12))), Value(y_20723)}; invoke(t36106, NM(185), SITE(23204), t36107, uint32_t(2)); }); });
(void)({ const Value t36108 = c2_19755->v; ({ const Value t36109[] = {add(x12_20717, Value((W9_20721 * 1.12))), Value((y_20723 - (H6_20722 * 0.8)))}; invoke(t36108, NM(185), SITE(23205), t36109, uint32_t(2)); }); });
(void)({ const Value t36110 = c2_19755->v; ({ const Value t36111[] = {add(x12_20717, Value((W9_20721 * 2.4))), Value((y_20723 - (H6_20722 * 0.8)))}; invoke(t36110, NM(185), SITE(23206), t36111, uint32_t(2)); }); });
(void)({ const Value t36112 = c2_19755->v; ({ const Value t36113[] = {add(x12_20717, Value((W9_20721 * 2.4))), Value(y_20723)}; invoke(t36112, NM(185), SITE(23207), t36113, uint32_t(2)); }); });
}
}
(void)({ const Value t36114 = c2_19755->v; invoke(t36114, NM(184), SITE(23208), nullptr, uint32_t(0)); });
Value q2_20724 = ({ const Value t36115[] = {get(world_19757, NM(136), SITE(23209)), Value(764.0), i_20706->v}; call(G.hash_259, undefined, t36115, uint32_t(3)); }); Value wall5_20725 = (less(q2_20724, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_20724, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t36117 = c2_19755->v; ({ const Value t36116 = f2164(wall5_20725, tone3_19855, z_20696, L3_19812, ground5_19848, airy2_19853, st4_19758, here3_19783); set(t36117, NM(27), t36116, SITE(23210)); t36116; }); });
(void)({ const Value t36118 = c2_19755->v; invoke(t36118, NM(181), SITE(23211), nullptr, uint32_t(0)); });
if (less(get(L3_19812->v, NM(292), SITE(23212)), Value(0.1), 1)) {
{
(void)({ const Value t36119 = c2_19755->v; invoke(t36119, NM(179), SITE(23213), nullptr, uint32_t(0)); });
(void)({ const Value t36120 = c2_19755->v; ({ const Value t36121[] = {x12_20717, Value((y_20723 - H6_20722))}; invoke(t36120, NM(186), SITE(23214), t36121, uint32_t(2)); }); });
(void)({ const Value t36122 = c2_19755->v; ({ const Value t36123[] = {add(x12_20717, Value((W9_20721 * 0.5))), Value(((y_20723 - H6_20722) - (3.4 * m3_20702)))}; invoke(t36122, NM(185), SITE(23215), t36123, uint32_t(2)); }); });
(void)({ const Value t36124 = c2_19755->v; ({ const Value t36125[] = {add(x12_20717, Value(W9_20721)), Value((y_20723 - H6_20722))}; invoke(t36124, NM(185), SITE(23216), t36125, uint32_t(2)); }); });
(void)({ const Value t36126 = c2_19755->v; invoke(t36126, NM(184), SITE(23217), nullptr, uint32_t(0)); });
if (less(r_20708, Value((p_20709 * 0.5)), 0)) {
{
(void)({ const Value t36127 = c2_19755->v; ({ const Value t36128[] = {add(x12_20717, Value((W9_20721 * 1.12))), Value((y_20723 - (H6_20722 * 0.8))), Value((W9_20721 * 1.28)), Value((H6_20722 * 0.3))}; invoke(t36127, NM(244), SITE(23218), t36128, uint32_t(4)); }); });
}
}
(void)({ Value t36137 = c2_19755->v; ({ const Value t36136 = (less(white2_19806->v, Value(0.3), 1) ? ({ const Value t36129[] = {({ const Value t36130[] = {f2378(z_20696, ({ const Value t36131[] = {get(L3_19812->v, NM(79), SITE(23219)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_19812->v, NM(292), SITE(23220))))))}; call(G.mixc2_1876, undefined, t36131, uint32_t(3)); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(23221)), Value((0.3 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23222))))))}; call(G.mixc2_1876, undefined, t36130, uint32_t(3)); })}; call(G.css2_1875, undefined, t36129, uint32_t(1)); }) : ({ const Value t36132[] = {({ const Value t36133[] = {f2378(z_20696, ({ const Value t36134 = L3_19812->v; ({ const Value t36135[] = {(less(q2_20724, Value(0.7), 0) ? G.ROOF_1957 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t36134, NM(404), SITE(23223), t36135, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(23224)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23225)))))))}; call(G.mixc2_1876, undefined, t36133, uint32_t(3)); })}; call(G.css2_1875, undefined, t36132, uint32_t(1)); })); set(t36137, NM(27), t36136, SITE(23226)); t36136; }); });
(void)({ const Value t36138 = c2_19755->v; invoke(t36138, NM(181), SITE(23227), nullptr, uint32_t(0)); });
(void)({ const Value t36139 = c2_19755->v; invoke(t36139, NM(179), SITE(23228), nullptr, uint32_t(0)); });
(void)({ const Value t36140 = c2_19755->v; ({ const Value t36141[] = {x12_20717, Value(y_20723)}; invoke(t36140, NM(186), SITE(23229), t36141, uint32_t(2)); }); });
(void)({ const Value t36142 = c2_19755->v; ({ const Value t36143[] = {x12_20717, Value((y_20723 - H6_20722))}; invoke(t36142, NM(185), SITE(23230), t36143, uint32_t(2)); }); });
(void)({ const Value t36144 = c2_19755->v; ({ const Value t36145[] = {add(x12_20717, Value((W9_20721 * 0.5))), Value(((y_20723 - H6_20722) - (3.4 * m3_20702)))}; invoke(t36144, NM(185), SITE(23231), t36145, uint32_t(2)); }); });
(void)({ const Value t36146 = c2_19755->v; ({ const Value t36147[] = {add(x12_20717, Value(W9_20721)), Value((y_20723 - H6_20722))}; invoke(t36146, NM(185), SITE(23232), t36147, uint32_t(2)); }); });
(void)({ const Value t36148 = c2_19755->v; ({ const Value t36149[] = {add(x12_20717, Value(W9_20721)), Value(y_20723)}; invoke(t36148, NM(185), SITE(23233), t36149, uint32_t(2)); }); });
}
}
(void)({ Value t36153 = c2_19755->v; ({ const Value t36152 = ({ const Value t36150[] = {({ const Value t36151[] = {line8_19851->v, get(L3_19812->v, NM(302), SITE(23234)), Value(f2376(z_20696, st4_19758, here3_19783))}; call(G.mixc2_1876, undefined, t36151, uint32_t(3)); }), Value(0.5)}; call(G.css2_1875, undefined, t36150, uint32_t(2)); }); set(t36153, NM(178), t36152, SITE(23235)); t36152; }); });
(void)({ const double t36154 = 0.8; set(c2_19755->v, NM(182), Value(t36154), SITE(23236)); t36154; });
(void)({ const Value t36155 = c2_19755->v; invoke(t36155, NM(183), SITE(23237), nullptr, uint32_t(0)); });
if (awake_20715) {
{
(void)({ Value t36158 = c2_19755->v; ({ const Value t36157 = ({ const Value t36156[] = {G.WARM10_1950, Value(on13_20714)}; call(G.css2_1875, undefined, t36156, uint32_t(2)); }); set(t36158, NM(27), t36157, SITE(23238)); t36157; }); });
(void)({ const Value t36159 = c2_19755->v; ({ const Value t36160[] = {add(x12_20717, Value((W9_20721 * 0.22))), Value((y_20723 - (H6_20722 * 0.62))), sz_20716, Value((num(sz_20716) * 1.1))}; invoke(t36159, NM(46), SITE(23239), t36160, uint32_t(4)); }); });
if (less(r_20708, Value((p_20709 * 0.6)), 0)) {
(void)({ const Value t36161 = c2_19755->v; ({ const Value t36162[] = {add(x12_20717, Value((W9_20721 * 0.6))), Value((y_20723 - (H6_20722 * 0.62))), sz_20716, Value((num(sz_20716) * 1.1))}; invoke(t36161, NM(46), SITE(23240), t36162, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_20715) {
continue;
}
(void)({ Value t36165 = c2_19755->v; ({ const Value t36164 = ({ const Value t36163[] = {G.WARM10_1950, Value(on13_20714)}; call(G.css2_1875, undefined, t36163, uint32_t(2)); }); set(t36165, NM(27), t36164, SITE(23241)); t36164; }); });
Value y12_20718 = ({ Value t36169 = add(element(Y_19915->v, j_20710), Value(1.0)); add(t36169, Value(({ double t36168 = Jmin(14.0, (({ Value t36166 = element(B13_19916->v, j_20710); (num(t36166) - num(element(Y_19915->v, j_20710))); }) * 0.3)); (t36168 * num(({ const Value t36167[] = {get(world_19757, NM(136), SITE(23242)), Value(762.0), i_20706->v}; call(G.hash_259, undefined, t36167, uint32_t(3)); }))); }))); });
(void)({ const Value t36170 = c2_19755->v; ({ const Value t36171[] = {x12_20717, y12_20718, sz_20716, sz_20716}; invoke(t36170, NM(46), SITE(23243), t36171, uint32_t(4)); }); });
if (less(r_20708, Value((p_20709 * 0.35)), 0)) {
(void)({ const Value t36172 = c2_19755->v; ({ const Value t36173[] = {add(x12_20717, Value((num(sz_20716) * 2.4))), add(y12_20718, Value(0.4)), sz_20716, sz_20716}; invoke(t36172, NM(46), SITE(23244), t36173, uint32_t(4)); }); });
}
if (less(r_20708, Value((p_20709 * 0.15)), 0)) {
(void)({ const Value t36174 = c2_19755->v; ({ const Value t36175[] = {add(x12_20717, Value((num(sz_20716) * 6.0))), add(y12_20718, sz_20716), sz_20716, sz_20716}; invoke(t36174, NM(46), SITE(23245), t36175, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// red 60046
Value f2213(Value x_21067, Value yy_21068, Value a2_21069, Box* L3_19812, double m3_21040, double haze2_21044, Box* c2_19755, Box* X_21041, Box* y_21042) { Globals& G = *now_; if (missing(a2_21069)) a2_21069 = Value(1.0); 
if (less(get(L3_19812->v, NM(223), SITE(24069)), Value(0.02), 0)) {
return undefined;
}
Value q2_21070 = ({ const Value t37551[] = {Value(((1.6 * m3_21040) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_255, undefined, t37551, uint32_t(3)); });
(void)({ Value t37554 = c2_19755->v; ({ const Value t37553 = ({ const Value t37552[] = {G.RED8_1952, Value(((num(get(L3_19812->v, NM(223), SITE(24070))) * num(a2_21069)) * (0.9 - (0.5 * haze2_21044))))}; call(G.css2_1875, undefined, t37552, uint32_t(2)); }); set(t37554, NM(27), t37553, SITE(24071)); t37553; }); });
(void)({ const Value t37555 = c2_19755->v; ({ const Value t37556[] = {Value(({ Value t37558 = ({ Value t37557 = X_21041->v; add(t37557, Value((num(x_21067) * m3_21040))); }); (num(t37558) - (num(q2_21070) / 2.0)); })), Value(({ double t37560 = ({ Value t37559 = y_21042->v; (num(t37559) - (num(yy_21068) * m3_21040)); }); (t37560 - (num(q2_21070) / 2.0)); })), q2_21070, q2_21070}; invoke(t37555, NM(46), SITE(24072), t37556, uint32_t(4)); }); });
return undefined;
}
Value w2213(const Call& c) { (void)c; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_21040 = num(c.fn->held_()[1]); const double haze2_21044 = num(c.fn->held_()[2]); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_21041 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_21042 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2213(c[0], c[1], c[2], L3_19812, m3_21040, haze2_21044, c2_19755, X_21041, y_21042)); }
// farAt 58537
Value f2401(Value X_22339, Value world_19757) { Globals& G = *now_; 
return ({ const Value t40463[] = {({ const Value t40464 = world_19757; ({ const Value t40465[] = {X_22339}; invoke(t40464, NM(146), SITE(25774), t40465, uint32_t(1)); }); })}; call(G.farOf_274, undefined, t40463, uint32_t(1)); });
}
// tracks 61136
Value w2455(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__19897 = c.fn->held_()[0]; const double M7_19892 = num(c.fn->held_()[1]);   
Value q2_22590 = element(Q__19897, double(i32(M7_19892) >> (u32(1.0) & 31))); Value out11_22591 = Value(array());
{ double k2_22592 = 0.0;
for (; ({ double t40634 = k2_22592; less(Value(t40634), ({ const Value t40633[] = {q2_22590}; call(G.tracksOf_290, undefined, t40633, uint32_t(1)); }), 0); }); (k2_22592 = (k2_22592 + 1.0))) {
{
Value l_22593 = Value(array());
{ double i_22594 = 0.0;
for (; (i_22594 <= M7_19892); (i_22594 = (i_22594 + 1.0))) {
(void)({ const Value t40636 = l_22593; ({ const Value t40637[] = {({ const Value t40638[] = {element(Q__19897, i_22594), Value(k2_22592)}; call(G.trackZ_289, undefined, t40638, uint32_t(2)); })}; invoke(t40636, NM(2), SITE(25886), t40637, uint32_t(1)); }); });
} }
(void)({ const Value t40639 = out11_22591; ({ const Value t40640[] = {l_22593}; invoke(t40639, NM(2), SITE(25887), t40640, uint32_t(1)); }); });
}
} }
return out11_22591;
}
// free4 62472
Value f2489(double l2_22781, double t_22782, Value r_22783, double b2_22784, Value ax2_22738, double ay2_22739) { Globals& G = *now_; 
return ({ const Value t41060[] = {Value(((({ double t41061 = ((l2_22781 - num(ax2_22738)) - 4.0); Jmax(Jmax(Jmax(t41061, ((num(ax2_22738) - 4.0) - num(r_22783))), ((t_22782 - ay2_22739) + 1.0)), ((ay2_22739 - 8.0) - b2_22784)); }) - 0.5) / 6.0))}; call(G.clamp4_255, undefined, t41060, uint32_t(1)); });
}
// function 65886
Value w2556(const Call& c) { (void)c;     Value q2_23200 = c[0]; 
return Value((truthy(get(q2_23200, NM(1412), SITE(26870))) ? 1.0 : 0.0));
}
// at15 65904
Value f2560(Value x_23213, Value Y_23191, Value x02_23188, Value SP_23190, Value N8_23187) { Globals& G = *now_; 
return element(Y_23191, ({ const Value t41959[] = {Value(Jround(((num(x_23213) - num(x02_23188)) / num(SP_23190)))), Value(0.0), Value((num(N8_23187) - 1.0))}; call(G.clamp4_255, undefined, t41959, uint32_t(3)); }));
}
// function 76117
Value w2830(const Call& c) { (void)c;     Value v_25107 = c[0]; 
return Value((num(v_25107) * 0.8));
}
// ok2 78764
Value f2924(double X_25856, Value K_25840) { Globals& G = *now_; 
return ({ const Value t47649 = ({ const Value t47646[] = {K_25840, Value(X_25856)}; call(G.homeAt_373, undefined, t47646, uint32_t(2)); }); !truthy(t47649) ? t47649 : ({ const Value t47647 = K_25840; ({ const Value t47648[] = {Value(X_25856), Value(14.0)}; invoke(t47647, NM(331), SITE(30261), t47648, uint32_t(2)); }); }); });
}
// either3 80960
Value f2996(Value k_26556, Value A3_26553, Value B13_26554) { 
return ({ const Value t49010 = element(A3_26553, k_26556); truthy(t49010) ? t49010 : element(B13_26554, k_26556); });
}
// grid2 81092
Value f3010(double a2_26671, double y_26672, double ww_26673, double h4_26674, double n3_26675, double fl_26676, Value dark5_26677, double k0_26678, Value i_26658, Value c2_26662, Value P15_26655, Value K_26654, Value L3_26661) { Globals& G = *now_; 
Value g_26679 = Value(object());
{ double e_26680 = 0.0;
for (; (e_26680 < fl_26676); (e_26680 = (e_26680 + 1.0))) {
{ double k_26681 = 0.0;
for (; (k_26681 < n3_26675); (k_26681 = (k_26681 + 1.0))) {
(void)({ const Value t49395 = ({ const Value t49392 = g_26679; const Value t49393 = Value(std::floor((num(({ const Value t49394[] = {i_26658, Value(((e_26680 * 19.0) + k0_26678)), Value(k_26681)}; call(G.hash_259, undefined, t49394, uint32_t(3)); })) * 6.0))); Value t49391 = element(t49392, t49393); if (!truthy(t49391)) { t49391 = Value(array()); put(t49392, t49393, t49391); } t49391; }); ({ const Value t49396[] = {listed({Value((a2_26671 + (((k_26681 + 0.16) * ww_26673) / n3_26675))), Value((y_26672 + (((e_26680 + 0.22) * h4_26674) / fl_26676)))})}; invoke(t49395, NM(2), SITE(31175), t49396, uint32_t(1)); }); });
} }
} }
for (Keys t49397(g_26679); t49397.next();) { Value key7_26682 = t49397.now();
{
(void)({ const Value t49398 = c2_26662; invoke(t49398, NM(179), SITE(31176), nullptr, uint32_t(0)); });
for (Walk t49399(element(g_26679, key7_26682)); t49399.next();) { const Value t49400 = listOf(t49399.now()); Value x_26683 = element(t49400, 0.0); Value b_26684 = element(t49400, 1.0);
(void)({ const Value t49401 = c2_26662; ({ const Value t49402[] = {({ const Value t49403 = P15_26655; ({ const Value t49404[] = {x_26683}; invoke(t49403, NM(113), SITE(31177), t49404, uint32_t(1)); }); }), ({ const Value t49405 = P15_26655; ({ const Value t49406[] = {add(b_26684, Value(((h4_26674 / fl_26676) * 0.58)))}; invoke(t49405, NM(270), SITE(31178), t49406, uint32_t(1)); }); }), Value((((ww_26673 / n3_26675) * 0.68) * num(get(P15_26655, NM(264), SITE(31179))))), Value((((h4_26674 / fl_26676) * 0.58) * num(get(P15_26655, NM(264), SITE(31180)))))}; invoke(t49401, NM(244), SITE(31181), t49402, uint32_t(4)); }); });
}
(void)({ const Value t49417 = ({ const Value t49407 = K_26654; ({ const Value t49408[] = {({ const Value t49409 = K_26654; ({ const Value t49410[] = {({ const Value t49411 = K_26654; ({ const Value t49412[] = {({ const Value t49413 = L3_26661; ({ const Value t49414[] = {dark5_26677}; invoke(t49413, NM(296), SITE(31182), t49414, uint32_t(1)); }); }), get(L3_26661, NM(302), SITE(31183)), Value((0.16 + (0.05 * num(key7_26682))))}; invoke(t49411, NM(263), SITE(31184), t49412, uint32_t(3)); }); }), ((Jmod(num(key7_26682), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2602), Value((0.9 * num(({ const Value t49415 = L3_26661; ({ const Value t49416[] = {Value(((num(key7_26682) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26682))))}; invoke(t49415, NM(298), SITE(31185), t49416, uint32_t(2)); }); }))))}; invoke(t49409, NM(263), SITE(31186), t49410, uint32_t(3)); }); })}; invoke(t49407, NM(262), SITE(31187), t49408, uint32_t(1)); }); }); set(c2_26662, NM(27), t49417, SITE(31188)); t49417; });
(void)({ const Value t49418 = c2_26662; invoke(t49418, NM(181), SITE(31189), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// H6 87416
Value f3093(double u_27439, Value land2_27421, Value n3_27409, Value f3_27422, double X_27434, double w_27435, double m3_27425, Value dx_27413) { 
return ({ Value t50882 = get(element(get(land2_27421, NM(655), SITE(32075)), n3_27409), NM(202), SITE(32076)); element(t50882, ({ const Value t50880 = land2_27421; ({ const Value t50881[] = {n3_27409, f3_27422, Value(Jround(((X_27434 + ((u_27439 * w_27435) / m3_27425)) / num(dx_27413))))}; invoke(t50880, NM(1414), SITE(32077), t50881, uint32_t(3)); }); })); });
}
// who 92326
Value w3174(const Call& c) { (void)c;   const Value K_28144 = c.fn->held_()[0]; const double X_28148 = num(c.fn->held_()[1]); const double z_28149 = num(c.fn->held_()[2]); const Value Q5_28145 = c.fn->held_()[3]; const Value i_28151 = c.fn->held_()[4];  Value k_28162 = c[0]; Value x_28163 = c[1]; Value t52667 = c[2]; if (t52667.undef()) t52667 = Value(object()); Value o_28164 = t52667; Value t52668 = c[3]; if (t52668.undef()) t52668 = Value(0.0); Value up6_28165 = t52668; Value t52669 = c[4]; if (t52669.undef()) t52669 = Value(0.0); Value dz_28166 = t52669; 
Value q2_28167 = ({ Obj* t52670 = object(3); copyInto(t52670, f3210(Value(f3171(k_28162, Q5_28145, i_28151)))); copyInto(t52670, o_28164); t52670->put(NM(50), Value(Jmod(f3171(k_28162, Q5_28145, i_28151), 97.0))); Value{t52670}; });
if ((({ Value t52671 = get(o_28164, NM(163), SITE(33098)); equal(t52671, ({ 0.0; undefined; })); }) && less(get(q2_28167, NM(163), SITE(33099)), Value(0.8), 0))) {
(void)({ const double t52672 = 0.94; set(q2_28167, NM(163), Value(t52672), SITE(33100)); t52672; });
}
(void)({ Value t52674 = add(Value(X_28148), x_28163); double t52675 = (num(add(Value(z_28149), dz_28166)) - 0.15); f3213(K_28144, t52674, Value(t52675), q2_28167, (num(add(add(({ const Value t52673 = get(o_28164, NM(679), SITE(33101)); truthy(t52673) ? t52673 : Value(0.0); }), up6_28165), Value(0.3))) - 0.3)); });
return undefined;
}
// function 92910
Value w3232(const Call& c) { (void)c;   const Value draw4_28602 = c.fn->held_()[0]; const Value w_28599 = c.fn->held_()[1]; const Value h4_28600 = c.fn->held_()[2]; const Value sd_28601 = c.fn->held_()[3];  Value B13_28603 = c[0]; 
return ({ const Value t53663[] = {B13_28603, w_28599, h4_28600, sd_28601}; call(draw4_28602, undefined, t53663, uint32_t(4)); });
}
// litAt 93356
Value f3296(double u_28909, Value mixc17_28891, Value day17_28898) { 
return ({ const Value t54517[] = {({ const Value t54518[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_28909)}; call(mixc17_28891, undefined, t54518, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_28898))))}; call(mixc17_28891, undefined, t54517, uint32_t(3)); });
}
// function 95690
Value w3453(const Call& c) { (void)c;   const Value K_30056 = c.fn->held_()[0]; const Value L3_30061 = c.fn->held_()[1];  Value cc_30069 = c[0]; 
(void)({ const Value t57012 = ({ const Value t57010 = K_30056; ({ const Value t57011[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L3_30061, NM(223), SITE(35770)))))}; invoke(t57010, NM(262), SITE(35771), t57011, uint32_t(2)); }); }); set(cc_30069, NM(27), t57012, SITE(35772)); t57012; });
for (Walk t57013(listed({Value((-1.9)), Value((-0.9))})); t57013.next();) { Value x_30070 = t57013.now();
{
(void)({ const Value t57014 = cc_30069; invoke(t57014, NM(179), SITE(35773), nullptr, uint32_t(0)); });
(void)({ const Value t57015 = cc_30069; ({ const Value t57016[] = {x_30070, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t57015, NM(195), SITE(35774), t57016, uint32_t(5)); }); });
(void)({ const Value t57017 = cc_30069; invoke(t57017, NM(181), SITE(35775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 96116
Value w3461(const Call& c) { (void)c;   const double N8_30130 = num(c.fn->held_()[0]); const Value x_30126 = c.fn->held_()[1];  Value __30133 = c[0]; Value q2_30134 = c[1]; 
double u_30135 = (((num(q2_30134) / (N8_30130 - 1.0)) * 2.0) - 1.0);
return listed({add(x_30126, Value((u_30135 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_30135 * u_30135)))))});
}
// function 97099
Value w3513(const Call& c) { (void)c;   const double i_30514 = num(c.fn->held_()[0]); const Value K_30510 = c.fn->held_()[1];  Value q2_30529 = c[0]; 
return Value((!equal(q2_30529, Value(f3511((i_30514 - 1.0), K_30510))) && !equal(q2_30529, Value(f3511((i_30514 + 1.0), K_30510)))));
}
// function 98551
Value w3576(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_31022 = c.fn->held_()[0]; const Value mixc17_31023 = c.fn->held_()[1]; const Value tone3_31024 = c.fn->held_()[2]; const Value z_31012 = c.fn->held_()[3]; const Value L3_31021 = c.fn->held_()[4]; const double dim15_31030 = num(c.fn->held_()[5]); const Value shone_31033 = c.fn->held_()[6]; const double sun_31032 = num(c.fn->held_()[7]);  Value d_31044 = c[0]; 
return ({ const Value t59091 = G.BODY2_3294; ({ const Value t59092[] = {Value(function(w3577, "", 2, {css12_31022, mixc17_31023, tone3_31024, z_31012, L3_31021, Value(dim15_31030), shone_31033, d_31044, Value(sun_31032)}, 2))}; invoke(t59091, NM(16), SITE(37099), t59092, uint32_t(1)); }); });
}
// half5 98671
Value f3585(double h4_31132) { Globals& G = *now_; 
return ((h4_31132 < 300.0) ? ({ const Value t59245[] = {Value(34.0), Value(15.0), Value(Jpow((h4_31132 / 300.0), 0.7))}; call(G.mix3_256, undefined, t59245, uint32_t(3)); }) : ((h4_31132 < 497.0) ? ({ const Value t59246[] = {Value(15.0), Value(9.0), Value(((h4_31132 - 300.0) / 197.0))}; call(G.mix3_256, undefined, t59246, uint32_t(3)); }) : ({ const Value t59247[] = {Value(4.0), Value(1.6), Value(((h4_31132 - 497.0) / 137.0))}; call(G.mix3_256, undefined, t59247, uint32_t(3)); })));
}
// function 99091
Value w3628(const Call& c) { (void)c;     Value v_31413 = c[0]; 
return Value((num(v_31413) * 0.94));
}
// tunnelmouth 100103
Value f3723(Value K_32064, Value i_32065, Value T5_32066) { Globals& G = *now_; 
Value P15_32067 = ({ const Value t61798[] = {K_32064, T5_32066}; call(G.at7_3331, undefined, t61798, uint32_t(2)); }); Value f3_32068 = ({ const Value t61799[] = {K_32064}; call(G.near6_2489, undefined, t61799, uint32_t(1)); }); const Value t61800 = K_32064; needObject(t61800); Value L3_32069 = get(t61800, NM(191), SITE(38333)); Value n3_32070 = ({ const Value t61801[] = {K_32064}; call(G.eve3_3224, undefined, t61801, uint32_t(1)); });
(void)({ const Value t61802 = P15_32067; ({ const Value t61803[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t61804 = K_32064; ({ const Value t61805[] = {({ const Value t61806 = K_32064; ({ const Value t61807[] = {({ const Value t61808 = K_32064; ({ const Value t61809[] = {({ const Value t61810 = L3_32069; ({ const Value t61811[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t61810, NM(296), SITE(38334), t61811, uint32_t(1)); }); }), get(L3_32069, NM(302), SITE(38335)), Value(0.3)}; invoke(t61808, NM(263), SITE(38336), t61809, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_32070)))}; invoke(t61806, NM(263), SITE(38337), t61807, uint32_t(3)); }); }), Value(0.9)}; invoke(t61804, NM(262), SITE(38338), t61805, uint32_t(2)); }); })}; invoke(t61802, NM(112), SITE(38339), t61803, uint32_t(5)); }); });
(void)({ const Value t61812 = P15_32067; ({ const Value t61813[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t61814 = K_32064; ({ const Value t61815[] = {({ const Value t61816 = K_32064; ({ const Value t61817[] = {({ const Value t61818 = L3_32069; ({ const Value t61819[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t61818, NM(296), SITE(38340), t61819, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_32070))))}; invoke(t61816, NM(263), SITE(38341), t61817, uint32_t(3)); }); })}; invoke(t61814, NM(262), SITE(38342), t61815, uint32_t(1)); }); })}; invoke(t61812, NM(112), SITE(38343), t61813, uint32_t(5)); }); });
(void)({ const Value t61820 = P15_32067; ({ const Value t61821[] = {({ const Value t61822 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t61823[] = {Value(function(w3724, "", 1, {}, 2))}; invoke(t61822, NM(16), SITE(38344), t61823, uint32_t(1)); }); }), ({ const Value t61824[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_32068, undefined, t61824, uint32_t(1)); }), Value(1.0)}; invoke(t61820, NM(275), SITE(38345), t61821, uint32_t(3)); }); });
(void)({ const Value t61825 = P15_32067; ({ const Value t61826[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t61827[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_32068, undefined, t61827, uint32_t(1)); })}; invoke(t61825, NM(112), SITE(38346), t61826, uint32_t(5)); }); });
(void)({ const Value t61828[] = {K_32064, P15_32067, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2387), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate4_3230, undefined, t61828, uint32_t(9)); });
(void)({ const Value t61829[] = {K_32064, P15_32067, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2388), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3337, undefined, t61829, uint32_t(8)); });
Value t_32071 = ({ const Value t61830[] = {K_32064}; call(G.hourOf_3213, undefined, t61830, uint32_t(1)); });
if ((less(t_32071, Value(5.5), 1) || less(t_32071, Value(0.5), 0))) {
{ double e_32073 = 0.0;
for (; (e_32073 < 3.0); (e_32073 = (e_32073 + 1.0))) {
(void)({ const Value t61832[] = {K_32064, add(get(i_32065, NM(78), SITE(38347)), Value(3.0)), Value((num(get(i_32065, NM(138), SITE(38348))) - 0.5)), Value(({ double t61833 = (num(get(i_32065, NM(136), SITE(38349))) * 5.0); (t61833 + e_32073); })), Value(26.0), Value(1.2)}; call(G.goes_3335, undefined, t61832, uint32_t(6)); });
} }
}
(void)({ const Value t61834[] = {K_32064, P15_32067, Value((-8.0)), Value(6.5), TX(2329), ({ const Value t61835[] = {get(i_32065, NM(136), SITE(38350)), Value(6.0)}; call(G.mod2_3278, undefined, t61835, uint32_t(2)); })}; call(G.grow2_3265, undefined, t61834, uint32_t(6)); });
return undefined;
}
Value w3723(const Call& c) { (void)c;  return Value(f3723(c[0], c[1], c[2])); }
// foot8 104763
Value f3833(Value a2_33004, double b_33005, Box* y02_32982, Value sc_32943, Value out10_32945, Value q2_32968, Value v_32980, Value side7_32959, double X_32964) { 
return f3832(a2_33004, b_33005, Value(Jmin((-0.3), (({ Value t63916 = f3831(a2_33004, Value(b_33005), sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964); (num(t63916) - num(y02_32982->v)); }) - 0.8))), q2_32968, v_32980, side7_32959, y02_32982, out10_32945);
}
// box10 104763
Value f3834(Value a0_33006, Value a1_33007, double b0_33008, double b1_33009, Value H7_33010, Value R5_33011, Value wall6_33012, Value roof6_33013, Value flat11_33014, Value snow2_32954, Box* y02_32982, Value out10_32945, Value L3_32944, Value wood4_32978, Value sc_32943, Value q2_32968, Value v_32980, Value side7_32959, double X_32964) { Globals& G = *now_; 
Value top3_33015 = ({ const Value t63917 = snow2_32954; truthy(t63917) ? t63917 : roof6_33013; }); double m3_33016 = (num(add(a0_33006, a1_33007)) / 2.0); double d_33017 = ((b0_33008 + b1_33009) / 2.0);
{
Value F7_33021 = listed({f3831(a0_33006, Value(b0_33008), sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964), f3831(Value(m3_33016), Value(b0_33008), sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964), f3831(a1_33007, Value(b0_33008), sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964)}); Value B13_33022 = listed({f3831(a0_33006, Value(b1_33009), sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964), f3831(Value(m3_33016), Value(b1_33009), sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964), f3831(a1_33007, Value(b1_33009), sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964)});
(void)(y02_32982->v = Value(({ double t63923 = (num(({ const Value t63918 = global(NM(14), SITE(39403)); ({ Arr* t63919 = array(1); spread(t63919, F7_33021); const Value t63919r = invoke(t63918, NM(250), SITE(39404), t63919->a, uint32_t(t63919->n)); keep(t63919); t63919r; }); })) - 0.15); Jmax(t63923, ({ Value t63922 = ({ const Value t63920 = global(NM(14), SITE(39405)); ({ Arr* t63921 = array(1); spread(t63921, B13_33022); const Value t63921r = invoke(t63920, NM(250), SITE(39406), t63921->a, uint32_t(t63921->n)); keep(t63921); t63921r; }); }); (num(t63922) - (num(H7_33010) * 0.5)); })); })));
}
Value under14_33018 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3835(a0_33006, b0_33008, a1_33007, b0_33008, 0.92, wall6_33012, under14_33018, out10_32945, L3_32944, y02_32982, sc_32943, q2_32968, v_32980, side7_32959, X_32964);
(void)f3835(a0_33006, b1_33009, a0_33006, b0_33008, 0.76, wall6_33012, under14_33018, out10_32945, L3_32944, y02_32982, sc_32943, q2_32968, v_32980, side7_32959, X_32964);
(void)f3835(a1_33007, b0_33008, a1_33007, b1_33009, 0.7, wall6_33012, under14_33018, out10_32945, L3_32944, y02_32982, sc_32943, q2_32968, v_32980, side7_32959, X_32964);
(void)f3835(a1_33007, b1_33009, a0_33006, b1_33009, 0.66, wall6_33012, under14_33018, out10_32945, L3_32944, y02_32982, sc_32943, q2_32968, v_32980, side7_32959, X_32964);
(void)({ const Value t63924 = L3_32944; ({ const Value t63925[] = {f3832(a0_33006, b0_33008, Value(0.25), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a1_33007, b0_33008, Value(0.25), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a1_33007, b0_33008, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a0_33006, b0_33008, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3828(wall6_33012, 0.92), Value(3.0)}; invoke(t63924, NM(1660), SITE(39407), t63925, uint32_t(6)); }); });
(void)({ const Value t63926 = L3_32944; ({ const Value t63927[] = {f3832(a0_33006, b1_33009, Value(0.25), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a0_33006, b0_33008, Value(0.25), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a0_33006, b0_33008, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a0_33006, b1_33009, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3828(wall6_33012, 0.76), Value(3.0)}; invoke(t63926, NM(1660), SITE(39408), t63927, uint32_t(6)); }); });
(void)({ const Value t63928 = L3_32944; ({ const Value t63929[] = {f3832(a1_33007, b0_33008, Value(0.25), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a1_33007, b1_33009, Value(0.25), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a1_33007, b1_33009, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a1_33007, b0_33008, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3828(wall6_33012, 0.7), Value(3.0)}; invoke(t63928, NM(1660), SITE(39409), t63929, uint32_t(6)); }); });
if (truthy(flat11_33014)) {
{
(void)({ const Value t63930 = L3_32944; ({ const Value t63931[] = {({ double t63932 = (num(a0_33006) - 0.5); f3832(Value(t63932), (b0_33008 - 0.5), Value((num(H7_33010) - 0.1)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ Value t63933 = add(a1_33007, Value(0.5)); f3832(t63933, (b0_33008 - 0.5), Value((num(H7_33010) - 0.1)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ double t63934 = (num(a1_33007) - 0.6); f3832(Value(t63934), d_33017, add(H7_33010, R5_33011), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ Value t63935 = add(a0_33006, Value(0.6)); f3832(t63935, d_33017, add(H7_33010, R5_33011), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), f3828(top3_33015, 1.0), Value(3.0)}; invoke(t63930, NM(1660), SITE(39410), t63931, uint32_t(6)); }); });
(void)({ const Value t63936 = L3_32944; ({ const Value t63937[] = {f3832(Value((num(a0_33006) - 0.5)), b1_33009, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), ({ double t63938 = (num(a0_33006) - 0.5); f3832(Value(t63938), (b0_33008 - 0.5), Value((num(H7_33010) - 0.1)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ Value t63939 = add(a0_33006, Value(0.6)); f3832(t63939, d_33017, add(H7_33010, R5_33011), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ Value t63940 = add(a0_33006, Value(0.6)); f3832(t63940, d_33017, add(H7_33010, R5_33011), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), f3828(top3_33015, 0.84), Value(3.0)}; invoke(t63936, NM(1660), SITE(39411), t63937, uint32_t(6)); }); });
(void)({ const Value t63941 = L3_32944; ({ const Value t63942[] = {({ Value t63943 = add(a1_33007, Value(0.5)); f3832(t63943, (b0_33008 - 0.5), Value((num(H7_33010) - 0.1)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), f3832(add(a1_33007, Value(0.5)), b1_33009, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), ({ double t63944 = (num(a1_33007) - 0.6); f3832(Value(t63944), d_33017, add(H7_33010, R5_33011), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ double t63945 = (num(a1_33007) - 0.6); f3832(Value(t63945), d_33017, add(H7_33010, R5_33011), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), f3828(top3_33015, 0.8), Value(3.0)}; invoke(t63941, NM(1660), SITE(39412), t63942, uint32_t(6)); }); });
}
} else {
{
Value g_33034 = f3828(({ const Value t63946 = wood4_32978; truthy(t63946) ? t63946 : wall6_33012; }), 0.9);
(void)({ const Value t63947 = L3_32944; ({ const Value t63948[] = {f3832(a0_33006, b0_33008, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a1_33007, b0_33008, H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(Value(m3_33016), b0_33008, add(H7_33010, R5_33011), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(Value(m3_33016), b0_33008, add(H7_33010, R5_33011), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), g_33034, Value(3.0)}; invoke(t63947, NM(1660), SITE(39413), t63948, uint32_t(6)); }); });
if (truthy(wood4_32978)) {
(void)({ const Value t63949 = L3_32944; ({ const Value t63950[] = {f3832(a0_33006, (b0_33008 - 0.05), Value((num(H7_33010) * 0.45)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a1_33007, (b0_33008 - 0.05), Value((num(H7_33010) * 0.45)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a1_33007, (b0_33008 - 0.05), H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a0_33006, (b0_33008 - 0.05), H7_33010, q2_32968, v_32980, side7_32959, y02_32982, out10_32945), g_33034, Value(3.0)}; invoke(t63949, NM(1660), SITE(39414), t63950, uint32_t(6)); }); });
}
(void)({ const Value t63951 = L3_32944; ({ const Value t63952[] = {({ double t63953 = (num(a0_33006) - 0.6); f3832(Value(t63953), b1_33009, Value((num(H7_33010) - 0.5)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ double t63954 = (num(a0_33006) - 0.6); f3832(Value(t63954), (b0_33008 - 0.7), Value((num(H7_33010) - 0.5)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), f3832(Value(m3_33016), (b0_33008 - 0.7), add(add(H7_33010, R5_33011), Value(0.2)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(Value(m3_33016), b1_33009, add(add(H7_33010, R5_33011), Value(0.2)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3828(top3_33015, 0.98), Value(3.0)}; invoke(t63951, NM(1660), SITE(39415), t63952, uint32_t(6)); }); });
(void)({ const Value t63955 = L3_32944; ({ const Value t63956[] = {({ Value t63957 = add(a1_33007, Value(0.6)); f3832(t63957, (b0_33008 - 0.7), Value((num(H7_33010) - 0.5)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ Value t63958 = add(a1_33007, Value(0.6)); f3832(t63958, b1_33009, Value((num(H7_33010) - 0.5)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), f3832(Value(m3_33016), b1_33009, add(add(H7_33010, R5_33011), Value(0.2)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(Value(m3_33016), (b0_33008 - 0.7), add(add(H7_33010, R5_33011), Value(0.2)), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3828(top3_33015, 0.86), Value(3.0)}; invoke(t63955, NM(1660), SITE(39416), t63956, uint32_t(6)); }); });
}
}
double N8_33020 = Jmax(1.0, Jround(((num(a1_33007) - num(a0_33006)) / 3.4)));
{ double f3_33035 = 0.0;
for (; ({ double t63960 = f3_33035; (t63960 < (less(H7_33010, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_33035 = (f3_33035 + 1.0))) {
{ double e_33036 = 0.0;
for (; (e_33036 < N8_33020); (e_33036 = (e_33036 + 1.0))) {
{
Value c2_33037 = ({ const Value t63962[] = {a0_33006, a1_33007, Value(((e_33036 + 0.5) / N8_33020))}; call(G.mix3_256, undefined, t63962, uint32_t(3)); });
(void)({ const Value t63963 = L3_32944; ({ const Value t63964[] = {({ double t63965 = (num(c2_33037) - 0.5); f3832(Value(t63965), (b0_33008 - 0.08), Value((1.0 + (f3_33035 * 2.7))), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ Value t63966 = add(c2_33037, Value(0.5)); f3832(t63966, (b0_33008 - 0.08), Value((1.0 + (f3_33035 * 2.7))), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ Value t63967 = add(c2_33037, Value(0.5)); f3832(t63967, (b0_33008 - 0.08), Value((2.2 + (f3_33035 * 2.7))), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), ({ double t63968 = (num(c2_33037) - 0.5); f3832(Value(t63968), (b0_33008 - 0.08), Value((2.2 + (f3_33035 * 2.7))), q2_32968, v_32980, side7_32959, y02_32982, out10_32945); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t63963, NM(1660), SITE(39417), t63964, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 104855
Value w3839(const Call& c) { (void)c;   const Value C6_33073 = c.fn->held_()[0];  Value c2_33093 = c[0]; 
return ({ const Value t64080 = c2_33093; ({ const Value t64081[] = {Value(function(w3840, "", 2, {C6_33073}, 2))}; invoke(t64080, NM(16), SITE(39458), t64081, uint32_t(1)); }); });
}
// function 105036
Value w3867(const Call& c) { (void)c;     Value q2_33393 = c[0]; 
return Value(equal(element(q2_33393, 0.0), TX(124)));
}
// prime 105333
Value f3915(Value sc_33718, Value LG_33719, Value col_33720, Value side7_33721, Value o_33722) { Globals& G = *now_; 
Value humid_33723 = ({ Value t64996 = made(SHAPE(604), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t64996, get(get(get(sc_33718, NM(4), SITE(40053)), NM(79), SITE(40054)), NM(50), SITE(40055))); }); Value w_33724 = get(sc_33718, NM(4), SITE(40056)); Value M7_33725 = ({ const Value t64997 = get(o_33722, NM(1334), SITE(40057)); truthy(t64997) ? t64997 : get(sc_33718, NM(350), SITE(40058)); }); Value dryness_33726 = (truthy(M7_33725) ? null : ({ const Value t64998[] = {get(get(w_33724, NM(79), SITE(40059)), NM(50), SITE(40060)), ({ const Value t64999 = get(sc_33718, NM(358), SITE(40061)); !t64999.none() ? t64999 : Value(200.0); })}; call(G.thirst_828, undefined, t64998, uint32_t(2)); })); Value N8_33727 = lengthOf(LG_33719, SITE(40062)); Value sd_33728 = get(w_33724, NM(136), SITE(40063)); Value span7_33729 = (truthy(({ const Value t65006 = ({ const Value t65005 = ({ const Value t65004 = humid_33723; !truthy(t65004) ? t65004 : Value(equal(get(get(w_33724, NM(79), SITE(40068)), NM(50), SITE(40069)), TX(146))); }); !truthy(t65005) ? t65005 : get(o_33722, NM(1718), SITE(40070)); }); !truthy(t65006) ? t65006 : Value(!truthy(M7_33725)); })) ? ({ const Value t65002 = ({ const Value t65000 = w_33724; ({ const Value t65001[] = {Value((num(get(element(LG_33719, 0.0), NM(78), SITE(40064))) - 150.0)), add(get(element(LG_33719, (num(N8_33727) - 1.0)), NM(78), SITE(40065)), Value(150.0)), TX(65)}; invoke(t65000, NM(75), SITE(40066), t65001, uint32_t(3)); }); }); ({ const Value t65003[] = {Value(function(w3916, "", 1, {}, 2))}; invoke(t65002, NM(380), SITE(40067), t65003, uint32_t(1)); }); }) : null); double bed3_33730 = (truthy(span7_33729) ? ({ Value t65010 = ({ const Value t65007 = w_33724; ({ const Value t65008[] = {Value((num(({ Value t65009 = get(span7_33729, NM(78), SITE(40071)); add(t65009, get(span7_33729, NM(76), SITE(40072))); })) / 2.0))}; invoke(t65007, NM(42), SITE(40073), t65008, uint32_t(1)); }); }); (num(t65010) - num(get(span7_33729, NM(479), SITE(40074)))); }) : 0.0);
{ double i_33732 = 0.0;
for (; less(Value(i_33732), N8_33727, 0); (i_33732 = (i_33732 + 1.0))) {
{
Value l_33733 = element(col_33720, i_33732); Value p_33734 = element(LG_33719, i_33732); Value X_33735 = get(p_33734, NM(78), SITE(40075)); Value bridge2_33736 = ({ const Value t65012[] = {w_33724, X_33735}; call(G.at9_3515, undefined, t65012, uint32_t(2)); }); bool seam_33737 = ((i_33732 == 0.0) || ({ double t65013 = i_33732; (t65013 == (num(N8_33727) - 1.0)); })); Value chir2_33738 = (truthy(({ const Value t65015 = humid_33723; !truthy(t65015) ? t65015 : Value(!truthy(M7_33725)); })) ? ({ const Value t65014[] = {sc_33718, X_33735}; call(G.pines_3524, undefined, t65014, uint32_t(2)); }) : Value(0.0)); Value fan__33739 = (truthy(M7_33725) ? null : ({ const Value t65016[] = {sc_33718, p_33734, Value(40.0)}; call(G.fanOf_3530, undefined, t65016, uint32_t(3)); }));
double ia_33740 = (i_33732 - 1.0); double ib_33741 = (i_33732 + 1.0);
if (!truthy(i_33732)) {
while ((({ double t65017 = ib_33741; (t65017 < (num(N8_33727) - 1.0)); }) && ({ Value t65018 = get(element(LG_33719, ib_33741), NM(78), SITE(40076)); less(t65018, Value((num(add(X_33735, get(o_33722, NM(423), SITE(40077)))) - 0.01)), 0); }))) {
(ib_33741 = (ib_33741 + 1.0));
}
} else {
if (({ double t65019 = i_33732; (t65019 == (num(N8_33727) - 1.0)); })) {
while (((ia_33740 > 0.0) && ({ Value t65020 = get(element(LG_33719, ia_33740), NM(78), SITE(40078)); less(t65020, Value(((num(X_33735) - num(get(o_33722, NM(423), SITE(40079)))) + 0.01)), 1); }))) {
(ia_33740 = (ia_33740 - 1.0));
}
} else {
{
while (((ia_33740 > 0.0) && ((num(X_33735) - num(get(element(LG_33719, ia_33740), NM(78), SITE(40080)))) < 1.9))) {
(ia_33740 = (ia_33740 - 1.0));
}
while ((({ double t65021 = ib_33741; (t65021 < (num(N8_33727) - 1.0)); }) && ((num(get(element(LG_33719, ib_33741), NM(78), SITE(40081))) - num(X_33735)) < 1.9))) {
(ib_33741 = (ib_33741 + 1.0));
}
}
}
}
{ Box* j_33742 = box(Value(0.0));
for (bool t65022 = false;; t65022 = true) { if (t65022) { j_33742 = box(j_33742->v); (j_33742->v = Value((num(j_33742->v) + 1.0)));
 } if (!({ Value t65023 = j_33742->v; less(t65023, lengthOf(l_33733, SITE(40082)), 0); })) break;
{
Value e_33743 = element(l_33733, j_33742->v); Value under14_33744 = ({ const Value t65025 = ({ const bool t65024 = !truthy(M7_33725); !t65024 ? Value(t65024) : get(p_33734, NM(1710), SITE(40083)); }); !truthy(t65025) ? t65025 : Value(less(get(e_33743, NM(247), SITE(40084)), Value(17.0), 0)); }); Value z_33745 = (truthy(under14_33744) ? Value(55.0) : get(e_33743, NM(138), SITE(40085))); Value h4_33746 = get(e_33743, NM(202), SITE(40086)); double j0_33747 = (truthy(j_33742->v) ? (num(j_33742->v) - 1.0) : 0.0); double j1_33748 = ({ double t65026 = (num(lengthOf(l_33733, SITE(40087))) - 1.0); Jmin(t65026, num(add(j_33742->v, Value(1.0)))); }); double up__33749 = (({ Value t65030 = j_33742->v; less(t65030, Value((num(lengthOf(l_33733, SITE(40092))) - 3.0)), 0); }) ? ({ double t65029 = ({ Value t65027 = get(element(l_33733, j1_33748), NM(202), SITE(40088)); (num(t65027) - num(get(element(l_33733, j0_33747), NM(202), SITE(40089)))); }); (t65029 / Jmax(1.0, ({ Value t65028 = get(element(l_33733, j1_33748), NM(247), SITE(40090)); (num(t65028) - num(get(element(l_33733, j0_33747), NM(247), SITE(40091)))); }))); }) : 0.0);
Value a2_33750 = (truthy(i_33732) ? get(({ Value t65031 = element(col_33720, ia_33740); element(t65031, j_33742->v); }), NM(202), SITE(40093)) : (truthy(get(o_33722, NM(1349), SITE(40095))) ? ({ const Value t65033 = ({ Value t65032 = get(o_33722, NM(1349), SITE(40094)); element(t65032, j_33742->v); }); !t65033.none() ? t65033 : h4_33746; }) : h4_33746)); Value b_33751 = (({ double t65037 = i_33732; (t65037 < (num(N8_33727) - 1.0)); }) ? get(({ Value t65034 = element(col_33720, ib_33741); element(t65034, j_33742->v); }), NM(202), SITE(40096)) : (truthy(get(o_33722, NM(1361), SITE(40098))) ? ({ const Value t65036 = ({ Value t65035 = get(o_33722, NM(1361), SITE(40097)); element(t65035, j_33742->v); }); !t65036.none() ? t65036 : h4_33746; }) : h4_33746)); Value sa_33752 = (truthy(i_33732) ? get(element(LG_33719, ia_33740), NM(78), SITE(40099)) : (truthy(get(o_33722, NM(1349), SITE(40101))) ? Value((num(X_33735) - num(get(o_33722, NM(423), SITE(40100))))) : X_33735)); Value sb_33753 = (({ double t65038 = i_33732; (t65038 < (num(N8_33727) - 1.0)); }) ? get(element(LG_33719, ib_33741), NM(78), SITE(40102)) : (truthy(get(o_33722, NM(1361), SITE(40104))) ? add(X_33735, get(o_33722, NM(423), SITE(40103))) : X_33735));
if (truthy(get(e_33743, NM(1204), SITE(40105)))) {
(void)(a2_33750 = (b_33751 = h4_33746));
}
if ((({ Value t65039 = sb_33753; (num(t65039) - num(sa_33752)); }) < 1.0)) {
{
(void)(sa_33752 = X_33735);
(void)(sb_33753 = add(X_33735, Value(1.0)));
(void)(a2_33750 = (b_33751 = h4_33746));
}
}
double on13_33754 = ({ double t65048 = ({ double t65042 = ({ Value t65040 = b_33751; (num(t65040) - num(a2_33750)); }); (t65042 / Jmax(({ Value t65041 = sb_33753; (num(t65041) - num(sa_33752)); }), 6.0)); }); (t65048 / num((truthy(({ const bool t65047 = less(get(e_33743, NM(247), SITE(40110)), Value(420.0), 1); !t65047 ? Value(t65047) : fan__33739; })) ? ({ const Value t65043[] = {Value(1.0), ({ const Value t65044[] = {sc_33718, p_33734, Value((num(side7_33721) * num(({ Value t65045 = (less(side7_33721, Value(0.0), 0) ? get(p_33734, NM(1698), SITE(40106)) : get(p_33734, NM(1699), SITE(40107))); add(t65045, get(e_33743, NM(247), SITE(40108))); })))), Value(40.0), fan__33739}; call(G.fanned_3534, undefined, t65044, uint32_t(5)); }), ({ const Value t65046[] = {get(e_33743, NM(247), SITE(40109)), Value(420.0), Value(620.0)}; call(G.ease_258, undefined, t65046, uint32_t(3)); })}; call(G.mix3_256, undefined, t65043, uint32_t(3)); }) : Value(1.0)))); }); double up6_33755 = up__33749; Value steep3_33756 = Value(0.0); Value bulge_33757 = Value(0.0);
double net4_33760 = ({ double t65060 = ({ double t65051 = ({ Value t65049 = a2_33750; f3917(t65049, h4_33746, Value((num(X_33735) - num(sa_33752)))); }); double t65052 = ({ Value t65050 = b_33751; f3917(t65050, h4_33746, Value((num(sb_33753) - num(X_33735)))); }); double t65053 = (truthy(humid_33723) ? f3918((i_33732 - 1.0), N8_33727, LG_33719, X_33735, col_33720, j_33742, h4_33746) : 0.0); Jmax(Jmax(Jmax(t65051, t65052), t65053), (truthy(humid_33723) ? f3918((i_33732 + 1.0), N8_33727, LG_33719, X_33735, col_33720, j_33742, h4_33746) : 0.0)); }); Jhypot(t65060, (({ Value t65059 = j_33742->v; less(t65059, Value((num(lengthOf(l_33733, SITE(40117))) - 3.0)), 0); }) ? ({ double t65058 = (truthy(j_33742->v) ? ({ Value t65055 = get(element(l_33733, j0_33747), NM(202), SITE(40111)); f3917(t65055, h4_33746, Value(({ Value t65054 = get(element(l_33733, j_33742->v), NM(247), SITE(40112)); (num(t65054) - num(get(element(l_33733, j0_33747), NM(247), SITE(40113)))); }))); }) : 0.0); Jmax(t65058, ({ Value t65057 = get(element(l_33733, j1_33748), NM(202), SITE(40114)); f3917(t65057, h4_33746, Value(({ Value t65056 = get(element(l_33733, j1_33748), NM(247), SITE(40115)); (num(t65056) - num(get(element(l_33733, j_33742->v), NM(247), SITE(40116)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t65064 = ({ const Value t65062 = ({ const Value t65061 = get(o_33722, NM(1718), SITE(40118)); !truthy(t65061) ? t65061 : Value(!truthy(get(p_33734, NM(1710), SITE(40119)))); }); !truthy(t65062) ? t65062 : Value(less(get(e_33743, NM(247), SITE(40120)), Value(420.0), 0)); }); !truthy(t65064) ? t65064 : Value((({ double t65063 = std::fabs(up6_33755); Jmax(t65063, std::fabs(on13_33754)); }) > 0.3)); }))) {
{
double s2_33783 = 3.0; double d2_33784 = (2.5 + (num(get(e_33743, NM(247), SITE(40121))) * 0.04)); double n3_33785 = Jmax(({ Value t65065 = sb_33753; (num(t65065) - num(sa_33752)); }), 6.0); double u_33786 = ({ const double t65067 = std::fabs(({ Value t65066 = get(element(l_33733, j1_33748), NM(138), SITE(40122)); (num(t65066) - num(get(element(l_33733, j0_33747), NM(138), SITE(40123)))); })); truthy(t65067) ? t65067 : 1.0; }); Value V0_33787 = get(e_33743, NM(187), SITE(40124)); Value G17_33788 = get(e_33743, NM(882), SITE(40125)); Value xa_33789 = (truthy(G17_33788) ? element(G17_33788, 1.0) : f3919(Value((num(X_33735) - s2_33783)), z_33745, sc_33718, side7_33721)); Value xb_33790 = (truthy(G17_33788) ? element(G17_33788, 2.0) : f3919(add(X_33735, Value(s2_33783)), z_33745, sc_33718, side7_33721)); Value za_33791 = (truthy(G17_33788) ? element(G17_33788, 3.0) : f3919(X_33735, Value((num(z_33745) - d2_33784)), sc_33718, side7_33721)); Value zb_33792 = (truthy(G17_33788) ? element(G17_33788, 4.0) : f3919(X_33735, add(z_33745, Value(d2_33784)), sc_33718, side7_33721));
(void)(on13_33754 = ({ double t65072 = on13_33754; (t65072 + ({ double t65071 = (({ Value t65070 = (seam_33737 ? f3919(sb_33753, z_33745, sc_33718, side7_33721) : get(({ Value t65068 = element(col_33720, ib_33741); element(t65068, j_33742->v); }), NM(187), SITE(40126))); (num(t65070) - num((seam_33737 ? f3919(sa_33752, z_33745, sc_33718, side7_33721) : get(({ Value t65069 = element(col_33720, ia_33740); element(t65069, j_33742->v); }), NM(187), SITE(40127))))); }) / n3_33785); (t65071 - ((num(xb_33790) - num(xa_33789)) / (2.0 * s2_33783))); })); }));
if ((j1_33748 < (num(lengthOf(l_33733, SITE(40128))) - 3.0))) {
(void)(up6_33755 = ({ double t65075 = up6_33755; (t65075 + ({ double t65074 = (({ Value t65073 = get(element(l_33733, j1_33748), NM(187), SITE(40129)); (num(t65073) - num(get(element(l_33733, j0_33747), NM(187), SITE(40130)))); }) / u_33786); (t65074 - ((num(zb_33792) - num(za_33791)) / (2.0 * d2_33784))); })); }));
}
(void)(bulge_33757 = ({ const Value t65076[] = {Value((7.0 * ({ double t65079 = (({ Value t65077 = add(xa_33789, xb_33790); (num(t65077) - (2.0 * num(V0_33787))); }) / (s2_33783 * s2_33783)); (t65079 + (({ Value t65078 = add(za_33791, zb_33792); (num(t65078) - (2.0 * num(V0_33787))); }) / (d2_33784 * d2_33784))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_255, undefined, t65076, uint32_t(3)); }));
(void)(steep3_33756 = Value(({ double t65080 = up6_33755; Jhypot(t65080, on13_33754); })));
(void)(steep3_33756 = ({ const Value t65081[] = {steep3_33756, Value(net4_33760), (truthy(({ const double t65083 = i_33732; !truthy(t65083) ? Value(t65083) : Value(({ double t65082 = i_33732; (t65082 < (num(N8_33727) - 1.0)); })); })) ? G.FINE3_3523 : Value(0.0))}; call(G.mix3_256, undefined, t65081, uint32_t(3)); }));
(void)(on13_33754 = ({ double t65084 = on13_33754; (t65084 / (1.0 + (0.5 * std::fabs(on13_33754)))); }));
(void)(up6_33755 = ({ double t65085 = up6_33755; (t65085 / (1.0 + (0.5 * std::fabs(up6_33755)))); }));
}
}
if (truthy(M7_33725)) {
{
Value q2_33795 = ({ const Value t65086[] = {Value(1.0), Value(0.35), ({ const Value t65087[] = {get(e_33743, NM(247), SITE(40131)), Value(60.0), Value(320.0)}; call(G.ease_258, undefined, t65087, uint32_t(3)); })}; call(G.mix3_256, undefined, t65086, uint32_t(3)); });
(void)(on13_33754 = (on13_33754 * num(q2_33795)));
(void)(steep3_33756 = Value((num(steep3_33756) * num(q2_33795))));
}
}
Value C6_33761 = ({ const Value t65088 = sc_33718; ({ const Value t65089[] = {X_33735, z_33745, h4_33746, side7_33721}; invoke(t65088, NM(1703), SITE(40132), t65089, uint32_t(4)); }); }); double deep4_33762 = (truthy(({ const Value t65091 = ({ const Value t65090 = get(p_33734, NM(1710), SITE(40134)); truthy(t65090) ? t65090 : Value(less(get(e_33743, NM(247), SITE(40135)), Value(12.0), 1)); }); truthy(t65091) ? t65091 : Value(((num(get(p_33734, NM(220), SITE(40136))) - num(h4_33746)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_33734, NM(220), SITE(40133))) - num(h4_33746)) - 1.2))); double sh3_33763 = ({ Value t65097 = ({ const Value t65092[] = {side7_33721, Value(up6_33755), Value(on13_33754), get(C6_33761, NM(510), SITE(40137))}; call(G.light3_3520, undefined, t65092, uint32_t(4)); }); (num(t65097) * (truthy(deep4_33762) ? (1.0 - ({ double t65096 = ({ double t65095 = (0.34 * num(({ const Value t65093[] = {Value(deep4_33762), Value(0.0), Value(5.0)}; call(G.ease_258, undefined, t65093, uint32_t(3)); }))); (t65095 * (1.0 - num(({ const Value t65094[] = {get(e_33743, NM(247), SITE(40138)), Value(0.0), Value(9.0)}; call(G.ease_258, undefined, t65094, uint32_t(3)); })))); }); (t65096 * (truthy(bridge2_33736) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_33764 = ({ const Value t65101 = steep3_33756; truthy(t65101) ? t65101 : (less(get(e_33743, NM(247), SITE(40139)), Value(420.0), 1) ? Value(({ double t65098 = up6_33755; Jhypot(t65098, on13_33754); })) : ({ const Value t65099[] = {Value(({ double t65100 = up6_33755; Jhypot(t65100, on13_33754); })), Value(net4_33760), G.FINE3_3523}; call(G.mix3_256, undefined, t65099, uint32_t(3)); })); }); double vale_33765 = (truthy(({ const Value t65119 = ({ const Value t65118 = ({ const Value t65117 = ({ const Value t65116 = ({ const Value t65115 = humid_33723; !truthy(t65115) ? t65115 : Value(!truthy(M7_33725)); }); !truthy(t65116) ? t65116 : Value(!truthy(get(C6_33761, NM(311), SITE(40146)))); }); !truthy(t65117) ? t65117 : Value(!truthy(get(p_33734, NM(1710), SITE(40147)))); }); !truthy(t65118) ? t65118 : Value(less(get(e_33743, NM(247), SITE(40148)), Value(3.0), 1)); }); !truthy(t65119) ? t65119 : Value(equal(get(e_33743, NM(519), SITE(40149)), null)); })) ? ({ double t65112 = (truthy(({ const Value t65105 = get(o_33722, NM(1718), SITE(40141)); !truthy(t65105) ? t65105 : Value(less(get(e_33743, NM(187), SITE(40142)), Value(2.0), 1)); })) ? ({ Value t65104 = ({ const Value t65102[] = {get(e_33743, NM(187), SITE(40140)), Value(2.0), Value(7.0)}; call(G.ease_258, undefined, t65102, uint32_t(3)); }); (num(t65104) * num(({ const Value t65103[] = {slope2_33764, Value(0.16), Value(0.36)}; call(G.ease_258, undefined, t65103, uint32_t(3)); }))); }) : 0.0); double t65113 = ({ Value t65108 = ({ const Value t65106[] = {get(e_33743, NM(247), SITE(40143)), Value(30.0), Value(70.0)}; call(G.ease_258, undefined, t65106, uint32_t(3)); }); (num(t65108) * num(({ const Value t65107[] = {slope2_33764, Value(0.5), Value(0.85)}; call(G.ease_258, undefined, t65107, uint32_t(3)); }))); }); double t65114 = ({ Value t65111 = ({ const Value t65109[] = {get(e_33743, NM(247), SITE(40144)), Value(8.0), Value(26.0)}; call(G.ease_258, undefined, t65109, uint32_t(3)); }); (num(t65111) * num(({ const Value t65110[] = {slope2_33764, Value(0.7), Value(1.0)}; call(G.ease_258, undefined, t65110, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t65112, t65113), t65114), f3805(sc_33718, X_33735, z_33745, get(e_33743, NM(247), SITE(40145)), slope2_33764)); }) : 0.0); double trees3_33766 = ({ double t65134 = ({ double t65126 = ({ double t65123 = Jmax(num(({ const Value t65120 = get(e_33743, NM(1102), SITE(40150)); truthy(t65120) ? t65120 : Value(0.0); })), (vale_33765 * 0.96)); (t65123 * (1.0 - num((truthy(humid_33723) ? ({ const Value t65121[] = {slope2_33764, element(humid_33723, 0.0), element(humid_33723, 1.0)}; call(G.ease_258, undefined, t65121, uint32_t(3)); }) : ({ const Value t65122[] = {slope2_33764, Value(0.72), Value(0.95)}; call(G.ease_258, undefined, t65122, uint32_t(3)); }))))); }); (t65126 * (1.0 - (num(chir2_33738) * (1.0 - num(({ const Value t65124[] = {Value(0.62), Value(0.12), ({ const Value t65125[] = {slope2_33764, Value(0.6), Value(1.25)}; call(G.ease_258, undefined, t65125, uint32_t(3)); })}; call(G.mix3_256, undefined, t65124, uint32_t(3)); })))))); }); (t65134 * (1.0 - ({ const double t65133 = (truthy(({ const Value t65132 = span7_33729; !truthy(t65132) ? t65132 : Value(less(get(e_33743, NM(187), SITE(40151)), Value(2.0), 1)); })) ? ({ Value t65131 = ({ const Value t65127[] = {slope2_33764, Value(0.42), Value(0.7)}; call(G.ease_258, undefined, t65127, uint32_t(3)); }); (num(t65131) * (1.0 - num(({ const Value t65128[] = {Value(({ double t65130 = (num(h4_33746) - bed3_33730); (t65130 + (2.4 * num(({ const Value t65129[] = {sd_33728, Value(80.0), Value((num(X_33735) / 11.0)), Value((num(z_33745) / 13.0))}; call(G.noise2_261, undefined, t65129, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_258, undefined, t65128, uint32_t(3)); })))); }) : 0.0); set(e_33743, NM(1719), Value(t65133), SITE(40152)); t65133; }))); }); double bare__33767 = (truthy(({ const Value t65150 = ({ const Value t65149 = ({ const Value t65148 = fan__33739; !truthy(t65148) ? t65148 : get(get(w_33724, NM(79), SITE(40158)), NM(654), SITE(40159)); }); !truthy(t65149) ? t65149 : Value(less(get(e_33743, NM(247), SITE(40160)), Value(420.0), 1)); }); !truthy(t65150) ? t65150 : Value((trees3_33766 > 0.01)); })) ? (trees3_33766 * num(({ const Value t65135[] = {Value(({ double t65147 = ({ double t65141 = ({ double t65138 = ({ Value t65136 = a2_33750; f3917(t65136, h4_33746, Value((num(X_33735) - num(sa_33752)))); }); Jmax(t65138, ({ Value t65137 = b_33751; f3917(t65137, h4_33746, Value((num(sb_33753) - num(X_33735)))); })); }); (t65141 / num(({ const Value t65139[] = {sc_33718, p_33734, Value((num(side7_33721) * num(({ Value t65140 = (less(side7_33721, Value(0.0), 0) ? get(p_33734, NM(1698), SITE(40153)) : get(p_33734, NM(1699), SITE(40154))); add(t65140, get(e_33743, NM(247), SITE(40155))); })))), Value(40.0), fan__33739}; call(G.spread2_3533, undefined, t65139, uint32_t(5)); }))); }); Jhypot(t65147, ({ double t65146 = ({ Value t65143 = get(element(l_33733, j0_33747), NM(202), SITE(40156)); f3917(t65143, h4_33746, ({ const Value t65142[] = {element(l_33733, j0_33747), e_33743}; call(G.far__3532, undefined, t65142, uint32_t(2)); })); }); Jmax(t65146, ({ Value t65145 = get(element(l_33733, j1_33748), NM(202), SITE(40157)); f3917(t65145, h4_33746, ({ const Value t65144[] = {element(l_33733, j1_33748), e_33743}; call(G.far__3532, undefined, t65144, uint32_t(2)); })); })); })); })), element(G.BARE2_3531, 0.0), element(G.BARE2_3531, 1.0)}; call(G.ease_258, undefined, t65135, uint32_t(3)); }))) : 0.0); double wo2_33768 = (trees3_33766 - bare__33767);
Value dry6_33769 = ({ const Value t65151 = get(get(C6_33761, NM(120), SITE(40161)), NM(1569), SITE(40162)); truthy(t65151) ? t65151 : get(get(C6_33761, NM(120), SITE(40163)), NM(508), SITE(40164)); }); Value tilt2_33770 = ({ const Value t65152[] = {Value((truthy(humid_33723) ? ({ double t65154 = (num(slope2_33764) - (num(element(humid_33723, 0.0)) * 0.85)); (t65154 / ({ Value t65153 = element(humid_33723, 1.0); (num(t65153) - num(element(humid_33723, 0.0))); })); }) : (truthy(dry6_33769) ? ((num(slope2_33764) - 0.47) / 0.26) : ((num(slope2_33764) - 0.577) / 0.323))))}; call(G.clamp4_255, undefined, t65152, uint32_t(1)); });
double r_33771 = ({ double t65163 = (num(((less(get(e_33743, NM(247), SITE(40165)), Value(420.0), 1) && !truthy(humid_33723)) ? ({ const Value t65155[] = {slope2_33764, Value(0.5), Value(0.9)}; call(G.ease_258, undefined, t65155, uint32_t(3)); }) : ({ const Value t65156[] = {add(tilt2_33770, Value(({ Value t65157 = bulge_33757; (num(t65157) * (1.0 - std::fabs(((2.0 * num(tilt2_33770)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_258, undefined, t65156, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_33768))); (t65163 * (truthy(({ const Value t65162 = ({ const Value t65161 = get(o_33722, NM(1718), SITE(40166)); !truthy(t65161) ? t65161 : Value(!truthy(M7_33725)); }); !truthy(t65162) ? t65162 : Value(!truthy(dry6_33769)); })) ? (1.0 - ({ double t65160 = (0.62 * num(({ const Value t65158[] = {Value((-num(bulge_33757))), Value(0.12), Value(0.42)}; call(G.ease_258, undefined, t65158, uint32_t(3)); }))); (t65160 * (1.0 - num(({ const Value t65159[] = {slope2_33764, Value(1.15), Value(1.7)}; call(G.ease_258, undefined, t65159, uint32_t(3)); })))); })) : 1.0)); }); double fan3_33772 = 0.0;
(void)(r_33771 = (1.0 - ((1.0 - r_33771) * (1.0 - bare__33767))));
Value foot8_33773 = (truthy(({ const Value t65167 = ({ const Value t65166 = ({ const Value t65165 = get(o_33722, NM(1718), SITE(40168)); !truthy(t65165) ? t65165 : Value(!truthy(M7_33725)); }); !truthy(t65166) ? t65166 : Value(less(get(e_33743, NM(187), SITE(40169)), Value(9.0), 1)); }); !truthy(t65167) ? t65167 : Value(less(slope2_33764, Value(0.95), 0)); })) ? ({ const Value t65164 = get(e_33743, NM(1720), SITE(40167)); truthy(t65164) ? t65164 : Value(0.0); }) : Value(0.0));
if (less(foot8_33773, Value(0.02), 1)) {
{
(void)(fan3_33772 = (num(foot8_33773) * num(({ const Value t65168[] = {slope2_33764, Value(0.36), Value(0.54)}; call(G.ease_258, undefined, t65168, uint32_t(3)); }))));
(void)(r_33771 = ({ double t65169 = r_33771; Jmax(t65169, fan3_33772); }));
}
}
if (truthy(({ const Value t65173 = ({ const Value t65172 = ({ const Value t65171 = ({ const Value t65170 = humid_33723; !truthy(t65170) ? t65170 : Value(!truthy(M7_33725)); }); !truthy(t65171) ? t65171 : Value(!truthy(get(C6_33761, NM(311), SITE(40170)))); }); !truthy(t65172) ? t65172 : Value(!truthy(get(p_33734, NM(1710), SITE(40171)))); }); !truthy(t65173) ? t65173 : Value(equal(get(e_33743, NM(519), SITE(40172)), null)); }))) {
{
Value crop3_33796 = ({ const Value t65174[] = {({ Value t65176 = ({ const Value t65175[] = {sd_33728, Value(81.0), Value((num(X_33735) / 17.0)), Value((num(z_33745) / 13.0))}; call(G.noise2_261, undefined, t65175, uint32_t(4)); }); add(t65176, Value((1.1 * num(bulge_33757)))); }), Value(0.16), Value(0.42)}; call(G.ease_258, undefined, t65174, uint32_t(3)); });
(void)(r_33771 = ({ Value t65182 = ({ const Value t65177 = get(e_33743, NM(1719), SITE(40173)); truthy(t65177) ? t65177 : Value(0.0); }); Jmax(num(t65182), (num(crop3_33796) * ({ double t65181 = r_33771; Jmax(t65181, ({ Value t65180 = ({ const Value t65178[] = {slope2_33764, Value(1.0), Value(1.4)}; call(G.ease_258, undefined, t65178, uint32_t(3)); }); (num(t65180) * (1.0 - num(({ const Value t65179[] = {Value(wo2_33768), Value(0.3), Value(0.9)}; call(G.ease_258, undefined, t65179, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t65185 = ({ const Value t65184 = ({ const Value t65183 = get(o_33722, NM(1718), SITE(40174)); !truthy(t65183) ? t65183 : Value(less(get(e_33743, NM(187), SITE(40175)), Value(1.0), 1)); }); !truthy(t65184) ? t65184 : Value(less(get(e_33743, NM(247), SITE(40176)), Value(420.0), 0)); }); !truthy(t65185) ? t65185 : Value(equal(get(get(get(sc_33718, NM(4), SITE(40177)), NM(79), SITE(40178)), NM(50), SITE(40179)), TX(35))); }))) {
{
(void)(fan3_33772 = ({ Value t65188 = ({ const Value t65186[] = {slope2_33764, Value(0.44), Value(0.64)}; call(G.ease_258, undefined, t65186, uint32_t(3)); }); (num(t65188) * (1.0 - num(({ const Value t65187[] = {slope2_33764, Value(0.92), Value(1.2)}; call(G.ease_258, undefined, t65187, uint32_t(3)); })))); }));
(void)(r_33771 = ({ double t65189 = r_33771; Jmax(t65189, fan3_33772); }));
}
}
if (((equal(get(get(C6_33761, NM(120), SITE(40180)), NM(1569), SITE(40181)), TX(2029)) && !truthy(M7_33725)) && less(get(e_33743, NM(247), SITE(40182)), Value(20.0), 1))) {
(void)(r_33771 = ({ double t65191 = r_33771; Jmax(t65191, (0.96 * num(({ const Value t65190[] = {Value((num(get(p_33734, NM(220), SITE(40183))) - num(h4_33746))), Value(12.0), Value(60.0)}; call(G.ease_258, undefined, t65190, uint32_t(3)); })))); }));
}
double wild3_33774 = (truthy(({ const Value t65197 = ({ const Value t65196 = ({ const Value t65195 = get(o_33722, NM(1718), SITE(40185)); !truthy(t65195) ? t65195 : Value(!truthy(M7_33725)); }); !truthy(t65196) ? t65196 : Value(less(get(e_33743, NM(187), SITE(40186)), Value(14.0), 1)); }); !truthy(t65197) ? t65197 : Value(equal(get(get(get(sc_33718, NM(4), SITE(40187)), NM(79), SITE(40188)), NM(50), SITE(40189)), TX(43))); })) ? ({ Value t65194 = ({ const Value t65192[] = {get(e_33743, NM(187), SITE(40184)), Value(14.0), Value(30.0)}; call(G.ease_258, undefined, t65192, uint32_t(3)); }); (num(t65194) * (1.0 - num(({ const Value t65193[] = {slope2_33764, Value(0.74), Value(0.95)}; call(G.ease_258, undefined, t65193, uint32_t(3)); })))); }) : 0.0);
Value RK_33775 = ({ const Value t65198[] = {sc_33718, C6_33761}; call(G.bedOf_3522, undefined, t65198, uint32_t(2)); }); double sand3_33776 = (truthy(({ const Value t65203 = ({ const Value t65202 = get(o_33722, NM(1718), SITE(40191)); !truthy(t65202) ? t65202 : Value(!truthy(M7_33725)); }); !truthy(t65203) ? t65203 : Value(equal(get(get(get(sc_33718, NM(4), SITE(40192)), NM(79), SITE(40193)), NM(50), SITE(40194)), TX(35))); })) ? ({ Value t65201 = ({ const Value t65199[] = {get(e_33743, NM(187), SITE(40190)), Value(4.0), Value(8.0)}; call(G.ease_258, undefined, t65199, uint32_t(3)); }); (num(t65201) * (1.0 - num(({ const Value t65200[] = {slope2_33764, Value(0.12), Value(0.34)}; call(G.ease_258, undefined, t65200, uint32_t(3)); })))); }) : 0.0);
Value K_33777 = ({ const Value t65243 = made(SHAPE(605), {({ const Value t65204 = get(e_33743, NM(187), SITE(40195)); truthy(t65204) ? t65204 : Value(0.0); }), ((sand3_33776 > 0.0) ? ({ const Value t65205[] = {get(C6_33761, NM(159), SITE(40196)), (less(({ const Value t65206[] = {Value(({ Value t65207 = element(get(C6_33761, NM(159), SITE(40197)), 0.0); (num(t65207) / Jmax(1.0, num(element(get(C6_33761, NM(159), SITE(40198)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_258, undefined, t65206, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_33776 * (0.86 + (0.14 * num(({ const Value t65208[] = {sd_33728, Value(78.0), Value((num(X_33735) / 19.0)), Value((num(z_33745) / 23.0))}; call(G.noise2_261, undefined, t65208, uint32_t(4)); }))))))}; call(G.mixc6_3517, undefined, t65205, uint32_t(3)); }) : ((wild3_33774 > 0.0) ? ({ const Value t65209[] = {get(C6_33761, NM(159), SITE(40199)), ({ const Value t65210 = sc_33718; ({ const Value t65211[] = {({ const Value t65212[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t65213[] = {add(({ const Value t65214[] = {sd_33728, Value(77.0), Value((num(X_33735) / 33.0)), Value((num(z_33745) / 41.0))}; call(G.noise2_261, undefined, t65214, uint32_t(4)); }), slope2_33764), Value((-0.3)), Value(0.5)}; call(G.ease_258, undefined, t65213, uint32_t(3)); })}; call(G.mixc6_3517, undefined, t65212, uint32_t(3)); })}; invoke(t65210, NM(309), SITE(40200), t65211, uint32_t(1)); }); }), Value((wild3_33774 * (0.93 + (0.07 * num(({ const Value t65215[] = {sd_33728, Value(78.0), Value((num(X_33735) / 19.0)), Value((num(z_33745) / 23.0))}; call(G.noise2_261, undefined, t65215, uint32_t(4)); }))))))}; call(G.mixc6_3517, undefined, t65209, uint32_t(3)); }) : get(C6_33761, NM(159), SITE(40201)))), Value((truthy(({ const Value t65222 = ({ const Value t65221 = ({ const Value t65220 = ({ const Value t65219 = ({ const Value t65218 = humid_33723; !truthy(t65218) ? t65218 : Value(!truthy(M7_33725)); }); !truthy(t65219) ? t65219 : Value(!truthy(get(C6_33761, NM(311), SITE(40202)))); }); !truthy(t65220) ? t65220 : Value(!truthy(get(p_33734, NM(1710), SITE(40203)))); }); !truthy(t65221) ? t65221 : Value(equal(get(e_33743, NM(519), SITE(40204)), null)); }); !truthy(t65222) ? t65222 : Value(less(get(e_33743, NM(247), SITE(40205)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t65216[] = {add(slope2_33764, Value((0.3 * num(({ const Value t65217[] = {sd_33728, Value(82.0), Value((num(X_33735) / 9.0)), Value((num(z_33745) / 11.0))}; call(G.noise2_261, undefined, t65217, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_258, undefined, t65216, uint32_t(3)); }))) : 0.0)), Value(sh3_33763), slope2_33764, Value(((deep4_33762 > 0.0) && less(get(e_33743, NM(247), SITE(40206)), Value(1.1), 0))), Value((num(side7_33721) * num(({ Value t65223 = (less(side7_33721, Value(0.0), 0) ? get(p_33734, NM(1698), SITE(40207)) : get(p_33734, NM(1699), SITE(40208))); add(t65223, get(e_33743, NM(247), SITE(40209))); })))), (truthy(({ const Value t65242 = humid_33723; !truthy(t65242) ? t65242 : Value(!truthy(M7_33725)); })) ? ({ const Value t65224[] = {({ const Value t65225[] = {({ const Value t65226 = get(C6_33761, NM(364), SITE(40210)); truthy(t65226) ? t65226 : G.STONE5_3519; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc6_3517, undefined, t65225, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t65227 = get(e_33743, NM(1719), SITE(40211)); truthy(t65227) ? t65227 : Value(0.0); })))))}; call(G.dim3_3518, undefined, t65224, uint32_t(2)); }) : (truthy(M7_33725) ? ({ const Value t65228 = get(C6_33761, NM(364), SITE(40212)); truthy(t65228) ? t65228 : G.STONE5_3519; }) : ((fan3_33772 > 0.02) ? ({ const Value t65229[] = {({ const Value t65230[] = {RK_33775}; call(G.warm12_3521, undefined, t65230, uint32_t(1)); }), (equal(get(get(get(sc_33718, NM(4), SITE(40220)), NM(79), SITE(40221)), NM(50), SITE(40222)), TX(35)) ? ({ const Value t65231[] = {({ const Value t65232[] = {RK_33775, get(C6_33761, NM(159), SITE(40213)), Value(0.35)}; call(G.mixc6_3517, undefined, t65232, uint32_t(3)); }), Value(1.02)}; call(G.dim3_3518, undefined, t65231, uint32_t(2)); }) : (equal(get(get(get(sc_33718, NM(4), SITE(40217)), NM(79), SITE(40218)), NM(50), SITE(40219)), TX(43)) ? ({ const Value t65233[] = {({ const Value t65234[] = {({ const Value t65235 = get(C6_33761, NM(364), SITE(40214)); truthy(t65235) ? t65235 : G.STONE5_3519; })}; call(G.warm12_3521, undefined, t65234, uint32_t(1)); }), ({ const Value t65236 = sc_33718; ({ const Value t65237[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t65236, NM(979), SITE(40215), t65237, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc6_3517, undefined, t65233, uint32_t(3)); }) : ({ const Value t65238[] = {({ const Value t65239[] = {({ const Value t65240 = get(C6_33761, NM(364), SITE(40216)); truthy(t65240) ? t65240 : G.STONE5_3519; })}; call(G.warm12_3521, undefined, t65239, uint32_t(1)); }), Value(1.12)}; call(G.dim3_3518, undefined, t65238, uint32_t(2)); }))), Value(fan3_33772)}; call(G.mixc6_3517, undefined, t65229, uint32_t(3)); }) : ({ const Value t65241[] = {RK_33775}; call(G.warm12_3521, undefined, t65241, uint32_t(1)); })))), Value(r_33771), Value(fan3_33772), Value(wo2_33768), null, get(C6_33761, NM(311), SITE(40223)), (truthy(get(C6_33761, NM(311), SITE(40226))) ? get(get(C6_33761, NM(311), SITE(40224)), NM(50), SITE(40225)) : Value(0.0)), C6_33761, Value(0.0)}); set(e_33743, NM(1029), t65243, SITE(40227)); t65243; });
if (truthy(({ const bool t65245 = (wo2_33768 > 0.01); t65245 ? Value(t65245) : ({ const Value t65244 = humid_33723; !truthy(t65244) ? t65244 : get(o_33722, NM(1718), SITE(40228)); }); }))) {
(void)({ const Value t65260 = ({ const Value t65246[] = {((vale_33765 > 0.01) ? ({ const Value t65247[] = {({ const Value t65248 = sc_33718; ({ const Value t65249[] = {X_33735, z_33745, side7_33721}; invoke(t65248, NM(1447), SITE(40229), t65249, uint32_t(3)); }); }), ({ const Value t65250 = sc_33718; ({ const Value t65251[] = {element(humid_33723, 2.0)}; invoke(t65250, NM(979), SITE(40230), t65251, uint32_t(1)); }); }), Value((0.6 * vale_33765))}; call(G.mixc6_3517, undefined, t65247, uint32_t(3)); }) : ({ const Value t65252 = sc_33718; ({ const Value t65253[] = {X_33735, z_33745, side7_33721}; invoke(t65252, NM(1447), SITE(40231), t65253, uint32_t(3)); }); })), Value(({ double t65259 = ({ double t65257 = (0.92 + (0.16 * num(({ const Value t65254[] = {sd_33728, Value(79.0), Value((num(X_33735) / 37.0)), Value((num(z_33745) / 41.0))}; call(G.noise2_261, undefined, t65254, uint32_t(4)); })))); (t65257 * (1.0 - ((0.15 * vale_33765) * num(({ const Value t65255[] = {({ const Value t65256 = get(e_33743, NM(187), SITE(40232)); truthy(t65256) ? t65256 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_258, undefined, t65255, uint32_t(3)); }))))); }); (t65259 * (1.0 - ((0.24 * vale_33765) * (1.0 - num(({ const Value t65258[] = {get(e_33743, NM(247), SITE(40233)), Value(45.0), Value(90.0)}; call(G.ease_258, undefined, t65258, uint32_t(3)); })))))); }))}; call(G.dim3_3518, undefined, t65246, uint32_t(2)); }); set(K_33777, NM(891), t65260, SITE(40234)); t65260; });
}
if (truthy(({ const Value t65266 = ({ const Value t65265 = ({ const Value t65262 = ({ const Value t65261 = dryness_33726; !truthy(t65261) ? t65261 : Value(equal(get(e_33743, NM(519), SITE(40235)), null)); }); !truthy(t65262) ? t65262 : Value(!truthy(under14_33744)); }); !truthy(t65265) ? t65265 : Value(!truthy(({ const Value t65264 = get(C6_33761, NM(311), SITE(40236)); !truthy(t65264) ? t65264 : ({ const Value t65263 = get(get(C6_33761, NM(311), SITE(40237)), NM(655), SITE(40238)); truthy(t65263) ? t65263 : get(get(C6_33761, NM(311), SITE(40239)), NM(519), SITE(40240)); }); }))); }); !truthy(t65266) ? t65266 : Value(!truthy(get(C6_33761, NM(510), SITE(40241)))); }))) {
{
Value green4_33797 = ({ const Value t65267[] = {Value(({ Value t65269 = element(get(K_33777, NM(159), SITE(40242)), 1.0); (num(t65269) - ({ Value t65268 = element(get(K_33777, NM(159), SITE(40243)), 0.0); Jmax(num(t65268), num(element(get(K_33777, NM(159), SITE(40244)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_258, undefined, t65267, uint32_t(3)); });
if (less(green4_33797, Value(0.0), 1)) {
(void)({ const Value t65273 = ({ const Value t65270[] = {get(K_33777, NM(159), SITE(40245)), Value(({ double t65272 = (num(green4_33797) * (truthy(get(C6_33761, NM(311), SITE(40246))) ? 0.55 : 1.0)); (t65272 * ({ Value t65271 = j_33742->v; f3914(sc_33718, dryness_33726, l_33733, num(t65271), p_33734, side7_33721, up__33749, on13_33754); })); }))}; call(G.tinged_832, undefined, t65270, uint32_t(2)); }); set(K_33777, NM(159), t65273, SITE(40247)); t65273; });
}
}
}
if (((less(chir2_33738, Value(0.0), 1) && !truthy(get(C6_33761, NM(311), SITE(40248)))) && equal(get(e_33743, NM(519), SITE(40249)), null))) {
(void)({ const Value t65274[] = {sc_33718, K_33777, chir2_33738}; call(G.needles_3528, undefined, t65274, uint32_t(3)); });
}
if (truthy(get(e_33743, NM(478), SITE(40250)))) {
(void)({ const Value t65275 = K_33777; set(get(e_33743, NM(478), SITE(40251)), NM(1029), t65275, SITE(40252)); t65275; });
}
if (truthy(get(o_33722, NM(1722), SITE(40253)))) {
(void)({ const double t65278 = (truthy(({ const Value t65276 = o_33722; ({ const Value t65277[] = {X_33735, z_33745, get(e_33743, NM(247), SITE(40254))}; invoke(t65276, NM(1722), SITE(40255), t65277, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K_33777, NM(1643), Value(t65278), SITE(40256)); t65278; });
}
}
} }
}
} }
if (truthy(get(o_33722, NM(1718), SITE(40257)))) {
{
Value now4_33798 = Value(array()); Value lit7_33799 = Value(array());
{ double i_33805 = 0.0;
for (; less(Value(i_33805), N8_33727, 0); (i_33805 = (i_33805 + 1.0))) {
{
(void)({ const Value t65280 = now4_33798; ({ const Value t65281[] = {({ const Value t65282 = element(col_33720, i_33805); ({ const Value t65283[] = {Value(function(w3920, "", 1, {}, 2))}; invoke(t65282, NM(16), SITE(40258), t65283, uint32_t(1)); }); })}; invoke(t65280, NM(2), SITE(40259), t65281, uint32_t(1)); }); });
(void)({ const Value t65284 = lit7_33799; ({ const Value t65285[] = {({ const Value t65286 = element(col_33720, i_33805); ({ const Value t65287[] = {Value(function(w3921, "", 1, {}, 2))}; invoke(t65286, NM(16), SITE(40260), t65287, uint32_t(1)); }); })}; invoke(t65284, NM(2), SITE(40261), t65285, uint32_t(1)); }); });
}
} }

Value trees3_33802 = (truthy(humid_33723) ? f3923(({ const Value t65288 = col_33720; ({ const Value t65289[] = {Value(function(w3926, "", 1, {}, 2))}; invoke(t65288, NM(16), SITE(40262), t65289, uint32_t(1)); }); }), N8_33727) : null); Value bare6_33803 = (truthy(humid_33723) ? f3923(({ const Value t65290 = col_33720; ({ const Value t65291[] = {Value(function(w3928, "", 1, {}, 2))}; invoke(t65290, NM(16), SITE(40263), t65291, uint32_t(1)); }); }), N8_33727) : null); Value twice_33804 = (truthy(humid_33723) ? f3923(f3923(now4_33798, N8_33727), N8_33727) : null);
{ double i_33824 = (truthy(element(get(o_33722, NM(137), SITE(40264)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t65293 = i_33824; less(Value(t65293), (truthy(element(get(o_33722, NM(137), SITE(40265)), 1.0)) ? Value((num(N8_33727) - 1.0)) : N8_33727), 0); }); (i_33824 = (i_33824 + 1.0))) {
{ double j_33825 = 4.0;
for (; ({ double t65295 = j_33825; (t65295 < (num(lengthOf(element(col_33720, i_33824), SITE(40266))) - 4.0)); }); (j_33825 = (j_33825 + 1.0))) {
{
Value q2_33826 = element(now4_33798, i_33824); double v_33827 = ({ double t65296 = i_33824; f3922(now4_33798, Value(t65296), Value(j_33825), N8_33727); }); Value K_33828 = get(({ Value t65297 = element(col_33720, i_33824); element(t65297, j_33825); }), NM(1029), SITE(40267));
if (less(get(K_33828, NM(444), SITE(40268)), Value(0.3), 1)) {
(void)({ const Value t65302 = ({ const Value t65298[] = {get(K_33828, NM(590), SITE(40269)), Value((1.0 + ({ double t65300 = (({ double t65299 = i_33824; f3922(lit7_33799, Value(t65299), Value(j_33825), N8_33727); }) - 1.0); (t65300 * (truthy(M7_33725) ? 1.0 : 0.65)); }))), ({ const Value t65301[] = {get(K_33828, NM(444), SITE(40270)), Value(0.3), Value(0.6)}; call(G.ease_258, undefined, t65301, uint32_t(3)); })}; call(G.mix3_256, undefined, t65298, uint32_t(3)); }); set(K_33828, NM(590), t65302, SITE(40271)); t65302; });
}
(void)({ const Value t65306 = (truthy(humid_33723) ? ({ Value t65303 = element(twice_33804, i_33824); element(t65303, j_33825); }) : Value(Jmax(v_33827, ({ double t65305 = (0.8 * num(element(q2_33826, j_33825))); (t65305 * num(({ const Value t65304[] = {get(K_33828, NM(444), SITE(40272)), Value(0.85), Value(1.1)}; call(G.ease_258, undefined, t65304, uint32_t(3)); }))); })))); set(K_33828, NM(157), t65306, SITE(40273)); t65306; });
if (truthy(humid_33723)) {
{
(void)({ const double t65309 = Jmin(1.0, ({ double t65308 = ({ double t65307 = i_33824; f3922(trees3_33802, Value(t65307), Value(j_33825), N8_33727); }); (t65308 * (1.0 - (0.8 * num(get(K_33828, NM(157), SITE(40274)))))); })); set(K_33828, NM(1102), Value(t65309), SITE(40275)); t65309; });
(void)({ const Value t65312 = ({ const Value t65310[] = {get(K_33828, NM(1323), SITE(40276)), Value(({ double t65311 = i_33824; f3922(bare6_33803, Value(t65311), Value(j_33825), N8_33727); })), Value(0.85)}; call(G.mix3_256, undefined, t65310, uint32_t(3)); }); set(K_33828, NM(1323), t65312, SITE(40277)); t65312; });
}
}
}
} }
} }
}
}
{ double i_33829 = 1.0;
for (; ({ double t65314 = i_33829; (t65314 < (num(N8_33727) - 2.0)); }); (i_33829 = (i_33829 + 1.0))) {
if ((({ Value t65315 = get(element(LG_33719, (i_33829 + 1.0)), NM(78), SITE(40278)); (num(t65315) - num(get(element(LG_33719, i_33829), NM(78), SITE(40279)))); }) < 0.1)) {
{ double j_33830 = 0.0;
for (; ({ double t65317 = j_33830; less(Value(t65317), lengthOf(element(col_33720, i_33829), SITE(40280)), 0); }); (j_33830 = (j_33830 + 1.0))) {
{
Value a2_33831 = ({ Value t65318 = element(col_33720, i_33829); element(t65318, j_33830); }); Value b_33832 = ({ Value t65319 = element(col_33720, (i_33829 + 1.0)); element(t65319, j_33830); });
if ((std::fabs(({ Value t65320 = get(a2_33831, NM(202), SITE(40281)); (num(t65320) - num(get(b_33832, NM(202), SITE(40282)))); })) < 1.6)) {
(void)({ Value t65325 = get(a2_33831, NM(1029), SITE(40289)); ({ const double t65324 = ({ Value t65323 = get(b_33832, NM(1029), SITE(40287)); ({ const double t65322 = (0.5 * num(({ Value t65321 = get(get(a2_33831, NM(1029), SITE(40283)), NM(590), SITE(40284)); add(t65321, get(get(b_33832, NM(1029), SITE(40285)), NM(590), SITE(40286))); }))); set(t65323, NM(590), Value(t65322), SITE(40288)); t65322; }); }); set(t65325, NM(590), Value(t65324), SITE(40290)); t65324; }); });
}
}
} }
}
} }
return undefined;
}
// under6 105570
Value f3980(Value sc_33965, Value L3_33966, Value l_33967, Value o_33968) { 
Value W9_33969 = Value(function(w3981, "W9", 1, {o_33968}, 2));
if ((({ Value t65586 = get(get(element(l_33967, 0.0), NM(1029), SITE(40605)), NM(444), SITE(40606)); Value t65587 = get(get(element(l_33967, 1.0), NM(1029), SITE(40607)), NM(444), SITE(40608)); Value t65588 = get(get(element(l_33967, 2.0), NM(1029), SITE(40609)), NM(444), SITE(40610)); Jmax(Jmax(Jmax(num(t65586), num(t65587)), num(t65588)), num(get(get(element(l_33967, 3.0), NM(1029), SITE(40611)), NM(444), SITE(40612)))); }) > 0.8)) {
(void)f3976(sc_33965, L3_33966, l_33967, o_33968, W9_33969, undefined);
} else {
(void)({ Value t65589 = Value(function(w3982, "", 1, {sc_33965}, 2)); Value t65590 = Value(function(w3983, "", 1, {sc_33965}, 2)); f3930(L3_33966, l_33967, 0.0, t65589, W9_33969, t65590, Value(function(w3984, "", 1, {}, 2))); });
}
return undefined;
}
// N35 105630
Value f3999(double k_34061, double x_34062, Value sd_34023) { Globals& G = *now_; 
return ({ const Value t65796[] = {sd_34023, Value(k_34061), Value(x_34062)}; call(G.noise_260, undefined, t65796, uint32_t(3)); });
}
// face5 106000
Value f4015(Value l_34234, double d_34235, Value c3_34236, Value e_34230, Value a2_34216, Value dock_34213, Value L3_34211) { Globals& G = *now_; 
double o_34237 = ({ double t65980 = G.P13_3549; (t65980 + (num(e_34230) * d_34235)); }); Value g_34238 = ({ const Value t65981 = l_34234; ({ const Value t65982[] = {Value(function(w4016, "", 1, {a2_34216, dock_34213, Value(o_34237)}, 2))}; invoke(t65981, NM(16), SITE(40888), t65982, uint32_t(1)); }); });
(void)({ const Value t65983 = L3_34211; ({ Arr* t65984 = array(3); spread(t65984, (less(e_34230, Value(0.0), 0) ? listed({element(g_34238, 1.0), element(g_34238, 0.0), element(g_34238, 3.0), element(g_34238, 2.0)}) : g_34238)); t65984->push(c3_34236); t65984->push(Value(3.0)); const Value t65984r = invoke(t65983, NM(1660), SITE(40889), t65984->a, uint32_t(t65984->n)); keep(t65984); t65984r; }); });
return undefined;
}
// function 109534
Value w4135(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35243 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_35241 = num(c.fn->held_()[1]);  Value k_35244 = restArgs(c, 0); 
return ({ Arr* t67653 = array(3); t67653->push(i_35243->v); t67653->push(Value((640.0 + e_35241))); spread(t67653, k_35244); const Value t67653r = call(G.hash_259, undefined, t67653->a, uint32_t(t67653->n)); keep(t67653); t67653r; });
}
// put7 109827
Value f4180(Value p_35525, double nx_35526, double nz_35527, double h4_35528, Value c2_35529, Value V4_35508) { 
return ({ const Value t68022 = V4_35508; ({ const Value t68023[] = {element(p_35525, 0.0), element(p_35525, 1.0), element(p_35525, 2.0), Value(nx_35526), Value(nz_35527), Value(h4_35528), c2_35529}; invoke(t68022, NM(2), SITE(41848), t68023, uint32_t(7)); }); });
}
// function 110057
Value w4210(const Call& c) { Globals& G = *now_; (void)c;   const double cap4_35731 = num(c.fn->held_()[0]); const Value wide4_35720 = c.fn->held_()[1]; const Value sd_35708 = c.fn->held_()[2]; const Value X_35718 = c.fn->held_()[3]; const Value e_35721 = c.fn->held_()[4]; const double n3_35722 = num(c.fn->held_()[5]); const Value sc_35701 = c.fn->held_()[6]; const Value at15_35706 = c.fn->held_()[7]; const Value p_35717 = c.fn->held_()[8]; const Value side7_35713 = c.fn->held_()[9]; const Value H6_35729 = c.fn->held_()[10]; const double k_35730 = num(c.fn->held_()[11]); const double up6_35732 = num(c.fn->held_()[12]); const double away3_35727 = num(c.fn->held_()[13]); const double lit7_35734 = num(c.fn->held_()[14]); const Value more7_35735 = c.fn->held_()[15];  const Value t68262 = listOf(c[0]); Value h4_35736 = element(t68262, 0.0); Value out10_35737 = element(t68262, 1.0); Value light5_35738 = element(t68262, 2.0); Value col_35739 = element(t68262, 3.0); Value air_35740 = element(t68262, 4.0); Value j_35741 = c[1]; 
double v_35742 = ({ double t68265 = (num(h4_35736) - (less(j_35741, Value(2.0), 0) ? cap4_35731 : 0.0)); (t68265 + (truthy(j_35741) ? ({ double t68264 = (num(wide4_35720) * 17.0); (t68264 * num(({ const Value t68263[] = {sd_35708, add(Value(2020.0), j_35741), Value((num(X_35718) / 140.0))}; call(G.noise_260, undefined, t68263, uint32_t(3)); }))); }) : 0.0)); }); double o_35743 = ({ double t68270 = ({ double t68267 = (num(e_35721) - (num(out10_35737) * (0.7 + (0.6 * n3_35722)))); (t68267 - ((190.0 * n3_35722) * num(({ const Value t68266[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_35741) / 7.0)))}; call(G.mix3_256, undefined, t68266, uint32_t(3)); })))); }); (t68270 - ((less(j_35741, Value(1.0), 1) && less(j_35741, Value(9.0), 0)) ? ({ double t68269 = (num(wide4_35720) * 24.0); (t68269 * num(({ const Value t68268[] = {sd_35708, add(Value(2010.0), j_35741), Value((num(X_35718) / 210.0))}; call(G.noise_260, undefined, t68268, uint32_t(3)); }))); }) : 0.0)); }); Value c2_35744 = ({ const Value t68271 = sc_35701; ({ const Value t68272[] = {col_35739, Value((truthy(double(i32(num(j_35741)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t68271, NM(309), SITE(41954), t68272, uint32_t(2)); }); }); double tone3_35745 = (1.0 + (0.16 * num(({ const Value t68273[] = {sd_35708, add(Value(2040.0), j_35741), Value((num(X_35718) / 330.0))}; call(G.noise_260, undefined, t68273, uint32_t(3)); }))));
Value g_35746 = ({ const Value t68274[] = {p_35717, Value((num(side7_35713) * o_35743)), Value((num(add(H6_35729, Value((((v_35742 - G.EYE4_3695) * k_35730) * up6_35732)))) - ((1.0 - up6_35732) * 420.0)))}; call(at15_35706, undefined, t68274, uint32_t(3)); });
return made(SHAPE(624), {((away3_35727 > 1.0) ? listed({({ Value t68275 = element(g_35746, 0.0); add(t68275, Value(((num(get(p_35717, NM(159), SITE(41955))) * num(side7_35713)) * away3_35727))); }), element(g_35746, 1.0), ({ Value t68276 = element(g_35746, 2.0); add(t68276, Value(((num(get(p_35717, NM(145), SITE(41956))) * num(side7_35713)) * away3_35727))); })}) : g_35746), ({ const Value t68277 = c2_35744; ({ const Value t68278[] = {Value(function(w4211, "", 2, {Value(lit7_35734), light5_35738, Value(tone3_35745), air_35740, more7_35735}, 2))}; invoke(t68277, NM(16), SITE(41957), t68278, uint32_t(1)); }); }), listed({({ const Value t68279[] = {X_35718}; call(G.toFro2_3700, undefined, t68279, uint32_t(1)); }), Value((v_35742 * 0.9))})});
}
// function 112106
Value w4254(const Call& c) { (void)c;   const Value r_36211 = c.fn->held_()[0];  Value q2_36225 = c[0]; 
return Value(((((((!equal(q2_36225, r_36211) && ({ Value t69278 = get(q2_36225, NM(254), SITE(42655)); less(t69278, get(r_36211, NM(254), SITE(42656)), 1); })) && ({ Value t69279 = get(q2_36225, NM(255), SITE(42657)); less(t69279, get(r_36211, NM(255), SITE(42658)), 0); })) && ({ Value t69280 = get(q2_36225, NM(256), SITE(42659)); less(t69280, add(get(r_36211, NM(256), SITE(42660)), Value(0.3)), 1); })) && ({ Value t69281 = get(q2_36225, NM(257), SITE(42661)); less(t69281, get(r_36211, NM(257), SITE(42662)), 0); })) && less(get(q2_36225, NM(4), SITE(42663)), Value(3.0), 0)) && less(get(q2_36225, NM(202), SITE(42664)), Value(0.5), 1)));
}
// function 112408
Value w4279(const Call& c) { (void)c;     Value s2_36341 = c[0]; 
return Value(((equal(get(s2_36341, NM(1777), SITE(43092)), TX(70)) || equal(get(s2_36341, NM(1777), SITE(43093)), TX(1870))) || equal(get(s2_36341, NM(1777), SITE(43094)), TX(2194))));
}
// of3 113165
Value f4407(Value s2_37005) { 
Value u_37006 = s2_37005;
while (truthy(get(u_37006, NM(913), SITE(43873)))) {
(void)(u_37006 = get(u_37006, NM(913), SITE(43874)));
}
return get(u_37006, NM(1793), SITE(43875));
}
// r 115241
Value f4611(double n4_38316, Value w_38301, Box* i_38310) { Globals& G = *now_; 
return ({ const Value t72922[] = {get(w_38301, NM(136), SITE(45491)), Value((4700.0 + n4_38316)), i_38310->v}; call(G.hash_259, undefined, t72922, uint32_t(3)); });
}
// pond2 115377
Value f4646(double X_38512, double z_38513, Value side7_38514, double r_38515, double b_38516, Value c2_38517, Value rim4_38518, Value L3_38436, Value sc_38435, Value out10_38439) { 
double M7_38519 = 12.0; double y_38520 = (0.12 + (z_38513 * 0.0012)); Value s2_38521 = f4640(X_38512, Value(z_38513), side7_38514, sc_38435, out10_38439); Value mid5_38522 = ({ const Value t73185 = s2_38521; ({ const Value t73186[] = {add(add(get(s2_38521, NM(202), SITE(45632)), Value(y_38520)), Value(0.06))}; invoke(t73185, NM(246), SITE(45633), t73186, uint32_t(1)); }); }); Value edge5_38523 = ({ const Value t73187 = global(NM(174), SITE(45634)); ({ const Value t73188[] = {made(SHAPE(12), {Value(M7_38519)}), Value(function(w4647, "", 2, {Value(M7_38519), Value(X_38512), Value(r_38515), Value(z_38513), Value(b_38516), side7_38514, Value(y_38520), sc_38435, out10_38439}, 2))}; invoke(t73187, NM(130), SITE(45635), t73188, uint32_t(2)); }); }); double at0_38524 = Jmod(X_38512, 4000.0);
for (Walk t73189(listed({listed({Value(1.0), rim4_38518, Value(0.0)}), listed({Value(0.9), c2_38517, Value(1.0)})})); t73189.next();) { const Value t73190 = listOf(t73189.now()); Value k_38531 = element(t73190, 0.0); Value col_38532 = element(t73190, 1.0); Value kind3_38533 = element(t73190, 2.0);
{
Value l_38534 = ({ const Value t73191 = edge5_38523; ({ const Value t73192[] = {Value(function(w4648, "", 1, {k_38531, mid5_38522, Value(at0_38524), side7_38514, Value(z_38513)}, 2))}; invoke(t73191, NM(16), SITE(45636), t73192, uint32_t(1)); }); });
{ double i_38540 = 1.0;
for (; ((i_38540 + 2.0) < M7_38519); (void)(i_38540 = (i_38540 + 2.0))) {
(void)({ const Value t73194 = L3_38436; ({ const Value t73195[] = {element(element(l_38534, 0.0), 0.0), element(element(l_38534, i_38540), 0.0), element(element(l_38534, (i_38540 + 1.0)), 0.0), element(element(l_38534, (i_38540 + 2.0)), 0.0), col_38532, kind3_38533, element(element(l_38534, 0.0), 1.0), element(element(l_38534, i_38540), 1.0), element(element(l_38534, (i_38540 + 1.0)), 1.0), element(element(l_38534, (i_38540 + 2.0)), 1.0)}; invoke(t73194, NM(1660), SITE(45637), t73195, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// rack 122033
Value f4941(Value P15_40132, double back5_40133) { Globals& G = *now_; 
(void)({ const Value t75879[] = {P15_40132, ({ const Value t75880[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx2_4003, undefined, t75880, uint32_t(4)); }), Value(function(w4942, "", 0, {P15_40132}, 2))}; call(G.inside10_4010, undefined, t75879, uint32_t(3)); });
Value B13_40134 = (truthy(back5_40133) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4933(P15_40132, (truthy(back5_40133) ? TX(2338) : TX(2140)), 0.0, 112.0, 1.0, element(B13_40134, 0.0), !truthy(back5_40133));
(void)({ const Value t75881[] = {P15_40132, Value(262.0), Value(122.0), TX(1544)}; call(G.deck3_4087, undefined, t75881, uint32_t(4)); });
(void)f4933(P15_40132, (truthy(back5_40133) ? TX(2047) : TX(2338)), 0.0, 270.0, 0.84, element(B13_40134, 1.0), !truthy(back5_40133));
(void)({ const Value t75882[] = {P15_40132, Value(104.0), Value(124.0), TX(1544)}; call(G.deck3_4087, undefined, t75882, uint32_t(4)); });
for (Walk t75883(listed({listed({Value(106.0), Value(396.0)})})); t75883.next();) { const Value t75884 = listOf(t75883.now()); Value y02_40135 = element(t75884, 0.0); Value y12_40136 = element(t75884, 1.0);
{
Value p_40137 = ({ const Value t75885[] = {Value(112.0), y02_40135, Value(125.0), y12_40136, Value(2.0)}; call(G.bx2_4003, undefined, t75885, uint32_t(5)); });
(void)({ const Value t75886 = P15_40132; ({ const Value t75887[] = {p_40137, TX(1544)}; invoke(t75886, NM(126), SITE(47020), t75887, uint32_t(2)); }); });
(void)({ const Value t75888 = P15_40132; ({ const Value t75889[] = {p_40137, y02_40135, y12_40136, listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t75888, NM(1869), SITE(47021), t75889, uint32_t(4)); }); });
(void)({ const Value t75890 = P15_40132; ({ const Value t75891[] = {p_40137, Value(0.6), TX(2589), Value(0.7)}; invoke(t75890, NM(569), SITE(47022), t75891, uint32_t(4)); }); });
{ double y_40138 = 128.0;
for (; (y_40138 < 390.0); (void)(y_40138 = (y_40138 + 18.0))) {
(void)({ const Value t75893 = P15_40132; ({ const Value t75894[] = {({ const Value t75895[] = {Value(118.4), Value(y_40138), Value(3.2)}; call(G.ov2_4004, undefined, t75895, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t75893, NM(126), SITE(47023), t75894, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t75896 = P15_40132; ({ const Value t75897[] = {TX(2623), Value(4.0), TX(2615), Value(1.0)}; invoke(t75896, NM(569), SITE(47024), t75897, uint32_t(4)); }); });
if (truthy(back5_40133)) {
for (Walk t75898(listed({Value(58.0)})); t75898.next();) { Value x_40139 = t75898.now();
{
Value r_40140 = ({ const Value t75899[] = {Value((num(x_40139) - 20.0)), Value(92.0), add(x_40139, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx2_4003, undefined, t75899, uint32_t(5)); });
(void)({ const Value t75900 = P15_40132; ({ const Value t75901[] = {r_40140, TX(2616)}; invoke(t75900, NM(126), SITE(47025), t75901, uint32_t(2)); }); });
{ double q2_40141 = (-14.0);
for (; (q2_40141 < 18.0); (void)(q2_40141 = (q2_40141 + 8.0))) {
(void)({ const Value t75903 = P15_40132; ({ const Value t75904[] = {glue({TX(260), add(x_40139, Value(q2_40141)), TX(2624), add(x_40139, Value(q2_40141)), TX(2625)}), Value(2.0), TX(242), Value(0.7)}; invoke(t75903, NM(569), SITE(47026), t75904, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// function 137459
Value w4988(const Call& c) { (void)c;   const Value top3_40397 = c.fn->held_()[0]; const Value c2_40415 = c.fn->held_()[1];  Value i_40416 = c[0]; 
return (less(i_40416, lengthOf(top3_40397, SITE(47371)), 0) ? c2_40415 : lengthOf(top3_40397, SITE(47370)));
}
// col 143281
Value f5046(Value c2_40895, double a2_40896, Value q2_40876) { if (missing(a2_40896)) a2_40896 = 1.0; 
return glue({TX(94), ({ const Value t77661 = ({ const Value t77659 = q2_40876; ({ const Value t77660[] = {c2_40895}; invoke(t77659, NM(312), SITE(48133), t77660, uint32_t(1)); }); }); ({ const Value t77662[] = {Value(function(w5047, "", 1, {}, 2))}; invoke(t77661, NM(16), SITE(48134), t77662, uint32_t(1)); }); }), TX(1), Value(a2_40896), TX(22)});
}
// edge5 143348
Value f5052(double e_40952, Value L3_40942, Value P15_40882) { 
return ({ const Value t77682 = L3_40942; ({ const Value t77683[] = {Value(function(w5053, "", 1, {P15_40882, Value(e_40952)}, 2))}; invoke(t77682, NM(16), SITE(48144), t77683, uint32_t(1)); }); });
}
// safety 158461
Value f5271(Value s2_42028, Value c2_42029, Value place9_42030, Box* needs2_41672, Box* par_41671, Value K_41634, Box* sec7_41670, Box* GEAR2_41638) { 
Value l_42031 = ({ const Value t79945[] = {s2_42028, ({ Obj* t79946 = object(4); copyInto(t79946, c2_42029); t79946->put(NM(140), place9_42030); t79946->put(NM(1755), get(c2_42029, NM(1755), SITE(49952))); t79946->put(NM(1990), Value(array())); Value{t79946}; }), ({ const Value t79947[] = {place9_42030}; call(par_41671->v, undefined, t79947, uint32_t(1)); }), ({ const Value t79948 = K_41634; ({ const Value t79949[] = {place9_42030}; invoke(t79948, NM(1936), SITE(49953), t79949, uint32_t(1)); }); })}; call(needs2_41672->v, undefined, t79945, uint32_t(4)); });
return (truthy(lengthOf(l_42031, SITE(49956))) ? glue({TX(3033), ({ const Value t79950[] = {({ const Value t79951[] = {place9_42030}; call(par_41671->v, undefined, t79951, uint32_t(1)); })}; call(sec7_41670->v, undefined, t79950, uint32_t(1)); }), TX(3034), ({ const Value t79954 = ({ const Value t79952 = l_42031; ({ const Value t79953[] = {Value(function(w5272, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_41638), 0)}, 2))}; invoke(t79952, NM(16), SITE(49954), t79953, uint32_t(1)); }); }); ({ const Value t79955[] = {TX(2764)}; invoke(t79954, NM(17), SITE(49955), t79955, uint32_t(1)); }); }), TX(2884)}) : TX(2));
}
// cheese2 159587
Value f5289(Value s2_42106, Value x_42107, Value D10_42053) { 
Value r_42108 = get(get(x_42107, NM(201), SITE(50085)), NM(64), SITE(50086));
(void)({ const double t80082 = 0.0; set(get(x_42107, NM(201), SITE(50087)), NM(2073), Value(t80082), SITE(50088)); t80082; });
if (equal(r_42108, ({ 0.0; undefined; }))) {
(void)({ const Value t80083 = D10_42053; ({ const Value t80084[] = {s2_42106, TX(3062)}; invoke(t80083, NM(506), SITE(50089), t80084, uint32_t(2)); }); });
} else {
if (less(r_42108, Value(0.0), 1)) {
{
(void)({ const Value t80085 = D10_42053; ({ const Value t80086[] = {s2_42106, TX(3063), TX(3064)}; invoke(t80085, NM(976), SITE(50090), t80086, uint32_t(3)); }); });
(void)({ const Value t80087 = D10_42053; ({ const Value t80088[] = {s2_42106, TX(3065), TX(2869)}; invoke(t80087, NM(506), SITE(50091), t80088, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t80089 = D10_42053; ({ const Value t80090[] = {s2_42106, Value((-18.0)), TX(2858)}; invoke(t80089, NM(901), SITE(50092), t80090, uint32_t(3)); }); });
(void)({ const Value t80091 = D10_42053; ({ const Value t80092[] = {s2_42106, TX(3066), TX(2837)}; invoke(t80091, NM(506), SITE(50093), t80092, uint32_t(3)); }); });
}
}
}
return undefined;
}
// week2 159599
Value f5290(Value s2_42109, Box* begin4_42063, Box* ctx_42055, Value D10_42053, Box* CATCH_42058, Box* SPARE_42060, Box* TELL_42059, Box* FIXED_42061, Box* n3_42054) { 
(void)f5286(s2_42109, CATCH_42058, D10_42053, SPARE_42060, TELL_42059, FIXED_42061);
Value x_42110 = f5303(s2_42109, n3_42054, D10_42053);
if (truthy(({ const Value t80094 = ({ const bool t80093 = (less(get(x_42110, NM(145), SITE(50094)), Value(8.0), 3) && less(get(x_42110, NM(145), SITE(50095)), Value(18.0), 0)); !t80093 ? Value(t80093) : get(get(x_42110, NM(201), SITE(50096)), NM(75), SITE(50097)); }); !truthy(t80094) ? t80094 : Value(!truthy(get(get(x_42110, NM(201), SITE(50098)), NM(916), SITE(50099)))); }))) {
{
(void)({ const double t80095 = 1.0; set(get(x_42110, NM(201), SITE(50100)), NM(916), Value(t80095), SITE(50101)); t80095; });
(void)({ const Value t80096 = D10_42053; ({ const Value t80097[] = {s2_42109, TX(3067)}; invoke(t80096, NM(506), SITE(50102), t80097, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5290(const Call& c) { (void)c; Box* begin4_42063 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42053 = c.fn->held_()[2]; Box* CATCH_42058 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* SPARE_42060 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* TELL_42059 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* FIXED_42061 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f5290(c[0], begin4_42063, ctx_42055, D10_42053, CATCH_42058, SPARE_42060, TELL_42059, FIXED_42061, n3_42054)); }
// function 159778
Value w5325(const Call& c) { (void)c;     Value d_42201 = c[0]; 
return get(d_42201, NM(1936), SITE(50350));
}
// function 159791
Value w5328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42215 = c[0]; 
return ({ const Value t80337[] = {get(c2_42215, NM(140), SITE(50353))}; call(G.kitOf_123, undefined, t80337, uint32_t(1)); });
}
// decide 160111
Value w5342(const Call& c) { (void)c;     Value me_42283 = c[0]; Value you_42284 = c[1]; Value t80564 = c[2]; if (t80564.undef()) t80564 = Value(object()); const Value t80565 = t80564; needObject(t80565); Value t80566 = get(t80565, NM(2129), SITE(50522)); if (t80566.undef()) t80566 = Value(false); Value bracket_42285 = t80566; Value t80567 = get(t80565, NM(966), SITE(50523)); if (t80567.undef()) t80567 = Value(0.0); Value lead_42286 = t80567; Value t80568 = get(t80565, NM(895), SITE(50524)); if (t80568.undef()) t80568 = Value(false); Value soft9_42287 = t80568; 
double w_42288 = (truthy(bracket_42285) ? ({ Value t80569 = get(me_42283, NM(2130), SITE(50525)); Jmax(num(t80569), num(get(you_42284, NM(2130), SITE(50526)))); }) : 0.0); double wa_42289 = (truthy(bracket_42285) ? (w_42288 - num(get(me_42283, NM(2130), SITE(50527)))) : Jmax(0.0, (-num(lead_42286)))); double wb_42290 = (truthy(bracket_42285) ? (w_42288 - num(get(you_42284, NM(2130), SITE(50528)))) : Jmax(0.0, num(lead_42286)));
if ((less(get(me_42283, NM(1505), SITE(50529)), Value(0.0), 0) || less(get(you_42284, NM(1505), SITE(50530)), Value(0.0), 0))) {
{
if ((less(get(me_42283, NM(1505), SITE(50531)), Value(0.0), 0) && less(get(you_42284, NM(1505), SITE(50532)), Value(0.0), 0))) {
return (({ Value t80572 = get(me_42283, NM(1505), SITE(50537)); less(t80572, get(you_42284, NM(1505), SITE(50538)), 1); }) ? f5344(true, TX(3119), ({ Value t80570 = get(me_42283, NM(1505), SITE(50533)); (num(t80570) - num(get(you_42284, NM(1505), SITE(50534)))); })) : f5344(false, TX(3119), ({ Value t80571 = get(me_42283, NM(1505), SITE(50535)); (num(t80571) - num(get(you_42284, NM(1505), SITE(50536)))); })));
}
return ({ bool t80574 = less(get(you_42284, NM(1505), SITE(50539)), Value(0.0), 0); f5344(t80574, TX(46), ({ Value t80573 = get(me_42283, NM(1505), SITE(50540)); Jmin(num(t80573), num(get(you_42284, NM(1505), SITE(50541)))); })); });
}
}
if (truthy(({ const Value t80575 = f5343(me_42283); truthy(t80575) ? t80575 : f5343(you_42284); }))) {
return f5344(!truthy(f5343(me_42283)), TX(3042), MISSING);
}
double gap3_42293 = ({ Value t80578 = ({ Value t80576 = add(Value(wb_42290), get(you_42284, NM(1505), SITE(50542))); add(t80576, get(you_42284, NM(2128), SITE(50543))); }); (num(t80578) - num(({ Value t80577 = add(Value(wa_42289), get(me_42283, NM(1505), SITE(50544))); add(t80577, get(me_42283, NM(2128), SITE(50545))); }))); });
if (truthy(({ const Value t80579 = bracket_42285; !truthy(t80579) ? t80579 : Value(!truthy(soft9_42287)); }))) {
{
double ba_42298 = ({ Value t80580 = get(me_42283, NM(2130), SITE(50546)); (num(t80580) - num(get(me_42283, NM(2128), SITE(50547)))); }); double bb_42299 = ({ Value t80581 = get(you_42284, NM(2130), SITE(50548)); (num(t80581) - num(get(you_42284, NM(2128), SITE(50549)))); });
if (((ba_42298 > 0.000001) && (bb_42299 > 0.000001))) {
return f5344((ba_42298 < bb_42299), TX(3120), (ba_42298 - bb_42299));
}
if ((ba_42298 > 0.000001)) {
return f5344(false, TX(3121), ba_42298);
}
if ((bb_42299 > 0.000001)) {
return f5344(true, TX(3121), bb_42299);
}
}
}
return f5344((gap3_42293 > 0.0), TX(607), gap3_42293);
}
// usual2 161860
Value f5461(Value s2_42686, Value e_42687) { Globals& G = *now_; 

if (truthy(get(e_42687, NM(2184), SITE(51776)))) {
return Value((f5462(get(e_42687, NM(2184), SITE(51777)), e_42687, s2_42686) * 1.01));
}
Value f3_42689 = ({ const Value t81971[] = {e_42687, get(e_42687, NM(2176), SITE(51778))}; call(G.fieldOf_5253, undefined, t81971, uint32_t(2)); }); Value p_42690 = ({ const Value t81972[] = {s2_42686, get(e_42687, NM(2176), SITE(51779))}; call(G.person5_5147, undefined, t81972, uint32_t(2)); });
return (truthy(f3_42689) ? Value(({ double t81973 = f5462(get(f3_42689, NM(140), SITE(51780)), e_42687, s2_42686); (t81973 * num(get(f3_42689, NM(163), SITE(51781)))); })) : ({ double t81979 = ({ double t81974 = f5462(get(p_42690, NM(140), SITE(51782)), e_42687, s2_42686); (t81974 * num(get(p_42690, NM(892), SITE(51783)))); }); add(Value(t81979), ({ const Value t81978 = ({ Value t81976; t81976 = ({ const Value t81977 = get(e_42687, NM(265), SITE(51784)); if (t81977.none()) goto L81975; get(t81977, NM(408), SITE(51785)); }); L81975: t81976; }); truthy(t81978) ? t81978 : Value(0.0); })); }));
}
// function 162435
Value w5506(const Call& c) { (void)c;   const Value c2_42901 = c.fn->held_()[0];  Value x_42903 = c[0]; 
return Value(!equal(x_42903, c2_42901));
}
// swap3 162570
Value f5521(Value c2_42940) { Globals& G = *now_; 
if ((!truthy(c2_42940) || !truthy(({ const Value t83205 = G.GONE_4728; ({ const Value t83206[] = {get(c2_42940, NM(140), SITE(53112))}; invoke(t83205, NM(58), SITE(53113), t83206, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t83207 = 14.0; set(c2_42940, NM(140), Value(t83207), SITE(53114)); t83207; });
for (Walk t83208(listed({TX(2815), TX(2816), TX(2817), TX(2458), TX(2479)})); t83208.next();) { Value k_42941 = t83208.now();
(void)eraseAt(c2_42940, k_42941);
}
(void)({ const Value t83209 = Value(array()); set(c2_42940, NM(1990), t83209, SITE(53115)); t83209; });
(void)({ const double t83210 = 1.0; set(c2_42940, NM(1999), Value(t83210), SITE(53116)); t83210; });
return undefined;
}
Value w5521(const Call& c) { (void)c;  return Value(f5521(c[0])); }
// at 164584
Value w5678(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43476 = num(c.fn->held_()[0]); const double y12_43477 = num(c.fn->held_()[1]); const Value c2_43470 = c.fn->held_()[2]; const Value x_43478 = c.fn->held_()[3]; const double d_43475 = num(c.fn->held_()[4]); const Value X_43474 = c.fn->held_()[5]; const Value up6_43473 = c.fn->held_()[6]; const Value G17_43472 = c.fn->held_()[7]; const bool clu_43479 = truthy(c.fn->held_()[8]);  Value t_43481 = c[0]; 
double v_43482 = ({ Value t84534 = ({ const Value t84530[] = {t_43481, Value(0.85), Value(1.9)}; call(G.S16_5359, undefined, t84530, uint32_t(3)); }); (num(t84534) * ({ double t84533 = (1.0 - (0.5 * num(({ const Value t84531[] = {t_43481, Value(3.34), Value(3.66)}; call(G.S16_5359, undefined, t84531, uint32_t(3)); })))); (t84533 - (0.5 * num(({ const Value t84532[] = {t_43481, Value(3.78), Value(4.12)}; call(G.S16_5359, undefined, t84532, uint32_t(3)); })))); })); }); Value y_43483 = ({ const Value t84535[] = {Value(y02_43476), Value(y12_43477), Value(v_43482)}; call(G.mix21_5356, undefined, t84535, uint32_t(3)); }); Value show4_43484 = ({ const Value t84536[] = {t_43481, Value(1.95), Value(3.25)}; call(G.on3_5360, undefined, t84536, uint32_t(3)); }); Value m3_43485 = ({ const Value t84537[] = {t_43481, get(c2_43470, NM(949), SITE(54075)), x_43478, Value(d_43475), made(SHAPE(119), {((less(t_43481, Value(0.85), 0) || less(t_43481, Value(4.2), 1)) ? TX(4013) : ({ 0.0; undefined; }))})}; call(G.lies2_5366, undefined, t84537, uint32_t(5)); }); Value hx7_43486 = add(X_43474, Value((d_43475 * 0.2))); double hy2_43487 = 0.5;
if (truthy(show4_43484)) {
(void)({ const Value t84538[] = {m3_43485, Value((num(x_43478) - (d_43475 * 0.5))), Value((G.LIE_5361 + 0.34)), Value(1.0)}; call(G.reach5_5362, undefined, t84538, uint32_t(4)); });
} else {
if ((less(t_43481, Value(0.85), 0) || less(t_43481, Value(4.2), 1))) {
(void)({ const Value t84539[] = {m3_43485, add(X_43474, Value((d_43475 * 0.12))), Value(((y02_43476 + 0.06) + (0.03 * num(({ const Value t84540[] = {t_43481, Value((less(t_43481, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5347, undefined, t84540, uint32_t(2)); })))))}; call(G.reach5_5362, undefined, t84539, uint32_t(3)); });
} else {
(void)({ const Value t84541[] = {m3_43485, add(X_43474, Value((d_43475 * 0.22))), Value(({ Value t84542 = add(y_43483, Value(0.2)); Jmin(num(t84542), (G.LIE_5361 + 0.42)); })), Value(1.0)}; call(G.reach5_5362, undefined, t84541, uint32_t(4)); });
}
}
return made(SHAPE(892), {made(SHAPE(273), {up6_43473}), listed({m3_43485}), listed({({ const Value t84543[] = {x_43478, Value(d_43475)}; call(G.board8_5363, undefined, t84543, uint32_t(2)); })}), listed({Value(function(w5679, "", 1, {X_43474, y_43483, Value(v_43482), Value(d_43475), G17_43472, show4_43484, x_43478, Value(clu_43479), t_43481}, 2))})});
}
// function 165236
Value w5756(const Call& c) { (void)c;   const Value n3_43732 = c.fn->held_()[0]; const Value c2_43731 = c.fn->held_()[1]; const Value d_43714 = c.fn->held_()[2];  Value p3_43733 = c[0]; 
return ({ const Value t85159 = p3_43733; ({ const Value t85160[] = {(equal(n3_43732, Value(0.0)) ? TX(4146) : TX(4147)), f5749(c2_43731, d_43714), Value(0.0)}; invoke(t85159, NM(247), SITE(54375), t85160, uint32_t(3)); }); });
}
// function 167895
Value w5949(const Call& c) { (void)c;     Value p2_44322 = c[0]; 
(void)({ const Value t87016 = p2_44322; ({ const Value t87017[] = {TX(4447), TX(4438)}; invoke(t87016, NM(247), SITE(55334), t87017, uint32_t(2)); }); });
return undefined;
}
// fx 168126
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44474 = c.fn->held_()[0]; const double dies_44467 = num(c.fn->held_()[1]); const Value G17_44465 = c.fn->held_()[2]; const Value d_44463 = c.fn->held_()[3]; const double len2_44468 = num(c.fn->held_()[4]);  Value x_44486 = c[0]; Value V4_44487 = c[1]; 
if ((less(t_44474, Value(0.7), 1) && less(t_44474, Value((dies_44467 + 1.5)), 0))) {
(void)({ const Value t87267[] = {x_44486, V4_44487, G17_44465, get(d_44463, NM(140), SITE(55531)), t_44474, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t87268[] = {t_44474, Value(dies_44467), Value((dies_44467 + 1.5))}; call(G.S19_5512, undefined, t87268, uint32_t(3)); })))))}; call(G.hazy_5528, undefined, t87267, uint32_t(8)); });
}
if (less(t_44474, Value(2.6), 1)) {
(void)({ const Value t87269[] = {x_44486, V4_44487, G17_44465, t_44474, Value(({ double t87272 = (0.55 * num(({ const Value t87270[] = {t_44474, Value(2.6), Value(5.0)}; call(G.S19_5512, undefined, t87270, uint32_t(3)); }))); (t87272 * (1.0 - (0.8 * num(({ const Value t87271[] = {t_44474, Value((dies_44467 + 2.0)), Value(len2_44468)}; call(G.S19_5512, undefined, t87271, uint32_t(3)); }))))); }))}; call(G.fumes2_5545, undefined, t87269, uint32_t(5)); });
}
return undefined;
}
// function 168319
Value w6072(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44695 = truthy(c.fn->held_()[0]);  Value p2_44704 = c[0]; 
if (v_44695) {
{
(void)({ const Value t87615 = p2_44704; ({ const Value t87616[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4520), G.INK14_5511, Value(0.02)}; invoke(t87615, NM(157), SITE(55788), t87616, uint32_t(7)); }); });
(void)({ const Value t87617 = p2_44704; ({ const Value t87618[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4521)}; invoke(t87617, NM(157), SITE(55789), t87618, uint32_t(5)); }); });
(void)({ const Value t87619 = p2_44704; ({ const Value t87620[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1754)}; invoke(t87619, NM(142), SITE(55790), t87620, uint32_t(4)); }); });
(void)({ const Value t87621 = p2_44704; ({ const Value t87622[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1753), G.INK14_5511, Value(0.004)}; invoke(t87621, NM(157), SITE(55791), t87622, uint32_t(7)); }); });
(void)({ const Value t87623 = p2_44704; ({ const Value t87624[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1719), G.INK14_5511, Value(0.004)}; invoke(t87623, NM(253), SITE(55792), t87624, uint32_t(4)); }); });
(void)({ const Value t87625 = p2_44704; ({ const Value t87626[] = {TX(4522), Value(0.0), TX(1730), Value(0.009)}; invoke(t87625, NM(247), SITE(55793), t87626, uint32_t(4)); }); });
(void)({ const Value t87627 = p2_44704; ({ const Value t87628[] = {TX(4523), Value(0.0), Value(0.115), Value(0.026), TX(1803)}; invoke(t87627, NM(152), SITE(55794), t87628, uint32_t(5)); }); });
}
} else {
for (Walk t87629(listed({Value((-0.04)), Value(0.03)})); t87629.next();) { Value a2_44705 = t87629.now();
{
(void)({ const Value t87630 = p2_44704; ({ const Value t87631[] = {a2_44705, Value(0.0), Value(0.02), Value(0.09), TX(1790), G.INK14_5511, Value(0.004)}; invoke(t87630, NM(157), SITE(55795), t87631, uint32_t(7)); }); });
(void)({ const Value t87632 = p2_44704; ({ const Value t87633[] = {Value((num(a2_44705) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1754), G.INK14_5511, Value(0.004)}; invoke(t87632, NM(157), SITE(55796), t87633, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 168632
Value w6118(const Call& c) { (void)c;     Value p2_44939 = c[0]; 
return ({ const Value t88091 = p2_44939; ({ const Value t88092[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t88091, NM(340), SITE(56092), t88092, uint32_t(3)); }); });
}
// swapBelow 168950
Value f6200(Value c2_45225, Value i1_45226, Value i2_45227) { Globals& G = *now_; 
const Value t88578 = c2_45225; needObject(t88578); Value G17_45228 = get(t88578, NM(451), SITE(56363)); Value d_45229 = ({ const Value t88579[] = {G17_45228}; call(G.side6_5577, undefined, t88579, uint32_t(1)); }); double up6_45230 = (equal(get(c2_45225, NM(949), SITE(56364)), TX(2969)) ? 1.62 : 0.0); double F6_45231 = (truthy(up6_45230) ? 0.0 : (-G.DEEP5_5318)); Value X_45232 = get(G17_45228, NM(1993), SITE(56365)); double y02_45233 = (up6_45230 + 0.22); double y12_45234 = (F6_45231 + 0.98); double s2_45235 = ({ const double t88580 = Jsign((num(get(G17_45228, NM(159), SITE(56366))) - num(X_45232))); truthy(t88580) ? t88580 : 1.0; }); Value mx_45236 = add(X_45232, Value((s2_45235 * 0.62))); Value far7_45237 = (less(d_45229, Value(0.0), 1) ? get(G17_45228, NM(575), SITE(56367)) : get(G17_45228, NM(577), SITE(56368))); double away3_45238 = 1.05;
return made(SHAPE(913), {TX(2825), listed({Value(3.75), Value(8.7)}), Value(function(w6201, "view", 1, {X_45232, Value(s2_45235), Value(up6_45230), G17_45228}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_45225, NM(949), SITE(56369)), TX(2825)}), listed({Value(8.7), get(c2_45225, NM(949), SITE(56370)), TX(2833)}), listed({Value(11.3), get(c2_45225, NM(949), SITE(56371)), TX(4165)})}), ({ Arr* t88581 = array(8); t88581->push(listed({Value(0.02), TX(4013)})); t88581->push(listed({Value(0.96), TX(4014), Value(0.0), Value(0.5), Value(2.05)})); t88581->push(listed({Value(2.36), TX(4020), Value(0.0), Value(0.5), Value(3.54)})); t88581->push(listed({Value(3.86), TX(4020), Value(0.0), Value(0.5), Value(4.94)})); spread(t88581, ({ const Value t88582[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(238)}; call(G.cue_5352, undefined, t88582, uint32_t(2)); })); spread(t88581, ({ const Value t88583[] = {({ const Value t88584[] = {Value(6.72), Value(7.9)}; call(G.backs2_5348, undefined, t88584, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88583, uint32_t(2)); })); t88581->push(listed({Value(7.95), TX(4014), Value((-2.0)), Value(0.5), Value(8.44)})); t88581->push(listed({Value(11.4), TX(885)})); Value{t88581}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6202, "at", 1, {c2_45225, d_45229, G17_45228, far7_45237, Value(y02_45233), Value(y12_45234), Value(s2_45235), Value(away3_45238), mx_45236, Value(F6_45231), X_45232, Value(up6_45230), i1_45226, i2_45227}, 0))});
}
// view 168952
Value w6201(const Call& c) { (void)c;   const Value X_45232 = c.fn->held_()[0]; const double s2_45235 = num(c.fn->held_()[1]); const double up6_45230 = num(c.fn->held_()[2]); const Value G17_45228 = c.fn->held_()[3];  Value t_45239 = c[0]; 
return (less(t_45239, Value(8.7), 0) ? listed({add(X_45232, Value((s2_45235 * 0.35))), Value((truthy(up6_45230) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G17_45228, NM(159), SITE(56372)), Value(1.2), Value(1.08)}));
}
// function 171537
Value w6277(const Call& c) { (void)c;     Value q2_45577 = c[0]; 
return get(q2_45577, NM(152), SITE(56872));
}
// function 171941
Value w6326(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45750 = c.fn->held_()[0]; const Value s2_45751 = c.fn->held_()[1]; const Value n3_45752 = c.fn->held_()[2];   
return f6084(a2_45750, s2_45751, n3_45752, G.coatOf_5118);
}
// front5 181698
Value f6416() { Globals& G = *now_; 
(void)({ Value t90742 = ({ const Value t90740[] = {TX(4921)}; call(G.__5981, undefined, t90740, uint32_t(1)); }); ({ const Value t90741 = get(get(G.drivers_4749, NM(979), SITE(58301)), NM(65), SITE(58302)); set(t90742, NM(83), t90741, SITE(58303)); t90741; }); });
return undefined;
}
// function 449
Value w6520(const Call& c) { (void)c;   const Value a2_46376 = c.fn->held_()[0]; Box* l_46374 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_46377 = c[0]; Value i_46378 = c[1]; 
if (equal(q2_46377, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_46379 = ({ const Value t92298 = element(a2_46376, (num(i_46378) - 1.0)); !t92298.none() ? t92298 : q2_46377; }); Value r_46380 = ({ const Value t92299 = element(a2_46376, add(i_46378, Value(1.0))); !t92299.none() ? t92299 : q2_46377; });
(void)({ Value t92301 = l_46374->v; ({ const double t92300 = (num(add(add(p_46379, Value((2.0 * num(q2_46377)))), r_46380)) / 4.0); put(t92301, i_46378, Value(t92300)); t92300; }); });
return undefined;
}
// function 1012
Value w6613(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46705 = c.fn->held_()[0]; const Value G17_46688 = c.fn->held_()[1]; const double cw_46726 = num(c.fn->held_()[2]); const Value more7_46731 = c.fn->held_()[3]; const double y2_46725 = num(c.fn->held_()[4]); const Value h4_46686 = c.fn->held_()[5]; const double fz_46727 = num(c.fn->held_()[6]); const Value grey2_46692 = c.fn->held_()[7];  Value q2_46734 = c[0]; Value i_46735 = c[1]; 
return ({ const Value t93076[] = {x_46705, q2_46734, add(add(get(G17_46688, NM(7), SITE(60764)), Value(cw_46726)), Value(6.0)), Value((truthy(({ const bool t93077 = less(lengthOf(more7_46731, SITE(60765)), Value(2.0), 0); t93077 ? Value(t93077) : i_46735; })) ? y2_46725 : (num(h4_46686) - 70.0))), Value(fz_46727), grey2_46692}; call(G.figure_96, undefined, t93076, uint32_t(6)); });
}
// live 2861
Value w6788(const Call& c) { (void)c; Value self = c.self;  const Value water5_47040 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2];  Value p_47879 = c[0]; Value S37_47880 = c[1]; Value D10_47881 = c[2]; Value v_47882 = c[3]; 
Value t_47883 = get(v_47882, NM(152), SITE(62514)); Value N8_47884 = TX(5721); Value R02_47885 = TX(5722); Value off3_47886 = TX(5723); Value on13_47887 = listed({Value(!!truthy(get(t_47883, NM(2540), SITE(62515)))), ({ const Value t95782 = get(v_47882, NM(131), SITE(62516)); !truthy(t95782) ? t95782 : Value(less(({ const Value t95781 = get(t_47883, NM(2538), SITE(62517)); !t95781.none() ? t95781 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t95784 = get(v_47882, NM(131), SITE(62518)); !truthy(t95784) ? t95784 : Value(less(({ const Value t95783 = get(t_47883, NM(2539), SITE(62519)); truthy(t95783) ? t95783 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t95785 = get(self, NM(191), SITE(62520)); ({ const Value t95786[] = {Value(function(w6789, "", 2, {p_47879, v_47882, on13_47887}, 2))}; invoke(t95785, NM(21), SITE(62521), t95786, uint32_t(1)); }); });
(void)({ const Value t95787 = p_47879; ({ const Value t95788[] = {get(v_47882, NM(940), SITE(62522)), Value(110.0), Value(39.0), Value(21.0), R02_47885, off3_47886, made(SHAPE(1195), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t95787, NM(2587), SITE(62523), t95788, uint32_t(7)); }); });
(void)({ const Value t95789 = p_47879; ({ const Value t95790[] = {(truthy(get(v_47882, NM(131), SITE(62525))) ? Value(Jround(num(({ const Value t95791 = get(t_47883, NM(2445), SITE(62524)); !t95791.none() ? t95791 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_47885, off3_47886, made(SHAPE(1195), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t95789, NM(2587), SITE(62526), t95790, uint32_t(7)); }); });
(void)({ const Value t95792 = p_47879; ({ const Value t95793[] = {get(v_47882, NM(38), SITE(62527)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t95794 = v_47882; ({ const Value t95795[] = {R02_47885, TX(5724)}; invoke(t95794, NM(268), SITE(62528), t95795, uint32_t(2)); }); }), off3_47886, made(SHAPE(1196), {Value(20.0), Value(0.08)})}; invoke(t95792, NM(2587), SITE(62529), t95793, uint32_t(7)); }); });
(void)({ const Value t95796 = p_47879; ({ const Value t95797[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t95798[] = {t_47883}; call(water5_47040, undefined, t95798, uint32_t(1)); }), TX(5725)}; invoke(t95796, NM(2586), SITE(62530), t95797, uint32_t(7)); }); });
(void)({ const Value t95799 = p_47879; ({ const Value t95800[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t95801[] = {Value((num(({ const Value t95802 = get(t_47883, NM(2539), SITE(62531)); truthy(t95802) ? t95802 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp54_47037, undefined, t95801, uint32_t(3)); }), TX(5725)}; invoke(t95799, NM(2586), SITE(62532), t95800, uint32_t(7)); }); });
(void)({ const Value t95803 = p_47879; ({ const Value t95804[] = {Value((-120.0)), Value((-30.0)), ({ const Value t95805[] = {Value(((-60.0) + (240.0 * num(({ const Value t95806[] = {Value((num((truthy(get(v_47882, NM(131), SITE(62534))) ? ({ const Value t95807 = get(t_47883, NM(1991), SITE(62533)); truthy(t95807) ? t95807 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp54_47037, undefined, t95806, uint32_t(3)); })))))}; call(clk2_47035, undefined, t95805, uint32_t(1)); }), TX(5280), Value(44.0), Value(4.0), N8_47884, Value(9.0)}; invoke(t95803, NM(593), SITE(62535), t95804, uint32_t(8)); }); });
(void)({ const Value t95808 = p_47879; ({ const Value t95809[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5726)}; invoke(t95808, NM(261), SITE(62536), t95809, uint32_t(4)); }); });
(void)({ const Value t95810 = p_47879; ({ const Value t95811[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5337)}; invoke(t95810, NM(48), SITE(62537), t95811, uint32_t(5)); }); });
(void)({ const Value t95812 = p_47879; ({ const Value t95813[] = {Value(76.0), Value(2.0), ({ const Value t95814 = p_47879; ({ const Value t95815[] = {S37_47880, get(v_47882, NM(0), SITE(62538))}; invoke(t95814, NM(1421), SITE(62539), t95815, uint32_t(2)); }); }), TX(5280), Value(76.0), Value(6.0), N8_47884, Value(15.0)}; invoke(t95812, NM(593), SITE(62540), t95813, uint32_t(8)); }); });
(void)({ const Value t95816 = p_47879; ({ const Value t95817[] = {Value(76.0), Value(2.0), Value(14.0), TX(5726)}; invoke(t95816, NM(261), SITE(62541), t95817, uint32_t(4)); }); });
(void)({ const Value t95818 = p_47879; ({ const Value t95819[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5337)}; invoke(t95818, NM(48), SITE(62542), t95819, uint32_t(5)); }); });
return undefined;
}
// function 3285
Value w6829(const Call& c) { (void)c;   const Value p_48143 = c.fn->held_()[0];  const Value t96469 = listOf(c[0]); Value c2_48154 = element(t96469, 0.0); Value on13_48155 = element(t96469, 1.0); Value i_48156 = c[1]; 
return ({ const Value t96470 = p_48143; ({ const Value t96471[] = {Value((-4.6)), Value((6.0 + (num(i_48156) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_48155) ? c2_48154 : TX(5810))}; invoke(t96470, NM(112), SITE(62907), t96471, uint32_t(6)); }); });
}
// engineOf 3572
Value w6856(const Call& c) { Globals& G = *now_; (void)c;     Value i_48342 = c[0]; 
return (truthy(({ const bool t96887 = less(i_48342, Value((-10.0)), 0); !t96887 ? Value(t96887) : element(G.ROWS_117, i_48342); })) ? element(element(G.ROWS_117, i_48342), 1.0) : i_48342);
}
// alias 3573
Value w6857(const Call& c) { Globals& G = *now_; (void)c;     Value t_48343 = c[0]; 
for (Keys t96888(G.ROWS_117); t96888.next();) { Value i_48344 = t96888.now();
if (({ Value t96889 = element(t_48343, element(element(G.ROWS_117, i_48344), 0.0)); !equal(t96889, ({ 0.0; undefined; })); })) {
(void)({ const Value t96890 = global(NM(51), SITE(63151)); ({ const Value t96891[] = {t_48343, i_48344, made(SHAPE(1200), {element(t_48343, element(element(G.ROWS_117, i_48344), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t96890, NM(1524), SITE(63152), t96891, uint32_t(3)); }); });
}
}
return t_48343;
}
// rnd5 4585
double f6909(Box* s2_48674) { 
return (num((s2_48674->v = Value(Jmod((num(s2_48674->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 4895
Value w6959(const Call& c) { Globals& G = *now_; (void)c;     Value p_48905 = c[0]; Value S37_48906 = c[1]; 
Value H6_48907 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t97824 = p_48905; ({ const Value t97825[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1641), TX(5892), Value(1.2)}; invoke(t97824, NM(306), SITE(63791), t97825, uint32_t(5)); }); });
(void)({ const Value t97826 = p_48905; ({ const Value t97827[] = {H6_48907, Value(10.0), ({ const Value t97828 = p_48905; ({ const Value t97829[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(295), TX(1637), TX(5893)}; invoke(t97828, NM(1103), SITE(63792), t97829, uint32_t(7)); }); }), TX(4419), Value(1.4)}; invoke(t97826, NM(306), SITE(63793), t97827, uint32_t(5)); }); });
(void)({ const Value t97830 = p_48905; ({ const Value t97831[] = {({ const Value t97832 = H6_48907; ({ const Value t97833[] = {Value(function(w6960, "", 2, {}, 2))}; invoke(t97832, NM(16), SITE(63794), t97833, uint32_t(1)); }); }), Value(9.0), ({ const Value t97834 = p_48905; ({ const Value t97835[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1632), TX(1641)}; invoke(t97834, NM(1103), SITE(63795), t97835, uint32_t(6)); }); }), TX(15)}; invoke(t97830, NM(306), SITE(63796), t97831, uint32_t(4)); }); });
(void)({ const Value t97836 = p_48905; ({ const Value t97837[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t97838 = p_48905; ({ const Value t97839[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t97838, NM(1758), SITE(63797), t97839, uint32_t(3)); }); })}; invoke(t97836, NM(261), SITE(63798), t97837, uint32_t(4)); }); });
(void)({ const Value t97840 = p_48905; ({ const Value t97841[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5458)}; invoke(t97840, NM(261), SITE(63799), t97841, uint32_t(4)); }); });
(void)({ const Value t97842 = p_48905; ({ const Value t97843[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5894), TX(1546)}; invoke(t97842, NM(726), SITE(63800), t97843, uint32_t(5)); }); });
(void)({ const Value t97844 = p_48905; ({ const Value t97845[] = {S37_48906, Value(81.0), made(SHAPE(1161), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5895), TX(5896), TX(5897)}), TX(5898)})}; invoke(t97844, NM(2581), SITE(63801), t97845, uint32_t(3)); }); });
(void)({ const Value t97846 = p_48905; ({ const Value t97847[] = {S37_48906, get(S37_48906, NM(24), SITE(63802)), get(S37_48906, NM(250), SITE(63803)), Value(82.4), Value(2.6), TX(5898)}; invoke(t97846, NM(942), SITE(63804), t97847, uint32_t(6)); }); });
(void)({ const Value t97848 = p_48905; ({ const Value t97849[] = {S37_48906, Value(56.0), Value(14.0), TX(5895), made(SHAPE(1162), {made(SHAPE(1135), {Value(0.7), Value(0.13), Value(0.62)}), TX(1547)})}; invoke(t97848, NM(2582), SITE(63805), t97849, uint32_t(5)); }); });
(void)({ const Value t97850 = p_48905; ({ const Value t97851[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5899)}; invoke(t97850, NM(48), SITE(63806), t97851, uint32_t(5)); }); });
(void)({ const Value t97852 = p_48905; ({ const Value t97853[] = {add(TX(5523), get(S37_48906, NM(2583), SITE(63807))), Value((-40.0)), Value(24.5), Value(7.6), TX(5896), made(SHAPE(1165), {Value(44.0)})}; invoke(t97852, NM(108), SITE(63808), t97853, uint32_t(6)); }); });
(void)({ const Value t97854 = p_48905; ({ const Value t97855[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5900), TX(5901)}; invoke(t97854, NM(298), SITE(63809), t97855, uint32_t(7)); }); });
if (!truthy(get(p_48905, NM(2179), SITE(63810)))) {
(void)({ const Value t97856 = p_48905; ({ const Value t97857[] = {TX(5902), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t97856, NM(49), SITE(63811), t97857, uint32_t(6)); }); });
}
for (Walk t97858(({ const Value t97860 = listed({TX(5903), TX(3918), TX(5234), TX(5233)}); invoke(t97860, NM(52), SITE(63812), nullptr, uint32_t(0)); })); t97858.next();) { const Value t97859 = listOf(t97858.now()); Value i_48910 = element(t97859, 0.0); Value n3_48911 = element(t97859, 1.0);
{
double x_48912 = (64.0 + (double(i32(num(i_48910)) & i32(1.0)) * 40.0)); double y_48913 = ((-56.0) + (double(i32(num(i_48910)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t97861 = p_48905; ({ const Value t97862[] = {Value(x_48912), Value(y_48913), Value(36.0), Value(42.0), Value(4.0), ({ const Value t97863 = p_48905; ({ const Value t97864[] = {Value(x_48912), Value((y_48913 + 20.0)), Value(26.0)}; invoke(t97863, NM(1758), SITE(63813), t97864, uint32_t(3)); }); })}; invoke(t97861, NM(112), SITE(63814), t97862, uint32_t(6)); }); });
(void)({ const Value t97865 = p_48905; ({ const Value t97866[] = {Value((x_48912 + 1.6)), Value((y_48913 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5904)}; invoke(t97865, NM(112), SITE(63815), t97866, uint32_t(6)); }); });
{ double k_48914 = 0.0;
for (; (k_48914 <= 4.0); (k_48914 = (k_48914 + 1.0))) {
{
Value a2_48915 = ({ const Value t97868[] = {Value(((-58.0) + (k_48914 * 29.0)))}; call(G.clk_128, undefined, t97868, uint32_t(1)); }); double c2_48916 = std::cos(num(a2_48915)); double q2_48917 = std::sin(num(a2_48915));
(void)({ const Value t97869 = p_48905; ({ const Value t97870[] = {(((!equal(i_48910, Value(3.0)) && (k_48914 == 4.0)) || (equal(i_48910, Value(3.0)) && !truthy(k_48914))) ? TX(1547) : TX(5895)), Value((truthy(Jmod(k_48914, 2.0)) ? 1.0 : 2.0)), Value(((x_48912 + 18.0) + (c2_48916 * 18.0))), Value(((y_48913 + 25.0) + (q2_48917 * 18.0))), Value(((x_48912 + 18.0) + (c2_48916 * 13.5))), Value(((y_48913 + 25.0) + (q2_48917 * 13.5)))}; invoke(t97869, NM(49), SITE(63816), t97870, uint32_t(6)); }); });
}
} }
(void)({ const Value t97871 = p_48905; ({ const Value t97872[] = {n3_48911, Value((x_48912 + 18.0)), Value((y_48913 + 34.5)), Value(7.4), TX(5896), made(SHAPE(1173), {Value(6.0), Value(27.0)})}; invoke(t97871, NM(108), SITE(63817), t97872, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6213
Value w7062(const Call& c) { (void)c;   const double top3_49458 = num(c.fn->held_()[0]);  Value q2_49462 = c[0]; 
return Value(((top3_49458 / num(q2_49462)) <= 6.5));
}
// T 6374
Value w7085(const Call& c) { (void)c;     Value f3_49547 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_49547))));
}
// T 6425
Value w7093(const Call& c) { Globals& G = *now_; (void)c;     Value f3_49571 = c[0]; 
double q2_49572 = Jmin(1.0, num(f3_49571));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_125 * Jpow(((q2_49572 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_49572 - 0.8)))));
}
// ink 7063
Value w7153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49889 = c[0]; Value D10_49890 = c[1]; Value S37_49891 = c[2]; Value L3_49892 = c[3]; Value n3_49893 = c[4]; Value f3_49894 = c[5]; Value face5_49895 = c[6]; 
Value s2_49896 = get(self, NM(78), SITE(66091)); Value b_49897 = ({ const Value t101046 = self; Value t101045 = get(t101046, NM(224), SITE(66092)); if (!truthy(t101045)) { t101045 = ({ const Value t101047 = global(NM(5), SITE(66094)); ({ const Value t101048[] = {TX(19)}; invoke(t101047, NM(41), SITE(66095), t101048, uint32_t(1)); }); }); set(t101046, NM(224), t101045, SITE(66093)); } t101045; });
if (!truthy(get(self, NM(2616), SITE(66096)))) {
{
(void)({ const bool t101049 = true; set(self, NM(2616), Value(t101049), SITE(66097)); t101049; });
(void)({ const Value t101050 = get(get(s2_49896, NM(349), SITE(66098)), NM(29), SITE(66099)); set(b_49897, NM(29), t101050, SITE(66100)); t101050; });
(void)({ const Value t101051 = get(get(s2_49896, NM(349), SITE(66101)), NM(42), SITE(66102)); set(b_49897, NM(42), t101051, SITE(66103)); t101051; });
Value c2_49898 = ({ const Value t101052 = b_49897; ({ const Value t101053[] = {TX(20)}; invoke(t101052, NM(43), SITE(66104), t101053, uint32_t(1)); }); });
(void)({ const Value t101054 = c2_49898; invoke(t101054, NM(35), SITE(66105), nullptr, uint32_t(0)); });
(void)({ const Value t101055 = c2_49898; ({ const Value t101056[] = {get(s2_49896, NM(247), SITE(66106)), Value(0.0), Value(0.0), get(s2_49896, NM(247), SITE(66107)), Value(0.0), Value(0.0)}; invoke(t101055, NM(567), SITE(66108), t101056, uint32_t(6)); }); });
(void)({ const Value t101057 = c2_49898; ({ const Value t101058[] = {Value(0.0), Value(0.0), get(s2_49896, NM(4), SITE(66109)), get(s2_49896, NM(202), SITE(66110))}; invoke(t101057, NM(1835), SITE(66111), t101058, uint32_t(4)); }); });
(void)({ const Value t101059 = self; ({ const Value t101060[] = {c2_49898, L3_49892, Value(function(w7154, "", 1, {n3_49893, c2_49898, s2_49896, face5_49895, D10_49890, S37_49891, self}, 2))}; invoke(t101059, NM(1004), SITE(66112), t101060, uint32_t(3)); }); });
(void)({ const Value t101061 = c2_49898; invoke(t101061, NM(40), SITE(66113), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101062 = f3_49894; set(x_49889, NM(30), t101062, SITE(66114)); t101062; });
(void)({ const Value t101063 = x_49889; ({ const Value t101064[] = {b_49897, Value(0.0), Value(0.0), get(s2_49896, NM(4), SITE(66115)), get(s2_49896, NM(202), SITE(66116))}; invoke(t101063, NM(47), SITE(66117), t101064, uint32_t(5)); }); });
(void)({ const double t101065 = 1.0; set(x_49889, NM(30), Value(t101065), SITE(66118)); t101065; });
return undefined;
}
// clamp3 7306
Value w7172(const Call& c) { (void)c;     Value x_50033 = c[0]; Value t101344 = c[1]; if (t101344.undef()) t101344 = Value(0.0); Value a2_50034 = t101344; Value t101345 = c[2]; if (t101345.undef()) t101345 = Value(1.0); Value b_50035 = t101345; 
return (less(x_50033, a2_50034, 0) ? a2_50034 : (less(x_50033, b_50035, 1) ? b_50035 : x_50033));
}
// function 7417
Value w7202(const Call& c) { (void)c;     Value c2_50129 = c[0]; 
return Value(equal(get(c2_50129, NM(163), SITE(66513)), TX(5207)));
}
// function 8037
Value w7274(const Call& c) { (void)c;   const Value g_50400 = c.fn->held_()[0]; const Value ink2_50376 = c.fn->held_()[1]; const Value tone3_50368 = c.fn->held_()[2]; const Value glow4_50369 = c.fn->held_()[3];  const Value t102078 = listOf(c[0]); Value a2_50401 = element(t102078, 0.0); Value q2_50402 = element(t102078, 1.0); 
return ({ const Value t102079 = g_50400; ({ const Value t102080[] = {a2_50401, f7271(q2_50402, undefined, undefined, tone3_50368, glow4_50369)}; invoke(t102079, NM(45), SITE(67099), t102080, uint32_t(2)); }); });
}
// shine 8078
Value w7275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50411 = c[0]; Value glow4_50412 = c[1]; Value D10_50413 = c[2]; 
if (!less(glow4_50412, Value(0.02), 1)) {
return undefined;
}
Value l_50414 = ({ const Value t102083 = ({ const Value t102081 = get(self, NM(191), SITE(67100)); ({ const Value t102082[] = {Value(function(w7276, "", 1, {}, 2))}; invoke(t102081, NM(53), SITE(67101), t102082, uint32_t(1)); }); }); ({ const Value t102084[] = {Value(function(w7277, "", 1, {}, 2))}; invoke(t102083, NM(16), SITE(67102), t102084, uint32_t(1)); }); });
if (truthy(({ const Value t102085 = D10_50413; !truthy(t102085) ? t102085 : Value(!truthy(get(D10_50413, NM(582), SITE(67103)))); }))) {
(void)({ const Value t102086 = l_50414; ({ const Value t102087[] = {listed({get(D10_50413, NM(7), SITE(67104)), Value((-num(get(D10_50413, NM(8), SITE(67105))))), get(D10_50413, NM(157), SITE(67106)), ({ const Value t102096 = ({ const Value t102095 = ({ Value t102089; t102089 = ({ const Value t102090 = element(get(self, NM(191), SITE(67107)), 0.0); if (t102090.none()) goto L102088; get(t102090, NM(145), SITE(67108)); }); L102088: t102089; }); truthy(t102095) ? t102095 : ({ Value t102092; t102092 = ({ const Value t102094 = ({ const Value t102093 = element(get(self, NM(191), SITE(67109)), 0.0); if (t102093.none()) goto L102091; get(t102093, NM(2628), SITE(67110)); }); if (t102094.none()) goto L102091; element(t102094, 0.0); }); L102091: t102092; }); }); truthy(t102096) ? t102096 : TX(6337); })})}; invoke(t102086, NM(2), SITE(67111), t102087, uint32_t(1)); }); });
}
(void)({ const Value t102097 = x_50411; invoke(t102097, NM(35), SITE(67112), nullptr, uint32_t(0)); });
(void)({ const Value t102098 = TX(111); set(x_50411, NM(237), t102098, SITE(67113)); t102098; });
for (Walk t102099(l_50414); t102099.next();) { const Value t102100 = listOf(t102099.now()); Value X_50417 = element(t102100, 0.0); Value Y_50418 = element(t102100, 1.0); Value r_50419 = element(t102100, 2.0); Value n3_50420 = element(t102100, 3.0);
{
Value q2_50421 = ({ const Value t102101[] = {n3_50420}; call(G.rgb_183, undefined, t102101, uint32_t(1)); }); Value y_50422 = add(Y_50418, Value((num(r_50419) * 0.22))); double R4_50423 = (num(r_50419) * 1.9); Value g_50424 = ({ const Value t102102 = x_50411; ({ const Value t102103[] = {X_50417, y_50422, Value((num(r_50419) * 0.7)), X_50417, y_50422, Value(R4_50423)}; invoke(t102102, NM(44), SITE(67114), t102103, uint32_t(6)); }); });
for (Walk t102104(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t102104.next();) { const Value t102105 = listOf(t102104.now()); Value at15_50425 = element(t102105, 0.0); Value a2_50426 = element(t102105, 1.0);
(void)({ const Value t102106 = g_50424; ({ const Value t102107[] = {at15_50425, ({ const Value t102108[] = {q2_50421, Value((num(a2_50426) * num(glow4_50412)))}; call(G.css_184, undefined, t102108, uint32_t(2)); })}; invoke(t102106, NM(45), SITE(67115), t102107, uint32_t(2)); }); });
}
(void)({ const Value t102109 = x_50411; invoke(t102109, NM(35), SITE(67116), nullptr, uint32_t(0)); });
(void)({ const Value t102110 = x_50411; invoke(t102110, NM(179), SITE(67117), nullptr, uint32_t(0)); });
(void)({ const Value t102111 = x_50411; ({ const Value t102112[] = {Value((num(X_50417) - R4_50423)), Value((num(Y_50418) - (num(r_50419) * 1.36))), Value((2.0 * R4_50423)), Value((num(r_50419) * 3.6))}; invoke(t102111, NM(244), SITE(67118), t102112, uint32_t(4)); }); });
(void)({ const Value t102113 = x_50411; invoke(t102113, NM(316), SITE(67119), nullptr, uint32_t(0)); });
(void)({ const Value t102114 = g_50424; set(x_50411, NM(27), t102114, SITE(67120)); t102114; });
(void)({ const Value t102115 = x_50411; invoke(t102115, NM(179), SITE(67121), nullptr, uint32_t(0)); });
(void)({ const Value t102116 = x_50411; ({ const Value t102117[] = {X_50417, y_50422, Value(R4_50423), Value(0.0), Value(G.TAU3_178)}; invoke(t102116, NM(195), SITE(67122), t102117, uint32_t(5)); }); });
(void)({ const Value t102118 = x_50411; invoke(t102118, NM(181), SITE(67123), nullptr, uint32_t(0)); });
(void)({ const Value t102119 = x_50411; invoke(t102119, NM(40), SITE(67124), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102120 = x_50411; invoke(t102120, NM(40), SITE(67125), nullptr, uint32_t(0)); });
return undefined;
}
// function 8230
Value w7296(const Call& c) { (void)c;     const Value t102430 = listOf(c[0]); Value v_50568 = element(t102430, 0.0); Value i_50569 = c[1]; Value a2_50570 = c[2]; 
return Value(equal(({ const Value t102431 = a2_50570; ({ const Value t102432[] = {Value(function(w7297, "", 1, {v_50568}, 2))}; invoke(t102431, NM(470), SITE(67403), t102432, uint32_t(1)); }); }), i_50569));
}
// calmer 9063
Value w7403(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t103434; t103434 = ({ const Value t103435 = G.quiet_299; if (t103435.none()) goto L103433; get(t103435, NM(2428), SITE(68308)); }); L103433: t103434; })));
}
// event 9134
Value w7413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_50954 = c[0]; Value t103497 = c[1]; if (t103497.undef()) t103497 = Value(0.0); Value a2_50955 = t103497; 
Value t_50956 = ({ const Value t103498 = get(self, NM(152), SITE(68351)); truthy(t103498) ? t103498 : Value(object()); });
if ((equal(e_50954, Value(1.0)) && (less(get(t_50956, NM(2712), SITE(68352)), Value(0.5), 1) || less(get(t_50956, NM(265), SITE(68353)), Value(0.12), 1)))) {
(void)({ const Value t103499 = self; ({ const Value t103500[] = {({ const Value t103501[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t103502 = get(t_50956, NM(265), SITE(68354)); truthy(t103502) ? t103502 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_255, undefined, t103501, uint32_t(3)); })}; invoke(t103499, NM(896), SITE(68355), t103500, uint32_t(1)); }); });
} else {
if (equal(e_50954, Value(24.0))) {
(void)({ const Value t103503 = self; ({ const Value t103504[] = {Value(3.4)}; invoke(t103503, NM(896), SITE(68356), t103504, uint32_t(1)); }); });
} else {
if ((equal(e_50954, Value(5.0)) || equal(e_50954, Value(6.0)))) {
(void)({ const Value t103505 = self; ({ const Value t103506[] = {Value(2.8)}; invoke(t103505, NM(896), SITE(68357), t103506, uint32_t(1)); }); });
} else {
if (equal(e_50954, Value(20.0))) {
(void)({ const Value t103507 = self; ({ const Value t103508[] = {Value(2.2)}; invoke(t103507, NM(896), SITE(68358), t103508, uint32_t(1)); }); });
} else {
if (equal(e_50954, Value(3.0))) {
(void)({ const Value t103509 = self; ({ const Value t103510[] = {Value(1.0)}; invoke(t103509, NM(896), SITE(68359), t103510, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_50955; undefined; });
return undefined;
}
// niche 9822
Value w7475(const Call& c) { (void)c;     Value q2_51393 = c[0]; 
return (equal(get(q2_51393, NM(115), SITE(68969)), TX(58)) ? made(SHAPE(1275), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_51393, NM(115), SITE(68968)), TX(59)) ? made(SHAPE(1275), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// function 9948
Value w7490(const Call& c) { (void)c;     Value i_51440 = c[0]; 
return Value(equal(get(i_51440, NM(57), SITE(69046)), TX(61)));
}
// closePath 11693
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104685 = get(G.P2_471, NM(184), SITE(69256)); ({ const Value t104686[] = {self}; invoke(t104685, NM(236), SITE(69257), t104686, uint32_t(1)); }); });
return undefined;
}
// whiteship 12470
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value K_51962 = c[0]; Value i_51963 = c[1]; Value T5_51964 = c[2]; 
const Value t105281 = T5_51964; needObject(t105281); Value r_51965 = get(t105281, NM(157), SITE(69728)); Value R4_51966 = ({ const Value t105282[] = {K_51962}; call(G.river_534, undefined, t105282, uint32_t(1)); });
if (!truthy(R4_51966)) {
return undefined;
}
double dir_51967 = (less(({ const Value t105283[] = {Value(2.0)}; call(r_51965, undefined, t105283, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_51968 = ({ Value t105286 = get(i_51963, NM(78), SITE(69729)); add(t105286, ({ const Value t105284[] = {K_51962, Value(480.0), Value(4.4), ({ const Value t105285[] = {Value(3.0)}; call(r_51965, undefined, t105285, uint32_t(1)); }), Value(dir_51967)}; call(G.run2_535, undefined, t105284, uint32_t(5)); })); }); Value z_51969 = get(i_51963, NM(138), SITE(69730)); double m3_51970 = ({ Value t105287 = get(K_51962, NM(201), SITE(69731)); (num(t105287) / num(add(z_51969, get(K_51962, NM(313), SITE(69732))))); }); Value X_51971 = ({ const Value t105288 = K_51962; ({ const Value t105289[] = {x_51968, z_51969}; invoke(t105288, NM(322), SITE(69733), t105289, uint32_t(2)); }); });
if ((less(X_51971, Value((num(get(get(K_51962, NM(112), SITE(69734)), NM(7), SITE(69735))) - (60.0 * m3_51970))), 0) || less(X_51971, add(get(K_51962, NM(326), SITE(69736)), Value((60.0 * m3_51970))), 1))) {
return undefined;
}
Value y_51972 = ({ const Value t105290 = K_51962; ({ const Value t105291[] = {get(R4_51966, NM(448), SITE(69737)), z_51969}; invoke(t105290, NM(323), SITE(69738), t105291, uint32_t(2)); }); }); Value P15_51973 = ({ const Value t105292[] = {K_51962, X_51971, y_51972, Value(m3_51970), get(T5_51964, NM(49), SITE(69739)), Value(dir_51967)}; call(G.pen_530, undefined, t105292, uint32_t(6)); }); Value wh_51974 = ({ const Value t105293 = T5_51964; ({ const Value t105294[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t105293, NM(269), SITE(69740), t105294, uint32_t(1)); }); });
(void)({ const double t105295 = 0.9; set(get(K_51962, NM(159), SITE(69741)), NM(182), Value(t105295), SITE(69742)); t105295; });
(void)({ const Value t105296[] = {K_51962, Value((num(X_51971) - ((dir_51967 * 25.0) * m3_51970))), y_51972, Value(m3_51970), Value(dir_51967), Value(22.0)}; call(G.wake_536, undefined, t105296, uint32_t(6)); });
(void)({ const Value t105297 = P15_51973; ({ const Value t105298[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t105299 = T5_51964; ({ const Value t105300[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t105299, NM(269), SITE(69743), t105300, uint32_t(1)); }); })}; invoke(t105297, NM(274), SITE(69744), t105298, uint32_t(2)); }); });
(void)({ const Value t105301 = P15_51973; ({ const Value t105302[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_51974}; invoke(t105301, NM(274), SITE(69745), t105302, uint32_t(2)); }); });
(void)({ const Value t105303 = P15_51973; ({ const Value t105304[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_51974}; invoke(t105303, NM(274), SITE(69746), t105304, uint32_t(2)); }); });
{ double a2_51975 = (-22.6);
for (; (a2_51975 < 16.0); (void)(a2_51975 = (a2_51975 + 2.6))) {
(void)({ const Value t105306 = P15_51973; ({ const Value t105307[] = {Value(a2_51975), Value(2.6), Value(2.0), Value(1.1), ({ const Value t105308[] = {K_51962, Value(0.1)}; call(G.pane_531, undefined, t105308, uint32_t(2)); }), Value(false)}; invoke(t105306, NM(112), SITE(69747), t105307, uint32_t(6)); }); });
} }
{ double a2_51976 = (-20.6);
for (; (a2_51976 < 8.0); (void)(a2_51976 = (a2_51976 + 2.6))) {
(void)({ const Value t105310 = P15_51973; ({ const Value t105311[] = {Value(a2_51976), Value(5.1), Value(2.0), Value(1.1), ({ const Value t105312[] = {K_51962, Value(0.1)}; call(G.pane_531, undefined, t105312, uint32_t(2)); }), Value(false)}; invoke(t105310, NM(112), SITE(69748), t105311, uint32_t(6)); }); });
} }
(void)({ const Value t105313 = P15_51973; ({ const Value t105314[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T5_51964, NM(49), SITE(69749)), Value(0.7)}; invoke(t105313, NM(275), SITE(69750), t105314, uint32_t(3)); }); });
{ double e_51977 = 0.0;
for (; (e_51977 < 14.0); (e_51977 = (e_51977 + 1.0))) {
if (((less(({ const Value t105316[] = {Value(10.0), Value(e_51977)}; call(r_51965, undefined, t105316, uint32_t(2)); }), Value(0.7), 0) && ({ Value t105318 = get(get(K_51962, NM(191), SITE(69751)), NM(377), SITE(69752)); less(t105318, Value((1.0 - (5.0 * num(({ const Value t105317[] = {Value(12.0), Value(e_51977)}; call(r_51965, undefined, t105317, uint32_t(2)); }))))), 1); })) && ({ Value t105320 = get(get(K_51962, NM(150), SITE(69753)), NM(133), SITE(69754)); less(t105320, Value((0.05 + (0.1 * num(({ const Value t105319[] = {Value(13.0), Value(e_51977)}; call(r_51965, undefined, t105319, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t105326 = get(K_51962, NM(159), SITE(69756)); ({ const Value t105325 = ({ const Value t105321 = T5_51964; ({ const Value t105322[] = {({ Value t105324 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t105324, double(i32((num(({ const Value t105323[] = {Value(11.0), Value(e_51977)}; call(r_51965, undefined, t105323, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t105321, NM(269), SITE(69755), t105322, uint32_t(1)); }); }); set(t105326, NM(27), t105325, SITE(69757)); t105325; }); });
(void)({ const Value t105327 = get(K_51962, NM(159), SITE(69758)); ({ const Value t105328[] = {({ const Value t105329 = P15_51973; ({ const Value t105330[] = {Value(((-20.5) + (e_51977 * 2.1)))}; invoke(t105329, NM(113), SITE(69759), t105330, uint32_t(1)); }); }), ({ const Value t105331 = P15_51973; ({ const Value t105332[] = {Value(8.0)}; invoke(t105331, NM(270), SITE(69760), t105332, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_51970))), Value(Jmax(1.2, (1.1 * m3_51970)))}; invoke(t105327, NM(46), SITE(69761), t105328, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t105333 = P15_51973; ({ const Value t105334[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_51974}; invoke(t105333, NM(112), SITE(69762), t105334, uint32_t(5)); }); });
(void)({ const Value t105335[] = {K_51962, Value((num(X_51971) - (25.0 * m3_51970))), add(X_51971, Value((25.0 * m3_51970))), y_51972, Value((1.4 * m3_51970))}; call(G.mirror2_537, undefined, t105335, uint32_t(5)); });
return undefined;
}
// function 12747
Value w7648(const Call& c) { Globals& G = *now_; (void)c;   const Value world_52125 = c.fn->held_()[0];  Value q2_52211 = c[0]; 
return ({ const Value t105884[] = {world_52125, element(q2_52211, 2.0)}; call(G.far2_542, undefined, t105884, uint32_t(2)); });
}
// accentOf 14000
Value w7766(const Call& c) { Globals& G = *now_; (void)c;     Value w_52790 = c[0]; Value i_52791 = c[1]; Value l_52792 = c[2]; 
return ({ const Value t107389 = ({ const Value t107383[] = {({ const Value t107384[] = {get(get(w_52790, NM(79), SITE(71084)), NM(50), SITE(71085)), i_52791}; call(G.kindOf_640, undefined, t107384, uint32_t(2)); }), i_52791}; call(G.ownColour_624, undefined, t107383, uint32_t(2)); }); truthy(t107389) ? t107389 : (equal(({ const Value t107388[] = {get(get(w_52790, NM(79), SITE(71088)), NM(50), SITE(71089)), i_52791}; call(G.kindOf_640, undefined, t107388, uint32_t(2)); }), TX(147)) ? G.LARK_613 : (truthy(({ const Value t107387[] = {w_52790, i_52791}; call(G.inIndia_649, undefined, t107387, uint32_t(2)); })) ? element(G.INDIA_648, 0.0) : element(l_52792, ({ Value t107386 = ({ const Value t107385 = get(i_52791, NM(136), SITE(71086)); truthy(t107385) ? t107385 : Value(0.0); }); Jmod(num(t107386), num(lengthOf(l_52792, SITE(71087)))); })))); });
}
// hut 14736
Value w7854(const Call& c) { Globals& G = *now_; (void)c;     Value K_53169 = c[0]; Value x_53170 = c[1]; Value y_53171 = c[2]; Value m3_53172 = c[3]; Value seed2_53173 = c[4]; Value mat5_53174 = c[5]; Value stone3_53175 = c[6]; 
const Value t108421 = K_53169; needObject(t108421); Value c2_53176 = get(t108421, NM(159), SITE(71710)); double w_53177 = (6.0 + (3.0 * num(({ const Value t108422[] = {seed2_53173, Value(1.0)}; call(G.hash_259, undefined, t108422, uint32_t(2)); }))));
(void)({ const Value t108423 = get(K_53169, NM(268), SITE(71711)); set(c2_53176, NM(178), t108423, SITE(71712)); t108423; });
(void)({ const double t108424 = (less(m3_53172, Value(3.0), 1) ? 1.0 : 0.7); set(c2_53176, NM(182), Value(t108424), SITE(71713)); t108424; });

(void)({ Value t108426 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_53177), Value(2.4)}), listed({Value(w_53177), Value((-0.3))})}); f7857(t108426, ({ const Value t108425[] = {(truthy(stone3_53175) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_53174, undefined, t108425, uint32_t(1)); }), c2_53176, x_53170, m3_53172, y_53171); });
(void)({ Value t108429 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_53177 - 0.2)), Value(4.3)}), listed({Value((w_53177 + 0.8)), Value(2.2)})}); f7857(t108429, (less(get(K_53169, NM(357), SITE(71714)), Value(0.3), 1) ? ({ const Value t108427[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53174, undefined, t108427, uint32_t(1)); }) : ({ const Value t108428[] = {(truthy(stone3_53175) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_53174, undefined, t108428, uint32_t(1)); })), c2_53176, x_53170, m3_53172, y_53171); });
if (less(m3_53172, Value(1.0), 1)) {
{
(void)({ const Value t108437 = ({ const Value t108430 = K_53169; ({ const Value t108431[] = {({ const Value t108432[] = {K_53169, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t108433 = get(K_53169, NM(191), SITE(71715)); ({ const Value t108434[] = {({ const Value t108435[] = {seed2_53173, Value(2.0)}; call(G.hash_259, undefined, t108435, uint32_t(2)); }), ({ const Value t108436[] = {seed2_53173, Value(3.0)}; call(G.hash_259, undefined, t108436, uint32_t(2)); })}; invoke(t108433, NM(298), SITE(71716), t108434, uint32_t(2)); }); }))))}; call(G.lamp_683, undefined, t108432, uint32_t(3)); })}; invoke(t108430, NM(262), SITE(71717), t108431, uint32_t(1)); }); }); set(c2_53176, NM(27), t108437, SITE(71718)); t108437; });
(void)({ const Value t108438 = c2_53176; ({ const Value t108439[] = {f7855(Value((w_53177 * 0.22)), x_53170, m3_53172), Value(f7856(Value(1.7), y_53171, m3_53172)), Value((0.9 * num(m3_53172))), Value((0.8 * num(m3_53172)))}; invoke(t108438, NM(46), SITE(71719), t108439, uint32_t(4)); }); });
(void)({ const Value t108440 = c2_53176; ({ const Value t108441[] = {f7855(Value((w_53177 * 0.6)), x_53170, m3_53172), Value(f7856(Value(1.8), y_53171, m3_53172)), Value((1.0 * num(m3_53172))), Value((1.8 * num(m3_53172)))}; invoke(t108440, NM(46), SITE(71720), t108441, uint32_t(4)); }); });
if ((!truthy(stone3_53175) && less(m3_53172, Value(3.0), 1))) {
{
(void)({ const Value t108442 = c2_53176; invoke(t108442, NM(179), SITE(71721), nullptr, uint32_t(0)); });
{ double b_53188 = 0.4;
for (; (b_53188 < 2.3); (void)(b_53188 = (b_53188 + 0.4))) {
{
(void)({ const Value t108444 = c2_53176; ({ const Value t108445[] = {f7855(Value(0.0), x_53170, m3_53172), Value(f7856(Value(b_53188), y_53171, m3_53172))}; invoke(t108444, NM(186), SITE(71722), t108445, uint32_t(2)); }); });
(void)({ const Value t108446 = c2_53176; ({ const Value t108447[] = {f7855(Value(w_53177), x_53170, m3_53172), Value(f7856(Value(b_53188), y_53171, m3_53172))}; invoke(t108446, NM(185), SITE(71723), t108447, uint32_t(2)); }); });
}
} }
(void)({ const double t108448 = 0.5; set(c2_53176, NM(182), Value(t108448), SITE(71724)); t108448; });
(void)({ const Value t108449 = c2_53176; invoke(t108449, NM(183), SITE(71725), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_53177);
}
// sag 14995
Value f7890(Value p_53373, Value q2_53374, double u2_53375, double d_53376) { Globals& G = *now_; 
return listed({({ const Value t108968[] = {element(p_53373, 0.0), element(q2_53374, 0.0), Value(u2_53375)}; call(G.mix3_256, undefined, t108968, uint32_t(3)); }), Value((num(({ const Value t108969[] = {element(p_53373, 1.0), element(q2_53374, 1.0), Value(u2_53375)}; call(G.mix3_256, undefined, t108969, uint32_t(3)); })) - (((d_53376 * 4.0) * u2_53375) * (1.0 - u2_53375))))});
}
// chairlift 15025
Value w7893(const Call& c) { (void)c;     Value K_53391 = c[0]; Value i_53392 = c[1]; Value T5_53393 = c[2]; 
(void)f261(K_53391, i_53392, T5_53393, 1.0);
return undefined;
}
// css_ 15297
Value w7918(const Call& c) { Globals& G = *now_; (void)c;     Value K_53559 = c[0]; Value a2_53560 = c[1]; 
return ({ const Value t109417 = K_53559; ({ const Value t109418[] = {({ const Value t109419[] = {K_53559, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_53560) * num(({ const Value t109420 = get(K_53559, NM(191), SITE(72407)); ({ const Value t109421[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t109420, NM(131), SITE(72408), t109421, uint32_t(4)); }); }))))}; call(G.lamp_683, undefined, t109419, uint32_t(3)); })}; invoke(t109417, NM(262), SITE(72409), t109418, uint32_t(1)); }); });
}
// fountain 15526
Value w7928(const Call& c) { Globals& G = *now_; (void)c;     Value K_53609 = c[0]; Value q2_53610 = c[1]; Value T5_53611 = c[2]; 
const Value t109573 = K_53609; needObject(t109573); Value c2_53612 = get(t109573, NM(159), SITE(72529)); Value css12_53613 = get(t109573, NM(262), SITE(72530)); Value L3_53614 = get(t109573, NM(191), SITE(72531)); const Value t109574 = T5_53611; needObject(t109574); Value x_53615 = get(t109574, NM(7), SITE(72532)); Value y_53616 = get(t109574, NM(8), SITE(72533)); Value m3_53617 = get(t109574, NM(264), SITE(72534)); Value fill_53618 = get(t109574, NM(181), SITE(72535)); Value ink2_53619 = get(t109574, NM(268), SITE(72536));
(void)({ const Value t109575 = T5_53611; ({ const Value t109576[] = {x_53615, y_53616, Value(1.6)}; invoke(t109575, NM(340), SITE(72537), t109576, uint32_t(3)); }); });
(void)({ const Value t109577 = ink2_53619; set(c2_53612, NM(178), t109577, SITE(72538)); t109577; });
(void)({ const double t109578 = 1.0; set(c2_53612, NM(182), Value(t109578), SITE(72539)); t109578; });
(void)({ const Value t109580 = ({ const Value t109579[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_53618, undefined, t109579, uint32_t(1)); }); set(c2_53612, NM(27), t109580, SITE(72540)); t109580; });
(void)({ const Value t109581 = c2_53612; invoke(t109581, NM(179), SITE(72541), nullptr, uint32_t(0)); });
(void)({ const Value t109582 = c2_53612; ({ const Value t109583[] = {Value((num(x_53615) - (1.5 * num(m3_53617)))), Value((num(y_53616) - (0.75 * num(m3_53617))))}; invoke(t109582, NM(186), SITE(72542), t109583, uint32_t(2)); }); });
(void)({ const Value t109584 = c2_53612; ({ const Value t109585[] = {add(x_53615, Value((1.5 * num(m3_53617)))), Value((num(y_53616) - (0.75 * num(m3_53617))))}; invoke(t109584, NM(185), SITE(72543), t109585, uint32_t(2)); }); });
(void)({ const Value t109586 = c2_53612; ({ const Value t109587[] = {add(x_53615, Value((1.35 * num(m3_53617)))), y_53616}; invoke(t109586, NM(185), SITE(72544), t109587, uint32_t(2)); }); });
(void)({ const Value t109588 = c2_53612; ({ const Value t109589[] = {Value((num(x_53615) - (1.35 * num(m3_53617)))), y_53616}; invoke(t109588, NM(185), SITE(72545), t109589, uint32_t(2)); }); });
(void)({ const Value t109590 = c2_53612; invoke(t109590, NM(184), SITE(72546), nullptr, uint32_t(0)); });
(void)({ const Value t109591 = c2_53612; invoke(t109591, NM(181), SITE(72547), nullptr, uint32_t(0)); });
(void)({ const Value t109592 = c2_53612; invoke(t109592, NM(183), SITE(72548), nullptr, uint32_t(0)); });
(void)({ const Value t109593 = c2_53612; invoke(t109593, NM(179), SITE(72549), nullptr, uint32_t(0)); });
(void)({ const Value t109594 = c2_53612; ({ const Value t109595[] = {add(x_53615, Value((1.05 * num(m3_53617)))), Value((num(y_53616) - (1.9 * num(m3_53617)))), Value((0.26 * num(m3_53617))), Value((1.9 * num(m3_53617)))}; invoke(t109594, NM(244), SITE(72550), t109595, uint32_t(4)); }); });
(void)({ const Value t109596 = c2_53612; invoke(t109596, NM(181), SITE(72551), nullptr, uint32_t(0)); });
(void)({ const Value t109597 = c2_53612; invoke(t109597, NM(183), SITE(72552), nullptr, uint32_t(0)); });
if (less(get(K_53609, NM(357), SITE(72553)), Value(0.8), 0)) {
{
(void)({ const Value t109601 = ({ const Value t109598[] = {({ const Value t109599 = K_53609; ({ const Value t109600[] = {get(L3_53614, NM(302), SITE(72554)), G.WHITE5_675, Value(0.5)}; invoke(t109599, NM(263), SITE(72555), t109600, uint32_t(3)); }); }), Value(0.9)}; call(css12_53613, undefined, t109598, uint32_t(2)); }); set(c2_53612, NM(178), t109601, SITE(72556)); t109601; });
(void)({ const double t109602 = Jmax(1.0, (0.07 * num(m3_53617))); set(c2_53612, NM(182), Value(t109602), SITE(72557)); t109602; });
(void)({ const Value t109603 = c2_53612; invoke(t109603, NM(179), SITE(72558), nullptr, uint32_t(0)); });
(void)({ const Value t109604 = c2_53612; ({ const Value t109605[] = {add(x_53615, Value((1.05 * num(m3_53617)))), Value((num(y_53616) - (1.5 * num(m3_53617))))}; invoke(t109604, NM(186), SITE(72559), t109605, uint32_t(2)); }); });
(void)({ const Value t109606 = c2_53612; ({ const Value t109607[] = {add(x_53615, Value((0.55 * num(m3_53617)))), Value((num(y_53616) - (1.55 * num(m3_53617)))), add(x_53615, Value((0.5 * num(m3_53617)))), Value((num(y_53616) - (0.75 * num(m3_53617))))}; invoke(t109606, NM(242), SITE(72560), t109607, uint32_t(4)); }); });
(void)({ const Value t109608 = c2_53612; invoke(t109608, NM(183), SITE(72561), nullptr, uint32_t(0)); });
}
}
if (less(get(K_53609, NM(357), SITE(72562)), Value(0.4), 0)) {
{
(void)({ const Value t109610 = ({ const Value t109609[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_53618, undefined, t109609, uint32_t(1)); }); set(c2_53612, NM(27), t109610, SITE(72563)); t109610; });
{ double e_53620 = 0.0;
for (; (e_53620 < 5.0); (e_53620 = (e_53620 + 1.0))) {
{
(void)({ const Value t109612 = c2_53612; invoke(t109612, NM(179), SITE(72564), nullptr, uint32_t(0)); });
(void)({ const Value t109613 = c2_53612; ({ const Value t109614[] = {add(x_53615, Value(((0.95 + (Jmod(e_53620, 3.0) * 0.16)) * num(m3_53617)))), Value((num(y_53616) - ((1.95 + (double(i32(e_53620) & i32(1.0)) * 0.1)) * num(m3_53617)))), Value((0.1 * num(m3_53617))), Value(0.0), Value(G.TAU11_674)}; invoke(t109613, NM(195), SITE(72565), t109614, uint32_t(5)); }); });
(void)({ const Value t109615 = c2_53612; invoke(t109615, NM(181), SITE(72566), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// alphorn 15772
Value w7939(const Call& c) { (void)c;     Value K_53720 = c[0]; Value q2_53721 = c[1]; Value T5_53722 = c[2]; 
const Value t110008 = K_53720; needObject(t110008); Value c2_53723 = get(t110008, NM(159), SITE(72868)); const Value t110009 = T5_53722; needObject(t110009); Value m3_53724 = get(t110009, NM(264), SITE(72869));
{ double j_53725 = 0.0;
for (; (j_53725 < 3.0); (j_53725 = (j_53725 + 1.0))) {
{
double X_53726 = (num(({ Value t110011 = get(q2_53721, NM(78), SITE(72870)); add(t110011, Value((j_53725 * 4.6))); })) - 4.0); const Value t110014 = listOf(({ const Value t110012 = T5_53722; ({ const Value t110013[] = {Value(X_53726)}; invoke(t110012, NM(54), SITE(72871), t110013, uint32_t(1)); }); })); Value x_53727 = element(t110014, 0.0); Value y_53728 = element(t110014, 1.0);
(void)({ const Value t110015 = K_53720; ({ const Value t110016[] = {Value(X_53726), get(q2_53721, NM(138), SITE(72872)), made(SHAPE(1313), {TX(6667), TX(1075), Value(2.0), TX(1075), TX(717), Value(1.0)})}; invoke(t110015, NM(156), SITE(72873), t110016, uint32_t(3)); }); });
(void)({ const Value t110019 = ({ const Value t110017 = T5_53722; ({ const Value t110018[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t110017, NM(181), SITE(72874), t110018, uint32_t(1)); }); }); set(c2_53723, NM(178), t110019, SITE(72875)); t110019; });
(void)({ const Value t110020 = TX(91); set(c2_53723, NM(177), t110020, SITE(72876)); t110020; });
(void)({ const double t110021 = Jmax(1.2, (0.09 * num(m3_53724))); set(c2_53723, NM(182), Value(t110021), SITE(72877)); t110021; });
(void)({ const Value t110022 = c2_53723; invoke(t110022, NM(179), SITE(72878), nullptr, uint32_t(0)); });
(void)({ const Value t110023 = c2_53723; ({ const Value t110024[] = {add(x_53727, Value((0.2 * num(m3_53724)))), Value((num(y_53728) - (1.48 * num(m3_53724))))}; invoke(t110023, NM(186), SITE(72879), t110024, uint32_t(2)); }); });
(void)({ const Value t110025 = c2_53723; ({ const Value t110026[] = {add(x_53727, Value((2.9 * num(m3_53724)))), Value((num(y_53728) - (0.2 * num(m3_53724))))}; invoke(t110025, NM(185), SITE(72880), t110026, uint32_t(2)); }); });
(void)({ const Value t110027 = c2_53723; invoke(t110027, NM(183), SITE(72881), nullptr, uint32_t(0)); });
(void)({ const double t110028 = Jmax(1.8, (0.2 * num(m3_53724))); set(c2_53723, NM(182), Value(t110028), SITE(72882)); t110028; });
(void)({ const Value t110029 = c2_53723; invoke(t110029, NM(179), SITE(72883), nullptr, uint32_t(0)); });
(void)({ const Value t110030 = c2_53723; ({ const Value t110031[] = {add(x_53727, Value((2.5 * num(m3_53724)))), Value((num(y_53728) - (0.32 * num(m3_53724))))}; invoke(t110030, NM(186), SITE(72884), t110031, uint32_t(2)); }); });
(void)({ const Value t110032 = c2_53723; ({ const Value t110033[] = {add(x_53727, Value((3.1 * num(m3_53724)))), y_53728, add(x_53727, Value((3.4 * num(m3_53724)))), Value((num(y_53728) - (0.42 * num(m3_53724))))}; invoke(t110032, NM(242), SITE(72885), t110033, uint32_t(4)); }); });
(void)({ const Value t110034 = c2_53723; invoke(t110034, NM(183), SITE(72886), nullptr, uint32_t(0)); });
(void)({ const Value t110035 = TX(757); set(c2_53723, NM(177), t110035, SITE(72887)); t110035; });
}
} }
(void)({ double t110037 = ({ Value t110036 = get(T5_53722, NM(7), SITE(72888)); (num(t110036) - (7.0 * num(m3_53724))); }); Value t110038 = get(T5_53722, NM(8), SITE(72889)); f249(K_53720, Value(t110037), t110038, m3_53724, 5.0, get(q2_53721, NM(140), SITE(72890))); });
return undefined;
}
// postbox 16007
Value w7952(const Call& c) { (void)c;     Value K_53829 = c[0]; Value q2_53830 = c[1]; Value T5_53831 = c[2]; 
const Value t110452 = K_53829; needObject(t110452); Value c2_53832 = get(t110452, NM(159), SITE(73197)); const Value t110453 = T5_53831; needObject(t110453); Value x_53833 = get(t110453, NM(7), SITE(73198)); Value y_53834 = get(t110453, NM(8), SITE(73199)); Value m3_53835 = get(t110453, NM(264), SITE(73200));
(void)({ const Value t110456 = ({ const Value t110454 = T5_53831; ({ const Value t110455[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t110454, NM(181), SITE(73201), t110455, uint32_t(1)); }); }); set(c2_53832, NM(27), t110456, SITE(73202)); t110456; });
(void)({ const Value t110457 = get(T5_53831, NM(268), SITE(73203)); set(c2_53832, NM(178), t110457, SITE(73204)); t110457; });
(void)({ const double t110458 = 0.9; set(c2_53832, NM(182), Value(t110458), SITE(73205)); t110458; });
(void)({ const Value t110459 = c2_53832; invoke(t110459, NM(179), SITE(73206), nullptr, uint32_t(0)); });
(void)({ const Value t110460 = c2_53832; ({ const Value t110461[] = {Value((num(x_53833) - (0.3 * num(m3_53835)))), Value((num(y_53834) - (1.5 * num(m3_53835)))), Value((0.6 * num(m3_53835))), Value((0.8 * num(m3_53835)))}; invoke(t110460, NM(244), SITE(73207), t110461, uint32_t(4)); }); });
(void)({ const Value t110462 = c2_53832; invoke(t110462, NM(181), SITE(73208), nullptr, uint32_t(0)); });
(void)({ const Value t110463 = c2_53832; invoke(t110463, NM(183), SITE(73209), nullptr, uint32_t(0)); });
(void)({ const Value t110464 = c2_53832; invoke(t110464, NM(179), SITE(73210), nullptr, uint32_t(0)); });
(void)({ const Value t110465 = c2_53832; ({ const Value t110466[] = {x_53833, Value((num(y_53834) - (0.7 * num(m3_53835))))}; invoke(t110465, NM(186), SITE(73211), t110466, uint32_t(2)); }); });
(void)({ const Value t110467 = c2_53832; ({ const Value t110468[] = {x_53833, y_53834}; invoke(t110467, NM(185), SITE(73212), t110468, uint32_t(2)); }); });
(void)({ const Value t110469 = c2_53832; ({ const Value t110470[] = {Value((num(x_53833) - (0.2 * num(m3_53835)))), Value((num(y_53834) - (1.32 * num(m3_53835))))}; invoke(t110469, NM(186), SITE(73213), t110470, uint32_t(2)); }); });
(void)({ const Value t110471 = c2_53832; ({ const Value t110472[] = {add(x_53833, Value((0.2 * num(m3_53835)))), Value((num(y_53834) - (1.32 * num(m3_53835))))}; invoke(t110471, NM(185), SITE(73214), t110472, uint32_t(2)); }); });
(void)({ const Value t110473 = c2_53832; invoke(t110473, NM(183), SITE(73215), nullptr, uint32_t(0)); });
if (less(m3_53835, Value(5.0), 1)) {
{
(void)({ const Value t110476 = ({ const Value t110474 = T5_53831; ({ const Value t110475[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t110474, NM(181), SITE(73216), t110475, uint32_t(1)); }); }); set(c2_53832, NM(27), t110476, SITE(73217)); t110476; });
(void)({ const Value t110477 = c2_53832; ({ const Value t110478[] = {Value((num(x_53833) - (0.16 * num(m3_53835)))), Value((num(y_53834) - (1.14 * num(m3_53835)))), Value((0.32 * num(m3_53835))), Value((0.22 * num(m3_53835)))}; invoke(t110477, NM(46), SITE(73218), t110478, uint32_t(4)); }); });
}
}
(void)({ const Value t110479 = K_53829; ({ const Value t110480[] = {add(get(q2_53830, NM(78), SITE(73219)), Value(1.1)), get(q2_53830, NM(138), SITE(73220)), ({ Obj* t110481 = object(3); copyInto(t110481, ({ const Value t110482 = K_53829; ({ const Value t110483[] = {get(q2_53830, NM(140), SITE(73221))}; invoke(t110482, NM(378), SITE(73222), t110483, uint32_t(1)); }); })); t110481->put(NM(144), Value((-1.0))); t110481->put(NM(143), TX(107)); Value{t110481}; })}; invoke(t110479, NM(156), SITE(73223), t110480, uint32_t(3)); }); });
return undefined;
}
// function 16616
Value w7982(const Call& c) { (void)c;     const Value t111131 = listOf(c[0]); Value x_54065 = element(t111131, 0.0); Value y_54066 = element(t111131, 1.0); 
return listed({add(x_54065, Value(0.7)), Value((num(y_54066) - 2.2))});
}
// digger 17115
Value w8009(const Call& c) { Globals& G = *now_; (void)c;     Value K_54334 = c[0]; Value i_54335 = c[1]; Value T5_54336 = c[2]; 
Value P15_54337 = f139(K_54334, T5_54336, made(SHAPE(210), {Value((less(({ const Value t111986 = T5_54336; ({ const Value t111987[] = {Value(1.0)}; invoke(t111986, NM(157), SITE(74195), t111987, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_54338 = ({ Value t111990 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t111990, double(i32((num(({ const Value t111988 = T5_54336; ({ const Value t111989[] = {Value(2.0)}; invoke(t111988, NM(157), SITE(74196), t111989, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_54339 = Jmax(1.7, (3.0 * num(get(T5_54336, NM(264), SITE(74197))))); double sw_54340 = (5.0 * std::sin(num(({ double t111991 = (num(get(K_54334, NM(153), SITE(74198))) * 0.03); add(Value(t111991), get(i_54335, NM(136), SITE(74199))); })))); double t_54341 = (num(get(K_54334, NM(153), SITE(74200))) * 0.3);
for (Walk t111992(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t111992.next();) { Value a3_54345 = t111992.now();
(void)({ const Value t111993 = P15_54337; ({ const Value t111994[] = {a3_54345, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t111993, NM(112), SITE(74201), t111994, uint32_t(5)); }); });
}
(void)({ const Value t111995 = P15_54337; ({ const Value t111996[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_54338}; invoke(t111995, NM(112), SITE(74202), t111996, uint32_t(5)); }); });
(void)({ const Value t111997 = P15_54337; ({ const Value t111998[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_54338}; invoke(t111997, NM(112), SITE(74203), t111998, uint32_t(5)); }); });
(void)({ const Value t111999 = P15_54337; ({ const Value t112000[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_54335, NM(136), SITE(74204)), made(SHAPE(454), {Value(1.0)})}; invoke(t111999, NM(283), SITE(74205), t112000, uint32_t(10)); }); });
(void)({ const Value t112001 = P15_54337; ({ const Value t112002[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_54340))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_54340 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_54338, Value(Jmax(1.0, (1.1 * num(get(T5_54336, NM(264), SITE(74206))))))}; invoke(t112001, NM(275), SITE(74207), t112002, uint32_t(3)); }); });
(void)({ const Value t112003 = P15_54337; ({ const Value t112004[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_54340))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_54340))})}), Value(14.0), q2_54338, Value((w_54339 * 0.5))}; invoke(t112003, NM(285), SITE(74208), t112004, uint32_t(5)); }); });
(void)({ const Value t112005 = P15_54337; ({ const Value t112006[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_54340)), Value(2.6), q2_54338}; invoke(t112005, NM(276), SITE(74209), t112006, uint32_t(6)); }); });
(void)({ const Value t112007 = P15_54337; ({ const Value t112008[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_54338, Value((w_54339 * 0.5))}; invoke(t112007, NM(285), SITE(74210), t112008, uint32_t(5)); }); });
(void)({ const Value t112009 = P15_54337; ({ const Value t112010[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t112009, NM(112), SITE(74211), t112010, uint32_t(5)); }); });
(void)({ const Value t112011 = P15_54337; ({ const Value t112012[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_54338}; invoke(t112011, NM(276), SITE(74212), t112012, uint32_t(6)); }); });
(void)({ const Value t112013 = P15_54337; ({ const Value t112014[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_54338, Value((w_54339 * 0.4))}; invoke(t112013, NM(285), SITE(74213), t112014, uint32_t(5)); }); });
double a2_54342 = (-96.0); double b_54343 = (14.0 + sw_54340);
(void)({ const Value t112015 = P15_54337; ({ const Value t112016[] = {Value(a2_54342), Value(b_54343), Value(10.5), null}; invoke(t112015, NM(261), SITE(74214), t112016, uint32_t(4)); }); });
(void)({ const Value t112017 = P15_54337; ({ const Value t112018[] = {Value(a2_54342), Value(b_54343), Value(7.6), q2_54338}; invoke(t112017, NM(261), SITE(74215), t112018, uint32_t(4)); }); });
Value l_54344 = Value(array());
{ double e_54346 = 0.0;
for (; (e_54346 < 14.0); (e_54346 = (e_54346 + 1.0))) {
{
double u_54347 = (t_54341 + (({ double t112020 = e_54346; (t112020 * G.TAU7_457); }) / 14.0));
(void)({ const Value t112021 = l_54344; ({ const Value t112022[] = {listed({listed({Value((a2_54342 + (std::cos(u_54347) * 7.6))), Value((b_54343 + (std::sin(u_54347) * 7.6)))}), listed({Value((a2_54342 + (std::cos(u_54347) * 11.4))), Value((b_54343 + (std::sin(u_54347) * 11.4)))}), listed({Value((a2_54342 + (std::cos((u_54347 + 0.2)) * 11.2))), Value((b_54343 + (std::sin((u_54347 + 0.2)) * 11.2)))})})}; invoke(t112021, NM(2), SITE(74216), t112022, uint32_t(1)); }); });
}
} }
(void)({ const Value t112023 = P15_54337; ({ const Value t112024[] = {l_54344, q2_54338, Value(Jmax(1.0, (1.1 * num(get(T5_54336, NM(264), SITE(74217))))))}; invoke(t112023, NM(275), SITE(74218), t112024, uint32_t(3)); }); });
(void)({ const Value t112025 = P15_54337; ({ const Value t112026[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t112025, NM(286), SITE(74219), t112026, uint32_t(4)); }); });
for (Walk t112027(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t112027.next();) { const Value t112028 = listOf(t112027.now()); Value u_54348 = element(t112028, 0.0); Value v_54349 = element(t112028, 1.0);
(void)({ const Value t112029 = P15_54337; ({ const Value t112030[] = {u_54348, v_54349, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t112029, NM(286), SITE(74220), t112030, uint32_t(5)); }); });
}
(void)({ const Value t112031 = P15_54337; ({ const Value t112032[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t112031, NM(288), SITE(74221), t112032, uint32_t(5)); }); });
(void)({ const Value t112033 = P15_54337; ({ const Value t112034[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_54335, NM(136), SITE(74222)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t112033, NM(274), SITE(74223), t112034, uint32_t(2)); }); });
if (less(get(get(K_54334, NM(150), SITE(74224)), NM(519), SITE(74225)), Value(0.3), 0)) {
{ double e_54350 = 0.0;
for (; (e_54350 < 4.0); (e_54350 = (e_54350 + 1.0))) {
(void)({ const Value t112036 = P15_54337; ({ const Value t112037[] = {Value(((a2_54342 - 4.0) + (e_54350 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t112036, NM(289), SITE(74226), t112037, uint32_t(8)); }); });
} }
}
return undefined;
}
// cyc 19104
Value w8167(const Call& c) { (void)c;     Value K_55206 = c[0]; Value q2_55207 = c[1]; Value X_55208 = c[2]; Value dir_55209 = c[3]; Value way3_55210 = c[4]; Value i_55211 = c[5]; Value t114168 = c[6]; if (t114168.undef()) t114168 = Value(object()); Value o_55212 = t114168; 
return ({ const Value t114169 = K_55206; ({ const Value t114170[] = {({ Obj* t114171 = object(9); t114171->put(NM(163), TX(2057)); t114171->put(NM(78), X_55208); t114171->put(NM(144), dir_55209); t114171->put(NM(187), Value(4.0)); t114171->put(NM(59), Value(1.8)); t114171->put(NM(296), ({ Value t114172 = listed({TX(6711), TX(6712), TX(6713), TX(6714)}); element(t114172, double(i32(num(i_55211)) & i32(3.0))); })); t114171->put(NM(564), Value((num(way3_55210) * 3.0))); t114171->put(NM(892), Value(less(get(get(K_55206, NM(191), SITE(75549)), NM(377), SITE(75550)), Value(1.0), 1))); copyInto(t114171, o_55212); Value{t114171}; }), get(q2_55207, NM(138), SITE(75551)), Value(function(w8168, "", 1, {K_55206, q2_55207}, 2))}; invoke(t114169, NM(1510), SITE(75552), t114170, uint32_t(3)); }); });
}
// plough 19708
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value K_55577 = c[0]; Value q2_55578 = c[1]; Value T5_55579 = c[2]; 
Value doy_55580 = ({ const Value t115150[] = {K_55577}; call(G.doyOf_467, undefined, t115150, uint32_t(1)); }); bool on13_55581 = ((less(doy_55580, Value(250.0), 1) && less(doy_55580, Value(330.0), 0)) || (less(doy_55580, Value(66.0), 1) && less(doy_55580, Value(118.0), 0))); Value g_55582 = ({ const Value t115151[] = {K_55577, Value(80.0), Value(2.0), Value((num(({ const Value t115152 = T5_55579; ({ const Value t115153[] = {Value(1.0)}; invoke(t115152, NM(157), SITE(76162), t115153, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t115151, uint32_t(4)); }); Value X_55583 = ((on13_55581 && less(get(get(K_55577, NM(150), SITE(76166)), NM(519), SITE(76167)), Value(0.4), 0)) ? ({ Value t115154 = get(q2_55578, NM(78), SITE(76163)); add(t115154, get(g_55582, NM(7), SITE(76164))); }) : get(q2_55578, NM(78), SITE(76165))); Value d_55584 = get(g_55582, NM(144), SITE(76168));
(void)({ const Value t115155 = K_55577; ({ const Value t115156[] = {made(SHAPE(1317), {TX(1889), X_55583, d_55584, Value((on13_55581 ? 2.0 : 0.0)), Value(4.6), ({ Value t115157 = listed({TX(1065), TX(6746), TX(6747)}); element(t115157, Jmod(std::fabs(num(get(q2_55578, NM(140), SITE(76169)))), 3.0)); }), get(g_55582, NM(110), SITE(76170)), Value(less(get(get(K_55577, NM(191), SITE(76171)), NM(377), SITE(76172)), Value(1.0), 1))}), get(q2_55578, NM(138), SITE(76173)), get(T5_55579, NM(1470), SITE(76174))}; invoke(t115155, NM(1510), SITE(76175), t115156, uint32_t(3)); }); });
const Value t115160 = listOf(({ const Value t115158 = T5_55579; ({ const Value t115159[] = {Value((num(X_55583) - (num(d_55584) * 3.4)))}; invoke(t115158, NM(54), SITE(76176), t115159, uint32_t(1)); }); })); Value x_55585 = element(t115160, 0.0); Value y_55586 = element(t115160, 1.0); Value P15_55587 = ({ Value t115162 = ({ Obj* t115161 = object(3); copyInto(t115161, T5_55579); t115161->put(NM(7), x_55585); t115161->put(NM(8), y_55586); Value{t115161}; }); f139(K_55577, t115162, made(SHAPE(210), {d_55584})); });
(void)({ const Value t115163 = P15_55587; ({ const Value t115164[] = {({ Arr* t115165 = array(3); t115165->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t115165->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t115165, ({ const Value t115166 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t115167[] = {Value(function(w8223, "", 1, {}, 2))}; invoke(t115166, NM(16), SITE(76177), t115167, uint32_t(1)); }); })); Value{t115165}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t115163, NM(275), SITE(76178), t115164, uint32_t(3)); }); });
if ((on13_55581 && less(get(get(K_55577, NM(191), SITE(76179)), NM(377), SITE(76180)), Value((-2.0)), 1))) {
{
const Value t115168 = K_55577; needObject(t115168); Value c2_55589 = get(t115168, NM(159), SITE(76181));
(void)({ const Value t115169 = c2_55589; invoke(t115169, NM(179), SITE(76182), nullptr, uint32_t(0)); });
{ double e_55590 = 0.0;
for (; (e_55590 < 11.0); (e_55590 = (e_55590 + 1.0))) {
(void)({ const Value t115171 = K_55577; ({ const Value t115172[] = {c2_55589, ({ const Value t115173 = P15_55587; ({ const Value t115174[] = {Value(({ double t115176 = ((-4.0) - (1.5 * e_55590)); (t115176 + (1.4 * std::sin(({ double t115175 = (num(get(K_55577, NM(153), SITE(76183))) * 0.9); (t115175 + (e_55590 * 2.0)); })))); }))}; invoke(t115173, NM(113), SITE(76184), t115174, uint32_t(1)); }); }), ({ const Value t115177 = P15_55587; ({ const Value t115178[] = {Value(({ double t115181 = (1.4 + (1.6 * num(({ const Value t115179[] = {get(q2_55578, NM(140), SITE(76185)), Value(e_55590)}; call(G.hash_259, undefined, t115179, uint32_t(2)); })))); (t115181 + (0.8 * std::sin(({ double t115180 = (num(get(K_55577, NM(153), SITE(76186))) * 1.3); (t115180 + e_55590); })))); }))}; invoke(t115177, NM(270), SITE(76187), t115178, uint32_t(1)); }); }), Value((0.5 * num(get(T5_55579, NM(264), SITE(76188))))), Value(({ double t115182 = (num(get(K_55577, NM(153), SITE(76189))) * 19.0); (t115182 + (e_55590 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t115171, NM(1518), SITE(76190), t115172, uint32_t(8)); }); });
} }
(void)({ const Value t115187 = ({ const Value t115183 = K_55577; ({ const Value t115184[] = {({ const Value t115185 = K_55577; ({ const Value t115186[] = {get(get(K_55577, NM(191), SITE(76191)), NM(49), SITE(76192)), G.WHITE2_458, Value((0.5 * num(get(get(K_55577, NM(191), SITE(76193)), NM(292), SITE(76194)))))}; invoke(t115185, NM(263), SITE(76195), t115186, uint32_t(3)); }); })}; invoke(t115183, NM(262), SITE(76196), t115184, uint32_t(1)); }); }); set(c2_55589, NM(178), t115187, SITE(76197)); t115187; });
(void)({ const double t115188 = 1.1; set(c2_55589, NM(182), Value(t115188), SITE(76198)); t115188; });
(void)({ const Value t115189 = c2_55589; invoke(t115189, NM(183), SITE(76199), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// taken 23249
Value w8405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56199 = c[0]; 
return Value((!!truthy(({ Value t116492; t116492 = ({ const Value t116493 = get(self, NM(2065), SITE(77036)); if (t116493.none()) goto L116491; get(t116493, NM(203), SITE(77037)); }); L116491: t116492; })) && (std::fabs((num(s2_56199) - num(get(get(self, NM(2065), SITE(77038)), NM(78), SITE(77039))))) < 48.0)));
}
// W0 23313
double f8413(Value moto2_56245, Box* free4_56247, Value T5_56235, Value here3_56233, double wild3_56248, double lim9_56244, Box* over22_56246, double cap4_56241) { 
return ({ Value t116637 = (truthy(moto2_56245) ? free4_56247->v : Value((num(({ const Value t116635 = T5_56235; ({ const Value t116636[] = {here3_56233}; invoke(t116635, NM(511), SITE(77163), t116636, uint32_t(1)); }); })) * wild3_56248))); Jmin(Jmin(num(t116637), (truthy(lim9_56244) ? (lim9_56244 * num(over22_56246->v)) : 1000000000.0)), cap4_56241); });
}
// function 23483
Value w8427(const Call& c) { (void)c;   const Value s2_56313 = c.fn->held_()[0];  Value o_56336 = c[0]; 
return Value(({ Value t116905 = get(o_56336, NM(78), SITE(77466)); less(t116905, add(s2_56313, Value(620.0)), 1); }));
}
// function 23531
Value w8433(const Call& c) { (void)c;   const Value q2_56358 = c.fn->held_()[0]; Box* x_56362 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at15_56361 = num(c.fn->held_()[2]); const Value T5_56357 = c.fn->held_()[3];  Value o_56363 = c[0]; Value i_56364 = c[1]; 
if (truthy(i_56364)) {
(void)(x_56362->v = Value(({ Value t116961 = x_56362->v; (num(t116961) - ({ double t116960 = (num(({ Value t116959 = get(o_56363, NM(59), SITE(77518)); add(t116959, get(({ Value t116958 = get(q2_56358, NM(1427), SITE(77519)); element(t116958, (num(i_56364) - 1.0)); }), NM(59), SITE(77520))); })) / 2.0); (t116960 + (equal(i_56364, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t116962 = global(NM(51), SITE(77521)); ({ const Value t116963[] = {o_56363, made(SHAPE(1380), {x_56362->v, Value(at15_56361), Value(at15_56361), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_56363, NM(619), SITE(77522)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_56364, Value(0.0)) && less(lengthOf(get(q2_56358, NM(1427), SITE(77526)), SITE(77527)), Value(1.0), 1)) ? get(get(get(T5_56357, NM(561), SITE(77523)), NM(2770), SITE(77524)), NM(121), SITE(77525)) : null), Value(equal(i_56364, Value(0.0)))})}; invoke(t116962, NM(453), SITE(77528), t116963, uint32_t(2)); }); });
if (!truthy(({ const Value t116964 = get(T5_56357, NM(203), SITE(77529)); ({ const Value t116965[] = {o_56363}; invoke(t116964, NM(305), SITE(77530), t116965, uint32_t(1)); }); }))) {
(void)({ const Value t116966 = get(T5_56357, NM(203), SITE(77531)); ({ const Value t116967[] = {o_56363}; invoke(t116966, NM(2), SITE(77532), t116967, uint32_t(1)); }); });
}
(void)({ const Value t116968 = get(q2_56358, NM(203), SITE(77533)); ({ const Value t116969[] = {o_56363}; invoke(t116968, NM(2), SITE(77534), t116969, uint32_t(1)); }); });
return undefined;
}
// stage 23781
Value w8464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56503 = c[0]; Value v_56504 = c[1]; Value st4_56505 = c[2]; Value hit2_56506 = c[3]; Value tail3_56507 = c[4]; Value three_56508 = c[5]; 
if (truthy(({ const Value t117323 = self; ({ const Value t117324[] = {s2_56503}; invoke(t117323, NM(1628), SITE(77930), t117324, uint32_t(1)); }); }))) {
return Value(false);
}
Value T5_56509 = get(self, NM(561), SITE(77931)); Value l_56510 = get(T5_56509, NM(203), SITE(77932)); Value P15_56511 = ({ const Value t117325 = get(T5_56509, NM(110), SITE(77933)); ({ const Value t117326[] = {add(s2_56503, Value(200.0))}; invoke(t117325, NM(54), SITE(77934), t117326, uint32_t(1)); }); }); double top3_56512 = (truthy(get(P15_56511, NM(496), SITE(77938))) ? ({ double t117327 = (num(get(P15_56511, NM(496), SITE(77935))) / 3.6); (t117327 * num(element(get(get(T5_56509, NM(561), SITE(77936)), NM(510), SITE(77937)), 0.0))); }) : 99.0); double u_56513 = Jmin(top3_56512, ({ Value t117331 = ({ const Value t117328 = T5_56509; ({ const Value t117329[] = {P15_56511}; invoke(t117328, NM(2020), SITE(77939), t117329, uint32_t(1)); }); }); (num(t117331) * (0.9 + (0.15 * num(({ const Value t117330 = self; invoke(t117330, NM(1305), SITE(77940), nullptr, uint32_t(0)); }))))); })); double at15_56514 = ({ double t117332 = (num(tail3_56507) * (truthy(three_56508) ? 0.55 : 1.0)); (t117332 + (truthy(three_56508) ? 0.0 : 0.7)); }); double tm_56515 = Jmax(at15_56514, ({ double t117333 = (G.FAR_994 + 6.0); (t117333 / num(add(v_56504, Value(u_56513)))); }));
if (truthy(({ const bool t117336 = less(Value(tm_56515), add(tail3_56507, Value((truthy(three_56508) ? (-0.4) : 1.1))), 1); t117336 ? Value(t117336) : ({ const Value t117334 = l_56510; ({ const Value t117335[] = {Value(function(w8465, "", 1, {s2_56503, v_56504}, 2))}; invoke(t117334, NM(56), SITE(77941), t117335, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_56516 = add(add(s2_56503, Value((tm_56515 * num(add(v_56504, Value(u_56513)))))), Value(5.0));
if (!truthy(({ const Value t117337 = self; ({ const Value t117338[] = {s2_56503, add(x_56516, Value(60.0)), get(P15_56511, NM(496), SITE(77942))}; invoke(t117337, NM(1578), SITE(77943), t117338, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t117345 = !truthy(({ const Value t117339 = self; ({ const Value t117340[] = {s2_56503, add(x_56516, Value(60.0))}; invoke(t117339, NM(2811), SITE(77944), t117340, uint32_t(2)); }); })); t117345 ? Value(t117345) : ({ const Value t117343 = ({ const Value t117341 = get(T5_56509, NM(4), SITE(77945)); ({ const Value t117342[] = {Value((num(x_56516) - 60.0)), add(x_56516, Value(60.0))}; invoke(t117341, NM(75), SITE(77946), t117342, uint32_t(2)); }); }); ({ const Value t117344[] = {Value(function(w8466, "", 1, {}, 2))}; invoke(t117343, NM(56), SITE(77947), t117344, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_56520 = (num(lengthOf(l_56510, SITE(77948))) - 1.0);
for (; (i_56520 >= 0.0); (i_56520 = (i_56520 - 1.0))) {
if ((((less(get(element(l_56510, i_56520), NM(144), SITE(77949)), Value(0.0), 0) && !truthy(get(element(l_56510, i_56520), NM(552), SITE(77950)))) && less(get(element(l_56510, i_56520), NM(78), SITE(77951)), s2_56503, 1)) && ({ Value t117347 = get(element(l_56510, i_56520), NM(78), SITE(77952)); less(t117347, add(x_56516, Value(90.0)), 0); }))) {
(void)({ const Value t117348 = l_56510; ({ const Value t117349[] = {Value(i_56520), Value(1.0)}; invoke(t117348, NM(343), SITE(77953), t117349, uint32_t(2)); }); });
}
} }
Value o_56517 = ({ const Value t117350 = T5_56509; ({ const Value t117351[] = {x_56516, Value((-1.0)), ({ const Value t117352 = get(T5_56509, NM(4), SITE(77954)); ({ const Value t117353[] = {x_56516, Value(0.0)}; invoke(t117352, NM(54), SITE(77955), t117353, uint32_t(2)); }); }), Value(0.0), get(st4_56505, NM(1429), SITE(77956)), null, Value(function(w8467, "", 1, {Value(u_56513)}, 2))}; invoke(t117350, NM(240), SITE(77957), t117351, uint32_t(7)); }); });
if ((!truthy(o_56517) || (u_56513 < 11.0))) {
{
if (truthy(o_56517)) {
(void)({ const Value t117354 = l_56510; ({ const Value t117355[] = {({ const Value t117356 = l_56510; ({ const Value t117357[] = {o_56517}; invoke(t117356, NM(382), SITE(77958), t117357, uint32_t(1)); }); }), Value(1.0)}; invoke(t117354, NM(343), SITE(77959), t117355, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t117358 = regex(TX(6808), ""); ({ const Value t117359[] = {get(o_56517, NM(163), SITE(77960))}; invoke(t117358, NM(230), SITE(77961), t117359, uint32_t(1)); }); }))) {
{
(void)({ const Value t117360 = l_56510; ({ const Value t117361[] = {({ const Value t117362 = l_56510; ({ const Value t117363[] = {o_56517}; invoke(t117362, NM(382), SITE(77962), t117363, uint32_t(1)); }); }), Value(1.0)}; invoke(t117360, NM(343), SITE(77963), t117361, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t117364 = u_56513; set(o_56517, NM(187), Value(t117364), SITE(77964)); t117364; });
(void)({ const Value t117365 = made(SHAPE(1386), {o_56517, hit2_56506, add(get(T5_56509, NM(153), SITE(77965)), Value(tm_56515)), Value(u_56513), three_56508, Value(top3_56512)}); set(self, NM(1184), t117365, SITE(77966)); t117365; });
({ const Value t117366 = get(self, NM(1888), SITE(77967)); const Value t117368 = get(t117366, NM(873), SITE(77968)); const double t117369 = (num(t117368) + 1.0); set(t117366, NM(873), Value(t117369), SITE(77969)); t117369; });
(void)({ const Value t117372 = ({ const Value t117370 = self; ({ const Value t117371[] = {st4_56505}; invoke(t117370, NM(330), SITE(77970), t117371, uint32_t(1)); }); }); set(self, NM(525), t117372, SITE(77971)); t117372; });
return Value(true);
}
// wrong 24609
Value w8550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(163), SITE(78920)), null) || ({ Value t118352 = get(get(self, NM(561), SITE(78921)), NM(964), SITE(78922)); less(t118352, Value((num(({ const Value t118351 = ({ Value t118349; t118349 = ({ const Value t118350 = get(self, NM(595), SITE(78923)); if (t118350.none()) goto L118348; get(t118350, NM(145), SITE(78924)); }); L118348: t118349; }); !t118351.none() ? t118351 : get(self, NM(145), SITE(78925)); })) - 0.5)), 1); })));
}
// stretch 26966
Value w8703(const Call& c) { Globals& G = *now_; (void)c;     Value t_57906 = c[0]; 
double a2_57907 = ({ Value t121527 = ({ const Value t121525[] = {t_57906, Value(0.1), Value(0.9)}; call(G.ease2_1075, undefined, t121525, uint32_t(3)); }); (num(t121527) * (1.0 - num(({ const Value t121526[] = {t_57906, Value(2.6), Value(3.4)}; call(G.ease2_1075, undefined, t121526, uint32_t(3)); })))); });
return made(SHAPE(1427), {Value(((-0.12) * a2_57907)), ({ const Value t121528[] = {G.D3_1078, listed({Value(0.1), Value(0.54)}), Value(a2_57907)}; call(G.mid2_1077, undefined, t121528, uint32_t(3)); }), ({ const Value t121529[] = {G.E_1079, listed({Value((-0.08)), Value(0.54)}), Value(a2_57907)}; call(G.mid2_1077, undefined, t121529, uint32_t(3)); }), Value(((-0.25) * a2_57907)), Value((0.03 * a2_57907))});
}
// seedOf 28256
Value w8827(const Call& c) { Globals& G = *now_; (void)c;     Value o_58130 = c[0]; 
return Value((truthy(({ const Value t121906 = ({ const Value t121904 = global(NM(1085), SITE(82589)); ({ const Value t121905[] = {Value(num(get(o_58130, NM(50), SITE(82590))))}; invoke(t121904, NM(1258), SITE(82591), t121905, uint32_t(1)); }); }); !truthy(t121906) ? t121906 : Value(!equal(get(o_58130, NM(50), SITE(82592)), null)); })) ? Jmod(num(({ const Value t121895[] = {({ const Value t121896[] = {get(o_58130, NM(50), SITE(82585))}; call(G.abs2_1091, undefined, t121896, uint32_t(1)); })}; call(G.floor_1095, undefined, t121895, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t121897[] = {({ double t121903 = (num(({ const Value t121898 = get(o_58130, NM(163), SITE(82586)); truthy(t121898) ? t121898 : Value(1.0); })) * 7919.0); add(Value(t121903), ({ const Value t121901 = ({ const Value t121899[] = {({ const Value t121900 = get(o_58130, NM(181), SITE(82587)); truthy(t121900) ? t121900 : TX(346); })}; call(G.rgb3_1099, undefined, t121899, uint32_t(1)); }); ({ const Value t121902[] = {Value(function(w8828, "", 2, {}, 2)), Value(0.0)}; invoke(t121901, NM(469), SITE(82588), t121902, uint32_t(2)); }); })); })}; call(G.floor_1095, undefined, t121897, uint32_t(1)); })), 9973.0)));
}
// eye 30829
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58295 = c[0]; Value e_58296 = c[1]; Value m3_58297 = c[2]; Value o_58298 = c[3]; 
const Value t122176 = listOf(e_58296); Value X_58299 = element(t122176, 0.0); Value Y_58300 = element(t122176, 1.0); Value r_58301 = element(t122176, 2.0); Value T5_58302 = ({ Value t122179 = ({ const Value t122177 = get(o_58298, NM(153), SITE(82730)); truthy(t122177) ? t122177 : Value(0.0); }); add(t122179, Value((num(({ const Value t122178 = get(o_58298, NM(50), SITE(82731)); truthy(t122178) ? t122178 : Value(0.0); })) * 1.7))); }); double R4_58303 = Jmax(num(r_58301), (0.55 / num(m3_58297)));
(void)({ const Value t122180 = c2_58295; invoke(t122180, NM(179), SITE(82732), nullptr, uint32_t(0)); });
if ((Jmod(num(T5_58302), 4.3) < 0.13)) {
{
(void)({ const Value t122181 = c2_58295; ({ const Value t122182[] = {Value((num(X_58299) - R4_58303)), Y_58300}; invoke(t122181, NM(186), SITE(82733), t122182, uint32_t(2)); }); });
(void)({ const Value t122183 = c2_58295; ({ const Value t122184[] = {add(X_58299, Value(R4_58303)), Y_58300}; invoke(t122183, NM(185), SITE(82734), t122184, uint32_t(2)); }); });
(void)({ const Value t122185 = TX(6849); set(c2_58295, NM(178), t122185, SITE(82735)); t122185; });
(void)({ const double t122186 = (R4_58303 * 0.6); set(c2_58295, NM(182), Value(t122186), SITE(82736)); t122186; });
(void)({ const Value t122187 = c2_58295; invoke(t122187, NM(183), SITE(82737), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t122188 = c2_58295; ({ const Value t122189[] = {X_58299, Y_58300, Value(R4_58303), Value(0.0), Value(G.TAU18_1168)}; invoke(t122188, NM(195), SITE(82738), t122189, uint32_t(5)); }); });
(void)({ const Value t122190 = TX(6849); set(c2_58295, NM(27), t122190, SITE(82739)); t122190; });
(void)({ const Value t122191 = c2_58295; invoke(t122191, NM(181), SITE(82740), nullptr, uint32_t(0)); });
if (((num(r_58301) * num(m3_58297)) > 1.1)) {
{
(void)({ const Value t122192 = c2_58295; invoke(t122192, NM(179), SITE(82741), nullptr, uint32_t(0)); });
(void)({ const Value t122193 = c2_58295; ({ const Value t122194[] = {add(X_58299, Value((num(r_58301) * 0.3))), add(Y_58300, Value((num(r_58301) * 0.35))), Value((num(r_58301) * 0.3)), Value(0.0), Value(G.TAU18_1168)}; invoke(t122193, NM(195), SITE(82742), t122194, uint32_t(5)); }); });
(void)({ const Value t122195 = TX(622); set(c2_58295, NM(27), t122195, SITE(82743)); t122195; });
(void)({ const Value t122196 = c2_58295; invoke(t122196, NM(181), SITE(82744), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roof 33099
Value w9047(const Call& c) { (void)c;     Value K_59074 = c[0]; Value i_59075 = c[1]; Value B13_59076 = c[2]; Value T5_59077 = c[3]; 
(void)({ const Value t124351 = B13_59076; ({ const Value t124352[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t124353 = T5_59077; ({ const Value t124354[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t124353, NM(677), SITE(84096), t124354, uint32_t(1)); }); })}; invoke(t124351, NM(306), SITE(84097), t124352, uint32_t(2)); }); });
return undefined;
}
// function 35236
static Sleeper g9146(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_59434 = c.fn->held_()[0]; const Value S37_59432 = c.fn->held_()[1]; const Value p_59436 = c.fn->held_()[2]; const Value o_59435 = c.fn->held_()[3];  
while (truthy(({ const Value t125764 = ({ const bool t125763 = less(get(car3_59434, NM(7), SITE(85388)), Value(85.0), 0); !t125763 ? Value(t125763) : ({ const Value t125761 = get(get(get(S37_59432, NM(909), SITE(85389)), NM(1435), SITE(85390)), NM(203), SITE(85391)); ({ const Value t125762[] = {get(car3_59434, NM(265), SITE(85392))}; invoke(t125761, NM(305), SITE(85393), t125762, uint32_t(1)); }); }); }); !truthy(t125764) ? t125764 : Value(!truthy(get(p_59436, NM(968), SITE(85394)))); }))) {
{
(void)({ const Value t125767 = ({ Value t125766 = get(car3_59434, NM(7), SITE(85395)); add(t125766, ({ const Value t125765 = get(o_59435, NM(266), SITE(85396)); truthy(t125765) ? t125765 : Value(0.0); })); }); set(p_59436, NM(7), t125767, SITE(85397)); t125767; });
(void)({ const double t125768 = (num(get(car3_59434, NM(138), SITE(85398))) - 0.1); set(p_59436, NM(138), Value(t125768), SITE(85399)); t125768; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t125769 = true; set(p_59436, NM(968), Value(t125769), SITE(85400)); t125769; });
co_return undefined;
}
Value w9146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38756
static Sleeper g9238(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59692 = c[0]; 
Value a2_59693 = ({ const Value t127452 = S37_59692; ({ const Value t127453[] = {TX(778)}; invoke(t127452, NM(960), SITE(86600), t127453, uint32_t(1)); }); });
(void)({ const Value t127454 = TX(82); set(a2_59693, NM(58), t127454, SITE(86601)); t127454; });
(void)({ const Value t127457 = ({ const Value t127455 = S37_59692; ({ const Value t127456[] = {TX(83), TX(6903), TX(485), TX(6904)}; invoke(t127455, NM(959), SITE(86602), t127456, uint32_t(4)); }); }); set(a2_59693, NM(170), t127457, SITE(86603)); t127457; });
(void)({ const Value t127458 = TX(1024); set(a2_59693, NM(486), t127458, SITE(86604)); t127458; });
(void)(co_await Each{({ const Value t127459 = a2_59693; ({ const Value t127460[] = {get(S37_59692, NM(7), SITE(86605)), get(S37_59692, NM(138), SITE(86606))}; invoke(t127459, NM(958), SITE(86607), t127460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127461 = a2_59693; ({ const Value t127462[] = {({ const Value t127463 = S37_59692; ({ const Value t127464[] = {TX(69), TX(1024)}; invoke(t127463, NM(959), SITE(86608), t127464, uint32_t(2)); }); }), ({ const Value t127465 = S37_59692; ({ const Value t127466[] = {Value(6.0), Value(14.0)}; invoke(t127465, NM(145), SITE(86609), t127466, uint32_t(2)); }); })}; invoke(t127461, NM(962), SITE(86610), t127462, uint32_t(2)); }); })});
if (truthy(({ const bool t127469 = less(get(get(S37_59692, NM(979), SITE(86611)), NM(301), SITE(86612)), Value(9.0), 1); !t127469 ? Value(t127469) : ({ const Value t127467 = S37_59692; ({ const Value t127468[] = {Value(0.5)}; invoke(t127467, NM(253), SITE(86613), t127468, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t127470 = a2_59693; ({ const Value t127471[] = {TX(1032), Value(3.0)}; invoke(t127470, NM(962), SITE(86614), t127471, uint32_t(2)); }); })});
(void)({ const Value t127472 = ({ 0.0; undefined; }); set(a2_59693, NM(58), t127472, SITE(86615)); t127472; });
(void)({ const Value t127473 = S37_59692; ({ const Value t127474[] = {TX(1090), Value((-20.0)), a2_59693}; invoke(t127473, NM(943), SITE(86616), t127474, uint32_t(3)); }); });
(void)({ const double t127475 = 0.0; set(a2_59693, NM(486), Value(t127475), SITE(86617)); t127475; });
(void)(co_await Each{({ const Value t127476 = a2_59693; ({ const Value t127477[] = {TX(1031), Value(1.5)}; invoke(t127476, NM(962), SITE(86618), t127477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127478 = a2_59693; ({ const Value t127479[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t127478, NM(964), SITE(86619), t127479, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t127480 = a2_59693; invoke(t127480, NM(964), SITE(86620), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9238(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9238(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38970
static Sleeper g9260(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59750 = c[0]; 
Value s2_59751 = ({ const Value t127888 = S37_59750; ({ const Value t127889[] = {TX(13), TX(9)}; invoke(t127888, NM(959), SITE(86903), t127889, uint32_t(2)); }); }); Value a2_59752 = ({ const Value t127890 = S37_59750; ({ const Value t127891[] = {TX(1012), s2_59751}; invoke(t127890, NM(960), SITE(86904), t127891, uint32_t(2)); }); });
(void)({ const Value t127892 = TX(6908); set(a2_59752, NM(58), t127892, SITE(86905)); t127892; });
(void)({ const Value t127894 = ({ const Value t127893 = TX(1024); set(a2_59752, NM(143), t127893, SITE(86906)); t127893; }); set(a2_59752, NM(486), t127894, SITE(86907)); t127894; });
(void)(co_await Each{({ const Value t127895 = a2_59752; ({ const Value t127896[] = {get(S37_59750, NM(7), SITE(86908)), get(S37_59750, NM(138), SITE(86909)), made(SHAPE(213), {Value(true), Value(0.8)})}; invoke(t127895, NM(958), SITE(86910), t127896, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127897 = a2_59752; ({ const Value t127898[] = {TX(1024), Value(3.0)}; invoke(t127897, NM(962), SITE(86911), t127898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127899 = a2_59752; ({ const Value t127900[] = {TX(1024), Value(3.0), made(SHAPE(210), {Value((-num(get(a2_59752, NM(144), SITE(86912)))))})}; invoke(t127899, NM(962), SITE(86913), t127900, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127901 = a2_59752; ({ const Value t127902[] = {Value((equal(s2_59751, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(213), {Value(true), Value(0.8)})}; invoke(t127901, NM(964), SITE(86914), t127902, uint32_t(2)); }); })});
co_return undefined;
}
Value w9260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 39920
Value w9292(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_59880 = c.fn->held_()[0];  Value dt_59893 = c[0]; 
(void)({ const Value t128362 = self; const Value t128364 = get(t128362, NM(861), SITE(87310)); const Value t128365 = add(t128364, Value(({ double t128369 = ({ double t128368 = ({ double t128366 = (num(dt_59893) * G.TAU19_1408); (t128366 * num(get(q2_59880, NM(2533), SITE(87311)))); }); (t128368 / Jpow(num(({ const Value t128367 = get(self, NM(163), SITE(87312)); truthy(t128367) ? t128367 : Value(1.0); })), 0.5)); }); (t128369 * (less(get(self, NM(503), SITE(87313)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t128362, NM(861), t128365, SITE(87314)); t128365; });
return undefined;
}
// function 40397
Value w9350(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_60071 = c.fn->held_()[0];  Value g_60074 = c[0]; 
return ({ const Value t129050 = ({ const bool t129046 = less(get(g_60074, NM(152), SITE(87931)), Value(0.0), 0); t129046 ? Value(t129046) : get(g_60074, NM(968), SITE(87932)); }); !truthy(t129050) ? t129050 : ({ const Value t129047[] = {g_60074, ({ Value t129048 = get(a2_60071, NM(7), SITE(87933)); add(t129048, get(get(self, NM(969), SITE(87934)), NM(78), SITE(87935))); }), get(a2_60071, NM(138), SITE(87936)), Value(((num(({ const Value t129049[] = {g_60074}; call(G.width_1232, undefined, t129049, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1421, undefined, t129047, uint32_t(5)); }); });
}
// function 40580
Value w9395(const Call& c) { (void)c;   const Value E2_60179 = c.fn->held_()[0]; const double near13_60180 = num(c.fn->held_()[1]);  Value q2_60192 = c[0]; 
return (truthy(E2_60179) ? ({ Value t129393 = get(E2_60179, NM(78), SITE(88284)); add(t129393, Value(((num(q2_60192) - num(get(E2_60179, NM(78), SITE(88285)))) * near13_60180))); }) : q2_60192);
}
// oval 40857
Value w9448(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60349 = c.fn->held_()[0]; const Value X_60351 = c.fn->held_()[1]; const Value Y_60352 = c.fn->held_()[2]; const Value m3_60347 = c.fn->held_()[3]; const Value x_60345 = c.fn->held_()[4]; const Value d_60350 = c.fn->held_()[5]; const Value y_60346 = c.fn->held_()[6];  Value u_60378 = c[0]; Value v_60379 = c[1]; Value w_60380 = c[2]; Value h4_60381 = c[3]; Value col_60382 = c[4]; 
(void)({ const Value t129787 = c2_60349; invoke(t129787, NM(179), SITE(88609), nullptr, uint32_t(0)); });
(void)({ const Value t129788 = c2_60349; ({ const Value t129789[] = {f9440(u_60378, x_60345, m3_60347, d_60350), Value(f9441(v_60379, y_60346, m3_60347)), Value((num(w_60380) * num(m3_60347))), Value((num(h4_60381) * num(m3_60347))), Value(0.0), Value(0.0), Value(G.TAU19_1408)}; invoke(t129788, NM(180), SITE(88610), t129789, uint32_t(7)); }); });
(void)({ const Value t129790 = col_60382; set(c2_60349, NM(27), t129790, SITE(88611)); t129790; });
(void)({ const Value t129791 = c2_60349; invoke(t129791, NM(181), SITE(88612), nullptr, uint32_t(0)); });
return undefined;
}
// ladder 41034
Value w9484(const Call& c) { Globals& G = *now_; (void)c;     Value K_60669 = c[0]; Value a2_60670 = c[1]; Value x_60671 = c[2]; Value y_60672 = c[3]; Value m3_60673 = c[4]; Value t_60674 = c[5]; 
Value P15_60675 = ({ const Value t130107[] = {K_60669, a2_60670, x_60671, y_60672, m3_60673}; call(G.pen2_1427, undefined, t130107, uint32_t(5)); }); Value q2_60676 = ({ const Value t130108[] = {TX(1161)}; call(t_60674, undefined, t130108, uint32_t(1)); });
(void)({ const Value t130109 = P15_60675; ({ const Value t130110[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_60676, Value(0.05)}; invoke(t130109, NM(49), SITE(88739), t130110, uint32_t(3)); }); });
(void)({ const Value t130111 = P15_60675; ({ const Value t130112[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_60676, Value(0.05)}; invoke(t130111, NM(49), SITE(88740), t130112, uint32_t(3)); }); });
{ double i_60677 = 1.0;
for (; (i_60677 < 10.0); (i_60677 = (i_60677 + 1.0))) {
(void)({ const Value t130114 = P15_60675; ({ const Value t130115[] = {listed({listed({Value(((-0.5) + (i_60677 * 0.06))), Value((i_60677 * 0.32))}), listed({Value(((-0.2) + (i_60677 * 0.055))), Value((i_60677 * 0.32))})}), q2_60676}; invoke(t130114, NM(49), SITE(88741), t130115, uint32_t(2)); }); });
} }
return undefined;
}
// paraglider 41439
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60951 = c[0]; Value x_60952 = c[1]; Value y_60953 = c[2]; Value m3_60954 = c[3]; Value d_60955 = c[4]; Value o_60956 = c[5]; 
double k_60957 = Jmax(num(m3_60954), 0.55); double R4_60958 = (5.0 * k_60957);
(void)({ const Value t130724 = ({ const Value t130721 = o_60956; ({ const Value t130722[] = {({ Value t130723 = G.HUES_1434; element(t130723, double(i32((num(get(o_60956, NM(1031), SITE(89184))) * 5.0)) | i32(0.0))); })}; invoke(t130721, NM(193), SITE(89185), t130722, uint32_t(1)); }); }); set(c2_60951, NM(27), t130724, SITE(89186)); t130724; });
(void)({ const Value t130725 = get(o_60956, NM(268), SITE(89187)); set(c2_60951, NM(178), t130725, SITE(89188)); t130725; });
(void)({ const double t130726 = 0.6; set(c2_60951, NM(182), Value(t130726), SITE(89189)); t130726; });
(void)({ const Value t130727 = c2_60951; invoke(t130727, NM(179), SITE(89190), nullptr, uint32_t(0)); });
(void)({ const Value t130728 = c2_60951; ({ const Value t130729[] = {Value((num(x_60952) - R4_60958)), Value((num(y_60953) - (5.2 * k_60957)))}; invoke(t130728, NM(186), SITE(89191), t130729, uint32_t(2)); }); });
(void)({ const Value t130730 = c2_60951; ({ const Value t130731[] = {x_60952, Value((num(y_60953) - (10.4 * k_60957))), add(x_60952, Value(R4_60958)), Value((num(y_60953) - (5.2 * k_60957)))}; invoke(t130730, NM(242), SITE(89192), t130731, uint32_t(4)); }); });
(void)({ const Value t130732 = c2_60951; ({ const Value t130733[] = {x_60952, Value((num(y_60953) - (8.4 * k_60957))), Value((num(x_60952) - R4_60958)), Value((num(y_60953) - (5.2 * k_60957)))}; invoke(t130732, NM(242), SITE(89193), t130733, uint32_t(4)); }); });
(void)({ const Value t130734 = c2_60951; invoke(t130734, NM(181), SITE(89194), nullptr, uint32_t(0)); });
(void)({ const Value t130735 = c2_60951; invoke(t130735, NM(179), SITE(89195), nullptr, uint32_t(0)); });
for (Walk t130736(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t130736.next();) { Value e_60959 = t130736.now();
{
(void)({ const Value t130737 = c2_60951; ({ const Value t130738[] = {add(x_60952, Value((num(e_60959) * R4_60958))), Value((num(y_60953) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_60959))))) * k_60957)))}; invoke(t130737, NM(186), SITE(89196), t130738, uint32_t(2)); }); });
(void)({ const Value t130739 = c2_60951; ({ const Value t130740[] = {x_60952, y_60953}; invoke(t130739, NM(185), SITE(89197), t130740, uint32_t(2)); }); });
}
}
(void)({ const double t130741 = 0.5; set(c2_60951, NM(30), Value(t130741), SITE(89198)); t130741; });
(void)({ const Value t130742 = c2_60951; invoke(t130742, NM(183), SITE(89199), nullptr, uint32_t(0)); });
(void)({ const double t130743 = 1.0; set(c2_60951, NM(30), Value(t130743), SITE(89200)); t130743; });
(void)({ const Value t130744 = get(o_60956, NM(268), SITE(89201)); set(c2_60951, NM(27), t130744, SITE(89202)); t130744; });
(void)({ const Value t130745 = c2_60951; invoke(t130745, NM(179), SITE(89203), nullptr, uint32_t(0)); });
(void)({ const Value t130746 = c2_60951; ({ const Value t130747[] = {x_60952, Value((num(y_60953) - (0.3 * k_60957))), Value(Jmax(0.6, (0.17 * k_60957))), Value(0.0), Value(G.TAU20_1433)}; invoke(t130746, NM(195), SITE(89204), t130747, uint32_t(5)); }); });
(void)({ const Value t130748 = c2_60951; ({ const Value t130749[] = {Value((num(x_60952) - ((num(d_60955) * 0.1) * k_60957))), add(y_60953, Value((0.25 * k_60957))), Value(Jmax(0.7, (0.28 * k_60957))), Value(Jmax(1.0, (0.42 * k_60957))), Value(0.0), Value(0.0), Value(G.TAU20_1433)}; invoke(t130748, NM(180), SITE(89205), t130749, uint32_t(7)); }); });
(void)({ const Value t130750 = c2_60951; ({ const Value t130751[] = {x_60952, add(y_60953, Value((0.35 * k_60957))), Value(((num(d_60955) * 0.75) * k_60957)), Value(Jmax(0.6, (0.18 * k_60957)))}; invoke(t130750, NM(244), SITE(89206), t130751, uint32_t(4)); }); });
(void)({ const Value t130752 = c2_60951; invoke(t130752, NM(181), SITE(89207), nullptr, uint32_t(0)); });
return undefined;
}
// clamp7 43710
Value w9583(const Call& c) { (void)c;     Value v_61249 = c[0]; Value t131560 = c[1]; if (t131560.undef()) t131560 = Value(0.0); Value a2_61250 = t131560; Value t131561 = c[2]; if (t131561.undef()) t131561 = Value(1.0); Value b_61251 = t131561; 
return (less(v_61249, a2_61250, 0) ? a2_61250 : (less(v_61249, b_61251, 1) ? b_61251 : v_61249));
}
// hoistHook 48996
Value w9753(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1769;
}
// times 49057
Value w9782(const Call& c) { (void)c;     Value c2_61704 = c[0]; Value k_61705 = c[1]; 
return listed({Value((num(element(c2_61704, 0.0)) * num(k_61705))), Value((num(element(c2_61704, 1.0)) * num(k_61705))), Value((num(element(c2_61704, 2.0)) * num(k_61705)))});
}
// skids 49366
Value w9858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62022 = c[0]; Value S03_62023 = c[1]; Value K_62024 = c[2]; Value throwN_62025 = c[3]; Value on13_62026 = c[4]; Value line8_62027 = c[5]; Value someLane_62028 = c[6]; 
(void)({ const Value t133085[] = {get(K_62024, NM(2941), SITE(90621)), Value(10.0), Value(function(w9859, "", 1, {S03_62023, someLane_62028, on13_62026, line8_62027, self}, 2))}; call(throwN_62025, undefined, t133085, uint32_t(3)); });
return undefined;
}
// moon 49452
Value w9872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62127 = c[0]; Value S03_62128 = c[1]; Value k_62129 = c[2]; Value throwN_62130 = c[3]; Value area5_62131 = c[4]; Value line8_62132 = c[5]; Value near13_62133 = c[6]; Value far7_62134 = c[7]; Value on13_62135 = c[8]; 
Value w_62136 = get(self, NM(4), SITE(90664)); Value K_62137 = get(self, NM(1029), SITE(90665)); Value rate_62138 = get(k_62129, NM(1624), SITE(90666));
{ double X_62139 = (std::ceil((num(S03_62128) / 8.0)) * 8.0);
for (; ({ double t133271 = X_62139; less(Value(t133271), add(S03_62128, Value(G.CELL7_1584)), 0); }); (void)(X_62139 = (X_62139 + 8.0))) {
if (({ Value t133274 = get(({ const Value t133272 = self; ({ const Value t133273[] = {Value(X_62139)}; invoke(t133272, NM(121), SITE(90667), t133273, uint32_t(1)); }); }), NM(213), SITE(90668)); equal(t133274, get(k_62129, NM(213), SITE(90669))); })) {
{
Value Q5_62140 = ({ const Value t133275 = w_62136; ({ const Value t133276[] = {Value(X_62139)}; invoke(t133275, NM(146), SITE(90670), t133276, uint32_t(1)); }); }); Value e_62141 = (less(get(Q5_62140, NM(534), SITE(90672)), Value(0.5), 1) ? Value(({ double t133277 = G.LANE_263; (t133277 * (num(get(Q5_62140, NM(145), SITE(90671))) - 0.5)); })) : ({ const Value t133278[] = {Value(X_62139)}; call(far7_62134, undefined, t133278, uint32_t(1)); }));
(void)({ const Value t133279[] = {listed({listed({Value(X_62139), ({ const Value t133280[] = {Value(X_62139)}; call(near13_62133, undefined, t133280, uint32_t(1)); })}), listed({Value(X_62139), e_62141})}), Value(0.035), Value(0.72), made(SHAPE(1569), {Value(1.0)})}; call(line8_62132, undefined, t133279, uint32_t(4)); });
}
}
} }
(void)({ const Value t133281[] = {Value(({ Value t133283 = get(K_62137, NM(614), SITE(90673)); (num(t133283) * num(({ const Value t133282[] = {Value(0.2), rate_62138}; call(G.max9_1591, undefined, t133282, uint32_t(2)); }))); })), Value(0.0), Value(function(w9873, "", 1, {S03_62128, on13_62135, area5_62131, self}, 2))}; call(throwN_62130, undefined, t133281, uint32_t(3)); });
(void)({ const Value t133284[] = {Value((equal(get(({ const Value t133285 = self; ({ const Value t133286[] = {add(S03_62128, Value(25.0))}; invoke(t133285, NM(121), SITE(90675), t133286, uint32_t(1)); }); }), NM(57), SITE(90676)), TX(2197)) ? 0.0 : (num(get(K_62137, NM(209), SITE(90674))) * 0.7))), Value(8.0), Value(function(w9874, "", 1, {S03_62128, on13_62135, near13_62133, far7_62134, j_62127, area5_62131, k_62129, self}, 2))}; call(throwN_62130, undefined, t133284, uint32_t(3)); });
(void)({ const Value t133287 = self; ({ const Value t133288[] = {j_62127, S03_62128, K_62137, throwN_62130, on13_62135, line8_62132, Value(function(w9877, "", 2, {self}, 2))}; invoke(t133287, NM(2939), SITE(90677), t133288, uint32_t(7)); }); });
(void)({ const Value t133289 = self; ({ const Value t133290[] = {({ const Value t133291 = self; ({ const Value t133292[] = {add(S03_62128, Value(1.0))}; invoke(t133291, NM(1395), SITE(90678), t133292, uint32_t(1)); }); }), S03_62128, line8_62132, area5_62131}; invoke(t133289, NM(850), SITE(90679), t133290, uint32_t(4)); }); });
return undefined;
}
// read2 49571
Value w9893(const Call& c) { Globals& G = *now_; (void)c;     Value T5_62212 = c[0]; Value x_62213 = c[1]; Value y_62214 = c[2]; 
(void)(x_62213 = Value((({ Value t133389 = x_62213; (num(t133389) * G.N2_1610); }) + 65536.0)));
(void)(y_62214 = Value((({ Value t133390 = y_62214; (num(t133390) * G.N2_1610); }) + 65536.0)));
double i_62215 = double(i32(num(x_62213)) | i32(0.0)); double j_62216 = double(i32(num(y_62214)) | i32(0.0)); double u_62217 = (num(x_62213) - i_62215); double v_62218 = (num(y_62214) - j_62216); double a2_62219 = double(i32(i_62215) & i32(G.NM2_1611)); double b_62220 = double(i32((i_62215 + 1.0)) & i32(G.NM2_1611)); double c2_62221 = ({ double t133391 = double(i32(j_62216) & i32(G.NM2_1611)); (t133391 * G.N2_1610); }); double d_62222 = ({ double t133392 = double(i32((j_62216 + 1.0)) & i32(G.NM2_1611)); (t133392 * G.N2_1610); }); Value p_62223 = element(T5_62212, (c2_62221 + a2_62219)); Value q2_62224 = element(T5_62212, (d_62222 + a2_62219));
Value l_62225 = add(p_62223, Value(((num(element(T5_62212, (c2_62221 + b_62220))) - num(p_62223)) * u_62217)));
return add(l_62225, Value(((num(add(q2_62224, Value(((num(element(T5_62212, (d_62222 + b_62220))) - num(q2_62224)) * u_62217)))) - num(l_62225)) * v_62218)));
}
// function 49945
Value w9917(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62449 = c.fn->held_()[0]; const Value ph_62446 = c.fn->held_()[1]; const Value C6_62450 = c.fn->held_()[2]; const Value P15_62448 = c.fn->held_()[3]; const double turn6_62451 = num(c.fn->held_()[4]); const Value W9_62444 = c.fn->held_()[5];  Value x_62453 = c[0]; Value y_62454 = c[1]; 
Value m3_62455 = ({ const Value t133750[] = {add(Value((num(x_62453) * 0.4)), s2_62449), Value(({ double t133751 = (num(y_62454) * 0.4); (t133751 + (num(ph_62446) * 0.01)); }))}; call(G.fb_1622, undefined, t133750, uint32_t(2)); }); Value f3_62456 = ({ const Value t133752[] = {Value((num(x_62453) * 1.3)), add(Value((num(y_62454) * 1.3)), s2_62449)}; call(G.fb_1622, undefined, t133752, uint32_t(2)); }); Value f22_62457 = ({ const Value t133753[] = {Value((num(x_62453) * 3.2)), add(Value((num(y_62454) * 3.2)), s2_62449)}; call(G.fb_1622, undefined, t133753, uint32_t(2)); });
Value X_62458 = add(x_62453, Value((0.03 * num(m3_62455)))); Value Y_62459 = add(y_62454, Value((0.015 * num(f3_62456))));
for (Walk t133754(C6_62450); t133754.next();) { const Value t133755 = listOf(t133754.now()); Value cx_62463 = element(t133755, 0.0); Value cy_62464 = element(t133755, 1.0); Value k_62465 = element(t133755, 2.0);
{
double dx_62466 = (num(X_62458) - num(cx_62463)); double dy_62467 = ((num(Y_62459) - num(cy_62464)) * 1.1); double d2_62468 = (((dx_62466 * dx_62466) + (dy_62467 * dy_62467)) / (((num(P15_62448) * num(P15_62448)) * 0.1) * num(k_62465)));
if ((d2_62468 < 6.0)) {
{
double a2_62469 = (((-turn6_62451) * num(k_62465)) * std::exp((-d2_62468))); double ca_62470 = std::cos(a2_62469); double sa_62471 = std::sin(a2_62469);
(void)(X_62458 = Value((num(add(cx_62463, Value((dx_62466 * ca_62470)))) - (dy_62467 * sa_62471))));
(void)(Y_62459 = add(cy_62464, Value((((dx_62466 * sa_62471) + (dy_62467 * ca_62470)) / 1.1))));
}
}
}
}
Value e_62460 = ({ const Value t133756[] = {Value(({ double t133757 = Jmin(num(x_62453), (num(W9_62444) - num(x_62453))); (t133757 / (num(W9_62444) * 0.2)); }))}; call(G.clamp4_255, undefined, t133756, uint32_t(1)); }); double d_62461 = ({ double t133760 = ({ double t133759 = (({ double t133758 = (0.54 + (0.05 * num(m3_62455))); (t133758 - num(Y_62459)); }) * 5.0); (t133759 + (0.35 * num(f3_62456))); }); (t133760 + (0.2 * num(f22_62457))); }); double b_62462 = ({ double t133761 = (0.2 + (0.08 * num(m3_62455))); (t133761 + (0.03 * num(f3_62456))); });
(void)(G.A_1624 = Value(({ double t133768 = ({ double t133766 = ({ Value t133764 = ({ const Value t133762[] = {Value(d_62461), Value((-0.1)), Value(0.6)}; call(G.ease_258, undefined, t133762, uint32_t(3)); }); (num(t133764) * num(({ const Value t133763[] = {y_62454, Value((b_62462 - 0.07)), Value((b_62462 + 0.09))}; call(G.ease_258, undefined, t133763, uint32_t(3)); }))); }); (t133766 * num(({ const Value t133765[] = {e_62460}; call(G.S5_1613, undefined, t133765, uint32_t(1)); }))); }); (t133768 * num(({ const Value t133767[] = {Value((0.95 + (0.5 * num(m3_62455))))}; call(G.clamp4_255, undefined, t133767, uint32_t(1)); }))); })));
(void)(G.H2_1625 = Value(({ double t133772 = ({ double t133770 = (0.1 * num(({ const Value t133769[] = {Value(d_62461), Value(0.0), Value(1.6)}; call(G.ease_258, undefined, t133769, uint32_t(3)); }))); (t133770 + (0.02 * num(f3_62456))); }); (t133772 + (0.012 * num(({ const Value t133771[] = {Value((num(x_62453) * 0.8)), Value((num(y_62454) * 0.8))}; call(G.wo_1623, undefined, t133771, uint32_t(2)); })))); })));
(void)(G.O_1626 = ({ const Value t133773[] = {Value(({ double t133775 = (0.62 - (1.0 * (num(y_62454) - 0.2))); (t133775 + (0.22 * num(({ const Value t133774[] = {Value(d_62461), Value(0.5), Value(2.4)}; call(G.ease_258, undefined, t133774, uint32_t(3)); })))); }))}; call(G.clamp4_255, undefined, t133773, uint32_t(1)); }));
return undefined;
}
// fog 50039
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62593 = c[0]; Value seed2_62594 = c[1]; Value ph_62595 = c[2]; 
Value s2_62596 = ({ const Value t133906[] = {seed2_62594, Value(5.0)}; call(G.hash_259, undefined, t133906, uint32_t(2)); }); Value s22_62597 = ({ const Value t133907[] = {seed2_62594, Value(6.0)}; call(G.hash_259, undefined, t133907, uint32_t(2)); });
return Value(function(w9929, "", 2, {s2_62596, ph_62595, s22_62597, W9_62593}, 2));
}
// function 50112
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const double ca_62702 = num(c.fn->held_()[0]); const double sa_62703 = num(c.fn->held_()[1]); const Value s0_62704 = c.fn->held_()[2]; const Value s1_62705 = c.fn->held_()[3]; const Value ph_62698 = c.fn->held_()[4]; const Value torn_62706 = c.fn->held_()[5]; const Value p_62700 = c.fn->held_()[6]; const Value gap3_62707 = c.fn->held_()[7];  Value U2_62708 = c[0]; Value Z6_62709 = c[1]; Value lod_62710 = c[2]; 
double x_62711 = ({ double t134016 = (num(U2_62708) * ca_62702); (t134016 + (num(Z6_62709) * sa_62703)); }); double y_62712 = ({ double t134017 = ((-num(U2_62708)) * sa_62703); (t134017 + (num(Z6_62709) * ca_62702)); }); Value m3_62713 = ({ const Value t134018[] = {add(Value((x_62711 * 0.05)), s0_62704), ({ Value t134019 = add(Value((y_62712 * 0.05)), s1_62705); add(t134019, Value((num(ph_62698) * 0.005))); })}; call(G.fb_1622, undefined, t134018, uint32_t(2)); }); double w_62714 = (0.1 * num(m3_62713)); Value n3_62715 = ({ const Value t134020[] = {add(add(Value(((x_62711 * 0.125) * num(torn_62706))), s1_62705), Value(w_62714)), Value(((y_62712 * 0.135) + w_62714))}; call(G.fb_1622, undefined, t134020, uint32_t(2)); }); Value g_62716 = ({ const Value t134021[] = {({ Value t134022 = add(add(Value((x_62711 * 0.15)), s0_62704), Value((0.5 * w_62714))); add(t134022, Value((0.06 * num(n3_62715)))); }), ({ Value t134023 = add(Value((y_62712 * 0.17)), s1_62705); add(t134023, Value((0.06 * num(n3_62715)))); })}; call(G.wo_1623, undefined, t134021, uint32_t(2)); }); Value g2_62717 = ({ const Value t134024[] = {({ Value t134025 = add(Value((x_62711 * 0.36)), s1_62705); add(t134025, Value((0.05 * num(n3_62715)))); }), ({ Value t134026 = add(Value((y_62712 * 0.4)), s0_62704); add(t134026, Value((0.05 * num(n3_62715)))); })}; call(G.wo_1623, undefined, t134024, uint32_t(2)); }); Value f3_62718 = ({ const Value t134027[] = {Value(((x_62711 * 0.44) + (0.12 * num(n3_62715)))), add(Value((y_62712 * 0.52)), s0_62704)}; call(G.fb_1622, undefined, t134027, uint32_t(2)); }); Value e_62719 = ({ const Value t134028[] = {add(Value((x_62711 * 1.25)), s1_62705), Value((y_62712 * 1.5))}; call(G.fb_1622, undefined, t134028, uint32_t(2)); }); double d_62720 = ({ double t134037 = ({ double t134035 = ({ double t134029 = (truthy(get(p_62700, NM(609), SITE(90731))) ? 0.66 : 0.56); (t134029 + (1.15 * num(m3_62713))); }); (t134035 + ({ double t134034 = ({ double t134032 = ({ double t134030 = (0.66 * num(n3_62715)); (t134030 + (0.72 * (num(g_62716) - 0.52))); }); (t134032 + ({ double t134031 = (0.26 * num(lod_62710)); (t134031 * (num(g2_62717) - 0.5)); })); }); (t134034 * num(({ const Value t134033[] = {Value(0.45), Value(1.0), lod_62710}; call(G.mix3_256, undefined, t134033, uint32_t(3)); }))); })); }); (t134037 + ((({ double t134036 = (0.22 * num(f3_62718)); (t134036 + ((0.09 * num(e_62719)) * num(lod_62710))); }) * num(lod_62710)) * num(lod_62710))); });
Value k_62721 = Value(1.0);
if (truthy(get(p_62700, NM(609), SITE(90732)))) {
{
double t_62722 = (1.0 / num(Z6_62709));
(void)(k_62721 = ({ const Value t134038[] = {Value(({ double t134043 = ({ double t134041 = ({ double t134040 = (t_62722 - num(get(p_62700, NM(609), SITE(90733)))); (t134040 - (0.06 * num(({ const Value t134039[] = {Value((((num(U2_62708) * t_62722) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1622, undefined, t134039, uint32_t(2)); })))); }); (t134041 - (0.016 * num(n3_62715))); }); (t134043 - (({ double t134042 = (0.02 * num(f3_62718)); (t134042 + (0.012 * num(e_62719))); }) * num(lod_62710))); })), Value((-0.006)), Value(0.034)}; call(G.ease_258, undefined, t134038, uint32_t(3)); }));
}
}
(void)(G.A_1624 = Value(({ Value t134048 = ({ const Value t134044[] = {Value(({ Value t134047 = ({ const Value t134045[] = {Value(d_62720), Value((num(gap3_62707) - 0.16)), add(gap3_62707, Value(0.34))}; call(G.ease_258, undefined, t134045, uint32_t(3)); }); (num(t134047) * (0.6 + (0.4 * num(({ const Value t134046[] = {Value(d_62720), Value(0.15), Value(0.62)}; call(G.ease_258, undefined, t134046, uint32_t(3)); }))))); }))}; call(G.clamp4_255, undefined, t134044, uint32_t(1)); }); (num(t134048) * num(k_62721)); })));
(void)(G.H2_1625 = Value(((0.16 * d_62720) * num(lod_62710))));
(void)(G.O_1626 = ({ const Value t134049[] = {({ Value t134051 = ({ const Value t134050[] = {Value(d_62720), Value(0.1), Value(0.92)}; call(G.ease_258, undefined, t134050, uint32_t(3)); }); add(t134051, Value(((0.1 * num(f3_62718)) * num(lod_62710)))); })}; call(G.clamp4_255, undefined, t134049, uint32_t(1)); }));
return undefined;
}
// function 50641
Value w9957(const Call& c) { (void)c;     const Value t134153 = listOf(c[0]); Value z_62801 = element(t134153, 0.0); Value gap3_62802 = element(t134153, 1.0); Value far7_62803 = element(t134153, 2.0); Value i_62804 = c[1]; 
return listed({made(SHAPE(1589), {TX(1696), Value((num(z_62801) * 1.04)), Value((num(gap3_62802) * 1.7)), (truthy(far7_62803) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_62803) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_62804, Value((less(i_62804, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1589), {TX(1697), z_62801, gap3_62802, (truthy(far7_62803) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_62803) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_62804, Value((less(i_62804, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// function 53288
Value w10142(const Call& c) { (void)c;   const double w_63851 = num(c.fn->held_()[0]);  Value q2_63853 = c[0]; 
return Value((num(q2_63853) - w_63851));
}
// sack 55079
Value w10329(const Call& c) { Globals& G = *now_; (void)c;     Value p_65022 = c[0]; Value t139868 = c[1]; if (t139868.undef()) t139868 = Value(0.55); Value h4_65023 = t139868; 
(void)({ const Value t139869 = p_65022; ({ const Value t139870[] = {glue({TX(260), Value(((-num(h4_65023)) * 0.36)), TX(7363), Value(((-num(h4_65023)) * 0.46)), TX(231), Value((num(h4_65023) * 0.5)), TX(231), Value(((-num(h4_65023)) * 0.22)), TX(231), Value((num(h4_65023) * 0.82)), TX(1982), Value(((-num(h4_65023)) * 0.28)), TX(231), h4_65023, TX(1979), Value((num(h4_65023) * 0.28)), TX(1982), Value((num(h4_65023) * 0.22)), TX(231), Value((num(h4_65023) * 0.82)), TX(1623), Value((num(h4_65023) * 0.46)), TX(231), Value((num(h4_65023) * 0.5)), TX(231), Value((num(h4_65023) * 0.36)), TX(6834)}), TX(7364), G.INK5_1809, Value(0.01)}; invoke(t139869, NM(247), SITE(95363), t139870, uint32_t(4)); }); });
{ double n3_65024 = 0.0;
for (; (n3_65024 < 5.0); (n3_65024 = (n3_65024 + 1.0))) {
(void)({ const Value t139872 = p_65022; ({ const Value t139873[] = {listed({listed({Value(((-num(h4_65023)) * 0.34)), Value((num(h4_65023) * (0.12 + (n3_65024 * 0.15))))}), listed({Value((num(h4_65023) * 0.34)), Value((num(h4_65023) * (0.1 + (n3_65024 * 0.15))))})}), TX(7365), Value(0.007)}; invoke(t139872, NM(203), SITE(95364), t139873, uint32_t(3)); }); });
} }
(void)({ const Value t139874 = p_65022; ({ const Value t139875[] = {TX(7366), Value(0.0), Value((num(h4_65023) * 0.34)), Value((num(h4_65023) * 0.18)), TX(7367)}; invoke(t139874, NM(152), SITE(95365), t139875, uint32_t(5)); }); });
for (Walk t139876(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t139876.next();) { const Value t139877 = listOf(t139876.now()); Value a2_65025 = element(t139877, 0.0); Value b_65026 = element(t139877, 1.0);
(void)({ const Value t139878 = p_65022; ({ const Value t139879[] = {Value((num(a2_65025) * num(h4_65023))), Value((num(b_65026) * num(h4_65023))), Value(function(w10330, "", 1, {h4_65023}, 2))}; invoke(t139878, NM(457), SITE(95366), t139879, uint32_t(3)); }); });
}
return undefined;
}
// due2 55669
double f10360(double i_65127, Value e_65124, Value rnd5_65121) { 
double n3_65128 = 0.0;
while (less(element(e_65124, i_65127), Value(0.0), 1)) {
{
(void)({ const Value t140084 = e_65124; const Value t140085 = Value(i_65127); const Value t140086 = element(t140084, t140085); const double t140087 = (num(t140086) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_65121, undefined, nullptr, uint32_t(0))))))))); put(t140084, t140085, Value(t140087)); t140087; });
(n3_65128 = (n3_65128 + 1.0));
}
}
return Jmin(n3_65128, 12.0);
}
// haze 55754
Value w10366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65195 = c[0]; Value s2_65196 = c[1]; 
const Value t140255 = K_65195; needObject(t140255); Value L3_65197 = get(t140255, NM(191), SITE(95621)); Value mixc17_65198 = get(t140255, NM(263), SITE(95622)); Value world_65199 = get(t140255, NM(149), SITE(95623)); Value t_65200 = ({ const Value t140256[] = {get(world_65199, NM(79), SITE(95624)), ({ const Value t140257 = world_65199; ({ const Value t140258[] = {s2_65196}; invoke(t140257, NM(432), SITE(95625), t140258, uint32_t(1)); }); })}; call(G.soilOf_287, undefined, t140256, uint32_t(2)); });
return ({ const Value t140259[] = {({ const Value t140260[] = {({ const Value t140261 = L3_65197; ({ const Value t140262[] = {({ const Value t140263 = t_65200; ({ const Value t140264[] = {Value(function(w10367, "", 2, {}, 2))}; invoke(t140263, NM(16), SITE(95626), t140264, uint32_t(1)); }); })}; invoke(t140261, NM(296), SITE(95627), t140262, uint32_t(1)); }); }), get(L3_65197, NM(302), SITE(95628)), Value(0.07)}; call(mixc17_65198, undefined, t140260, uint32_t(3)); }), ({ const Value t140265 = t_65200; ({ const Value t140266[] = {Value(function(w10368, "", 1, {}, 2))}; invoke(t140265, NM(16), SITE(95629), t140266, uint32_t(1)); }); }), Value((0.7 * num(get(L3_65197, NM(223), SITE(95630)))))}; call(mixc17_65198, undefined, t140259, uint32_t(3)); });
}
// function 56517
Value w10402(const Call& c) { Globals& G = *now_; (void)c;      
Value i_65405 = ({ const Value t140559 = G.SE_1867; ({ const Value t140560[] = {Value(G.NOON_1897)}; invoke(t140559, NM(382), SITE(95801), t140560, uint32_t(1)); }); }); double j_65406 = (num(i_65405) * 3.0);
return listed({element(G.LUX_1873, (j_65406 + 1.0)), element(G.LUX_1873, (j_65406 + 2.0)), ({ Value t140561 = G.SUN_1872; element(t140561, ((num(i_65405) * 12.0) + 1.0)); }), ({ Value t140562 = G.SUN_1872; element(t140562, ((num(i_65405) * 12.0) + 2.0)); })});
}
// function 63259
Value w10563(const Call& c) { (void)c;     Value __66450 = c[0]; Value e_66451 = c[1]; 
return listed({Value(((-134.0) + (num(e_66451) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_66451)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// X 63590
Value w10606(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66687 = c.fn->held_()[0]; const double d_66688 = num(c.fn->held_()[1]); const Value sd_66689 = c.fn->held_()[2];  Value z_66690 = c[0]; 
return ({ Value t143632 = ({ Value t143628 = get(i_66687, NM(78), SITE(97692)); add(t143628, Value(((d_66688 * (num(z_66690) - 70.0)) * 0.1))); }); add(t143632, Value(({ double t143631 = (34.0 * std::sin(({ double t143629 = ((num(z_66690) - 70.0) / 150.0); (t143629 + Jmod(num(sd_66689), 6.0)); }))); (t143631 * num(({ const Value t143630[] = {Value(((num(z_66690) - 70.0) / 260.0))}; call(G.clamp4_255, undefined, t143630, uint32_t(1)); }))); }))); });
}
// engadin 64139
Value w10675(const Call& c) { Globals& G = *now_; (void)c;     Value K_67005 = c[0]; Value x_67006 = c[1]; Value y_67007 = c[2]; Value m3_67008 = c[3]; Value o_67009 = c[4]; 
Value r_67010 = Value(function(w10676, "r", 1, {o_67009}, 2)); Value P15_67011 = f139(K_67005, made(SHAPE(38), {x_67006, y_67007, m3_67008, ({ const Value t144369[] = {K_67005}; call(G.near_529, undefined, t144369, uint32_t(1)); }), get(K_67005, NM(268), SITE(98129)), r_67010}), undefined); Value w_67012 = get(o_67009, NM(4), SITE(98130)); double H6_67013 = (8.6 + (2.4 * num(f10676(Value(1.0), o_67009)))); Value wall5_67014 = ({ Value t144370 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t144370, double(i32((num(f10676(Value(2.0), o_67009)) * 4.0)) | i32(0.0))); }); Value dark5_67015 = ({ const Value t144371 = wall5_67014; ({ const Value t144372[] = {Value(function(w10677, "", 1, {}, 2))}; invoke(t144371, NM(16), SITE(98131), t144372, uint32_t(1)); }); }); double rise_67016 = (num(w_67012) * 0.2);
(void)({ const Value t144373 = P15_67011; ({ const Value t144374[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_67013)}), listed({Value((num(w_67012) / 2.0)), Value((H6_67013 + rise_67016))}), listed({w_67012, Value(H6_67013)}), listed({w_67012, Value((-0.3))})}), wall5_67014}; invoke(t144373, NM(274), SITE(98132), t144374, uint32_t(2)); }); });
if (less(m3_67008, Value(3.0), 1)) {
{
Value l_67022 = Value(array());
for (Walk t144375(listed({Value(0.35), Value((num(w_67012) - 1.25))})); t144375.next();) { Value a3_67023 = t144375.now();
{ double e_67024 = 0.0;
for (; (e_67024 < ((H6_67013 / 0.9) - 1.0)); (e_67024 = (e_67024 + 1.0))) {
{
(void)({ const Value t144377 = l_67022; ({ const Value t144378[] = {listed({listed({a3_67023, Value((0.3 + (e_67024 * 0.9)))}), listed({add(a3_67023, Value(0.9)), Value((0.3 + (e_67024 * 0.9)))}), listed({add(a3_67023, Value(0.9)), Value((1.2 + (e_67024 * 0.9)))}), listed({a3_67023, Value((1.2 + (e_67024 * 0.9)))}), listed({a3_67023, Value((0.3 + (e_67024 * 0.9)))})}), listed({listed({a3_67023, Value((0.3 + (e_67024 * 0.9)))}), listed({add(a3_67023, Value(0.9)), Value((1.2 + (e_67024 * 0.9)))})})}; invoke(t144377, NM(2), SITE(98133), t144378, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t144379 = P15_67011; ({ const Value t144380[] = {l_67022, dark5_67015, Value(0.8)}; invoke(t144379, NM(275), SITE(98134), t144380, uint32_t(3)); }); });
(void)({ const Value t144381 = P15_67011; ({ const Value t144382[] = {listed({({ const Value t144383 = global(NM(174), SITE(98135)); ({ const Value t144384[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10678, "", 2, {w_67012, Value(H6_67013)}, 2))}; invoke(t144383, NM(130), SITE(98136), t144384, uint32_t(2)); }); })}), dark5_67015, Value(0.9)}; invoke(t144381, NM(275), SITE(98137), t144382, uint32_t(3)); }); });
(void)({ const Value t144385 = P15_67011; ({ const Value t144386[] = {Value((num(w_67012) / 2.0)), Value((H6_67013 + (rise_67016 * 0.3))), Value(0.75), null}; invoke(t144385, NM(261), SITE(98138), t144386, uint32_t(4)); }); });
(void)({ const Value t144387 = P15_67011; ({ const Value t144388[] = {({ const Value t144389 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144390[] = {Value(function(w10679, "", 1, {w_67012, Value(H6_67013), Value(rise_67016)}, 2))}; invoke(t144389, NM(16), SITE(98139), t144390, uint32_t(1)); }); }), dark5_67015, Value(0.8)}; invoke(t144387, NM(275), SITE(98140), t144388, uint32_t(3)); }); });
}
}
double nx_67017 = Jmax(3.0, Jround((num(w_67012) / 3.2))); double d_67018 = ((num(w_67012) - 3.0) / nx_67017);
{ double f3_67028 = 0.0;
for (; (f3_67028 < 3.0); (f3_67028 = (f3_67028 + 1.0))) {
{ double e_67029 = 0.0;
for (; (e_67029 < nx_67017); (e_67029 = (e_67029 + 1.0))) {
{
if (truthy(({ const bool t144395 = !truthy(f3_67028); !t144395 ? Value(t144395) : ({ const bool t144394 = (e_67029 == 1.0); t144394 ? Value(t144394) : ({ const bool t144393 = (e_67029 == (nx_67017 - 1.0)); !t144393 ? Value(t144393) : get(o_67009, NM(387), SITE(98141)); }); }); }))) {
continue;
}
double a3_67030 = (1.5 + (d_67018 * (e_67029 + 0.5))); double b_67031 = (1.1 + (f3_67028 * 2.75));
(void)({ const Value t144396 = P15_67011; ({ const Value t144397[] = {listed({listed({Value((a3_67030 - 0.85)), Value((b_67031 - 0.3))}), listed({Value((a3_67030 - 0.85)), Value((b_67031 + 1.35))}), listed({Value((a3_67030 + 0.85)), Value((b_67031 + 1.35))}), listed({Value((a3_67030 + 0.85)), Value((b_67031 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_67008, Value(3.0), 1))}; invoke(t144396, NM(274), SITE(98142), t144397, uint32_t(3)); }); });
(void)({ const Value t144398 = P15_67011; ({ const Value t144399[] = {listed({listed({Value((a3_67030 - 0.85)), Value((b_67031 - 0.3))}), listed({Value((a3_67030 - 0.48)), Value(b_67031)}), listed({Value((a3_67030 - 0.48)), Value((b_67031 + 1.05))}), listed({Value((a3_67030 - 0.85)), Value((b_67031 + 1.35))})}), dark5_67015, Value(false)}; invoke(t144398, NM(274), SITE(98143), t144399, uint32_t(3)); }); });
(void)({ const Value t144400 = P15_67011; ({ const Value t144401[] = {Value((a3_67030 - 0.48)), Value(b_67031), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t144403 = ({ Value t144402 = get(o_67009, NM(136), SITE(98144)); add(t144402, Value((f3_67028 * 9.0))); }); add(t144403, Value(e_67029)); })}; invoke(t144400, NM(283), SITE(98145), t144401, uint32_t(9)); }); });
if (truthy(({ const Value t144407 = ({ const Value t144405 = ({ const double t144404 = f3_67028; !truthy(t144404) ? Value(t144404) : Value(less(get(K_67005, NM(357), SITE(98146)), Value(0.3), 0)); }); !truthy(t144405) ? t144405 : Value(less(get(get(K_67005, NM(191), SITE(98147)), NM(292), SITE(98148)), Value(0.1), 1)); }); !truthy(t144407) ? t144407 : Value(less(f10676(Value(({ double t144406 = (20.0 + e_67029); (t144406 + (f3_67028 * 9.0)); })), o_67009), Value(0.5), 0)); }))) {
(void)({ const Value t144408 = P15_67011; ({ const Value t144409[] = {Value((a3_67030 - 0.6)), Value((b_67031 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t144408, NM(112), SITE(98149), t144409, uint32_t(6)); }); });
}
}
} }
} }
double a2_67019 = (1.5 + (d_67018 * 1.5));
(void)({ const Value t144410 = P15_67011; ({ const Value t144411[] = {listed({listed({Value((a2_67019 - 1.3)), Value(0.0)}), listed({Value((a2_67019 - 1.3)), Value(2.1)}), listed({Value((a2_67019 - 0.8)), Value(2.9)}), listed({Value(a2_67019), Value(3.2)}), listed({Value((a2_67019 + 0.8)), Value(2.9)}), listed({Value((a2_67019 + 1.3)), Value(2.1)}), listed({Value((a2_67019 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t144410, NM(274), SITE(98150), t144411, uint32_t(2)); }); });
(void)({ const Value t144412 = P15_67011; ({ const Value t144413[] = {listed({listed({listed({Value(a2_67019), Value(0.0)}), listed({Value(a2_67019), Value(3.2)})})}), get(P15_67011, NM(268), SITE(98151)), Value(0.9)}; invoke(t144412, NM(275), SITE(98152), t144413, uint32_t(3)); }); });
(void)({ const Value t144414 = P15_67011; ({ const Value t144415[] = {listed({listed({Value((-1.0)), Value((H6_67013 - (1.0 * 0.4)))}), listed({Value((num(w_67012) / 2.0)), Value(((H6_67013 + rise_67016) + 0.1))}), listed({add(w_67012, Value(1.0)), Value((H6_67013 - 0.4))}), listed({add(w_67012, Value(1.0)), Value(H6_67013)}), listed({Value((num(w_67012) / 2.0)), Value(((H6_67013 + rise_67016) + 0.6))}), listed({Value((-1.0)), Value(H6_67013)})}), ({ const Value t144416 = P15_67011; ({ const Value t144417[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t144416, NM(278), SITE(98153), t144417, uint32_t(1)); }); })}; invoke(t144414, NM(274), SITE(98154), t144415, uint32_t(2)); }); });
if (less(f10676(Value(5.0), o_67009), Value(0.7), 0)) {
(void)({ const Value t144418 = P15_67011; ({ const Value t144419[] = {Value((num(w_67012) * 0.68)), Value((H6_67013 + (rise_67016 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t144418, NM(112), SITE(98155), t144419, uint32_t(5)); }); });
}
if (truthy(get(o_67009, NM(387), SITE(98156)))) {
(void)({ const Value t144420[] = {K_67005, P15_67011, ({ Value t144421 = get(get(G.DIALECT_748, NM(1544), SITE(98157)), NM(3056), SITE(98158)); element(t144421, Jmod((Jmod(num(get(o_67009, NM(406), SITE(98159))), 7.0) + 7.0), 7.0)); }), w_67012, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2084, undefined, t144420, uint32_t(6)); });
}
return undefined;
}
// skischool 64966
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_67371 = c[0]; Value q2_67372 = c[1]; Value T5_67373 = c[2]; 
if ((!truthy(({ const Value t145077[] = {K_67371}; call(G.snowy3_2110, undefined, t145077, uint32_t(1)); })) || !truthy(({ const Value t145078[] = {K_67371}; call(G.out4_2108, undefined, t145078, uint32_t(1)); })))) {
return undefined;
}
Value g_67374 = ({ const Value t145079[] = {K_67371, Value(16.0), Value(0.7), Value((num(({ const Value t145080 = T5_67373; ({ const Value t145081[] = {Value(1.0)}; invoke(t145080, NM(157), SITE(98594), t145081, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t145079, uint32_t(4)); });
{ double e_67375 = 0.0;
for (; (e_67375 < 7.0); (e_67375 = (e_67375 + 1.0))) {
{
double X_67376 = ({ Value t145085 = ({ Value t145083 = get(q2_67372, NM(78), SITE(98595)); add(t145083, get(g_67374, NM(7), SITE(98596))); }); (num(t145085) - (({ Value t145084 = get(g_67374, NM(144), SITE(98597)); (num(t145084) * e_67375); }) * 1.5)); }); const Value t145088 = listOf(({ const Value t145086 = T5_67373; ({ const Value t145087[] = {Value(X_67376)}; invoke(t145086, NM(54), SITE(98598), t145087, uint32_t(1)); }); })); Value x_67377 = element(t145088, 0.0); Value y_67378 = element(t145088, 1.0); const Value t145089 = K_67371; needObject(t145089); Value c2_67379 = get(t145089, NM(159), SITE(98599));
(void)({ const Value t145090 = c2_67379; invoke(t145090, NM(179), SITE(98600), nullptr, uint32_t(0)); });
(void)({ const Value t145091 = c2_67379; ({ const Value t145092[] = {Value((num(x_67377) - (0.6 * num(get(T5_67373, NM(264), SITE(98601)))))), y_67378}; invoke(t145091, NM(186), SITE(98602), t145092, uint32_t(2)); }); });
(void)({ const Value t145093 = c2_67379; ({ const Value t145094[] = {add(x_67377, Value((0.65 * num(get(T5_67373, NM(264), SITE(98603)))))), y_67378}; invoke(t145093, NM(185), SITE(98604), t145094, uint32_t(2)); }); });
(void)({ const Value t145097 = ({ const Value t145095 = T5_67373; ({ const Value t145096[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t145095, NM(181), SITE(98605), t145096, uint32_t(1)); }); }); set(c2_67379, NM(178), t145097, SITE(98606)); t145097; });
(void)({ const double t145098 = 1.4; set(c2_67379, NM(182), Value(t145098), SITE(98607)); t145098; });
(void)({ const Value t145099 = c2_67379; invoke(t145099, NM(183), SITE(98608), nullptr, uint32_t(0)); });
(void)({ const Value t145100 = K_67371; ({ const Value t145101[] = {Value(X_67376), get(q2_67372, NM(138), SITE(98609)), (truthy(e_67375) ? ({ Obj* t145102 = object(7); copyInto(t145102, ({ const Value t145103 = K_67371; ({ const Value t145104[] = {({ Value t145105 = get(q2_67372, NM(140), SITE(98610)); add(t145105, Value(e_67375)); })}; invoke(t145103, NM(378), SITE(98611), t145104, uint32_t(1)); }); })); t145102->put(NM(163), Value(0.6)); t145102->put(NM(103), Value(1.0)); t145102->put(NM(104), ({ Value t145106 = listed({TX(7539), TX(7540), TX(7548)}); element(t145106, Jmod(e_67375, 3.0)); })); t145102->put(NM(91), TX(7549)); t145102->put(NM(144), get(g_67374, NM(144), SITE(98612))); t145102->put(NM(143), TX(1063)); Value{t145102}; }) : ({ Obj* t145107 = object(5); copyInto(t145107, ({ const Value t145108 = K_67371; ({ const Value t145109[] = {get(q2_67372, NM(140), SITE(98613))}; invoke(t145108, NM(378), SITE(98614), t145109, uint32_t(1)); }); })); t145107->put(NM(91), TX(7550)); t145107->put(NM(144), get(g_67374, NM(144), SITE(98615))); t145107->put(NM(103), Value(3.0)); t145107->put(NM(104), TX(7550)); Value{t145107}; }))}; invoke(t145100, NM(156), SITE(98616), t145101, uint32_t(3)); }); });
}
} }
return undefined;
}
// loads 65313
Value w10790(const Call& c) { (void)c;     Value k_67454 = c[0]; Value e_67455 = c[1]; 
return element((less(get(e_67455, NM(357), SITE(98674)), Value(0.3), 1) ? made(SHAPE(1670), {listed({listed({listed({TX(722), Value(5.0)}), listed({TX(60), Value(4.0)}), listed({TX(7551), Value(1.0)}), listed({TX(333), Value((truthy(get(e_67455, NM(1434), SITE(98672))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(722), Value(4.0)}), listed({TX(60), Value(4.0)}), listed({TX(7551), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(722), Value(5.0)}), listed({TX(60), Value(1.0)}), listed({TX(7551), Value(0.6)}), listed({TX(333), Value((truthy(get(e_67455, NM(1434), SITE(98673))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(722), Value(4.0)}), listed({TX(7551), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(722), Value(4.0)}), listed({TX(7551), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(722), Value(3.0)}), listed({TX(60), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(722), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(722), Value(1.0)}), listed({TX(60), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(722), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1671), {listed({listed({listed({TX(2660), Value(4.0)}), listed({TX(60), Value(3.0)}), listed({TX(7552), Value(0.6)}), listed({TX(7553), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2660), Value(3.0)}), listed({TX(60), Value(3.0)}), listed({TX(7552), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2660), Value(3.0)}), listed({TX(60), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2660), Value(1.0)}), listed({TX(7553), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7553), Value(1.0)}), listed({TX(2660), Value(1.0)}), listed({TX(7552), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2660), Value(1.0)}), listed({TX(7553), Value(1.0)}), listed({TX(7552), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2660), Value(1.0)})}), Value(0.12)})})), k_67454);
}
// pinyon 65653
Value w10843(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145682[] = {Value(6.0), G.pinyon_2162}; call(G.set4_2149, undefined, t145682, uint32_t(2)); });
}
// function 66142
Value w10860(const Call& c) { (void)c;   const Value r_67749 = c.fn->held_()[0];  Value q2_67761 = c[0]; Value e_67762 = c[1]; 
return Value(less(({ const Value t145904[] = {add(Value(30.0), e_67762)}; call(r_67749, undefined, t145904, uint32_t(1)); }), Value(0.75), 0));
}
// function 66438
Value w10876(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67903 = c.fn->held_()[0]; const Value i_67904 = c.fn->held_()[1];   
return ({ const Value t146566[] = {K_67903, i_67904, Value((-7.8)), Value((num(get(i_67904, NM(138), SITE(99423))) - 1.0)), Value((31.0 + Jmod(num(get(i_67904, NM(136), SITE(99424))), 60.0))), made(SHAPE(1345), {TX(969), TX(2064)})}; call(G.people2_2178, undefined, t146566, uint32_t(6)); });
}
// truckstop 66587
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value K_68015 = c[0]; Value i_68016 = c[1]; Value T5_68017 = c[2]; 
const Value t146936 = T5_68017; needObject(t146936); Value r_68018 = get(t146936, NM(157), SITE(99668)); Value P15_68019 = ({ const Value t146937[] = {K_68015, get(T5_68017, NM(113), SITE(99669)), add(get(T5_68017, NM(8), SITE(99670)), Value(1.0)), get(T5_68017, NM(264), SITE(99671)), get(T5_68017, NM(49), SITE(99672))}; call(G.pen4_2144, undefined, t146937, uint32_t(5)); });
(void)({ const double t146938 = 0.9; set(get(K_68015, NM(159), SITE(99673)), NM(182), Value(t146938), SITE(99674)); t146938; });
(void)({ const Value t146939 = P15_68019; ({ const Value t146940[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t146941 = T5_68017; ({ const Value t146942[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t146941, NM(269), SITE(99675), t146942, uint32_t(1)); }); })}; invoke(t146939, NM(112), SITE(99676), t146940, uint32_t(5)); }); });
(void)({ const Value t146943 = P15_68019; ({ const Value t146944[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t146945 = T5_68017; ({ const Value t146946[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t146945, NM(269), SITE(99677), t146946, uint32_t(1)); }); })}; invoke(t146943, NM(112), SITE(99678), t146944, uint32_t(5)); }); });
{ double e_68020 = 0.0;
for (; (e_68020 < 6.0); (e_68020 = (e_68020 + 1.0))) {
(void)({ const Value t146948 = P15_68019; ({ const Value t146949[] = {Value(((-38.6) + (e_68020 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t146950[] = {K_68015, Value(0.15)}; call(G.pane2_2143, undefined, t146950, uint32_t(2)); })}; invoke(t146948, NM(112), SITE(99679), t146949, uint32_t(5)); }); });
} }
(void)({ const Value t146951 = P15_68019; ({ const Value t146952[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t146953 = T5_68017; ({ const Value t146954[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t146953, NM(269), SITE(99680), t146954, uint32_t(1)); }); })}; invoke(t146951, NM(112), SITE(99681), t146952, uint32_t(5)); }); });
(void)({ const Value t146955 = P15_68019; ({ const Value t146956[] = {({ const Value t146957 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t146958[] = {Value(function(w10892, "", 1, {}, 2))}; invoke(t146957, NM(16), SITE(99682), t146958, uint32_t(1)); }); }), get(T5_68017, NM(49), SITE(99683)), Value(1.2)}; invoke(t146955, NM(275), SITE(99684), t146956, uint32_t(3)); }); });
if (less(get(get(K_68015, NM(191), SITE(99685)), NM(223), SITE(99686)), Value(0.01), 1)) {
{
(void)({ Value t146962 = get(K_68015, NM(159), SITE(99690)); ({ const Value t146961 = ({ const Value t146959 = K_68015; ({ const Value t146960[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_68015, NM(191), SITE(99687)), NM(223), SITE(99688)))))}; invoke(t146959, NM(262), SITE(99689), t146960, uint32_t(2)); }); }); set(t146962, NM(27), t146961, SITE(99691)); t146961; }); });
{ double e_68022 = (-8.0);
for (; (e_68022 < 15.0); (void)(e_68022 = (e_68022 + 4.0))) {
(void)({ const Value t146964 = get(K_68015, NM(159), SITE(99692)); ({ const Value t146965[] = {({ const Value t146966 = P15_68019; ({ const Value t146967[] = {Value(e_68022)}; invoke(t146966, NM(113), SITE(99693), t146967, uint32_t(1)); }); }), ({ const Value t146968 = P15_68019; ({ const Value t146969[] = {Value(5.9)}; invoke(t146968, NM(270), SITE(99694), t146969, uint32_t(1)); }); }), Value((1.6 * num(get(T5_68017, NM(264), SITE(99695))))), Value(1.3)}; invoke(t146964, NM(46), SITE(99696), t146965, uint32_t(4)); }); });
} }
(void)({ const Value t146970[] = {K_68015, ({ const Value t146971 = P15_68019; ({ const Value t146972[] = {Value(3.0)}; invoke(t146971, NM(113), SITE(99697), t146972, uint32_t(1)); }); }), ({ const Value t146973 = P15_68019; ({ const Value t146974[] = {Value(3.0)}; invoke(t146973, NM(270), SITE(99698), t146974, uint32_t(1)); }); }), Value((16.0 * num(get(T5_68017, NM(264), SITE(99699))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_68015, NM(191), SITE(99700)), NM(223), SITE(99701)))))}; call(G.glow2_2145, undefined, t146970, uint32_t(6)); });
}
}
(void)({ const Value t146975 = P15_68019; ({ const Value t146976[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T5_68017, NM(49), SITE(99702)), Value(1.1)}; invoke(t146975, NM(275), SITE(99703), t146976, uint32_t(3)); }); });
(void)({ const Value t146977 = P15_68019; ({ const Value t146978[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t146979 = T5_68017; ({ const Value t146980[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t146979, NM(269), SITE(99704), t146980, uint32_t(1)); }); })}; invoke(t146977, NM(112), SITE(99705), t146978, uint32_t(5)); }); });
(void)({ const Value t146981[] = {K_68015, P15_68019, TX(7584), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2141, NM(357), SITE(99706))}; call(G.neonText_2147, undefined, t146981, uint32_t(7)); });
(void)({ const Value t146982[] = {K_68015, P15_68019, TX(7585), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2141, NM(937), SITE(99707))}; call(G.neonText_2147, undefined, t146982, uint32_t(7)); });
{ double e_68023 = 0.0;
for (; (e_68023 < 3.0); (e_68023 = (e_68023 + 1.0))) {
if (less(({ const Value t146984[] = {Value((10.0 + e_68023))}; call(r_68018, undefined, t146984, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t146985 = K_68015; ({ const Value t146986[] = {made(SHAPE(1682), {((e_68023 == 1.0) ? TX(7586) : TX(7587)), ({ Value t146987 = add(get(i_68016, NM(78), SITE(99708)), Value(34.0)); add(t146987, Value((e_68023 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7588), ({ Value t146989 = listed({TX(2051), TX(7589), TX(7590), TX(7591)}); element(t146989, double(i32((num(({ const Value t146988[] = {Value((20.0 + e_68023))}; call(r_68018, undefined, t146988, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_68016, NM(138), SITE(99709))) - 2.0)), Value(function(w10893, "", 1, {K_68015, i_68016}, 2))}; invoke(t146985, NM(1510), SITE(99710), t146986, uint32_t(3)); }); });
}
} }
return undefined;
}
// X 66667
Value f10903(double b_68093, Value a2_68081) { 
return add(a2_68081, Value(b_68093));
}
// burros 66716
Value w10909(const Call& c) { (void)c;     Value K_68119 = c[0]; Value q2_68120 = c[1]; Value T5_68121 = c[2]; 
(void)({ const Value t147258 = K_68119; ({ const Value t147259[] = {q2_68120, TX(865), made(SHAPE(1286), {Value(double(i32((2.0 + (num(({ const Value t147260 = T5_68121; ({ const Value t147261[] = {Value(1.0)}; invoke(t147260, NM(157), SITE(99924), t147261, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_68120, NM(138), SITE(99925)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7598), TX(7599)}), listed({TX(868), TX(7600)}), listed({TX(7601), TX(7602)}), listed({TX(7603), TX(7604)})})})}; invoke(t147258, NM(1482), SITE(99926), t147259, uint32_t(3)); }); });
return undefined;
}
// function 69765
Value w11162(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69305 = c.fn->held_()[0]; const Value T5_69307 = c.fn->held_()[1]; const Value i_69306 = c.fn->held_()[2];   
Value P15_69308 = ({ const Value t149851[] = {K_69305, T5_69307}; call(G.kit3_2296, undefined, t149851, uint32_t(2)); });
(void)({ const Value t149852 = P15_69308; ({ const Value t149853[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t149852, NM(274), SITE(101471), t149853, uint32_t(2)); }); });
(void)({ const Value t149854 = P15_69308; ({ const Value t149855[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t149856 = P15_69308; ({ const Value t149857[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t149856, NM(278), SITE(101472), t149857, uint32_t(1)); }); })}; invoke(t149854, NM(274), SITE(101473), t149855, uint32_t(2)); }); });
(void)({ const Value t149858 = P15_69308; ({ const Value t149859[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t149860 = K_69305; ({ const Value t149861[] = {({ const Value t149862 = K_69305; ({ const Value t149863[] = {({ const Value t149864 = get(K_69305, NM(191), SITE(101474)); ({ const Value t149865[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t149864, NM(296), SITE(101475), t149865, uint32_t(1)); }); }), G.WARM4_459, Value((0.6 * num(({ const Value t149866 = get(K_69305, NM(191), SITE(101476)); ({ const Value t149867[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t149866, NM(131), SITE(101477), t149867, uint32_t(4)); }); }))))}; invoke(t149862, NM(263), SITE(101478), t149863, uint32_t(3)); }); })}; invoke(t149860, NM(262), SITE(101479), t149861, uint32_t(1)); }); })}; invoke(t149858, NM(274), SITE(101480), t149859, uint32_t(2)); }); });
(void)({ const Value t149868 = P15_69308; ({ const Value t149869[] = {({ const Value t149870 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t149871[] = {Value(function(w11163, "", 1, {}, 2))}; invoke(t149870, NM(16), SITE(101481), t149871, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t149868, NM(275), SITE(101482), t149869, uint32_t(3)); }); });
(void)({ const Value t149872 = P15_69308; ({ const Value t149873[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t149872, NM(274), SITE(101483), t149873, uint32_t(2)); }); });
(void)({ const Value t149874 = P15_69308; ({ const Value t149875[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t149874, NM(275), SITE(101484), t149875, uint32_t(3)); }); });
(void)({ const Value t149876 = P15_69308; ({ const Value t149877[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_69306, NM(136), SITE(101485))}; invoke(t149876, NM(283), SITE(101486), t149877, uint32_t(9)); }); });
for (Walk t149878(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t149878.next();) { Value a2_69310 = t149878.now();
(void)({ const Value t149879[] = {P15_69308, a2_69310, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_69310)) & i32(15.0)))}; call(G.palm2_2022, undefined, t149879, uint32_t(5)); });
}
return undefined;
}
// openpit 70261
Value w11204(const Call& c) { Globals& G = *now_; (void)c;     Value K_69578 = c[0]; Value i_69579 = c[1]; Value T5_69580 = c[2]; 
Value P15_69581 = ({ const Value t150684[] = {K_69578, T5_69580, made(SHAPE(1329), {({ const Value t150685 = K_69578; ({ const Value t150686[] = {Value(0.3), get(T5_69580, NM(264), SITE(101987))}; invoke(t150685, NM(34), SITE(101988), t150686, uint32_t(2)); }); }), Value((less(({ const Value t150687 = T5_69580; ({ const Value t150688[] = {Value(1.0)}; invoke(t150687, NM(157), SITE(101989), t150688, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t150684, uint32_t(3)); }); Value s2_69582 = get(i_69579, NM(136), SITE(101990)); double w_69583 = 520.0; double n3_69584 = 9.0; Value l_69585 = listed({listed({Value(((-w_69583) * 1.3)), Value((-190.0))})});
{ double e_69589 = 0.0;
for (; (e_69589 <= 22.0); (e_69589 = (e_69589 + 1.0))) {
{
double u_69590 = (e_69589 / 22.0);
(void)({ const Value t150690 = l_69585; ({ const Value t150691[] = {listed({Value(((-w_69583) + ((2.0 * w_69583) * u_69590))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_69590)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t150692[] = {s2_69582, Value(e_69589)}; call(G.hash_259, undefined, t150692, uint32_t(2)); }))))))})}; invoke(t150690, NM(2), SITE(101991), t150691, uint32_t(1)); }); });
}
} }
(void)({ const Value t150693 = l_69585; ({ const Value t150694[] = {listed({Value((w_69583 * 1.3)), Value((-190.0))})}; invoke(t150693, NM(2), SITE(101992), t150694, uint32_t(1)); }); });
(void)({ const Value t150695 = P15_69581; ({ const Value t150696[] = {l_69585, ({ const Value t150697 = K_69578; ({ const Value t150698[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t150697, NM(309), SITE(101993), t150698, uint32_t(2)); }); })}; invoke(t150695, NM(274), SITE(101994), t150696, uint32_t(2)); }); });
(void)({ const Value t150699 = get(K_69578, NM(159), SITE(101995)); invoke(t150699, NM(35), SITE(101996), nullptr, uint32_t(0)); });
(void)({ const Value t150700 = P15_69581; ({ const Value t150701[] = {l_69585}; invoke(t150700, NM(273), SITE(101997), t150701, uint32_t(1)); }); });
(void)({ const Value t150702 = get(K_69578, NM(159), SITE(101998)); invoke(t150702, NM(316), SITE(101999), nullptr, uint32_t(0)); });
Value cut3_69586 = Value(array()); Value C6_69587 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_69591 = box(Value(0.0));
for (bool t150703 = false;; t150703 = true) { if (t150703) { e_69591 = box(e_69591->v); (e_69591->v = Value((num(e_69591->v) + 1.0)));
 } if (!less(e_69591->v, Value(n3_69584), 0)) break;
{
double u0_69592 = (num(e_69591->v) / n3_69584); double u1_69593 = (num(add(e_69591->v, Value(1.0))) / n3_69584);
(void)({ const Value t150704 = cut3_69586; ({ const Value t150705[] = {listed({Value(u0_69592), Value(u1_69593)})}; invoke(t150704, NM(2), SITE(102000), t150705, uint32_t(1)); }); });
double a2_69596 = f11205(u0_69592); double b_69597 = f11205(u1_69593);
(void)({ const Value t150706 = P15_69581; ({ const Value t150707[] = {listed({listed({Value(((-b_69597) + f11207(1.0, s2_69582, e_69591))), Value(f11206(u1_69593))}), listed({Value(((-b_69597) * 0.5)), Value(({ double t150708 = (f11206(u1_69593) + 7.0); (t150708 + f11207(2.0, s2_69582, e_69591)); }))}), listed({Value(0.0), Value((f11206(u1_69593) + 10.0))}), listed({Value((b_69597 * 0.5)), Value(({ double t150709 = (f11206(u1_69593) + 6.0); (t150709 + f11207(3.0, s2_69582, e_69591)); }))}), listed({Value((b_69597 + f11207(4.0, s2_69582, e_69591))), Value(f11206(u1_69593))}), listed({Value(a2_69596), Value(f11206(u0_69592))}), listed({Value((a2_69596 * 0.5)), Value((f11206(u0_69592) + 6.0))}), listed({Value(0.0), Value((f11206(u0_69592) + 9.0))}), listed({Value(((-a2_69596) * 0.5)), Value((f11206(u0_69592) + 6.0))}), listed({Value((-a2_69596)), Value(f11206(u0_69592))})}), ({ const Value t150710 = K_69578; ({ const Value t150711[] = {({ const Value t150712 = element(C6_69587, e_69591->v); ({ const Value t150713[] = {Value(function(w11208, "", 1, {Value(reinterpret_cast<uint64_t>(e_69591), 0)}, 2))}; invoke(t150712, NM(16), SITE(102001), t150713, uint32_t(1)); }); }), Value(0.7)}; invoke(t150710, NM(309), SITE(102002), t150711, uint32_t(2)); }); }), Value(false)}; invoke(t150706, NM(274), SITE(102003), t150707, uint32_t(3)); }); });
(void)({ const Value t150714 = P15_69581; ({ const Value t150715[] = {listed({listed({listed({Value((-b_69597)), Value(f11206(u1_69593))}), listed({Value(((-b_69597) * 0.5)), Value((f11206(u1_69593) + 7.0))}), listed({Value(0.0), Value((f11206(u1_69593) + 10.0))}), listed({Value((b_69597 * 0.5)), Value((f11206(u1_69593) + 6.0))}), listed({Value(b_69597), Value(f11206(u1_69593))})})}), ({ const Value t150716 = K_69578; ({ const Value t150717[] = {({ const Value t150718 = get(K_69578, NM(191), SITE(102004)); ({ const Value t150719[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t150718, NM(296), SITE(102005), t150719, uint32_t(1)); }); }), Value(0.5)}; invoke(t150716, NM(262), SITE(102006), t150717, uint32_t(2)); }); }), Value(0.8)}; invoke(t150714, NM(275), SITE(102007), t150715, uint32_t(3)); }); });
}
} }
(void)({ const Value t150720 = P15_69581; ({ const Value t150721[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t150720, NM(279), SITE(102008), t150721, uint32_t(2)); }); });
(void)({ const Value t150722 = get(K_69578, NM(159), SITE(102009)); invoke(t150722, NM(40), SITE(102010), nullptr, uint32_t(0)); });
(void)({ cut3_69586; undefined; });
double t_69588 = (num(get(K_69578, NM(153), SITE(102011))) * 3.0);
{ double e_69603 = 0.0;
for (; (e_69603 < 5.0); (e_69603 = (e_69603 + 1.0))) {
{
double k_69604 = double(i32((2.0 + (e_69603 * 1.5))) | i32(0.0)); double W9_69605 = (60.0 + (210.0 * Jpow((k_69604 / n3_69584), 0.8))); double x_69606 = (Jmod((Jmod(({ double t150724 = (t_69588 * (truthy(double(i32(e_69603) & i32(1.0))) ? 1.0 : (-1.0))); (t150724 + (e_69603 * 170.0)); }), (2.0 * W9_69605)) + (2.0 * W9_69605)), (2.0 * W9_69605)) - W9_69605);
(void)({ const Value t150725 = P15_69581; ({ const Value t150726[] = {Value(x_69606), Value((((-40.0) + ((232.0 * k_69604) / n3_69584)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t150725, NM(112), SITE(102012), t150726, uint32_t(6)); }); });
(void)({ const Value t150727 = P15_69581; ({ const Value t150728[] = {Value((x_69606 + (truthy(double(i32(e_69603) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_69604) / n3_69584))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t150727, NM(286), SITE(102013), t150728, uint32_t(4)); }); });
}
} }
(void)({ const Value t150729 = P15_69581; ({ const Value t150730[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t150729, NM(286), SITE(102014), t150730, uint32_t(3)); }); });
(void)({ const Value t150731 = P15_69581; ({ const Value t150732[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t150731, NM(286), SITE(102015), t150732, uint32_t(3)); }); });
return undefined;
}
// slottour 70880
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K_70018 = c[0]; Value q2_70019 = c[1]; Value T5_70020 = c[2]; 
(void)({ const Value t151780[] = {K_70018, q2_70019, Value(0.0), TX(1386), Value(5.6), TX(7661)}; call(G.lying2_2327, undefined, t151780, uint32_t(6)); });
if (!truthy(({ const Value t151781[] = {K_70018}; call(G.out5_2319, undefined, t151781, uint32_t(1)); }))) {
return undefined;
}
{ double e_70021 = 0.0;
for (; (e_70021 < 6.0); (e_70021 = (e_70021 + 1.0))) {
(void)({ const Value t151783[] = {K_70018, q2_70019, Value((4.0 + (e_70021 * 0.95))), made(SHAPE(1719), {Value((truthy(e_70021) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_70021) & i32(1.0))) ? 2.0 : 1.0)), ((e_70021 == 2.0) ? TX(718) : ((e_70021 == 4.0) ? TX(81) : ({ 0.0; undefined; }))), Value(((e_70021 == 5.0) ? 0.7 : 1.0))}), Value(e_70021)}; call(G.one4_2322, undefined, t151783, uint32_t(5)); });
} }
return undefined;
}
// lightvault 72187
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_70829 = c[0]; Value i_70830 = c[1]; Value T5_70831 = c[2]; 
Value P15_70832 = ({ const Value t153870[] = {K_70829, T5_70831}; call(G.kit4_2338, undefined, t153870, uint32_t(2)); }); Value c2_70833 = get(K_70829, NM(159), SITE(103962)); Value d_70834 = get(get(K_70829, NM(191), SITE(103963)), NM(223), SITE(103964)); Value L3_70835 = get(K_70829, NM(191), SITE(103965)); double W9_70836 = 19.0; double H6_70837 = 27.0; double vx_70838 = 0.0; double vy_70839 = 6.0; double n3_70840 = 7.0; double lum2_70841 = (0.35 + (0.65 * num(d_70834)));
(void)({ const Value t153871 = P15_70832; ({ const Value t153872[] = {listed({listed({Value(((-W9_70836) - 6.0)), Value((-0.6))}), f11423(((-W9_70836) - 6.0), 0.0, Value(f11424(n3_70840)), vx_70838, vy_70839), f11423((W9_70836 + 6.0), 0.0, Value(f11424(n3_70840)), vx_70838, vy_70839), listed({Value((W9_70836 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t153871, NM(274), SITE(103966), t153872, uint32_t(3)); }); });
(void)({ const Value t153873 = P15_70832; ({ const Value t153874[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t153875[] = {K_70829, Value(2.0), Value(12.0)}; call(G.hue2_2230, undefined, t153875, uint32_t(3)); }), Value(0.3)}; invoke(t153873, NM(288), SITE(103967), t153874, uint32_t(5)); }); });
{ double e_70853 = (n3_70840 - 1.0);
for (; (e_70853 >= 0.0); (e_70853 = (e_70853 - 1.0))) {
{
double u0_70854 = f11424(e_70853); double u1_70855 = f11424((e_70853 + 1.0));
for (Walk t153877(listed({Value((-1.0)), Value(1.0)})); t153877.next();) { Value s2_70856 = t153877.now();
{
double h4_70857 = (11.0 + (7.0 * num(({ const Value t153878[] = {get(i_70830, NM(136), SITE(103968)), Value(e_70853), add(s2_70856, Value(2.0))}; call(G.hash_259, undefined, t153878, uint32_t(3)); })))); Value q2_70858 = ({ Value t153880 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t153880, double(i32((num(({ const Value t153879[] = {get(i_70830, NM(136), SITE(103969)), Value(e_70853), add(s2_70856, Value(5.0))}; call(G.hash_259, undefined, t153879, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C6_70859 = ({ Value t153884 = G.NEON2_2141; element(t153884, ({ Value t153883 = G.COLS2_2174; element(t153883, Jmod(num(({ double t153882 = ({ double t153881 = (e_70853 * 2.0); (t153881 + (less(s2_70856, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t153882), get(i_70830, NM(136), SITE(103970))); })), 6.0)); })); }); double X_70860 = (W9_70836 * num(s2_70856));
(void)({ const Value t153885 = P15_70832; ({ const Value t153886[] = {listed({f11423(X_70860, 0.0, Value(u0_70854), vx_70838, vy_70839), f11423(X_70860, h4_70857, Value(u0_70854), vx_70838, vy_70839), f11423(X_70860, h4_70857, Value(u1_70855), vx_70838, vy_70839), f11423(X_70860, 0.0, Value(u1_70855), vx_70838, vy_70839)}), ({ const Value t153887 = K_70829; ({ const Value t153888[] = {({ const Value t153889 = K_70829; ({ const Value t153890[] = {({ const Value t153891 = get(K_70829, NM(191), SITE(103971)); ({ const Value t153892[] = {q2_70858}; invoke(t153891, NM(296), SITE(103972), t153892, uint32_t(1)); }); }), get(get(K_70829, NM(191), SITE(103973)), NM(79), SITE(103974)), Value((0.3 * num(get(L3_70835, NM(223), SITE(103975)))))}; invoke(t153889, NM(263), SITE(103976), t153890, uint32_t(3)); }); })}; invoke(t153887, NM(262), SITE(103977), t153888, uint32_t(1)); }); })}; invoke(t153885, NM(274), SITE(103978), t153886, uint32_t(2)); }); });
(void)({ const Value t153893[] = {K_70829, P15_70832, listed({f11423(X_70860, 0.0, Value(u0_70854), vx_70838, vy_70839), f11423(X_70860, h4_70857, Value(u0_70854), vx_70838, vy_70839), f11423(X_70860, h4_70857, Value(u1_70855), vx_70838, vy_70839), f11423(X_70860, 0.0, Value(u1_70855), vx_70838, vy_70839)}), C6_70859, Value(0.5)}; call(G.wash3_2343, undefined, t153893, uint32_t(5)); });
(void)({ const Value t153894 = P15_70832; ({ const Value t153895[] = {listed({f11423(X_70860, 0.3, Value(u0_70854), vx_70838, vy_70839), f11423(X_70860, 3.4, Value(u0_70854), vx_70838, vy_70839), f11423(X_70860, 3.4, Value(u1_70855), vx_70838, vy_70839), f11423(X_70860, 0.3, Value(u1_70855), vx_70838, vy_70839)}), ({ const Value t153896 = K_70829; ({ const Value t153897[] = {({ const Value t153898 = K_70829; ({ const Value t153899[] = {({ const Value t153900 = L3_70835; ({ const Value t153901[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t153900, NM(296), SITE(103979), t153901, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t153902 = L3_70835; ({ const Value t153903[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t153902, NM(131), SITE(103980), t153903, uint32_t(4)); }); }))))}; invoke(t153898, NM(263), SITE(103981), t153899, uint32_t(3)); }); })}; invoke(t153896, NM(262), SITE(103982), t153897, uint32_t(1)); }); }), Value(false)}; invoke(t153894, NM(274), SITE(103983), t153895, uint32_t(3)); }); });
(void)({ const Value t153904[] = {K_70829, P15_70832, listed({listed({f11423(X_70860, 4.2, Value(u0_70854), vx_70838, vy_70839), f11423(X_70860, 4.2, Value(u1_70855), vx_70838, vy_70839)}), listed({f11423(X_70860, h4_70857, Value(u0_70854), vx_70838, vy_70839), f11423(X_70860, h4_70857, Value(u1_70855), vx_70838, vy_70839)}), listed({f11423(X_70860, (h4_70857 * 0.6), Value(u0_70854), vx_70838, vy_70839), f11423(X_70860, (h4_70857 * 0.74), Value(((u0_70854 + u1_70855) / 2.0)), vx_70838, vy_70839), f11423(X_70860, (h4_70857 * 0.6), Value(u1_70855), vx_70838, vy_70839)})}), C6_70859, Value(((e_70853 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_2146, undefined, t153904, uint32_t(5)); });
{ double k_70861 = 0.0;
for (; (k_70861 < 4.0); (k_70861 = (k_70861 + 1.0))) {
{
Value v_70862 = ({ const Value t153906[] = {Value(u0_70854), Value(u1_70855), Value(((k_70861 + 0.5) / 4.0))}; call(G.mix3_256, undefined, t153906, uint32_t(3)); }); Value p_70863 = f11423(X_70860, 4.8, v_70862, vx_70838, vy_70839);
(void)({ const Value t153907 = P15_70832; ({ const Value t153908[] = {element(p_70863, 0.0), element(p_70863, 1.0), Value(((e_70853 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t153910 = ({ double t153909 = (num(get(K_70829, NM(153), SITE(103984))) * 2.4); (t153909 - k_70861); }); (t153910 - (e_70853 * 4.0)); })))))}; invoke(t153907, NM(286), SITE(103985), t153908, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_70864 = (n3_70840 - 1.0);
for (; (e_70864 >= 0.0); (e_70864 = (e_70864 - 1.0))) {
{
Value A3_70865 = f11425(f11424(e_70864), W9_70836, vx_70838, vy_70839); Value B13_70866 = f11425(f11424((e_70864 + 1.0)), W9_70836, vx_70838, vy_70839); Value g_70867 = ({ const Value t153912 = c2_70833; ({ const Value t153913[] = {({ const Value t153914 = P15_70832; ({ const Value t153915[] = {Value((-W9_70836))}; invoke(t153914, NM(113), SITE(103986), t153915, uint32_t(1)); }); }), Value(0.0), ({ const Value t153916 = P15_70832; ({ const Value t153917[] = {Value(W9_70836)}; invoke(t153916, NM(113), SITE(103987), t153917, uint32_t(1)); }); }), Value(0.0)}; invoke(t153912, NM(294), SITE(103988), t153913, uint32_t(4)); }); });
{ double k_70868 = 0.0;
for (; (k_70868 <= 6.0); (k_70868 = (k_70868 + 1.0))) {
{
double v_70869 = (0.5 + (0.5 * std::sin(({ double t153920 = ({ double t153919 = (num(get(K_70829, NM(153), SITE(103989))) * 0.7); (t153919 + (e_70864 * 0.9)); }); (t153920 - (k_70868 * 0.8)); })))); double w_70870 = (0.5 + (0.5 * std::sin(({ double t153922 = ({ double t153921 = (num(get(K_70829, NM(153), SITE(103990))) * 0.37); (t153921 - (e_70864 * 0.6)); }); (t153922 + (k_70868 * 1.3)); }))));
(void)({ const Value t153923 = g_70867; ({ const Value t153924[] = {Value((k_70868 / 6.0)), ({ const Value t153925 = K_70829; ({ const Value t153926[] = {({ const Value t153927 = K_70829; ({ const Value t153928[] = {({ const Value t153929 = K_70829; ({ const Value t153930[] = {({ const Value t153931[] = {K_70829, Value(Jmod(num(get(i_70830, NM(136), SITE(103991))), 5.0)), Value(12.0)}; call(G.hue2_2230, undefined, t153931, uint32_t(3)); }), ({ const Value t153932[] = {K_70829, Value((Jmod(num(get(i_70830, NM(136), SITE(103992))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2230, undefined, t153932, uint32_t(3)); }), Value(v_70869)}; invoke(t153929, NM(263), SITE(103993), t153930, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_70870))}; invoke(t153927, NM(263), SITE(103994), t153928, uint32_t(3)); }); }), Value(lum2_70841)}; invoke(t153925, NM(262), SITE(103995), t153926, uint32_t(2)); }); })}; invoke(t153923, NM(45), SITE(103996), t153924, uint32_t(2)); }); });
}
} }
(void)({ const Value t153933 = c2_70833; invoke(t153933, NM(179), SITE(103997), nullptr, uint32_t(0)); });
for (Walk t153934(({ Arr* t153935 = array(2); spread(t153935, A3_70865); spread(t153935, ({ const Value t153937 = ({ const Value t153936 = B13_70866; invoke(t153936, NM(231), SITE(103998), nullptr, uint32_t(0)); }); invoke(t153937, NM(221), SITE(103999), nullptr, uint32_t(0)); })); Value{t153935}; })); t153934.next();) { Value p_70871 = t153934.now();
(void)({ const Value t153938 = c2_70833; ({ const Value t153939[] = {({ const Value t153940 = P15_70832; ({ const Value t153941[] = {element(p_70871, 0.0)}; invoke(t153940, NM(113), SITE(104000), t153941, uint32_t(1)); }); }), ({ const Value t153942 = P15_70832; ({ const Value t153943[] = {element(p_70871, 1.0)}; invoke(t153942, NM(270), SITE(104001), t153943, uint32_t(1)); }); })}; invoke(t153938, NM(185), SITE(104002), t153939, uint32_t(2)); }); });
}
(void)({ const Value t153944 = c2_70833; invoke(t153944, NM(184), SITE(104003), nullptr, uint32_t(0)); });
if (less(d_70834, Value(0.9), 0)) {
{
(void)({ const Value t153947 = ({ const Value t153945 = P15_70832; ({ const Value t153946[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t153945, NM(193), SITE(104004), t153946, uint32_t(1)); }); }); set(c2_70833, NM(27), t153947, SITE(104005)); t153947; });
(void)({ const Value t153948 = c2_70833; invoke(t153948, NM(181), SITE(104006), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153949 = g_70867; set(c2_70833, NM(27), t153949, SITE(104007)); t153949; });
(void)({ const Value t153950 = c2_70833; invoke(t153950, NM(181), SITE(104008), nullptr, uint32_t(0)); });
{ double q2_70872 = 0.0;
for (; (q2_70872 < 9.0); (q2_70872 = (q2_70872 + 1.0))) {
{
double s2_70873 = Jmod(num(get(i_70830, NM(136), SITE(104009))), 3.0); Value v_70874 = ({ Value t153952 = get(K_70829, NM(153), SITE(104010)); f61(t153952, 0.06, q2_70872, Value(9.0), undefined); }); double a2_70875 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t153953[] = {Value(e_70864), Value(q2_70872), Value(7.0)}; call(G.hash_259, undefined, t153953, uint32_t(3)); }), v_70874)), 1.0)))); Value u_70876 = ({ const Value t153954[] = {Value(f11424(e_70864)), Value(f11424((e_70864 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t153955[] = {Value(e_70864), Value(q2_70872), Value(8.0)}; call(G.hash_259, undefined, t153955, uint32_t(3)); })))))}; call(G.mix3_256, undefined, t153954, uint32_t(3)); }); const Value t153956 = listOf(f11423(((std::cos(a2_70875) * W9_70836) * 0.985), (15.0 + (std::sin(a2_70875) * 11.8)), u_70876, vx_70838, vy_70839)); Value px3_70877 = element(t153956, 0.0); Value py2_70878 = element(t153956, 1.0); double R4_70879 = ({ double t153959 = ({ double t153958 = (1.0 - num(u_70876)); (t153958 * (1.1 + (1.5 * num(({ const Value t153957[] = {Value(e_70864), Value(q2_70872), Value(9.0)}; call(G.hash_259, undefined, t153957, uint32_t(3)); }))))); }); (t153959 * num(get(P15_70832, NM(264), SITE(104011)))); }); double al_70880 = (lum2_70841 * ({ double t153960 = (num(v_70874) * 6.0); Jmin(Jmin(1.0, t153960), ((1.0 - num(v_70874)) * 6.0)); }));
if ((R4_70879 < 1.0)) {
continue;
}
(void)({ const Value t153961 = c2_70833; invoke(t153961, NM(35), SITE(104012), nullptr, uint32_t(0)); });
(void)({ const Value t153962 = c2_70833; ({ const Value t153963[] = {({ const Value t153964 = P15_70832; ({ const Value t153965[] = {px3_70877}; invoke(t153964, NM(113), SITE(104013), t153965, uint32_t(1)); }); }), ({ const Value t153966 = P15_70832; ({ const Value t153967[] = {py2_70878}; invoke(t153966, NM(270), SITE(104014), t153967, uint32_t(1)); }); })}; invoke(t153962, NM(200), SITE(104015), t153963, uint32_t(2)); }); });
(void)({ const Value t153968 = c2_70833; ({ const Value t153969[] = {Value(((-a2_70875) + (M_PI / 2.0)))}; invoke(t153968, NM(597), SITE(104016), t153969, uint32_t(1)); }); });
(void)({ const Value t153970 = c2_70833; ({ const Value t153971[] = {Value(1.0), Value(0.55)}; invoke(t153970, NM(175), SITE(104017), t153971, uint32_t(2)); }); });
(void)({ const Value t153972 = c2_70833; invoke(t153972, NM(179), SITE(104018), nullptr, uint32_t(0)); });
if ((s2_70873 == 0.0)) {
{ double k_70881 = 0.0;
for (; (k_70881 < 10.0); (k_70881 = (k_70881 + 1.0))) {
{
double b_70882 = ({ double t153975 = ({ double t153974 = (k_70881 / 10.0); (t153974 * G.TAU7_457); }); (t153975 + (num(get(K_70829, NM(153), SITE(104019))) * 0.3)); }); double rr2_70883 = (truthy(double(i32(k_70881) & i32(1.0))) ? (R4_70879 * 0.42) : R4_70879);
(void)({ const Value t153976 = c2_70833; ({ const Value t153977[] = {Value((std::cos(b_70882) * rr2_70883)), Value((std::sin(b_70882) * rr2_70883))}; invoke(t153976, NM(185), SITE(104020), t153977, uint32_t(2)); }); });
}
} }
} else {
if ((s2_70873 == 1.0)) {
{ double k_70884 = 0.0;
for (; (k_70884 <= 20.0); (k_70884 = (k_70884 + 1.0))) {
{
double b_70885 = ({ double t153979 = (k_70884 / 20.0); (t153979 * G.TAU7_457); }); double rr2_70886 = (R4_70879 * (0.55 + (0.45 * std::fabs(std::cos((b_70885 * 2.5))))));
(void)({ const Value t153980 = c2_70833; ({ const Value t153981[] = {Value((std::cos(b_70885) * rr2_70886)), Value((std::sin(b_70885) * rr2_70886))}; invoke(t153980, NM(185), SITE(104021), t153981, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t153982 = c2_70833; ({ const Value t153983[] = {Value(0.0), Value(0.0), Value((R4_70879 * 0.8)), Value(0.0), Value(G.TAU7_457)}; invoke(t153982, NM(195), SITE(104022), t153983, uint32_t(5)); }); });
}
}
(void)({ const Value t153984 = c2_70833; invoke(t153984, NM(184), SITE(104023), nullptr, uint32_t(0)); });
(void)({ const Value t153991 = ({ const Value t153985 = K_70829; ({ const Value t153986[] = {({ const Value t153987 = K_70829; ({ const Value t153988[] = {({ Value t153990 = G.HOT_2349; element(t153990, Jmod(({ double t153989 = q2_70872; (t153989 + e_70864); }), 5.0)); }), G.WHITE2_458, Value(0.15)}; invoke(t153987, NM(263), SITE(104024), t153988, uint32_t(3)); }); }), Value(al_70880)}; invoke(t153985, NM(262), SITE(104025), t153986, uint32_t(2)); }); }); set(c2_70833, NM(27), t153991, SITE(104026)); t153991; });
(void)({ const Value t153992 = c2_70833; invoke(t153992, NM(181), SITE(104027), nullptr, uint32_t(0)); });
(void)({ const Value t153993 = c2_70833; invoke(t153993, NM(40), SITE(104028), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t153994 = P15_70832; ({ const Value t153995[] = {listed({A3_70865}), (truthy(e_70864) ? ({ const Value t153996 = K_70829; ({ const Value t153997[] = {G.BLACK2_460, Value(0.3)}; invoke(t153996, NM(262), SITE(104029), t153997, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_70864) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_70832, NM(264), SITE(104030)))))))}; invoke(t153994, NM(275), SITE(104031), t153995, uint32_t(3)); }); });
}
} }
for (Walk t153998(listed({Value((-1.0)), Value(1.0)})); t153998.next();) { Value s2_70887 = t153998.now();
{
(void)({ const Value t153999 = P15_70832; ({ const Value t154000[] = {listed({listed({listed({Value((num(s2_70887) * W9_70836)), Value(0.0)}), listed({Value((num(s2_70887) * W9_70836)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_70832, NM(264), SITE(104032))))))}; invoke(t153999, NM(275), SITE(104033), t154000, uint32_t(3)); }); });
(void)({ const Value t154001 = P15_70832; ({ const Value t154002[] = {listed({listed({listed({Value((num(s2_70887) * W9_70836)), Value(9.0)}), listed({Value((num(s2_70887) * (W9_70836 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t154001, NM(275), SITE(104034), t154002, uint32_t(3)); }); });
}
}
if (less(d_70834, Value(0.02), 1)) {
(void)({ const Value t154003[] = {K_70829, ({ const Value t154004 = P15_70832; ({ const Value t154005[] = {Value(0.0)}; invoke(t154004, NM(113), SITE(104035), t154005, uint32_t(1)); }); }), ({ const Value t154006 = P15_70832; ({ const Value t154007[] = {Value(16.0)}; invoke(t154006, NM(270), SITE(104036), t154007, uint32_t(1)); }); }), Value((34.0 * num(get(P15_70832, NM(264), SITE(104037))))), ({ const Value t154008[] = {K_70829, Value(Jmod(num(get(i_70830, NM(136), SITE(104038))), 5.0)), Value(12.0)}; call(G.hue2_2230, undefined, t154008, uint32_t(3)); }), Value((0.32 * num(d_70834)))}; call(G.glow2_2145, undefined, t154003, uint32_t(6)); });
}
(void)({ const Value t154009[] = {K_70829, P15_70832, listed({f11425(0.0, W9_70836, vx_70838, vy_70839)}), get(G.NEON2_2141, NM(937), SITE(104039)), Value(2.0)}; call(G.tube3_2146, undefined, t154009, uint32_t(5)); });
(void)({ const Value t154010 = P15_70832; ({ const Value t154011[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t154010, NM(275), SITE(104040), t154011, uint32_t(3)); }); });
(void)({ const Value t154012 = P15_70832; ({ const Value t154013[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t154012, NM(112), SITE(104041), t154013, uint32_t(5)); }); });
(void)({ const Value t154014[] = {K_70829, P15_70832, TX(8036), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2141, NM(849), SITE(104042)), ({ const Value t154015[] = {K_70829, get(i_70830, NM(136), SITE(104043))}; call(G.flick_2148, undefined, t154015, uint32_t(2)); })}; call(G.word2_2345, undefined, t154014, uint32_t(8)); });
(void)({ const Value t154016[] = {K_70829, P15_70832, ({ Value t154017 = listed({TX(8037), TX(8038), TX(8039)}); element(t154017, Jmod(num(get(i_70830, NM(136), SITE(104044))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2141, NM(1571), SITE(104045))}; call(G.word2_2345, undefined, t154016, uint32_t(7)); });
Value l_70845 = Value(array());
{ double e_70888 = 0.0;
for (; (e_70888 < 15.0); (e_70888 = (e_70888 + 1.0))) {
(void)({ const Value t154019 = l_70845; ({ const Value t154020[] = {listed({Value(((num(({ const Value t154021[] = {get(i_70830, NM(136), SITE(104046)), Value(e_70888), Value(11.0)}; call(G.hash_259, undefined, t154021, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1664), {Value((less(({ const Value t154022[] = {Value(e_70888), Value(12.0)}; call(G.hash_259, undefined, t154022, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t154024 = listed({TX(70), TX(71), TX(1063), TX(70)}); element(t154024, double(i32((num(({ const Value t154023[] = {Value(e_70888), Value(13.0)}; call(G.hash_259, undefined, t154023, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t154026[] = {Value(e_70888), Value(14.0)}; call(G.hash_259, undefined, t154026, uint32_t(2)); }), Value(0.3), 0) ? TX(717) : (less(({ const Value t154025[] = {Value(e_70888), Value(14.0)}; call(G.hash_259, undefined, t154025, uint32_t(2)); }), Value(0.8), 1) ? TX(718) : ({ 0.0; undefined; })))})})}; invoke(t154019, NM(2), SITE(104047), t154020, uint32_t(1)); }); });
} }
(void)({ const Value t154027 = l_70845; ({ const Value t154028[] = {Value(function(w11427, "", 2, {K_70829, i_70830}, 2))}; invoke(t154027, NM(21), SITE(104048), t154028, uint32_t(1)); }); });
(void)({ Value t154029 = get(G.NEON2_2141, NM(937), SITE(104049)); Value t154030 = get(G.NEON2_2141, NM(24), SITE(104050)); f2700(K_70829, P15_70832, 23.0, 22.0, 15.0, t154029, t154030, TX(8040), get(i_70830, NM(136), SITE(104051))); });
(void)({ Value t154031 = get(G.NEON2_2141, NM(1571), SITE(104052)); Value t154032 = get(G.NEON2_2141, NM(849), SITE(104053)); f2700(K_70829, P15_70832, (-45.0), 22.0, 13.0, t154031, t154032, TX(8041), add(get(i_70830, NM(136), SITE(104054)), Value(3.0))); });
return undefined;
}
// h4 73357
Value f11507(Value n3_71325, Value s2_71320) { Globals& G = *now_; 
return ({ const Value t154800[] = {s2_71320, n3_71325}; call(G.hash_259, undefined, t154800, uint32_t(2)); });
}
// plantain 73382
Value w11527(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154835[] = {Value(5.0), G.banana_2386}; call(G.set6_2371, undefined, t154835, uint32_t(2)); });
}
// jackal 73811
Value w11588(const Call& c) { Globals& G = *now_; (void)c;     Value K_71586 = c[0]; Value q2_71587 = c[1]; Value T5_71588 = c[2]; 
(void)f2753(K_71586, q2_71587, T5_71588, TX(8096), ({ const Value t155194[] = {T5_71588, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2416, undefined, t155194, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// weddingtaxi 74074
Value w11635(const Call& c) { Globals& G = *now_; (void)c;     Value K_71804 = c[0]; Value q2_71805 = c[1]; Value T5_71806 = c[2]; 
Value P15_71807 = ({ const Value t155826[] = {K_71804, q2_71805, T5_71806}; call(G.straight2_2415, undefined, t155826, uint32_t(3)); });
(void)({ const Value t155827[] = {K_71804, q2_71805, made(SHAPE(1802), {TX(1154), get(q2_71805, NM(78), SITE(105032)), Value(4.9), TX(8126), TX(8127)})}; call(G.van_2429, undefined, t155827, uint32_t(3)); });
{ double e_71808 = 0.0;
for (; (e_71808 < 9.0); (e_71808 = (e_71808 + 1.0))) {
(void)({ const Value t155829 = P15_71807; ({ const Value t155830[] = {Value(((-2.2) + (e_71808 * 0.55))), Value((2.22 + (0.12 * double(i32(e_71808) & i32(1.0))))), Value(0.13), ({ const Value t155831 = T5_71806; ({ const Value t155832[] = {({ Value t155833 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t155833, Jmod(e_71808, 3.0)); })}; invoke(t155831, NM(181), SITE(105033), t155832, uint32_t(1)); }); }), Value(true)}; invoke(t155829, NM(261), SITE(105034), t155830, uint32_t(5)); }); });
} }
{ double j_71809 = 0.0;
for (; (j_71809 < 7.0); (j_71809 = (j_71809 + 1.0))) {
{
Value X_71810 = ({ Value t155835 = add(get(q2_71805, NM(78), SITE(105035)), Value(3.4)); add(t155835, Value((j_71809 * 0.9))); }); double t_71811 = ({ double t155836 = (num(get(K_71804, NM(153), SITE(105036))) * 4.4); (t155836 + j_71809); });
if (truthy(double(i32(j_71809) & i32(1.0)))) { (void)({ const Value t155837 = K_71804; ({ const Value t155838[] = {X_71810, get(q2_71805, NM(138), SITE(105037)), ({ Obj* t155839 = object(4); copyInto(t155839, ({ const Value t155840 = K_71804; ({ const Value t155841[] = {({ Value t155842 = get(q2_71805, NM(140), SITE(105038)); add(t155842, Value(j_71809)); })}; invoke(t155840, NM(378), SITE(105039), t155841, uint32_t(1)); }); })); t155839->put(NM(143), TX(1063)); t155839->put(NM(141), ({ 0.0; undefined; })); t155839->put(NM(144), Value(((std::sin((t_71811 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t155839}; })}; invoke(t155837, NM(156), SITE(105040), t155838, uint32_t(3)); }); });
 } else { (void)({ Value t155844 = get(q2_71805, NM(138), SITE(105041)); Value t155845 = ({ Value t155843 = get(q2_71805, NM(140), SITE(105042)); add(t155843, Value(j_71809)); }); f2754(K_71804, X_71810, t155844, t155845, made(SHAPE(1312), {Value(t_71811), Value((truthy(Jmod(j_71809, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// under14 75482
Value f11754(double a2_72504, Value col_72505, Value c2_72498, Value B13_72490, double y_72496, Value F6_72495, Value K_72488, Value T5_72491, Value L3_72499) { 
(void)({ const Value t158117 = c2_72498; invoke(t158117, NM(179), SITE(106572), nullptr, uint32_t(0)); });
(void)({ const Value t158118 = c2_72498; ({ const Value t158119[] = {({ const Value t158120 = B13_72490; ({ const Value t158121[] = {Value((-a2_72504))}; invoke(t158120, NM(113), SITE(106573), t158121, uint32_t(1)); }); }), ({ const Value t158122 = B13_72490; ({ const Value t158123[] = {Value(y_72496)}; invoke(t158122, NM(270), SITE(106574), t158123, uint32_t(1)); }); })}; invoke(t158118, NM(186), SITE(106575), t158119, uint32_t(2)); }); });
(void)({ const Value t158124 = c2_72498; ({ const Value t158125[] = {({ const Value t158126 = B13_72490; ({ const Value t158127[] = {Value(a2_72504)}; invoke(t158126, NM(113), SITE(106576), t158127, uint32_t(1)); }); }), ({ const Value t158128 = B13_72490; ({ const Value t158129[] = {Value(y_72496)}; invoke(t158128, NM(270), SITE(106577), t158129, uint32_t(1)); }); })}; invoke(t158124, NM(185), SITE(106578), t158125, uint32_t(2)); }); });
(void)({ const Value t158130 = c2_72498; ({ const Value t158131[] = {({ const Value t158132 = F6_72495; ({ const Value t158133[] = {Value(a2_72504)}; invoke(t158132, NM(113), SITE(106579), t158133, uint32_t(1)); }); }), ({ const Value t158134 = F6_72495; ({ const Value t158135[] = {Value(y_72496)}; invoke(t158134, NM(270), SITE(106580), t158135, uint32_t(1)); }); })}; invoke(t158130, NM(185), SITE(106581), t158131, uint32_t(2)); }); });
(void)({ const Value t158136 = c2_72498; ({ const Value t158137[] = {({ const Value t158138 = F6_72495; ({ const Value t158139[] = {Value((-a2_72504))}; invoke(t158138, NM(113), SITE(106582), t158139, uint32_t(1)); }); }), ({ const Value t158140 = F6_72495; ({ const Value t158141[] = {Value(y_72496)}; invoke(t158140, NM(270), SITE(106583), t158141, uint32_t(1)); }); })}; invoke(t158136, NM(185), SITE(106584), t158137, uint32_t(2)); }); });
(void)({ const Value t158142 = c2_72498; invoke(t158142, NM(184), SITE(106585), nullptr, uint32_t(0)); });
(void)({ const Value t158143 = f11753(col_72505, K_72488, T5_72491, L3_72499); set(c2_72498, NM(27), t158143, SITE(106586)); t158143; });
(void)({ const Value t158144 = c2_72498; invoke(t158144, NM(181), SITE(106587), nullptr, uint32_t(0)); });
return undefined;
}
// function 76325
Value w11871(const Call& c) { (void)c;   const Value P15_72893 = c.fn->held_()[0];  const Value t159185 = listOf(c[0]); Value x_72901 = element(t159185, 0.0); Value y_72902 = element(t159185, 1.0); 
return listed({({ const Value t159186 = P15_72893; ({ const Value t159187[] = {x_72901}; invoke(t159186, NM(113), SITE(107230), t159187, uint32_t(1)); }); }), ({ const Value t159188 = P15_72893; ({ const Value t159189[] = {y_72902}; invoke(t159188, NM(270), SITE(107231), t159189, uint32_t(1)); }); })});
}
// function 76589
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73121 = c[0]; 
return ({ const Value t159554[] = {add(s2_73121, Value(9.0))}; call(G.thicket_2518, undefined, t159554, uint32_t(1)); });
}
// function 77686
Value w11962(const Call& c) { (void)c;     Value q2_73504 = c[0]; 
return Value((truthy(({ const Value t160684 = get(q2_73504, NM(1107), SITE(108105)); truthy(t160684) ? t160684 : get(q2_73504, NM(443), SITE(108106)); })) ? 1.0 : 0.0));
}
// junk 77745
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value K_73533 = c[0]; Value i_73534 = c[1]; Value T5_73535 = c[2]; 
const Value t160759 = T5_73535; needObject(t160759); Value r_73536 = get(t160759, NM(157), SITE(108148)); const Value t160760 = K_73533; needObject(t160760); Value c2_73537 = get(t160760, NM(159), SITE(108149)); Value css12_73538 = get(t160760, NM(262), SITE(108150)); Value L3_73539 = get(t160760, NM(191), SITE(108151)); const Value t160764 = listOf(({ const Value t160761[] = {({ Value t160763 = get(K_73533, NM(153), SITE(108152)); add(t160763, Value((400.0 * num(({ const Value t160762[] = {Value(1.0)}; call(r_73536, undefined, t160762, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2290, undefined, t160761, uint32_t(4)); })); Value u_73540 = element(t160764, 0.0); Value off3_73541 = element(t160764, 1.0); Value turned3_73542 = element(t160764, 2.0); Value y_73543 = ({ const Value t160765 = K_73533; ({ const Value t160766[] = {Value(0.0), add(get(i_73534, NM(138), SITE(108153)), off3_73541)}; invoke(t160765, NM(323), SITE(108154), t160766, uint32_t(2)); }); }); Value x_73544 = ({ const Value t160767 = K_73533; ({ const Value t160768[] = {add(get(i_73534, NM(78), SITE(108155)), u_73540), add(get(i_73534, NM(138), SITE(108156)), off3_73541)}; invoke(t160767, NM(322), SITE(108157), t160768, uint32_t(2)); }); }); double m3_73545 = Jmax((({ Value t160770 = get(K_73533, NM(201), SITE(108158)); (num(t160770) / num(({ Value t160769 = add(get(i_73534, NM(138), SITE(108159)), off3_73541); add(t160769, get(K_73533, NM(313), SITE(108160))); }))); }) * 1.25), 0.5); Value P15_73546 = ({ const Value t160771[] = {K_73533, x_73544, y_73543, Value(m3_73545), get(T5_73535, NM(49), SITE(108161)), ({ const Value t160772[] = {turned3_73542, Value(0.3)}; call(G.broad_2292, undefined, t160772, uint32_t(2)); })}; call(G.pen5_2492, undefined, t160771, uint32_t(6)); });
(void)({ const double t160773 = 0.9; set(c2_73537, NM(182), Value(t160773), SITE(108162)); t160773; });
(void)({ const Value t160774[] = {K_73533, x_73544, y_73543, Value((27.0 * m3_73545)), Value((3.0 * m3_73545)), Value(0.3)}; call(G.mirrorOf_2545, undefined, t160774, uint32_t(6)); });
(void)({ const Value t160775 = P15_73546; ({ const Value t160776[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t160777 = T5_73535; ({ const Value t160778[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t160777, NM(269), SITE(108163), t160778, uint32_t(1)); }); })}; invoke(t160775, NM(512), SITE(108164), t160776, uint32_t(2)); }); });
(void)({ const Value t160779 = P15_73546; ({ const Value t160780[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t160781 = T5_73535; ({ const Value t160782[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t160781, NM(269), SITE(108165), t160782, uint32_t(1)); }); })}; invoke(t160779, NM(112), SITE(108166), t160780, uint32_t(5)); }); });
if ((m3_73545 > 0.8)) {
{ double e_73552 = 0.0;
for (; (e_73552 < 7.0); (e_73552 = (e_73552 + 1.0))) {
(void)({ const Value t160784 = P15_73546; ({ const Value t160785[] = {Value(((-8.4) + (e_73552 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t160786[] = {K_73533, ({ const Value t160787[] = {Value((10.0 + e_73552))}; call(r_73536, undefined, t160787, uint32_t(1)); })}; call(G.pane3_2491, undefined, t160786, uint32_t(2)); }), Value(false)}; invoke(t160784, NM(112), SITE(108167), t160785, uint32_t(6)); }); });
} }
}
(void)f11965((-7.0), 14.0, 6.5, P15_73546, T5_73535, m3_73545, css12_73538);
(void)f11965(0.6, 19.0, 8.6, P15_73546, T5_73535, m3_73545, css12_73538);
(void)f11965(8.8, 13.0, 6.0, P15_73546, T5_73535, m3_73545, css12_73538);
if (less(get(L3_73539, NM(223), SITE(108168)), Value(0.01), 1)) {
{
(void)({ const Value t160788[] = {K_73533, P15_73546, ({ const Value t160789 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t160790[] = {Value(function(w11967, "", 1, {}, 2))}; invoke(t160789, NM(16), SITE(108169), t160790, uint32_t(1)); }); }), G.WARM14_2483, Value(1.0), Value(1.4)}; call(G.lampRow_2548, undefined, t160788, uint32_t(6)); });
(void)({ const Value t160792 = ({ const Value t160791[] = {G.WARM14_2483, Value((0.2 * num(get(L3_73539, NM(223), SITE(108170)))))}; call(css12_73538, undefined, t160791, uint32_t(2)); }); set(c2_73537, NM(27), t160792, SITE(108171)); t160792; });
for (Walk t160793(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t160793.next();) { Value a2_73554 = t160793.now();
(void)({ const Value t160794 = c2_73537; ({ const Value t160795[] = {({ const Value t160796 = P15_73546; ({ const Value t160797[] = {a2_73554}; invoke(t160796, NM(113), SITE(108172), t160797, uint32_t(1)); }); }), add(y_73543, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t160794, NM(46), SITE(108173), t160795, uint32_t(4)); }); });
}
}
}
return undefined;
}
// toddy 78981
Value w12053(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t162811[] = {Value(5.0), ({ const Value t162812[] = {G.toddy_2573}; call(G.mid3_2521, undefined, t162812, uint32_t(1)); })}; call(G.set7_2500, undefined, t162811, uint32_t(2)); });
}
// fronts8 79597
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_74323 = c[0]; 
Value t_74324 = ({ const Value t162914 = get(K_74323, NM(217), SITE(109603)); ({ const Value t162915[] = {Value(function(w12067, "", 1, {K_74323}, 2))}; invoke(t162914, NM(380), SITE(109604), t162915, uint32_t(1)); }); }); Value look7_74325 = ({ const Value t162918 = t_74324; !truthy(t162918) ? t162918 : get(({ const Value t162916[] = {K_74323, Value((num(({ Value t162917 = get(t_74324, NM(78), SITE(109605)); add(t162917, get(t_74324, NM(76), SITE(109606))); })) / 2.0))}; call(G.region_2571, undefined, t162916, uint32_t(2)); }), NM(121), SITE(109607)); });
if (equal(look7_74325, TX(40))) {
(void)f2956(K_74323);
} else {
if (equal(look7_74325, TX(188))) {
(void)f2974(K_74323);
} else {
(void)({ const Value t162919 = G.view5_2558; ({ const Value t162920[] = {K_74323}; invoke(t162919, NM(1401), SITE(109608), t162920, uint32_t(1)); }); });
}
}
return undefined;
}
// tapper 80513
Value w12143(const Call& c) { Globals& G = *now_; (void)c;     Value K_74990 = c[0]; Value q2_74991 = c[1]; Value T5_74992 = c[2]; 
Value f3_74993 = get(T5_74992, NM(181), SITE(110867)); const Value t165023 = K_74990; needObject(t165023); Value L3_74994 = get(t165023, NM(191), SITE(110868)); const Value t165025 = listOf(({ const Value t165024[] = {K_74990, get(q2_74991, NM(78), SITE(110869)), get(q2_74991, NM(138), SITE(110870))}; call(G.foot4_2539, undefined, t165024, uint32_t(3)); })); Value x_74995 = element(t165025, 0.0); Value y_74996 = element(t165025, 1.0); Value m3_74997 = element(t165025, 2.0); Value P15_74998 = ({ const Value t165026[] = {K_74990, x_74995, y_74996, m3_74997, get(T5_74992, NM(268), SITE(110871))}; call(G.pen5_2492, undefined, t165026, uint32_t(5)); });
(void)({ const Value t165027 = K_74990; ({ const Value t165028[] = {get(q2_74991, NM(78), SITE(110872)), get(q2_74991, NM(138), SITE(110873)), ({ Obj* t165029 = object(4); copyInto(t165029, ({ const Value t165030 = K_74990; ({ const Value t165031[] = {get(q2_74991, NM(140), SITE(110874))}; invoke(t165030, NM(378), SITE(110875), t165031, uint32_t(1)); }); })); t165029->put(NM(143), TX(719)); t165029->put(NM(144), Value(1.0)); t165029->put(NM(103), Value(1.0)); Value{t165029}; })}; invoke(t165027, NM(156), SITE(110876), t165028, uint32_t(3)); }); });
(void)({ const Value t165032 = P15_74998; ({ const Value t165033[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t165034[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_74993, undefined, t165034, uint32_t(1)); })}; invoke(t165032, NM(274), SITE(110877), t165033, uint32_t(2)); }); });
(void)({ const Value t165035 = P15_74998; ({ const Value t165036[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t165037[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_74993, undefined, t165037, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_74997))))}; invoke(t165035, NM(275), SITE(110878), t165036, uint32_t(3)); }); });
{ double e_74999 = 0.0;
for (; (e_74999 < 6.0); (e_74999 = (e_74999 + 1.0))) {
(void)({ const Value t165039 = P15_74998; ({ const Value t165040[] = {Value(((-1.7) + (e_74999 * 1.0))), Value(({ double t165043 = (9.9 + (1.5 * std::sin((((e_74999 + 0.5) / 6.0) * M_PI)))); (t165043 + (0.4 * num(({ const Value t165041 = T5_74992; ({ const Value t165042[] = {Value((20.0 + e_74999))}; invoke(t165041, NM(157), SITE(110879), t165042, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t165044 = T5_74992; ({ const Value t165045[] = {Value((30.0 + e_74999))}; invoke(t165044, NM(157), SITE(110880), t165045, uint32_t(1)); }); }))))), ({ const Value t165046[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_74993, undefined, t165046, uint32_t(1)); }), Value(false)}; invoke(t165039, NM(261), SITE(110881), t165040, uint32_t(5)); }); });
} }
(void)({ const Value t165047 = P15_74998; ({ const Value t165048[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t165049[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_74993, undefined, t165049, uint32_t(1)); }), Value(1.4)}; invoke(t165047, NM(275), SITE(110882), t165048, uint32_t(3)); }); });
(void)({ const Value t165050 = P15_74998; ({ const Value t165051[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t165052[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_74993, undefined, t165052, uint32_t(1)); })}; invoke(t165050, NM(112), SITE(110883), t165051, uint32_t(5)); }); });
(void)({ const Value t165053 = P15_74998; ({ const Value t165054[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t165055[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_74993, undefined, t165055, uint32_t(1)); })}; invoke(t165053, NM(274), SITE(110884), t165054, uint32_t(2)); }); });
if (less(({ const Value t165056 = T5_74992; ({ const Value t165057[] = {Value(1.0)}; invoke(t165056, NM(157), SITE(110885), t165057, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t165058 = K_74990; ({ const Value t165059[] = {made(SHAPE(461), {TX(1264), Value((num(get(q2_74991, NM(78), SITE(110886))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t165061 = G.BIKES_2551; element(t165061, ({ double t165060 = Jmod(num(get(q2_74991, NM(140), SITE(110887))), 7.0); (t165060 + ((Jmod(num(get(q2_74991, NM(140), SITE(110888))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_74991, NM(138), SITE(110889)), ({ const Value t165062[] = {K_74990, q2_74991}; call(G.verge3_2594, undefined, t165062, uint32_t(2)); })}; invoke(t165058, NM(1510), SITE(110890), t165059, uint32_t(3)); }); });
}
if (less(get(L3_74994, NM(223), SITE(110891)), Value(0.01), 1)) {
{
(void)({ const Value t165063[] = {K_74990, ({ const Value t165064 = P15_74998; ({ const Value t165065[] = {Value(0.55)}; invoke(t165064, NM(113), SITE(110892), t165065, uint32_t(1)); }); }), ({ const Value t165066 = P15_74998; ({ const Value t165067[] = {Value(1.3)}; invoke(t165066, NM(270), SITE(110893), t165067, uint32_t(1)); }); }), Value((1.9 * num(m3_74997))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_74994, NM(223), SITE(110894)))))}; call(G.glow3_2493, undefined, t165063, uint32_t(6)); });
(void)({ const Value t165068[] = {K_74990, P15_74998, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2548, undefined, t165068, uint32_t(6)); });
}
}
return undefined;
}
// function 80725
Value w12164(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75127 = c.fn->held_()[0]; const Value P15_75128 = c.fn->held_()[1];  const Value t165387 = listOf(c[0]); Value x_75131 = element(t165387, 0.0); Value y_75132 = element(t165387, 1.0); 
return listed({Value(({ double t165389 = (num(x_75131) * (-num(({ const Value t165388[] = {K_75127}; call(G.sunSide2_2496, undefined, t165388, uint32_t(1)); })))); (t165389 * num(get(P15_75128, NM(144), SITE(111122)))); })), y_75132});
}
// bowl 81368
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value K_75344 = c[0]; Value i_75345 = c[1]; Value T5_75346 = c[2]; 
Value P15_75347 = ({ const Value t165869[] = {K_75344, T5_75346}; call(G.P02_2606, undefined, t165869, uint32_t(2)); }); const Value t165870 = K_75344; needObject(t165870); Value L3_75348 = get(t165870, NM(191), SITE(111354)); const Value t165871 = T5_75346; needObject(t165871); Value r_75349 = get(t165871, NM(157), SITE(111355));
(void)({ const Value t165872 = P15_75347; ({ const Value t165873[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t165874 = T5_75346; ({ const Value t165875[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t165874, NM(269), SITE(111356), t165875, uint32_t(1)); }); })}; invoke(t165872, NM(512), SITE(111357), t165873, uint32_t(2)); }); });
{ double y_75350 = 0.0;
for (; (y_75350 < 6.0); (y_75350 = (y_75350 + 1.0))) {
{ double e_75351 = 0.0;
for (; (e_75351 < 26.0); (e_75351 = (e_75351 + 1.0))) {
{
double x_75352 = ((-74.0) + (e_75351 * 5.8)); Value k_75353 = ({ const Value t165878[] = {get(i_75345, NM(136), SITE(111358)), Value(y_75350), Value(e_75351)}; call(G.hash_259, undefined, t165878, uint32_t(3)); });
if ((std::fabs((x_75352 + 2.8)) > (62.0 + (y_75350 * 3.0)))) {
continue;
}
(void)({ const Value t165879 = P15_75347; ({ const Value t165880[] = {Value(x_75352), Value((3.0 + (y_75350 * 5.0))), Value(5.2), Value(4.4), ({ const Value t165881 = T5_75346; ({ const Value t165882[] = {({ Value t165883 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t165883, double(i32((num(k_75353) * 5.0)) | i32(0.0))); })}; invoke(t165881, NM(269), SITE(111359), t165882, uint32_t(1)); }); }), Value(false)}; invoke(t165879, NM(112), SITE(111360), t165880, uint32_t(6)); }); });
if (less(k_75353, Value(0.86), 1)) {
(void)({ const Value t165884 = P15_75347; ({ const Value t165885[] = {Value((x_75352 + 0.6)), Value((4.0 + (y_75350 * 5.0))), Value(4.0), Value(2.4), ({ const Value t165886[] = {K_75344, Value(Jmod((num(k_75353) * 7.0), 1.0))}; call(G.pane3_2491, undefined, t165886, uint32_t(2)); }), Value(false)}; invoke(t165884, NM(112), SITE(111361), t165885, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t165887 = P15_75347; ({ const Value t165888[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t165889 = T5_75346; ({ const Value t165890[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t165889, NM(269), SITE(111362), t165890, uint32_t(1)); }); })}; invoke(t165887, NM(274), SITE(111363), t165888, uint32_t(2)); }); });
for (Walk t165891(listed({Value((-12.0)), Value(12.0)})); t165891.next();) { Value a2_75354 = t165891.now();
(void)({ const Value t165892 = P15_75347; ({ const Value t165893[] = {Value((num(a2_75354) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t165894[] = {K_75344, Value(0.5)}; call(G.shade6_2608, undefined, t165894, uint32_t(2)); })}; invoke(t165892, NM(112), SITE(111364), t165893, uint32_t(5)); }); });
}
if (less(get(L3_75348, NM(223), SITE(111365)), Value(0.01), 1)) {
(void)({ const Value t165895[] = {K_75344, ({ const Value t165896 = P15_75347; ({ const Value t165897[] = {Value(0.0)}; invoke(t165896, NM(113), SITE(111366), t165897, uint32_t(1)); }); }), ({ const Value t165898 = P15_75347; ({ const Value t165899[] = {Value(38.0)}; invoke(t165898, NM(270), SITE(111367), t165899, uint32_t(1)); }); }), Value((80.0 * num(get(T5_75346, NM(264), SITE(111368))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_75348, NM(223), SITE(111369)))))}; call(G.glow3_2493, undefined, t165895, uint32_t(6)); });
}
(void)({ r_75349; undefined; });
return undefined;
}
// function 81948
Value w12258(const Call& c) { (void)c;   const Value q2_75770 = c.fn->held_()[0]; const Value K_75769 = c.fn->held_()[1];  Value X_75776 = c[0]; 
return (less(get(q2_75770, NM(138), SITE(112175)), Value(52.0), 0) ? ({ const Value t167265 = get(K_75769, NM(149), SITE(112170)); ({ const Value t167266[] = {X_75776}; invoke(t167265, NM(42), SITE(112171), t167266, uint32_t(1)); }); }) : ({ const Value t167267 = get(K_75769, NM(79), SITE(112172)); ({ const Value t167268[] = {X_75776, get(q2_75770, NM(138), SITE(112173))}; invoke(t167267, NM(54), SITE(112174), t167268, uint32_t(2)); }); }));
}
// X 85486
Value w12524(const Call& c) { (void)c;   const Value x_76728 = c.fn->held_()[0];   
return x_76728;
}
// bannerplane 85584
Value w12532(const Call& c) { Globals& G = *now_; (void)c;     Value K_76802 = c[0]; Value i_76803 = c[1]; Value T5_76804 = c[2]; 
const Value t169478 = K_76802; needObject(t169478); Value c2_76805 = get(t169478, NM(159), SITE(113411)); Value css12_76806 = get(t169478, NM(262), SITE(113412)); Value L3_76807 = get(t169478, NM(191), SITE(113413)); Value time_76808 = get(t169478, NM(153), SITE(113414)); const Value t169482 = listOf(({ const Value t169479[] = {add(time_76808, Value((num(({ const Value t169480 = T5_76804; ({ const Value t169481[] = {Value(2.0)}; invoke(t169480, NM(157), SITE(113415), t169481, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2290, undefined, t169479, uint32_t(4)); })); Value u_76809 = element(t169482, 0.0); Value off3_76810 = element(t169482, 1.0); Value h4_76811 = element(t169482, 2.0); double fade__76812 = ({ double t169485 = (1.0 - num(({ const Value t169483[] = {get(L3_76807, NM(223), SITE(113416)), Value(0.25), Value(0.7)}; call(G.ease_258, undefined, t169483, uint32_t(3)); }))); (t169485 * (1.0 - num(({ const Value t169484[] = {get(get(K_76802, NM(150), SITE(113417)), NM(133), SITE(113418)), Value(0.1), Value(0.4)}; call(G.ease_258, undefined, t169484, uint32_t(3)); })))); });
if ((fade__76812 < 0.02)) {
return undefined;
}
double dir_76813 = (less(h4_76811, Value(0.0), 0) ? (-1.0) : 1.0); Value z_76814 = add(get(i_76803, NM(138), SITE(113419)), off3_76810); double m3_76815 = ({ Value t169486 = get(K_76802, NM(201), SITE(113420)); (num(t169486) / num(add(z_76814, get(K_76802, NM(313), SITE(113421))))); }); Value x_76816 = ({ const Value t169487 = K_76802; ({ const Value t169488[] = {add(get(i_76803, NM(78), SITE(113422)), u_76809), z_76814}; invoke(t169487, NM(322), SITE(113423), t169488, uint32_t(2)); }); }); double y_76817 = ({ double t169494 = ({ Value t169493 = ({ const Value t169489 = K_76802; ({ const Value t169490[] = {add(({ const Value t169491 = get(K_76802, NM(149), SITE(113424)); ({ const Value t169492[] = {get(i_76803, NM(78), SITE(113425))}; invoke(t169491, NM(42), SITE(113426), t169492, uint32_t(1)); }); }), Value(13.0)), z_76814}; invoke(t169489, NM(323), SITE(113427), t169490, uint32_t(2)); }); }); (num(t169493) - Jmin(30.0, ((0.035 * num(get(i_76803, NM(138), SITE(113428)))) * m3_76815))); }); (t169494 + (1.2 * std::sin((num(time_76808) * 0.8)))); }); Value P15_76818 = ({ const Value t169495[] = {K_76802, Value(0.0), Value(0.0), Value((m3_76815 * 1.7)), get(T5_76804, NM(49), SITE(113429)), Value(dir_76813)}; call(G.pen5_2492, undefined, t169495, uint32_t(6)); }); Value t_76819 = ({ Value t169496 = listed({TX(8412), TX(8413), TX(8414), TX(8415), TX(8416)}); element(t169496, Jmod(num(get(i_76803, NM(136), SITE(113430))), 5.0)); });
if ((less(x_76816, Value((num(get(get(K_76802, NM(112), SITE(113431)), NM(7), SITE(113432))) - (60.0 * m3_76815))), 0) || less(x_76816, add(get(K_76802, NM(326), SITE(113433)), Value((60.0 * m3_76815))), 1))) {
return undefined;
}
(void)({ const Value t169497 = c2_76805; invoke(t169497, NM(35), SITE(113434), nullptr, uint32_t(0)); });
(void)({ const Value t169498 = c2_76805; ({ const Value t169499[] = {x_76816, Value(y_76817)}; invoke(t169498, NM(200), SITE(113435), t169499, uint32_t(2)); }); });
(void)({ const Value t169500 = c2_76805; ({ const Value t169501[] = {Value(Jmax(0.12, std::fabs(num(h4_76811)))), Value(1.0)}; invoke(t169500, NM(175), SITE(113436), t169501, uint32_t(2)); }); });
(void)({ const double t169502 = fade__76812; set(c2_76805, NM(30), Value(t169502), SITE(113437)); t169502; });
(void)({ const double t169503 = 0.9; set(c2_76805, NM(182), Value(t169503), SITE(113438)); t169503; });
(void)({ const Value t169504 = P15_76818; ({ const Value t169505[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t169506 = T5_76804; ({ const Value t169507[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t169506, NM(269), SITE(113439), t169507, uint32_t(1)); }); })}; invoke(t169504, NM(512), SITE(113440), t169505, uint32_t(2)); }); });
(void)({ const Value t169508 = P15_76818; ({ const Value t169509[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t169510 = T5_76804; ({ const Value t169511[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t169510, NM(269), SITE(113441), t169511, uint32_t(1)); }); })}; invoke(t169508, NM(274), SITE(113442), t169509, uint32_t(2)); }); });
(void)({ const Value t169512 = P15_76818; ({ const Value t169513[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t169514[] = {get(K_76802, NM(49), SITE(113443)), Value(0.7)}; call(css12_76806, undefined, t169514, uint32_t(2)); })}; invoke(t169512, NM(275), SITE(113444), t169513, uint32_t(2)); }); });
double w_76820 = (num(lengthOf(t_76819, SITE(113445))) * 1.25); double a2_76821 = ((-8.0) - w_76820);
(void)({ const Value t169515 = P15_76818; ({ const Value t169516[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t169517[] = {get(K_76802, NM(49), SITE(113446)), Value(0.5)}; call(css12_76806, undefined, t169517, uint32_t(2)); }), Value(0.7)}; invoke(t169515, NM(275), SITE(113447), t169516, uint32_t(3)); }); });
Value top3_76823 = Value(array()); Value bot_76824 = Value(array());
{ double e_76827 = 0.0;
for (; (e_76827 <= 12.0); (e_76827 = (e_76827 + 1.0))) {
{
double q2_76828 = (a2_76821 + ((w_76820 * e_76827) / 12.0));
(void)({ const Value t169519 = top3_76823; ({ const Value t169520[] = {listed({Value(q2_76828), Value((1.1 + f12533(q2_76828, time_76808)))})}; invoke(t169519, NM(2), SITE(113448), t169520, uint32_t(1)); }); });
(void)({ const Value t169521 = bot_76824; ({ const Value t169522[] = {listed({Value(q2_76828), Value(((-1.1) + f12533(q2_76828, time_76808)))})}; invoke(t169521, NM(2), SITE(113449), t169522, uint32_t(1)); }); });
}
} }
(void)({ const Value t169523 = P15_76818; ({ const Value t169524[] = {({ Arr* t169525 = array(2); spread(t169525, top3_76823); spread(t169525, ({ const Value t169526 = bot_76824; invoke(t169526, NM(221), SITE(113450), nullptr, uint32_t(0)); })); Value{t169525}; }), ({ const Value t169527[] = {({ const Value t169528 = K_76802; ({ const Value t169529[] = {({ const Value t169530 = L3_76807; ({ const Value t169531[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t169530, NM(296), SITE(113451), t169531, uint32_t(1)); }); }), get(L3_76807, NM(302), SITE(113452)), Value(0.15)}; invoke(t169528, NM(263), SITE(113453), t169529, uint32_t(3)); }); }), Value(0.92)}; call(css12_76806, undefined, t169527, uint32_t(2)); })}; invoke(t169523, NM(274), SITE(113454), t169524, uint32_t(2)); }); });
Value n3_76825 = lengthOf(t_76819, SITE(113455));
{ double e_76829 = 0.0;
for (; less(Value(e_76829), n3_76825, 0); (e_76829 = (e_76829 + 1.0))) {
{
double q2_76830 = ((dir_76813 > 0.0) ? (a2_76821 + (((e_76829 + 0.5) * w_76820) / num(n3_76825))) : ((a2_76821 + w_76820) - (((e_76829 + 0.5) * w_76820) / num(n3_76825))));
(void)({ const Value t169533 = P15_76818; ({ const Value t169534[] = {element(t_76819, e_76829), Value(q2_76830), Value(((-0.62) + f12533(q2_76830, time_76808))), Value(1.55), ({ const Value t169535[] = {({ const Value t169536 = K_76802; ({ const Value t169537[] = {({ const Value t169538 = L3_76807; ({ const Value t169539[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t169538, NM(296), SITE(113456), t169539, uint32_t(1)); }); }), get(L3_76807, NM(302), SITE(113457)), Value(0.15)}; invoke(t169536, NM(263), SITE(113458), t169537, uint32_t(3)); }); })}; call(css12_76806, undefined, t169535, uint32_t(1)); })}; invoke(t169533, NM(39), SITE(113459), t169534, uint32_t(5)); }); });
}
} }
(void)({ const Value t169540 = c2_76805; invoke(t169540, NM(40), SITE(113460), nullptr, uint32_t(0)); });
return undefined;
}
// airboat 86671
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K_77593 = c[0]; Value q2_77594 = c[1]; Value T5_77595 = c[2]; 
const Value t172037 = listOf(({ const Value t172033[] = {({ Value t172036 = get(K_77593, NM(153), SITE(114984)); add(t172036, Value((num(({ const Value t172034 = T5_77595; ({ const Value t172035[] = {Value(2.0)}; invoke(t172034, NM(157), SITE(114985), t172035, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2290, undefined, t172033, uint32_t(4)); })); Value u_77596 = element(t172037, 0.0); Value off3_77597 = element(t172037, 1.0); Value h4_77598 = element(t172037, 2.0); Value z_77599 = add(get(q2_77594, NM(138), SITE(114986)), off3_77597); Value X_77600 = add(get(q2_77594, NM(78), SITE(114987)), u_77596); double m3_77601 = ({ Value t172038 = get(K_77593, NM(201), SITE(114988)); (num(t172038) / num(add(z_77599, get(K_77593, NM(313), SITE(114989))))); }); Value x_77602 = ({ const Value t172039 = K_77593; ({ const Value t172040[] = {X_77600, z_77599}; invoke(t172039, NM(322), SITE(114990), t172040, uint32_t(2)); }); });
if ((less(x_77602, Value((num(get(get(K_77593, NM(112), SITE(114991)), NM(7), SITE(114992))) - 60.0)), 0) || less(x_77602, add(get(K_77593, NM(326), SITE(114993)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t172041 = 0.9; set(get(K_77593, NM(159), SITE(114994)), NM(182), Value(t172041), SITE(114995)); t172041; });
(void)({ Value t172048 = ({ const Value t172042[] = {K_77593, x_77602, ({ const Value t172043 = K_77593; ({ const Value t172044[] = {({ const Value t172045 = get(K_77593, NM(79), SITE(114996)); ({ const Value t172046[] = {X_77600, z_77599}; invoke(t172045, NM(54), SITE(114997), t172046, uint32_t(2)); }); }), z_77599}; invoke(t172043, NM(323), SITE(114998), t172044, uint32_t(2)); }); }), Value(m3_77601), get(T5_77595, NM(268), SITE(114999)), ({ const Value t172047[] = {h4_77598, Value(0.4)}; call(G.broad_2292, undefined, t172047, uint32_t(2)); })}; call(G.pen5_2492, undefined, t172042, uint32_t(6)); }); Value t172049 = Value(function(w12632, "", 1, {T5_77595}, 2)); f3059(K_77593, t172048, t172049, get(q2_77594, NM(140), SITE(115000)), u_77596, true); });
(void)({ const double t172050 = 1.0; set(get(K_77593, NM(159), SITE(115001)), NM(30), Value(t172050), SITE(115002)); t172050; });
return undefined;
}
// minigolf 88958
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K_78734 = c[0]; Value i_78735 = c[1]; Value T5_78736 = c[2]; 
Value P15_78737 = ({ const Value t175480[] = {K_78734, T5_78736}; call(G.P04_2801, undefined, t175480, uint32_t(2)); }); const Value t175481 = T5_78736; needObject(t175481); Value mat5_78738 = get(t175481, NM(269), SITE(116916)); Value r_78739 = get(t175481, NM(157), SITE(116917)); Value rock3_78740 = ({ const Value t175482[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_78738, undefined, t175482, uint32_t(1)); }); double up6_78741 = Jmod(num(({ Value t175483 = get(K_78734, NM(153), SITE(116918)); add(t175483, Value(Jmod(num(get(i_78735, NM(136), SITE(116919))), 20.0))); })), 20.0);
(void)({ const Value t175484 = P15_78737; ({ const Value t175485[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_78740}; invoke(t175484, NM(274), SITE(116920), t175485, uint32_t(2)); }); });
(void)({ const Value t175486 = P15_78737; ({ const Value t175487[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t175488[] = {K_78734, Value(0.12)}; call(G.dark2_2803, undefined, t175488, uint32_t(2)); }), Value(false)}; invoke(t175486, NM(274), SITE(116921), t175487, uint32_t(3)); }); });
Value wtr_78742 = ({ const Value t175489[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_78738, undefined, t175489, uint32_t(1)); });
(void)({ const Value t175490 = P15_78737; ({ const Value t175491[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_78742, Value(false)}; invoke(t175490, NM(274), SITE(116922), t175491, uint32_t(3)); }); });
(void)({ const Value t175492 = P15_78737; ({ const Value t175493[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t175494 = K_78734; ({ const Value t175495[] = {({ const Value t175496 = K_78734; ({ const Value t175497[] = {get(get(K_78734, NM(191), SITE(116923)), NM(302), SITE(116924)), G.WHITE17_2793, Value(0.6)}; invoke(t175496, NM(263), SITE(116925), t175497, uint32_t(3)); }); }), Value(0.7)}; invoke(t175494, NM(262), SITE(116926), t175495, uint32_t(2)); }); }), Value(1.0)}; invoke(t175492, NM(275), SITE(116927), t175493, uint32_t(3)); }); });
if ((up6_78741 < 4.0)) {
{
{ double e_78745 = 0.0;
for (; (e_78745 < 7.0); (e_78745 = (e_78745 + 1.0))) {
{
Value u_78746 = ({ Value t175499 = get(K_78734, NM(153), SITE(116928)); f61(t175499, 1.2, e_78745, Value(7.0), undefined); });
(void)({ Value t175510 = get(K_78734, NM(159), SITE(116929)); Value t175511 = ({ const Value t175500 = P15_78737; ({ const Value t175501[] = {Value(((-4.7) + (((e_78745 - 3.0) * num(u_78746)) * 1.2)))}; invoke(t175500, NM(113), SITE(116930), t175501, uint32_t(1)); }); }); Value t175512 = ({ const Value t175502 = P15_78737; ({ const Value t175503[] = {Value(({ double t175504 = (13.0 + (7.0 * num(u_78746))); (t175504 - ((5.0 * num(u_78746)) * num(u_78746))); }))}; invoke(t175502, NM(270), SITE(116931), t175503, uint32_t(1)); }); }); double t175513 = ({ double t175505 = (0.5 + (1.3 * num(u_78746))); (t175505 * num(get(P15_78737, NM(264), SITE(116932)))); }); Value t175514 = ({ const Value t175506 = K_78734; ({ const Value t175507[] = {get(get(K_78734, NM(191), SITE(116933)), NM(302), SITE(116934)), G.WHITE17_2793, Value(0.7)}; invoke(t175506, NM(263), SITE(116935), t175507, uint32_t(3)); }); }); double t175515 = ({ double t175509 = (0.5 * (1.0 - num(u_78746))); (t175509 * num(({ const Value t175508[] = {Value(Jmin(up6_78741, (4.0 - up6_78741))), Value(0.0), Value(0.8)}; call(G.ease_258, undefined, t175508, uint32_t(3)); }))); }); f69(t175510, t175511, t175512, t175513, t175514, Value(t175515), Value(e_78745)); });
}
} }
}
}
(void)({ const Value t175516 = P15_78737; ({ const Value t175517[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t175518[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_78738, undefined, t175518, uint32_t(1)); })}; invoke(t175516, NM(112), SITE(116936), t175517, uint32_t(5)); }); });
for (Walk t175519(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t175519.next();) { const Value t175520 = listOf(t175519.now()); Value x_78747 = element(t175520, 0.0); Value q2_78748 = element(t175520, 1.0);
{
(void)({ const Value t175521 = P15_78737; ({ const Value t175522[] = {listed({listed({listed({x_78747, Value(0.4)}), listed({x_78747, Value(2.6)})})}), ({ const Value t175523[] = {G.CREAM5_2800}; call(mat5_78738, undefined, t175523, uint32_t(1)); }), Value(1.2)}; invoke(t175521, NM(275), SITE(116937), t175522, uint32_t(3)); }); });
(void)({ const Value t175524 = P15_78737; ({ const Value t175525[] = {listed({listed({x_78747, Value(2.6)}), listed({add(x_78747, Value(1.1)), Value(2.2)}), listed({x_78747, Value(1.8)})}), ({ const Value t175526[] = {q2_78748}; call(mat5_78738, undefined, t175526, uint32_t(1)); })}; invoke(t175524, NM(274), SITE(116938), t175525, uint32_t(2)); }); });
}
}
Value h4_78743 = ({ const Value t175527[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_78738, undefined, t175527, uint32_t(1)); });
(void)({ const Value t175528 = P15_78737; ({ const Value t175529[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_78743}; invoke(t175528, NM(512), SITE(116939), t175529, uint32_t(2)); }); });
(void)({ const Value t175530 = P15_78737; ({ const Value t175531[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_78743, Value(Jmax(1.4, (0.34 * num(get(P15_78737, NM(264), SITE(116940))))))}; invoke(t175530, NM(275), SITE(116941), t175531, uint32_t(3)); }); });
(void)({ const Value t175532 = P15_78737; ({ const Value t175533[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t175534[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_78738, undefined, t175534, uint32_t(1)); })}; invoke(t175532, NM(274), SITE(116942), t175533, uint32_t(2)); }); });
Value b_78744 = ({ const Value t175535[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_78738, undefined, t175535, uint32_t(1)); });
(void)({ const Value t175536 = P15_78737; ({ const Value t175537[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_78744}; invoke(t175536, NM(512), SITE(116943), t175537, uint32_t(2)); }); });
(void)({ const Value t175538 = P15_78737; ({ const Value t175539[] = {Value((-12.0)), Value(4.4), Value(0.8), b_78744}; invoke(t175538, NM(261), SITE(116944), t175539, uint32_t(4)); }); });
(void)({ const Value t175540 = P15_78737; ({ const Value t175541[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t175542[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_78738, undefined, t175542, uint32_t(1)); }), Value(false)}; invoke(t175540, NM(512), SITE(116945), t175541, uint32_t(3)); }); });
(void)({ const Value t175543 = P15_78737; ({ const Value t175544[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_78744, Value(Jmax(1.8, (0.5 * num(get(P15_78737, NM(264), SITE(116946))))))}; invoke(t175543, NM(275), SITE(116947), t175544, uint32_t(3)); }); });
(void)({ const Value t175545 = P15_78737; ({ const Value t175546[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t175547[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_78738, undefined, t175547, uint32_t(1)); }), Value(1.5)}; invoke(t175545, NM(275), SITE(116948), t175546, uint32_t(3)); }); });
(void)({ const Value t175548 = P15_78737; ({ const Value t175549[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t175550[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_78738, undefined, t175550, uint32_t(1)); })}; invoke(t175548, NM(112), SITE(116949), t175549, uint32_t(5)); }); });
(void)({ const Value t175551 = P15_78737; ({ const Value t175552[] = {({ Value t175553 = listed({TX(8548), TX(8549), TX(8550)}); element(t175553, Jmod(num(get(i_78735, NM(136), SITE(116950))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t175554[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_78738, undefined, t175554, uint32_t(1)); })}; invoke(t175551, NM(39), SITE(116951), t175552, uint32_t(5)); }); });
(void)({ const Value t175555[] = {K_78734, P15_78737, ({ Value t175556 = listed({TX(8548), TX(8549), TX(8550)}); element(t175556, Jmod(num(get(i_78735, NM(136), SITE(116952))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2487, NM(24), SITE(116953)), Value((less(get(get(K_78734, NM(191), SITE(116954)), NM(223), SITE(116955)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2495, undefined, t175555, uint32_t(8)); });
if (less(get(get(K_78734, NM(151), SITE(116956)), NM(152), SITE(116957)), Value(9.0), 1)) {
{ double e_78749 = 0.0;
for (; (e_78749 < 4.0); (e_78749 = (e_78749 + 1.0))) {
(void)({ const Value t175558 = K_78734; ({ const Value t175559[] = {Value(({ double t175560 = (num(get(i_78735, NM(78), SITE(116958))) - 24.0); (t175560 + (e_78749 * 13.0)); })), Value((num(get(i_78735, NM(138), SITE(116959))) - 1.0)), ({ Obj* t175561 = object(4); copyInto(t175561, ({ const Value t175562 = K_78734; ({ const Value t175563[] = {({ Value t175564 = get(i_78735, NM(136), SITE(116960)); add(t175564, Value(e_78749)); })}; invoke(t175562, NM(378), SITE(116961), t175563, uint32_t(1)); }); })); t175561->put(NM(143), (truthy(double(i32(e_78749) & i32(1.0))) ? TX(719) : TX(70))); t175561->put(NM(144), Value((truthy(double(i32(e_78749) & i32(1.0))) ? 1.0 : (-1.0)))); t175561->put(NM(163), Value(((e_78749 == 2.0) ? 0.7 : 1.0))); Value{t175561}; })}; invoke(t175558, NM(156), SITE(116962), t175559, uint32_t(3)); }); });
} }
}
for (Walk t175565(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t175565.next();) { Value x_78750 = t175565.now();
(void)({ double t175568 = (7.0 + (3.0 * num(({ const Value t175566[] = {add(x_78750, Value(30.0))}; call(r_78739, undefined, t175566, uint32_t(1)); })))); double t175569 = double(i32(num(add(get(i_78735, NM(136), SITE(116963)), x_78750))) & i32(1023.0)); f3055(K_78734, P15_78737, x_78750, Value(t175568), Value(t175569), ({ const Value t175567[] = {G.LEAF2_2797}; call(mat5_78738, undefined, t175567, uint32_t(1)); }), undefined); });
}
(void)({ const Value t175570[] = {K_78734, P15_78737, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t175570, uint32_t(6)); });
if (less(get(get(K_78734, NM(191), SITE(116964)), NM(223), SITE(116965)), Value(0.01), 1)) {
(void)({ const Value t175571[] = {K_78734, ({ const Value t175572 = P15_78737; ({ const Value t175573[] = {Value((-5.0))}; invoke(t175572, NM(113), SITE(116966), t175573, uint32_t(1)); }); }), ({ const Value t175574 = P15_78737; ({ const Value t175575[] = {Value(7.0)}; invoke(t175574, NM(270), SITE(116967), t175575, uint32_t(1)); }); }), Value((11.0 * num(get(P15_78737, NM(264), SITE(116968))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_78734, NM(191), SITE(116969)), NM(223), SITE(116970)))))}; call(G.glow3_2493, undefined, t175571, uint32_t(6)); });
}
return undefined;
}
// shade 89545
Value w12868(const Call& c) { (void)c;      
return undefined;
}
// fair3 89745
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value e_79167 = c[0]; 
return ({ const Value t176719 = ({ const Value t176718 = ({ const Value t176717[] = {e_79167}; call(G.day15_2876, undefined, t176717, uint32_t(1)); }); !truthy(t176718) ? t176718 : Value(less(get(get(e_79167, NM(150), SITE(117622)), NM(133), SITE(117623)), Value(0.15), 0)); }); !truthy(t176719) ? t176719 : Value(less(get(get(e_79167, NM(150), SITE(117624)), NM(206), SITE(117625)), Value(0.85), 0)); });
}
// on 91108
Value w12998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_79448 = c[0]; Value t177070 = c[1]; if (t177070.undef()) t177070 = Value(1.0); Value a2_79449 = t177070; Value t177071 = c[2]; if (t177071.undef()) t177071 = Value(0.3); Value idle5_79450 = t177071; 
return ({ const Value t177072[] = {(truthy(get(self, NM(145), SITE(117914))) ? v_79448 : ({ const Value t177073[] = {G.GLASS6_2950, v_79448, idle5_79450}; call(G.mixc3_2940, undefined, t177073, uint32_t(3)); })), a2_79449}; call(G.css3_2939, undefined, t177072, uint32_t(2)); });
}
// sport 91756
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79894 = c[0]; Value w_79895 = c[1]; Value h4_79896 = c[2]; Value sd_79897 = c[3]; Value n3_79898 = c[4]; 
double t_79899 = Jmod((Jmod(num(n3_79898), 5.0) + 5.0), 5.0); double H6_79900 = Jmin(num(h4_79896), 10.0); Value st4_79901 = ({ Value t177933 = G.STONE3_2948; element(t177933, Jmod(num(sd_79897), 5.0)); }); double u_79902 = Jmod((Jmod(std::floor((num(n3_79898) / 5.0)), 3.0) + 3.0), 3.0); Value col_79903 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_79899 + (u_79902 * (truthy(t_79899) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t177934 = B13_79894; ({ const Value t177935[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_79900), st4_79901}; invoke(t177934, NM(112), SITE(118290), t177935, uint32_t(5)); }); });
(void)({ const Value t177936 = B13_79894; ({ const Value t177937[] = {listed({listed({Value((-7.2)), Value(H6_79900)}), listed({Value((-7.2)), Value((H6_79900 + 0.8))}), listed({Value(0.0), Value((H6_79900 + 2.0)), Value(7.2), Value((H6_79900 + 0.8))}), listed({Value(7.2), Value(H6_79900)})}), col_79903}; invoke(t177936, NM(274), SITE(118291), t177937, uint32_t(2)); }); });
(void)({ const Value t177938 = B13_79894; ({ const Value t177939[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_79900 - 2.2)), ({ const Value t177940 = B13_79894; ({ const Value t177941[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t177940, NM(131), SITE(118292), t177941, uint32_t(3)); }); }), Value(0.7)}; invoke(t177938, NM(112), SITE(118293), t177939, uint32_t(6)); }); });
Value F6_79904 = (truthy(get(B13_79894, NM(145), SITE(118294))) ? ({ const Value t177942[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2966, undefined, t177942, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_79899 == 0.0)) {
{
(void)({ const Value t177943 = B13_79894; ({ const Value t177944[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t177945[] = {B13_79894, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2967, undefined, t177945, uint32_t(3)); }), Value(0.4)}; invoke(t177943, NM(112), SITE(118295), t177944, uint32_t(6)); }); });
for (Walk t177946(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t177946.next();) { Value x_79909 = t177946.now();
{
(void)({ const Value t177947 = B13_79894; ({ const Value t177948[] = {x_79909, Value(2.0), Value(0.15), F6_79904}; invoke(t177947, NM(261), SITE(118296), t177948, uint32_t(4)); }); });
(void)({ const Value t177949 = B13_79894; ({ const Value t177950[] = {listed({listed({Value((num(x_79909) - 0.2)), Value(1.95)}), listed({Value((num(x_79909) - 0.7)), Value(2.3)})}), F6_79904, Value(0.1)}; invoke(t177949, NM(49), SITE(118297), t177950, uint32_t(3)); }); });
}
}
(void)({ const Value t177951 = B13_79894; ({ const Value t177952[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t177951, NM(49), SITE(118298), t177952, uint32_t(3)); }); });
(void)({ const Value t177953 = B13_79894; ({ const Value t177954[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE18_2961}; invoke(t177953, NM(112), SITE(118299), t177954, uint32_t(5)); }); });
(void)f13069(Value(4.4), Value(4.75), 1.0, B13_79894, F6_79904);
}
} else {
if ((t_79899 == 1.0)) {
{
{ double i_79910 = 0.0;
for (; (i_79910 < 40.0); (i_79910 = (i_79910 + 1.0))) {
(void)({ const Value t177956 = B13_79894; ({ const Value t177957[] = {Value(((-6.2) + (12.4 * num(({ const Value t177958[] = {sd_79897, Value(i_79910)}; call(G.hash_259, undefined, t177958, uint32_t(2)); }))))), Value((1.0 + ((H6_79900 - 3.0) * num(({ const Value t177959[] = {sd_79897, Value(i_79910), Value(2.0)}; call(G.hash_259, undefined, t177959, uint32_t(3)); }))))), Value(0.12), ({ Value t177960 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t177960, double(i32(i_79910) & i32(3.0))); })}; invoke(t177956, NM(261), SITE(118300), t177957, uint32_t(4)); }); });
} }
for (Walk t177961(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t177961.next();) { const Value t177962 = listOf(t177961.now()); Value x_79911 = element(t177962, 0.0); Value y_79912 = element(t177962, 1.0);
{
(void)f13069(x_79911, y_79912, 1.0, B13_79894, F6_79904);
(void)({ const Value t177963 = B13_79894; ({ const Value t177964[] = {listed({listed({x_79911, add(y_79912, Value(1.2))}), listed({add(x_79911, Value(0.1)), Value((H6_79900 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t177963, NM(49), SITE(118301), t177964, uint32_t(3)); }); });
}
}
}
} else {
if ((t_79899 == 2.0)) {
{
for (Walk t177965(listed({Value((-5.6)), Value(4.0)})); t177965.next();) { Value x_79913 = t177965.now();
{
(void)({ const Value t177966 = B13_79894; ({ const Value t177967[] = {listed({listed({x_79913, Value(0.8)}), listed({x_79913, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t177966, NM(49), SITE(118302), t177967, uint32_t(3)); }); });
(void)({ const Value t177968 = B13_79894; ({ const Value t177969[] = {add(x_79913, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE18_2961, Value(0.5)}; invoke(t177968, NM(112), SITE(118303), t177969, uint32_t(6)); }); });
}
}
(void)f13069(Value((-2.8)), Value(2.6), 1.0, B13_79894, F6_79904);
(void)f13069(Value((-0.4)), Value(0.8), MISSING, B13_79894, F6_79904);
(void)f13069(Value(2.0), Value(1.4), 1.0, B13_79894, F6_79904);
(void)({ const Value t177970 = B13_79894; ({ const Value t177971[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t177970, NM(261), SITE(118304), t177971, uint32_t(4)); }); });
}
} else {
if ((t_79899 == 3.0)) {
{
for (Walk t177972(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t177972.next();) { Value x_79914 = t177972.now();
{
(void)f13069(x_79914, Value(0.8), 1.0, B13_79894, F6_79904);
(void)({ const Value t177973 = B13_79894; ({ const Value t177974[] = {listed({listed({Value((num(x_79914) - 0.5)), Value(0.85)}), listed({add(x_79914, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t177973, NM(49), SITE(118305), t177974, uint32_t(3)); }); });
(void)({ const Value t177975 = B13_79894; ({ const Value t177976[] = {listed({listed({add(x_79914, Value(0.9)), Value(1.0)}), listed({add(x_79914, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t177975, NM(49), SITE(118306), t177976, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t177977 = B13_79894; ({ const Value t177978[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t177977, NM(49), SITE(118307), t177978, uint32_t(3)); }); });
for (Walk t177979(listed({Value((-3.0)), Value(3.2)})); t177979.next();) { Value x_79915 = t177979.now();
(void)f13069(x_79915, Value(0.8), 1.0, B13_79894, F6_79904);
}
(void)({ const Value t177980 = B13_79894; ({ const Value t177981[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t177980, NM(49), SITE(118308), t177981, uint32_t(3)); }); });
}
}
}
}
}
{ double x_79916 = (-6.6);
for (; (x_79916 < 6.8); (void)(x_79916 = (x_79916 + 2.2))) {
(void)({ const Value t177983 = B13_79894; ({ const Value t177984[] = {listed({listed({Value(x_79916), Value(0.8)}), listed({Value(x_79916), Value((H6_79900 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t177983, NM(49), SITE(118309), t177984, uint32_t(3)); }); });
} }
(void)({ const Value t177985 = B13_79894; ({ const Value t177986[] = {Value((-3.4)), Value((H6_79900 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B13_79894, NM(145), SITE(118311))) ? ({ const Value t177987[] = {({ const Value t177988 = col_79903; ({ const Value t177989[] = {Value(function(w13070, "", 1, {}, 2))}; invoke(t177988, NM(16), SITE(118310), t177989, uint32_t(1)); }); })}; call(G.css4_2966, undefined, t177987, uint32_t(1)); }) : col_79903), Value(0.4)}; invoke(t177985, NM(112), SITE(118312), t177986, uint32_t(6)); }); });
(void)({ const Value t177990 = B13_79894; ({ const Value t177991[] = {element(element(G.HALLS2_2977, u_79902), t_79899), Value(0.0), Value((H6_79900 - 1.05)), Value(0.66), G.WHITE18_2961}; invoke(t177990, NM(39), SITE(118313), t177991, uint32_t(5)); }); });
(void)({ const Value t177992[] = {B13_79894, Value(5.3), Value(1.3), Value(2.3), col_79903}; call(G.door2_2969, undefined, t177992, uint32_t(5)); });
return undefined;
}
// juggler 92140
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80097 = c[0]; 
if (less(get(E2_80097, NM(963), SITE(118608)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t178495 = E2_80097; ({ const Value t178496[] = {Value(1.0), Value(0.0), made(SHAPE(1911), {TX(1222), Value(1.0), Value(2.0), TX(8677), TX(8678), Value(0.0)})}; invoke(t178495, NM(949), SITE(118609), t178496, uint32_t(3)); }); });
{ double k_80098 = 0.0;
for (; (k_80098 < 7.0); (k_80098 = (k_80098 + 1.0))) {
{
Value b_80099 = ({ const Value t178498[] = {({ Value t178499 = get(E2_80097, NM(152), SITE(118610)); add(t178499, Value((k_80098 * 0.52))); }), Value(3.64)}; call(G.flight2_2983, undefined, t178498, uint32_t(2)); });
(void)({ const Value t178500[] = {E2_80097, Value(({ double t178502 = (truthy(double(i32(num(get(b_80099, NM(145), SITE(118611)))) & i32(1.0))) ? 1.0 : (-1.0)); (t178502 * num(({ const Value t178501[] = {Value((-0.35)), Value(0.35), get(b_80099, NM(568), SITE(118612))}; call(G.mix3_256, undefined, t178501, uint32_t(3)); }))); })), add(Value(1.1), get(b_80099, NM(202), SITE(118613))), ({ Value t178503 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t178503, Jmod(k_80098, 3.0)); }), Value(0.07)}; call(G.ball3_2986, undefined, t178500, uint32_t(5)); });
}
} }
for (Walk t178504(({ const Value t178506 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t178506, NM(52), SITE(118614), nullptr, uint32_t(0)); })); t178504.next();) { const Value t178505 = listOf(t178504.now()); Value i_80100 = element(t178505, 0.0); Value x_80101 = element(t178505, 1.0);
(void)({ const Value t178507[] = {E2_80097, add(Value(2.0), i_80100), x_80101, made(SHAPE(4), {element(listed({TX(885), TX(1078), TX(69)}), i_80100), Value((less(x_80101, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2987, undefined, t178507, uint32_t(4)); });
}
return undefined;
}
// gauge 94617
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80434 = c[0]; 
(void)({ const Value t179111[] = {B13_80434, G.HULL2_3081, G.DADO_3082}; call(G.base5_3080, undefined, t179111, uint32_t(3)); });
(void)({ const Value t179112 = B13_80434; ({ const Value t179113[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t179112, NM(261), SITE(119050), t179113, uint32_t(5)); }); });
(void)({ const Value t179114 = B13_80434; ({ const Value t179115[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t179114, NM(261), SITE(119051), t179115, uint32_t(4)); }); });
Value c2_80435 = get(B13_80434, NM(159), SITE(119052));
{ double i_80436 = 0.0;
for (; (i_80436 <= 40.0); (i_80436 = (i_80436 + 1.0))) {
{
double a2_80437 = (M_PI * (1.25 - ((1.5 * i_80436) / 40.0))); double r_80438 = (truthy(Jmod(i_80436, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t179117 = B13_80434; ({ const Value t179118[] = {listed({listed({Value(((-1.6) + (std::cos(a2_80437) * r_80438))), Value((3.2 + (std::sin(a2_80437) * r_80438)))}), listed({Value(((-1.6) + (std::cos(a2_80437) * 1.36))), Value((3.2 + (std::sin(a2_80437) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_80436, 5.0)) ? 0.03 : 0.06))}; invoke(t179117, NM(49), SITE(119053), t179118, uint32_t(3)); }); });
}
} }
(void)({ const Value t179119 = c2_80435; invoke(t179119, NM(179), SITE(119054), nullptr, uint32_t(0)); });
(void)({ const Value t179120 = c2_80435; ({ const Value t179121[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t179120, NM(195), SITE(119055), t179121, uint32_t(5)); }); });
(void)({ const Value t179124 = ({ const Value t179122 = B13_80434; ({ const Value t179123[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t179122, NM(595), SITE(119056), t179123, uint32_t(1)); }); }); set(c2_80435, NM(178), t179124, SITE(119057)); t179124; });
(void)({ const double t179125 = 0.12; set(c2_80435, NM(182), Value(t179125), SITE(119058)); t179125; });
(void)({ const Value t179126 = c2_80435; invoke(t179126, NM(183), SITE(119059), nullptr, uint32_t(0)); });
(void)({ const Value t179127 = B13_80434; ({ const Value t179128[] = {TX(8695), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t179127, NM(39), SITE(119060), t179128, uint32_t(5)); }); });
for (Walk t179129(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8696)}), listed({Value(20.0), TX(8697)}), listed({Value(30.0), TX(8698)}), listed({Value(40.0), TX(8699)})})); t179129.next();) { const Value t179130 = listOf(t179129.now()); Value i_80439 = element(t179130, 0.0); Value t_80440 = element(t179130, 1.0);
{
double a2_80441 = (M_PI * (1.25 - ((1.5 * num(i_80439)) / 40.0)));
(void)({ const Value t179131 = B13_80434; ({ const Value t179132[] = {t_80440, Value(((-1.6) + (std::cos(a2_80441) * 0.9))), Value((3.12 + (std::sin(a2_80441) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t179131, NM(39), SITE(119061), t179132, uint32_t(6)); }); });
}
}
(void)({ const Value t179133 = B13_80434; ({ const Value t179134[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t179133, NM(49), SITE(119062), t179134, uint32_t(3)); }); });
(void)({ const Value t179135 = B13_80434; ({ const Value t179136[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t179135, NM(112), SITE(119063), t179136, uint32_t(6)); }); });
for (Walk t179137(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t179137.next();) { const Value t179138 = listOf(t179137.now()); Value x_80442 = element(t179138, 0.0); Value y_80443 = element(t179138, 1.0);
(void)({ const Value t179139 = B13_80434; ({ const Value t179140[] = {x_80442, y_80443, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t179139, NM(261), SITE(119064), t179140, uint32_t(5)); }); });
}
{ double e_80444 = 0.0;
for (; (e_80444 < 5.0); (e_80444 = (e_80444 + 1.0))) {
(void)({ const Value t179142 = B13_80434; ({ const Value t179143[] = {Value((1.95 + (e_80444 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t179144 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t179144, Jmod(e_80444, 3.0)); })}; invoke(t179142, NM(112), SITE(119065), t179143, uint32_t(5)); }); });
} }
(void)({ const Value t179145 = B13_80434; ({ const Value t179146[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t179145, NM(112), SITE(119066), t179146, uint32_t(5)); }); });
(void)({ const Value t179147[] = {B13_80434, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_3083, undefined, t179147, uint32_t(4)); });
(void)({ const Value t179148[] = {B13_80434, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3079, undefined, t179148, uint32_t(2)); });
return undefined;
}
// farcity 95267
Value w13277(const Call& c) { Globals& G = *now_; (void)c;     Value K_80594 = c[0]; Value i_80595 = c[1]; Value T5_80596 = c[2]; 
const Value t179468 = K_80594; needObject(t179468); Value c2_80597 = get(t179468, NM(159), SITE(119208)); Value L3_80598 = get(t179468, NM(191), SITE(119209)); Value m3_80599 = get(T5_80596, NM(264), SITE(119210)); Value X_80600 = get(T5_80596, NM(113), SITE(119211)); double R4_80602 = ((330.0 + (190.0 * num(f13278(1.0, i_80595)))) * num(m3_80599)); double H6_80603 = (R4_80602 * 0.42); Value y_80604 = add(get(T5_80596, NM(8), SITE(119212)), Value(2.0)); Value n3_80605 = get(L3_80598, NM(223), SITE(119213));
if ((({ Value t179469 = add(X_80600, Value((R4_80602 * 1.8))); less(t179469, get(get(K_80594, NM(112), SITE(119214)), NM(7), SITE(119215)), 0); }) || ({ double t179470 = (num(X_80600) - (R4_80602 * 1.8)); less(Value(t179470), get(K_80594, NM(326), SITE(119216)), 1); }))) {
return undefined;
}
if (less(n3_80605, Value(0.02), 1)) {
{
(void)({ const Value t179471 = c2_80597; invoke(t179471, NM(35), SITE(119217), nullptr, uint32_t(0)); });
(void)({ const Value t179472 = c2_80597; ({ const Value t179473[] = {X_80600, y_80604}; invoke(t179472, NM(200), SITE(119218), t179473, uint32_t(2)); }); });
(void)({ const Value t179474 = c2_80597; ({ const Value t179475[] = {Value(1.0), Value(0.16)}; invoke(t179474, NM(175), SITE(119219), t179475, uint32_t(2)); }); });
(void)({ const Value t179476[] = {K_80594, Value(0.0), Value(0.0), Value((R4_80602 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_80605)))}; call(G.glow3_2493, undefined, t179476, uint32_t(6)); });
(void)({ const Value t179477 = c2_80597; invoke(t179477, NM(40), SITE(119220), nullptr, uint32_t(0)); });
}
}

(void)f13279(1.0, MISSING, c2_80597, X_80600, R4_80602, y_80604, H6_80603);
(void)({ const Value t179486 = ({ const Value t179478 = K_80594; ({ const Value t179479[] = {({ const Value t179480 = K_80594; ({ const Value t179481[] = {({ const Value t179482 = K_80594; ({ const Value t179483[] = {({ const Value t179484 = L3_80598; ({ const Value t179485[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t179484, NM(296), SITE(119221), t179485, uint32_t(1)); }); }), get(L3_80598, NM(79), SITE(119222)), Value(0.3)}; invoke(t179482, NM(263), SITE(119223), t179483, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_80605)))}; invoke(t179480, NM(263), SITE(119224), t179481, uint32_t(3)); }); }), Value(0.8)}; invoke(t179478, NM(262), SITE(119225), t179479, uint32_t(2)); }); }); set(c2_80597, NM(27), t179486, SITE(119226)); t179486; });
(void)({ const Value t179487 = c2_80597; invoke(t179487, NM(181), SITE(119227), nullptr, uint32_t(0)); });
(void)({ const Value t179488 = c2_80597; invoke(t179488, NM(35), SITE(119228), nullptr, uint32_t(0)); });
(void)f13279(0.985, MISSING, c2_80597, X_80600, R4_80602, y_80604, H6_80603);
(void)({ const Value t179489 = c2_80597; invoke(t179489, NM(316), SITE(119229), nullptr, uint32_t(0)); });
if (less(n3_80605, Value(0.02), 1)) {
{
Value g_80612 = ({ const Value t179490 = c2_80597; ({ const Value t179491[] = {Value(0.0), Value((num(y_80604) - H6_80603)), Value(0.0), y_80604}; invoke(t179490, NM(294), SITE(119230), t179491, uint32_t(4)); }); });
(void)({ const Value t179492 = g_80612; ({ const Value t179493[] = {Value(0.0), ({ const Value t179494 = K_80594; ({ const Value t179495[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_80605)))}; invoke(t179494, NM(262), SITE(119231), t179495, uint32_t(2)); }); })}; invoke(t179492, NM(45), SITE(119232), t179493, uint32_t(2)); }); });
(void)({ const Value t179496 = g_80612; ({ const Value t179497[] = {Value(1.0), ({ const Value t179498 = K_80594; ({ const Value t179499[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_80605)))}; invoke(t179498, NM(262), SITE(119233), t179499, uint32_t(2)); }); })}; invoke(t179496, NM(45), SITE(119234), t179497, uint32_t(2)); }); });
(void)({ const Value t179500 = g_80612; set(c2_80597, NM(27), t179500, SITE(119235)); t179500; });
(void)({ const Value t179501 = c2_80597; ({ const Value t179502[] = {Value((num(X_80600) - R4_80602)), Value((num(y_80604) - H6_80603)), Value((2.0 * R4_80602)), Value(H6_80603)}; invoke(t179501, NM(46), SITE(119236), t179502, uint32_t(4)); }); });
}
}
{ Box* e_80613 = box(Value(0.0));
for (bool t179503 = false;; t179503 = true) { if (t179503) { e_80613 = box(e_80613->v); (e_80613->v = Value((num(e_80613->v) + 1.0)));
 } if (!less(e_80613->v, Value(15.0), 0)) break;
{
double u_80614 = (((num(add(e_80613->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_80615 = (Jpow(std::sin(std::acos(u_80614)), 0.86) * H6_80603); double h4_80616 = Jmin((top3_80615 * 0.82), ((30.0 + ((110.0 * num(({ const Value t179504[] = {get(i_80595, NM(136), SITE(119237)), e_80613->v, Value(2.0)}; call(G.hash_259, undefined, t179504, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_80614))))) * num(m3_80599))); double w_80617 = ((14.0 + (14.0 * num(({ const Value t179505[] = {get(i_80595, NM(136), SITE(119238)), e_80613->v, Value(3.0)}; call(G.hash_259, undefined, t179505, uint32_t(3)); })))) * num(m3_80599)); Value k_80618 = ({ Value t179507 = listed({TX(8714), TX(749), TX(2232), TX(2233), TX(2234)}); element(t179507, double(i32((num(({ const Value t179506[] = {get(i_80595, NM(136), SITE(119239)), e_80613->v, Value(4.0)}; call(G.hash_259, undefined, t179506, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_80619 = Jmax(16.0, (Jround(((h4_80616 / num(m3_80599)) / 12.0)) * 12.0)); double wm_80620 = Jmax(12.0, (Jround(((w_80617 / num(m3_80599)) / 4.0)) * 4.0));
(void)({ const Value t179508[] = {K_80594, glue({TX(8715), k_80618, TX(583), Value(wm_80620), TX(583), Value(hm_80619), TX(583), Value(Jmod(num(e_80613->v), 5.0))}), Value((wm_80620 * 1.4)), Value((-2.0)), Value((hm_80619 + 8.0)), add(X_80600, Value((u_80614 * R4_80602))), y_80604, m3_80599, Value(function(w13280, "", 1, {k_80618, Value(wm_80620), Value(hm_80619), Value(reinterpret_cast<uint64_t>(e_80613), 0)}, 2))}; call(G.lay_6823, undefined, t179508, uint32_t(9)); });
}
} }
(void)({ const Value t179515 = ({ const Value t179509 = K_80594; ({ const Value t179510[] = {({ const Value t179511 = K_80594; ({ const Value t179512[] = {({ const Value t179513 = L3_80598; ({ const Value t179514[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t179513, NM(296), SITE(119240), t179514, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_80605)))}; invoke(t179511, NM(263), SITE(119241), t179512, uint32_t(3)); }); })}; invoke(t179509, NM(262), SITE(119242), t179510, uint32_t(1)); }); }); set(c2_80597, NM(27), t179515, SITE(119243)); t179515; });
(void)({ const Value t179516 = c2_80597; ({ const Value t179517[] = {Value((num(X_80600) - R4_80602)), Value((num(y_80604) - (7.0 * num(m3_80599)))), Value((2.0 * R4_80602)), Value(9.0)}; invoke(t179516, NM(46), SITE(119244), t179517, uint32_t(4)); }); });
(void)({ const Value t179518 = c2_80597; invoke(t179518, NM(40), SITE(119245), nullptr, uint32_t(0)); });
(void)({ const Value t179525 = ({ const Value t179519 = K_80594; ({ const Value t179520[] = {({ const Value t179521 = K_80594; ({ const Value t179522[] = {({ const Value t179523 = L3_80598; ({ const Value t179524[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t179523, NM(296), SITE(119246), t179524, uint32_t(1)); }); }), G.WHITE21_3102, Value((0.3 * num(n3_80605)))}; invoke(t179521, NM(263), SITE(119247), t179522, uint32_t(3)); }); }), Value(0.6)}; invoke(t179519, NM(262), SITE(119248), t179520, uint32_t(2)); }); }); set(c2_80597, NM(178), t179525, SITE(119249)); t179525; });
(void)({ const double t179526 = 0.9; set(c2_80597, NM(182), Value(t179526), SITE(119250)); t179526; });
(void)f13279(1.0, MISSING, c2_80597, X_80600, R4_80602, y_80604, H6_80603);
(void)({ const Value t179527 = c2_80597; invoke(t179527, NM(183), SITE(119251), nullptr, uint32_t(0)); });
(void)({ const Value t179528 = c2_80597; invoke(t179528, NM(179), SITE(119252), nullptr, uint32_t(0)); });
for (Walk t179529(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t179529.next();) { Value u_80622 = t179529.now();
{ double e_80623 = 0.0;
for (; (e_80623 <= 10.0); (e_80623 = (e_80623 + 1.0))) {
{
double a2_80624 = (((e_80623 / 10.0) * M_PI) / 2.0); Value x_80625 = add(X_80600, Value(((num(u_80622) * R4_80602) * std::cos(a2_80624)))); double yy_80626 = (num(y_80604) - (Jpow(std::sin(a2_80624), 0.86) * H6_80603));
(void)({ const Value t179531 = c2_80597; const Value t179532 = element(t179531, (truthy(e_80623) ? TX(116) : TX(117))); ({ const Value t179533[] = {x_80625, Value(yy_80626)}; call(t179532, t179531, t179533, uint32_t(2)); }); });
}
} }
}
for (Walk t179534(listed({Value(0.4), Value(0.75)})); t179534.next();) { Value v_80627 = t179534.now();
{
double h4_80628 = (Jpow(std::sin(num(v_80627)), 0.86) * H6_80603);
(void)({ const Value t179535 = c2_80597; ({ const Value t179536[] = {Value((num(X_80600) - (R4_80602 * std::cos(num(v_80627))))), Value((num(y_80604) - h4_80628))}; invoke(t179535, NM(186), SITE(119253), t179536, uint32_t(2)); }); });
(void)({ const Value t179537 = c2_80597; ({ const Value t179538[] = {add(X_80600, Value((R4_80602 * std::cos(num(v_80627))))), Value((num(y_80604) - h4_80628))}; invoke(t179537, NM(185), SITE(119254), t179538, uint32_t(2)); }); });
}
}
(void)({ const Value t179545 = ({ const Value t179539 = K_80594; ({ const Value t179540[] = {({ const Value t179541 = K_80594; ({ const Value t179542[] = {({ const Value t179543 = L3_80598; ({ const Value t179544[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t179543, NM(296), SITE(119255), t179544, uint32_t(1)); }); }), G.WHITE21_3102, Value(0.3)}; invoke(t179541, NM(263), SITE(119256), t179542, uint32_t(3)); }); }), Value(0.3)}; invoke(t179539, NM(262), SITE(119257), t179540, uint32_t(2)); }); }); set(c2_80597, NM(178), t179545, SITE(119258)); t179545; });
(void)({ const double t179546 = 0.7; set(c2_80597, NM(182), Value(t179546), SITE(119259)); t179546; });
(void)({ const Value t179547 = c2_80597; invoke(t179547, NM(183), SITE(119260), nullptr, uint32_t(0)); });
if (less(get(L3_80598, NM(310), SITE(119261)), Value(0.1), 1)) {
{
(void)({ const Value t179550 = ({ const Value t179548 = K_80594; ({ const Value t179549[] = {G.WHITE21_3102, Value((0.7 * num(get(L3_80598, NM(310), SITE(119262)))))}; invoke(t179548, NM(262), SITE(119263), t179549, uint32_t(2)); }); }); set(c2_80597, NM(178), t179550, SITE(119264)); t179550; });
(void)({ const double t179551 = 2.0; set(c2_80597, NM(182), Value(t179551), SITE(119265)); t179551; });
(void)({ const Value t179552 = c2_80597; invoke(t179552, NM(179), SITE(119266), nullptr, uint32_t(0)); });
double a0_80629 = (less(get(L3_80598, NM(114), SITE(119267)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_80630 = 0.0;
for (; (e_80630 <= 8.0); (e_80630 = (e_80630 + 1.0))) {
{
double u_80631 = (a0_80629 + ((e_80630 / 8.0) * 0.45));
(void)({ const Value t179554 = c2_80597; ({ const Value t179555[] = {add(X_80600, Value(((std::cos(u_80631) * R4_80602) * 0.93))), Value((num(y_80604) - ((Jpow(std::sin(u_80631), 0.86) * H6_80603) * 0.93)))}; invoke(t179554, NM(185), SITE(119268), t179555, uint32_t(2)); }); });
}
} }
(void)({ const Value t179556 = c2_80597; invoke(t179556, NM(183), SITE(119269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cliffhomes 95367
Value w13285(const Call& c) { Globals& G = *now_; (void)c;     Value K_80653 = c[0]; Value i_80654 = c[1]; Value T5_80655 = c[2]; 
Value P15_80656 = ({ const Value t179643[] = {K_80653, i_80654, T5_80655}; call(G.begin2_3158, undefined, t179643, uint32_t(3)); }); Value mat5_80657 = ({ const Value t179644[] = {K_80653, T5_80655}; call(G.matOf_3175, undefined, t179644, uint32_t(2)); }); const Value t179645 = K_80653; needObject(t179645); Value c2_80658 = get(t179645, NM(159), SITE(119324)); Value L3_80659 = get(t179645, NM(191), SITE(119325)); Value r_80660 = get(T5_80655, NM(157), SITE(119326)); Value rock3_80661 = ({ const Value t179646 = K_80653; ({ const Value t179647[] = {get(i_80654, NM(138), SITE(119327)), get(K_80653, NM(391), SITE(119328))}; invoke(t179646, NM(312), SITE(119329), t179647, uint32_t(2)); }); }); Value edge5_80662 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t179648 = P15_80656; ({ const Value t179649[] = {edge5_80662, ({ const Value t179650 = K_80653; ({ const Value t179651[] = {({ const Value t179652 = K_80653; ({ const Value t179653[] = {rock3_80661, G.BLACK18_3103, Value(0.05)}; invoke(t179652, NM(263), SITE(119330), t179653, uint32_t(3)); }); })}; invoke(t179650, NM(262), SITE(119331), t179651, uint32_t(1)); }); }), Value(false)}; invoke(t179648, NM(512), SITE(119332), t179649, uint32_t(3)); }); });
(void)({ const Value t179654 = P15_80656; ({ const Value t179655[] = {edge5_80662, null}; invoke(t179654, NM(512), SITE(119333), t179655, uint32_t(2)); }); });
(void)({ const Value t179656 = P15_80656; ({ const Value t179657[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t179658 = K_80653; ({ const Value t179659[] = {({ const Value t179660 = K_80653; ({ const Value t179661[] = {rock3_80661, G.BLACK18_3103, Value(((0.3 * num(get(L3_80659, NM(292), SITE(119334)))) + 0.1))}; invoke(t179660, NM(263), SITE(119335), t179661, uint32_t(3)); }); })}; invoke(t179658, NM(262), SITE(119336), t179659, uint32_t(1)); }); }), Value(false)}; invoke(t179656, NM(512), SITE(119337), t179657, uint32_t(3)); }); });
{ double j_80665 = 0.0;
for (; (j_80665 < 4.0); (j_80665 = (j_80665 + 1.0))) {
{
double y_80666 = (7.0 + (j_80665 * 11.0)); double a2_80667 = ({ double t179664 = ((-70.0) + (9.0 * j_80665)); (t179664 + (8.0 * num(({ const Value t179663[] = {Value(j_80665)}; call(r_80660, undefined, t179663, uint32_t(1)); })))); }); double b_80668 = ({ double t179666 = (66.0 - (9.0 * j_80665)); (t179666 - (9.0 * num(({ const Value t179665[] = {Value((j_80665 + 4.0))}; call(r_80660, undefined, t179665, uint32_t(1)); })))); });
(void)({ const Value t179667 = P15_80656; ({ const Value t179668[] = {Value(a2_80667), Value((y_80666 - 1.2)), Value((b_80668 - a2_80667)), Value(1.2), ({ const Value t179669[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_80657, undefined, t179669, uint32_t(1)); })}; invoke(t179667, NM(112), SITE(119338), t179668, uint32_t(5)); }); });
{ double x_80669 = (a2_80667 + 1.0);
for (; (x_80669 < (b_80668 - 5.0)); (void)(x_80669 = (x_80669 + 7.4))) {
{
Value q2_80670 = ({ const Value t179671[] = {get(i_80654, NM(136), SITE(119339)), Value(j_80665), Value(double(i32(x_80669) | i32(0.0)))}; call(G.hash_259, undefined, t179671, uint32_t(3)); });
if (less(q2_80670, Value(0.24), 0)) {
continue;
}
(void)({ const Value t179672 = P15_80656; ({ const Value t179673[] = {listed({listed({Value(x_80669), Value(y_80666)}), listed({Value(x_80669), Value((y_80666 + 5.4)), Value((x_80669 + 2.8)), Value((y_80666 + 5.6))}), listed({Value((x_80669 + 5.6)), Value((y_80666 + 5.4)), Value((x_80669 + 5.6)), Value(y_80666)})}), ({ const Value t179674 = K_80653; ({ const Value t179675[] = {({ const Value t179676 = K_80653; ({ const Value t179677[] = {({ const Value t179678 = mat5_80657; ({ const Value t179679[] = {(less(q2_80670, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t179678, NM(1664), SITE(119340), t179679, uint32_t(1)); }); }), (less(q2_80670, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM20_2941), Value((0.75 * num(({ const Value t179680 = L3_80659; ({ const Value t179681[] = {q2_80670, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t179680, NM(131), SITE(119341), t179681, uint32_t(4)); }); }))))}; invoke(t179676, NM(263), SITE(119342), t179677, uint32_t(3)); }); })}; invoke(t179674, NM(262), SITE(119343), t179675, uint32_t(1)); }); })}; invoke(t179672, NM(512), SITE(119344), t179673, uint32_t(2)); }); });
}
} }
}
} }
double u_80663 = Jmod(num(({ double t179683 = (num(get(K_80653, NM(153), SITE(119345))) * 0.06); add(Value(t179683), ({ const Value t179682[] = {Value(9.0)}; call(r_80660, undefined, t179682, uint32_t(1)); })); })), 2.0); double h4_80664 = (44.0 * num(({ const Value t179684[] = {Value(((u_80663 < 1.0) ? u_80663 : (2.0 - u_80663))), Value(0.15), Value(0.85)}; call(G.ease_258, undefined, t179684, uint32_t(3)); })));
(void)({ const Value t179685 = P15_80656; ({ const Value t179686[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t179687[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_80657, undefined, t179687, uint32_t(1)); }), Value(1.4)}; invoke(t179685, NM(275), SITE(119346), t179686, uint32_t(3)); }); });
(void)({ const Value t179688 = P15_80656; ({ const Value t179689[] = {Value(6.4), Value(h4_80664), Value(3.2), Value(3.6), ({ const Value t179690 = K_80653; ({ const Value t179691[] = {G.WARM20_2941, Value(0.9)}; invoke(t179690, NM(262), SITE(119347), t179691, uint32_t(2)); }); })}; invoke(t179688, NM(112), SITE(119348), t179689, uint32_t(5)); }); });
if (less(get(L3_80659, NM(223), SITE(119349)), Value(0.02), 1)) {
(void)({ const Value t179692[] = {K_80653, ({ const Value t179693 = P15_80656; ({ const Value t179694[] = {Value(0.0)}; invoke(t179693, NM(113), SITE(119350), t179694, uint32_t(1)); }); }), ({ const Value t179695 = P15_80656; ({ const Value t179696[] = {Value(22.0)}; invoke(t179695, NM(270), SITE(119351), t179696, uint32_t(1)); }); }), Value((80.0 * num(get(P15_80656, NM(264), SITE(119352))))), G.WARM20_2941, Value((0.2 * num(get(L3_80659, NM(223), SITE(119353)))))}; call(G.glow3_2493, undefined, t179692, uint32_t(6)); });
}
(void)({ const double t179697 = 1.0; set(c2_80658, NM(30), Value(t179697), SITE(119354)); t179697; });
return undefined;
}
// function 96047
Value w13332(const Call& c) { (void)c;   const Value up6_81004 = c.fn->held_()[0]; const Value u_81009 = c.fn->held_()[1];  const Value t180847 = listOf(c[0]); Value x_81010 = element(t180847, 0.0); Value y_81011 = element(t180847, 1.0); Value i_81012 = c[1]; 
return listed({x_81010, add(y_81011, Value(((num(element(element(up6_81004, i_81012), 1.0)) - num(y_81011)) * num(u_81009))))});
}
// function 97167
Value w13410(const Call& c) { (void)c;   const Value g_81452 = c.fn->held_()[0];  Value q2_81453 = c[0]; 
return ({ const Value t181952[] = {q2_81453}; call(g_81452, undefined, t181952, uint32_t(1)); });
}
// rgb7 97513
Value w13451(const Call& c) { (void)c;     Value a2_81566 = c[0]; Value b_81567 = c[1]; Value t_81568 = c[2]; 
return ({ const Value t182082 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t182083[] = {Value(function(w13452, "", 1, {a2_81566, b_81567, t_81568}, 2))}; invoke(t182082, NM(16), SITE(120760), t182083, uint32_t(1)); }); });
}
// flats2 98899
Value w13543(const Call& c) { Globals& G = *now_; (void)c;     Value l_82147 = restArgs(c, 0); 
return ({ Arr* t183087 = array(3); t183087->push(TX(2296)); t183087->push(G.flats__6953); spread(t183087, l_82147); const Value t183087r = call(G.whole_3282, undefined, t183087->a, uint32_t(t183087->n)); keep(t183087); t183087r; });
}
// deckAt2 101528
Value w13684(const Call& c) { (void)c;     Value K_83100 = c[0]; Value X_83101 = c[1]; 
return ({ const Value t185585 = ({ const Value t185582 = ({ Value t185575; t185575 = ({ const Value t185579 = ({ Value t185578 = get(get(get(K_83100, NM(149), SITE(122489)), NM(79), SITE(122490)), NM(418), SITE(122491)); element(t185578, get(({ const Value t185576 = get(K_83100, NM(149), SITE(122492)); ({ const Value t185577[] = {X_83101}; invoke(t185576, NM(54), SITE(122493), t185577, uint32_t(1)); }); }), NM(403), SITE(122494))); }); if (t185579.none()) goto L185574; get(t185579, NM(1183), SITE(122495)); }); L185574: t185575; }); !truthy(t185582) ? t185582 : ({ const Value t185580 = K_83100; ({ const Value t185581[] = {X_83101, Value(30.0)}; invoke(t185580, NM(331), SITE(122496), t185581, uint32_t(2)); }); }); }); !truthy(t185585) ? t185585 : Value(!less(({ const Value t185583 = get(K_83100, NM(149), SITE(122497)); ({ const Value t185584[] = {X_83101}; invoke(t185583, NM(427), SITE(122498), t185584, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// function 101685
Value w13693(const Call& c) { (void)c;   const Value q2_83152 = c.fn->held_()[0];  Value e_83153 = c[0]; 
return ({ const Value t185671[] = {({ const Value t185672 = q2_83152; ({ const Value t185673[] = {e_83153, add(e_83153, Value(2.0))}; invoke(t185672, NM(231), SITE(122554), t185673, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(122553)), undefined, t185671, uint32_t(2)); });
}
// limitOf 101750
Value w13706(const Call& c) { (void)c;     Value K_83212 = c[0]; Value X_83213 = c[1]; 
Value w_83214 = get(K_83212, NM(149), SITE(122599)); Value t_83215 = ({ const Value t185782 = w_83214; ({ const Value t185783[] = {X_83213}; invoke(t185782, NM(117), SITE(122600), t185783, uint32_t(1)); }); }); Value R4_83216 = get(t_83215, NM(120), SITE(122601));
return ({ const Value t185787 = get(R4_83216, NM(496), SITE(122602)); truthy(t185787) ? t185787 : (truthy(get(R4_83216, NM(129), SITE(122613))) ? get(get(get(w_83214, NM(79), SITE(122603)), NM(496), SITE(122604)), NM(129), SITE(122605)) : (equal(({ Value t185785; t185785 = ({ const Value t185786 = get(R4_83216, NM(438), SITE(122612)); if (t185786.none()) goto L185784; element(t185786, 0.0); }); L185784: t185785; }), TX(206)) ? get(get(get(w_83214, NM(79), SITE(122606)), NM(496), SITE(122607)), NM(497), SITE(122608)) : get(get(get(w_83214, NM(79), SITE(122609)), NM(496), SITE(122610)), NM(499), SITE(122611)))); });
}
// towers 101762
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value t_83226 = c[0]; 
return Value(Jmin(1.0, ({ double t185803 = ({ double t185801 = ({ double t185799 = (0.05 + (0.8 * num(({ const Value t185797[] = {t_83226, Value(8.4), Value(0.9)}; call(G.bump_3387, undefined, t185797, uint32_t(3)); })))); (t185799 + (0.8 * num(({ const Value t185798[] = {t_83226, Value(12.4), Value(0.8)}; call(G.bump_3387, undefined, t185798, uint32_t(3)); })))); }); (t185801 + (0.9 * num(({ const Value t185800[] = {t_83226, Value(18.4), Value(1.3)}; call(G.bump_3387, undefined, t185800, uint32_t(3)); })))); }); (t185803 + (0.3 * num(({ const Value t185802[] = {t_83226, Value(15.0), Value(3.0)}; call(G.bump_3387, undefined, t185802, uint32_t(3)); })))); })));
}
// lavender 102639
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value K_83855 = c[0]; Value q2_83856 = c[1]; Value T5_83857 = c[2]; 
(void)({ const Value t187740[] = {K_83855, q2_83856, T5_83857, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t187745 = ({ const Value t187741[] = {({ const Value t187742[] = {K_83855}; call(G.dayOf2_3212, undefined, t187742, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_258, undefined, t187741, uint32_t(3)); }); (num(t187745) * (1.0 - num(({ const Value t187743[] = {({ const Value t187744[] = {K_83855}; call(G.dayOf2_3212, undefined, t187744, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_258, undefined, t187743, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3391, undefined, t187740, uint32_t(6)); });
return undefined;
}
// stopsign 102741
Value w13818(const Call& c) { Globals& G = *now_; (void)c;     Value K_83937 = c[0]; Value q2_83938 = c[1]; Value T5_83939 = c[2]; 
Value P15_83940 = ({ const Value t187961[] = {K_83937, T5_83939}; call(G.at8_3370, undefined, t187961, uint32_t(2)); }); Value f3_83941 = ({ const Value t187962[] = {K_83937}; call(G.near6_2489, undefined, t187962, uint32_t(1)); });
(void)({ const Value t187963[] = {K_83937, P15_83940, Value(0.0), Value(2.7)}; call(G.mast3_3379, undefined, t187963, uint32_t(4)); });
(void)({ const Value t187964 = P15_83940; ({ const Value t187965[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t187966[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_83941, undefined, t187966, uint32_t(1)); })}; invoke(t187964, NM(274), SITE(123854), t187965, uint32_t(2)); }); });
(void)({ const Value t187967 = P15_83940; ({ const Value t187968[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t187969[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_83941, undefined, t187969, uint32_t(1)); }), Value(1.0)}; invoke(t187967, NM(275), SITE(123855), t187968, uint32_t(3)); }); });
(void)({ const Value t187970 = P15_83940; ({ const Value t187971[] = {TX(8886), Value(0.0), Value(2.62), Value(0.19), ({ const Value t187972[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_83941, undefined, t187972, uint32_t(1)); })}; invoke(t187970, NM(39), SITE(123856), t187971, uint32_t(5)); }); });
if (less(({ const Value t187973 = T5_83939; ({ const Value t187974[] = {Value(1.0)}; invoke(t187973, NM(157), SITE(123857), t187974, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t187975[] = {K_83937, P15_83940, Value(0.0), Value(1.5), Value(0.36), Value(function(w13819, "", 0, {P15_83940, f3_83941}, 2))}; call(G.diamond_3380, undefined, t187975, uint32_t(6)); });
}
return undefined;
}
// eve4 103174
Value w13849(const Call& c) { (void)c;     Value e_84065 = c[0]; 
return Value(less(get(e_84065, NM(223), SITE(124019)), Value(0.3), 1));
}
// SHORE2 103229
Value w13867(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84146 = c[0]; Value X_84147 = c[1]; 
return Value(({ double t188330 = (92.0 + (14.0 * num(({ const Value t188328[] = {sd_84146, Value(620.0), Value((num(X_84147) / 420.0))}; call(G.noise_260, undefined, t188328, uint32_t(3)); })))); (t188330 + (5.0 * num(({ const Value t188329[] = {sd_84146, Value(621.0), Value((num(X_84147) / 120.0))}; call(G.noise_260, undefined, t188329, uint32_t(3)); })))); }));
}
// reset 103926
Value w13896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84214 = c[0]; 
(void)({ const Value t188405 = construct(global(NM(422), SITE(124043)), nullptr, uint32_t(0)); set(self, NM(2579), t188405, SITE(124044)); t188405; });
(void)({ const Value t188406 = construct(global(NM(422), SITE(124045)), nullptr, uint32_t(0)); set(self, NM(3157), t188406, SITE(124046)); t188406; });
(void)({ const double t188407 = (std::floor((num(s2_84214) / 50.0)) * 50.0); set(self, NM(128), Value(t188407), SITE(124047)); t188407; });
const Value t188410 = listOf(({ const Value t188408 = self; ({ const Value t188409[] = {get(self, NM(128), SITE(124048))}; invoke(t188408, NM(966), SITE(124049), t188409, uint32_t(1)); }); })); Value a2_84215 = element(t188410, 0.0); Value k0_84216 = element(t188410, 1.0); Value x02_84217 = element(t188410, 2.0); Value z0_84218 = element(t188410, 3.0);
(void)({ const double t188411 = 1.0; set(self, NM(145), Value(t188411), SITE(124050)); t188411; });
(void)({ const double t188412 = 0.0; set(self, NM(264), Value(t188412), SITE(124051)); t188412; });
(void)({ const double t188413 = G.BLOCK2_3449; set(self, NM(142), Value(t188413), SITE(124052)); t188413; });
double N8_84219 = (G.BLOCK2_3449 * 2.0);
(void)({ const Value t188415 = ({ const Value t188414[] = {Value(N8_84219)}; construct(global(NM(450), SITE(124053)), t188414, uint32_t(1)); }); set(self, NM(113), t188415, SITE(124054)); t188415; });
(void)({ const Value t188417 = ({ const Value t188416[] = {Value(N8_84219)}; construct(global(NM(450), SITE(124055)), t188416, uint32_t(1)); }); set(self, NM(667), t188417, SITE(124056)); t188417; });
(void)({ const Value t188419 = ({ const Value t188418[] = {Value(N8_84219)}; construct(global(NM(450), SITE(124057)), t188418, uint32_t(1)); }); set(self, NM(1421), t188419, SITE(124058)); t188419; });
(void)({ const Value t188421 = ({ const Value t188420[] = {Value(N8_84219)}; construct(global(NM(450), SITE(124059)), t188420, uint32_t(1)); }); set(self, NM(1029), t188421, SITE(124060)); t188421; });
(void)({ Value t188423 = get(self, NM(1421), SITE(124061)); ({ const Value t188422 = a2_84215; put(t188423, get(self, NM(142), SITE(124062)), t188422); t188422; }); });
(void)({ Value t188425 = get(self, NM(1029), SITE(124063)); ({ const Value t188424 = k0_84216; put(t188425, get(self, NM(142), SITE(124064)), t188424); t188424; }); });
(void)({ Value t188427 = get(self, NM(113), SITE(124065)); ({ const Value t188426 = x02_84217; put(t188427, get(self, NM(142), SITE(124066)), t188426); t188426; }); });
(void)({ Value t188429 = get(self, NM(667), SITE(124067)); ({ const Value t188428 = z0_84218; put(t188429, get(self, NM(142), SITE(124068)), t188428); t188428; }); });
return undefined;
}
// lead 103961
Value w13899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84230 = c[0]; 
if (({ Value t188465 = get(get(self, NM(4), SITE(124099)), NM(463), SITE(124100)); !equal(t188465, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(124101)), NM(463), SITE(124102)), Value(0.0), Value(0.0), Value(0.0)});
}
double h4_84231 = ({ double t188466 = std::floor((num(s2_84230) / G.HOME2_3451)); (t188466 * G.HOME2_3451); }); Value F6_84232 = get(self, NM(311), SITE(124103));
double i_84233 = std::floor(({ double t188467 = (num(s2_84230) - h4_84231); (t188467 / G.LEAD4_3450); })); Value q2_84234 = undefined;
while (((i_84233 > 0.0) && !truthy(({ const Value t188468 = F6_84232; ({ const Value t188469[] = {Value((h4_84231 + ({ double t188470 = i_84233; (t188470 * G.LEAD4_3450); })))}; invoke(t188468, NM(58), SITE(124104), t188469, uint32_t(1)); }); })))) {
(i_84233 = (i_84233 - 1.0));
}
(void)(q2_84234 = ({ const Value t188471 = F6_84232; ({ const Value t188472[] = {Value((h4_84231 + ({ double t188473 = i_84233; (t188473 * G.LEAD4_3450); })))}; invoke(t188471, NM(196), SITE(124105), t188472, uint32_t(1)); }); }));
if (!truthy(q2_84234)) {
{
(void)(q2_84234 = ({ const Value t188474 = self; ({ const Value t188475[] = {listed({({ const Value t188476 = self; ({ const Value t188477[] = {Value((h4_84231 - 48000.0))}; invoke(t188476, NM(3158), SITE(124106), t188477, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_84231 - 48000.0)), Value(h4_84231)}; invoke(t188474, NM(141), SITE(124107), t188475, uint32_t(3)); }); }));
(void)({ Value t188480 = q2_84234; ({ const double t188479 = ({ const double t188478 = 0.0; put(q2_84234, Value(3.0), Value(t188478)); t188478; }); put(t188480, Value(2.0), Value(t188479)); t188479; }); });
(void)({ const Value t188481 = F6_84232; ({ const Value t188482[] = {Value(h4_84231), q2_84234}; invoke(t188481, NM(199), SITE(124108), t188482, uint32_t(2)); }); });
}
}
{ double e2_84236 = (h4_84231 + ({ double t188485 = i_84233; (t188485 * G.LEAD4_3450); }));
for (; less(Value(({ double t188486 = e2_84236; (t188486 + G.LEAD4_3450); })), s2_84230, 2); (void)(e2_84236 = ({ double t188483 = e2_84236; (t188483 + G.LEAD4_3450); }))) {
(void)({ const Value t188487 = F6_84232; ({ const Value t188488[] = {Value(({ double t188489 = e2_84236; (t188489 + G.LEAD4_3450); })), (q2_84234 = ({ const Value t188490 = self; ({ const Value t188491[] = {q2_84234, Value(e2_84236), Value(({ double t188492 = e2_84236; (t188492 + G.LEAD4_3450); }))}; invoke(t188490, NM(141), SITE(124109), t188491, uint32_t(3)); }); }))}; invoke(t188487, NM(199), SITE(124110), t188488, uint32_t(2)); }); });
} }
double e_84235 = (h4_84231 + ({ double t188494 = std::floor(({ double t188493 = (num(s2_84230) - h4_84231); (t188493 / G.LEAD4_3450); })); (t188494 * G.LEAD4_3450); }));
return ({ const Value t188495 = self; ({ const Value t188496[] = {q2_84234, Value(e_84235), s2_84230}; invoke(t188495, NM(141), SITE(124111), t188496, uint32_t(3)); }); });
}
// function 104549
Value w13968(const Call& c) { (void)c;   const Value a2_84539 = c.fn->held_()[0]; const Value b_84540 = c.fn->held_()[1]; const Value side7_84541 = c.fn->held_()[2]; Box* out10_84542 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_84543 = c[0]; 
(void)(out10_84542->v = ({ const Value t189046 = ({ const Value t189044 = K_84543; ({ const Value t189045[] = {a2_84539, b_84540, side7_84541}; invoke(t189044, NM(1396), SITE(124586), t189045, uint32_t(3)); }); }); ({ const Value t189047[] = {Value(function(w13969, "", 1, {a2_84539, b_84540}, 2))}; invoke(t189046, NM(53), SITE(124587), t189047, uint32_t(1)); }); }));
return Value(1.0);
}
// vents 106275
Value w14066(const Call& c) { (void)c;     Value l_85086 = c[0]; Value at15_85087 = c[1]; 
return (truthy(({ Value t189871; t189871 = ({ const Value t189872 = l_85086; if (t189872.none()) goto L189870; lengthOf(t189872, SITE(125010)); }); L189870: t189871; })) ? ({ const Value t189868 = ({ const Value t189866 = ({ const Value t189864 = l_85086; ({ const Value t189865[] = {Value(function(w14067, "", 2, {}, 2))}; invoke(t189864, NM(68), SITE(125007), t189865, uint32_t(1)); }); }); ({ const Value t189867[] = {Value(0.0), Value(12.0)}; invoke(t189866, NM(231), SITE(125008), t189867, uint32_t(2)); }); }); ({ const Value t189869[] = {Value(function(w14068, "", 1, {at15_85087}, 2))}; invoke(t189868, NM(16), SITE(125009), t189869, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// end 106498
double f14090(Value X_85191, Value l_85184) { 
return ({ Value t190148 = get(l_85184, NM(370), SITE(125194)); (num(t190148) - std::fabs((num(X_85191) - num(get(l_85184, NM(78), SITE(125195)))))); });
}
// arc2 106541
Value f14097(double r_85248, Value g_85249, double j_85250, double high4_85251, Value o_85186, Value R4_85245) { 
double t_85252 = ((M_PI * j_85250) / 6.0);
return listed({add(o_85186, Value(((num(R4_85245) * r_85248) * std::cos(t_85252)))), Value(((num(g_85249) - 2.0) + (((high4_85251 + 2.0) * r_85248) * std::sin(t_85252))))});
}
// face 107639
Value w14144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85506 = c[0]; Value c2_85507 = c[1]; Value t190417 = c[2]; if (t190417.undef()) t190417 = Value(3.0); Value k_85508 = t190417; Value t190418 = c[3]; if (t190418.undef()) t190418 = Value(0.0); Value t_85509 = t190418; 
(void)({ const Value t190419 = get(self, NM(201), SITE(125392)); ({ const Value t190420[] = {made(SHAPE(2002), {p_85506, c2_85507, k_85508, t_85509, get(self, NM(265), SITE(125393)), Value(({ Value t190421 = element(element(p_85506, 0.0), 2.0); Value t190422 = element(element(p_85506, 1.0), 2.0); Value t190423 = element(element(p_85506, 2.0), 2.0); Jmin(Jmin(Jmin(num(t190421), num(t190422)), num(t190423)), num(element(element(p_85506, 3.0), 2.0))); }))})}; invoke(t190419, NM(2), SITE(125394), t190420, uint32_t(1)); }); });
return undefined;
}
// container 108283
Value w14209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86027 = c[0]; Value d_86028 = c[1]; Value y_86029 = c[2]; Value c2_86030 = c[3]; Value t191449 = c[4]; if (t191449.undef()) t191449 = Value(12.2); Value long5_86031 = t191449; 
(void)({ const Value t191450 = self; ({ const Value t191451[] = {X_86027, add(X_86027, long5_86031), d_86028, add(d_86028, Value(2.44)), y_86029, add(y_86029, Value(2.59)), c2_86030}; invoke(t191450, NM(112), SITE(125881), t191451, uint32_t(7)); }); });
double m3_86032 = Jround((num(long5_86031) / 0.6));
{ double i_86033 = 0.0;
for (; (i_86033 < m3_86032); (i_86033 = (i_86033 + 1.0))) {
(void)({ const Value t191453 = self; ({ const Value t191454[] = {add(X_86027, Value((((i_86033 + 0.3) * num(long5_86031)) / m3_86032))), add(X_86027, Value((((i_86033 + 0.62) * num(long5_86031)) / m3_86032))), add(y_86029, Value(0.18)), add(y_86029, Value(2.42)), Value((num(d_86028) - 0.015)), ({ const Value t191455[] = {c2_86030, Value(0.8)}; call(G.dim8_3648, undefined, t191455, uint32_t(2)); })}; invoke(t191453, NM(366), SITE(125882), t191454, uint32_t(6)); }); });
} }
(void)({ const Value t191456 = self; ({ const Value t191457[] = {X_86027, add(X_86027, long5_86031), y_86029, add(y_86029, Value(0.13)), Value((num(d_86028) - 0.02)), ({ const Value t191458[] = {c2_86030, Value(0.7)}; call(G.dim8_3648, undefined, t191458, uint32_t(2)); })}; invoke(t191456, NM(366), SITE(125883), t191457, uint32_t(6)); }); });
(void)({ const Value t191459 = self; ({ const Value t191460[] = {X_86027, add(X_86027, long5_86031), add(y_86029, Value(2.46)), add(y_86029, Value(2.59)), Value((num(d_86028) - 0.02)), ({ const Value t191461[] = {c2_86030, Value(1.02)}; call(G.dim8_3648, undefined, t191461, uint32_t(2)); })}; invoke(t191459, NM(366), SITE(125884), t191460, uint32_t(6)); }); });
return undefined;
}
// asia 110500
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value R4_86701 = c[0]; 
return ({ Arr* t193299 = array(3); spread(t193299, (equal(get(R4_86701, NM(121), SITE(126838)), TX(2071)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t193299, (truthy(get(R4_86701, NM(1603), SITE(126839))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t193299, (truthy(get(R4_86701, NM(1604), SITE(126840))) ? G.FARS_3729 : Value(array()))); Value{t193299}; });
}
// japan 110504
Value w14341(const Call& c) { (void)c;     Value R4_86705 = c[0]; 
return (truthy(get(R4_86705, NM(1604), SITE(126850))) ? ({ Arr* t193307 = array(4); spread(t193307, (truthy(get(R4_86705, NM(129), SITE(126849))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t193307->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t193307->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t193307->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t193307}; }) : null);
}
// function 111045
Value w14434(const Call& c) { (void)c;     Value f3_87163 = c[0]; 
return Value(((-num(get(f3_87163, NM(1698), SITE(127471)))) - 0.5));
}
// function 111105
Value w14447(const Call& c) { (void)c;     Value v_87220 = c[0]; 
return Value((num(v_87220) / 255.0));
}
// bar3 111277
Value f14486(double d0_87474, double d1_87475, double x02_87476, Value x12_87477, Value col_87478, double y_87479, Value F6_87387, Value g_87451, Value L3_87386, Value pt_87388) { 
Value p_87480 = ({ const Value t194633[] = {add(g_87451, Value(d0_87474))}; call(F6_87387, undefined, t194633, uint32_t(1)); }); Value r_87481 = ({ const Value t194634[] = {add(g_87451, Value(d1_87475))}; call(F6_87387, undefined, t194634, uint32_t(1)); });
(void)({ const Value t194635 = L3_87386; ({ const Value t194636[] = {({ const Value t194637[] = {p_87480, Value(x02_87476), Value(y_87479)}; call(pt_87388, undefined, t194637, uint32_t(3)); }), ({ const Value t194638[] = {p_87480, x12_87477, Value(y_87479)}; call(pt_87388, undefined, t194638, uint32_t(3)); }), ({ const Value t194639[] = {r_87481, x12_87477, Value(y_87479)}; call(pt_87388, undefined, t194639, uint32_t(3)); }), ({ const Value t194640[] = {r_87481, Value(x02_87476), Value(y_87479)}; call(pt_87388, undefined, t194640, uint32_t(3)); }), col_87478, Value(18.0)}; invoke(t194635, NM(1660), SITE(127655), t194636, uint32_t(6)); }); });
return undefined;
}
// function 111501
Value w14556(const Call& c) { (void)c;   const Value h4_87811 = c.fn->held_()[0];  Value s2_87821 = c[0]; 
return Value((less(s2_87821, add(get(h4_87811, NM(125), SITE(127945)), Value(12.0)), 1) && less(s2_87821, Value((num(get(h4_87811, NM(126), SITE(127946))) - 12.0)), 0)));
}
// flies 113121
bool f14699(Value s2_88483) { 
while (truthy(s2_88483)) {
{
if (truthy(get(s2_88483, NM(1790), SITE(128839)))) {
return true;
}
(void)(s2_88483 = get(s2_88483, NM(913), SITE(128840)));
}
}
return false;
}
// constructor 114193
Value w14759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_88656 = c[0]; Value t196440 = c[1]; if (t196440.undef()) t196440 = Value(7.0); Value seed2_88657 = t196440; 
(void)({ const Value t196443 = ({ const Value t196442 = ({ Value t196441 = G.ACTS_3862; element(t196441, get(site_88656, NM(1078), SITE(129029))); }); truthy(t196442) ? t196442 : null; }); set(self, NM(1822), t196443, SITE(129030)); t196443; });
(void)({ const Value t196444 = get(site_88656, NM(1078), SITE(129031)); set(self, NM(969), t196444, SITE(129032)); t196444; });
(void)({ const Value t196447 = ({ const Value t196446 = ({ Value t196445 = G.PLACE_3860; element(t196445, get(site_88656, NM(1078), SITE(129033))); }); truthy(t196446) ? t196446 : Value(0.0); }); set(self, NM(54), t196447, SITE(129034)); t196447; });
(void)({ const Value t196448 = seed2_88657; set(self, NM(136), t196448, SITE(129035)); t196448; });
(void)({ const double t196449 = 0.0; set(self, NM(152), Value(t196449), SITE(129036)); t196449; });
(void)({ const double t196450 = 0.0; set(self, NM(145), Value(t196450), SITE(129037)); t196450; });
(void)({ const Value t196451 = Value(object()); set(self, NM(2625), t196451, SITE(129038)); t196451; });
(void)({ const Value t196452 = null; set(self, NM(2053), t196452, SITE(129039)); t196452; });
(void)({ const Value t196453 = Value(array()); set(self, NM(1254), t196453, SITE(129040)); t196453; });
(void)({ const double t196454 = 0.0; set(self, NM(899), Value(t196454), SITE(129041)); t196454; });
(void)({ const double t196455 = 14.0; set(self, NM(525), Value(t196455), SITE(129042)); t196455; });
(void)({ const bool t196456 = false; set(self, NM(963), Value(t196456), SITE(129043)); t196456; });
(void)({ const bool t196457 = false; set(self, NM(1980), Value(t196457), SITE(129044)); t196457; });
(void)({ const double t196458 = 200.0; set(self, NM(311), Value(t196458), SITE(129045)); t196458; });
return self;
}
// whole 116108
Value w14880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_89246 = c[0]; Value X_89247 = c[1]; Value z_89248 = c[2]; Value side7_89249 = c[3]; 
if (!truthy(F6_89246)) {
return F6_89246;
}
Value M7_89250 = ({ const Value t197776 = self; Value t197775 = get(t197776, NM(3265), SITE(130122)); if (t197775.none()) { t197775 = construct(global(NM(422), SITE(130124)), nullptr, uint32_t(0)); set(t197776, NM(3265), t197775, SITE(130123)); } t197775; }); Value key7_89251 = (({ Value t197778 = get(F6_89246, NM(203), SITE(130126)); equal(t197778, ({ 0.0; undefined; })); }) ? null : ({ Value t197777 = get(F6_89246, NM(50), SITE(130125)); add(t197777, Value((num(side7_89249) * 0.5))); }));
Value v_89252 = (equal(key7_89251, null) ? ({ 0.0; undefined; }) : ({ const Value t197779 = M7_89250; ({ const Value t197780[] = {key7_89251}; invoke(t197779, NM(196), SITE(130127), t197780, uint32_t(1)); }); }));
if (({ Value t197781 = v_89252; equal(t197781, ({ 0.0; undefined; })); })) {
{
Value l_89253 = get(self, NM(79), SITE(130128)); Value n3_89254 = ({ const Value t197782[] = {z_89248}; call(G.rowOf2_3471, undefined, t197782, uint32_t(1)); }); double z0_89255 = Jmax(57.0, num(({ const Value t197784 = ({ Value t197783 = G.ROWS_3_3470; element(t197783, add(n3_89254, Value(1.0))); }); !t197784.none() ? t197784 : Value(57.0); }))); double z1_89256 = Jmin(num(element(G.ROWS_3_3470, n3_89254)), 2600.0);
if (equal(key7_89251, null)) {
(void)(v_89252 = Value(!f14881(X_89247, z_89248, l_89253, side7_89249)));
} else {
{
(void)(v_89252 = Value(true));
for (Walk t197785(listed({get(F6_89246, NM(203), SITE(130129)), Value((num(({ Value t197786 = get(F6_89246, NM(203), SITE(130130)); add(t197786, get(F6_89246, NM(157), SITE(130131))); })) / 2.0)), get(F6_89246, NM(157), SITE(130132))})); t197785.next();) { Value x_89260 = t197785.now();
for (Walk t197787(listed({Value(z0_89255), Value(((z0_89255 + z1_89256) / 2.0)), Value(z1_89256)})); t197787.next();) { Value y_89261 = t197787.now();
if (truthy(({ const Value t197788 = v_89252; !truthy(t197788) ? t197788 : Value(f14881(x_89260, y_89261, l_89253, side7_89249)); }))) {
(void)(v_89252 = Value(false));
}
}
}
if (less(get(M7_89250, NM(197), SITE(130133)), Value(4000.0), 1)) {
(void)({ const Value t197789 = M7_89250; invoke(t197789, NM(198), SITE(130134), nullptr, uint32_t(0)); });
}
(void)({ const Value t197790 = M7_89250; ({ const Value t197791[] = {key7_89251, v_89252}; invoke(t197790, NM(199), SITE(130135), t197791, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_89252) ? F6_89246 : null);
}
// function 116172
Value w14894(const Call& c) { (void)c;     Value i_89371 = c[0]; 
return Value(equal(get(i_89371, NM(57), SITE(130598)), TX(65)));
}
// yardOf 116285
Value f14914(Value X2_89463, Value z_89464, Value fine_89332, Value side7_89398, Value stops2_89352, Value town2_89351) { 
return ({ const Value t198485 = ({ const Value t198482 = ({ const Value t198478 = fine_89332; !truthy(t198478) ? t198478 : Value(less(z_89464, Value(62.0), 0)); }); !truthy(t198482) ? t198482 : Value(!truthy(({ const bool t198481 = less(side7_89398, Value(0.0), 1); !t198481 ? Value(t198481) : ({ const Value t198479 = stops2_89352; ({ const Value t198480[] = {Value(function(w14915, "", 1, {X2_89463}, 2))}; invoke(t198479, NM(56), SITE(130770), t198480, uint32_t(1)); }); }); }))); }); !truthy(t198485) ? t198485 : ({ const Value t198483 = town2_89351; ({ const Value t198484[] = {Value(function(w14916, "", 1, {X2_89463}, 2))}; invoke(t198483, NM(56), SITE(130771), t198484, uint32_t(1)); }); }); });
}
Value w14914(const Call& c) { (void)c; const Value fine_89332 = c.fn->held_()[0]; const Value side7_89398 = c.fn->held_()[1]; const Value stops2_89352 = c.fn->held_()[2]; const Value town2_89351 = c.fn->held_()[3]; return Value(f14914(c[0], c[1], fine_89332, side7_89398, stops2_89352, town2_89351)); }
// function 116451
Value w14949(const Call& c) { (void)c;   const Value X2_89595 = c.fn->held_()[0]; const Value r_89596 = c.fn->held_()[1];  Value q2_89600 = c[0]; 
return Value(({ double t198541 = std::fabs((num(X2_89595) - num(get(q2_89600, NM(78), SITE(130837))))); less(Value(t198541), add(Value(60.0), r_89596), 0); }));
}
// function 117021
Value w15060(const Call& c) { (void)c;   const Value g_90218 = c.fn->held_()[0];  Value q2_90220 = c[0]; 
return Value((({ Value t199705 = get(g_90218, NM(78), SITE(131843)); less(t199705, add(get(q2_90220, NM(78), SITE(131844)), Value(60.0)), 1); }) && ({ Value t199706 = get(g_90218, NM(78), SITE(131845)); less(t199706, Value((num(get(q2_90220, NM(76), SITE(131846))) - 60.0)), 0); })));
}
// line 118204
Value w15190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91044 = c[0]; Value w_91045 = c[1]; Value col_91046 = c[2]; Value a2_91047 = c[3]; 
Value c2_91048 = get(self, NM(159), SITE(134044));
(void)({ const Value t201649 = w_91045; set(c2_91048, NM(182), t201649, SITE(134045)); t201649; });
(void)({ const Value t201652 = ({ const Value t201650 = self; ({ const Value t201651[] = {col_91046, a2_91047}; invoke(t201650, NM(262), SITE(134046), t201651, uint32_t(2)); }); }); set(c2_91048, NM(178), t201652, SITE(134047)); t201652; });
(void)({ const Value t201653 = c2_91048; ({ const Value t201654[] = {p_91044}; invoke(t201653, NM(183), SITE(134048), t201654, uint32_t(1)); }); });
return undefined;
}
// l 118211
Value w15191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91049 = c[0]; Value t201655 = c[1]; if (t201655.undef()) t201655 = Value(0.5); Value w_91050 = t201655; Value t201656 = c[2]; if (t201656.undef()) t201656 = TX(2589); Value col_91051 = t201656; Value t201657 = c[3]; if (t201657.undef()) t201657 = Value(0.8); Value a2_91052 = t201657; 
if (truthy(({ const Value t201659 = ({ const Value t201658 = get(self, NM(1204), SITE(134049)); !truthy(t201658) ? t201658 : get(self, NM(89), SITE(134050)); }); !truthy(t201659) ? t201659 : element(G.FOLD_3986, col_91051); }))) {
{
Value c2_91053 = get(self, NM(159), SITE(134051));
(void)({ const Value t201660 = c2_91053; invoke(t201660, NM(35), SITE(134052), nullptr, uint32_t(0)); });
(void)({ const Value t201661 = c2_91053; ({ const Value t201662[] = {get(self, NM(89), SITE(134053))}; invoke(t201661, NM(316), SITE(134054), t201662, uint32_t(1)); }); });
(void)({ const Value t201663 = self; ({ const Value t201664[] = {element(({ const Value t201665[] = {d_91049}; call(G.path3_3981, undefined, t201665, uint32_t(1)); }), 0.0), w_91050, col_91051, a2_91052}; invoke(t201663, NM(49), SITE(134055), t201664, uint32_t(4)); }); });
(void)({ const Value t201666 = c2_91053; invoke(t201666, NM(40), SITE(134056), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t201667 = self; ({ const Value t201668[] = {element(({ const Value t201669[] = {d_91049}; call(G.path3_3981, undefined, t201669, uint32_t(1)); }), 0.0), w_91050, col_91051, a2_91052}; invoke(t201667, NM(49), SITE(134057), t201668, uint32_t(4)); }); });
}
return undefined;
}
// nose 120455
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91437 = c[0]; 
(void)({ const Value t202701 = P15_91437; ({ const Value t202702[] = {({ const Value t202703[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4005, undefined, t202703, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.5), TX(1456), Value(0.45)}), listed({Value(1.0), TX(1456), Value(0.1)})})}; invoke(t202701, NM(265), SITE(134439), t202702, uint32_t(4)); }); });
(void)({ const Value t202704[] = {P15_91437, TX(9070), TX(9071)}; call(G.line5_4026, undefined, t202704, uint32_t(3)); });
(void)({ Value t202705 = listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4927(P15_91437, t202705, TX(13), made(SHAPE(2118), {Value(194.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t202706[] = {P15_91437, Value(92.0)}; call(G.vanface_4056, undefined, t202706, uint32_t(2)); });
Value d_91438 = ({ const Value t202707[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4005, undefined, t202707, uint32_t(7)); });
(void)({ const Value t202708[] = {P15_91437, d_91438, Value(74.0), Value(97.0)}; call(G.hole2_4028, undefined, t202708, uint32_t(4)); });
(void)({ const Value t202709[] = {P15_91437, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2616), Value(0.8), Value(1.6)}; call(G.slats_4027, undefined, t202709, uint32_t(9)); });
(void)({ const Value t202710[] = {P15_91437, Value(36.0), Value(70.0), TX(2594), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7179, undefined, t202710, uint32_t(7)); });
(void)({ const Value t202711[] = {P15_91437, ({ const Value t202712[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan2_4005, undefined, t202712, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole2_4028, undefined, t202711, uint32_t(4)); });
(void)({ const Value t202713 = P15_91437; ({ const Value t202714[] = {({ const Value t202715[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov2_4004, undefined, t202715, uint32_t(4)); }), TX(242)}; invoke(t202713, NM(126), SITE(134440), t202714, uint32_t(2)); }); });
(void)({ const Value t202716[] = {P15_91437, Value(59.0), TX(2611)}; call(G.plate5_7180, undefined, t202716, uint32_t(3)); });
return undefined;
}
// first 120614
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91457 = c[0]; Value back5_91458 = c[1]; 
double x_91459 = (truthy(back5_91458) ? 1.0 : (-1.0));
(void)({ const Value t202875 = P15_91457; ({ const Value t202876[] = {({ const Value t202877[] = {Value(Jmin((76.0 * x_91459), (101.0 * x_91459))), Value(244.0), Value(Jmax((76.0 * x_91459), (101.0 * x_91459))), Value(257.0), Value(3.0)}; call(G.bx2_4003, undefined, t202877, uint32_t(5)); }), TX(2632)}; invoke(t202875, NM(201), SITE(134482), t202876, uint32_t(2)); }); });
(void)({ const Value t202878 = P15_91457; ({ const Value t202879[] = {({ const Value t202880[] = {Value(Jmin((76.0 * x_91459), (101.0 * x_91459))), Value(244.0), Value(Jmax((76.0 * x_91459), (101.0 * x_91459))), Value(257.0), Value(3.0)}; call(G.bx2_4003, undefined, t202880, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t202878, NM(203), SITE(134483), t202879, uint32_t(4)); }); });
return undefined;
}
// first 120788
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91494 = c[0]; Value back5_91495 = c[1]; 
if (truthy(back5_91495)) {
(void)({ const Value t203096[] = {P15_91494, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2594), Value(true)}; call(G.ears2_4019, undefined, t203096, uint32_t(7)); });
}
double y_91496 = 211.0;
(void)({ const Value t203097 = P15_91494; ({ const Value t203098[] = {({ const Value t203099[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx2_4003, undefined, t203099, uint32_t(5)); }), TX(2594)}; invoke(t203097, NM(201), SITE(134540), t203098, uint32_t(2)); }); });
(void)({ const Value t203100 = P15_91494; ({ const Value t203101[] = {({ const Value t203102[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx2_4003, undefined, t203102, uint32_t(4)); }), TX(2594)}; invoke(t203100, NM(126), SITE(134541), t203101, uint32_t(2)); }); });
Value t_91497 = ({ const Value t203103[] = {Value(y_91496), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4005, undefined, t203103, uint32_t(7)); });
(void)({ const Value t203104 = P15_91494; ({ const Value t203105[] = {t_91497, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t203104, NM(201), SITE(134542), t203105, uint32_t(2)); }); });
(void)({ const Value t203106 = P15_91494; ({ const Value t203107[] = {t_91497, Value(y_91496), Value(248.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t203106, NM(265), SITE(134543), t203107, uint32_t(4)); }); });
(void)({ const Value t203108 = P15_91494; ({ const Value t203109[] = {glue({TX(9090)}), Value(1.0), TX(242), Value(0.5)}; invoke(t203108, NM(203), SITE(134544), t203109, uint32_t(4)); }); });
for (Walk t203110(listed({Value(36.0)})); t203110.next();) { Value x_91499 = t203110.now();
(void)({ const Value t203111 = P15_91494; ({ const Value t203112[] = {glue({TX(260), x_91499, TX(1), Value(y_91496), TX(241), x_91499, TX(9091)}), Value(1.8), TX(2594), Value(1.0)}; invoke(t203111, NM(569), SITE(134545), t203112, uint32_t(4)); }); });
}
double sd_91498 = (truthy(back5_91495) ? 1.0 : (-1.0));
(void)({ const Value t203113 = P15_91494; ({ const Value t203114[] = {({ const Value t203115[] = {Value((82.0 * sd_91498)), Value(208.0), Value(6.4)}; call(G.ov2_4004, undefined, t203115, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t203113, NM(201), SITE(134546), t203114, uint32_t(2)); }); });
(void)({ const Value t203116 = P15_91494; ({ const Value t203117[] = {({ const Value t203118[] = {Value((82.0 * sd_91498)), Value(208.0), Value(6.4)}; call(G.ov2_4004, undefined, t203118, uint32_t(3)); }), Value(0.6), TX(242), Value(0.6)}; invoke(t203116, NM(203), SITE(134547), t203117, uint32_t(4)); }); });
return undefined;
}
// back 121648
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91624 = c[0]; 
(void)({ const Value t204127[] = {P15_91624, TX(9144)}; call(G.line5_4026, undefined, t204127, uint32_t(2)); });
(void)({ const Value t204128 = P15_91624; ({ const Value t204129[] = {({ const Value t204130[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_4005, undefined, t204130, uint32_t(5)); }), TX(1517), Value(0.7)}; invoke(t204128, NM(201), SITE(134824), t204129, uint32_t(3)); }); });
(void)({ const Value t204131 = P15_91624; ({ const Value t204132[] = {({ const Value t204133[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx2_4003, undefined, t204133, uint32_t(5)); }), TX(1523), Value(0.85)}; invoke(t204131, NM(201), SITE(134825), t204132, uint32_t(3)); }); });
(void)({ const Value t204134[] = {P15_91624, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(9145), Value(true), Value(3.0), TX(9000)}; call(G.lam_7176, undefined, t204134, uint32_t(6)); });
(void)({ const Value t204135 = P15_91624; ({ const Value t204136[] = {TX(1522), ({ const Value t204137[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx2_4003, undefined, t204137, uint32_t(5)); })}; invoke(t204135, NM(286), SITE(134826), t204136, uint32_t(2)); }); });
(void)({ const Value t204138 = P15_91624; ({ const Value t204139[] = {({ const Value t204140[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx2_4003, undefined, t204140, uint32_t(5)); }), TX(9000)}; invoke(t204138, NM(126), SITE(134827), t204139, uint32_t(2)); }); });
return undefined;
}
// lid 124377
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92162 = c[0]; 
(void)({ const Value t207122 = P15_92162; ({ const Value t207123[] = {({ const Value t207124[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx2_4003, undefined, t207124, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t207122, NM(201), SITE(135794), t207123, uint32_t(3)); }); });
return undefined;
}
// rear 124603
Value w15637(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92229 = c[0]; 
Value B13_92230 = ({ const Value t207321[] = {G.S02_4141, TX(9336)}; call(G.hull4_4136, undefined, t207321, uint32_t(2)); });
(void)({ const Value t207322 = P15_92229; ({ const Value t207323[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t207322, NM(582), SITE(135857), t207323, uint32_t(3)); }); });
(void)({ const Value t207324 = P15_92229; ({ const Value t207325[] = {({ const Value t207326[] = {TX(9337)}; call(G.m_4135, undefined, t207326, uint32_t(1)); }), TX(242)}; invoke(t207324, NM(201), SITE(135858), t207325, uint32_t(2)); }); });
(void)({ const Value t207327 = P15_92229; ({ const Value t207328[] = {B13_92230}; invoke(t207327, NM(201), SITE(135859), t207328, uint32_t(1)); }); });
(void)({ const Value t207329[] = {P15_92229, B13_92230, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round11_4139, undefined, t207329, uint32_t(6)); });
(void)({ const Value t207330 = P15_92229; ({ const Value t207331[] = {({ const Value t207332[] = {TX(9338)}; call(G.m_4135, undefined, t207332, uint32_t(1)); }), TX(242)}; invoke(t207330, NM(201), SITE(135860), t207331, uint32_t(2)); }); });
(void)({ const Value t207333 = P15_92229; ({ const Value t207334[] = {({ const Value t207335[] = {TX(9339)}; call(G.m_4135, undefined, t207335, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1511)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t207333, NM(265), SITE(135861), t207334, uint32_t(4)); }); });
(void)({ const Value t207336 = P15_92229; ({ const Value t207337[] = {({ const Value t207338[] = {TX(9340)}; call(G.s_4134, undefined, t207338, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1456), Value(0.06)}), listed({Value(0.7), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.0)})})}; invoke(t207336, NM(1869), SITE(135862), t207337, uint32_t(4)); }); });
(void)({ const Value t207339 = P15_92229; ({ const Value t207340[] = {({ const Value t207341[] = {TX(9341)}; call(G.s_4134, undefined, t207341, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t207339, NM(569), SITE(135863), t207340, uint32_t(4)); }); });
(void)({ const Value t207342 = P15_92229; ({ const Value t207343[] = {({ const Value t207344[] = {TX(9342)}; call(G.s_4134, undefined, t207344, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.7), TX(1456), Value(0.18)}), listed({Value(1.0), TX(1456), Value(0.42)})})}; invoke(t207342, NM(1869), SITE(135864), t207343, uint32_t(4)); }); });
(void)({ const Value t207345 = P15_92229; ({ const Value t207346[] = {({ const Value t207347[] = {TX(9343)}; call(G.m_4135, undefined, t207347, uint32_t(1)); }), TX(1544)}; invoke(t207345, NM(201), SITE(135865), t207346, uint32_t(2)); }); });
(void)({ const Value t207348 = P15_92229; ({ const Value t207349[] = {({ const Value t207350[] = {TX(9343)}; call(G.m_4135, undefined, t207350, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.45), TX(1517), Value(0.15)}), listed({Value(0.7), TX(1456), Value(0.3)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t207348, NM(265), SITE(135866), t207349, uint32_t(4)); }); });
(void)({ const Value t207351 = P15_92229; ({ const Value t207352[] = {({ const Value t207353[] = {TX(9344)}; call(G.m_4135, undefined, t207353, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(1.0), TX(1857), Value(0.7)})})}; invoke(t207351, NM(265), SITE(135867), t207352, uint32_t(4)); }); });
(void)({ const Value t207354 = P15_92229; ({ const Value t207355[] = {({ const Value t207356[] = {TX(9345)}; call(G.s_4134, undefined, t207356, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.75)}; invoke(t207354, NM(203), SITE(135868), t207355, uint32_t(4)); }); });
Value H6_92231 = ({ const Value t207357[] = {TX(9346)}; call(G.m_4135, undefined, t207357, uint32_t(1)); });
(void)({ const Value t207358 = P15_92229; ({ const Value t207359[] = {H6_92231, TX(1517), Value(0.5)}; invoke(t207358, NM(201), SITE(135869), t207359, uint32_t(3)); }); });
(void)({ const Value t207360 = P15_92229; ({ const Value t207361[] = {H6_92231, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1857), Value(0.15)}), listed({Value(0.3), TX(1517), Value(0.0)}), listed({Value(0.75), TX(1857), Value(0.25)}), listed({Value(1.0), TX(1857), Value(0.8)})})}; invoke(t207360, NM(265), SITE(135870), t207361, uint32_t(4)); }); });
(void)({ const Value t207362[] = {P15_92229, B13_92230, Value(74.0), Value(81.0), TX(1456), Value(0.22)}; call(G.band5_4140, undefined, t207362, uint32_t(6)); });
(void)({ const Value t207363 = P15_92229; ({ const Value t207364[] = {({ const Value t207365[] = {TX(9347)}; call(G.s_4134, undefined, t207365, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.55)}; invoke(t207363, NM(569), SITE(135871), t207364, uint32_t(4)); }); });
(void)({ const Value t207366 = P15_92229; ({ const Value t207367[] = {TX(9348), Value(0.5), TX(2589), Value(0.8)}; invoke(t207366, NM(203), SITE(135872), t207367, uint32_t(4)); }); });
(void)({ const Value t207368 = P15_92229; ({ const Value t207369[] = {TX(9349), Value(0.4), TX(2589), Value(0.7)}; invoke(t207368, NM(569), SITE(135873), t207369, uint32_t(4)); }); });
(void)({ const Value t207370 = P15_92229; ({ const Value t207371[] = {({ const Value t207372[] = {TX(9350)}; call(G.s_4134, undefined, t207372, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.5)}; invoke(t207370, NM(569), SITE(135874), t207371, uint32_t(4)); }); });
for (Walk t207373(listed({TX(9351), TX(9352)})); t207373.next();) { Value L3_92233 = t207373.now();
{
(void)({ const Value t207374 = P15_92229; ({ const Value t207375[] = {({ const Value t207376[] = {L3_92233}; call(G.s_4134, undefined, t207376, uint32_t(1)); }), TX(2632)}; invoke(t207374, NM(126), SITE(135875), t207375, uint32_t(2)); }); });
(void)({ const Value t207377 = P15_92229; ({ const Value t207378[] = {({ const Value t207379[] = {L3_92233}; call(G.s_4134, undefined, t207379, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t207377, NM(569), SITE(135876), t207378, uint32_t(4)); }); });
}
}
for (Walk t207380(listed({TX(9353), TX(9354)})); t207380.next();) { Value L3_92234 = t207380.now();
{
(void)({ const Value t207381 = P15_92229; ({ const Value t207382[] = {TX(47), ({ const Value t207383[] = {L3_92234}; call(G.s_4134, undefined, t207383, uint32_t(1)); })}; invoke(t207381, NM(286), SITE(135877), t207382, uint32_t(2)); }); });
(void)({ const Value t207384 = P15_92229; ({ const Value t207385[] = {({ const Value t207386[] = {L3_92234}; call(G.s_4134, undefined, t207386, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(9000), Value(0.85)}), listed({Value(0.35), TX(9000), Value(0.2)}), listed({Value(0.8), TX(9000), Value(0.0)}), listed({Value(1.0), TX(9000), Value(0.6)})})}; invoke(t207384, NM(1869), SITE(135878), t207385, uint32_t(4)); }); });
}
}
for (Walk t207387(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t207387.next();) { const Value t207388 = listOf(t207387.now()); Value a2_92235 = element(t207388, 0.0); Value b_92236 = element(t207388, 1.0);
(void)({ const Value t207389 = P15_92229; ({ const Value t207390[] = {glue({TX(260), a2_92235, TX(9355), add(a2_92235, Value(1.2)), TX(9356), add(a2_92235, Value(3.4)), TX(9357), Value((num(add(a2_92235, b_92236)) / 2.0)), TX(9358), Value((num(b_92236) - 3.4)), TX(9357), Value((num(b_92236) - 1.2)), TX(9356), b_92236, TX(9359)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t207389, NM(569), SITE(135879), t207390, uint32_t(4)); }); });
}
(void)({ const Value t207391 = P15_92229; ({ const Value t207392[] = {TX(1522), ({ const Value t207393[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_4138, undefined, t207393, uint32_t(5)); }), TX(9000)}; invoke(t207391, NM(286), SITE(135880), t207392, uint32_t(3)); }); });
(void)({ const Value t207394 = P15_92229; ({ const Value t207395[] = {({ const Value t207396[] = {TX(9360)}; call(G.m_4135, undefined, t207396, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1517), Value(0.0)}), listed({Value(0.7), TX(1517), Value(0.35)}), listed({Value(1.0), TX(1857), Value(0.6)})})}; invoke(t207394, NM(265), SITE(135881), t207395, uint32_t(4)); }); });
(void)({ const Value t207397 = P15_92229; ({ const Value t207398[] = {TX(9361), Value(0.4), TX(2589), Value(0.7)}; invoke(t207397, NM(203), SITE(135882), t207398, uint32_t(4)); }); });
(void)({ const Value t207399 = P15_92229; ({ const Value t207400[] = {TX(9362), Value(0.35), TX(2589), Value(0.4)}; invoke(t207399, NM(569), SITE(135883), t207400, uint32_t(4)); }); });
(void)({ const Value t207401 = P15_92229; ({ const Value t207402[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t207401, NM(614), SITE(135884), t207402, uint32_t(4)); }); });
(void)({ const Value t207403 = P15_92229; ({ const Value t207404[] = {({ const Value t207405[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_4138, undefined, t207405, uint32_t(5)); }), TX(242)}; invoke(t207403, NM(126), SITE(135885), t207404, uint32_t(2)); }); });
(void)({ const Value t207406 = P15_92229; ({ const Value t207407[] = {TX(2608), ({ const Value t207408[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_4138, undefined, t207408, uint32_t(5)); })}; invoke(t207406, NM(286), SITE(135886), t207407, uint32_t(2)); }); });
(void)({ const Value t207409 = P15_92229; ({ const Value t207410[] = {({ const Value t207411[] = {TX(9363)}; call(G.s_4134, undefined, t207411, uint32_t(1)); }), TX(9000)}; invoke(t207409, NM(126), SITE(135887), t207410, uint32_t(2)); }); });
(void)({ const Value t207412 = P15_92229; ({ const Value t207413[] = {({ const Value t207414[] = {TX(9363)}; call(G.s_4134, undefined, t207414, uint32_t(1)); }), Value(0.25), TX(2589), Value(0.6)}; invoke(t207412, NM(569), SITE(135888), t207413, uint32_t(4)); }); });
(void)({ const Value t207415[] = {P15_92229, B13_92230, Value(50.0), Value(58.0), TX(1456), Value(0.22)}; call(G.band5_4140, undefined, t207415, uint32_t(6)); });
(void)({ const Value t207416 = P15_92229; ({ const Value t207417[] = {({ const Value t207418[] = {TX(9364)}; call(G.s_4134, undefined, t207418, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t207416, NM(203), SITE(135889), t207417, uint32_t(4)); }); });
Value D10_92232 = ({ const Value t207419[] = {TX(9365)}; call(G.m_4135, undefined, t207419, uint32_t(1)); });
(void)({ const Value t207420 = P15_92229; ({ const Value t207421[] = {D10_92232, TX(2594)}; invoke(t207420, NM(201), SITE(135890), t207421, uint32_t(2)); }); });
(void)({ const Value t207422 = P15_92229; ({ const Value t207423[] = {D10_92232, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t207422, NM(265), SITE(135891), t207423, uint32_t(4)); }); });
(void)({ const Value t207424 = P15_92229; ({ const Value t207425[] = {({ const Value t207426[] = {TX(9366)}; call(G.m_4135, undefined, t207426, uint32_t(1)); }), TX(242)}; invoke(t207424, NM(201), SITE(135892), t207425, uint32_t(2)); }); });
{ double x_92237 = 1.5;
for (; (x_92237 < 77.0); (void)(x_92237 = (x_92237 + 2.6))) {
(void)({ const Value t207428 = P15_92229; ({ const Value t207429[] = {glue({TX(260), Value(x_92237), TX(1), Value((43.8 - (x_92237 * 0.012))), TX(241), Value(x_92237), TX(1), Value((46.6 - (x_92237 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t207428, NM(569), SITE(135893), t207429, uint32_t(4)); }); });
} }
(void)({ const Value t207430 = P15_92229; ({ const Value t207431[] = {({ const Value t207432[] = {TX(9367)}; call(G.s_4134, undefined, t207432, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t207430, NM(203), SITE(135894), t207431, uint32_t(4)); }); });
for (Walk t207433(listed({Value(15.0), Value(44.0)})); t207433.next();) { Value x_92238 = t207433.now();
{
(void)({ const Value t207434 = P15_92229; ({ const Value t207435[] = {({ const Value t207436[] = {glue({Value((num(x_92238) - 1.1)), TX(9368), add(x_92238, Value(1.1)), TX(9368), add(x_92238, Value(0.4)), TX(9369), Value((num(x_92238) - 1.6)), TX(9370)})}; call(G.s_4134, undefined, t207436, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t207434, NM(126), SITE(135895), t207435, uint32_t(2)); }); });
(void)({ const Value t207437 = P15_92229; ({ const Value t207438[] = {glue({TX(260), add(x_92238, Value(1.1)), TX(9293), add(x_92238, Value(0.4)), TX(9371)}), Value(0.5), TX(242), Value(0.8)}; invoke(t207437, NM(569), SITE(135896), t207438, uint32_t(4)); }); });
}
}
(void)({ const Value t207439 = P15_92229; ({ const Value t207440[] = {({ const Value t207441[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring4_4137, undefined, t207441, uint32_t(4)); }), TX(242)}; invoke(t207439, NM(126), SITE(135897), t207440, uint32_t(2)); }); });
(void)({ const Value t207442 = P15_92229; ({ const Value t207443[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t207442, NM(786), SITE(135898), t207443, uint32_t(3)); }); });
(void)({ const Value t207444 = P15_92229; ({ const Value t207445[] = {({ const Value t207446[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring4_4137, undefined, t207446, uint32_t(3)); }), Value(0.9), TX(1523), Value(0.95)}; invoke(t207444, NM(569), SITE(135899), t207445, uint32_t(4)); }); });
(void)({ const Value t207447 = P15_92229; ({ const Value t207448[] = {({ const Value t207449[] = {TX(9372)}; call(G.s_4134, undefined, t207449, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t207447, NM(569), SITE(135900), t207448, uint32_t(4)); }); });
return undefined;
}
// dash 126140
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92586 = c[0]; 
Value R4_92587 = ({ const Value t210583[] = {TX(10024)}; call(G.m_4135, undefined, t210583, uint32_t(1)); });
(void)({ const Value t210584 = P15_92586; ({ const Value t210585[] = {({ const Value t210586[] = {TX(10025)}; call(G.s_4134, undefined, t210586, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t210584, NM(201), SITE(136989), t210585, uint32_t(3)); }); });
(void)({ const Value t210587 = P15_92586; ({ const Value t210588[] = {({ const Value t210589[] = {TX(10026)}; call(G.s_4134, undefined, t210589, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t210587, NM(203), SITE(136990), t210588, uint32_t(4)); }); });
(void)({ const Value t210590 = P15_92586; ({ const Value t210591[] = {R4_92587}; invoke(t210590, NM(201), SITE(136991), t210591, uint32_t(1)); }); });
(void)({ const Value t210592 = P15_92586; ({ const Value t210593[] = {R4_92587, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(0.85), TX(1456), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t210592, NM(265), SITE(136992), t210593, uint32_t(4)); }); });
for (Walk t210594(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t210594.next();) { const Value t210595 = listOf(t210594.now()); Value x_92589 = element(t210595, 0.0); Value y_92590 = element(t210595, 1.0);
(void)({ const Value t210596 = P15_92586; ({ const Value t210597[] = {({ const Value t210598[] = {x_92589, y_92590, Value(0.6)}; call(G.ring4_4137, undefined, t210598, uint32_t(3)); }), TX(2632)}; invoke(t210596, NM(201), SITE(136993), t210597, uint32_t(2)); }); });
}
Value I2_92588 = ({ const Value t210599[] = {TX(10027)}; call(G.m_4135, undefined, t210599, uint32_t(1)); });
(void)({ const Value t210600 = P15_92586; ({ const Value t210601[] = {I2_92588, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210600, NM(201), SITE(136994), t210601, uint32_t(2)); }); });
(void)({ const Value t210602 = P15_92586; ({ const Value t210603[] = {I2_92588, Value(1.2), TX(242), Value(0.8)}; invoke(t210602, NM(203), SITE(136995), t210603, uint32_t(4)); }); });
(void)({ const Value t210604 = P15_92586; ({ const Value t210605[] = {I2_92588, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t210604, NM(265), SITE(136996), t210605, uint32_t(4)); }); });
(void)({ const Value t210606 = P15_92586; ({ const Value t210607[] = {({ const Value t210608[] = {TX(10028)}; call(G.m_4135, undefined, t210608, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t210606, NM(201), SITE(136997), t210607, uint32_t(2)); }); });
(void)({ const Value t210609 = P15_92586; ({ const Value t210610[] = {({ const Value t210611[] = {TX(10028)}; call(G.m_4135, undefined, t210611, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210609, NM(203), SITE(136998), t210610, uint32_t(4)); }); });
return undefined;
}
// rear 129222
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93397 = c[0]; 
Value D10_93398 = ({ const Value t216701[] = {G.B92_4220}; call(G.sym_4210, undefined, t216701, uint32_t(1)); });
(void)({ const Value t216702 = P15_93397; ({ const Value t216703[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t216702, NM(582), SITE(139033), t216703, uint32_t(3)); }); });
(void)({ const Value t216704[] = {P15_93397, Value(124.0), Value(13.0), Value(27.0)}; call(G.under9_4216, undefined, t216704, uint32_t(4)); });
(void)({ const Value t216705 = P15_93397; ({ const Value t216706[] = {D10_93398}; invoke(t216705, NM(201), SITE(139034), t216706, uint32_t(1)); }); });
(void)({ const Value t216707[] = {P15_93397, D10_93398, Value(84.7), Value(21.0), Value(142.5)}; call(G.round12_4214, undefined, t216707, uint32_t(5)); });
(void)({ const Value t216708[] = {P15_93397, D10_93398, Value(57.0), Value(61.0), Value(65.5), TX(1456), Value(0.6)}; call(G.band6_4215, undefined, t216708, uint32_t(7)); });
(void)({ const Value t216709[] = {P15_93397, D10_93398, Value(41.0), Value(47.0), Value(57.0), TX(1517), Value(0.34)}; call(G.band6_4215, undefined, t216709, uint32_t(7)); });
(void)({ const Value t216710[] = {P15_93397, D10_93398, Value(35.5), Value(40.0), Value(40.8), TX(1456), Value(0.4)}; call(G.band6_4215, undefined, t216710, uint32_t(7)); });
(void)({ const Value t216711[] = {P15_93397, TX(11127), TX(11128), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_4217, undefined, t216711, uint32_t(6)); });
(void)({ const Value t216712 = P15_93397; ({ const Value t216713[] = {TX(11129), TX(242), Value(0.55)}; invoke(t216712, NM(201), SITE(139035), t216713, uint32_t(3)); }); });
Value S37_93399 = TX(11130);
(void)({ const Value t216714 = P15_93397; ({ const Value t216715[] = {S37_93399}; invoke(t216714, NM(201), SITE(139036), t216715, uint32_t(1)); }); });
(void)({ const Value t216716 = P15_93397; ({ const Value t216717[] = {S37_93399, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(0.45), TX(1517), Value(0.3)}), listed({Value(0.75), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t216716, NM(265), SITE(139037), t216717, uint32_t(4)); }); });
(void)({ const Value t216718 = P15_93397; ({ const Value t216719[] = {TX(11131), Value(0.5), TX(2589), Value(0.75)}; invoke(t216718, NM(203), SITE(139038), t216719, uint32_t(4)); }); });
(void)({ const Value t216720 = P15_93397; ({ const Value t216721[] = {TX(11132), Value(0.35), TX(2589), Value(0.35)}; invoke(t216720, NM(203), SITE(139039), t216721, uint32_t(4)); }); });
(void)({ const Value t216722 = P15_93397; ({ const Value t216723[] = {({ const Value t216724[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_4213, undefined, t216724, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t216722, NM(201), SITE(139040), t216723, uint32_t(3)); }); });
(void)({ const Value t216725 = P15_93397; ({ const Value t216726[] = {TX(1522), ({ const Value t216727[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_4213, undefined, t216727, uint32_t(5)); })}; invoke(t216725, NM(286), SITE(139041), t216726, uint32_t(2)); }); });
(void)({ const Value t216728 = P15_93397; ({ const Value t216729[] = {TX(11133), Value(0.9), TX(242), Value(1.0)}; invoke(t216728, NM(203), SITE(139042), t216729, uint32_t(4)); }); });
(void)({ const Value t216730 = P15_93397; ({ const Value t216731[] = {TX(11134), Value(0.7), TX(242), Value(0.9)}; invoke(t216730, NM(203), SITE(139043), t216731, uint32_t(4)); }); });
(void)({ const Value t216732 = P15_93397; ({ const Value t216733[] = {({ const Value t216734[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_4212, undefined, t216734, uint32_t(3)); }), TX(242)}; invoke(t216732, NM(201), SITE(139044), t216733, uint32_t(2)); }); });
(void)({ const Value t216735 = P15_93397; ({ const Value t216736[] = {TX(11135), Value(0.55), TX(2589), Value(0.85)}; invoke(t216735, NM(569), SITE(139045), t216736, uint32_t(4)); }); });
(void)({ const Value t216737 = P15_93397; ({ const Value t216738[] = {TX(11136), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(1.0), TX(1517), Value(0.0)})})}; invoke(t216737, NM(1869), SITE(139046), t216738, uint32_t(4)); }); });
Value H6_93400 = ({ const Value t216739[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_4213, undefined, t216739, uint32_t(5)); });
(void)({ const Value t216740 = P15_93397; ({ const Value t216741[] = {H6_93400}; invoke(t216740, NM(201), SITE(139047), t216741, uint32_t(1)); }); });
(void)({ const Value t216742 = P15_93397; ({ const Value t216743[] = {H6_93400, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1517), Value(0.55)}), listed({Value(0.5), TX(1544), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t216742, NM(265), SITE(139048), t216743, uint32_t(4)); }); });
(void)({ const Value t216744 = P15_93397; ({ const Value t216745[] = {TX(11137), Value(0.5), TX(2589), Value(0.7)}; invoke(t216744, NM(203), SITE(139049), t216745, uint32_t(4)); }); });
(void)({ const Value t216746 = P15_93397; ({ const Value t216747[] = {H6_93400, Value(0.35), TX(2589), Value(0.4)}; invoke(t216746, NM(203), SITE(139050), t216747, uint32_t(4)); }); });
(void)({ const Value t216748 = P15_93397; ({ const Value t216749[] = {({ const Value t216750[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_4212, undefined, t216750, uint32_t(3)); }), TX(2589)}; invoke(t216748, NM(201), SITE(139051), t216749, uint32_t(2)); }); });
(void)({ const Value t216751 = P15_93397; ({ const Value t216752[] = {({ const Value t216753[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_4213, undefined, t216753, uint32_t(5)); }), TX(242)}; invoke(t216751, NM(201), SITE(139052), t216752, uint32_t(2)); }); });
(void)({ const Value t216754 = P15_93397; ({ const Value t216755[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t216754, NM(614), SITE(139053), t216755, uint32_t(4)); }); });
Value L3_93401 = TX(11138);
(void)({ const Value t216756 = P15_93397; ({ const Value t216757[] = {L3_93401, TX(242)}; invoke(t216756, NM(126), SITE(139054), t216757, uint32_t(2)); }); });
(void)({ const Value t216758 = P15_93397; ({ const Value t216759[] = {TX(47), L3_93401, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216758, NM(286), SITE(139055), t216759, uint32_t(3)); }); });
(void)({ const Value t216760 = P15_93397; ({ const Value t216761[] = {L3_93401, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(0.62), TX(242), Value(0.22)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t216760, NM(1869), SITE(139056), t216761, uint32_t(4)); }); });
(void)({ const Value t216762 = P15_93397; ({ const Value t216763[] = {TX(1946), TX(11139), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t216762, NM(286), SITE(139057), t216763, uint32_t(3)); }); });
(void)({ const Value t216764 = P15_93397; ({ const Value t216765[] = {({ const Value t216766[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_4212, undefined, t216766, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t216764, NM(126), SITE(139058), t216765, uint32_t(2)); }); });
(void)({ const Value t216767 = P15_93397; ({ const Value t216768[] = {TX(2608), ({ const Value t216769[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_4212, undefined, t216769, uint32_t(3)); })}; invoke(t216767, NM(286), SITE(139059), t216768, uint32_t(2)); }); });
for (Walk t216770(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t216770.next();) { Value y_93402 = t216770.now();
(void)({ const Value t216771 = P15_93397; ({ const Value t216772[] = {glue({TX(11140), y_93402, TX(11141), y_93402}), Value(0.35), TX(2616), Value(0.6)}; invoke(t216771, NM(569), SITE(139060), t216772, uint32_t(4)); }); });
}
(void)({ const Value t216773 = P15_93397; ({ const Value t216774[] = {TX(11142), Value(0.3), TX(242), Value(0.5)}; invoke(t216773, NM(569), SITE(139061), t216774, uint32_t(4)); }); });
(void)({ const Value t216775 = P15_93397; ({ const Value t216776[] = {L3_93401, Value(0.5), TX(2589), Value(0.8)}; invoke(t216775, NM(569), SITE(139062), t216776, uint32_t(4)); }); });
(void)({ const Value t216777 = P15_93397; ({ const Value t216778[] = {TX(11143), Value(0.5), TX(2589), Value(0.8)}; invoke(t216777, NM(569), SITE(139063), t216778, uint32_t(4)); }); });
(void)({ const Value t216779 = P15_93397; ({ const Value t216780[] = {TX(11144), Value(0.5), TX(2589), Value(0.7)}; invoke(t216779, NM(203), SITE(139064), t216780, uint32_t(4)); }); });
(void)({ const Value t216781 = P15_93397; ({ const Value t216782[] = {TX(11145), Value(0.45), TX(2589), Value(0.4)}; invoke(t216781, NM(203), SITE(139065), t216782, uint32_t(4)); }); });
(void)({ const Value t216783 = P15_93397; ({ const Value t216784[] = {TX(11146), TX(242)}; invoke(t216783, NM(201), SITE(139066), t216784, uint32_t(2)); }); });
(void)({ const Value t216785 = P15_93397; ({ const Value t216786[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t216785, NM(786), SITE(139067), t216786, uint32_t(5)); }); });
(void)({ const Value t216787 = P15_93397; ({ const Value t216788[] = {TX(11147), Value(0.5), TX(2589), Value(0.6)}; invoke(t216787, NM(569), SITE(139068), t216788, uint32_t(4)); }); });
return undefined;
}
// one7 130732
Value w15896(const Call& c) { (void)c;     Value P15_93769 = c[0]; Value kind3_93770 = c[1]; Value d_93771 = c[2]; Value col_93772 = c[3]; Value t219263 = c[4]; if (t219263.undef()) t219263 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_93773 = t219263; 
Value v_93774 = (equal(get(get(P15_93769, NM(142), SITE(140076)), NM(224), SITE(140077)), TX(9003)) ? Value(1.0) : ({ const Value t219267 = ({ Value t219265; t219265 = ({ const Value t219266 = get(get(P15_93769, NM(142), SITE(140074)), NM(224), SITE(140075)); if (t219266.none()) goto L219264; element(t219266, kind3_93770); }); L219264: t219265; }); truthy(t219267) ? t219267 : Value(0.0); }));
(void)({ const Value t219268 = P15_93769; ({ const Value t219269[] = {d_93771, col_93772}; invoke(t219268, NM(201), SITE(140078), t219269, uint32_t(2)); }); });
(void)({ const Value t219270 = P15_93769; ({ const Value t219271[] = {d_93771, Value(0.35), TX(242), Value(0.55)}; invoke(t219270, NM(203), SITE(140079), t219271, uint32_t(4)); }); });
if (less(v_93774, Value(0.01), 1)) {
{
(void)({ const Value t219272 = P15_93769; ({ const Value t219273[] = {d_93771, glow4_93773, v_93774}; invoke(t219272, NM(201), SITE(140080), t219273, uint32_t(3)); }); });
(void)({ const Value t219274 = P15_93769; ({ const Value t219275[] = {d_93771, TX(263), Value((0.3 * num(v_93774)))}; invoke(t219274, NM(201), SITE(140081), t219275, uint32_t(3)); }); });
}
}
return undefined;
}
// dash 131865
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94024 = c[0]; 
(void)({ const Value t221257 = P15_94024; ({ const Value t221258[] = {TX(12089), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t221257, NM(201), SITE(140837), t221258, uint32_t(2)); }); });
Value s2_94025 = TX(12090);
(void)({ const Value t221259 = P15_94024; ({ const Value t221260[] = {s2_94025, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221259, NM(201), SITE(140838), t221260, uint32_t(2)); }); });
(void)({ const Value t221261 = P15_94024; ({ const Value t221262[] = {s2_94025, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t221261, NM(265), SITE(140839), t221262, uint32_t(4)); }); });
(void)({ const Value t221263 = P15_94024; ({ const Value t221264[] = {TX(12091), Value(0.5), TX(242), Value(0.9)}; invoke(t221263, NM(203), SITE(140840), t221264, uint32_t(4)); }); });
(void)({ const Value t221265 = P15_94024; ({ const Value t221266[] = {({ const Value t221267[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_4244, undefined, t221267, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t221265, NM(201), SITE(140841), t221266, uint32_t(2)); }); });
{ double x_94028 = (-64.0);
for (; (x_94028 < (-33.0)); (void)(x_94028 = (x_94028 + 1.6))) {
(void)({ const Value t221269 = P15_94024; ({ const Value t221270[] = {glue({TX(260), Value(x_94028), TX(12092), Value(x_94028), TX(12093)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t221269, NM(203), SITE(140842), t221270, uint32_t(4)); }); });
} }
(void)({ const Value t221271 = P15_94024; ({ const Value t221272[] = {({ const Value t221273[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_4244, undefined, t221273, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t221271, NM(201), SITE(140843), t221272, uint32_t(2)); }); });
{ double y_94029 = (-37.0);
for (; (y_94029 < (-30.6)); (void)(y_94029 = (y_94029 + 1.5))) {
(void)({ const Value t221275 = P15_94024; ({ const Value t221276[] = {glue({TX(11716), Value(y_94029), TX(12000), Value(y_94029)}), Value(0.35), TX(242), Value(0.8)}; invoke(t221275, NM(203), SITE(140844), t221276, uint32_t(4)); }); });
} }
(void)({ const Value t221277 = P15_94024; ({ const Value t221278[] = {({ const Value t221279[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4244, undefined, t221279, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t221277, NM(201), SITE(140845), t221278, uint32_t(2)); }); });
(void)({ const Value t221280 = P15_94024; ({ const Value t221281[] = {({ const Value t221282[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4244, undefined, t221282, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t221280, NM(265), SITE(140846), t221281, uint32_t(4)); }); });
(void)({ const Value t221283 = P15_94024; ({ const Value t221284[] = {({ const Value t221285[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_4244, undefined, t221285, uint32_t(5)); }), TX(242)}; invoke(t221283, NM(201), SITE(140847), t221284, uint32_t(2)); }); });
Value t_94026 = TX(12094);
(void)({ const Value t221286 = P15_94024; ({ const Value t221287[] = {t_94026, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t221286, NM(201), SITE(140848), t221287, uint32_t(2)); }); });
(void)({ const Value t221288 = P15_94024; ({ const Value t221289[] = {t_94026, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t221288, NM(203), SITE(140849), t221289, uint32_t(4)); }); });
Value f3_94027 = TX(12095);
(void)({ const Value t221290 = P15_94024; ({ const Value t221291[] = {f3_94027, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t221290, NM(201), SITE(140850), t221291, uint32_t(2)); }); });
(void)({ const Value t221292 = P15_94024; ({ const Value t221293[] = {f3_94027, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t221292, NM(265), SITE(140851), t221293, uint32_t(4)); }); });
(void)({ const Value t221294 = P15_94024; ({ const Value t221295[] = {f3_94027, Value(0.7), TX(2632), Value(0.9)}; invoke(t221294, NM(203), SITE(140852), t221295, uint32_t(4)); }); });
(void)({ const Value t221296 = P15_94024; ({ const Value t221297[] = {({ const Value t221298[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_4244, undefined, t221298, uint32_t(5)); }), TX(242)}; invoke(t221296, NM(201), SITE(140853), t221297, uint32_t(2)); }); });
for (Walk t221299(listed({Value(16.6), Value(18.6)})); t221299.next();) { Value x_94030 = t221299.now();
(void)({ const Value t221300 = P15_94024; ({ const Value t221301[] = {({ const Value t221302[] = {x_94030, Value((-27.6)), Value(0.7)}; call(G.el_4245, undefined, t221302, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t221300, NM(201), SITE(140854), t221301, uint32_t(2)); }); });
}
for (Walk t221303(listed({Value((-33.0)), Value((-36.8))})); t221303.next();) { Value y_94031 = t221303.now();
{
(void)({ const Value t221304 = P15_94024; ({ const Value t221305[] = {({ const Value t221306[] = {Value(15.9), y_94031, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_4244, undefined, t221306, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t221304, NM(201), SITE(140855), t221305, uint32_t(2)); }); });
(void)({ const Value t221307 = P15_94024; ({ const Value t221308[] = {({ const Value t221309[] = {Value(16.8), add(y_94031, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_4244, undefined, t221309, uint32_t(5)); }), TX(2632)}; invoke(t221307, NM(201), SITE(140856), t221308, uint32_t(2)); }); });
}
}
(void)({ const Value t221310 = P15_94024; ({ const Value t221311[] = {({ const Value t221312[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_4245, undefined, t221312, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t221310, NM(201), SITE(140857), t221311, uint32_t(2)); }); });
(void)({ const Value t221313 = P15_94024; ({ const Value t221314[] = {TX(12096), Value(1.2), TX(2615), Value(1.0)}; invoke(t221313, NM(203), SITE(140858), t221314, uint32_t(4)); }); });
(void)({ const Value t221315 = P15_94024; ({ const Value t221316[] = {({ const Value t221317[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_4245, undefined, t221317, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t221315, NM(201), SITE(140859), t221316, uint32_t(2)); }); });
(void)({ const Value t221318 = P15_94024; ({ const Value t221319[] = {({ const Value t221320[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_4245, undefined, t221320, uint32_t(3)); }), TX(263), Value(0.5)}; invoke(t221318, NM(201), SITE(140860), t221319, uint32_t(3)); }); });
(void)({ const Value t221321[] = {P15_94024, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_4257, undefined, t221321, uint32_t(5)); });
return undefined;
}
// front 132626
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94246 = c[0]; 
Value D10_94247 = ({ const Value t222460[] = {G.F36_4277}; call(G.sym_4210, undefined, t222460, uint32_t(1)); });
(void)({ const Value t222461 = P15_94246; ({ const Value t222462[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t222461, NM(582), SITE(141313), t222462, uint32_t(3)); }); });
(void)({ const Value t222463[] = {P15_94246, Value(130.0), Value(14.0), Value(37.0)}; call(G.under9_4216, undefined, t222463, uint32_t(4)); });
(void)({ const Value t222464 = P15_94246; ({ const Value t222465[] = {D10_94247}; invoke(t222464, NM(201), SITE(141314), t222465, uint32_t(1)); }); });
(void)({ const Value t222466[] = {P15_94246, D10_94247, Value(97.3), Value(39.0), Value(135.1)}; call(G.round12_4214, undefined, t222466, uint32_t(5)); });
Value W9_94248 = TX(12320);
(void)({ const Value t222467[] = {P15_94246, W9_94248, TX(12321), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_4217, undefined, t222467, uint32_t(6)); });
(void)({ const Value t222468 = P15_94246; ({ const Value t222469[] = {W9_94248, Value(0.9), TX(1523), Value(0.95)}; invoke(t222468, NM(203), SITE(141315), t222469, uint32_t(4)); }); });
(void)({ const Value t222470 = P15_94246; ({ const Value t222471[] = {W9_94248, Value(0.3), TX(2589), Value(0.4)}; invoke(t222470, NM(203), SITE(141316), t222471, uint32_t(4)); }); });
(void)({ const Value t222472 = P15_94246; ({ const Value t222473[] = {({ const Value t222474[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_4213, undefined, t222474, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t222472, NM(201), SITE(141317), t222473, uint32_t(3)); }); });
(void)({ const Value t222475 = P15_94246; ({ const Value t222476[] = {TX(12322), Value(0.8), TX(2632), Value(0.9)}; invoke(t222475, NM(203), SITE(141318), t222476, uint32_t(4)); }); });
Value N8_94249 = TX(12323);
(void)({ const Value t222477 = P15_94246; ({ const Value t222478[] = {N8_94249, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1456), Value(0.7)}), listed({Value(0.4), TX(1456), Value(0.35)}), listed({Value(1.0), TX(1517), Value(0.25)})})}; invoke(t222477, NM(265), SITE(141319), t222478, uint32_t(4)); }); });
(void)({ const Value t222479 = P15_94246; ({ const Value t222480[] = {TX(12324), Value(0.5), TX(2589), Value(0.85)}; invoke(t222479, NM(569), SITE(141320), t222480, uint32_t(4)); }); });
(void)({ const Value t222481 = P15_94246; ({ const Value t222482[] = {TX(12325), Value(0.7), TX(1517), Value(0.3)}; invoke(t222481, NM(203), SITE(141321), t222482, uint32_t(4)); }); });
(void)({ const Value t222483 = P15_94246; ({ const Value t222484[] = {TX(12326), Value(1.4), TX(1517), Value(0.2)}; invoke(t222483, NM(569), SITE(141322), t222484, uint32_t(4)); }); });

(void)({ const Value t222485 = P15_94246; ({ const Value t222486[] = {f15979(1.0), TX(1523)}; invoke(t222485, NM(201), SITE(141323), t222486, uint32_t(2)); }); });
(void)({ const Value t222487 = P15_94246; ({ const Value t222488[] = {f15979(1.1), Value(0.4), TX(2589), Value(0.8)}; invoke(t222487, NM(203), SITE(141324), t222488, uint32_t(4)); }); });
(void)({ const Value t222489 = P15_94246; ({ const Value t222490[] = {f15979(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t222489, NM(201), SITE(141325), t222490, uint32_t(2)); }); });
(void)({ const Value t222491 = P15_94246; ({ const Value t222492[] = {f15979(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t222491, NM(265), SITE(141326), t222492, uint32_t(4)); }); });
(void)({ const Value t222493 = P15_94246; ({ const Value t222494[] = {TX(12327), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t222493, NM(1869), SITE(141327), t222494, uint32_t(4)); }); });

(void)({ const Value t222495 = P15_94246; ({ const Value t222496[] = {f15980(1.0), TX(1523)}; invoke(t222495, NM(126), SITE(141328), t222496, uint32_t(2)); }); });
(void)({ const Value t222497 = P15_94246; ({ const Value t222498[] = {f15980(1.1), Value(0.35), TX(2589), Value(0.8)}; invoke(t222497, NM(569), SITE(141329), t222498, uint32_t(4)); }); });
(void)({ const Value t222499 = P15_94246; ({ const Value t222500[] = {f15980(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222499, NM(126), SITE(141330), t222500, uint32_t(2)); }); });
for (Walk t222501(listed({Value(54.4), Value(68.6)})); t222501.next();) { Value x_94257 = t222501.now();
(void)({ const Value t222502 = P15_94246; ({ const Value t222503[] = {TX(212), ({ const Value t222504[] = {x_94257, Value(71.0), Value(6.4)}; call(G.ell_4212, undefined, t222504, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222502, NM(286), SITE(141331), t222503, uint32_t(3)); }); });
}
{ double x_94258 = 12.2;
for (; (x_94258 < 77.0); (void)(x_94258 = (x_94258 + 1.7))) {
(void)({ const Value t222506 = P15_94246; ({ const Value t222507[] = {glue({TX(260), Value(x_94258), TX(12328), Value(x_94258), TX(12329)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t222506, NM(569), SITE(141332), t222507, uint32_t(4)); }); });
} }
{ double y_94259 = 66.4;
for (; (y_94259 < 77.0); (void)(y_94259 = (y_94259 + 2.6))) {
(void)({ const Value t222509 = P15_94246; ({ const Value t222510[] = {glue({TX(12330), Value(y_94259), TX(12331), Value(y_94259)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t222509, NM(569), SITE(141333), t222510, uint32_t(4)); }); });
} }
(void)({ const Value t222511 = P15_94246; ({ const Value t222512[] = {TX(12332), Value(0.6), TX(242), Value(1.0)}; invoke(t222511, NM(569), SITE(141334), t222512, uint32_t(4)); }); });
(void)({ const Value t222513 = P15_94246; ({ const Value t222514[] = {TX(12333), Value(0.25), TX(2632), Value(0.6)}; invoke(t222513, NM(569), SITE(141335), t222514, uint32_t(4)); }); });
Value s2_94252 = ({ const Value t222515[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_4213, undefined, t222515, uint32_t(5)); });
(void)({ const Value t222516 = P15_94246; ({ const Value t222517[] = {s2_94252, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t222516, NM(265), SITE(141336), t222517, uint32_t(4)); }); });
(void)({ const Value t222518 = P15_94246; ({ const Value t222519[] = {s2_94252, Value(0.3), TX(2589), Value(0.5)}; invoke(t222518, NM(203), SITE(141337), t222519, uint32_t(4)); }); });
for (Walk t222520(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t222520.next();) { Value x_94260 = t222520.now();
{
(void)({ const Value t222521 = P15_94246; ({ const Value t222522[] = {({ const Value t222523[] = {x_94260, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4213, undefined, t222523, uint32_t(5)); }), TX(242)}; invoke(t222521, NM(201), SITE(141338), t222522, uint32_t(2)); }); });
(void)({ const Value t222524 = P15_94246; ({ const Value t222525[] = {({ const Value t222526[] = {x_94260, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4213, undefined, t222526, uint32_t(5)); }), Value(0.25), TX(2632), Value(0.8)}; invoke(t222524, NM(203), SITE(141339), t222525, uint32_t(4)); }); });
}
}
Value V4_94253 = ({ const Value t222527[] = {TX(12334)}; call(G.sym_4210, undefined, t222527, uint32_t(1)); });
(void)({ const Value t222528 = P15_94246; ({ const Value t222529[] = {V4_94253, TX(1544)}; invoke(t222528, NM(201), SITE(141340), t222529, uint32_t(2)); }); });
(void)({ const Value t222530 = P15_94246; ({ const Value t222531[] = {V4_94253, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.08)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t222530, NM(265), SITE(141341), t222531, uint32_t(4)); }); });
(void)({ const Value t222532 = P15_94246; ({ const Value t222533[] = {TX(12335), TX(242), Value(0.92)}; invoke(t222532, NM(126), SITE(141342), t222533, uint32_t(3)); }); });
(void)({ const Value t222534 = P15_94246; ({ const Value t222535[] = {TX(12336), Value(0.3), TX(2616), Value(0.5)}; invoke(t222534, NM(569), SITE(141343), t222535, uint32_t(4)); }); });
(void)({ const Value t222536 = P15_94246; ({ const Value t222537[] = {({ const Value t222538[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4212, undefined, t222538, uint32_t(3)); }), TX(1544)}; invoke(t222536, NM(126), SITE(141344), t222537, uint32_t(2)); }); });
(void)({ const Value t222539 = P15_94246; ({ const Value t222540[] = {({ const Value t222541[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4212, undefined, t222541, uint32_t(3)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t222539, NM(569), SITE(141345), t222540, uint32_t(4)); }); });
(void)({ const Value t222542 = P15_94246; ({ const Value t222543[] = {({ const Value t222544[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_4212, undefined, t222544, uint32_t(3)); }), TX(1523)}; invoke(t222542, NM(126), SITE(141346), t222543, uint32_t(2)); }); });
(void)({ const Value t222545 = P15_94246; ({ const Value t222546[] = {TX(1946), ({ const Value t222547[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_4212, undefined, t222547, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t222545, NM(286), SITE(141347), t222546, uint32_t(3)); }); });
(void)({ const Value t222548 = P15_94246; ({ const Value t222549[] = {({ const Value t222550[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_4212, undefined, t222550, uint32_t(3)); }), Value(0.4), TX(2616), Value(0.8)}; invoke(t222548, NM(569), SITE(141348), t222549, uint32_t(4)); }); });
(void)({ const Value t222551 = P15_94246; ({ const Value t222552[] = {({ const Value t222553[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_4213, undefined, t222553, uint32_t(5)); }), TX(242)}; invoke(t222551, NM(201), SITE(141349), t222552, uint32_t(2)); }); });
(void)({ const Value t222554 = P15_94246; ({ const Value t222555[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t222554, NM(614), SITE(141350), t222555, uint32_t(4)); }); });
Value M7_94254 = ({ const Value t222556[] = {TX(12337)}; call(G.sym_4210, undefined, t222556, uint32_t(1)); });
(void)({ const Value t222557 = P15_94246; ({ const Value t222558[] = {M7_94254, TX(1523)}; invoke(t222557, NM(201), SITE(141351), t222558, uint32_t(2)); }); });
(void)({ const Value t222559 = P15_94246; ({ const Value t222560[] = {M7_94254, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2589), Value(0.8)}), listed({Value(0.2), TX(2616), Value(0.6)}), listed({Value(0.4), TX(2589), Value(0.4)}), listed({Value(0.54), TX(2616), Value(0.3)}), listed({Value(0.66), TX(263), Value(0.75)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t222559, NM(265), SITE(141352), t222560, uint32_t(4)); }); });
(void)({ const Value t222561 = P15_94246; ({ const Value t222562[] = {M7_94254, Value(0.4), TX(2589), Value(0.8)}; invoke(t222561, NM(203), SITE(141353), t222562, uint32_t(4)); }); });
(void)({ const Value t222563 = P15_94246; ({ const Value t222564[] = {TX(12338), Value(0.4), TX(2589), Value(0.4)}; invoke(t222563, NM(569), SITE(141354), t222564, uint32_t(4)); }); });
(void)({ const Value t222565 = P15_94246; ({ const Value t222566[] = {TX(12339), TX(1523)}; invoke(t222565, NM(126), SITE(141355), t222566, uint32_t(2)); }); });
(void)({ const Value t222567 = P15_94246; ({ const Value t222568[] = {TX(12340), Value(0.4), TX(2589), Value(0.7)}; invoke(t222567, NM(569), SITE(141356), t222568, uint32_t(4)); }); });
(void)({ const Value t222569 = P15_94246; ({ const Value t222570[] = {TX(12341), Value(0.5), TX(2616), Value(0.7)}; invoke(t222569, NM(569), SITE(141357), t222570, uint32_t(4)); }); });
return undefined;
}
// H6 132883
Value f15987(double k_94315) { 
return glue({TX(260), Value(((-9.6) * k_94315)), TX(1), Value((65.4 + ((k_94315 - 1.0) * 4.0))), TX(2610), Value(((-3.0) * k_94315)), TX(1), Value((66.4 + ((k_94315 - 1.0) * 4.0))), TX(231), Value((3.0 * k_94315)), TX(1), Value((66.4 + ((k_94315 - 1.0) * 4.0))), TX(231), Value((9.6 * k_94315)), TX(1), Value((65.4 + ((k_94315 - 1.0) * 4.0))), TX(2610), Value((10.6 * k_94315)), TX(1), Value(64.6), TX(231), Value((9.8 * k_94315)), TX(12444), Value((8.4 * k_94315)), TX(12445), Value((6.0 * k_94315)), TX(12446), Value((3.0 * k_94315)), TX(1), Value((52.6 - ((k_94315 - 1.0) * 6.0))), TX(2640), Value((50.4 - ((k_94315 - 1.0) * 12.0))), TX(2610), Value(((-3.0) * k_94315)), TX(1), Value((52.6 - ((k_94315 - 1.0) * 6.0))), TX(231), Value(((-6.0) * k_94315)), TX(12446), Value(((-8.4) * k_94315)), TX(12445), Value(((-9.8) * k_94315)), TX(12444), Value(((-10.6) * k_94315)), TX(1), Value(64.6), TX(231), Value(((-9.6) * k_94315)), TX(1), Value((65.4 + ((k_94315 - 1.0) * 4.0))), TX(262)});
}
// function 134102
Value w16024(const Call& c) { (void)c;   const Value s2_94652 = c.fn->held_()[0];  const Value t225109 = listOf(c[0]); Value x_94656 = element(t225109, 0.0); Value y_94657 = element(t225109, 1.0); 
return glue({Value((num(s2_94652) * num(x_94656))), TX(1), y_94657});
}
// draw 136563
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95516 = c[0]; Value L3_95517 = c[1]; Value X_95518 = c[2]; 
const Value t229753 = listOf(({ const Value t229752[] = {P15_95516, L3_95517, X_95518, made(SHAPE(2152), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_4333, undefined, t229752, uint32_t(4)); })); Value x_95519 = element(t229753, 0.0); Value y_95520 = element(t229753, 1.0);
(void)({ const Value t229754[] = {P15_95516, ({ const Value t229755[] = {Value((num(x_95519) * 0.56)), Value(0.0), Value((num(x_95519) * 0.5)), Value((num(y_95520) - 3.0))}; call(G.between4_4344, undefined, t229755, uint32_t(4)); }), Value(0.0), y_95520, Value(0.08)}; call(G.raise_4336, undefined, t229754, uint32_t(5)); });
(void)({ const Value t229756[] = {P15_95516, ({ const Value t229757[] = {Value((num(x_95519) * 0.56)), Value(0.0), Value((num(x_95519) * 0.5)), Value((num(y_95520) - 3.0))}; call(G.two7_4342, undefined, t229757, uint32_t(4)); }), Value(0.34)}; call(G.fold_4335, undefined, t229756, uint32_t(3)); });
(void)({ const Value t229758[] = {P15_95516, Value((num(x_95519) * 0.34)), Value(14.0)}; call(G.jets_4341, undefined, t229758, uint32_t(3)); });
return undefined;
}
// function 137116
Value w16262(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_95853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_95849 = c.fn->held_()[1]; const Value k_95850 = c.fn->held_()[2];  Value i_95856 = c[0]; Value n3_95857 = c[1]; 
Value mine5_95858 = ({ const Value t230382 = ({ const Value t230381 = get(i_95856, NM(472), SITE(144300)); truthy(t230381) ? t230381 : get(i_95856, NM(264), SITE(144301)); }); truthy(t230382) ? t230382 : Value(0.0); });
if (truthy(({ const Value t230385 = get(i_95856, NM(898), SITE(144302)); !truthy(t230385) ? t230385 : Value(!equal(({ const Value t230383 = get(e_95853->v, NM(466), SITE(144303)); ({ const Value t230384[] = {n3_95857}; invoke(t230383, NM(196), SITE(144304), t230384, uint32_t(1)); }); }), mine5_95858)); }))) {
{
(void)({ const Value t230386 = get(e_95853->v, NM(466), SITE(144305)); ({ const Value t230387[] = {n3_95857, mine5_95858}; invoke(t230386, NM(199), SITE(144306), t230387, uint32_t(2)); }); });
(void)({ const Value t230388 = self; ({ const Value t230389[] = {TX(13570), get(self, NM(1889), SITE(144307)), map_95849, k_95850, n3_95857, (truthy(({ const Value t230400 = get(i_95856, NM(264), SITE(144331)); truthy(t230400) ? t230400 : get(i_95856, NM(472), SITE(144332)); })) ? made(SHAPE(2189), {f16259(get(i_95856, NM(264), SITE(144308))), f16259(get(i_95856, NM(1078), SITE(144309))), f16259(({ Value t230391; t230391 = ({ const Value t230392 = get(i_95856, NM(1730), SITE(144310)); if (t230392.none()) goto L230390; get(t230392, NM(152), SITE(144311)); }); L230390: t230391; })), Value((truthy(get(i_95856, NM(1730), SITE(144320))) ? ({ const double t230396 = ({ double t230395 = ({ Value t230393 = get(get(i_95856, NM(1730), SITE(144312)), NM(257), SITE(144313)); (num(t230393) - num(get(get(i_95856, NM(1730), SITE(144314)), NM(256), SITE(144315)))); }); Jmax(t230395, (({ Value t230394 = get(get(i_95856, NM(1730), SITE(144316)), NM(255), SITE(144317)); (num(t230394) - num(get(get(i_95856, NM(1730), SITE(144318)), NM(254), SITE(144319)))); }) / 2.0)); }); truthy(t230396) ? t230396 : 0.0; }) : 0.0)), f16259(get(i_95856, NM(472), SITE(144321))), f16259(get(i_95856, NM(282), SITE(144322))), get(i_95856, NM(3296), SITE(144323)), get(i_95856, NM(113), SITE(144324)), ({ Value t230398; t230398 = ({ const Value t230399 = get(i_95856, NM(1730), SITE(144325)); if (t230399.none()) goto L230397; get(t230399, NM(224), SITE(144326)); }); L230397: t230398; }), get(i_95856, NM(1732), SITE(144327))}) : (truthy(get(i_95856, NM(832), SITE(144330))) ? made(SHAPE(2190), {get(i_95856, NM(832), SITE(144328)), get(i_95856, NM(113), SITE(144329))}) : null))}; invoke(t230388, NM(1007), SITE(144333), t230389, uint32_t(6)); }); });
}
}
return undefined;
}
// widthOf 137433
Value w16292(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95945 = c[0]; 
Value w_95946 = ({ const Value t230759 = G.wide3_4382; ({ const Value t230760[] = {s2_95945}; invoke(t230759, NM(196), SITE(144683), t230760, uint32_t(1)); }); });
if (({ Value t230761 = w_95946; equal(t230761, ({ 0.0; undefined; })); })) {
{
(void)({ Value t230762 = G.ruler_4381; if (!truthy(t230762)) { t230762 = ({ const Value t230765 = ({ const Value t230763 = global(NM(5), SITE(144684)); ({ const Value t230764[] = {TX(19)}; invoke(t230763, NM(41), SITE(144685), t230764, uint32_t(1)); }); }); ({ const Value t230766[] = {TX(20)}; invoke(t230765, NM(43), SITE(144686), t230766, uint32_t(1)); }); }); G.ruler_4381 = t230762; } t230762; });
(void)({ const Value t230767 = TX(13576); set(G.ruler_4381, NM(26), t230767, SITE(144687)); t230767; });
(void)({ const Value t230768 = G.wide3_4382; ({ const Value t230769[] = {s2_95945, (w_95946 = get(({ const Value t230770 = G.ruler_4381; ({ const Value t230771[] = {s2_95945}; invoke(t230770, NM(28), SITE(144688), t230771, uint32_t(1)); }); }), NM(29), SITE(144689)))}; invoke(t230768, NM(199), SITE(144690), t230769, uint32_t(2)); }); });
}
}
return w_95946;
}
// function 137510
Value w16304(const Call& c) { Globals& G = *now_; (void)c;   const Value r_95970 = c.fn->held_()[0];  const Value t230797 = listOf(c[0]); Value k_95972 = element(t230797, 0.0); Value n3_95973 = element(t230797, 3.0); 
return listed({n3_95973, (truthy(({ const Value t230799 = listed({TX(1213), TX(13578), TX(3176)}); ({ const Value t230800[] = {k_95972}; invoke(t230799, NM(305), SITE(144707), t230800, uint32_t(1)); }); })) ? ({ Value t230798 = G.DAMAGE_4384; element(t230798, element(r_95970, k_95972)); }) : (equal(k_95972, TX(41)) ? Value((1.0 - num(element(r_95970, k_95972)))) : element(r_95970, k_95972)))});
}
// function 137535
Value w16312(const Call& c) { (void)c;   const Value size2_95976 = c.fn->held_()[0];  Value t_95978 = c[0]; 
return Value(equal(get(t_95978, NM(4), SITE(144729)), size2_95976));
}
// function 137835
Value w16350(const Call& c) { (void)c;     Value i_96215 = c[0]; 
return Value(equal(({ Value t231269; t231269 = ({ const Value t231271 = ({ const Value t231270 = i_96215; if (t231270.none()) goto L231268; get(t231270, NM(264), SITE(145117)); }); if (t231271.none()) goto L231268; get(t231271, NM(57), SITE(145118)); }); L231268: t231269; }), TX(8687)));
}
// ours 138350
Value w16393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96558 = c[0]; Value st4_96559 = c[1]; Value s2_96560 = c[2]; Value ux_96561 = c[3]; Value uz_96562 = c[4]; 
Value v_96563 = ({ const Value t232111[] = {({ const Value t232112 = get(st4_96559, NM(187), SITE(145773)); truthy(t232112) ? t232112 : Value(0.0); })}; call(G.abs11_4417, undefined, t232111, uint32_t(1)); });
if ((less(v_96563, Value(0.3), 0) || !truthy(get(self, NM(54), SITE(145774))))) {
return Value(0.0);
}
Value X_96564 = ({ Value t232113 = get(get(self, NM(54), SITE(145775)), NM(78), SITE(145776)); add(t232113, get(q2_96558, NM(7), SITE(145777))); }); Value len2_96565 = ({ const Value t232114 = get(st4_96559, NM(59), SITE(145778)); truthy(t232114) ? t232114 : Value(4.5); }); Value on13_96566 = Value(function(w16394, "on13", 2, {s2_96560, st4_96559, len2_96565, v_96563, self}, 2));
return Value((truthy(({ const Value t232118[] = {X_96564, get(q2_96558, NM(142), SITE(145780))}; call(on13_96566, undefined, t232118, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t232117 = ux_96561; truthy(t232117) ? t232117 : uz_96562; })) ? (truthy(({ const Value t232115[] = {add(X_96564, Value((num(ux_96561) * 0.5))), ({ Value t232116 = get(q2_96558, NM(142), SITE(145779)); add(t232116, Value((num(uz_96562) * 0.5))); })}; call(on13_96566, undefined, t232115, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// function 140080
Value w16516(const Call& c) { (void)c;   const double q2_97282 = num(c.fn->held_()[0]);  Value k_97284 = c[0]; 
return Value((num(k_97284) * q2_97282));
}
// function 140447
Value w16551(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_97322 = c.fn->held_()[0]; const Value lit7_97366 = c.fn->held_()[1];   
return f4030(self, st4_97322, lit7_97366);
}
// far_ 140833
Value w16582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97705 = c[0]; Value st4_97706 = c[1]; Value dt_97707 = c[2]; Value all6_97708 = c[3]; 
double v_97709 = std::fabs(num(({ const Value t235436 = get(st4_97706, NM(187), SITE(148703)); truthy(t235436) ? t235436 : Value(0.0); }))); Value met_97710 = ({ const Value t235437 = all6_97708; ({ const Value t235438[] = {Value(function(w16583, "", 1, {}, 2))}; invoke(t235437, NM(56), SITE(148704), t235438, uint32_t(1)); }); }); double to_97711 = ({ double t235441 = ({ Value t235440 = get(K_97705, NM(1347), SITE(148705)); (num(t235440) * num(({ const Value t235439[] = {Value(v_97709), Value(12.0), Value(34.0)}; call(G.ease_258, undefined, t235439, uint32_t(3)); }))); }); (t235441 * (truthy(met_97710) ? 0.5 : 1.0)); }); Value wide4_97712 = add(Value(1.0), ({ const Value t235442[] = {Value(v_97709), Value(30.0), Value(90.0)}; call(G.ease_258, undefined, t235442, uint32_t(3)); }));
(void)({ const Value t235447 = (truthy(({ const Value t235446 = get(st4_97706, NM(552), SITE(148708)); truthy(t235446) ? t235446 : Value(({ Value t235445 = get(self, NM(3462), SITE(148709)); equal(t235445, ({ 0.0; undefined; })); })); })) ? Value(to_97711) : ({ Value t235444 = get(self, NM(3462), SITE(148706)); add(t235444, Value(({ double t235443 = (to_97711 - num(get(self, NM(3462), SITE(148707)))); (t235443 * Jmin(1.0, (num(dt_97707) * 2.5))); }))); })); set(self, NM(3462), t235447, SITE(148710)); t235447; });
return (less(get(self, NM(3462), SITE(148713)), Value(0.98), 1) ? wide4_97712 : Value(({ Value t235449 = get(self, NM(3462), SITE(148711)); (num(t235449) * (1.0 + ({ double t235448 = (num(wide4_97712) - 1.0); (t235448 * num(get(self, NM(3462), SITE(148712)))); }))); })));
}
// function 141121
Value w16639(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_98019 = c.fn->held_()[0];  Value p_98021 = c[0]; Value i_98022 = c[1]; 
return listed({Value(({ Value t236032 = element(p_98021, 0.0); (num(t236032) * num(get(self, NM(78), SITE(149064)))); })), element(p_98021, 1.0), Value((equal(i_98022, Value(0.0)) || equal(i_98022, Value((num(lengthOf(a2_98019, SITE(149065))) - 1.0)))))});
}
// door 141406
Value w16662(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98133 = c[0]; 
(void)({ const Value t236397 = D10_98133; ({ const Value t236398[] = {TX(13671), TX(1544)}; invoke(t236397, NM(201), SITE(149277), t236398, uint32_t(2)); }); });
(void)({ const Value t236399 = D10_98133; ({ const Value t236400[] = {({ const Value t236401 = D10_98133; ({ const Value t236402[] = {Value(0.0), Value(7.0)}; invoke(t236401, NM(1206), SITE(149278), t236402, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t236399, NM(265), SITE(149279), t236400, uint32_t(2)); }); });
(void)({ const Value t236403 = D10_98133; ({ const Value t236404[] = {TX(13672), Value(0.55), TX(242), Value(0.9)}; invoke(t236403, NM(203), SITE(149280), t236404, uint32_t(4)); }); });
(void)({ const Value t236405 = D10_98133; ({ const Value t236406[] = {TX(13673), Value(0.4), TX(242), Value(0.7)}; invoke(t236405, NM(48), SITE(149281), t236406, uint32_t(4)); }); });
(void)({ const Value t236407 = D10_98133; ({ const Value t236408[] = {({ const Value t236409 = D10_98133; ({ const Value t236410[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t236409, NM(15), SITE(149282), t236410, uint32_t(3)); }); }), TX(1523), Value(1.0), Value(1.0)}; invoke(t236407, NM(201), SITE(149283), t236408, uint32_t(4)); }); });
(void)({ const Value t236411 = D10_98133; ({ const Value t236412[] = {TX(13674), Value(1.6), TX(1523), Value(1.0), Value(3.0)}; invoke(t236411, NM(203), SITE(149284), t236412, uint32_t(5)); }); });
(void)({ const Value t236413[] = {D10_98133, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1523)}; call(G.crank_4538, undefined, t236413, uint32_t(6)); });
(void)({ const Value t236414 = D10_98133; ({ const Value t236415[] = {TX(13675), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t236414, NM(201), SITE(149285), t236415, uint32_t(4)); }); });
(void)({ const Value t236416 = D10_98133; ({ const Value t236417[] = {TX(13676), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t236416, NM(203), SITE(149286), t236417, uint32_t(5)); }); });
return undefined;
}
// door 141954
Value w16697(const Call& c) { (void)c;     Value D10_98239 = c[0]; 
(void)({ const Value t237097 = D10_98239; ({ const Value t237098[] = {({ const Value t237099 = D10_98239; ({ const Value t237100[] = {Value(0.0), Value(60.0)}; invoke(t237099, NM(1206), SITE(149608), t237100, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.82)}), listed({Value(0.6), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237097, NM(265), SITE(149609), t237098, uint32_t(2)); }); });
Value I2_98240 = TX(13776);
(void)({ const Value t237101 = D10_98239; ({ const Value t237102[] = {I2_98240, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t237101, NM(201), SITE(149610), t237102, uint32_t(2)); }); });
(void)({ const Value t237103 = D10_98239; ({ const Value t237104[] = {I2_98240, listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t237103, NM(265), SITE(149611), t237104, uint32_t(2)); }); });
(void)({ const Value t237105 = D10_98239; ({ const Value t237106[] = {I2_98240, Value(0.5), TX(242), Value(0.8)}; invoke(t237105, NM(48), SITE(149612), t237106, uint32_t(4)); }); });
for (Walk t237107(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t237107.next();) { const Value t237108 = listOf(t237107.now()); Value b_98241 = element(t237108, 0.0); Value h4_98242 = element(t237108, 1.0);
(void)({ const Value t237109 = D10_98239; ({ const Value t237110[] = {({ const Value t237111 = D10_98239; ({ const Value t237112[] = {b_98241, h4_98242, Value(0.6)}; invoke(t237111, NM(15), SITE(149613), t237112, uint32_t(3)); }); }), TX(2632)}; invoke(t237109, NM(201), SITE(149614), t237110, uint32_t(2)); }); });
}
(void)({ const Value t237113 = D10_98239; ({ const Value t237114[] = {TX(13777), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t237113, NM(203), SITE(149615), t237114, uint32_t(5)); }); });
(void)({ const Value t237115 = D10_98239; ({ const Value t237116[] = {({ const Value t237117 = D10_98239; ({ const Value t237118[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t237117, NM(112), SITE(149616), t237118, uint32_t(5)); }); }), TX(242)}; invoke(t237115, NM(201), SITE(149617), t237116, uint32_t(2)); }); });
(void)({ const Value t237119 = D10_98239; ({ const Value t237120[] = {TX(13778), Value(0.9), TX(2632), Value(1.0), Value(2.0)}; invoke(t237119, NM(203), SITE(149618), t237120, uint32_t(5)); }); });
return undefined;
}
// door 142485
Value w16727(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98338 = c[0]; 
(void)({ const Value t237740 = D10_98338; ({ const Value t237741[] = {TX(13642), Value(0.5), TX(242), Value(0.7)}; invoke(t237740, NM(203), SITE(149911), t237741, uint32_t(4)); }); });
{ double k_98340 = (-20.0);
for (; (k_98340 < 80.0); (void)(k_98340 = (k_98340 + 3.0))) {
{
(void)({ const Value t237743 = D10_98338; ({ const Value t237744[] = {listed({listed({Value(k_98340), Value(6.0)}), listed({Value((k_98340 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t237743, NM(203), SITE(149912), t237744, uint32_t(4)); }); });
(void)({ const Value t237745 = D10_98338; ({ const Value t237746[] = {listed({listed({Value((k_98340 + 24.0)), Value(6.0)}), listed({Value(k_98340), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t237745, NM(203), SITE(149913), t237746, uint32_t(4)); }); });
}
} }
Value I2_98339 = TX(13868);
(void)({ const Value t237747 = D10_98338; ({ const Value t237748[] = {I2_98339, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t237747, NM(201), SITE(149914), t237748, uint32_t(2)); }); });
(void)({ const Value t237749 = D10_98338; ({ const Value t237750[] = {I2_98339, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t237749, NM(48), SITE(149915), t237750, uint32_t(4)); }); });
(void)({ const Value t237751 = D10_98338; ({ const Value t237752[] = {TX(13869), Value(0.7), TX(242), Value(1.0), Value(3.0)}; invoke(t237751, NM(203), SITE(149916), t237752, uint32_t(5)); }); });
(void)({ const Value t237753 = D10_98338; ({ const Value t237754[] = {TX(13870), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t237753, NM(203), SITE(149917), t237754, uint32_t(5)); }); });
(void)({ const Value t237755[] = {D10_98338, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4554, undefined, t237755, uint32_t(6)); });
(void)({ const Value t237756 = D10_98338; ({ const Value t237757[] = {TX(13871), Value(0.4), TX(242), Value(0.8)}; invoke(t237756, NM(203), SITE(149918), t237757, uint32_t(4)); }); });
for (Walk t237758(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t237758.next();) { const Value t237759 = listOf(t237758.now()); Value b_98341 = element(t237759, 0.0); Value h4_98342 = element(t237759, 1.0);
(void)({ const Value t237760 = D10_98338; ({ const Value t237761[] = {({ const Value t237762 = D10_98338; ({ const Value t237763[] = {b_98341, h4_98342, Value(0.8)}; invoke(t237762, NM(15), SITE(149919), t237763, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t237760, NM(201), SITE(149920), t237761, uint32_t(3)); }); });
}
return undefined;
}
// constructor 143520
Value w16818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t238840 = Value(array()); set(self, NM(203), t238840, SITE(150834)); t238840; });
(void)({ const double t238841 = 0.0; set(self, NM(87), Value(t238841), SITE(150835)); t238841; });
(void)({ const double t238842 = 0.0; set(self, NM(301), Value(t238842), SITE(150836)); t238842; });
(void)({ const double t238843 = 0.0; set(self, NM(894), Value(t238843), SITE(150837)); t238843; });
(void)({ const double t238844 = 0.0; set(self, NM(153), Value(t238844), SITE(150838)); t238844; });
(void)({ const double t238845 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(145), Value(t238845), SITE(150839)); t238845; });
return self;
}
// scratch 143811
Value w16848(const Call& c) { Globals& G = *now_; (void)c;     Value o_98868 = c[0]; Value u_98869 = c[1]; 
(void)({ const Value t239078[] = {o_98868, Value(G.STAND2_4635), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t239079[] = {u_98869}; call(G.ease9_4615, undefined, t239079, uint32_t(1)); }))))), TX(856), TX(874)}; call(G.pose2_4651, undefined, t239078, uint32_t(6)); });
(void)({ const Value t239080 = o_98868; const Value t239081 = Value(11.0); const Value t239082 = element(t239080, t239081); const Value t239083 = add(t239082, Value(({ double t239085 = (0.025 * std::sin((num(u_98869) * 19.0))); (t239085 * num(({ const Value t239084[] = {Value(((num(u_98869) * 3.0) - 0.8))}; call(G.ease9_4615, undefined, t239084, uint32_t(1)); }))); }))); put(t239080, t239081, t239083); t239083; });
(void)({ const Value t239086 = o_98868; const Value t239087 = Value(12.0); const Value t239088 = element(t239086, t239087); const Value t239089 = add(t239088, Value((0.02 * std::cos((num(u_98869) * 19.0))))); put(t239086, t239087, t239089); t239089; });
return undefined;
}
// wall 145409
Value w16961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99476 = c[0]; Value v_99477 = c[1]; Value p_99478 = c[2]; 
Value k_99479 = get(v_99477, NM(163), SITE(152683)); Value y_99480 = get(v_99477, NM(8), SITE(152684)); Value c2_99481 = get(self, NM(2058), SITE(152685)); bool soft9_99482 = (equal(get(self, NM(57), SITE(152686)), TX(1327)) || equal(get(self, NM(57), SITE(152687)), TX(3969))); Value push_99483 = (truthy(c2_99481) ? get(c2_99481, NM(265), SITE(152688)) : Value(0.0)); double deep4_99484 = (soft9_99482 ? 2.6 : 3.7); double most_99485 = (soft9_99482 ? 0.9 : 0.55); double squeeze2_99486 = Jmin(num(push_99483), (deep4_99484 * most_99485)); double slide4_99487 = (num(push_99483) - squeeze2_99486); Value X02_99488 = add(p_99478, Value((num(push_99483) * num(k_99479)))); Value X12_99489 = add(p_99478, Value(((deep4_99484 + slide4_99487) * num(k_99479)))); Value Tn_99490 = ({ const Value t241269 = get(self, NM(312), SITE(152689)); truthy(t241269) ? t241269 : Value(function(w16962, "", 1, {}, 2)); });
(void)({ const double t241270 = 1.0; set(x_99476, NM(182), Value(t241270), SITE(152690)); t241270; });
(void)({ const Value t241271 = x_99476; invoke(t241271, NM(35), SITE(152691), nullptr, uint32_t(0)); });
if (soft9_99482) {
{
double h4_99492 = (1.25 * num(k_99479)); double after_99493 = (truthy(c2_99481) ? ({ Value t241272 = get(c2_99481, NM(152), SITE(152692)); (num(t241272) - num(get(c2_99481, NM(561), SITE(152693)))); }) : 0.0); double dent_99494 = (truthy(c2_99481) ? ((num(add(push_99483, Value((0.25 * num(({ const Value t241273[] = {Value((num(get(c2_99481, NM(187), SITE(152694))) / 15.0))}; call(G.clamp19_4613, undefined, t241273, uint32_t(1)); })))))) * num(k_99479)) * ((after_99493 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_99493) * 2.2))))) : 0.0); double wob_99495 = (truthy(c2_99481) ? ((({ double t241274 = std::sin((num(get(c2_99481, NM(152), SITE(152695))) * 21.0)); (t241274 * std::exp(((-num(get(c2_99481, NM(152), SITE(152696)))) * 2.4))); }) * 0.07) * num(k_99479)) : 0.0);
(void)({ const Value t241276 = ({ const Value t241275[] = {TX(3990)}; call(Tn_99490, undefined, t241275, uint32_t(1)); }); set(x_99476, NM(27), t241276, SITE(152697)); t241276; });
(void)({ const Value t241278 = ({ const Value t241277 = get(self, NM(2616), SITE(152698)); truthy(t241277) ? t241277 : G.EDGE4_4654; }); set(x_99476, NM(178), t241278, SITE(152699)); t241278; });
(void)({ const double t241279 = 1.2; set(x_99476, NM(182), Value(t241279), SITE(152700)); t241279; });
(void)({ const Value t241280 = x_99476; invoke(t241280, NM(179), SITE(152701), nullptr, uint32_t(0)); });
(void)({ const Value t241281 = x_99476; ({ const Value t241282[] = {p_99478, y_99480}; invoke(t241281, NM(186), SITE(152702), t241282, uint32_t(2)); }); });
(void)({ const Value t241283 = x_99476; ({ const Value t241284[] = {Value(({ Value t241285 = add(p_99478, Value((dent_99494 * 0.7))); (num(t241285) - (0.1 * num(k_99479))); })), Value((num(y_99480) - (h4_99492 * 0.25))), add(p_99478, Value(dent_99494)), Value((num(y_99480) - (h4_99492 * 0.4))), add(p_99478, Value((dent_99494 * 0.85))), Value((num(y_99480) - (h4_99492 * 0.62)))}; invoke(t241283, NM(243), SITE(152703), t241284, uint32_t(6)); }); });
(void)({ const Value t241286 = x_99476; ({ const Value t241287[] = {add(p_99478, Value((dent_99494 * 0.2))), Value(((num(y_99480) - (h4_99492 * 1.04)) - wob_99495)), add(add(p_99478, Value((0.3 * num(k_99479)))), Value((dent_99494 * 0.1))), Value(((num(y_99480) - h4_99492) - wob_99495))}; invoke(t241286, NM(242), SITE(152704), t241287, uint32_t(4)); }); });
(void)({ const Value t241288 = x_99476; ({ const Value t241289[] = {add(p_99478, Value((deep4_99484 * num(k_99479)))), Value(((num(y_99480) - h4_99492) + wob_99495))}; invoke(t241288, NM(185), SITE(152705), t241289, uint32_t(2)); }); });
(void)({ const Value t241290 = x_99476; ({ const Value t241291[] = {add(p_99478, Value((deep4_99484 * num(k_99479)))), y_99480}; invoke(t241290, NM(185), SITE(152706), t241291, uint32_t(2)); }); });
(void)({ const Value t241292 = x_99476; invoke(t241292, NM(184), SITE(152707), nullptr, uint32_t(0)); });
(void)({ const Value t241293 = x_99476; invoke(t241293, NM(181), SITE(152708), nullptr, uint32_t(0)); });
(void)({ const Value t241294 = x_99476; invoke(t241294, NM(183), SITE(152709), nullptr, uint32_t(0)); });
(void)({ const double t241295 = 0.45; set(x_99476, NM(30), Value(t241295), SITE(152710)); t241295; });
(void)({ const Value t241296 = x_99476; invoke(t241296, NM(179), SITE(152711), nullptr, uint32_t(0)); });
{ double n3_99496 = 1.0;
for (; (n3_99496 < 4.0); (n3_99496 = (n3_99496 + 1.0))) {
{
Value q2_99497 = ({ Value t241299 = add(p_99478, Value((({ double t241298 = (deep4_99484 * num(k_99479)); (t241298 * n3_99496); }) / 4.0))); add(t241299, Value((dent_99494 * (1.0 - (n3_99496 / 4.0))))); });
(void)({ const Value t241300 = x_99476; ({ const Value t241301[] = {q2_99497, y_99480}; invoke(t241300, NM(186), SITE(152712), t241301, uint32_t(2)); }); });
(void)({ const Value t241302 = x_99476; ({ const Value t241303[] = {add(add(q2_99497, Value((0.05 * num(k_99479)))), Value(wob_99495)), Value((num(y_99480) - (h4_99492 * 0.5))), q2_99497, Value(((num(y_99480) - h4_99492) + (wob_99495 * 0.5)))}; invoke(t241302, NM(242), SITE(152713), t241303, uint32_t(4)); }); });
}
} }
(void)({ const Value t241304 = x_99476; invoke(t241304, NM(183), SITE(152714), nullptr, uint32_t(0)); });
}
} else {
{
double rows4_99498 = 6.0; double cw_99499 = ((num(X12_99489) - num(X02_99488)) / rows4_99498); double th2_99500 = (0.205 * num(k_99479)); double bulge_99501 = (1.0 + ((0.25 * squeeze2_99486) / (deep4_99484 * most_99485))); Value ink2_99502 = ({ const Value t241305 = get(self, NM(2616), SITE(152715)); truthy(t241305) ? t241305 : G.EDGE4_4654; }); Value PAINT4_99503 = listed({({ const Value t241306[] = {TX(13922)}; call(Tn_99490, undefined, t241306, uint32_t(1)); }), ({ const Value t241307[] = {TX(3990)}; call(Tn_99490, undefined, t241307, uint32_t(1)); })}); Value BLACK22_99504 = listed({({ const Value t241308[] = {TX(294)}; call(Tn_99490, undefined, t241308, uint32_t(1)); }), ({ const Value t241309[] = {TX(2707)}; call(Tn_99490, undefined, t241309, uint32_t(1)); }), ({ const Value t241310[] = {TX(6085)}; call(Tn_99490, undefined, t241310, uint32_t(1)); })});

(void)({ const Value t241311 = ink2_99502; set(x_99476, NM(178), t241311, SITE(152716)); t241311; });
(void)({ const double t241312 = (less(k_99479, Value(17.0), 1) ? 0.9 : 0.6); set(x_99476, NM(182), Value(t241312), SITE(152717)); t241312; });
{ double r_99510 = 0.0;
for (; (r_99510 < rows4_99498); (r_99510 = (r_99510 + 1.0))) {
{ double n3_99511 = 0.0;
for (; (n3_99511 < 5.0); (n3_99511 = (n3_99511 + 1.0))) {
{
if (truthy(({ double t241315 = r_99510; f16963(t241315, n3_99511, c2_99481); }))) {
continue;
}
double s2_99512 = (truthy(c2_99481) ? (((std::sin(({ double t241316 = (r_99510 * 2.1); (t241316 + (n3_99511 * 1.7)); })) * 0.05) * squeeze2_99486) * num(k_99479)) : 0.0); Value a2_99513 = add(add(add(X02_99488, Value((r_99510 * cw_99499))), Value(s2_99512)), Value(0.5)); double b_99514 = (num(y_99480) - (((n3_99511 + 1.0) * th2_99500) * bulge_99501)); double w_99515 = Jmax(2.0, (cw_99499 - 1.0)); double h4_99516 = Jmax(1.0, (th2_99500 * bulge_99501));
if ((less(a2_99513, get(v_99477, NM(4), SITE(152718)), 1) || less(add(a2_99513, Value(w_99515)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t241318 = (truthy(r_99510) ? element(BLACK22_99504, Jmod(({ double t241317 = (r_99510 * 5.0); (t241317 + (n3_99511 * 7.0)); }), 3.0)) : element(PAINT4_99503, double(i32(n3_99511) & i32(1.0)))); set(x_99476, NM(27), t241318, SITE(152719)); t241318; });
(void)({ const Value t241319 = x_99476; invoke(t241319, NM(179), SITE(152720), nullptr, uint32_t(0)); });
if (less(k_99479, Value(12.0), 1)) {
(void)({ const Value t241320 = x_99476; ({ const Value t241321[] = {a2_99513, Value((b_99514 + 0.4)), Value(w_99515), Value((h4_99516 - 0.6)), Value((h4_99516 * 0.42))}; invoke(t241320, NM(1541), SITE(152721), t241321, uint32_t(5)); }); });
} else {
(void)({ const Value t241322 = x_99476; ({ const Value t241323[] = {a2_99513, Value(b_99514), Value(w_99515), Value((h4_99516 - 0.5))}; invoke(t241322, NM(244), SITE(152722), t241323, uint32_t(4)); }); });
}
(void)({ const Value t241324 = x_99476; invoke(t241324, NM(181), SITE(152723), nullptr, uint32_t(0)); });
(void)({ const Value t241325 = x_99476; invoke(t241325, NM(183), SITE(152724), nullptr, uint32_t(0)); });
if (less(k_99479, Value(17.0), 1)) {
{
(void)({ const Value t241326 = (truthy(r_99510) ? TX(13923) : TX(13924)); set(x_99476, NM(27), t241326, SITE(152725)); t241326; });
(void)({ const Value t241327 = x_99476; ({ const Value t241328[] = {add(a2_99513, Value((h4_99516 * 0.4))), Value((b_99514 + (h4_99516 * 0.18))), Value((w_99515 - (h4_99516 * 0.8))), Value(Jmax(0.7, (h4_99516 * 0.12)))}; invoke(t241327, NM(46), SITE(152726), t241328, uint32_t(4)); }); });
(void)({ const Value t241329 = (truthy(r_99510) ? TX(7130) : TX(4211)); set(x_99476, NM(178), t241329, SITE(152727)); t241329; });
(void)({ const Value t241330 = x_99476; invoke(t241330, NM(179), SITE(152728), nullptr, uint32_t(0)); });
{ double q2_99517 = 1.0;
for (; (q2_99517 < 7.0); (q2_99517 = (q2_99517 + 1.0))) {
{
Value u_99518 = add(a2_99513, Value(((w_99515 * q2_99517) / 7.0)));
(void)({ const Value t241332 = x_99476; ({ const Value t241333[] = {u_99518, Value((b_99514 + (h4_99516 * 0.3)))}; invoke(t241332, NM(186), SITE(152729), t241333, uint32_t(2)); }); });
(void)({ const Value t241334 = x_99476; ({ const Value t241335[] = {add(u_99518, Value((((truthy(double(i32(q2_99517) & i32(1.0))) ? 1.0 : (-1.0)) * h4_99516) * 0.12))), Value((b_99514 + (h4_99516 * 0.72)))}; invoke(t241334, NM(185), SITE(152730), t241335, uint32_t(2)); }); });
}
} }
(void)({ const Value t241336 = x_99476; invoke(t241336, NM(183), SITE(152731), nullptr, uint32_t(0)); });
(void)({ const Value t241337 = ink2_99502; set(x_99476, NM(178), t241337, SITE(152732)); t241337; });
}
}
}
} }
} }
double bend3_99506 = (truthy(c2_99481) ? (num(({ const Value t241338[] = {({ Value t241339 = get(c2_99481, NM(1903), SITE(152733)); add(t241339, Value((num(push_99483) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_4613, undefined, t241338, uint32_t(3)); })) * num(k_99479)) : 0.0);
(void)({ const Value t241341 = ({ const Value t241340 = TX(91); set(x_99476, NM(177), t241340, SITE(152734)); t241340; }); set(x_99476, NM(176), t241341, SITE(152735)); t241341; });
for (Walk t241342(listed({listed({ink2_99502, Value(Jmax(3.0, (0.085 * num(k_99479))))}), listed({({ const Value t241344[] = {TX(3974)}; call(Tn_99490, undefined, t241344, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_99479))))})})); t241342.next();) { const Value t241343 = listOf(t241342.now()); Value col_99520 = element(t241343, 0.0); Value lw_99521 = element(t241343, 1.0);
{
(void)({ const Value t241345 = col_99520; set(x_99476, NM(178), t241345, SITE(152736)); t241345; });
(void)({ const Value t241346 = lw_99521; set(x_99476, NM(182), t241346, SITE(152737)); t241346; });
(void)({ const Value t241347 = x_99476; invoke(t241347, NM(179), SITE(152738), nullptr, uint32_t(0)); });
(void)({ const Value t241348 = x_99476; ({ const Value t241349[] = {Value((num(X02_99488) - (0.01 * num(k_99479)))), y_99480}; invoke(t241348, NM(186), SITE(152739), t241349, uint32_t(2)); }); });
(void)({ const Value t241350 = x_99476; ({ const Value t241351[] = {Value(f16964(4.0, X02_99488, k_99479, bend3_99506)), Value((num(y_99480) - (1.12 * num(k_99479))))}; invoke(t241350, NM(185), SITE(152740), t241351, uint32_t(2)); }); });
(void)({ const Value t241352 = x_99476; invoke(t241352, NM(183), SITE(152741), nullptr, uint32_t(0)); });
}
}
for (Walk t241353(listed({listed({ink2_99502, Value(Jmax(3.0, (0.075 * num(k_99479))))}), listed({({ const Value t241355[] = {TX(13925)}; call(Tn_99490, undefined, t241355, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_99479))))})})); t241353.next();) { const Value t241354 = listOf(t241353.now()); Value col_99522 = element(t241354, 0.0); Value lw_99523 = element(t241354, 1.0);
{
(void)({ const Value t241356 = col_99522; set(x_99476, NM(178), t241356, SITE(152742)); t241356; });
(void)({ const Value t241357 = lw_99523; set(x_99476, NM(182), t241357, SITE(152743)); t241357; });
(void)({ const Value t241358 = x_99476; invoke(t241358, NM(179), SITE(152744), nullptr, uint32_t(0)); });
{ double i_99524 = 0.0;
for (; (i_99524 < 6.0); (void)(i_99524 = (i_99524 + 2.0))) {
{
double q2_99525 = ({ double t241360 = f16964(i_99524, X02_99488, k_99479, bend3_99506); (t241360 - (0.04 * num(k_99479))); }); double b_99526 = (num(y_99480) - (num(({ Value t241361 = G.RAILS_4681; element(t241361, i_99524); })) * num(k_99479))); double s2_99527 = (0.145 * num(k_99479));
(void)({ const Value t241362 = x_99476; ({ const Value t241363[] = {Value(q2_99525), Value((b_99526 + s2_99527))}; invoke(t241362, NM(186), SITE(152745), t241363, uint32_t(2)); }); });
(void)({ const Value t241364 = x_99476; ({ const Value t241365[] = {Value((q2_99525 - (0.075 * num(k_99479)))), Value((b_99526 + (s2_99527 * 0.55)))}; invoke(t241364, NM(185), SITE(152746), t241365, uint32_t(2)); }); });
(void)({ const Value t241366 = x_99476; ({ const Value t241367[] = {Value(q2_99525), Value(b_99526)}; invoke(t241366, NM(185), SITE(152747), t241367, uint32_t(2)); }); });
(void)({ const Value t241368 = x_99476; ({ const Value t241369[] = {Value((q2_99525 - (0.075 * num(k_99479)))), Value((b_99526 - (s2_99527 * 0.55)))}; invoke(t241368, NM(185), SITE(152748), t241369, uint32_t(2)); }); });
(void)({ const Value t241370 = x_99476; ({ const Value t241371[] = {Value(q2_99525), Value((b_99526 - s2_99527))}; invoke(t241370, NM(185), SITE(152749), t241371, uint32_t(2)); }); });
}
} }
(void)({ const Value t241372 = x_99476; invoke(t241372, NM(183), SITE(152750), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241373 = TX(757); set(x_99476, NM(177), t241373, SITE(152751)); t241373; });
(void)({ const Value t241374 = ink2_99502; set(x_99476, NM(178), t241374, SITE(152752)); t241374; });
(void)({ const double t241375 = 1.1; set(x_99476, NM(182), Value(t241375), SITE(152753)); t241375; });
(void)({ const Value t241377 = ({ const Value t241376[] = {TX(1660)}; call(Tn_99490, undefined, t241376, uint32_t(1)); }); set(x_99476, NM(27), t241377, SITE(152754)); t241377; });
(void)({ const Value t241378 = x_99476; invoke(t241378, NM(179), SITE(152755), nullptr, uint32_t(0)); });
(void)({ const Value t241379 = x_99476; ({ const Value t241380[] = {X12_99489, y_99480}; invoke(t241379, NM(186), SITE(152756), t241380, uint32_t(2)); }); });
(void)({ const Value t241381 = x_99476; ({ const Value t241382[] = {add(X12_99489, Value((0.08 * num(k_99479)))), Value((num(y_99480) - (1.05 * num(k_99479))))}; invoke(t241381, NM(185), SITE(152757), t241382, uint32_t(2)); }); });
(void)({ const Value t241383 = x_99476; ({ const Value t241384[] = {add(X12_99489, Value((0.52 * num(k_99479)))), Value((num(y_99480) - (1.05 * num(k_99479))))}; invoke(t241383, NM(185), SITE(152758), t241384, uint32_t(2)); }); });
(void)({ const Value t241385 = x_99476; ({ const Value t241386[] = {add(X12_99489, Value((0.6 * num(k_99479)))), y_99480}; invoke(t241385, NM(185), SITE(152759), t241386, uint32_t(2)); }); });
(void)({ const Value t241387 = x_99476; invoke(t241387, NM(184), SITE(152760), nullptr, uint32_t(0)); });
(void)({ const Value t241388 = x_99476; invoke(t241388, NM(181), SITE(152761), nullptr, uint32_t(0)); });
(void)({ const Value t241389 = x_99476; invoke(t241389, NM(183), SITE(152762), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241390 = x_99476; invoke(t241390, NM(40), SITE(152763), nullptr, uint32_t(0)); });
return undefined;
}
// steam 146881
Value w17054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100331 = c[0]; Value q2_100332 = c[1]; Value L3_100333 = c[2]; 
Value C6_100334 = get(self, NM(159), SITE(154620)); Value f3_100335 = get(self, NM(538), SITE(154621)); Value u_100336 = get(self, NM(152), SITE(154622));
if (truthy(({ const Value t243435 = ({ const Value t243434 = ({ const Value t243433 = ({ const Value t243432 = ({ const Value t243431 = get(A3_100331, NM(3403), SITE(154623)); truthy(t243431) ? t243431 : Value(!equal(get(self, NM(57), SITE(154624)), TX(1213))); }); truthy(t243432) ? t243432 : Value(!less(get(C6_100334, NM(1993), SITE(154625)), Value(0.2), 1)); }); truthy(t243433) ? t243433 : Value(less(u_100336, Value(0.0), 0)); }); truthy(t243434) ? t243434 : Value(less(u_100336, Value(9.0), 1)); }); truthy(t243435) ? t243435 : Value(equal(get(C6_100334, NM(57), SITE(154626)), TX(1327))); }))) {
return undefined;
}
double v_100337 = std::fabs(num(({ const Value t243436 = get(f3_100335, NM(187), SITE(154627)); !t243436.none() ? t243436 : get(self, NM(940), SITE(154628)); }))); double much2_100338 = ({ double t243439 = ({ double t243437 = (0.45 + (0.55 * std::exp(((-num(u_100336)) * 0.7)))); (t243437 * std::exp(((-Jmax(0.0, (num(u_100336) - 4.0))) * 0.6))); }); (t243439 * num(({ const Value t243438[] = {Value((num(u_100336) * 7.0))}; call(G.clamp20_4689, undefined, t243438, uint32_t(1)); }))); }); double T5_100339 = (1.15 / (0.7 + (v_100337 * 0.07))); Value mid5_100340 = (truthy(get(self, NM(124), SITE(154633))) ? get(get(self, NM(253), SITE(154629)), NM(393), SITE(154630)) : Value(({ Value t243440 = get(f3_100335, NM(254), SITE(154631)); (num(t243440) - num(get(C6_100334, NM(596), SITE(154632)))); }))); Value white2_100341 = ({ const Value t243441 = L3_100333; ({ const Value t243442[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t243441, NM(296), SITE(154634), t243442, uint32_t(1)); }); }); Value blue2_100342 = ({ const Value t243443 = L3_100333; ({ const Value t243444[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t243443, NM(296), SITE(154635), t243444, uint32_t(1)); }); });
Value o_100343 = ({ const Value t243445 = self; ({ const Value t243446[] = {A3_100331, q2_100332, mid5_100340, get(get(self, NM(253), SITE(154636)), NM(114), SITE(154637)), Value(0.0)}; invoke(t243445, NM(54), SITE(154638), t243446, uint32_t(5)); }); }); double eye4_100344 = ({ double t243451 = ({ double t243448 = ({ Value t243447 = element(get(A3_100331, NM(846), SITE(154639)), 0.0); (num(t243447) - num(element(o_100343, 0.0))); }); (t243448 * num(element(get(A3_100331, NM(1733), SITE(154640)), 0.0))); }); (t243451 + ({ double t243450 = ({ Value t243449 = element(get(A3_100331, NM(846), SITE(154641)), 2.0); (num(t243449) - num(element(o_100343, 2.0))); }); (t243450 * num(element(get(A3_100331, NM(1733), SITE(154642)), 2.0))); })); }); double from3_100345 = (num(get(C6_100334, NM(59), SITE(154643))) * 0.44);
{ double i_100346 = 0.0;
for (; (i_100346 < 22.0); (i_100346 = (i_100346 + 1.0))) {
{
double a2_100347 = ({ double t243453 = (num(u_100336) / T5_100339); (t243453 + (i_100346 / 22.0)); }); double w_100348 = Jmod(a2_100347, 1.0); double n3_100349 = ((std::floor(a2_100347) * 22.0) + i_100346); Value x_100350 = ({ const Value t243454[] = {Value((from3_100345 - (0.5 * num(({ const Value t243455[] = {Value((n3_100349 + 5.0))}; call(G.rand_4695, undefined, t243455, uint32_t(1)); }))))), Value((eye4_100344 + 0.8)), Value(w_100348)}; call(G.mix14_4690, undefined, t243454, uint32_t(3)); }); double near13_100351 = (num(x_100350) - eye4_100344);
if ((near13_100351 < 0.75)) {
continue;
}
double side7_100352 = (({ double t243457 = (num(({ const Value t243456[] = {Value((n3_100349 + 9.0))}; call(G.rand_4695, undefined, t243456, uint32_t(1)); })) - 0.5); (t243457 * num(get(C6_100334, NM(4), SITE(154644)))); }) * (0.85 + (0.3 * w_100348))); Value y_100353 = ({ const Value t243458[] = {Value((num(get(C6_100334, NM(202), SITE(154645))) * 0.52)), Value(({ double t243461 = (({ Value t243459 = element(get(A3_100331, NM(846), SITE(154646)), 1.0); (num(t243459) - num(element(o_100343, 1.0))); }) - 0.25); (t243461 + (0.55 * num(({ const Value t243460[] = {Value((n3_100349 + 7.0))}; call(G.rand_4695, undefined, t243460, uint32_t(1)); })))); })), Value(Jpow(w_100348, 0.8))}; call(G.mix14_4690, undefined, t243458, uint32_t(3)); }); Value p_100354 = ({ const Value t243462 = self; ({ const Value t243463[] = {A3_100331, q2_100332, add(mid5_100340, x_100350), add(get(get(self, NM(253), SITE(154647)), NM(114), SITE(154648)), Value(side7_100352)), y_100353}; invoke(t243462, NM(54), SITE(154649), t243463, uint32_t(5)); }); });
(void)({ const Value t243464 = get(A3_100331, NM(2951), SITE(154650)); ({ const Value t243465[] = {element(p_100354, 0.0), element(p_100354, 1.0), element(p_100354, 2.0), Value((0.24 + (0.46 * w_100348))), (less(({ const Value t243466[] = {Value((n3_100349 + 1.0))}; call(G.rand_4695, undefined, t243466, uint32_t(1)); }), Value(0.65), 0) ? white2_100341 : blue2_100342), Value(Jmin(1.0, ({ double t243469 = ((((0.85 * much2_100338) * Jmin(1.0, (w_100348 * 5.0))) * (1.0 - (w_100348 * 0.55))) * num(({ const Value t243467[] = {Value(((near13_100351 - 0.75) / 0.4))}; call(G.clamp20_4689, undefined, t243467, uint32_t(1)); }))); (t243469 / num(({ const Value t243468[] = {Value(((near13_100351 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_4689, undefined, t243468, uint32_t(2)); }))); })))}; invoke(t243464, NM(752), SITE(154651), t243465, uint32_t(6)); }); });
}
} }
return undefined;
}
// roof 147228
Value w17088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100469 = c[0]; Value r_100470 = c[1]; 
return (truthy(get(self, NM(2470), SITE(154927))) ? ({ const Value t243742 = ({ const Value t243741 = get(get(self, NM(1486), SITE(154924)), NM(842), SITE(154925)); truthy(t243741) ? t243741 : Value(array()); }); ({ const Value t243743[] = {Value(function(w17089, "", 2, {l_100469, r_100470}, 2)), Value(9999.0)}; invoke(t243742, NM(469), SITE(154926), t243743, uint32_t(2)); }); }) : Value(9999.0));
}
// brow 147235
Value w17090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100476 = c[0]; Value r_100477 = c[1]; 
return (truthy(get(self, NM(2470), SITE(154932))) ? ({ const Value t243747 = ({ const Value t243746 = get(get(self, NM(1486), SITE(154928)), NM(3498), SITE(154929)); truthy(t243746) ? t243746 : Value(array()); }); ({ const Value t243748[] = {Value(function(w17091, "", 2, {r_100477, l_100476}, 2)), ({ const Value t243749 = self; ({ const Value t243750[] = {l_100476, r_100477}; invoke(t243749, NM(278), SITE(154930), t243750, uint32_t(2)); }); })}; invoke(t243747, NM(469), SITE(154931), t243748, uint32_t(2)); }); }) : Value(9999.0));
}
// mood 147483
Value w17122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100603 = c[0]; Value dt_100604 = c[1]; 
double u_100605 = Jmin(1.0, ({ Value t244182 = ({ const Value t244177 = get(t_100603, NM(1819), SITE(155426)); truthy(t244177) ? t244177 : Value(0.0); }); (num(t244182) / num(({ const Value t244181 = ({ Value t244179; t244179 = ({ const Value t244180 = get(self, NM(1468), SITE(155427)); if (t244180.none()) goto L244178; get(t244180, NM(1763), SITE(155428)); }); L244178: t244179; }); truthy(t244181) ? t244181 : Value(402.0); }))); })); double to_100606 = ((less(get(t_100603, NM(1820), SITE(155431)), Value(4.0), 3) || equal(get(t_100603, NM(1820), SITE(155432)), Value(3.0))) ? 0.95 : (equal(get(t_100603, NM(1820), SITE(155430)), Value(2.0)) ? (0.45 + (0.4 * u_100605)) : (equal(get(t_100603, NM(1820), SITE(155429)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t244189 = ({ Value t244188 = ({ const Value t244183 = get(self, NM(1143), SITE(155433)); !t244183.none() ? t244183 : Value(0.16); }); add(t244188, Value(({ double t244187 = (to_100606 - num(({ const Value t244184 = get(self, NM(1143), SITE(155434)); !t244184.none() ? t244184 : Value(0.16); }))); (t244187 * (1.0 - std::exp(({ double t244186 = (-num(dt_100604)); (t244186 * (less(Value(to_100606), ({ const Value t244185 = get(self, NM(1143), SITE(155435)); !t244185.none() ? t244185 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(1143), t244189, SITE(155436)); t244189; });
return get(self, NM(1143), SITE(155437));
}
// has7 148111
Value w17153(const Call& c) { Globals& G = *now_; (void)c;     Value i_100871 = c[0]; 
return Value(!!truthy(element(G.BOOK_4720, i_100871)));
}
// awake 148986
Value w17276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2397), SITE(157290)), Value(0.004), 1) && less(get(self, NM(3677), SITE(157291)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3676), SITE(157292)), SITE(157293)), Value(0.0), 1)));
}
// unhurt 149329
Value w17296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t246428 = c[0]; if (t246428.undef()) t246428 = Value(object()); const Value t246429 = t246428; needObject(t246429); Value t246430 = get(t246429, NM(3563), SITE(157635)); if (t246430.undef()) t246430 = Value(false); Value hurt_101188 = t246430; Value t246431 = get(t246429, NM(1164), SITE(157636)); if (t246431.undef()) t246431 = Value(false); Value seen2_101189 = t246431; 
Value n3_101190 = get(self, NM(979), SITE(157637));
if (truthy(({ const Value t246432 = hurt_101188; truthy(t246432) ? t246432 : get(n3_101190, NM(2124), SITE(157638)); }))) {
return undefined;
}
if (truthy(({ const Value t246435 = get(n3_101190, NM(896), SITE(157639)); !truthy(t246435) ? t246435 : Value(({ double t246434 = ({ Value t246433 = get(self, NM(152), SITE(157640)); (num(t246433) - num(get(n3_101190, NM(896), SITE(157641)))); }); (t246434 < G.CALM4_4787); })); }))) {
{
(void)({ const Value t246437 = n3_101190; Value t246436 = get(t246437, NM(3710), SITE(157642)); if (t246436.none()) { t246436 = ({ Value t246440 = add(({ Value t246438 = get(n3_101190, NM(896), SITE(157644)); add(t246438, Value(G.CALM4_4787)); }), Value(0.1)); add(t246440, Value((0.6 * num(({ const Value t246439 = self; invoke(t246439, NM(1305), SITE(157645), nullptr, uint32_t(0)); }))))); }); set(t246437, NM(3710), t246436, SITE(157643)); } t246436; });
return undefined;
}
}
(void)({ const Value t246441 = null; set(n3_101190, NM(3710), t246441, SITE(157646)); t246441; });
Value bad_101191 = ({ const Value t246443 = ({ const bool t246442 = less(get(self, NM(2214), SITE(157647)), Value(0.0), 1); t246442 ? Value(t246442) : get(n3_101190, NM(994), SITE(157648)); }); truthy(t246443) ? t246443 : get(n3_101190, NM(1242), SITE(157649)); });
(void)({ const bool t246444 = true; set(n3_101190, NM(2124), Value(t246444), SITE(157650)); t246444; });
(void)({ const Value t246445 = null; set(n3_101190, NM(3711), t246445, SITE(157651)); t246445; });
Value was_101192 = get(self, NM(2214), SITE(157652));
(void)({ const double t246446 = 0.0; set(self, NM(2214), Value(t246446), SITE(157653)); t246446; });
(void)({ const Value t246447 = self; ({ const Value t246448[] = {Value(0.35)}; invoke(t246447, NM(3440), SITE(157654), t246448, uint32_t(1)); }); });
if (!truthy(bad_101191)) {
return ({ const Value t246449 = self; ({ const Value t246450[] = {Value(0.4), Value(1.0), TX(1078), made(SHAPE(2337), {Value(0.2)})}; invoke(t246449, NM(3695), SITE(157655), t246450, uint32_t(4)); }); });
}
(void)({ const Value t246451 = self; ({ const Value t246452[] = {Value((truthy(({ const Value t246453 = was_101192; truthy(t246453) ? t246453 : get(n3_101190, NM(896), SITE(157656)); })) ? 3.0 : 2.0)), listed({TX(14180), TX(1078), TX(14180)}), made(SHAPE(2342), {Value(0.8), Value(0.3)})}; invoke(t246451, NM(2838), SITE(157657), t246452, uint32_t(3)); }); });
if (truthy(({ const Value t246454 = get(n3_101190, NM(896), SITE(157658)); truthy(t246454) ? t246454 : get(n3_101190, NM(1242), SITE(157659)); }))) {
(void)({ const Value t246455 = self; ({ const Value t246456[] = {Value(0.8), Value(3.0), TX(14181), made(SHAPE(2339), {add(Value(0.8), ({ const Value t246457 = self; invoke(t246457, NM(1305), SITE(157660), nullptr, uint32_t(0)); }))})}; invoke(t246455, NM(3695), SITE(157661), t246456, uint32_t(4)); }); });
}
(void)({ const Value t246458 = self; ({ const Value t246459[] = {Value(0.7), Value(2.0), listed({TX(885), TX(1078)}), made(SHAPE(2342), {Value(0.7), Value(2.2)})}; invoke(t246458, NM(3695), SITE(157662), t246459, uint32_t(4)); }); });
(void)({ const Value t246460 = self; ({ const Value t246461[] = {Value((0.25 + (num(get(self, NM(1083), SITE(157663))) * 0.5))), Value(2.0), listed({TX(1322), TX(14166)}), made(SHAPE(2339), {Value(3.4)})}; invoke(t246460, NM(3695), SITE(157664), t246461, uint32_t(4)); }); });
return undefined;
}
// function 149590
Value w17330(const Call& c) { (void)c;   const Value many4_101310 = c.fn->held_()[0];  Value v2_101318 = c[0]; 
return Value(equal(get(v2_101318, NM(228), SITE(158179)), many4_101310));
}
// function 150004
Value w17434(const Call& c) { Globals& G = *now_; (void)c;     Value e_101519 = c[0]; 
return Value((({ double t247949 = ({ double t247946 = ({ Value t247943 = ({ const Value t247940 = e_101519; ({ const Value t247941[] = {TX(2130), TX(61), TX(14205)}; invoke(t247940, NM(54), SITE(158898), t247941, uint32_t(3)); }); }); (num(t247943) * (truthy(({ const Value t247942[] = {e_101519, TX(2138), TX(14207), TX(63)}; call(G.at13_4799, undefined, t247942, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t247946 * num(({ const Value t247944 = e_101519; ({ const Value t247945[] = {Value((-3.0)), Value(2.0)}; invoke(t247944, NM(404), SITE(158899), t247945, uint32_t(2)); }); }))); }); (t247949 * (0.5 + (0.5 * num(({ const Value t247947 = e_101519; ({ const Value t247948[] = {Value(40.0), Value(230.0)}; invoke(t247947, NM(421), SITE(158900), t247948, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 150019
Value w17448(const Call& c) { Globals& G = *now_; (void)c;     Value e_101533 = c[0]; 
return Value((({ Value t248038 = ({ const Value t248035[] = {e_101533, TX(14210), TX(1991), TX(14211), TX(8168)}; call(G.at13_4799, undefined, t248035, uint32_t(5)); }); (num(t248038) * num(({ const Value t248036 = e_101533; ({ const Value t248037[] = {Value(0.0), Value(5.0)}; invoke(t248036, NM(404), SITE(158938), t248037, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150097
Value w17520(const Call& c) { Globals& G = *now_; (void)c;     Value e_101605 = c[0]; 
return Value((({ double t248566 = ({ double t248564 = ({ double t248561 = ({ Value t248559 = ({ const Value t248555 = e_101605; ({ const Value t248556[] = {TX(239)}; invoke(t248555, NM(54), SITE(159174), t248556, uint32_t(1)); }); }); (num(t248559) * (truthy(({ const Value t248557 = e_101605; ({ const Value t248558[] = {TX(187)}; invoke(t248557, NM(54), SITE(159175), t248558, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t248561 * num(({ const Value t248560[] = {e_101605, Value(10.5), Value(21.8)}; call(G.hours_4800, undefined, t248560, uint32_t(3)); }))); }); (t248564 * num(({ const Value t248562 = e_101605; ({ const Value t248563[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t248562, NM(421), SITE(159176), t248563, uint32_t(3)); }); }))); }); (t248566 * num(({ const Value t248565[] = {get(e_101605, NM(134), SITE(159177)), Value(15.0), Value(20.0)}; call(G.up3_4797, undefined, t248565, uint32_t(3)); }))); }) * 0.6));
}
// function 150138
Value w17560(const Call& c) { Globals& G = *now_; (void)c;     Value e_101645 = c[0]; 
return Value(({ double t248832 = ({ double t248830 = ({ double t248827 = ({ Value t248822 = ({ const Value t248819[] = {e_101645, TX(6700), TX(6697)}; call(G.at13_4799, undefined, t248819, uint32_t(3)); }); (num(t248822) * num(({ const Value t248820 = e_101645; ({ const Value t248821[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t248820, NM(421), SITE(159305), t248821, uint32_t(3)); }); }))); }); (t248827 + ({ Value t248826 = ({ const Value t248823[] = {e_101645, TX(14197)}; call(G.at13_4799, undefined, t248823, uint32_t(2)); }); (num(t248826) * num(({ const Value t248824 = e_101645; ({ const Value t248825[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t248824, NM(421), SITE(159306), t248825, uint32_t(3)); }); }))); })); }); (t248830 * num(({ const Value t248828 = e_101645; ({ const Value t248829[] = {Value(18.0), Value(28.0)}; invoke(t248828, NM(404), SITE(159307), t248829, uint32_t(2)); }); }))); }); (t248832 * num(({ const Value t248831[] = {get(e_101645, NM(134), SITE(159308)), Value(13.0), Value(17.0)}; call(G.up3_4797, undefined, t248831, uint32_t(3)); }))); }));
}
// gem 150834
Value w17809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102078 = c[0]; 
Value t_102079 = get(self, NM(152), SITE(160737)); Value e_102080 = get(self, NM(246), SITE(160738));
if (truthy(({ const Value t250848 = ({ const bool t250847 = less(get(self, NM(552), SITE(160739)), Value(1.0), 0); t250847 ? Value(t250847) : get(o_102078, NM(2390), SITE(160740)); }); truthy(t250848) ? t250848 : get(e_102080, NM(481), SITE(160741)); }))) {
{
(void)({ const Value t250849 = null; set(self, NM(3771), t250849, SITE(160742)); t250849; });
return undefined;
}
}
if (equal(get(self, NM(3771), SITE(160743)), null)) {
(void)({ const Value t250853 = ({ Value t250852 = add(add(t_102079, Value(Jmax(0.0, (num(add(({ const Value t250850 = get(self, NM(3793), SITE(160744)); !t250850.none() ? t250850 : Value((-1000000000.0)); }), Value(420.0))) - num(t_102079))))), Value(280.0)); add(t250852, Value((300.0 * num(({ const Value t250851 = self; invoke(t250851, NM(1305), SITE(160745), nullptr, uint32_t(0)); }))))); }); set(self, NM(3771), t250853, SITE(160746)); t250853; });
}
if (less(t_102079, get(self, NM(3771), SITE(160747)), 0)) {
return undefined;
}
Value W9_102081 = Value(array());
Value sum5_102082 = Value(0.0);
for (Keys t250854(G.VOX_4825); t250854.next();) { Value v_102084 = t250854.now();
if (truthy(({ const Value t250858 = get(element(element(G.VOX_4825, v_102084), 7.0), NM(3783), SITE(160748)); !truthy(t250858) ? t250858 : Value(((num(t_102079) - num(({ const Value t250857 = ({ const Value t250855 = get(self, NM(12), SITE(160749)); ({ const Value t250856[] = {v_102084}; invoke(t250855, NM(196), SITE(160750), t250856, uint32_t(1)); }); }); !t250857.none() ? t250857 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_102085 = ({ const Value t250859 = self; ({ const Value t250860[] = {v_102084}; invoke(t250859, NM(1966), SITE(160751), t250860, uint32_t(1)); }); });
if (less(w_102085, Value(0.1), 1)) {
{
(void)({ const Value t250861 = W9_102081; ({ const Value t250862[] = {listed({v_102084, w_102085})}; invoke(t250861, NM(2), SITE(160752), t250862, uint32_t(1)); }); });
(void)(sum5_102082 = add(sum5_102082, w_102085));
}
}
}
}
}
(void)({ const Value t250864 = add(t_102079, Value((truthy(lengthOf(W9_102081, SITE(160754))) ? (420.0 + (480.0 * num(({ const Value t250863 = self; invoke(t250863, NM(1305), SITE(160753), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3771), t250864, SITE(160755)); t250864; });
if (!truthy(lengthOf(W9_102081, SITE(160756)))) {
return undefined;
}
double q2_102083 = ({ Value t250866 = ({ const Value t250865 = self; invoke(t250865, NM(1305), SITE(160757), nullptr, uint32_t(0)); }); (num(t250866) * num(sum5_102082)); });
for (Walk t250867(W9_102081); t250867.next();) { const Value t250868 = listOf(t250867.now()); Value v_102086 = element(t250868, 0.0); Value w_102087 = element(t250868, 1.0);
if (((q2_102083 = (q2_102083 - num(w_102087))) <= 0.0)) {
{
(void)({ const Value t250869 = get(self, NM(12), SITE(160758)); ({ const Value t250870[] = {v_102086, t_102079}; invoke(t250869, NM(199), SITE(160759), t250870, uint32_t(2)); }); });
(void)({ const Value t250871 = t_102079; set(self, NM(3793), t250871, SITE(160760)); t250871; });
(void)({ const Value t250872 = self; ({ const Value t250873[] = {v_102086, Value(1.0)}; invoke(t250872, NM(17), SITE(160761), t250873, uint32_t(2)); }); });
(void)({ Value t250875; t250875 = ({ const Value t250876 = self; const Value t250877 = get(t250876, NM(1990), SITE(160762)); if (t250877.none()) goto L250874; ({ const Value t250878[] = {made(SHAPE(2374), {t_102079, v_102086})}; call(t250877, t250876, t250878, uint32_t(1)); }); }); L250874: t250875; });
break;
}
}
}
return undefined;
}
// function 151132
Value w17839(const Call& c) { (void)c;     Value r_102189 = c[0]; 
return ({ const Value t251282 = r_102189; invoke(t251282, NM(1252), SITE(161164), nullptr, uint32_t(0)); });
}
// function 152145
Value w17938(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_102642 = c.fn->held_()[0]; const Value b_102643 = c.fn->held_()[1]; const Value a2_102627 = c.fn->held_()[2];  Value q3_102649 = c[0]; Value i_102650 = c[1]; 
return ({ const Value t252913 = get(q3_102649, NM(671), SITE(162734)); ({ const Value t252914[] = {Value((equal(k_102642, TX(911)) ? (0.8 + (0.3 * num(({ const Value t252915[] = {Value(31.0), i_102650, Value((num(get(self, NM(152), SITE(162735))) / 19.0))}; call(G.noise_260, undefined, t252915, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t252923 = ((-0.12) + (0.5 * num(({ const Value t252916[] = {add(Value(31.0), lengthOf(k_102642, SITE(162736))), i_102650, Value(({ double t252918 = (700.0 * num(get(b_102643, NM(2193), SITE(162737)))); (t252918 + ({ Value t252917 = get(self, NM(152), SITE(162738)); (num(t252917) / (6.5 + (2.0 * num(i_102650)))); })); }))}; call(G.noise_260, undefined, t252916, uint32_t(3)); })))); (t252923 - (1.6 * num(({ const Value t252919[] = {Value(((num(({ const Value t252920[] = {add(Value(57.0), lengthOf(k_102642, SITE(162739))), i_102650, Value(({ double t252922 = (900.0 * num(get(b_102643, NM(2193), SITE(162740)))); (t252922 + ({ Value t252921 = get(self, NM(152), SITE(162741)); (num(t252921) / (23.0 + (6.0 * num(i_102650)))); })); }))}; call(G.noise_260, undefined, t252920, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4831, undefined, t252919, uint32_t(1)); })))); }))))), a2_102627, Value(0.7)}; invoke(t252913, NM(3726), SITE(162742), t252914, uint32_t(3)); }); });
}
// function 152411
Value w17967(const Call& c) { (void)c;     Value id_102742 = c[0]; 
return ({ const Value t253196 = id_102742; ({ const Value t253197[] = {add(({ const Value t253198 = id_102742; ({ const Value t253199[] = {TX(2884)}; invoke(t253198, NM(1074), SITE(162995), t253199, uint32_t(1)); }); }), Value(1.0))}; invoke(t253196, NM(231), SITE(162996), t253197, uint32_t(1)); }); });
}
// function 152487
Value w17986(const Call& c) { (void)c;   const Value H6_102773 = c.fn->held_()[0];  Value a2_102783 = c[0]; Value b_102784 = c[1]; 
return Value(({ Value t253332 = element(H6_102773, get(a2_102783, NM(50), SITE(163130))); (num(t253332) - num(element(H6_102773, get(b_102784, NM(50), SITE(163131))))); }));
}
// speaker 152642
Value w18030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102906 = c[0]; 
Value l_102907 = ({ const Value t253649 = global(NM(51), SITE(163333)); ({ const Value t253650[] = {get(self, NM(979), SITE(163334))}; invoke(t253649, NM(468), SITE(163335), t253650, uint32_t(1)); }); });
if (less(lengthOf(l_102907, SITE(163336)), Value(2.0), 0)) {
return element(l_102907, 0.0);
}
Value o_102908 = get(self, NM(2237), SITE(163337)); Value c2_102909 = ({ const Value t253658 = ({ Value t253652; t253652 = ({ const Value t253653 = element(element(get(self, NM(979), SITE(163338)), o_102908), g_102906); if (t253653.none()) goto L253651; element(t253653, 0.0); }); L253651: t253652; }); truthy(t253658) ? t253658 : ({ Value t253655; t253655 = ({ const Value t253657 = ({ Value t253656 = element(get(self, NM(979), SITE(163339)), o_102908); element(t253656, element(G.ELSE_4865, g_102906)); }); if (t253657.none()) goto L253654; element(t253657, 0.0); }); L253654: t253655; }); }); double p_102910 = (truthy(({ const Value t253661 = c2_102909; !truthy(t253661) ? t253661 : ({ const Value t253659 = G.LOUD3_4872; ({ const Value t253660[] = {get(c2_102909, NM(2118), SITE(163340))}; invoke(t253659, NM(58), SITE(163341), t253660, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t253662 = self; invoke(t253662, NM(1305), SITE(163342), nullptr, uint32_t(0)); }), Value(p_102910), 0) ? o_102908 : TX(1857));
}
// function 153997
Value w18149(const Call& c) { (void)c;     Value h4_103507 = c[0]; 
return ({ const Value t255533 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255534[] = {Value(function(w18150, "", 1, {h4_103507}, 2))}; invoke(t255533, NM(16), SITE(164902), t255534, uint32_t(1)); }); });
}
// function 156080
Value w18372(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104580 = c[0]; Value v2_104581 = c[1]; 
return ({ const Value t258655 = get(self, NM(3625), SITE(168003)); ({ const Value t258656[] = {TX(2815), made(SHAPE(1096), {k_104580, v2_104581})}; invoke(t258655, NM(2386), SITE(168004), t258656, uint32_t(2)); }); });
}
// tease 158695
Value w18628(const Call& c) { (void)c;      
return TX(14770);
}
// lines 158773
Value w18653(const Call& c) { (void)c;     Value x_105545 = c[0]; 
return ({ Arr* t261215 = array(9); t261215->push(listed({TX(2), glue({TX(14855), (truthy(get(get(x_105545, NM(201), SITE(170657)), NM(644), SITE(170658))) ? TX(14856) : TX(14857))})})); spread(t261215, (truthy(get(get(x_105545, NM(201), SITE(170659)), NM(644), SITE(170660))) ? listed({listed({TX(1493), TX(1459)}), listed({TX(2), TX(14858)}), listed({TX(2540), TX(14859), TX(212)}), listed({TX(2), TX(14860)}), listed({TX(2540), TX(14861), TX(212)}), listed({TX(2), TX(14862)}), listed({TX(1493), TX(223)})}) : Value(array()))); t261215->push(listed({TX(3056), TX(14863), TX(14864)})); t261215->push(listed({TX(3056), (truthy(({ const Value t261216 = get(get(get(x_105545, NM(78), SITE(170661)), NM(2003), SITE(170662)), NM(2006), SITE(170663)); truthy(t261216) ? t261216 : get(get(get(x_105545, NM(78), SITE(170664)), NM(2003), SITE(170665)), NM(2008), SITE(170666)); })) ? TX(14865) : TX(14866)), TX(14867)})); t261215->push(listed({TX(2859), TX(14868), TX(14867)})); t261215->push(listed({TX(2), TX(14869), TX(14870)})); t261215->push(listed({TX(2859), TX(14871), TX(14867)})); t261215->push(listed({TX(1493), TX(14872)})); t261215->push(listed({TX(2), TX(14873)})); Value{t261215}; });
}
// ask 158886
Value w18682(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14701), TX(15029), TX(15030)}), listed({TX(969), TX(15031), TX(15032)})})});
}
// then 158905
Value w18690(const Call& c) { (void)c;     Value x_105580 = c[0]; Value k_105581 = c[1]; 
return (equal(k_105581, TX(2540)) ? listed({listed({TX(2), TX(15058)})}) : (equal(k_105581, TX(2538)) ? listed({listed({TX(2), TX(15059)})}) : (equal(k_105581, TX(3248)) ? listed({listed({TX(2), TX(15060)})}) : listed({listed({TX(2), TX(15061)})}))));
}
// log 158952
Value w18707(const Call& c) { (void)c;      
return TX(15105);
}
// then 159008
Value w18729(const Call& c) { (void)c;     Value x_105610 = c[0]; Value k_105611 = c[1]; 
return (equal(k_105611, TX(15142)) ? listed({listed({TX(1493), TX(15146)}), listed({TX(2), TX(15147)}), listed({TX(2), TX(15148)}), listed({TX(2540), TX(15149), TX(14811)}), listed({TX(1493), TX(15150)}), listed({TX(2), TX(15151)}), listed({TX(2540), TX(14993), TX(14811)})}) : listed({listed({TX(2540), TX(14875), TX(194)}), listed({TX(1493), TX(15152)}), listed({TX(2), TX(15153)})}));
}
// note 159938
Value w18919(const Call& c) { (void)c;     Value s2_105849 = c[0]; Value text2_105850 = c[1]; Value t261518 = c[2]; if (t261518.undef()) t261518 = TX(2); Value tone3_105851 = t261518; 
(void)({ const Value t261519 = get(s2_105849, NM(2112), SITE(171044)); ({ const Value t261520[] = {made(SHAPE(2537), {get(s2_105849, NM(421), SITE(171045)), get(s2_105849, NM(1978), SITE(171046)), text2_105850, tone3_105851})}; invoke(t261519, NM(2), SITE(171047), t261520, uint32_t(1)); }); });
if (less(lengthOf(get(s2_105849, NM(2112), SITE(171048)), SITE(171049)), Value(900.0), 1)) {
(void)({ const Value t261521 = get(s2_105849, NM(2112), SITE(171050)); invoke(t261521, NM(271), SITE(171051), nullptr, uint32_t(0)); });
}
return undefined;
}
// flatK 160056
Value w18950(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105912 = c[0]; Value e_105913 = c[1]; Value i_105914 = c[2]; Value dist_105915 = c[3]; 
return (truthy(({ const Value t261628[] = {s2_105912, e_105913, dist_105915}; call(G.flat9_5133, undefined, t261628, uint32_t(3)); })) ? ({ const Value t261627[] = {i_105914}; call(G.shortK_5131, undefined, t261627, uint32_t(1)); }) : Value(1.0));
}
// function 160057
Value w18952(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_105917 = c.fn->held_()[0]; const Value ground5_105918 = c.fn->held_()[1]; const Value car3_105916 = c.fn->held_()[2];  Value l_105919 = c[0]; 
return Value((((equal(get(l_105919, NM(247), SITE(171134)), dist_105917) && !truthy(get(l_105919, NM(145), SITE(171135)))) && equal(({ const Value t261637 = get(l_105919, NM(265), SITE(171136)); truthy(t261637) ? t261637 : TX(2); }), ground5_105918)) && ({ Value t261639 = get(l_105919, NM(78), SITE(171137)); equal(t261639, ({ const Value t261638[] = {car3_105916}; call(G.setting_5125, undefined, t261638, uint32_t(1)); })); })));
}
// jobsNow 160248
Value w19012(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106031 = c[0]; 
Value j_106032 = (truthy(({ const Value t261872[] = {s2_106031, Value(Jmin(0.75, ({ double t261874 = (0.36 + (num(get(s2_106031, NM(65), SITE(171283))) / 400.0)); (t261874 + (0.03 * num(({ const Value t261873 = get(s2_106031, NM(2152), SITE(171284)); truthy(t261873) ? t261873 : Value(0.0); })))); })))}; call(G.hit_5035, undefined, t261872, uint32_t(2)); })) ? f5356(s2_106031, undefined) : null);
return (truthy(j_106032) ? listed({j_106032}) : Value(array()));
}
// function 160637
Value w19094(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106116 = c.fn->held_()[0];  Value c2_106117 = c[0]; 
return ({ const Value t262013[] = {s2_106116, c2_106117}; call(G.fit2_5207, undefined, t262013, uint32_t(2)); });
}
// function 160644
Value w19124(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106134 = c.fn->held_()[0];  Value c2_106135 = c[0]; 
return ({ const bool t262057 = ({ Value t262055 = get(c2_106135, NM(50), SITE(171453)); equal(t262055, ({ Value t262052; t262052 = ({ const Value t262054 = ({ const Value t262053 = get(s2_106134, NM(812), SITE(171454)); if (t262053.none()) goto L262051; get(t262053, NM(265), SITE(171455)); }); if (t262054.none()) goto L262051; get(t262054, NM(970), SITE(171456)); }); L262051: t262052; })); }); !t262057 ? Value(t262057) : ({ const Value t262056[] = {s2_106134, c2_106135}; call(G.fit2_5207, undefined, t262056, uint32_t(2)); }); });
}
// function 162795
Value w19358(const Call& c) { (void)c;   const Value look7_106684 = c.fn->held_()[0];  const Value t264162 = listOf(c[0]); Value k_106702 = element(t264162, 0.0); Value n3_106703 = element(t264162, 1.0); 
return listed({n3_106703, ({ const Value t264163 = look7_106684; ({ const Value t264164[] = {Value(function(w19359, "", 1, {k_106702}, 2))}; invoke(t264163, NM(56), SITE(173283), t264164, uint32_t(1)); }); })});
}
// function 162803
Value w19366(const Call& c) { (void)c;     Value x_106718 = c[0]; 
return element(x_106718, 1.0);
}
// function 162817
Value w19382(const Call& c) { (void)c;     Value x_106749 = c[0]; 
return get(x_106749, NM(1953), SITE(173630));
}
// function 162852
Value w19411(const Call& c) { (void)c;     Value x_106791 = c[0]; 
return ({ const Value t264645 = ({ const Value t264641 = ({ const Value t264640 = get(x_106791, NM(595), SITE(173746)); !truthy(t264640) ? t264640 : Value(!truthy(get(get(x_106791, NM(595), SITE(173747)), NM(950), SITE(173748)))); }); !truthy(t264641) ? t264641 : Value(!truthy(get(get(x_106791, NM(595), SITE(173749)), NM(265), SITE(173750)))); }); !truthy(t264645) ? t264645 : ({ const bool t264644 = !truthy(get(get(x_106791, NM(264), SITE(173751)), NM(892), SITE(173752))); t264644 ? Value(t264644) : ({ const Value t264642 = regex(TX(16010), ""); ({ const Value t264643[] = {get(get(x_106791, NM(264), SITE(173753)), NM(892), SITE(173754))}; invoke(t264642, NM(230), SITE(173755), t264643, uint32_t(1)); }); }); }); });
}
// function 162874
Value w19422(const Call& c) { Globals& G = *now_; (void)c;     Value a2_106815 = c[0]; Value b_106816 = c[1]; 
return Value(({ Value t264705 = get(element(G.CARS4_5039, a2_106815), NM(2092), SITE(173803)); (num(t264705) - num(get(element(G.CARS4_5039, b_106816), NM(2092), SITE(173804)))); }));
}
// function 162881
Value w19428(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106820 = c.fn->held_()[0];  Value x_106829 = c[0]; 
return made(SHAPE(2621), {TX(2609), get(get(x_106829, NM(970), SITE(173907)), NM(140), SITE(173908)), ({ const Value t264784[] = {get(x_106829, NM(970), SITE(173909))}; call(G.coatOf_5118, undefined, t264784, uint32_t(1)); }), ({ const Value t264785[] = {get(get(x_106829, NM(970), SITE(173910)), NM(140), SITE(173911))}; call(G.carName_5045, undefined, t264785, uint32_t(1)); }), glue({({ const Value t264786[] = {get(x_106829, NM(546), SITE(173912))}; call(G.money_5028, undefined, t264786, uint32_t(1)); }), TX(2764), get(({ Value t264787 = G.CARS4_5039; element(t264787, get(get(x_106829, NM(970), SITE(173913)), NM(140), SITE(173914))); }), NM(421), SITE(173915)), TX(2845), (({ Value t264788 = get(x_106829, NM(546), SITE(173917)); less(t264788, get(s2_106820, NM(1963), SITE(173918)), 1); }) ? TX(16320) : get(x_106829, NM(130), SITE(173916)))}), listed({({ const Value t264789[] = {({ const Value t264790[] = {get(get(x_106829, NM(970), SITE(173919)), NM(140), SITE(173920))}; call(G.carName_5045, undefined, t264790, uint32_t(1)); }), listed({TX(3715), get(x_106829, NM(50), SITE(173921))})}; call(G.go_5286, undefined, t264789, uint32_t(2)); })})});
}
// Hall 163942
Value w19580(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_5338;
}
// extras 164534
Value w19672(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_7370;
}
// rest 164543
Value w19681(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_5392;
}
// raised2 165500
Value w19790(const Call& c) { Globals& G = *now_; (void)c;     Value G17_107694 = c[0]; 
return ({ Obj* t267058 = object(5); copyInto(t267058, G17_107694); t267058->put(NM(2256), ({ Value t267059 = get(G17_107694, NM(2256), SITE(176128)); add(t267059, Value(G.DECK3_5382)); })); t267058->put(NM(454), ({ Value t267060 = get(G17_107694, NM(454), SITE(176129)); add(t267060, Value(G.DECK3_5382)); })); t267058->put(NM(571), ({ Value t267061 = get(G17_107694, NM(571), SITE(176130)); add(t267061, Value(G.DECK3_5382)); })); t267058->put(NM(386), get(G17_107694, NM(386), SITE(176131))); Value{t267058}; });
}
// function 165658
Value w19828(const Call& c) { (void)c;   const double x_107774 = num(c.fn->held_()[0]);  Value p_107778 = c[0]; 
return ({ const Value t267260 = p_107778; ({ const Value t267261[] = {listed({listed({Value((x_107774 + 0.18)), Value(1.86)}), listed({Value((x_107774 + 0.34)), Value(3.35)})}), TX(4126), Value(0.026)}; invoke(t267260, NM(284), SITE(176262), t267261, uint32_t(3)); }); });
}
// function 165672
Value w19830(const Call& c) { (void)c;     Value q2_107787 = c[0]; Value n3_107788 = c[1]; 
return listed({q2_107787, TX(16637), Value((truthy(double(i32(num(n3_107788)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 166242
Value w19927(const Call& c) { (void)c;   const Value n3_107909 = c.fn->held_()[0]; const double pk_107913 = num(c.fn->held_()[1]);  Value p2_107915 = c[0]; 
(void)({ const Value t267631 = p2_107915; ({ const Value t267632[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16680), Value(0.014)}; invoke(t267631, NM(203), SITE(176585), t267632, uint32_t(3)); }); });
(void)({ const Value t267633 = p2_107915; ({ const Value t267634[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16680), Value(0.014)}; invoke(t267633, NM(203), SITE(176586), t267634, uint32_t(3)); }); });
(void)({ const Value t267635 = p2_107915; ({ const Value t267636[] = {TX(16681), (truthy(n3_107909) ? TX(16682) : TX(16683))}; invoke(t267635, NM(247), SITE(176587), t267636, uint32_t(2)); }); });
(void)({ const Value t267637 = p2_107915; ({ const Value t267638[] = {Value(0.13), Value((0.38 - (pk_107913 * 1.6))), Value(0.035), (truthy(n3_107909) ? TX(16682) : TX(16683))}; invoke(t267637, NM(142), SITE(176588), t267638, uint32_t(4)); }); });
(void)({ const Value t267639 = p2_107915; ({ const Value t267640[] = {Value(0.11), Value((0.41 - (pk_107913 * 1.6))), Value(0.05), Value(0.025), TX(16684), Value(0.0)}; invoke(t267639, NM(157), SITE(176589), t267640, uint32_t(6)); }); });
(void)({ const Value t267641 = p2_107915; ({ const Value t267642[] = {listed({listed({Value(0.16), Value((0.39 - (pk_107913 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_107913 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_107913 * 1.6)))})}), TX(4314), Value(0.0)}; invoke(t267641, NM(253), SITE(176590), t267642, uint32_t(3)); }); });
return undefined;
}
// things18 166301
Value w19936(const Call& c) { (void)c;      
return Value(array());
}
// S18 166306
Value w19938(const Call& c) { Globals& G = *now_; (void)c;     Value t_107947 = c[0]; Value a2_107948 = c[1]; Value b_107949 = c[2]; 
return ({ const Value t267715[] = {Value(({ double t267716 = (num(t_107947) - num(a2_107948)); (t267716 / (num(b_107949) - num(a2_107948))); }))}; call(G.ease16_5461, undefined, t267715, uint32_t(1)); });
}
// function 167209
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value __108230 = c[0]; Value n3_108231 = c[1]; 
return listed({Value((std::cos(((num(n3_108231) * num(G.TAU74_5458)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_108231) * num(G.TAU74_5458)) / 6.0)) * 0.026))});
}
// function 167811
Value w20159(const Call& c) { (void)c;   const Value who4_108524 = c.fn->held_()[0];  Value l_108532 = c[0]; Value n3_108533 = c[1]; 
return listed({Value((1.6 + (num(n3_108533) * 3.4))), who4_108524, l_108532});
}
// function 169621
Value w20343(const Call& c) { (void)c;     Value p2_109023 = c[0]; 
(void)({ const Value t270489 = p2_109023; ({ const Value t270490[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1828), Value(1.0), Value(0.02)}; invoke(t270489, NM(157), SITE(178537), t270490, uint32_t(7)); }); });
(void)({ const Value t270491 = p2_109023; ({ const Value t270492[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(1828), Value(0.02)}; invoke(t270491, NM(284), SITE(178538), t270492, uint32_t(3)); }); });
return undefined;
}
// enter 170440
Value w20455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109308 = c[0]; 
Value key7_109309 = ({ const Value t271365 = listed({get(q2_109308, NM(445), SITE(179332)), get(q2_109308, NM(50), SITE(179333)), get(q2_109308, NM(140), SITE(179334)), get(q2_109308, NM(1062), SITE(179335)), get(q2_109308, NM(1375), SITE(179336))}); invoke(t271365, NM(17), SITE(179337), nullptr, uint32_t(0)); });
if (equal(key7_109309, get(self, NM(213), SITE(179338)))) {
{
(void)({ const Value t271367 = ({ Obj* t271366 = object(2); copyInto(t271366, get(self, NM(595), SITE(179339))); copyInto(t271366, q2_109308); Value{t271366}; }); set(self, NM(595), t271367, SITE(179340)); t271367; });
return undefined;
}
}
Value same_109310 = ({ const Value t271369 = get(self, NM(213), SITE(179341)); !truthy(t271369) ? t271369 : Value(({ Value t271368 = get(self, NM(445), SITE(179342)); equal(t271368, get(q2_109308, NM(445), SITE(179343))); })); });
(void)({ const Value t271370 = key7_109309; set(self, NM(213), t271370, SITE(179344)); t271370; });
(void)({ const Value t271371 = q2_109308; set(self, NM(595), t271371, SITE(179345)); t271371; });
(void)({ const Value t271372 = get(q2_109308, NM(445), SITE(179346)); set(self, NM(445), t271372, SITE(179347)); t271372; });
Value d_109311 = ({ const Value t271377 = ({ Value t271374; t271374 = ({ const Value t271375 = get(self, NM(2266), SITE(179348)); const Value t271376 = get(t271375, NM(979), SITE(179349)); if (t271376.none()) goto L271373; call(t271376, t271375, nullptr, uint32_t(0)); }); L271373: t271374; }); truthy(t271377) ? t271377 : construct(global(NM(540), SITE(179350)), nullptr, uint32_t(0)); });
(void)({ const Value t271378 = get(self, NM(970), SITE(179351)); ({ const Value t271379[] = {get(q2_109308, NM(140), SITE(179352)), ({ const Value t271380 = get(q2_109308, NM(1062), SITE(179353)); truthy(t271380) ? t271380 : Value(0.0); }), get(q2_109308, NM(3515), SITE(179354))}; invoke(t271378, NM(199), SITE(179355), t271379, uint32_t(3)); }); });
(void)({ Value t271382 = get(self, NM(1618), SITE(179356)); ({ const Value t271381 = ({ 0.0; undefined; }); set(t271382, NM(140), t271381, SITE(179357)); t271381; }); });
(void)({ const Value t271383 = get(get(self, NM(970), SITE(179358)), NM(265), SITE(179359)); set(self, NM(451), t271383, SITE(179360)); t271383; });
(void)({ const Value t271384 = (truthy(same_109310) ? get(self, NM(152), SITE(179361)) : Value(0.0)); set(self, NM(152), t271384, SITE(179362)); t271384; });
(void)({ const Value t271385 = Value(object()); set(self, NM(1359), t271385, SITE(179363)); t271385; });
(void)({ const Value t271386 = null; set(self, NM(121), t271386, SITE(179364)); t271386; });
(void)({ const Value t271387 = null; set(self, NM(533), t271387, SITE(179365)); t271387; });
(void)({ const double t271388 = 1.0; set(get(self, NM(1376), SITE(179366)), NM(138), Value(t271388), SITE(179367)); t271388; });
(void)({ const Value t271389 = Value(object()); set(self, NM(3944), t271389, SITE(179368)); t271389; });
(void)({ const Value t271392 = ({ const Value t271391 = ({ const Value t271390 = null; set(self, NM(2115), t271390, SITE(179369)); t271390; }); set(self, NM(2188), t271391, SITE(179370)); t271391; }); set(self, NM(361), t271392, SITE(179371)); t271392; });
if (!truthy(same_109310)) {
{
(void)({ const double t271395 = ({ const double t271394 = ({ const double t271393 = 0.0; set(self, NM(920), Value(t271393), SITE(179372)); t271393; }); set(self, NM(4082), Value(t271394), SITE(179373)); t271394; }); set(self, NM(3688), Value(t271395), SITE(179374)); t271395; });
(void)({ const Value t271396 = ({ 0.0; undefined; }); set(self, NM(2832), t271396, SITE(179375)); t271396; });
}
}
(void)({ const Value t271397 = f6217(get(self, NM(445), SITE(179376)), q2_109308); set(self, NM(1105), t271397, SITE(179377)); t271397; });
(void)({ const Value t271404 = ({ Value t271402 = get(self, NM(2692), SITE(179378)); Value t271403 = get(self, NM(445), SITE(179379)); f6218(t271402, t271403, ({ Obj* t271398 = object(4); copyInto(t271398, q2_109308); t271398->put(NM(451), get(self, NM(451), SITE(179380))); t271398->put(NM(2298), d_109311); t271398->put(NM(132), ({ Value t271401 = ({ const Value t271399 = d_109311; invoke(t271399, NM(1303), SITE(179381), nullptr, uint32_t(0)); }); add(t271401, Value((num(({ const Value t271400 = d_109311; invoke(t271400, NM(1304), SITE(179382), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t271398}; })); }); set(self, NM(187), t271404, SITE(179383)); t271404; });
if (equal(get(self, NM(445), SITE(179384)), TX(2969))) {
(void)({ const Value t271405 = get(self, NM(1105), SITE(179385)); const Value t271407 = get(t271405, NM(1895), SITE(179386)); const Value t271408 = add(t271407, ({ const Value t271409 = get(get(self, NM(2692), SITE(179387)), NM(4083), SITE(179388)); truthy(t271409) ? t271409 : Value(0.0); })); set(t271405, NM(1895), t271408, SITE(179389)); t271408; });
}
(void)({ const Value t271410 = self; invoke(t271410, NM(35), SITE(179390), nullptr, uint32_t(0)); });
(void)({ const Value t271411 = null; set(self, NM(473), t271411, SITE(179391)); t271411; });
(void)({ const Value t271414 = ((equal(get(self, NM(2434), SITE(179395)), Value(2.0)) || equal(get(self, NM(2434), SITE(179396)), Value(1.0))) ? ({ const Value t271412 = get(get(self, NM(187), SITE(179392)), NM(2335), SITE(179393)); ({ const Value t271413[] = {Value(function(w20456, "", 2, {}, 2))}; invoke(t271412, NM(16), SITE(179394), t271413, uint32_t(1)); }); }) : Value(array())); set(self, NM(3159), t271414, SITE(179397)); t271414; });
if (truthy(({ const Value t271415 = get(get(self, NM(187), SITE(179398)), NM(2189), SITE(179399)); !truthy(t271415) ? t271415 : get(self, NM(2434), SITE(179400)); }))) {
(void)({ const Value t271416 = self; ({ const Value t271417[] = {({ const Value t271418[] = {get(self, NM(445), SITE(179401))}; call(G.VOICE3_5644, undefined, t271418, uint32_t(1)); }), get(get(self, NM(187), SITE(179402)), NM(2189), SITE(179403)), Value(1.2)}; invoke(t271416, NM(4049), SITE(179404), t271417, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(187), SITE(179405)), NM(1466), SITE(179406)))) {
(void)({ Value t271422 = ({ const Value t271420 = get(self, NM(2692), SITE(179409)); Value t271419 = get(t271420, NM(4003), SITE(179407)); if (!truthy(t271419)) { t271419 = Value(object()); set(t271420, NM(4003), t271419, SITE(179408)); } t271419; }); ({ const double t271421 = 1.0; put(t271422, get(get(self, NM(187), SITE(179410)), NM(1466), SITE(179411)), Value(t271421)); t271421; }); });
}
return undefined;
}
// skip 170511
Value w20464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_109331 = get(self, NM(361), SITE(179491));
if (!truthy(r_109331)) {
return Value(false);
}
(void)({ const Value t271497 = null; set(self, NM(2115), t271497, SITE(179492)); t271497; });
(void)({ Value t271499; t271499 = ({ const Value t271500 = get(self, NM(2266), SITE(179493)); const Value t271501 = get(t271500, NM(2179), SITE(179494)); if (t271501.none()) goto L271498; call(t271501, t271500, nullptr, uint32_t(0)); }); L271498: t271499; });
(void)({ const double t271502 = 1.0; set(r_109331, NM(4081), Value(t271502), SITE(179495)); t271502; });
(void)({ const Value t271503 = self; ({ const Value t271504[] = {Value(true)}; invoke(t271503, NM(532), SITE(179496), t271504, uint32_t(1)); }); });
(void)({ Value t271506; t271506 = ({ const Value t271507 = get(self, NM(2266), SITE(179497)); const Value t271508 = get(t271507, NM(2476), SITE(179498)); if (t271508.none()) goto L271505; ({ const Value t271509[] = {Value(array())}; call(t271508, t271507, t271509, uint32_t(1)); }); }); L271505: t271506; });
return Value(true);
}
// function 171074
Value w20569(const Call& c) { (void)c;   const Value app_109633 = c.fn->held_()[0];   
return ({ Value t272634; t272634 = ({ const Value t272635 = app_109633; const Value t272636 = get(t272635, NM(2179), SITE(180614)); if (t272636.none()) goto L272633; call(t272636, t272635, nullptr, uint32_t(0)); }); L272633: t272634; });
}
// function 171318
Value w20615(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109762 = c.fn->held_()[0]; const Value h4_109763 = c.fn->held_()[1]; const Value s2_109764 = c.fn->held_()[2];  Value p2_109765 = c[0]; 
(void)({ const Value t272982 = p2_109765; ({ const Value t272983[] = {Value((num(w_109762) / 2.0)), Value((num(w_109762) * 0.55)), Value(0.4)}; invoke(t272982, NM(340), SITE(180970), t272983, uint32_t(3)); }); });
(void)({ const Value t272984 = p2_109765; ({ const Value t272985[] = {Value(0.0), Value(0.0), w_109762, h4_109763, TX(17058), G.INK15_5655, Value(0.01)}; invoke(t272984, NM(157), SITE(180971), t272985, uint32_t(7)); }); });
(void)({ const Value t272986 = p2_109765; ({ const Value t272987[] = {Value(((num(w_109762) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_109763, TX(17059), Value(0.0)}; invoke(t272986, NM(157), SITE(180972), t272987, uint32_t(6)); }); });
(void)({ const Value t272988 = p2_109765; ({ const Value t272989[] = {Value(0.0), Value((num(h4_109763) - 0.05)), w_109762, Value(0.05), TX(17060), Value(0.0)}; invoke(t272988, NM(157), SITE(180973), t272989, uint32_t(6)); }); });
(void)({ const Value t272990 = p2_109765; ({ const Value t272991[] = {s2_109764, Value((num(w_109762) / 2.0)), Value((num(h4_109763) * 0.32)), Value(0.075), TX(17061), TX(11), Value(600.0)}; invoke(t272990, NM(152), SITE(180974), t272991, uint32_t(7)); }); });
return undefined;
}
// function 171523
Value w20654(const Call& c) { (void)c;   const Value d_109850 = c.fn->held_()[0];  Value c2_109851 = c[0]; 
return f6255(c2_109851, d_109850);
}
// engine 171812
Value w20691(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_109950 = c[0]; 
return ({ Value t273321; t273321 = ({ const Value t273322 = get(self, NM(3721), SITE(181235)); const Value t273323 = get(t273322, NM(1914), SITE(181236)); if (t273323.none()) goto L273320; ({ const Value t273324[] = {on13_109950}; call(t273323, t273322, t273324, uint32_t(1)); }); }); L273320: t273321; });
}
// planks2 171989
Value w20729(const Call& c) { (void)c;     Value p_110028 = c[0]; Value a2_110029 = c[1]; Value b_110030 = c[2]; Value w_110031 = c[3]; Value h4_110032 = c[4]; Value step4_110033 = c[5]; Value col_110034 = c[6]; Value R4_110035 = c[7]; Value t273594 = c[8]; if (t273594.undef()) t273594 = Value(0.22); Value dark5_110036 = t273594; 
(void)({ const Value t273595 = p_110028; ({ const Value t273596[] = {a2_110029, b_110030, w_110031, h4_110032, col_110034, Value(0.0)}; invoke(t273595, NM(157), SITE(181453), t273596, uint32_t(6)); }); });
{ Value q2_110037 = a2_110029;
for (; ({ Value t273598 = q2_110037; less(t273598, Value((num(add(a2_110029, w_110031)) - 0.01)), 0); }); (void)(q2_110037 = add(q2_110037, step4_110033))) {
{
double e_110038 = Jmin(num(step4_110033), ({ Value t273599 = add(a2_110029, w_110031); (num(t273599) - num(q2_110037)); }));
(void)({ const Value t273600 = p_110028; ({ const Value t273601[] = {q2_110037, b_110030, Value(e_110038), h4_110032, glue({TX(17114), ({ const Value t273602 = Value((num(call(R4_110035, undefined, nullptr, uint32_t(0))) * num(dark5_110036))); ({ const Value t273603[] = {Value(3.0)}; invoke(t273602, NM(194), SITE(181454), t273603, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t273600, NM(157), SITE(181455), t273601, uint32_t(6)); }); });
(void)({ const Value t273604 = p_110028; ({ const Value t273605[] = {listed({listed({q2_110037, b_110030}), listed({q2_110037, add(b_110030, h4_110032)})}), TX(17115), Value(0.014)}; invoke(t273604, NM(203), SITE(181456), t273605, uint32_t(3)); }); });
if (less(call(R4_110035, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t273606 = p_110028; ({ const Value t273607[] = {listed({listed({add(q2_110037, Value((e_110038 * 0.5))), add(b_110030, Value((num(h4_110032) * num(call(R4_110035, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t273608 = q2_110037; add(t273608, Value((e_110038 * (0.45 + (0.1 * num(call(R4_110035, undefined, nullptr, uint32_t(0)))))))); }), add(b_110030, Value((num(h4_110032) * num(call(R4_110035, undefined, nullptr, uint32_t(0))))))})}), TX(17116), Value(0.01)}; invoke(t273606, NM(203), SITE(181457), t273607, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 172233
Value w20753(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110184 = c[0]; 
return ({ const Value t273972[] = {p2_110184, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4149), TX(3935)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1724)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17196), TX(17197)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7158)})})}; call(G.tins_1791, undefined, t273972, uint32_t(2)); });
}
// put 172788
Value w20835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110502 = c[0]; 
(void)({ const Value t274771 = made(SHAPE(2786), {get(d_110502, NM(2099), SITE(182098)), get(d_110502, NM(1793), SITE(182099)), get(d_110502, NM(2036), SITE(182100)), get(d_110502, NM(3515), SITE(182101))}); set(self, NM(247), t274771, SITE(182102)); t274771; });
(void)({ const Value t274772 = get(d_110502, NM(2229), SITE(182103)); set(self, NM(2229), t274772, SITE(182104)); t274772; });
for (Walk t274773(get(d_110502, NM(2229), SITE(182105))); t274773.next();) { Value s2_110503 = t274773.now();
(void)({ Value t274776 = ({ Value t274774 = get(self, NM(4100), SITE(182108)); element(t274774, get(s2_110503, NM(50), SITE(182109))); }); ({ const Value t274775 = glue({TX(14043), get(s2_110503, NM(65), SITE(182106)), TX(17308), get(s2_110503, NM(1876), SITE(182107)), TX(17309)}); set(t274776, NM(82), t274775, SITE(182110)); t274775; }); });
}
(void)({ const Value t274778 = ({ const Value t274777 = null; set(self, NM(1307), t274777, SITE(182111)); t274777; }); set(self, NM(131), t274778, SITE(182112)); t274778; });
(void)({ const Value t274779 = null; set(self, NM(1346), t274779, SITE(182113)); t274779; });
(void)({ const double t274780 = 0.0; set(self, NM(152), Value(t274780), SITE(182114)); t274780; });
(void)({ const Value t274781 = Value(object()); set(self, NM(3691), t274781, SITE(182115)); t274781; });
(void)({ const bool t274782 = false; set(self, NM(361), Value(t274782), SITE(182116)); t274782; });
(void)({ const Value t274783 = null; set(self, NM(4108), t274783, SITE(182117)); t274783; });
(void)({ const Value t274784 = made(SHAPE(2785), {TX(17301), null, Value(1.0)}); set(self, NM(1164), t274784, SITE(182118)); t274784; });
(void)({ const Value t274785 = made(SHAPE(2784), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1376), t274785, SITE(182119)); t274785; });
(void)({ const Value t274786 = Value(object()); set(self, NM(4109), t274786, SITE(182120)); t274786; });
(void)({ const Value t274787 = null; set(self, NM(970), t274787, SITE(182121)); t274787; });
(void)({ const bool t274788 = true; set(self, NM(1309), Value(t274788), SITE(182122)); t274788; });
(void)({ const Value t274789 = self; invoke(t274789, NM(2030), SITE(182123), nullptr, uint32_t(0)); });
return undefined;
}
// function 173659
Value w20944(const Call& c) { (void)c;   const Value keep4_111017 = c.fn->held_()[0];  Value q2_111023 = c[0]; 
return Value(!truthy(({ const Value t276117 = keep4_111017; ({ const Value t276118[] = {q2_111023}; invoke(t276117, NM(58), SITE(183277), t276118, uint32_t(1)); }); })));
}
// f3 174387
Value f21033(Value s2_111384, Value a2_111372, double e_111379, double v_111380, Value b_111373) { 
double z_111385 = (1.0 - std::exp(((-3.1) * num(s2_111384))));
return listed({add(a2_111372, Value(((std::cos(e_111379) * v_111380) * z_111385))), Value(({ Value t277095 = add(b_111373, Value(((std::sin(e_111379) * v_111380) * z_111385))); (num(t277095) - ((0.34 * num(s2_111384)) * num(s2_111384))); }))});
}
// function 174543
Value w21058(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111499 = c.fn->held_()[0];  Value p2_111500 = c[0]; 
return ({ const Value t277279[] = {p2_111500, made(SHAPE(921), {c2_111499})}; call(G.mug_1780, undefined, t277279, uint32_t(2)); });
}
// function 175283
Value w21170(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111839 = c.fn->held_()[0]; const bool up6_111841 = truthy(c.fn->held_()[1]);  Value p2_111844 = c[0]; 
(void)({ const Value t278206 = p2_111844; ({ const Value t278207[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t278206, NM(340), SITE(184480), t278207, uint32_t(4)); }); });
bool sits_111845 = (less(t_111839, Value(4.3), 1) && less(t_111839, Value(7.0), 0));
if (sits_111845) {
(void)({ const Value t278208 = p2_111844; ({ const Value t278209[] = {Value(0.62), Value(0.03), Value(function(w21171, "", 1, {t_111839}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t278210[] = {Value(0.62), Value(1.0), Value(({ Value t278213 = ({ const Value t278211[] = {t_111839, Value(4.3), Value(4.6)}; call(G.st3_5794, undefined, t278211, uint32_t(3)); }); (num(t278213) * (1.0 - num(({ const Value t278212[] = {t_111839, Value(6.75), Value(7.0)}; call(G.st3_5794, undefined, t278212, uint32_t(3)); })))); }))}; call(G.mix38_5839, undefined, t278210, uint32_t(3)); }))))}; invoke(t278208, NM(457), SITE(184481), t278209, uint32_t(6)); }); });
} else {
(void)({ const Value t278214[] = {p2_111844, made(SHAPE(2829), {t_111839, (up6_111841 ? TX(884) : Value(0.0)), Value((up6_111841 ? 1.0 : 0.0)), Value(((up6_111841 || (less(t_111839, Value(7.4), 1) && less(t_111839, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_111841 ? 1.0 : 0.0)), Value((less(t_111839, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t278215[] = {Value((num(t_111839) * 2.4))}; call(G.sin9_5842, undefined, t278215, uint32_t(1)); })))) : (up6_111841 ? 0.0 : (0.35 * (1.0 - num(({ const Value t278216[] = {t_111839, Value(8.4), Value(9.2)}; call(G.st3_5794, undefined, t278216, uint32_t(3)); })))))))})}; call(G.dog_1794, undefined, t278214, uint32_t(2)); });
}
return undefined;
}
// back 175440
Value w21198(const Call& c) { Globals& G = *now_; (void)c;     Value p_111906 = c[0]; Value w_111907 = c[1]; Value h4_111908 = c[2]; 
(void)({ const Value t278415[] = {p_111906, w_111907, h4_111908, TX(17697), TX(17698)}; call(G.night10_5856, undefined, t278415, uint32_t(5)); });
{ double i_111909 = 0.0;
for (; (i_111909 < 9.0); (i_111909 = (i_111909 + 1.0))) {
(void)({ const Value t278417 = p_111906; ({ const Value t278418[] = {listed({listed({Value(((i_111909 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_111909 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t278419[] = {Value(i_111909), Value(3.0)}; call(G.hash_259, undefined, t278419, uint32_t(2)); })))))}), listed({Value(((i_111909 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_111909, 2.0)) ? TX(17699) : TX(17700)), Value(0.0)}; invoke(t278417, NM(253), SITE(184550), t278418, uint32_t(3)); }); });
} }
(void)({ const Value t278420 = p_111906; ({ const Value t278421[] = {Value((-0.1)), Value(0.3), add(w_111907, Value(0.2)), Value(0.16), TX(17701), Value(0.0)}; invoke(t278420, NM(157), SITE(184551), t278421, uint32_t(6)); }); });
(void)({ const Value t278422[] = {p_111906, w_111907, TX(17702), Value(0.3)}; call(G.tarmac2_5858, undefined, t278422, uint32_t(4)); });
{ double a2_111910 = 0.2;
for (; less(Value(a2_111910), w_111907, 0); (void)(a2_111910 = (a2_111910 + 1.6))) {
(void)({ const Value t278424 = p_111906; ({ const Value t278425[] = {Value(a2_111910), Value(0.1), Value(0.8), Value(0.035), TX(17703), Value(0.0)}; invoke(t278424, NM(157), SITE(184552), t278425, uint32_t(6)); }); });
} }
for (Walk t278426(listed({Value(0.55), Value((-0.55))})); t278426.next();) { Value r_111911 = t278426.now();
(void)({ const Value t278427 = p_111906; ({ const Value t278428[] = {Value(5.9), Value((-0.1)), Value(function(w21199, "", 1, {}, 2)), Value((num(r_111911) * 0.5)), Value(1.2), Value(0.9)}; invoke(t278427, NM(457), SITE(184553), t278428, uint32_t(6)); }); });
}
return undefined;
}
// live 175515
Value w21209(const Call& c) { Globals& G = *now_; (void)c;     Value p_111938 = c[0]; Value t_111939 = c[1]; 
Value C6_111940 = listed({TX(16812), TX(4154), TX(17718), TX(17717), TX(1831), TX(17551), TX(17719), TX(17720)}); Value H6_111941 = listed({TX(17721), TX(6266), TX(4397), TX(4549), TX(17722), TX(17626)}); Value K_111942 = listed({TX(4550), TX(17723), TX(3915), TX(17724), TX(17725)}); Value A3_111943 = listed({TX(1063), TX(1054), TX(565), TX(2284), TX(69), TX(885), TX(1078), TX(67), TX(1092), TX(2284), TX(69), TX(826)});
{ double r_111944 = 1.0;
for (; (r_111944 >= 0.0); (r_111944 = (r_111944 - 1.0))) {
{ double i_111945 = 0.0;
for (; (i_111945 < 12.0); (i_111945 = (i_111945 + 1.0))) {
{
double n3_111946 = ({ double t278538 = (r_111944 * 12.0); (t278538 + i_111945); }); double a2_111947 = ({ double t278541 = ({ double t278539 = (2.35 + (i_111945 * 0.57)); (t278539 + (truthy(r_111944) ? 0.28 : 0.0)); }); (t278541 + (0.1 * (num(({ const Value t278540[] = {Value(n3_111946), Value(1.0)}; call(G.hash_259, undefined, t278540, uint32_t(2)); })) - 0.5))); }); double z_111948 = std::floor(({ Value t278544 = add(t_111939, Value((9.0 * num(({ const Value t278542[] = {Value(n3_111946), Value(2.0)}; call(G.hash_259, undefined, t278542, uint32_t(2)); }))))); (num(t278544) / (1.6 + (1.5 * num(({ const Value t278543[] = {Value(n3_111946), Value(3.0)}; call(G.hash_259, undefined, t278543, uint32_t(2)); }))))); })); Value act5_111949 = element(A3_111943, double(i32(({ Value t278546 = ({ const Value t278545[] = {Value(n3_111946), Value(z_111948), Value(4.0)}; call(G.hash_259, undefined, t278545, uint32_t(3)); }); (num(t278546) * num(lengthOf(A3_111943, SITE(184590)))); })) | i32(0.0))); Value g_111950 = add(t_111939, Value((7.0 * num(({ const Value t278547[] = {Value(n3_111946), Value(5.0)}; call(G.hash_259, undefined, t278547, uint32_t(2)); }))))); bool girl_111951 = less(({ const Value t278548[] = {Value(n3_111946), Value(6.0)}; call(G.hash_259, undefined, t278548, uint32_t(2)); }), Value(0.5), 0);
Value o_111952 = (equal(act5_111949, TX(2284)) ? made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t278549[] = {Value((num(g_111950) * 4.0))}; call(G.sin9_5842, undefined, t278549, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t278550[] = {Value((num(g_111950) * 4.0))}; call(G.sin9_5842, undefined, t278550, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(578), {act5_111949}));
(void)({ const Value t278551[] = {p_111938, Value(a2_111947), TX(1048), ({ Obj* t278552 = object(11); t278552->put(NM(152), g_111950); t278552->put(NM(163), Value((0.6 + (0.1 * num(({ const Value t278553[] = {Value(n3_111946), Value(7.0)}; call(G.hash_259, undefined, t278553, uint32_t(2)); })))))); t278552->put(NM(144), Value((less(({ const Value t278554[] = {Value(n3_111946), Value(z_111948), Value(8.0)}; call(G.hash_259, undefined, t278554, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t278552->put(NM(91), element(C6_111940, double(i32((num(({ const Value t278555[] = {Value(n3_111946), Value(9.0)}; call(G.hash_259, undefined, t278555, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t278552->put(NM(97), (less(({ const Value t278556[] = {Value(n3_111946), Value(10.0)}; call(G.hash_259, undefined, t278556, uint32_t(2)); }), Value(0.5), 0) ? TX(17726) : TX(17612))); t278552->put(NM(161), element(H6_111941, double(i32((num(({ const Value t278557[] = {Value(n3_111946), Value(11.0)}; call(G.hash_259, undefined, t278557, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t278552->put(NM(89), element(K_111942, double(i32((num(({ const Value t278558[] = {Value(n3_111946), Value(12.0)}; call(G.hash_259, undefined, t278558, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t278552->put(NM(577), Value(((girl_111951 && less(({ const Value t278559[] = {Value(n3_111946), Value(13.0)}; call(G.hash_259, undefined, t278559, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t278552->put(NM(172), Value((girl_111951 ? 1.0 : 0.0))); copyInto(t278552, o_111952); t278552->put(NM(340), Value(0.0)); Value{t278552}; }), Value((truthy(r_111944) ? 0.17 : 0.0))}; call(G.man2_5847, undefined, t278551, uint32_t(5)); });
(void)({ const Value t278560 = p_111938; ({ const Value t278561[] = {Value(a2_111947), Value(0.2), Value(0.3), Value(0.03)}; invoke(t278560, NM(340), SITE(184591), t278561, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t278562[] = {p_111938, Value(1.72), TX(17727), ({ Obj* t278563 = object(4); t278563->put(NM(152), t_111939); t278563->put(NM(144), Value(((less(t_111939, Value(3.0), 1) && less(t_111939, Value(5.4), 0)) ? 1.0 : (-1.0)))); t278563->put(NM(143), TX(1045)); copyInto(t278563, (less(t_111939, Value(5.4), 1) ? made(SHAPE(927), {made(SHAPE(1450), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t278563}; })}; call(G.man2_5847, undefined, t278562, uint32_t(4)); });
return undefined;
}
// function 175792
Value w21257(const Call& c) { (void)c;   const double W9_112042 = num(c.fn->held_()[0]); const double H6_112043 = num(c.fn->held_()[1]); const double Y_112041 = num(c.fn->held_()[2]);  Value p2_112063 = c[0]; 
(void)({ const Value t278929 = p2_112063; ({ const Value t278930[] = {Value(0.0), Value(0.0), Value(W9_112042), Value(H6_112043), TX(17571), Value(0.0)}; invoke(t278929, NM(157), SITE(184730), t278930, uint32_t(6)); }); });
{ double i_112064 = 0.0;
for (; ((i_112064 * 0.19) < H6_112043); (i_112064 = (i_112064 + 1.0))) {
(void)({ const Value t278932 = p2_112063; ({ const Value t278933[] = {listed({listed({Value(0.0), Value(((i_112064 * 0.19) - Y_112041))}), listed({Value(W9_112042), Value(((i_112064 * 0.19) - Y_112041))})}), TX(17572), Value(0.004)}; invoke(t278932, NM(203), SITE(184731), t278933, uint32_t(3)); }); });
} }
return undefined;
}
// live 176512
Value w21345(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112406 = c.fn->held_()[0];  Value p_112410 = c[0]; Value t_112411 = c[1]; Value q2_112412 = c[2]; 
if (truthy(({ const Value t279627 = q2_112412; ({ const Value t279628[] = {TX(2538)}; invoke(t279627, NM(58), SITE(185160), t279628, uint32_t(1)); }); }))) {
(void)({ const Value t279629 = q2_112412; ({ const Value t279630[] = {p_112410, t_112411, TX(2538), Value(1.2), made(SHAPE(578), {TX(69)})}; invoke(t279629, NM(2053), SITE(185161), t279630, uint32_t(5)); }); });
}
(void)({ const Value t279631 = q2_112412; ({ const Value t279632[] = {p_112410, t_112411, TX(2540), Value(3.55), made(SHAPE(1082), {TX(4771), Value(1.0)})}; invoke(t279631, NM(2053), SITE(185162), t279632, uint32_t(5)); }); });
if (truthy(get(o_112406, NM(970), SITE(185163)))) {
{
(void)({ const Value t279633 = o_112406; ({ const Value t279634[] = {p_112410, t_112411, q2_112412}; invoke(t279633, NM(970), SITE(185164), t279634, uint32_t(3)); }); });
}
}
(void)({ const Value t279635[] = {p_112410, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5908, undefined, t279635, uint32_t(5)); });
(void)({ const Value t279636[] = {p_112410, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5908, undefined, t279636, uint32_t(5)); });
if (truthy(get(o_112406, NM(832), SITE(185165)))) {
(void)({ const Value t279637 = o_112406; ({ const Value t279638[] = {p_112410, t_112411, q2_112412}; invoke(t279637, NM(832), SITE(185166), t279638, uint32_t(3)); }); });
}
return undefined;
}
// railheld 177025
Value w21437(const Call& c) { (void)c;      
return f6350(1.0);
}
// function 177821
Value w21580(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113045 = c[0]; 
return ({ const Value t281500 = p2_113045; ({ const Value t281501[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18223), G.INK22_5892, Value(0.0), Value(0.004)}; invoke(t281500, NM(157), SITE(185983), t281501, uint32_t(8)); }); });
}
// function 177996
Value w21621(const Call& c) { Globals& G = *now_; (void)c;     Value p_113169 = c[0]; Value w_113170 = c[1]; Value h4_113171 = c[2]; 
(void)({ const Value t281769[] = {p_113169, Value((-0.1)), add(w_113170, Value(0.2)), add(h4_113171, Value(0.2)), TX(18259), TX(586), Value(0.13), Value(0.28)}; call(G.block6_5859, undefined, t281769, uint32_t(8)); });
(void)({ const Value t281770 = p_113169; ({ const Value t281771[] = {Value(1.1), Value((num(h4_113171) * 0.1)), Value(0.5), Value((num(h4_113171) * 0.5)), TX(17124), G.INK22_5892, Value(0.03)}; invoke(t281770, NM(157), SITE(186117), t281771, uint32_t(7)); }); });
(void)({ const Value t281772 = p_113169; ({ const Value t281773[] = {Value(1.35), Value((num(h4_113171) * 0.4)), Value(0.08), TX(17859), G.INK22_5892, Value(0.004)}; invoke(t281772, NM(142), SITE(186118), t281773, uint32_t(6)); }); });
(void)({ const Value t281774 = p_113169; ({ const Value t281775[] = {listed({listed({Value(1.35), Value((num(h4_113171) * 0.4))}), listed({Value(1.39), Value(((num(h4_113171) * 0.4) + 0.04))})}), TX(5442), Value(0.008)}; invoke(t281774, NM(203), SITE(186119), t281775, uint32_t(3)); }); });
return undefined;
}
// function 178112
Value w21642(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113240 = c[0]; 
(void)({ const Value t281950[] = {p2_113240, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5945, undefined, t281950, uint32_t(4)); });
(void)({ const Value t281951[] = {p2_113240, TX(17913), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5936, undefined, t281951, uint32_t(5)); });
(void)({ const Value t281952[] = {p2_113240, TX(17914), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5936, undefined, t281952, uint32_t(5)); });
(void)({ const Value t281953[] = {p2_113240, TX(17915), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5936, undefined, t281953, uint32_t(5)); });
(void)({ const Value t281954[] = {p2_113240, TX(17916), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5936, undefined, t281954, uint32_t(5)); });
(void)({ const Value t281955 = p2_113240; ({ const Value t281956[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18284), Value(0.003)}; invoke(t281955, NM(203), SITE(186204), t281956, uint32_t(3)); }); });
(void)({ const Value t281957 = p2_113240; ({ const Value t281958[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18284), Value(0.003)}; invoke(t281957, NM(203), SITE(186205), t281958, uint32_t(3)); }); });
(void)({ const Value t281959[] = {p2_113240, TX(17917), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5936, undefined, t281959, uint32_t(5)); });
(void)({ const Value t281960[] = {p2_113240, TX(17918), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5936, undefined, t281960, uint32_t(5)); });
(void)({ const Value t281961 = p2_113240; ({ const Value t281962[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17540), Value(0.002)}; invoke(t281961, NM(203), SITE(186206), t281962, uint32_t(3)); }); });
(void)({ const Value t281963 = p2_113240; ({ const Value t281964[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17540), Value(0.002)}; invoke(t281963, NM(203), SITE(186207), t281964, uint32_t(3)); }); });
return undefined;
}
// goto 178879
Value w21777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_113551 = restArgs(c, 0); 
(void)({ const Value t283006 = self; invoke(t283006, NM(2179), SITE(187131), nullptr, uint32_t(0)); });
(void)({ const Value t283007 = self; invoke(t283007, NM(941), SITE(187132), nullptr, uint32_t(0)); });
(void)({ const Value t283008 = at15_113551; set(self, NM(54), t283008, SITE(187133)); t283008; });
(void)({ const Value t283009 = null; set(self, NM(327), t283009, SITE(187134)); t283009; });
(void)({ const Value t283010 = self; invoke(t283010, NM(333), SITE(187135), nullptr, uint32_t(0)); });
return undefined;
}
// do 178887
Value w21778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113552 = c[0]; 
Value next3_113553 = undefined;
{ try {
(void)(next3_113553 = ({ Arr* t283012 = array(2); t283012->push(get(self, NM(78), SITE(187136))); spread(t283012, a2_113552); const Value t283012r = call(G.act2_7304, undefined, t283012->a, uint32_t(t283012->n)); keep(t283012); t283012r; }));
}
 catch (Thrown& t283011) { (void)t283011; Value e_113558 = t283011.v;
(void)({ const Value t283013 = get(e_113558, NM(2665), SITE(187137)); set(self, NM(1549), t283013, SITE(187138)); t283013; });
return ({ const Value t283014 = self; ({ const Value t283015[] = {Value(true)}; invoke(t283014, NM(333), SITE(187139), t283015, uint32_t(1)); }); });
} }
Value was_113554 = get(self, NM(78), SITE(187140));
(void)({ const Value t283016 = next3_113553; set(self, NM(78), t283016, SITE(187141)); t283016; });
(void)({ const Value t283017 = self; invoke(t283017, NM(35), SITE(187142), nullptr, uint32_t(0)); });
(void)({ const Value t283018 = self; ({ const Value t283019[] = {was_113554}; invoke(t283018, NM(2188), SITE(187143), t283019, uint32_t(1)); }); });
Value show4_113555 = ({ const Value t283020 = get(self, NM(387), SITE(187144)); ({ const Value t283021[] = {a2_113552, was_113554, next3_113553}; invoke(t283020, NM(1992), SITE(187145), t283021, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t283022 = self; ({ const Value t283023[] = {element(a2_113552, 0.0), was_113554, next3_113553, show4_113555}; invoke(t283022, NM(1164), SITE(187146), t283023, uint32_t(4)); }); }), SITE(187147)))) {
(void)(show4_113555 = null);
}
(void)({ const Value t283024 = null; set(self, NM(1549), t283024, SITE(187148)); t283024; });
(void)({ const Value t283025 = null; set(self, NM(327), t283025, SITE(187149)); t283025; });
(void)({ const Value t283026 = null; set(self, NM(4140), t283026, SITE(187150)); t283026; });
Value n3_113556 = element(a2_113552, 0.0); double id_113557 = num(element(a2_113552, 1.0));
if (truthy(({ const Value t283027 = listed({TX(4664), TX(4665)}); ({ const Value t283028[] = {n3_113556}; invoke(t283027, NM(305), SITE(187151), t283028, uint32_t(1)); }); }))) {
return ({ const Value t283029 = self; ({ const Value t283030[] = {TX(2975)}; invoke(t283029, NM(4136), SITE(187152), t283030, uint32_t(1)); }); });
}
if (truthy(({ const bool t283032 = equal(n3_113556, TX(3420)); !t283032 ? Value(t283032) : ({ const Value t283031 = self; invoke(t283031, NM(1953), SITE(187153), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t283033 = self; invoke(t283033, NM(1847), SITE(187154), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t283037 = (equal(n3_113556, TX(2975)) && !truthy(get(next3_113553, NM(510), SITE(187155)))); !t283037 ? Value(t283037) : ({ Value t283035; t283035 = ({ const Value t283036 = get(next3_113553, NM(2123), SITE(187156)); if (t283036.none()) goto L283034; lengthOf(t283036, SITE(187157)); }); L283034: t283035; }); }))) {
(void)({ const Value t283038 = made(SHAPE(2944), {glue({TX(3735), get(next3_113553, NM(421), SITE(187158)), TX(231), get(next3_113553, NM(1978), SITE(187159)), TX(231), get(next3_113553, NM(136), SITE(187160))}), get(next3_113553, NM(2123), SITE(187161)), get(next3_113553, NM(1978), SITE(187162))}); set(self, NM(4140), t283038, SITE(187163)); t283038; });
}
if (truthy(({ const Value t283039 = listed({TX(4666), TX(2975), TX(16018), TX(3417), TX(2502), TX(4143), TX(3372), TX(2866), TX(3042), TX(16315)}); ({ const Value t283040[] = {n3_113556}; invoke(t283039, NM(305), SITE(187164), t283040, uint32_t(1)); }); }))) {
return ({ const Value t283041 = self; ({ const Value t283042[] = {TX(2975)}; invoke(t283041, NM(4136), SITE(187165), t283042, uint32_t(1)); }); });
}
if ((equal(n3_113556, TX(4662)) && !truthy(({ const Value t283043 = get(next3_113553, NM(1793), SITE(187166)); ({ const Value t283044[] = {Value(function(w21779, "", 1, {Value(id_113557)}, 2))}; invoke(t283043, NM(56), SITE(187167), t283044, uint32_t(1)); }); })))) {
{
(void)({ const Value t283045 = self; ({ const Value t283046[] = {TX(3715)}; invoke(t283045, NM(4136), SITE(187168), t283046, uint32_t(1)); }); });
(void)({ const Value t283049 = get(({ const Value t283047 = get(next3_113553, NM(2112), SITE(187169)); ({ const Value t283048[] = {Value((-1.0))}; invoke(t283047, NM(54), SITE(187170), t283048, uint32_t(1)); }); }), NM(152), SITE(187171)); set(self, NM(1549), t283049, SITE(187172)); t283049; });
return ({ const Value t283050 = self; ({ const Value t283051[] = {Value(true)}; invoke(t283050, NM(333), SITE(187173), t283051, uint32_t(1)); }); });
}
}
if (equal(n3_113556, TX(4662))) {
{
double x_113560 = ({ Value t283056 = get(({ const Value t283052 = get(was_113554, NM(1793), SITE(187174)); ({ const Value t283053[] = {Value(function(w21780, "", 1, {Value(id_113557)}, 2))}; invoke(t283052, NM(380), SITE(187175), t283053, uint32_t(1)); }); }), NM(546), SITE(187176)); (num(t283056) - num(get(({ const Value t283054 = get(next3_113553, NM(1793), SITE(187177)); ({ const Value t283055[] = {Value(function(w21781, "", 1, {Value(id_113557)}, 2))}; invoke(t283054, NM(380), SITE(187178), t283055, uint32_t(1)); }); }), NM(546), SITE(187179)))); });
(void)({ const Value t283058 = ((x_113560 > 0.0) ? glue({({ const Value t283057[] = {Value(x_113560)}; call(G.___5969, undefined, t283057, uint32_t(1)); }), TX(18391)}) : TX(18392)); set(self, NM(1549), t283058, SITE(187180)); t283058; });
}
}
if ((equal(n3_113556, TX(14550)) && ({ Value t283059 = lengthOf(get(next3_113553, NM(2011), SITE(187181)), SITE(187182)); less(t283059, lengthOf(get(was_113554, NM(2011), SITE(187183)), SITE(187184)), 0); }))) {
{
(void)({ const Value t283060 = self; ({ const Value t283061[] = {TX(2975)}; invoke(t283060, NM(4136), SITE(187185), t283061, uint32_t(1)); }); });
(void)({ const Value t283064 = get(({ const Value t283062 = get(next3_113553, NM(2112), SITE(187186)); ({ const Value t283063[] = {Value((-1.0))}; invoke(t283062, NM(54), SITE(187187), t283063, uint32_t(1)); }); }), NM(152), SITE(187188)); set(self, NM(1549), t283064, SITE(187189)); t283064; });
return ({ const Value t283065 = self; ({ const Value t283066[] = {Value(true)}; invoke(t283065, NM(333), SITE(187190), t283066, uint32_t(1)); }); });
}
}
if ((((equal(n3_113556, TX(2938)) || equal(n3_113556, TX(2905))) || equal(n3_113556, TX(191))) || equal(n3_113556, TX(42)))) {
(void)({ const Value t283067 = listed({TX(1213), Value(toStr(Value(id_113557)))}); set(self, NM(54), t283067, SITE(187191)); t283067; });
}
if (equal(n3_113556, TX(1213))) {
(void)({ const Value t283068 = listed({TX(1213), glue({Value(id_113557), TX(129), element(a2_113552, 2.0)})}); set(self, NM(54), t283068, SITE(187192)); t283068; });
}
if (truthy(({ const bool t283069 = equal(n3_113556, TX(969)); !t283069 ? Value(t283069) : get(next3_113553, NM(812), SITE(187193)); }))) {
{
(void)({ const Value t283070 = listed({TX(2975)}); set(self, NM(54), t283070, SITE(187194)); t283070; });
}
}
if (truthy(({ const Value t283081 = ({ const Value t283079 = ({ const Value t283071 = listed({TX(210), TX(2470), TX(2816), TX(719), TX(2948), TX(860), TX(2920), TX(1213), TX(2938), TX(191), TX(42), TX(2905), TX(3037), TX(64), TX(2987)}); ({ const Value t283072[] = {n3_113556}; invoke(t283071, NM(305), SITE(187195), t283072, uint32_t(1)); }); }); truthy(t283079) ? t283079 : ({ const bool t283078 = (equal(n3_113556, TX(969)) && !truthy(get(next3_113553, NM(812), SITE(187196)))); !t283078 ? Value(t283078) : ({ const Value t283073 = regex(TX(18393), ""); ({ const Value t283074[] = {({ Value t283076; t283076 = ({ const Value t283077 = get(was_113554, NM(812), SITE(187197)); if (t283077.none()) goto L283075; get(t283077, NM(163), SITE(187198)); }); L283075: t283076; })}; invoke(t283073, NM(230), SITE(187199), t283074, uint32_t(1)); }); }); }); }); !truthy(t283081) ? t283081 : Value(({ Value t283080 = lengthOf(get(next3_113553, NM(2112), SITE(187200)), SITE(187201)); less(t283080, lengthOf(get(was_113554, NM(2112), SITE(187202)), SITE(187203)), 1); })); }))) {
(void)({ const Value t283084 = get(({ const Value t283082 = get(next3_113553, NM(2112), SITE(187204)); ({ const Value t283083[] = {Value((-1.0))}; invoke(t283082, NM(54), SITE(187205), t283083, uint32_t(1)); }); }), NM(152), SITE(187206)); set(self, NM(1549), t283084, SITE(187207)); t283084; });
} else {
if (equal(n3_113556, TX(210))) {
(void)({ const Value t283085 = TX(18394); set(self, NM(1549), t283085, SITE(187208)); t283085; });
}
}
if ((equal(n3_113556, TX(969)) && equal(({ Value t283087; t283087 = ({ const Value t283088 = get(was_113554, NM(812), SITE(187209)); if (t283088.none()) goto L283086; get(t283088, NM(163), SITE(187210)); }); L283086: t283087; }), TX(2865)))) {
(void)({ const Value t283095 = ({ const Value t283093 = ({ const Value t283091 = ({ const Value t283089 = get(next3_113553, NM(2112), SITE(187211)); ({ const Value t283090[] = {lengthOf(get(was_113554, NM(2112), SITE(187212)), SITE(187213))}; invoke(t283089, NM(231), SITE(187214), t283090, uint32_t(1)); }); }); ({ const Value t283092[] = {Value(function(w21782, "", 1, {}, 2))}; invoke(t283091, NM(16), SITE(187215), t283092, uint32_t(1)); }); }); ({ const Value t283094[] = {TX(231)}; invoke(t283093, NM(17), SITE(187216), t283094, uint32_t(1)); }); }); set(self, NM(1549), t283095, SITE(187217)); t283095; });
}
if (equal(n3_113556, TX(16348))) {
(void)({ const Value t283096 = TX(18395); set(self, NM(1549), t283096, SITE(187218)); t283096; });
}
if (equal(n3_113556, TX(860))) {
(void)({ const Value t283097 = listed({TX(223), Value(toStr(Value(id_113557)))}); set(self, NM(54), t283097, SITE(187219)); t283097; });
}
(void)({ const Value t283098 = self; ({ const Value t283099[] = {Value(!equal(n3_113556, TX(860)))}; invoke(t283098, NM(333), SITE(187220), t283099, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(387), SITE(187221)), NM(112), SITE(187222)), NM(1930), SITE(187223)))) {
(void)({ Value t283101; t283101 = ({ const Value t283102 = show4_113555; if (t283102.none()) goto L283100; call(t283102, undefined, nullptr, uint32_t(0)); }); L283100: t283101; });
}
return undefined;
}
// function 178915
Value w21781(const Call& c) { (void)c;   const double id_113557 = num(c.fn->held_()[0]);  Value l_113562 = c[0]; 
return Value(equal(get(l_113562, NM(50), SITE(187226)), Value(id_113557)));
}
// seen 178937
Value w21783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113564 = c[0]; Value was_113565 = c[1]; Value next3_113566 = c[2]; Value show4_113567 = c[3]; 
Value l_113568 = f6323(a2_113564, was_113565, next3_113566, show4_113567);
for (Walk t283103(l_113568); t283103.next();) { Value f3_113569 = t283103.now();
(void)f6329(get(get(self, NM(3625), SITE(187228)), NM(1552), SITE(187229)), next3_113566, f3_113569);
}
if (truthy(lengthOf(l_113568, SITE(187230)))) {
(void)({ const Value t283104 = l_113568; set(self, NM(525), t283104, SITE(187231)); t283104; });
}
return l_113568;
}
// welcome 179814
Value w21997(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6008, NM(347), SITE(188899)), TX(39)) && !less(get(get(G.host3_5989, NM(979), SITE(188900)), NM(1820), SITE(188901)), Value(1.0), 3))) {
(void)({ const Value t284680 = G.pa_5990; ({ const Value t284681[] = {Value(1.0), Value(0.8), TX(18672), Value(0.35), TX(27), add(TX(2609), ({ const Value t284682[] = {get(G.S36_6008, NM(140), SITE(188902))}; call(G.engineOf_119, undefined, t284682, uint32_t(1)); }))}; invoke(t284680, NM(1007), SITE(188903), t284681, uint32_t(6)); }); });
}
return undefined;
}
// function 180423
Value w22037(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114070 = G.owed_6076;
(void)(G.owed_6076 = null);
if (!truthy(q2_114070)) {
return undefined;
}
(void)({ const Value t285099 = q2_114070; invoke(t285099, NM(4137), SITE(189252), nullptr, uint32_t(0)); });
(void)(G.given2_6077 = q2_114070);
(void)(G.givenAt_6078 = ({ const Value t285100 = global(NM(1071), SITE(189253)); invoke(t285100, NM(979), SITE(189254), nullptr, uint32_t(0)); }));
return undefined;
}
// function 180710
Value w22072(const Call& c) { Globals& G = *now_; (void)c;     Value m3_114105 = c[0]; 
(void)(G.panels_6126 = get(m3_114105, NM(4162), SITE(189496)));
return undefined;
}
// nightOf 180714
Value w22074(const Call& c) { Globals& G = *now_; (void)c;     Value i_114106 = c[0]; 
Value q2_114107 = ({ Value t285318; t285318 = ({ const Value t285319 = G.panels_6126; if (t285319.none()) goto L285317; element(t285319, i_114106); }); L285317: t285318; }); Value c2_114108 = ({ const Value t285325 = ({ Value t285321; t285321 = ({ const Value t285323 = ({ const Value t285322 = q2_114107; if (t285322.none()) goto L285320; get(t285322, NM(75), SITE(189497)); }); ({ const Value t285324[] = {Value(function(w22075, "", 1, {}, 2))}; invoke(t285323, NM(380), SITE(189498), t285324, uint32_t(1)); }); }); L285320: t285321; }); truthy(t285325) ? t285325 : q2_114107; });
return made(SHAPE(2976), {({ const Value t285333 = (({ Value t285332 = ({ Value t285330; t285330 = ({ const Value t285331 = c2_114108; if (t285331.none()) goto L285329; get(t285331, NM(145), SITE(189501)); }); L285329: t285330; }); equal(t285332, ({ 0.0; undefined; })); }) ? ({ Value t285327; t285327 = ({ const Value t285328 = q2_114107; if (t285328.none()) goto L285326; get(t285328, NM(145), SITE(189499)); }); L285326: t285327; }) : get(c2_114108, NM(145), SITE(189500))); truthy(t285333) ? t285333 : null; }), ({ const Value t285343 = ({ const Value t285342 = ({ Value t285335; t285335 = ({ const Value t285337 = ({ const Value t285336 = c2_114108; if (t285336.none()) goto L285334; get(t285336, NM(2628), SITE(189502)); }); if (t285337.none()) goto L285334; element(t285337, 0.0); }); L285334: t285335; }); truthy(t285342) ? t285342 : ({ Value t285339; t285339 = ({ const Value t285341 = ({ const Value t285340 = q2_114107; if (t285340.none()) goto L285338; get(t285340, NM(2628), SITE(189503)); }); if (t285341.none()) goto L285338; element(t285341, 0.0); }); L285338: t285339; }); }); truthy(t285343) ? t285343 : null; })});
}
// weak 180833
Value w22092(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t285418 = get(({ Value t285416 = G.cars5_5986; element(t285416, get(G.S36_6008, NM(140), SITE(189579))); }), NM(1916), SITE(189580)); (num(t285418) / num(get(get(({ Value t285417 = G.cars5_5986; element(t285417, get(G.S36_6008, NM(140), SITE(189581))); }), NM(1206), SITE(189582)), NM(2508), SITE(189583)))); }) < 0.04) || (equal(get(G.S36_6008, NM(1060), SITE(189584)), TX(39)) && less(({ Value t285420; t285420 = get(({ const Value t285421 = G.place8_6011; if (t285421.none()) goto L285419; get(t285421, NM(391), SITE(189585)); }), NM(913), SITE(189586)); L285419: t285420; }), Value(2.0), 3))));
}
// driver 181301
Value w22184(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18840), ({ const Value t285786 = ({ const Value t285784 = ({ const Value t285783 = G.drivers_4749; invoke(t285783, NM(75), SITE(189960), nullptr, uint32_t(0)); }); ({ const Value t285785[] = {Value(function(w22185, "", 1, {}, 2))}; invoke(t285784, NM(16), SITE(189961), t285785, uint32_t(1)); }); }); ({ const Value t285787[] = {TX(2)}; invoke(t285786, NM(17), SITE(189962), t285787, uint32_t(1)); }); }), TX(18841), (truthy(({ const Value t285790 = regex(TX(18844), ""); ({ const Value t285791[] = {get(get(G.drivers_4749, NM(979), SITE(189967)), NM(65), SITE(189968))}; invoke(t285790, NM(230), SITE(189969), t285791, uint32_t(1)); }); })) ? glue({TX(18842), ({ const Value t285788[] = {get(get(G.drivers_4749, NM(979), SITE(189963)), NM(65), SITE(189964))}; call(G.esc2_6225, undefined, t285788, uint32_t(1)); }), TX(18364)}) : glue({TX(18843), ({ const Value t285789[] = {get(get(G.drivers_4749, NM(979), SITE(189965)), NM(65), SITE(189966))}; call(G.esc2_6225, undefined, t285789, uint32_t(1)); }), TX(18364)})), TX(18845), (less(lengthOf(({ const Value t285792 = G.drivers_4749; invoke(t285792, NM(75), SITE(189970), nullptr, uint32_t(0)); }), SITE(189971)), Value(1.0), 1) ? glue({TX(18846), (truthy(G.sureD_6254) ? TX(18847) : TX(18848)), TX(4920)}) : TX(2)), TX(18849)});
}
// function 181368
Value w22230(const Call& c) { (void)c;     const Value t286110 = listOf(c[0]); Value a2_114272 = element(t286110, 0.0); Value b_114273 = element(t286110, 1.0); 
return glue({TX(2784), b_114273, TX(2785), a2_114272, TX(2786)});
}
// function 181930
Value w22336(const Call& c) { Globals& G = *now_; (void)c;     Value e_114366 = c[0]; 
if (truthy(({ const Value t286620 = ({ const Value t286619 = ({ const Value t286618 = ({ Value t286614; t286614 = ({ const Value t286615 = get(e_114366, NM(3647), SITE(190721)); const Value t286616 = get(t286615, NM(2428), SITE(190722)); if (t286616.none()) goto L286613; ({ const Value t286617[] = {TX(19183)}; call(t286616, t286615, t286617, uint32_t(1)); }); }); L286613: t286614; }); truthy(t286618) ? t286618 : get(e_114366, NM(4178), SITE(190723)); }); truthy(t286619) ? t286619 : get(e_114366, NM(4179), SITE(190724)); }); truthy(t286620) ? t286620 : get(e_114366, NM(4180), SITE(190725)); }))) {
return undefined;
}
Value k_114367 = get(e_114366, NM(1294), SITE(190726));
if (truthy(({ const Value t286621 = listed({TX(19184), TX(19185), TX(14548), TX(14546), TX(19120)}); ({ const Value t286622[] = {k_114367}; invoke(t286621, NM(305), SITE(190727), t286622, uint32_t(1)); }); }))) {
(void)({ const Value t286623 = e_114366; invoke(t286623, NM(2423), SITE(190728), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t286624 = G.held5_6269; ({ const Value t286625[] = {k_114367}; invoke(t286624, NM(58), SITE(190729), t286625, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t286626 = G.held5_6269; ({ const Value t286627[] = {k_114367}; invoke(t286626, NM(240), SITE(190730), t286627, uint32_t(1)); }); });
if (truthy(G.hello_6207)) {
return ({ const Value t286628 = G.hello_6207; ({ const Value t286629[] = {k_114367}; invoke(t286628, NM(213), SITE(190731), t286629, uint32_t(1)); }); });
}
if (truthy(({ const bool t286630 = !truthy(get(G.S36_6008, NM(2405), SITE(190732))); t286630 ? Value(t286630) : call(G.away2_6258, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_114367, TX(19186)) || equal(k_114367, TX(19184)))) {
(void)({ const Value t286631[] = {Value(1.0)}; call(G.setGas_6067, undefined, t286631, uint32_t(1)); });
} else {
if ((equal(k_114367, TX(19187)) || equal(k_114367, TX(19185)))) {
(void)({ const Value t286632[] = {Value((truthy(get(e_114366, NM(4181), SITE(190733))) ? 1.0 : 0.8))}; call(G.setBrake_6068, undefined, t286632, uint32_t(1)); });
} else {
if ((equal(k_114367, TX(19188)) || equal(k_114367, TX(14546)))) {
(void)call(G.upDown_6093, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_114367, TX(19189)) || equal(k_114367, TX(14548)))) {
(void)call(G.downDown_6164, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19120))) {
(void)call(G.aDown_6147, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19190))) {
{
(void)(G.byKey2_6091 = 1.0);
(void)call(G.foot7_6092, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_114367, TX(19191))) {
(void)({ const Value t286633 = G.host3_5989; ({ const Value t286634[] = {TX(3118)}; invoke(t286633, NM(2386), SITE(190734), t286634, uint32_t(1)); }); });
} else {
if (equal(k_114367, TX(19192))) {
(void)call(G.handDown_6113, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19193))) {
(void)({ const Value t286635[] = {Value(true)}; call(G.horn2_6125, undefined, t286635, uint32_t(1)); });
} else {
if ((equal(k_114367, TX(19194)) && equal(get(G.S36_6008, NM(347), SITE(190735)), TX(2870)))) {
(void)f6425();
} else {
if (equal(k_114367, TX(19195))) {
(void)call(G.lampDown_6131, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19196))) {
(void)call(G.togLights_6133, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(14549))) {
(void)({ const Value t286636 = G.tour_6259; ({ const Value t286637[] = {Value((-1.0))}; invoke(t286636, NM(2451), SITE(190736), t286637, uint32_t(1)); }); });
} else {
if (equal(k_114367, TX(14547))) {
(void)({ const Value t286638 = G.tour_6259; ({ const Value t286639[] = {Value(1.0)}; invoke(t286638, NM(2451), SITE(190737), t286639, uint32_t(1)); }); });
} else {
if ((equal(k_114367, TX(19197)) && equal(get(G.S36_6008, NM(1060), SITE(190738)), TX(39)))) {
(void)f6396();
} else {
if (equal(k_114367, TX(19198))) {
(void)call(G.cycBox_6191, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19199))) {
(void)call(G.togTc_6192, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19200))) {
(void)call(G.togAbs_6193, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19201))) {
(void)({ const Value t286640[] = {Value(!less(get(get(G.host3_5989, NM(979), SITE(190739)), NM(1430), SITE(190740)), Value(0.0), 1))}; call(G.power_6144, undefined, t286640, uint32_t(1)); });
} else {
if (equal(k_114367, TX(19202))) {
{
if (!less(get(get(G.host3_5989, NM(979), SITE(190741)), NM(1430), SITE(190742)), Value(0.0), 1)) {
(void)({ const Value t286641[] = {Value(true)}; call(G.power_6144, undefined, t286641, uint32_t(1)); });
}
(void)({ const Value t286642[] = {Value(true)}; call(G.crank6_6152, undefined, t286642, uint32_t(1)); });
}
} else {
if (equal(k_114367, TX(19203))) {
(void)call(G.cycMic_6194, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19204))) {
(void)call(G.nextMuch_6185, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19205))) {
(void)call(G.togThree_6189, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t286644 = ({ const bool t286643 = equal(get(G.S36_6008, NM(347), SITE(190743)), TX(2870)); !t286643 ? Value(t286643) : get(G.tour_6259, NM(1760), SITE(190744)); }); !truthy(t286644) ? t286644 : Value((equal(k_114367, TX(14544)) || equal(k_114367, TX(14545)))); }))) {
(void)({ const Value t286645 = G.tour_6259; ({ const Value t286646[] = {Value((equal(k_114367, TX(14545)) ? 1.0 : (-1.0)))}; invoke(t286645, NM(2451), SITE(190745), t286646, uint32_t(1)); }); });
} else {
if ((equal(k_114367, TX(19206)) && !equal(get(G.S36_6008, NM(1060), SITE(190746)), TX(39)))) {
(void)call(G.togDemo_6195, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_114367, TX(19207))) {
(void)({ const Value t286647[] = {Value(1.0)}; call(G.next2_6171, undefined, t286647, uint32_t(1)); });
} else {
if (equal(k_114367, TX(19208))) {
(void)({ const Value t286648[] = {Value((-1.0))}; call(G.next2_6171, undefined, t286648, uint32_t(1)); });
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
// function 182018
Value w22347(const Call& c) { (void)c;     Value e_114374 = c[0]; 
return ({ const Value t286693 = e_114374; ({ const Value t286694[] = {TX(19210)}; invoke(t286693, NM(2428), SITE(190769), t286694, uint32_t(1)); }); });
}
// function 182085
Value w22384(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_6194, undefined, nullptr, uint32_t(0));
}
// lower 182305
Value w22405(const Call& c) { Globals& G = *now_; (void)c;     Value t_114414 = c[0]; Value am_114415 = c[1]; 
Value r_114416 = (truthy(get(G.S36_6008, NM(1812), SITE(190898))) ? TX(19215) : TX(19216));
return (truthy(am_114415) ? (less(get(t_114414, NM(38), SITE(190899)), Value(0.0), 1) ? TX(19217) : r_114416) : (truthy(({ const Value t286854 = call(G.pro_6084, undefined, nullptr, uint32_t(0)); !truthy(t286854) ? t286854 : Value(less(get(t_114414, NM(38), SITE(190902)), Value(0.0), 0)); })) ? TX(4926) : (truthy(({ const Value t286853 = G.downFoot_6163; !truthy(t286853) ? t286853 : Value(G.byDown_6089); })) ? TX(19218) : (truthy(({ const bool t286852 = equal(get(t_114414, NM(38), SITE(190901)), Value(1.0)); t286852 ? Value(t286852) : ({ const Value t286851[] = {t_114414}; call(G.noBack_6160, undefined, t286851, uint32_t(1)); }); })) ? TX(19217) : (less(get(t_114414, NM(38), SITE(190900)), Value(1.0), 0) ? r_114416 : TX(19117))))));
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w65, "flow.js:16 function"},
{(const void*)f78, "shadows.js:24 lie"},
{(const void*)w138, "mould.js:44 function"},
{(const void*)f141, "germanykit.js:7 Y"}, {(const void*)w141, "germanykit.js:7 Y"},
{(const void*)w177, "germanykit.js:65 fill"},
{(const void*)f205, "germanyview.js:13 at15"},
{(const void*)f207, "germanyview.js:106 f0"},
{(const void*)w285, "window.js:20 function"},
{(const void*)f463, "road.js:206 inside13"},
{(const void*)f569, "roadsolid.js:26 f3"},
{(const void*)w668, "figure.js:212 balloon"},
{(const void*)w672, "figure.js:212 handfan"},
{(const void*)w698, "figure.js:214 plug"},
{(const void*)w856, "stationroom.js:99 function"},
{(const void*)w908, "roadstop.js:52 r"},
{(const void*)w1006, "stationlocal.js:64 when"},
{(const void*)w1023, "stationlocal.js:71 function"},
{(const void*)w1060, "stationlocal.js:98 function"},
{(const void*)w1086, "stationlocal.js:123 when"},
{(const void*)w1090, "stationlocal.js:123 function"},
{(const void*)g1203, "stationwild.js:20 function"}, {(const void*)w1203, "stationwild.js:20 function"},
{(const void*)g1305, "stationwild.js:62 function"}, {(const void*)w1305, "stationwild.js:62 function"},
{(const void*)w1321, "stationwild.js:65 function"},
{(const void*)w1665, "carart.js:1190 go4"},
{(const void*)f1852, "weatherview.js:14 soft3"}, {(const void*)w1852, "weatherview.js:14 soft3"},
{(const void*)w1860, "shopthings.js:72 function"},
{(const void*)w1896, "roadcut.js:26 function"},
{(const void*)f2161, "roadview.js:446 homes"},
{(const void*)f2213, "roadview.js:527 red"}, {(const void*)w2213, "roadview.js:527 red"},
{(const void*)f2401, "roadview.js:290 farAt"},
{(const void*)w2455, "roadview.js:658 tracks"},
{(const void*)f2489, "roadview.js:878 free4"},
{(const void*)w2556, "nevadaview.js:111 function"},
{(const void*)f2560, "nevadaview.js:113 at15"},
{(const void*)w2830, "africamarket.js:63 function"},
{(const void*)f2924, "asiaview.js:422 ok2"},
{(const void*)f2996, "africaplaces.js:62 either3"},
{(const void*)f3010, "africaplaces.js:97 grid2"},
{(const void*)f3093, "floridaplaces.js:56 H6"},
{(const void*)w3174, "moontown.js:141 who"},
{(const void*)w3232, "mooncity.js:95 function"},
{(const void*)f3296, "mooncity.js:147 litAt"},
{(const void*)w3453, "mooncars.js:31 function"},
{(const void*)w3461, "moonrest.js:31 function"},
{(const void*)w3513, "dreamview.js:174 function"},
{(const void*)w3576, "japantokyo.js:58 function"},
{(const void*)f3585, "japantokyo.js:77 half5"},
{(const void*)w3628, "japantokyo.js:161 function"},
{(const void*)f3723, "japansights.js:44 tunnelmouth"}, {(const void*)w3723, "japansights.js:44 tunnelmouth"},
{(const void*)f3833, "coarse.js:86 foot8"},
{(const void*)f3834, "coarse.js:86 box10"},
{(const void*)w3839, "gorge.js:13 function"},
{(const void*)w3867, "gorge.js:72 function"},
{(const void*)f3915, "earth.js:38 prime"},
{(const void*)f3980, "earth.js:90 under6"},
{(const void*)f3999, "earth.js:117 N35"},
{(const void*)f4015, "roofs.js:96 face5"},
{(const void*)w4135, "sites.js:312 function"},
{(const void*)f4180, "mend.js:15 put7"},
{(const void*)w4210, "canyon.js:28 function"},
{(const void*)w4254, "form3.js:21 function"},
{(const void*)w4279, "form3.js:82 function"},
{(const void*)f4407, "houses.js:13 of3"},
{(const void*)f4611, "tokyo.js:42 r"},
{(const void*)f4646, "wetland.js:16 pond2"},
{(const void*)f4941, "traffic.js:381 rack"},
{(const void*)w4988, "rows.js:11 function"},
{(const void*)f5046, "fork.js:14 col"},
{(const void*)f5052, "fork.js:26 edge5"},
{(const void*)f5271, "builder.js:99 safety"},
{(const void*)f5289, "story.js:562 cheese2"},
{(const void*)f5290, "story.js:564 week2"}, {(const void*)w5290, "story.js:564 week2"},
{(const void*)w5325, "career.js:73 function"},
{(const void*)w5328, "career.js:76 function"},
{(const void*)w5342, "career.js:265 decide"},
{(const void*)f5461, "career.js:738 usual2"},
{(const void*)w5506, "career.js:868 function"},
{(const void*)f5521, "career.js:897 swap3"}, {(const void*)w5521, "career.js:897 swap3"},
{(const void*)w5678, "shopunder.js:17 at"},
{(const void*)w5756, "shopollie.js:92 function"},
{(const void*)w5949, "shopshed.js:145 function"},
{(const void*)w5997, "shopshed.js:219 fx"},
{(const void*)w6072, "shopshed.js:287 function"},
{(const void*)w6118, "shopacts.js:23 function"},
{(const void*)f6200, "shopacts.js:156 swapBelow"},
{(const void*)w6201, "shopacts.js:158 view"},
{(const void*)w6277, "shopdeal.js:115 function"},
{(const void*)w6326, "shopfilm.js:51 function"},
{(const void*)f6416, "main.js:448 front5"},
{(const void*)w6520, "draw.js:88 function"},
{(const void*)w6613, "draw.js:267 function"},
{(const void*)w6788, "dials2.js:303 live"},
{(const void*)w6829, "dials2.js:389 function"},
{(const void*)w6856, "swaps.js:8 engineOf"},
{(const void*)w6857, "swaps.js:9 alias"},
{(const void*)f6909, "dials.js:95 rnd5"},
{(const void*)w6959, "dials.js:168 back"},
{(const void*)w7062, "dials.js:401 function"},
{(const void*)w7085, "dials.js:421 T"},
{(const void*)w7093, "dials.js:427 T"},
{(const void*)w7153, "dials.js:561 ink"},
{(const void*)w7172, "clocks.js:6 clamp3"},
{(const void*)w7202, "clocks.js:47 function"},
{(const void*)w7274, "clocks.js:253 function"},
{(const void*)w7275, "clocks.js:263 shine"},
{(const void*)w7296, "clocks.js:304 function"},
{(const void*)w7403, "motion.js:18 calmer"},
{(const void*)w7413, "motion.js:41 event"},
{(const void*)w7475, "tunnelwall.js:24 niche"},
{(const void*)w7490, "townfolk.js:30 function"},
{(const void*)w7556, "form.js:42 closePath"},
{(const void*)w7615, "germanyview.js:52 whiteship"},
{(const void*)w7648, "germanyview.js:101 function"},
{(const void*)w7766, "pumproofs.js:35 accentOf"},
{(const void*)w7854, "alpsview.js:33 hut"},
{(const void*)f7890, "alpsview.js:70 sag"},
{(const void*)w7893, "alpsview.js:77 chairlift"},
{(const void*)w7918, "alpsview.js:110 css_"},
{(const void*)w7928, "alpsview.js:136 fountain"},
{(const void*)w7939, "alpsview.js:147 alphorn"},
{(const void*)w7952, "alpsview.js:159 postbox"},
{(const void*)w7982, "germanysights.js:33 function"},
{(const void*)w8009, "germanysights.js:95 digger"},
{(const void*)w8167, "germanylittles.js:5 cyc"},
{(const void*)w8222, "germanylittles.js:101 plough"},
{(const void*)w8405, "roadfast.js:14 taken"},
{(const void*)f8413, "roadfast.js:29 W0"},
{(const void*)w8427, "roadfast.js:62 function"},
{(const void*)w8433, "roadfast.js:71 function"},
{(const void*)w8464, "roadclose.js:48 stage"},
{(const void*)w8550, "roadhand.js:17 wrong"},
{(const void*)w8703, "figure.js:31 stretch"},
{(const void*)w8827, "fauna.js:114 seedOf"},
{(const void*)w8866, "roadbeasts.js:41 eye"},
{(const void*)w9047, "roadstop.js:99 roof"},
{(const void*)g9146, "stationwild.js:7 function"}, {(const void*)w9146, "stationwild.js:7 function"},
{(const void*)g9238, "stationplays.js:114 function"}, {(const void*)w9238, "stationplays.js:114 function"},
{(const void*)g9260, "stationplays.js:129 function"}, {(const void*)w9260, "stationplays.js:129 function"},
{(const void*)w9292, "stationlife.js:61 flap"},
{(const void*)w9350, "stationlife.js:137 function"},
{(const void*)w9395, "stationlife.js:186 function"},
{(const void*)w9448, "stationlife.js:248 oval"},
{(const void*)w9484, "stationlife.js:263 ladder"},
{(const void*)w9524, "roadsky.js:70 paraglider"},
{(const void*)w9583, "bodylight.js:5 clamp7"},
{(const void*)w9753, "shopthings.js:1 hoistHook"},
{(const void*)w9782, "roadage.js:40 times"},
{(const void*)w9858, "roadage.js:130 skids"},
{(const void*)w9872, "roadage.js:147 moon"},
{(const void*)w9893, "cloudpaint.js:18 read2"},
{(const void*)w9917, "cloudpaint.js:133 function"},
{(const void*)w9928, "cloudpaint.js:157 fog"},
{(const void*)w9941, "cloudpaint.js:175 function"},
{(const void*)w9957, "clouds.js:85 function"},
{(const void*)w10142, "weatherview.js:77 function"},
{(const void*)w10329, "shopwrecks.js:102 sack"},
{(const void*)f10360, "roaddust.js:28 due2"},
{(const void*)w10366, "roaddust.js:50 haze"},
{(const void*)w10402, "light.js:33 function"},
{(const void*)w10563, "alpssights.js:82 function"},
{(const void*)w10606, "alpsvillage.js:30 X"},
{(const void*)w10675, "alpsland.js:70 engadin"},
{(const void*)w10763, "alpslittles.js:79 skischool"},
{(const void*)w10790, "alps.js:69 loads"},
{(const void*)w10843, "nevadaview.js:42 pinyon"},
{(const void*)w10860, "nevadaview.js:167 function"},
{(const void*)w10876, "nevadaview.js:213 function"},
{(const void*)w10891, "nevadaview.js:236 truckstop"},
{(const void*)f10903, "nevadaview.js:255 X"},
{(const void*)w10909, "nevadaview.js:264 burros"},
{(const void*)w11162, "nevadasights.js:81 function"},
{(const void*)w11204, "nevadasights.js:133 openpit"},
{(const void*)w11281, "nevadalittles.js:58 slottour"},
{(const void*)w11422, "nevadacity.js:64 lightvault"},
{(const void*)f11507, "africaplants.js:29 h4"},
{(const void*)w11527, "africaplants.js:32 plantain"},
{(const void*)w11588, "africalittles.js:44 jackal"},
{(const void*)w11635, "africalittles.js:79 weddingtaxi"},
{(const void*)f11754, "africaview.js:162 under14"},
{(const void*)w11871, "asiaview.js:19 function"},
{(const void*)w11920, "asiaview.js:61 function"},
{(const void*)w11962, "asiaview.js:273 function"},
{(const void*)w11964, "asiaview.js:282 junk"},
{(const void*)w12053, "asiaplaces.js:18 toddy"},
{(const void*)w12066, "asiaplaces.js:142 fronts8"},
{(const void*)w12143, "asiaplaces.js:239 tapper"},
{(const void*)w12164, "africaplaces.js:8 function"},
{(const void*)w12198, "africaplaces.js:136 bowl"},
{(const void*)w12258, "africaplaces.js:205 function"},
{(const void*)w12524, "floridaview.js:143 X"},
{(const void*)w12532, "floridaview.js:154 bannerplane"},
{(const void*)w12631, "floridaview.js:268 airboat"},
{(const void*)w12808, "floridaplaces.js:242 minigolf"},
{(const void*)w12868, "floridacity.js:25 shade"},
{(const void*)w12889, "florida.js:5 fair3"},
{(const void*)w12998, "moonstamp.js:12 on"},
{(const void*)w13068, "moontown.js:43 sport"},
{(const void*)w13122, "moontown.js:102 juggler"},
{(const void*)w13238, "moonlockview.js:22 gauge"},
{(const void*)w13277, "moonsights.js:8 farcity"},
{(const void*)w13285, "moonsights.js:18 cliffhomes"},
{(const void*)w13332, "moonrest.js:9 function"},
{(const void*)w13410, "dreamview.js:192 function"},
{(const void*)w13451, "japankit.js:20 rgb7"},
{(const void*)w13543, "japantokyo.js:134 flats2"},
{(const void*)w13684, "japanroad.js:10 deckAt2"},
{(const void*)w13693, "japanlittles.js:18 function"},
{(const void*)w13706, "japanlittles.js:33 limitOf"},
{(const void*)w13710, "japanlittles.js:40 towers"},
{(const void*)w13805, "japanlittles.js:139 lavender"},
{(const void*)w13818, "japanlittles.js:152 stopsign"},
{(const void*)w13849, "japan.js:4 eve4"},
{(const void*)w13867, "japan.js:25 SHORE2"},
{(const void*)w13896, "track.js:9 reset"},
{(const void*)w13899, "track.js:17 lead"},
{(const void*)w13968, "stamps.js:77 function"},
{(const void*)w14066, "steam.js:4 vents"},
{(const void*)f14090, "rails.js:28 end"},
{(const void*)f14097, "rails.js:42 arc2"},
{(const void*)w14144, "sites.js:23 face"},
{(const void*)w14209, "sites.js:115 container"},
{(const void*)w14337, "backs.js:8 asia"},
{(const void*)w14341, "backs.js:12 japan"},
{(const void*)w14434, "moon.js:74 function"},
{(const void*)w14447, "moon.js:83 function"},
{(const void*)f14486, "moon.js:119 bar3"},
{(const void*)w14556, "moon.js:158 function"},
{(const void*)f14699, "houses.js:8 flies"},
{(const void*)w14759, "cast.js:15 constructor"},
{(const void*)w14880, "scene.js:156 whole"},
{(const void*)w14894, "scene.js:177 function"},
{(const void*)f14914, "scene.js:191 yardOf"}, {(const void*)w14914, "scene.js:191 yardOf"},
{(const void*)w14949, "scene.js:211 function"},
{(const void*)w15060, "scene.js:329 function"},
{(const void*)w15190, "pen.js:26 line"},
{(const void*)w15191, "pen.js:28 l"},
{(const void*)w15308, "traffic.js:179 nose"},
{(const void*)w15317, "traffic.js:196 first"},
{(const void*)w15329, "traffic.js:227 first"},
{(const void*)w15399, "traffic.js:321 back"},
{(const void*)w15604, "traffic.js:669 lid"},
{(const void*)w15637, "eight.js:34 rear"},
{(const void*)w15682, "eight.js:565 dash"},
{(const void*)w15827, "street.js:53 rear"},
{(const void*)w15896, "icons.js:17 one7"},
{(const void*)w15942, "icons.js:499 dash"},
{(const void*)w15978, "cars3.js:63 front"},
{(const void*)f15987, "cars3.js:135 H6"},
{(const void*)w16024, "cars3.js:459 function"},
{(const void*)w16172, "hoods.js:108 draw"},
{(const void*)w16262, "maker.js:33 function"},
{(const void*)w16292, "rows.js:4 widthOf"},
{(const void*)w16304, "rules.js:49 function"},
{(const void*)w16312, "herd.js:9 function"},
{(const void*)w16350, "moonview.js:51 function"},
{(const void*)w16393, "yard.js:29 ours"},
{(const void*)w16516, "view.js:25 function"},
{(const void*)w16551, "view.js:76 function"},
{(const void*)w16582, "view.js:152 far_"},
{(const void*)w16639, "room.js:52 function"},
{(const void*)w16662, "young.js:47 door"},
{(const void*)w16697, "eight.js:93 door"},
{(const void*)w16727, "cars2.js:21 door"},
{(const void*)w16818, "heat.js:8 constructor"},
{(const void*)w16848, "scene.js:129 scratch"},
{(const void*)w16961, "scene.js:535 wall"},
{(const void*)w17054, "crash.js:111 steam"},
{(const void*)w17088, "ride.js:51 roof"},
{(const void*)w17090, "ride.js:53 brow"},
{(const void*)w17122, "strip.js:35 mood"},
{(const void*)w17153, "carbook.js:15 has7"},
{(const void*)w17276, "crowd.js:57 awake"},
{(const void*)w17296, "crowd.js:148 unhurt"},
{(const void*)w17330, "crowd.js:241 function"},
{(const void*)w17434, "surroundlife.js:69 function"},
{(const void*)w17448, "surroundlife.js:84 function"},
{(const void*)w17520, "surroundlife.js:160 function"},
{(const void*)w17560, "surroundlife.js:199 function"},
{(const void*)w17809, "surround.js:266 gem"},
{(const void*)w17839, "station.js:44 function"},
{(const void*)w17938, "station.js:240 function"},
{(const void*)w17967, "announcer.js:24 function"},
{(const void*)w17986, "announcer.js:48 function"},
{(const void*)w18030, "announcer.js:88 speaker"},
{(const void*)w18149, "venue.js:7 function"},
{(const void*)w18372, "tour.js:114 function"},
{(const void*)w18628, "story.js:100 tease"},
{(const void*)w18653, "story.js:141 lines"},
{(const void*)w18682, "story.js:208 ask"},
{(const void*)w18690, "story.js:221 then"},
{(const void*)w18707, "story.js:248 log"},
{(const void*)w18729, "story.js:278 then"},
{(const void*)w18919, "career.js:185 note"},
{(const void*)w18950, "career.js:237 flatK"},
{(const void*)w18952, "career.js:238 function"},
{(const void*)w19012, "career.js:348 jobsNow"},
{(const void*)w19094, "career.js:496 function"},
{(const void*)w19124, "career.js:503 function"},
{(const void*)w19358, "career.js:1004 function"},
{(const void*)w19366, "career.js:1007 function"},
{(const void*)w19382, "career.js:1011 function"},
{(const void*)w19411, "career.js:1029 function"},
{(const void*)w19422, "career.js:1039 function"},
{(const void*)w19428, "career.js:1043 function"},
{(const void*)w19580, "shopmarta.js:1 Hall"},
{(const void*)w19672, "shopollie.js:1 extras"},
{(const void*)w19681, "shopollie.js:1 rest"},
{(const void*)w19790, "shopollie.js:136 raised2"},
{(const void*)w19828, "shopollie.js:182 function"},
{(const void*)w19830, "shopollie.js:183 function"},
{(const void*)w19927, "shopdrive.js:65 function"},
{(const void*)w19936, "shopdrive.js:70 things18"},
{(const void*)w19938, "shophome.js:5 S18"},
{(const void*)w20052, "shophome.js:136 function"},
{(const void*)w20159, "shopshed.js:109 function"},
{(const void*)w20343, "shoplife.js:46 function"},
{(const void*)w20455, "shop.js:19 enter"},
{(const void*)w20464, "shop.js:32 skip"},
{(const void*)w20569, "shopview.js:18 function"},
{(const void*)w20615, "shopdeal.js:39 function"},
{(const void*)w20654, "shopdeal.js:106 function"},
{(const void*)w20691, "shopfilm.js:26 engine"},
{(const void*)w20729, "firstplaces.js:14 planks2"},
{(const void*)w20753, "firstplaces.js:68 function"},
{(const void*)w20835, "firstevening.js:43 put"},
{(const void*)w20944, "tin.js:16 function"},
{(const void*)f21033, "lastweek.js:77 f3"},
{(const void*)w21058, "weekcard.js:33 function"},
{(const void*)w21170, "weekcard.js:138 function"},
{(const void*)w21198, "weekcard.js:156 back"},
{(const void*)w21209, "weekcard.js:165 live"},
{(const void*)w21257, "weekcard.js:193 function"},
{(const void*)w21345, "storyart.js:76 live"},
{(const void*)w21437, "storyart.js:124 railheld"},
{(const void*)w21580, "storyart.js:195 function"},
{(const void*)w21621, "storyart.js:209 function"},
{(const void*)w21642, "storyart.js:216 function"},
{(const void*)w21777, "careerview.js:82 goto"},
{(const void*)w21778, "careerview.js:84 do"},
{(const void*)w21781, "careerview.js:92 function"},
{(const void*)w21783, "careerview.js:100 seen"},
{(const void*)w21997, "main.js:91 welcome"},
{(const void*)w22037, "main.js:227 function"},
{(const void*)w22072, "main.js:271 function"},
{(const void*)w22074, "main.js:271 nightOf"},
{(const void*)w22092, "main.js:287 weak"},
{(const void*)w22184, "main.js:365 driver"},
{(const void*)w22230, "main.js:400 function"},
{(const void*)w22336, "main.js:485 function"},
{(const void*)w22347, "main.js:498 function"},
{(const void*)w22384, "main.js:507 function"},
{(const void*)w22405, "main.js:546 lower"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
