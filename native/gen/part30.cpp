#include "game.hpp"
// function 8584
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7150 = num(c.fn->held_()[0]); const double a2_7149 = num(c.fn->held_()[1]);  Value i_7155 = c[0]; 
return ({ const Value t219 = ({ const Value t216 = ({ const Value t215 = ({ const Value t214 = ({ const Value t212 = G.HARD_250; ({ const Value t213[] = {get(i_7155, NM(56), SITE(134))}; invoke(t212, NM(57), SITE(135), t213, uint32_t(1)); }); }); truthy(t214) ? t214 : Value(equal(get(i_7155, NM(56), SITE(136)), TX(40))); }); truthy(t215) ? t215 : Value(equal(get(i_7155, NM(56), SITE(137)), TX(41))); }); !truthy(t216) ? t216 : Value(less(get(i_7155, NM(7), SITE(138)), Value((b_7150 + 320.0)), 0)); }); !truthy(t219) ? t219 : Value(less(({ Value t218 = get(i_7155, NM(7), SITE(139)); add(t218, ({ const Value t217 = get(i_7155, NM(58), SITE(140)); truthy(t217) ? t217 : Value(0.0); })); }), Value((a2_7149 - 320.0)), 1)); });
}
// function 9353
Value w46(const Call& c) { (void)c;   const double X_7311 = num(c.fn->held_()[0]);  Value q2_7321 = c[0]; 
return Value((std::fabs((num(get(q2_7321, NM(77), SITE(334))) - X_7311)) < 200.0));
}
// function 9861
Value w79(const Call& c) { (void)c;   const Value D9_7542 = c.fn->held_()[0]; const Value ground5_7545 = c.fn->held_()[1]; const Value o_7544 = c.fn->held_()[2]; const Value z_7546 = c.fn->held_()[3]; const double high4_7554 = num(c.fn->held_()[4]); const Value prof_7549 = c.fn->held_()[5]; const double near13_7550 = num(c.fn->held_()[6]); const double reach7_7551 = num(c.fn->held_()[7]); const Value q2_7553 = c.fn->held_()[8]; const double k_7552 = num(c.fn->held_()[9]); const Value S37_7543 = c.fn->held_()[10];  Value e_7559 = c[0]; 
return ({ Value t739 = get(o_7544, NM(83), SITE(589)); Value t740 = get(o_7544, NM(200), SITE(590)); double t741 = ((num(e_7559) * num(get(S37_7543, NM(187), SITE(591)))) * 0.5); f75(D9_7542, ground5_7545, t739, t740, z_7546, high4_7554, prof_7549, near13_7550, reach7_7551, q2_7553, k_7552, t741, ((num(e_7559) * num(get(S37_7543, NM(188), SITE(592)))) / 2.0)); });
}
// plant 10241
Value w106(const Call& c) { (void)c;   Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_7786 = c.fn->held_()[1]; const Value out10_7787 = c.fn->held_()[2]; const Value X_7784 = c.fn->held_()[3]; const Value Y_7785 = c.fn->held_()[4];  Value c2_7807 = c[0]; Value a2_7808 = c[1]; Value b_7809 = c[2]; Value d_7810 = c[3]; Value e_7811 = c[4]; 
(void)(M7_7789->v = null);
Value p_7812 = f104(c2_7807, a2_7808, b_7809, M7_7789); Value q2_7813 = f104(c2_7807, d_7810, e_7811, M7_7789);
if ((!truthy(only2_7786) || equal(c2_7807, only2_7786))) {
(void)({ const Value t1046 = ({ const Value t1045 = out10_7787; Value t1044 = get(t1045, NM(219), SITE(711)); if (!truthy(t1044)) { t1044 = Value(array()); set(t1045, NM(219), t1044, SITE(712)); } t1044; }); ({ const Value t1047[] = {listed({({ const Value t1048[] = {element(p_7812, 0.0)}; call(X_7784, undefined, t1048, uint32_t(1)); }), ({ const Value t1049[] = {element(q2_7813, 0.0)}; call(X_7784, undefined, t1049, uint32_t(1)); }), ({ const Value t1050[] = {element(q2_7813, 1.0)}; call(Y_7785, undefined, t1050, uint32_t(1)); }), ({ const Value t1051[] = {element(p_7812, 1.0)}; call(Y_7785, undefined, t1051, uint32_t(1)); })})}; invoke(t1046, NM(2), SITE(713), t1047, uint32_t(1)); }); });
}
return undefined;
}
// fillText 10328
Value w120(const Call& c) { (void)c; Value self = c.self;  const Value out10_7787 = c.fn->held_()[0]; const Value X_7784 = c.fn->held_()[1]; const Value Y_7785 = c.fn->held_()[2]; const Value own8_7788 = c.fn->held_()[3]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_7880 = c[0]; Value x_7881 = c[1]; Value y_7882 = c[2]; 
Value q2_7883 = f104(self, x_7881, y_7882, M7_7789);
Value e_7884 = f104(self, x_7881, add(y_7882, ({ const Value t1143 = ({ const Value t1139[] = {element(({ const Value t1142 = ({ const Value t1140 = regex(TX(99), ""); ({ const Value t1141[] = {get(self, NM(24), SITE(764))}; invoke(t1140, NM(229), SITE(765), t1141, uint32_t(1)); }); }); truthy(t1142) ? t1142 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(228), SITE(763)), undefined, t1139, uint32_t(1)); }); truthy(t1143) ? t1143 : Value(10.0); })), M7_7789);
(void)({ const Value t1146 = ({ const Value t1145 = out10_7787; Value t1144 = get(t1145, NM(230), SITE(766)); if (!truthy(t1144)) { t1144 = Value(array()); set(t1145, NM(230), t1144, SITE(767)); } t1144; }); ({ const Value t1147[] = {listed({({ const Value t1148[] = {element(q2_7883, 0.0)}; call(X_7784, undefined, t1148, uint32_t(1)); }), ({ const Value t1149[] = {element(q2_7883, 1.0)}; call(Y_7785, undefined, t1149, uint32_t(1)); }), Value(std::fabs(({ Value t1152 = ({ const Value t1150[] = {element(e_7884, 1.0)}; call(Y_7785, undefined, t1150, uint32_t(1)); }); (num(t1152) - num(({ const Value t1151[] = {element(q2_7883, 1.0)}; call(Y_7785, undefined, t1151, uint32_t(1)); }))); })))})}; invoke(t1146, NM(2), SITE(768), t1147, uint32_t(1)); }); });
(void)({ const Value t1153 = get(own8_7788, NM(29), SITE(769)); ({ const Value t1154[] = {self, argumentsOf(c)}; invoke(t1153, NM(227), SITE(770), t1154, uint32_t(2)); }); });
return undefined;
}
// function 10359
Value w124(const Call& c) { (void)c; Value self = c.self;  const Value only2_7786 = c.fn->held_()[0]; const Value was_7907 = c.fn->held_()[1]; const Value own__7908 = c.fn->held_()[2];   
return ({ const Value t1168 = (truthy(({ const Value t1167 = only2_7786; !truthy(t1167) ? t1167 : Value(!equal(self, only2_7786)); })) ? was_7907 : own__7908); ({ const Value t1169[] = {self, argumentsOf(c)}; invoke(t1168, NM(227), SITE(776), t1169, uint32_t(2)); }); });
}
// r 15044
Value f257(double n3_9111, double k_9112, Value seed2_9096) { Globals& G = *now_; if (missing(k_9112)) k_9112 = 0.0; 
return ({ const Value t3674[] = {seed2_9096, Value(n3_9111), Value(k_9112)}; call(G.hash_224, undefined, t3674, uint32_t(3)); });
}
// function 16968
Value w282(const Call& c) { (void)c;     Value v_9282 = c[0]; 
return Value(Jmin(240.0, num(add(v_9282, Value(26.0)))));
}
// function 16970
Value w283(const Call& c) { (void)c;     Value v_9283 = c[0]; 
return Value((num(v_9283) * 0.78));
}
// function 18973
Value w302(const Call& c) { (void)c;     Value q2_9419 = c[0]; 
return Value((((equal(get(q2_9419, NM(56), SITE(2697)), TX(47)) || equal(get(q2_9419, NM(56), SITE(2698)), TX(56))) || equal(get(q2_9419, NM(56), SITE(2699)), TX(48))) || equal(get(q2_9419, NM(56), SITE(2700)), TX(173))));
}
// inside12 19538
Value f432(Value c2_10003, Value kind4_10004, Value s2_10005) { 
for (Walk t5295(get(c2_10003, NM(440), SITE(3388))); t5295.next();) { Value i_10006 = t5295.now();
if (((equal(get(i_10006, NM(56), SITE(3389)), kind4_10004) && less(s2_10005, get(i_10006, NM(77), SITE(3390)), 3)) && less(s2_10005, get(i_10006, NM(75), SITE(3391)), 0))) {
return i_10006;
}
}
return null;
}
// fuelStop 19664
Value w452(const Call& c) { Globals& G = *now_; (void)c;     Value world_10105 = c[0]; Value a2_10106 = c[1]; Value b_10107 = c[2]; Value dt_10108 = c[3]; Value t5354 = c[4]; if (t5354.undef()) t5354 = Value(object()); const Value t5355 = t5354; needObject(t5355); Value t5356 = get(t5355, NM(517), SITE(3426)); if (t5356.undef()) t5356 = Value(false); Value ask2_10109 = t5356; Value t5357 = get(t5355, NM(419), SITE(3427)); if (t5357.undef()) t5357 = Value(1000000000.0); Value room8_10110 = t5357; Value t5358 = get(t5355, NM(518), SITE(3428)); if (t5358.undef()) t5358 = Value(60.0); Value tank3_10111 = t5358; 
double v_10112 = (less(dt_10108, Value(0.0), 1) ? ((num(b_10107) - num(a2_10106)) / num(dt_10108)) : 0.0); Value hit2_10113 = ({ const Value t5361 = ({ const Value t5359 = world_10105; ({ const Value t5360[] = {Value((num(a2_10106) - num(get(G.FUEL_679, NM(519), SITE(3429))))), add(b_10107, get(G.FUEL_679, NM(379), SITE(3430))), TX(40)}; invoke(t5359, NM(74), SITE(3431), t5360, uint32_t(3)); }); }); ({ const Value t5362[] = {Value(function(w453, "", 1, {a2_10106}, 2))}; invoke(t5361, NM(355), SITE(3432), t5362, uint32_t(1)); }); });
if (!truthy(hit2_10113)) {
return made(SHAPE(69), {TX(203), Value(0.0), null, Value(0.0)});
}
double from3_10114 = ({ Value t5363 = get(hit2_10113, NM(77), SITE(3433)); (num(t5363) - num(get(G.FUEL_679, NM(519), SITE(3434)))); }); Value to_10115 = ({ Value t5364 = get(hit2_10113, NM(77), SITE(3435)); add(t5364, get(G.FUEL_679, NM(519), SITE(3436))); }); double left_10116 = (num(get(hit2_10113, NM(77), SITE(3437))) - num(b_10107)); bool still12_10117 = ((less(Value(std::fabs(v_10112)), get(G.FUEL_679, NM(523), SITE(3438)), 0) && less(b_10107, Value(from3_10114), 3)) && less(b_10107, to_10115, 2));
Value state4_10118 = (still12_10117 ? TX(204) : (less(b_10107, to_10115, 1) ? TX(203) : (less(b_10107, Value(from3_10114), 3) ? TX(26) : (less(Value(left_10116), get(G.FUEL_679, NM(371), SITE(3439)), 2) ? TX(205) : TX(206)))));
double litres_10119 = 0.0;
if (still12_10117) {
(void)(litres_10119 = (truthy(ask2_10109) ? ((num(tank3_10111) / num(get(G.FUEL_679, NM(524), SITE(3440)))) * num(dt_10108)) : 0.0));
}
(void)(litres_10119 = Jmin(Jmax(0.0, num(room8_10110)), litres_10119));
return made(SHAPE(70), {state4_10118, Value(litres_10119), hit2_10113, Value(left_10116), Value(({ double t5365 = litres_10119; (t5365 * num(get(hit2_10113, NM(477), SITE(3441)))); })), Value(((v_10112 > 0.0) ? (Jmax(0.0, (num(to_10115) - num(b_10107))) / v_10112) : INFINITY))});
}
// high 24759
double f520(double a2_10758, double b_10759, double v_10760, Value gap3_10761) { Globals& G = *now_; if (missing(gap3_10761)) gap3_10761 = Value(0.55); 
if ((a2_10758 < 2.0)) {
return 0.0;
}
Value w_10762 = add(add(gap3_10761, Value(0.9)), Value((0.1 * a2_10758))); double u_10763 = Jmax(0.0, (v_10760 - (0.035 * a2_10758)));
return (({ double t6995 = (num(({ const Value t6994[] = {Value(a2_10758), Value(2.0), Value(34.0)}; call(G.ease_223, undefined, t6994, uint32_t(3)); })) * std::exp(((-Jmax(0.0, (a2_10758 - 34.0))) / 95.0))); (t6995 * std::exp((((-b_10759) * b_10759) / (num(w_10762) * num(w_10762))))); }) * std::exp((((-u_10763) * u_10763) / (0.3 + ((0.0016 * a2_10758) * a2_10758)))));
}
// function 25130
Value w532(const Call& c) { (void)c;   const Value q2_10886 = c.fn->held_()[0];  Value e_10887 = c[0]; 
return Value(equal(element(e_10887, 2.0), q2_10886));
}
// function 27393
Value w697(const Call& c) { (void)c;     Value p_11520 = c[0]; 
return Value((less(p_11520, Value(0.5), 0) ? (1.0 - (num(p_11520) * 4.0)) : ((-3.0) + (num(p_11520) * 4.0))));
}
// leg3 27424
Value f699(bool far7_11522, Value lx2_11484, Value bx2_11458, Value b_11461, Value H6_11435, Value legs_11470, Value q2_11432, Value a2_11460, Value heel_11485, double by3_11465, double hipY_11488, bool step4_11446, Value o_11431, double crouch_11463, Value LEG_11489, Value c2_11426, Value lt_11486, Value chick_11434, double m3_11433, bool fine_11439, Value ct_11467, Value st4_11468) { Globals& G = *now_; 
Value hip_11523 = ({ double t10200 = (num(lx2_11484) - num(bx2_11458)); f696(Value(t10200), Value(((-num(b_11461)) * 0.55)), bx2_11458, ct_11467, st4_11468, by3_11465); });
Value ft_11524 = undefined; Value k_11525 = undefined;
double e_11526 = (far7_11522 ? (0.035 * num(H6_11435)) : 0.0);
if (less(legs_11470, Value(0.5), 1)) {
{
if (!truthy(get(q2_11432, NM(151), SITE(6668)))) {
return undefined;
}
(void)(ft_11524 = listed({Value(({ double t10201 = (num(bx2_11458) - num(a2_11460)); (t10201 - (num(heel_11485) * 1.4)); })), Value(((by3_11465 - (num(b_11461) * 0.1)) - (far7_11522 ? 0.02 : 0.0)))}));
(void)(k_11525 = listed({Value((num(bx2_11458) - (num(a2_11460) * 0.7))), Value((by3_11465 - (num(b_11461) * 0.5)))}));
}
} else {
if (less(legs_11470, Value((-0.05)), 0)) {
{
double n3_11527 = (-num(legs_11470));
(void)(ft_11524 = listed({add(({ Value t10203 = element(hip_11523, 0.0); add(t10203, ({ const Value t10202[] = {Value(0.0), Value((hipY_11488 * 0.62)), Value(n3_11527)}; call(G.mix3_221, undefined, t10202, uint32_t(3)); })); }), Value(e_11526)), Value(({ Value t10205 = element(hip_11523, 1.0); (num(t10205) - num(({ const Value t10204[] = {Value(hipY_11488), Value((hipY_11488 * 0.72)), Value(n3_11527)}; call(G.mix3_221, undefined, t10204, uint32_t(3)); }))); }))}));
(void)(k_11525 = listed({Value(({ Value t10207 = ({ const Value t10206[] = {element(hip_11523, 0.0), element(ft_11524, 0.0), Value(0.5)}; call(G.mix3_221, undefined, t10206, uint32_t(3)); }); (num(t10207) - (num(heel_11485) * 0.22)); })), ({ const Value t10208[] = {element(hip_11523, 1.0), element(ft_11524, 1.0), Value(0.45)}; call(G.mix3_221, undefined, t10208, uint32_t(3)); })}));
}
} else {
{
Value sx_11528 = Value(0.0); Value up6_11529 = Value(0.0);
if (step4_11446) {
(void)({ const Value t10209 = ({ const Value t10211[] = {Value((({ Value t10212 = get(o_11431, NM(111), SITE(6669)); (num(t10212) / G.TAU16_865); }) + (far7_11522 ? 0.5 : 0.0))), Value((num(get(q2_11432, NM(397), SITE(6670))) * 0.5)), Value(0.6), Value((num(heel_11485) * 0.7))}; call(G.foot__904, undefined, t10211, uint32_t(4)); }); const Value t10210 = listOf(t10209); sx_11528 = element(t10210, 0.0); up6_11529 = element(t10210, 1.0); t10209; });
}
(void)(ft_11524 = listed({({ Value t10213 = add(lx2_11484, Value(e_11526)); add(t10213, sx_11528); }), up6_11529}));
(void)(k_11525 = listed({Value(({ double t10217 = ({ Value t10216 = ({ Value t10214 = add(lx2_11484, Value((e_11526 * 0.6))); add(t10214, Value((num(sx_11528) * 0.45))); }); (num(t10216) - (num(heel_11485) * (0.22 + (num(({ const Value t10215 = get(o_11431, NM(634), SITE(6671)); truthy(t10215) ? t10215 : Value(0.0); })) * 0.8)))); }); (t10217 - (num(up6_11529) * 0.4)); })), Value(({ double t10218 = (num(heel_11485) - (crouch_11463 * 0.6)); (t10218 + (num(up6_11529) * 0.75)); }))}));
}
}
}
(void)({ const Value t10220 = (far7_11522 ? ({ const Value t10219[] = {LEG_11489, TX(456), Value(0.3)}; call(G.blend3_880, undefined, t10219, uint32_t(3)); }) : LEG_11489); set(c2_11426, NM(158), t10220, SITE(6672)); t10220; });
(void)({ const Value t10222 = ({ const Value t10221[] = {Value((num(lt_11486) * (truthy(chick_11434) ? 1.4 : 1.0))), Value((0.8 / m3_11433))}; call(G.max3_869, undefined, t10221, uint32_t(2)); }); set(c2_11426, NM(162), t10222, SITE(6673)); t10222; });
(void)({ const Value t10223 = c2_11426; invoke(t10223, NM(159), SITE(6674), nullptr, uint32_t(0)); });
(void)({ const Value t10224 = c2_11426; ({ const Value t10225[] = {element(hip_11523, 0.0), element(hip_11523, 1.0)}; invoke(t10224, NM(166), SITE(6675), t10225, uint32_t(2)); }); });
(void)({ const Value t10226 = c2_11426; ({ const Value t10227[] = {element(k_11525, 0.0), element(k_11525, 1.0)}; invoke(t10226, NM(165), SITE(6676), t10227, uint32_t(2)); }); });
(void)({ const Value t10228 = c2_11426; ({ const Value t10229[] = {element(ft_11524, 0.0), ({ Value t10230 = element(ft_11524, 1.0); add(t10230, Value((num(lt_11486) * 0.3))); })}; invoke(t10228, NM(165), SITE(6677), t10229, uint32_t(2)); }); });
(void)({ const Value t10231 = c2_11426; invoke(t10231, NM(163), SITE(6678), nullptr, uint32_t(0)); });
if (fine_11439) {
{
Value t_11530 = add(Value((num(heel_11485) * 0.5)), lt_11486);
(void)({ const Value t10232 = c2_11426; invoke(t10232, NM(159), SITE(6679), nullptr, uint32_t(0)); });
if (less(legs_11470, Value(0.5), 1)) {
{
(void)({ const Value t10233 = c2_11426; ({ const Value t10234[] = {element(ft_11524, 0.0), element(ft_11524, 1.0)}; invoke(t10233, NM(166), SITE(6680), t10234, uint32_t(2)); }); });
(void)({ const Value t10235 = c2_11426; ({ const Value t10236[] = {Value((num(element(ft_11524, 0.0)) - num(t_11530))), add(element(ft_11524, 1.0), Value(0.01))}; invoke(t10235, NM(165), SITE(6681), t10236, uint32_t(2)); }); });
}
} else {
if (less(legs_11470, Value((-0.05)), 0)) {
{
for (Walk t10237(listed({Value(0.5), Value(1.0), Value(1.4)})); t10237.next();) { Value d_11531 = t10237.now();
{
(void)({ const Value t10238 = c2_11426; ({ const Value t10239[] = {element(ft_11524, 0.0), element(ft_11524, 1.0)}; invoke(t10238, NM(166), SITE(6682), t10239, uint32_t(2)); }); });
(void)({ const Value t10240 = c2_11426; ({ const Value t10241[] = {({ Value t10243 = element(ft_11524, 0.0); add(t10243, Value(((num(({ const Value t10242[] = {d_11531}; call(G.cos3_867, undefined, t10242, uint32_t(1)); })) * num(t_11530)) * 0.8))); }), ({ Value t10245 = element(ft_11524, 1.0); add(t10245, Value(((num(({ const Value t10244[] = {d_11531}; call(G.sin3_866, undefined, t10244, uint32_t(1)); })) * num(t_11530)) * 0.8))); })}; invoke(t10240, NM(165), SITE(6683), t10241, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_11532 = (less(element(ft_11524, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t10246(listed({Value(f4_11532), Value((f4_11532 - 0.25))})); t10246.next();) { Value d_11533 = t10246.now();
{
(void)({ const Value t10247 = c2_11426; ({ const Value t10248[] = {element(ft_11524, 0.0), ({ Value t10249 = element(ft_11524, 1.0); add(t10249, Value((num(lt_11486) * 0.3))); })}; invoke(t10247, NM(166), SITE(6684), t10248, uint32_t(2)); }); });
(void)({ const Value t10250 = c2_11426; ({ const Value t10251[] = {({ Value t10253 = element(ft_11524, 0.0); add(t10253, Value((num(({ const Value t10252[] = {d_11533}; call(G.cos3_867, undefined, t10252, uint32_t(1)); })) * num(t_11530)))); }), ({ const Value t10254[] = {Value(0.0), ({ Value t10257 = ({ Value t10255 = element(ft_11524, 1.0); add(t10255, Value((num(lt_11486) * 0.3))); }); add(t10257, Value(((num(({ const Value t10256[] = {d_11533}; call(G.sin3_866, undefined, t10256, uint32_t(1)); })) * num(t_11530)) * 0.5))); })}; call(G.max3_869, undefined, t10254, uint32_t(2)); })}; invoke(t10250, NM(165), SITE(6685), t10251, uint32_t(2)); }); });
}
}
(void)({ const Value t10258 = c2_11426; ({ const Value t10259[] = {element(ft_11524, 0.0), ({ Value t10260 = element(ft_11524, 1.0); add(t10260, Value((num(lt_11486) * 0.3))); })}; invoke(t10258, NM(166), SITE(6686), t10259, uint32_t(2)); }); });
(void)({ const Value t10261 = c2_11426; ({ const Value t10262[] = {Value(({ Value t10263 = element(ft_11524, 0.0); (num(t10263) - (num(t_11530) * 0.4)); })), element(ft_11524, 1.0)}; invoke(t10261, NM(165), SITE(6687), t10262, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10265 = ({ const Value t10264[] = {Value((num(lt_11486) * 0.75)), Value((0.7 / m3_11433))}; call(G.max3_869, undefined, t10264, uint32_t(2)); }); set(c2_11426, NM(162), t10265, SITE(6688)); t10265; });
(void)({ const Value t10266 = c2_11426; invoke(t10266, NM(163), SITE(6689), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10267 = element(get(q2_11432, NM(546), SITE(6690)), 4.0); !truthy(t10267) ? t10267 : Value(less(legs_11470, Value(0.5), 2)); }))) {
{
(void)({ const Value t10268 = c2_11426; invoke(t10268, NM(159), SITE(6691), nullptr, uint32_t(0)); });
(void)({ const Value t10269 = c2_11426; ({ const Value t10270[] = {Value((num(element(ft_11524, 0.0)) - num(lt_11486))), ({ Value t10271 = element(ft_11524, 1.0); add(t10271, Value((num(lt_11486) * 0.8))); })}; invoke(t10269, NM(166), SITE(6692), t10270, uint32_t(2)); }); });
(void)({ const Value t10272 = c2_11426; ({ const Value t10273[] = {add(element(ft_11524, 0.0), t_11530), ({ Value t10274 = element(ft_11524, 1.0); add(t10274, Value((less(legs_11470, Value(0.0), 0) ? (num(t_11530) * 0.7) : 0.0))); })}; invoke(t10272, NM(165), SITE(6693), t10273, uint32_t(2)); }); });
(void)({ const Value t10275 = c2_11426; ({ const Value t10276[] = {({ Value t10277 = element(ft_11524, 0.0); add(t10277, Value((num(t_11530) * 0.2))); }), Value(({ Value t10278 = element(ft_11524, 1.0); (num(t10278) - (less(legs_11470, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t10275, NM(165), SITE(6694), t10276, uint32_t(2)); }); });
(void)({ const Value t10279 = c2_11426; invoke(t10279, NM(164), SITE(6695), nullptr, uint32_t(0)); });
(void)({ const Value t10280 = get(c2_11426, NM(158), SITE(6696)); set(c2_11426, NM(25), t10280, SITE(6697)); t10280; });
(void)({ const Value t10281 = c2_11426; invoke(t10281, NM(161), SITE(6698), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// slab2 30882
Value f845(Value xa_12600, Value xb_12601, Value za_12602, Value zb_12603, Value q2_12604, Value al_12605, Value X02_12573, Value X12_12574, Value c2_12566, Value css12_12568, Value PX_12571, Value PY_12572, Value world_12567) { Globals& G = *now_; if (missing(al_12605)) al_12605 = Value(1.0); 
if ((less(xb_12601, X02_12573, 0) || less(xa_12600, X12_12574, 1))) {
return undefined;
}
(void)({ const Value t13223 = c2_12566; invoke(t13223, NM(159), SITE(8511), nullptr, uint32_t(0)); });
(void)({ const Value t13224 = c2_12566; ({ Arr* t13225 = array(1); spread(t13225, f842(xa_12600, za_12602, PX_12571, PY_12572, world_12567)); const Value t13225r = invoke(t13224, NM(166), SITE(8512), t13225->a, uint32_t(t13225->n)); keep(t13225); t13225r; }); });
(void)({ const Value t13226 = c2_12566; ({ Arr* t13227 = array(1); spread(t13227, f842(xb_12601, za_12602, PX_12571, PY_12572, world_12567)); const Value t13227r = invoke(t13226, NM(165), SITE(8513), t13227->a, uint32_t(t13227->n)); keep(t13227); t13227r; }); });
(void)({ const Value t13228 = c2_12566; ({ Arr* t13229 = array(1); spread(t13229, f842(xb_12601, zb_12603, PX_12571, PY_12572, world_12567)); const Value t13229r = invoke(t13228, NM(165), SITE(8514), t13229->a, uint32_t(t13229->n)); keep(t13229); t13229r; }); });
(void)({ const Value t13230 = c2_12566; ({ Arr* t13231 = array(1); spread(t13231, f842(xa_12600, zb_12603, PX_12571, PY_12572, world_12567)); const Value t13231r = invoke(t13230, NM(165), SITE(8515), t13231->a, uint32_t(t13231->n)); keep(t13231); t13231r; }); });
(void)({ const Value t13232 = c2_12566; invoke(t13232, NM(164), SITE(8516), nullptr, uint32_t(0)); });
(void)({ const Value t13234 = ({ const Value t13233[] = {q2_12604, al_12605}; call(css12_12568, undefined, t13233, uint32_t(2)); }); set(c2_12566, NM(25), t13234, SITE(8517)); t13234; });
(void)({ const Value t13235[] = {Value(function(w846, "", 0, {c2_12566}, 2))}; call(G.plain_438, undefined, t13235, uint32_t(1)); });
return undefined;
}
Value w845(const Call& c) { (void)c; const Value X02_12573 = c.fn->held_()[0]; const Value X12_12574 = c.fn->held_()[1]; const Value c2_12566 = c.fn->held_()[2]; const Value css12_12568 = c.fn->held_()[3]; const Value PX_12571 = c.fn->held_()[4]; const Value PY_12572 = c.fn->held_()[5]; const Value world_12567 = c.fn->held_()[6]; return Value(f845(c[0], c[1], c[2], c[3], c[4], c[5], X02_12573, X12_12574, c2_12566, css12_12568, PX_12571, PY_12572, world_12567)); }
// table2 31135
Value f886(Value B12_12790, Value look7_12791, Value P14_12792, Value x_12793, Value r_12794) { 
Value w_12795 = ({ const Value t13614[] = {get(look7_12791, NM(621), SITE(8760))}; call(P14_12792, undefined, t13614, uint32_t(1)); }); Value leg3_12796 = ({ const Value t13615[] = {({ const Value t13616 = get(look7_12791, NM(621), SITE(8761)); ({ const Value t13617[] = {Value(function(w887, "", 1, {}, 2))}; invoke(t13616, NM(16), SITE(8762), t13617, uint32_t(1)); }); })}; call(P14_12792, undefined, t13615, uint32_t(1)); });
for (Walk t13618(listed({Value((-1.0)), Value(1.0)})); t13618.next();) { Value q2_12798 = t13618.now();
{
(void)({ const Value t13619 = B12_12790; ({ const Value t13620[] = {Value((num(add(x_12793, Value((num(q2_12798) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_12795}; invoke(t13619, NM(214), SITE(8763), t13620, uint32_t(5)); }); });
(void)({ const Value t13621 = B12_12790; ({ const Value t13622[] = {Value((num(add(x_12793, Value((num(q2_12798) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_12796, Value(false)}; invoke(t13621, NM(214), SITE(8764), t13622, uint32_t(6)); }); });
(void)({ const Value t13623 = B12_12790; ({ const Value t13624[] = {add(add(x_12793, Value((num(q2_12798) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_12796, Value(false)}; invoke(t13623, NM(214), SITE(8765), t13624, uint32_t(6)); }); });
}
}
(void)({ const Value t13625 = B12_12790; ({ const Value t13626[] = {Value((num(x_12793) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_12795}; invoke(t13625, NM(214), SITE(8766), t13626, uint32_t(5)); }); });
(void)({ const Value t13627 = B12_12790; ({ const Value t13628[] = {Value((num(x_12793) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_12796, Value(false)}; invoke(t13627, NM(214), SITE(8767), t13628, uint32_t(6)); }); });
(void)({ const Value t13629 = B12_12790; ({ const Value t13630[] = {add(x_12793, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_12796, Value(false)}; invoke(t13629, NM(214), SITE(8768), t13630, uint32_t(6)); }); });
(void)({ r_12794; undefined; });
return undefined;
}
// function 31653
Value w935(const Call& c) { (void)c;     Value a2_12940 = c[0]; 
return ({ const Value t14444 = a2_12940; ({ const Value t14445[] = {TX(959), Value(2.0)}; invoke(t14444, NM(922), SITE(9181), t14445, uint32_t(2)); }); });
}
// function 31755
static Sleeper g958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12982 = c[0]; 
Value o_12983 = ({ const Value t14655 = S37_12982; ({ const Value t14656[] = {TX(759), TX(12)}; invoke(t14655, NM(920), SITE(9323), t14656, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14657 = o_12983; ({ const Value t14658[] = {Value((num(get(S37_12982, NM(7), SITE(9324))) - 2.0)), get(S37_12982, NM(108), SITE(9325))}; invoke(t14657, NM(918), SITE(9326), t14658, uint32_t(2)); }); })});
(void)({ const double t14659 = 1.0; set(o_12983, NM(114), Value(t14659), SITE(9327)); t14659; });
Value c2_12984 = ({ const Value t14660 = S37_12982; ({ const Value t14661[] = {TX(546), add(get(S37_12982, NM(7), SITE(9328)), Value(1.4)), get(S37_12982, NM(108), SITE(9329))}; invoke(t14660, NM(927), SITE(9330), t14661, uint32_t(3)); }); });
{ double i_12985 = 0.0;
for (; (i_12985 < 3.0); (i_12985 = (i_12985 + 1.0))) {
{
(void)(co_await Each{({ const Value t14663 = o_12983; ({ const Value t14664[] = {TX(959), Value(3.0), made(SHAPE(104), {TX(680)})}; invoke(t14663, NM(922), SITE(9331), t14664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14665 = o_12983; ({ const Value t14666[] = {TX(935), Value(1.2), made(SHAPE(104), {TX(680)})}; invoke(t14665, NM(922), SITE(9332), t14666, uint32_t(3)); }); })});
if ((i_12985 == 2.0)) {
{
(void)({ const Value t14667 = S37_12982; ({ const Value t14668[] = {TX(791), Value((-20.0)), o_12983}; invoke(t14667, NM(902), SITE(9333), t14668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14669 = o_12983; ({ const Value t14670[] = {TX(791), Value(2.0)}; invoke(t14669, NM(922), SITE(9334), t14670, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14671 = o_12983; ({ const Value t14672[] = {TX(926), Value(1.3)}; invoke(t14671, NM(922), SITE(9335), t14672, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14673 = true; set(c2_12984, NM(928), Value(t14673), SITE(9336)); t14673; });
(void)(co_await Each{({ const Value t14674 = o_12983; ({ const Value t14675[] = {Value((-1.0))}; invoke(t14674, NM(924), SITE(9337), t14675, uint32_t(1)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 31795
Value w961(const Call& c) { (void)c;     Value N8_12991 = c[0]; 
return Value(less(get(N8_12991, NM(273), SITE(9369)), Value(8.0), 1));
}
// function 31813
Value w967(const Call& c) { (void)c;   const Value S37_12999 = c.fn->held_()[0];  Value b_13002 = c[0]; Value i_13003 = c[1]; 
return ({ const Value t14804 = b_13002; ({ const Value t14805[] = {({ Value t14806 = add(get(S37_12999, NM(7), SITE(9417)), Value(0.8)); add(t14806, Value((num(i_13003) * 0.7))); }), get(S37_12999, NM(108), SITE(9418))}; invoke(t14804, NM(918), SITE(9419), t14805, uint32_t(2)); }); });
}
// function 32003
static Sleeper g995(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13060 = c[0]; 
Value a2_13061 = ({ const Value t15162 = S37_13060; ({ const Value t15163[] = {TX(886), TX(12)}; invoke(t15162, NM(920), SITE(9670), t15163, uint32_t(2)); }); }); Value b_13062 = ({ const Value t15164 = S37_13060; ({ const Value t15165[] = {({ const Value t15166 = S37_13060; ({ const Value t15167[] = {TX(944), TX(721), TX(672)}; invoke(t15166, NM(919), SITE(9671), t15167, uint32_t(3)); }); }), TX(12)}; invoke(t15164, NM(920), SITE(9672), t15165, uint32_t(2)); }); });
(void)({ const Value t15168 = b_13062; const Value t15170 = get(t15168, NM(7), SITE(9673)); const double t15171 = (num(t15170) - 0.8); set(t15168, NM(7), Value(t15171), SITE(9674)); t15171; });
(void)(co_await Each{({ const Value t15172 = S37_13060; ({ const Value t15173[] = {({ const Value t15174 = a2_13061; ({ const Value t15175[] = {Value((num(get(S37_13060, NM(7), SITE(9675))) - 0.4)), get(S37_13060, NM(108), SITE(9676))}; invoke(t15174, NM(918), SITE(9677), t15175, uint32_t(2)); }); }), ({ const Value t15176 = b_13062; ({ const Value t15177[] = {add(get(S37_13060, NM(7), SITE(9678)), Value(0.3)), get(S37_13060, NM(108), SITE(9679))}; invoke(t15176, NM(918), SITE(9680), t15177, uint32_t(2)); }); })}; invoke(t15172, NM(270), SITE(9681), t15173, uint32_t(2)); }); })});
(void)({ const double t15178 = 1.0; set(a2_13061, NM(114), Value(t15178), SITE(9682)); t15178; });
(void)({ const double t15179 = 1.0; set(b_13062, NM(114), Value(t15179), SITE(9683)); t15179; });
(void)(co_await Each{({ const Value t15180 = S37_13060; ({ const Value t15181[] = {({ const Value t15182 = a2_13061; ({ const Value t15183[] = {TX(692), Value(6.0)}; invoke(t15182, NM(922), SITE(9684), t15183, uint32_t(2)); }); }), ({ const Value t15184 = b_13062; ({ const Value t15185[] = {TX(792), Value(6.0)}; invoke(t15184, NM(922), SITE(9685), t15185, uint32_t(2)); }); })}; invoke(t15180, NM(270), SITE(9686), t15181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15186 = S37_13060; ({ const Value t15187[] = {({ const Value t15188 = b_13062; ({ const Value t15189[] = {TX(1016), Value(2.0)}; invoke(t15188, NM(922), SITE(9687), t15189, uint32_t(2)); }); }), ({ const Value t15190 = a2_13061; ({ const Value t15191[] = {TX(731), Value(2.0)}; invoke(t15190, NM(922), SITE(9688), t15191, uint32_t(2)); }); })}; invoke(t15186, NM(270), SITE(9689), t15187, uint32_t(2)); }); })});
(void)({ const Value t15192 = S37_13060; ({ const Value t15193[] = {TX(1016), Value((-18.0)), b_13062}; invoke(t15192, NM(902), SITE(9690), t15193, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15194 = S37_13060; ({ const Value t15195[] = {({ const Value t15196 = a2_13061; ({ const Value t15197[] = {Value(1.0)}; invoke(t15196, NM(924), SITE(9691), t15197, uint32_t(1)); }); }), ({ const Value t15198 = b_13062; ({ const Value t15199[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t15198, NM(924), SITE(9692), t15199, uint32_t(2)); }); })}; invoke(t15194, NM(270), SITE(9693), t15195, uint32_t(2)); }); })});
co_return undefined;
}
Value w995(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g995(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32368
Value w1061(const Call& c) { (void)c;   const Value S37_13186 = c.fn->held_()[0];  Value a2_13190 = c[0]; Value i_13191 = c[1]; 
return ({ const Value t15999 = a2_13190; ({ const Value t16000[] = {add(Value((num(get(S37_13186, NM(7), SITE(10265))) - 1.0)), i_13191), get(S37_13186, NM(108), SITE(10266))}; invoke(t15999, NM(918), SITE(10267), t16000, uint32_t(2)); }); });
}
// function 33119
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13403 = c.fn->held_()[0]; Box* c2_13407 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_13405 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17740 = S37_13403; ({ const Value t17741[] = {Value(0.4)}; invoke(t17740, NM(856), SITE(11409), t17741, uint32_t(1)); }); })});
(void)({ const bool t17742 = false; set(c2_13407->v, NM(952), Value(t17742), SITE(11410)); t17742; });
if (truthy(get(c2_13407->v, NM(431), SITE(11411)))) {
(void)(co_await Each{({ const Value t17743 = c2_13407->v; ({ const Value t17744[] = {D9_13405, get(G.Z_1125, NM(111), SITE(11412)), made(SHAPE(191), {Value(true)})}; invoke(t17743, NM(918), SITE(11413), t17744, uint32_t(3)); }); })});
}
(void)({ const Value t17745 = D9_13405; set(c2_13407->v, NM(7), t17745, SITE(11414)); t17745; });
(void)({ Value t17747 = c2_13407->v; ({ const Value t17746 = get(G.Z_1125, NM(111), SITE(11415)); set(t17747, NM(108), t17746, SITE(11416)); t17746; }); });
(void)({ const double t17748 = (-1.0); set(c2_13407->v, NM(114), Value(t17748), SITE(11417)); t17748; });
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33539
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_13510 = c.fn->held_()[0]; const Value S37_13508 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18555 = k_13510; ({ const Value t18556[] = {add(element(get(S37_13508, NM(322), SITE(11987)), 1.0), Value(8.0)), get(k_13510, NM(108), SITE(11988)), made(SHAPE(181), {Value(1.35)})}; invoke(t18555, NM(918), SITE(11989), t18556, uint32_t(3)); }); })});
(void)({ const bool t18557 = true; set(k_13510, NM(928), Value(t18557), SITE(11990)); t18557; });
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33740
Value w1226(const Call& c) { (void)c;   const Value l_13556 = c.fn->held_()[0];   
return ({ const Value t18946 = l_13556; ({ const Value t18947[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t18946, NM(304), SITE(12274), t18947, uint32_t(1)); }); });
}
// function 33813
Value w1240(const Call& c) { (void)c;     Value a2_13586 = c[0]; 
return ({ const Value t19128 = TX(790); set(a2_13586, NM(113), t19128, SITE(12393)); t19128; });
}
// function 36427
Value w1406(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14131 = c[0]; 
return ({ const Value t22435 = a2_14131; ({ const Value t22436[] = {Value(1.0), G.slow3_1135}; invoke(t22435, NM(924), SITE(14485), t22436, uint32_t(2)); }); });
}
// function 36481
static Sleeper g1417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_14151 = c.fn->held_()[0]; const Value a2_14148 = c.fn->held_()[1]; const Value b_14149 = c.fn->held_()[2];  
while (!truthy(get(g_14151, NM(928), SITE(14611)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t22618 = (num(({ Value t22617 = get(a2_14148, NM(7), SITE(14612)); add(t22617, get(b_14149, NM(7), SITE(14613))); })) / 2.0); set(g_14151, NM(7), Value(t22618), SITE(14614)); t22618; });
(void)({ const bool t22619 = false; set(g_14151, NM(952), Value(t22619), SITE(14615)); t22619; });
}
}
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear2 36940
bool f1479(Value px3_14386, Value pz_14387, double t_14388, Value near13_14363, Value a2_14349) { Globals& G = *now_; 
for (Walk t23414(near13_14363); t23414.next();) { Value n3_14389 = t23414.now();
{
if (truthy(element(n3_14389, 6.0))) {
{
double ex_14393 = ({ Value t23416 = ({ const Value t23415[] = {Value((num(px3_14386) - num(element(n3_14389, 0.0))))}; call(G.abs6_1142, undefined, t23415, uint32_t(1)); }); (num(t23416) - num(element(n3_14389, 2.0))); }); double ez_14394 = ({ Value t23418 = ({ const Value t23417[] = {Value((num(pz_14387) - num(element(n3_14389, 1.0))))}; call(G.abs6_1142, undefined, t23417, uint32_t(1)); }); (num(t23418) - num(element(n3_14389, 3.0))); });
if (((ex_14393 < 0.0) && (ez_14394 < 0.0))) {
{
if ((equal(element(n3_14389, 6.0), Value(2.0)) && ({ Value t23427 = ({ const Value t23419[] = {Value(ex_14393), Value(ez_14394)}; call(G.max7_1144, undefined, t23419, uint32_t(2)); }); less(t23427, Value((num(({ const Value t23420[] = {Value(({ Value t23423 = ({ const Value t23421[] = {Value(({ Value t23422 = get(a2_14349, NM(7), SITE(15174)); (num(t23422) - num(element(n3_14389, 0.0))); }))}; call(G.abs6_1142, undefined, t23421, uint32_t(1)); }); (num(t23423) - num(element(n3_14389, 2.0))); })), Value(({ Value t23426 = ({ const Value t23424[] = {Value(({ Value t23425 = get(a2_14349, NM(108), SITE(15175)); (num(t23425) - num(element(n3_14389, 1.0))); }))}; call(G.abs6_1142, undefined, t23424, uint32_t(1)); }); (num(t23426) - num(element(n3_14389, 3.0))); }))}; call(G.max7_1144, undefined, t23420, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_14390 = ({ Value t23430 = element(n3_14389, 0.0); add(t23430, Value((truthy(element(n3_14389, 5.0)) ? ({ Value t23429 = element(element(n3_14389, 5.0), 0.0); (num(t23429) * num(({ const Value t23428[] = {Value(t_14388), Value(0.8)}; call(G.min7_1143, undefined, t23428, uint32_t(2)); }))); }) : 0.0))); }); Value oz_14391 = ({ Value t23433 = element(n3_14389, 1.0); add(t23433, Value((truthy(element(n3_14389, 5.0)) ? ({ Value t23432 = element(element(n3_14389, 5.0), 1.0); (num(t23432) * num(({ const Value t23431[] = {Value(t_14388), Value(0.8)}; call(G.min7_1143, undefined, t23431, uint32_t(2)); }))); }) : 0.0))); }); Value q2_14392 = ({ const Value t23434[] = {px3_14386, pz_14387, null, ox_14390, oz_14391, element(n3_14389, 2.0), element(n3_14389, 3.0)}; call(G.deep_1155, undefined, t23434, uint32_t(7)); });
if ((less(q2_14392, Value(1.0), 0) && !(less(element(n3_14389, 4.0), Value(1.0), 0) && less(q2_14392, Value((num(element(n3_14389, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// pen7 44800
Value f1635(Value w_15627, Value al_15628, double u_15583, Value ctx_15557, Value base10_15585) { if (missing(al_15628)) al_15628 = Value(1.0); 
(void)({ const double t26162 = (num(w_15627) / u_15583); set(ctx_15557, NM(162), Value(t26162), SITE(17251)); t26162; });
(void)({ const double t26163 = (num(base10_15585) * num(al_15628)); set(ctx_15557, NM(45), Value(t26163), SITE(17252)); t26163; });
return undefined;
}
// function 45085
Value w1661(const Call& c) { (void)c;   const Value g_15745 = c.fn->held_()[0]; const Value l_15746 = c.fn->held_()[1]; const Value tone3_15575 = c.fn->held_()[2];  Value h4_15747 = c[0]; Value n3_15748 = c[1]; 
return ({ const Value t26544 = g_15745; ({ const Value t26545[] = {Value((num(n3_15748) / (num(lengthOf(l_15746, SITE(17542))) - 1.0))), ({ const Value t26546[] = {h4_15747}; call(tone3_15575, undefined, t26546, uint32_t(1)); })}; invoke(t26544, NM(43), SITE(17543), t26545, uint32_t(2)); }); });
}
// f3 47323
Value w1710(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16244 = c.fn->held_()[0]; const double W8_16234 = num(c.fn->held_()[1]); const double e_16245 = num(c.fn->held_()[2]);  Value x_16246 = c[0]; Value y_16247 = c[1]; Value o_16248 = c[2]; 
(void)({ const Value t27921[] = {x_16246, y_16247, o_16248}; call(q2_16244, undefined, t27921, uint32_t(3)); });
(void)(G.A_1378 = Value(({ Value t27925 = G.A_1378; (num(t27925) * ({ Value t27924 = ({ const Value t27922[] = {Value(Jmin(num(x_16246), (W8_16234 - num(x_16246)))), Value(0.0), Value(e_16245)}; call(G.ease_223, undefined, t27922, uint32_t(3)); }); (num(t27924) * (1.0 - num(({ const Value t27923[] = {y_16247, Value(0.95), Value(0.998)}; call(G.ease_223, undefined, t27923, uint32_t(3)); })))); })); })));
return undefined;
}
// top2 48434
double f1744(Value X_16897, double G16_16880, double zz_16878, Value H6_16859, Value z_16862, Value eye4_16881, Value land_16875) { Globals& G = *now_; 
double u_16898 = (num(X_16897) / G16_16880); double i_16899 = std::floor(u_16898); double t_16900 = (u_16898 - i_16899); double k2_16901 = ((t_16900 * t_16900) * (3.0 - (2.0 * t_16900)));
return ({ Value t29044 = ({ Value t29041 = add(add(({ const Value t29039[] = {f1743(i_16899, z_16862, H6_16859, land_16875, G16_16880, zz_16878), f1743((i_16899 + 1.0), z_16862, H6_16859, land_16875, G16_16880, zz_16878), Value(k2_16901)}; call(G.mix3_221, undefined, t29039, uint32_t(3)); }), Value(34.0)), Value((zz_16878 * 0.008))); add(t29041, Value(((6.0 + (zz_16878 * 0.0012)) * num(({ const Value t29040[] = {get(H6_16859, NM(106), SITE(18991)), Value(3450.0), Value((num(X_16897) / 900.0)), z_16862}; call(G.noise_225, undefined, t29040, uint32_t(4)); }))))); }); Jmin(num(t29044), ({ double t29043 = ((num(eye4_16881) - 5.0) - (zz_16878 * 0.0035)); (t29043 + (400.0 * num(({ const Value t29042[] = {Value(zz_16878), Value(1100.0), Value(2600.0)}; call(G.ease_223, undefined, t29042, uint32_t(3)); })))); })); });
}
// function 52295
Value w1788(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17120 = c.fn->held_()[0]; const Value A3_17121 = c.fn->held_()[1]; const Value o_17119 = c.fn->held_()[2];  Value p_17122 = c[0]; 
return ({ const Value t29617 = get(G.W2_1582, NM(1278), SITE(19297)); const Value t29618 = element(t29617, element(q2_17120, 0.0)); ({ const Value t29619[] = {p_17122, made(SHAPE(332), {get(A3_17121, NM(532), SITE(19298)), get(A3_17121, NM(534), SITE(19299)), get(element(get(A3_17121, NM(583), SITE(19300)), 0.0), NM(126), SITE(19301))}), ({ const Value t29620 = get(o_17119, NM(169), SITE(19302)); truthy(t29620) ? t29620 : Value(0.0); }), Value(0.0), made(SHAPE(333), {Value(!!truthy(get(o_17119, NM(336), SITE(19303)))), ({ const Value t29621 = get(o_17119, NM(122), SITE(19304)); truthy(t29621) ? t29621 : Value(0.0); }), Value(1.0), get(o_17119, NM(1021), SITE(19305)), ({ const Value t29622 = get(o_17119, NM(1279), SITE(19306)); truthy(t29622) ? t29622 : Value(0.0); }), get(o_17119, NM(276), SITE(19307))})}; call(t29618, t29617, t29619, uint32_t(5)); }); });
}
// function 53048
Value w1857(const Call& c) { (void)c;   const Value z_17622 = c.fn->held_()[0]; const Value e_17621 = c.fn->held_()[1];  Value X_17624 = c[0]; 
return add(add(({ const Value t30462[] = {X_17624}; call(z_17622, undefined, t30462, uint32_t(1)); }), e_17621), Value(0.3));
}
// wide4 53217
bool f1895(Value q2_17831) { 
return less(({ Value t30810 = get(q2_17831, NM(115), SITE(20037)); add(t30810, get(q2_17831, NM(235), SITE(20038))); }), Value(2.1), 1);
}
// arrows 53323
Value f1923(Value K_17907, Value R3_17908, Value col_17909, Value at14_17910) { Globals& G = *now_; 
const Value t30858 = K_17907; needObject(t30858); Value c2_17911 = get(t30858, NM(128), SITE(20076)); Value PX_17912 = get(t30858, NM(296), SITE(20077)); Value PY_17913 = get(t30858, NM(297), SITE(20078)); Value world_17914 = get(t30858, NM(119), SITE(20079)); Value css12_17915 = get(t30858, NM(233), SITE(20080)); Value smear_17916 = get(t30858, NM(370), SITE(20081)); Value H6_17917 = get(world_17914, NM(40), SITE(20082));
if (less(smear_17916, Value(6.0), 1)) {
return undefined;
}
for (Walk t30859(({ const Value t30860 = world_17914; ({ const Value t30861[] = {Value((num(get(R3_17908, NM(117), SITE(20083))) - 200.0)), add(get(R3_17908, NM(118), SITE(20084)), Value(60.0))}; invoke(t30860, NM(405), SITE(20085), t30861, uint32_t(2)); }); })); t30859.next();) { Value e_17918 = t30859.now();
{
if ((less(get(e_17918, NM(114), SITE(20086)), Value(0.0), 0) || !({ Value t30862 = get(e_17918, NM(504), SITE(20087)); less(t30862, get(e_17918, NM(100), SITE(20088)), 0); }))) {
continue;
}
for (Walk t30863(listed({Value(150.0), Value(100.0), Value(55.0)})); t30863.next();) { Value d_17919 = t30863.now();
{
double X_17920 = (num(get(e_17918, NM(77), SITE(20089))) - num(d_17919));
if (((X_17920 < (num(get(R3_17908, NM(117), SITE(20090))) - 8.0)) || less(Value(X_17920), add(get(R3_17908, NM(118), SITE(20091)), Value(2.0)), 1))) {
continue;
}
double z_17921 = ({ double t30865 = G.OURS_228; (t30865 + ({ double t30864 = G.LANE_227; (t30864 * (num(get(e_17918, NM(100), SITE(20092))) - 1.0)); })); }); Value p_17922 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at14_17910; undefined; });
(void)({ const Value t30866 = c2_17911; invoke(t30866, NM(159), SITE(20093), nullptr, uint32_t(0)); });
(void)({ const Value t30867 = p_17922; ({ const Value t30868[] = {Value(function(w1924, "", 2, {c2_17911, PX_17912, Value(X_17920), Value(z_17921), PY_17913, H6_17917}, 2))}; invoke(t30867, NM(21), SITE(20094), t30868, uint32_t(1)); }); });
(void)({ const Value t30869 = c2_17911; invoke(t30869, NM(164), SITE(20095), nullptr, uint32_t(0)); });
(void)({ const Value t30871 = ({ const Value t30870[] = {col_17909, Value((0.8 / (1.0 + (num(smear_17916) * 0.4))))}; call(css12_17915, undefined, t30870, uint32_t(2)); }); set(c2_17911, NM(25), t30871, SITE(20096)); t30871; });
(void)({ const Value t30872 = c2_17911; invoke(t30872, NM(161), SITE(20097), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// r 55326
Value f1982(double q2_18908, Value world_18569, Box* i_18898, Box* j_18899) { Globals& G = *now_; 
return ({ const Value t33597[] = {get(world_18569, NM(106), SITE(21719)), Value((921.0 + q2_18908)), i_18898->v, j_18899->v}; call(G.hash_224, undefined, t33597, uint32_t(4)); });
}
// function 56467
Value w2041(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19386 = c.fn->held_()[0]; const Value name_19387 = c.fn->held_()[1]; Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19412 = c[0]; 
Value T5_19413 = element(l_19386, add(i_19412, Value(3.0))); double w2_19414 = Jmax(0.6, (num(T5_19413) * 0.024));
if (truthy(({ const bool t34945 = less(T5_19413, Value(13.0), 0); t34945 ? Value(t34945) : ({ const Value t34944 = ({ const bool t34943 = !truthy(get(element(l_19386, i_19412), NM(209), SITE(22501))); !t34943 ? Value(t34943) : element(G.STEM_1717, name_19387); }); !truthy(t34944) ? t34944 : Value(!equal(name_19387, TX(106))); }); }))) {
return undefined;
}
Value up6_19415 = (equal(name_19387, TX(106)) ? Value(0.64) : ({ const Value t34946[] = {element(l_19386, i_19412)}; call(G.topOf_1727, undefined, t34946, uint32_t(1)); })); double h5_19416 = ((w2_19414 / 2.0) / num(T5_19413));
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34947 = WX_18625->v; ({ const Value t34948[] = {element(l_19386, add(i_19412, Value(1.0))), element(l_19386, add(i_19412, Value(4.0))), name_19387}; invoke(t34947, NM(438), SITE(22502), t34948, uint32_t(3)); }); }));
}
(void)({ const Value t34949[] = {c2_18567->v, ({ const Value t34950 = get(element(l_19386, i_19412), NM(209), SITE(22503)); truthy(t34950) ? t34950 : listed({listed({Value((-h5_19416)), Value(0.0)}), listed({Value((-h5_19416)), up6_19415}), listed({Value(h5_19416), up6_19415}), listed({Value(h5_19416), Value(0.0)})}); }), element(l_19386, add(i_19412, Value(1.0))), element(l_19386, add(i_19412, Value(2.0))), T5_19413}; call(G.poly_1739, undefined, t34949, uint32_t(5)); });
return undefined;
}
// function 56672
Value w2068(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19561 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19582 = c[0]; 
return ({ const Value t35802[] = {({ const Value t35803[] = {({ Value t35806 = get(i_19561, NM(108), SITE(22994)); f2236(t35806, ({ const Value t35804 = L3_18624->v; ({ const Value t35805[] = {q2_19582}; invoke(t35804, NM(377), SITE(22995), t35805, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); }), get(L3_18624->v, NM(78), SITE(22996)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22997))))))}; call(G.mixc2_1626, undefined, t35803, uint32_t(3)); })}; call(G.css2_1625, undefined, t35802, uint32_t(1)); });
}
// dust2 57447
Value f2106(Value X_19921, Value H6_19922, Value z_19923, Value dir_19924, Value n3_19925, Value long5_19926, Value tall2_19927, Value a0_19928, Value fast_19929, Box* f3_18588, Box* dz_18580, Box* time_18582, Box* c2_18567, Box* PX_18603, Box* PY_18604, Box* tone3_18666, Box* L3_18624, Box* here3_18595, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* ground5_18659, Box* airy2_18664, Value st4_18570) { Globals& G = *now_; if (missing(fast_19929)) fast_19929 = Value(5.0); 
double m3_19930 = (num(f3_18588->v) / num(add(z_19923, dz_18580->v)));
{ double j_19931 = 0.0;
for (; less(Value(j_19931), n3_19925, 0); (j_19931 = (j_19931 + 1.0))) {
{
double go4_19932 = ({ double t36436 = ((num(time_18582->v) * num(fast_19929)) / num(long5_19926)); (t36436 + (j_19931 / num(n3_19925))); }); Value a2_19933 = ({ Value t36439 = ({ const Value t36437[] = {Value(go4_19932)}; call(G.frac__1751, undefined, t36437, uint32_t(1)); }); add(t36439, Value((((num(({ const Value t36438[] = {Value(j_19931), Value(78.0), Value(std::floor(go4_19932))}; call(G.hash_224, undefined, t36438, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_19925)))); });
if ((less(a2_19933, Value(0.0), 0) || less(a2_19933, Value(1.0), 1))) {
continue;
}
double X13_19934 = (num(X_19921) - ((num(dir_19924) * num(a2_19933)) * num(long5_19926)));
double r_19935 = (({ double t36441 = Jmin(0.9, (0.12 + (num(tall2_19927) * 0.5))); (t36441 + ({ double t36440 = (num(tall2_19927) * 0.7); (t36440 * Jpow(num(a2_19933), 0.7)); })); }) * m3_19930);
for (Walk t36442(listed({Value(0.0), Value(1.0), Value(2.0)})); t36442.next();) { Value e_19936 = t36442.now();
(void)({ Value t36453 = c2_18567->v; double t36454 = ({ Value t36443 = f2216(Value(X13_19934), z_19923, carX_18598, s2_18590, f3_18588, dz_18580); (num(t36443) - (((((num(dir_19924) * num(e_19936)) * num(long5_19926)) / num(n3_19925)) / 3.0) * m3_19930)); }); double t36455 = ({ double t36447 = f2217(({ const Value t36444[] = {Value(X13_19934)}; call(H6_19922, undefined, t36444, uint32_t(1)); }), z_19923, yh_18600, H0_18597, f3_18588, dz_18580); (t36447 - Jmax((r_19935 * 0.72), ((0.35 + ({ double t36446 = (num(a2_19933) * num(tall2_19927)); (t36446 * (0.55 + (0.5 * num(({ const Value t36445[] = {Value(j_19931), e_19936, Value(77.0)}; call(G.hash_224, undefined, t36445, uint32_t(3)); }))))); })) * m3_19930))); }); double t36456 = (r_19935 * (1.0 - (0.14 * num(e_19936)))); Value t36457 = ({ const Value t36448[] = {f2236(z_19923, undefined, ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), ({ const Value t36449[] = {get(L3_18624->v, NM(274), SITE(23365)), G.WARM8_1698, Value(0.15)}; call(G.mixc2_1626, undefined, t36449, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1626, undefined, t36448, uint32_t(3)); }); double t36458 = ({ double t36452 = ({ double t36451 = ({ double t36450 = (num(a0_19928) * 0.85); (t36450 * (1.0 - num(a2_19933))); }); (t36451 * Jmin(1.0, (num(a2_19933) * 14.0))); }); (t36452 * (1.0 - num(get(here3_18595->v, NM(488), SITE(23366))))); }); f66(t36453, Value(t36454), Value(t36455), t36456, t36457, Value(t36458), add(Value(j_19931), e_19936)); });
}
}
} }
return undefined;
}
Value w2106(const Call& c) { (void)c; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_18570 = c.fn->held_()[15]; return Value(f2106(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_18588, dz_18580, time_18582, c2_18567, PX_18603, PY_18604, tone3_18666, L3_18624, here3_18595, carX_18598, s2_18590, yh_18600, H0_18597, ground5_18659, airy2_18664, st4_18570)); }
// climb 58557
double f2194(double z_20477, Box* PY_18604, Value world_18569, Value X3_20471, Value H02_20472, Box* PX_18603, Value X_20469, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580, Box* carX_18598, Box* s2_18590) { 
return ({ double t37977 = ({ double t37975 = f2217(({ const Value t37973 = world_18569; ({ const Value t37974[] = {X3_20471}; invoke(t37973, NM(40), SITE(24290), t37974, uint32_t(1)); }); }), Value(z_20477), yh_18600, H0_18597, f3_18588, dz_18580); (t37975 - f2217(H02_20472, Value(z_20477), yh_18600, H0_18597, f3_18588, dz_18580)); }); std::atan2(t37977, ({ Value t37976 = f2216(X3_20471, Value(z_20477), carX_18598, s2_18590, f3_18588, dz_18580); (num(t37976) - num(f2216(X_20469, Value(z_20477), carX_18598, s2_18590, f3_18588, dz_18580))); })); });
}
// PX 54999
Value f2216(Value X_20708, Value z_20709, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580) { 
return add(carX_18598->v, Value(({ double t38509 = ((num(X_20708) - num(s2_18590->v)) * num(f3_18588->v)); (t38509 / num(add(z_20709, dz_18580->v))); })));
}
Value w2216(const Call& c) { (void)c; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2216(c[0], c[1], carX_18598, s2_18590, f3_18588, dz_18580)); }
// go4 55062
Value f2250(Value K_20779, Value paint4_20776, Value mk_20777) { 
return ({ const Value t38595[] = {K_20779, ({ Value t38597; t38597 = ({ const Value t38598 = mk_20777; if (t38598.none()) goto L38596; ({ const Value t38599[] = {K_20779}; call(t38598, undefined, t38599, uint32_t(1)); }); }); L38596: t38597; })}; call(paint4_20776, undefined, t38595, uint32_t(2)); });
}
// function 55538
Value w2272(const Call& c) { (void)c;   Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20893 = c[0]; 
return ({ const Value t38789 = get(element(RG_18581->v, q2_20893), NM(459), SITE(24748)); !truthy(t38789) ? t38789 : get(element(RG_18581->v, q2_20893), NM(421), SITE(24749)); });
}
// function 57707
Value w2308(const Call& c) { (void)c;   const Value RR__18786 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1837(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), RR__18786);
}
// granite 64102
Value f2472(Value K_22121, Value n3_22122, Value z_22123, Value i0_22124, Value N8_22125, Value x02_22126, Value dx_22127) { Globals& G = *now_; 
const Value t41017 = K_22121; needObject(t41017); Value c2_22128 = get(t41017, NM(128), SITE(26247)); Value css12_22129 = get(t41017, NM(233), SITE(26248)); Value mixc16_22130 = get(t41017, NM(234), SITE(26249)); Value L3_22131 = get(t41017, NM(171), SITE(26250)); Value sd_22132 = get(get(K_22121, NM(119), SITE(26251)), NM(106), SITE(26252)); double G16_22133 = (num(z_22123) * 0.34); double m3_22134 = ({ Value t41018 = get(K_22121, NM(181), SITE(26253)); (num(t41018) / num(add(z_22123, get(K_22121, NM(285), SITE(26254))))); }); Value on13_22135 = ({ const Value t41019[] = {K_22121, TX(1902)}; call(G.share_1953, undefined, t41019, uint32_t(2)); }); double a2_22136 = (std::floor(((num(i0_22124) * num(dx_22127)) / G16_22133)) - 1.0); double b_22137 = (std::ceil(((num(add(i0_22124, N8_22125)) * num(dx_22127)) / G16_22133)) + 1.0); Value base10_22138 = ({ const Value t41020 = K_22121; ({ const Value t41021[] = {z_22123, ({ const Value t41022 = K_22121; ({ const Value t41023[] = {({ const Value t41024 = L3_22131; ({ const Value t41025[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t41024, NM(267), SITE(26255), t41025, uint32_t(1)); }); }), Value(0.5)}; invoke(t41022, NM(281), SITE(26256), t41023, uint32_t(2)); }); })}; invoke(t41020, NM(284), SITE(26257), t41021, uint32_t(2)); }); }); Value dark5_22139 = ({ const Value t41026[] = {base10_22138, get(L3_22131, NM(78), SITE(26258)), Value(0.45)}; call(mixc16_22130, undefined, t41026, uint32_t(3)); }); Value sun_22140 = ({ const Value t41027[] = {K_22121}; call(G.sunSide_1915, undefined, t41027, uint32_t(1)); });
{ Box* g_22141 = box(Value(a2_22136));
for (bool t41028 = false;; t41028 = true) { if (t41028) { g_22141 = box(g_22141->v); (g_22141->v = Value((num(g_22141->v) + 1.0)));
 } if (!less(g_22141->v, Value(b_22137), 2)) break;
{

if (less(f2473(0.0, sd_22132, g_22141, n3_22122), Value(0.5), 1)) {
continue;
}
double X_22143 = (num(({ Value t41029 = add(g_22141->v, Value(0.2)); add(t41029, Value((0.6 * num(f2473(1.0, sd_22132, g_22141, n3_22122))))); })) * G16_22133);
if (less(({ const Value t41030[] = {Value(X_22143)}; call(on13_22135, undefined, t41030, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_22144 = add(({ const Value t41031 = K_22121; ({ const Value t41032[] = {({ const Value t41033 = get(K_22121, NM(78), SITE(26259)); ({ const Value t41034[] = {Value(X_22143), z_22123}; invoke(t41033, NM(53), SITE(26260), t41034, uint32_t(2)); }); }), z_22123}; invoke(t41031, NM(297), SITE(26261), t41032, uint32_t(2)); }); }), Value(2.0)); Value x_22145 = ({ const Value t41035 = K_22121; ({ const Value t41036[] = {Value(X_22143), z_22123}; invoke(t41035, NM(296), SITE(26262), t41036, uint32_t(2)); }); }); double w_22146 = ((num(z_22123) * (0.07 + (0.1 * num(f2473(2.0, sd_22132, g_22141, n3_22122))))) * m3_22134); double h4_22147 = (w_22146 * (0.24 + (0.3 * num(f2473(3.0, sd_22132, g_22141, n3_22122))))); double k_22148 = 9.0;
if (((({ Value t41037 = add(x_22145, Value(w_22146)); less(t41037, get(get(K_22121, NM(82), SITE(26263)), NM(7), SITE(26264)), 0); }) || ({ double t41038 = (num(x_22145) - w_22146); less(Value(t41038), get(K_22121, NM(300), SITE(26265)), 1); })) || (w_22146 < 5.0))) {
continue;
}
Value l_22149 = Value(array());
{ double e_22151 = 0.0;
for (; (e_22151 < k_22148); (e_22151 = (e_22151 + 1.0))) {
{
double u_22152 = ((((e_22151 + 0.5) / k_22148) * 2.0) - 1.0); double up6_22153 = (std::sqrt((1.0 - (u_22152 * u_22152))) * (0.5 + (0.5 * num(({ const Value t41040[] = {sd_22132, g_22141->v, Value(e_22151), n3_22122}; call(G.hash_224, undefined, t41040, uint32_t(4)); })))));
{ double q2_22154 = 0.0;
for (; (q2_22154 < 2.0); (q2_22154 = (q2_22154 + 1.0))) {
(void)({ const Value t41042 = l_22149; ({ const Value t41043[] = {listed({add(x_22145, Value(((u_22152 * w_22146) * 0.9))), Value((num(y02_22144) - ((h4_22147 * up6_22153) * (truthy(q2_22154) ? 0.42 : 0.86)))), Value((w_22146 * (0.13 + (0.1 * num(({ const Value t41044[] = {sd_22132, g_22141->v, Value(({ double t41045 = e_22151; (t41045 + (20.0 * q2_22154)); }))}; call(G.hash_224, undefined, t41044, uint32_t(3)); })))))), Value((h4_22147 * (0.2 + (0.16 * num(({ const Value t41046[] = {sd_22132, g_22141->v, Value(({ double t41047 = (e_22151 + 50.0); (t41047 + q2_22154); }))}; call(G.hash_224, undefined, t41046, uint32_t(3)); }))))))})}; invoke(t41042, NM(2), SITE(26266), t41043, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t41048 = l_22149; ({ const Value t41049[] = {Value(function(w2474, "", 2, {}, 2))}; invoke(t41048, NM(67), SITE(26267), t41049, uint32_t(1)); }); });
for (Walk t41050(l_22149); t41050.next();) { const Value t41051 = listOf(t41050.now()); Value cx_22157 = element(t41051, 0.0); Value cy_22158 = element(t41051, 1.0); Value rx_22159 = element(t41051, 2.0); Value ry_22160 = element(t41051, 3.0);
{
(void)({ const Value t41052 = c2_22128; invoke(t41052, NM(159), SITE(26268), nullptr, uint32_t(0)); });
(void)({ const Value t41053 = c2_22128; ({ const Value t41054[] = {cx_22157, cy_22158, rx_22159, ry_22160, Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t41053, NM(160), SITE(26269), t41054, uint32_t(7)); }); });
(void)({ const Value t41055 = c2_22128; ({ const Value t41056[] = {Value((num(cx_22157) - num(rx_22159))), cy_22158, Value((2.0 * num(rx_22159))), Value(Jmax(0.0, (num(y02_22144) - num(cy_22158))))}; invoke(t41055, NM(214), SITE(26270), t41056, uint32_t(4)); }); });
(void)({ const Value t41058 = ({ const Value t41057[] = {base10_22138}; call(css12_22129, undefined, t41057, uint32_t(1)); }); set(c2_22128, NM(25), t41058, SITE(26271)); t41058; });
(void)({ const Value t41059 = c2_22128; invoke(t41059, NM(161), SITE(26272), nullptr, uint32_t(0)); });
(void)({ const Value t41060 = c2_22128; invoke(t41060, NM(159), SITE(26273), nullptr, uint32_t(0)); });
(void)({ const Value t41061 = c2_22128; ({ const Value t41062[] = {Value((num(cx_22157) - ((num(sun_22140) * num(rx_22159)) * 0.3))), add(cy_22158, Value((num(ry_22160) * 0.28))), Value((num(rx_22159) * 0.7)), Value((num(ry_22160) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t41061, NM(160), SITE(26274), t41062, uint32_t(7)); }); });
(void)({ const Value t41064 = ({ const Value t41063[] = {dark5_22139, Value(0.42)}; call(css12_22129, undefined, t41063, uint32_t(2)); }); set(c2_22128, NM(25), t41064, SITE(26275)); t41064; });
(void)({ const Value t41065 = c2_22128; invoke(t41065, NM(161), SITE(26276), nullptr, uint32_t(0)); });
if (less(rx_22159, Value(6.0), 1)) {
{
(void)({ const Value t41066 = c2_22128; invoke(t41066, NM(159), SITE(26277), nullptr, uint32_t(0)); });
(void)({ const Value t41067 = c2_22128; ({ const Value t41068[] = {cx_22157, cy_22158, rx_22159, ry_22160, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t41067, NM(160), SITE(26278), t41068, uint32_t(7)); }); });
(void)({ const Value t41071 = ({ const Value t41069[] = {({ const Value t41070[] = {base10_22138, G.BLACK2_393, Value(0.5)}; call(mixc16_22130, undefined, t41070, uint32_t(3)); }), Value(0.45)}; call(css12_22129, undefined, t41069, uint32_t(2)); }); set(c2_22128, NM(158), t41071, SITE(26279)); t41071; });
(void)({ const double t41072 = 0.8; set(c2_22128, NM(162), Value(t41072), SITE(26280)); t41072; });
(void)({ const Value t41073 = c2_22128; invoke(t41073, NM(163), SITE(26281), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 65352
Value w2544(const Call& c) { (void)c;     Value q2_22585 = c[0]; Value e_22586 = c[1]; 
return e_22586;
}
// rail 69277
Value f2580(Value K_22852) { Globals& G = *now_; 
double z_22853 = 98.0; double m3_22855 = ({ Value t42618 = get(K_22852, NM(181), SITE(27204)); (num(t42618) / num(add(Value(z_22853), get(K_22852, NM(285), SITE(27205))))); }); Value xl_22856 = ({ const Value t42619 = K_22852; ({ const Value t42620[] = {get(K_22852, NM(77), SITE(27206)), Value(z_22853)}; invoke(t42619, NM(296), SITE(27207), t42620, uint32_t(2)); }); }); double Xa_22857 = ({ Value t42621 = get(K_22852, NM(77), SITE(27208)); (num(t42621) - (((num(xl_22856) - num(get(get(K_22852, NM(82), SITE(27209)), NM(7), SITE(27210)))) + 20.0) / m3_22855)); }); Value Xb_22858 = ({ Value t42622 = get(K_22852, NM(77), SITE(27211)); add(t42622, Value(((num(add(get(K_22852, NM(300), SITE(27212)), Value(20.0))) - num(xl_22856)) / m3_22855))); });
Value t_22859 = ({ const Value t42623 = get(K_22852, NM(197), SITE(27213)); ({ const Value t42624[] = {Value(function(w2582, "", 1, {Value(Xa_22857), Xb_22858}, 2))}; invoke(t42623, NM(355), SITE(27214), t42624, uint32_t(1)); }); });
if ((!truthy(t_22859) || !truthy(f2581((num(({ Value t42625 = get(t_22859, NM(77), SITE(27215)); add(t42625, get(t_22859, NM(75), SITE(27216))); })) / 2.0), K_22852)))) {
return undefined;
}
double a2_22860 = Jmax(Xa_22857, num(add(get(t_22859, NM(77), SITE(27217)), Value(260.0)))); double b_22861 = Jmin(num(Xb_22858), (num(get(t_22859, NM(75), SITE(27218))) - 260.0));
if ((b_22861 <= a2_22860)) {
return undefined;
}
Value hid_22862 = Value(function(w2583, "hid", 1, {K_22852}, 2)); Value P14_22864 = f126(K_22852, made(SHAPE(33), {({ const Value t42626 = K_22852; ({ const Value t42627[] = {get(K_22852, NM(77), SITE(27219)), Value(z_22853)}; invoke(t42626, NM(296), SITE(27220), t42627, uint32_t(2)); }); }), ({ const Value t42628 = K_22852; ({ const Value t42629[] = {({ const Value t42630 = get(K_22852, NM(119), SITE(27221)); ({ const Value t42631[] = {get(K_22852, NM(77), SITE(27222))}; invoke(t42630, NM(40), SITE(27223), t42631, uint32_t(1)); }); }), Value(z_22853)}; invoke(t42628, NM(297), SITE(27224), t42629, uint32_t(2)); }); }), Value(m3_22855), ({ const Value t42632[] = {K_22852, Value(z_22853)}; call(G.near23_1820, undefined, t42632, uint32_t(2)); }), ({ const Value t42633 = K_22852; ({ const Value t42634[] = {get(K_22852, NM(48), SITE(27225)), Value(0.5)}; invoke(t42633, NM(233), SITE(27226), t42634, uint32_t(2)); }); }), Value(function(w2586, "r", 0, {}, 2))}), undefined); Value q2_22865 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_22862; undefined; });
double n3_22867 = std::ceil(((b_22861 - a2_22860) / 10.0)); Value l_22868 = ({ const Value t42635[] = {Value(n3_22867), Value(function(w2588, "", 1, {Value(a2_22860), Value(b_22861)}, 2))}; call(G.ring_2090, undefined, t42635, uint32_t(2)); });
{ double X_22878 = (std::ceil((a2_22860 / 32.0)) * 32.0);
for (; (X_22878 < b_22861); (void)(X_22878 = (X_22878 + 32.0))) {
(void)({ const Value t42637 = P14_22864; ({ const Value t42638[] = {listed({listed({Value((({ double t42639 = X_22878; (t42639 - num(get(K_22852, NM(77), SITE(27227)))); }) - 0.55)), Value((f2587(Value(X_22878), K_22852) - 2.0))}), listed({Value((({ double t42640 = X_22878; (t42640 - num(get(K_22852, NM(77), SITE(27228)))); }) - 0.55)), Value((({ double t42641 = f2587(Value(X_22878), K_22852); (t42641 + f2585(Value(X_22878), K_22852)); }) - 1.2))}), listed({Value((({ double t42642 = X_22878; (t42642 - num(get(K_22852, NM(77), SITE(27229)))); }) + 0.55)), Value((({ double t42643 = f2587(Value(X_22878), K_22852); (t42643 + f2585(Value(X_22878), K_22852)); }) - 1.2))}), listed({Value((({ double t42644 = X_22878; (t42644 - num(get(K_22852, NM(77), SITE(27230)))); }) + 0.55)), Value((f2587(Value(X_22878), K_22852) - 2.0))})}), q2_22865}; invoke(t42637, NM(245), SITE(27231), t42638, uint32_t(2)); }); });
} }
(void)({ const Value t42645 = P14_22864; ({ const Value t42646[] = {({ Arr* t42647 = array(2); spread(t42647, ({ const Value t42648 = l_22868; ({ const Value t42649[] = {Value(function(w2589, "", 1, {K_22852}, 2))}; invoke(t42648, NM(16), SITE(27232), t42649, uint32_t(1)); }); })); spread(t42647, ({ const Value t42652 = ({ const Value t42651 = ({ const Value t42650 = l_22868; invoke(t42650, NM(211), SITE(27233), nullptr, uint32_t(0)); }); invoke(t42651, NM(201), SITE(27234), nullptr, uint32_t(0)); }); ({ const Value t42653[] = {Value(function(w2590, "", 1, {K_22852}, 2))}; invoke(t42652, NM(16), SITE(27235), t42653, uint32_t(1)); }); })); Value{t42647}; }), q2_22865}; invoke(t42645, NM(245), SITE(27236), t42646, uint32_t(2)); }); });
for (Walk t42654(listed({listed({add(get(t_22859, NM(77), SITE(27237)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_22859, NM(75), SITE(27238))) - 260.0)), Value((-1.0))})})); t42654.next();) { const Value t42655 = listOf(t42654.now()); Value X_22881 = element(t42655, 0.0); Value d_22882 = element(t42655, 1.0);
if ((less(X_22881, Value((Xa_22857 - 30.0)), 1) && less(X_22881, add(Xb_22858, Value(30.0)), 0))) {
{
double x_22883 = ({ double t42656 = (num(X_22881) - num(get(K_22852, NM(77), SITE(27239)))); (t42656 + (less(d_22882, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_22884 = f2587(X_22881, K_22852);
(void)({ const Value t42657 = P14_22864; ({ const Value t42658[] = {Value(x_22883), Value((y_22884 - 2.0)), Value(18.0), Value((f2585(X_22881, K_22852) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t42657, NM(82), SITE(27240), t42658, uint32_t(5)); }); });
(void)({ const Value t42659 = P14_22864; ({ const Value t42660[] = {Value((x_22883 - 1.0)), Value(((y_22884 + f2585(X_22881, K_22852)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t42659, NM(82), SITE(27241), t42660, uint32_t(5)); }); });
(void)({ const Value t42661 = P14_22864; ({ const Value t42662[] = {listed({listed({listed({Value((x_22883 + 1.0)), Value(((y_22884 + f2585(X_22881, K_22852)) - 1.6))}), listed({Value((x_22883 + 1.0)), Value(((y_22884 + f2585(X_22881, K_22852)) + 2.8))})}), listed({listed({Value((x_22883 + 17.0)), Value(((y_22884 + f2585(X_22881, K_22852)) - 1.6))}), listed({Value((x_22883 + 17.0)), Value(((y_22884 + f2585(X_22881, K_22852)) + 2.8))})})}), get(P14_22864, NM(239), SITE(27242)), Value(1.2)}; invoke(t42661, NM(246), SITE(27243), t42662, uint32_t(3)); }); });
(void)({ const Value t42663 = P14_22864; ({ const Value t42664[] = {Value((x_22883 + 1.4)), Value((y_22884 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(432), {Value(0.8)})}; invoke(t42663, NM(254), SITE(27244), t42664, uint32_t(10)); }); });
}
}
}
double c2_22869 = (num(({ Value t42665 = get(t_22859, NM(77), SITE(27245)); add(t42665, get(t_22859, NM(75), SITE(27246))); })) / 2.0); double way3_22870 = (({ Value t42666 = get(t_22859, NM(75), SITE(27247)); (num(t42666) - num(get(t_22859, NM(77), SITE(27248)))); }) + 500.0);
for (Walk t42667(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t42667.next();) { const Value t42668 = listOf(t42667.now()); Value dir_22885 = element(t42668, 0.0); Value ph_22886 = element(t42668, 1.0);
{
Value X_22887 = add(Value(c2_22869), ({ const Value t42669[] = {K_22852, Value(way3_22870), Value(14.0), ph_22886, dir_22885}; call(G.run_398, undefined, t42669, uint32_t(5)); }));
if (((less(X_22887, Value((a2_22860 - 30.0)), 0) || less(X_22887, Value((b_22861 + 30.0)), 1)) || ({ double t42671 = std::fabs((num(X_22887) - c2_22869)); (t42671 > ((({ Value t42670 = get(t_22859, NM(75), SITE(27249)); (num(t42670) - num(get(t_22859, NM(77), SITE(27250)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_22888 = 0.0;
for (; (e_22888 < 4.0); (e_22888 = (e_22888 + 1.0))) {
{
double x_22889 = ({ double t42673 = (num(X_22887) - num(get(K_22852, NM(77), SITE(27251)))); (t42673 + ((e_22888 - 1.5) * 9.6)); }); double y_22890 = (({ double t42674 = f2587(X_22887, K_22852); (t42674 + f2585(X_22887, K_22852)); }) - 0.9); double w_22891 = 9.2;
(void)({ const Value t42675 = P14_22864; ({ const Value t42676[] = {listed({listed({Value((x_22889 - (w_22891 / 2.0))), Value(y_22890)}), listed({Value(((x_22889 - (w_22891 / 2.0)) - ((less(dir_22885, Value(0.0), 0) && !truthy(e_22888)) ? 1.6 : 0.0))), Value((y_22890 + 1.6))}), listed({Value((x_22889 - (w_22891 / 2.0))), Value((y_22890 + 3.7))}), listed({Value((x_22889 + (w_22891 / 2.0))), Value((y_22890 + 3.7))}), listed({Value(((x_22889 + (w_22891 / 2.0)) + ((less(dir_22885, Value(0.0), 1) && (e_22888 == 3.0)) ? 1.6 : 0.0))), Value((y_22890 + 1.6))}), listed({Value((x_22889 + (w_22891 / 2.0))), Value(y_22890)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t42675, NM(245), SITE(27252), t42676, uint32_t(2)); }); });
(void)({ const Value t42677 = P14_22864; ({ const Value t42678[] = {Value(((x_22889 - (w_22891 / 2.0)) + 0.5)), Value((y_22890 + 1.7)), Value((w_22891 - 1.0)), Value(1.3), ({ const Value t42679 = K_22852; ({ const Value t42680[] = {({ const Value t42681 = K_22852; ({ const Value t42682[] = {({ const Value t42683 = get(K_22852, NM(171), SITE(27253)); ({ const Value t42684[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t42683, NM(267), SITE(27254), t42684, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t42685 = get(K_22852, NM(171), SITE(27255)); ({ const Value t42686[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t42685, NM(101), SITE(27256), t42686, uint32_t(4)); }); }))))}; invoke(t42681, NM(234), SITE(27257), t42682, uint32_t(3)); }); })}; invoke(t42679, NM(233), SITE(27258), t42680, uint32_t(1)); }); }), Value(false)}; invoke(t42677, NM(82), SITE(27259), t42678, uint32_t(6)); }); });
(void)({ const Value t42687 = P14_22864; ({ const Value t42688[] = {Value((x_22889 - (w_22891 / 2.0))), Value((y_22890 + 0.7)), Value(w_22891), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t42687, NM(82), SITE(27260), t42688, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 75485
Value w2781(const Call& c) { (void)c;     Value q2_24423 = c[0]; 
return ({ const Value t45985 = get(q2_24423, NM(1564), SITE(29254)); truthy(t45985) ? t45985 : Value(0.0); });
}
// dome3 75508
Value f2784(double y02_24459, double y12_24460, double k_24461, Value col_24462, Value P14_24437, double a2_24438, double w_24449, Value h4_24439, bool fine_24444) { Globals& G = *now_; 
return ({ const Value t46038 = P14_24437; ({ const Value t46039[] = {listed({listed({Value((a2_24438 - (w_24449 * k_24461))), Value((num(h4_24439) * y02_24459))}), listed({Value((a2_24438 - ((w_24449 * k_24461) * 0.96))), Value((num(h4_24439) * num(({ const Value t46040[] = {Value(y02_24459), Value(y12_24460), Value(0.5)}; call(G.mix3_221, undefined, t46040, uint32_t(3)); })))), Value((a2_24438 - ((w_24449 * k_24461) * 0.34))), Value((num(h4_24439) * num(({ const Value t46041[] = {Value(y02_24459), Value(y12_24460), Value(0.82)}; call(G.mix3_221, undefined, t46041, uint32_t(3)); }))))}), listed({Value((a2_24438 - (w_24449 * 0.035))), Value((num(h4_24439) * y12_24460))}), listed({Value((a2_24438 + (w_24449 * 0.035))), Value((num(h4_24439) * y12_24460))}), listed({Value((a2_24438 + ((w_24449 * k_24461) * 0.34))), Value((num(h4_24439) * num(({ const Value t46042[] = {Value(y02_24459), Value(y12_24460), Value(0.82)}; call(G.mix3_221, undefined, t46042, uint32_t(3)); }))))}), listed({Value((a2_24438 + ((w_24449 * k_24461) * 0.96))), Value((num(h4_24439) * num(({ const Value t46043[] = {Value(y02_24459), Value(y12_24460), Value(0.5)}; call(G.mix3_221, undefined, t46043, uint32_t(3)); })))), Value((a2_24438 + (w_24449 * k_24461))), Value((num(h4_24439) * y02_24459))})}), col_24462, Value(fine_24444)}; invoke(t46038, NM(481), SITE(29281), t46039, uint32_t(3)); }); });
}
// function 84146
Value w2967(const Call& c) { (void)c;     Value __26201 = c[0]; Value e_26202 = c[1]; 
return listed({Value((3.0 + (num(e_26202) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_26202) * 1.6)))))});
}
// function 84243
Value w2974(const Call& c) { (void)c;   const Value w_26247 = c.fn->held_()[0];  Value __26273 = c[0]; Value e_26274 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_26274) * (num(w_26247) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_26274) * (num(w_26247) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 87219
Value w3000(const Call& c) { (void)c;   const Value id_26493 = c.fn->held_()[0];  Value q2_26494 = c[0]; 
return Value(equal(get(q2_26494, NM(49), SITE(31904)), id_26493));
}
// hanging 88957
Value f3048(Value K_26829, Value Q2_26830, double z_26831, Value o_26832) { Globals& G = *now_; 
const Value t51202 = listOf(({ const Value t51201[] = {K_26829, Value(z_26831), Value(40.0)}; call(G.span3_2737, undefined, t51201, uint32_t(3)); })); Value x02_26833 = element(t51202, 0.0); Value x12_26834 = element(t51202, 1.0); double m3_26835 = ({ Value t51203 = get(K_26829, NM(181), SITE(32221)); (num(t51203) / num(add(Value(z_26831), get(K_26829, NM(285), SITE(32222))))); }); Value see3_26836 = add(({ const Value t51204[] = {K_26829, Value(z_26831)}; call(G.up2_2750, undefined, t51204, uint32_t(2)); }), Value(5.0));
{ Box* i_26837 = box(Value(std::floor((num(x02_26833) / num(get(o_26832, NM(1601), SITE(32223)))))));
for (bool t51205 = false;; t51205 = true) { if (t51205) { i_26837 = box(i_26837->v); (i_26837->v = Value((num(i_26837->v) + 1.0)));
 } if (!({ Value t51206 = i_26837->v; less(t51206, Value(std::ceil((num(x12_26834) / num(get(o_26832, NM(1601), SITE(32224)))))), 2); })) break;
{

if (({ Value t51208 = f3049(0.0, Q2_26830, z_26831, i_26837); less(t51208, ({ const Value t51207 = get(o_26832, NM(60), SITE(32225)); !t51207.none() ? t51207 : Value(0.4); }), 1); })) {
continue;
}
double X_26839 = ({ Value t51210 = ({ Value t51209 = add(i_26837->v, Value(0.5)); add(t51209, Value((0.3 * (num(f3049(1.0, Q2_26830, z_26831, i_26837)) - 0.5)))); }); (num(t51210) * num(get(o_26832, NM(1601), SITE(32226)))); }); Value R3_26840 = ({ const Value t51211 = Q2_26830; ({ const Value t51212[] = {Value(X_26839), Value(z_26831)}; invoke(t51211, NM(249), SITE(32227), t51212, uint32_t(2)); }); }); Value D9_26841 = ({ double t51215 = double(i32((num(f3049(2.0, Q2_26830, z_26831, i_26837)) * 5.0)) | i32(0.0)); f3039(Q2_26830, Value((z_26831 + 1.0)), t51215, ({ Obj* t51213 = object(2); copyInto(t51213, o_26832); t51213->put(NM(56), ({ const Value t51214 = get(o_26832, NM(56), SITE(32228)); truthy(t51214) ? t51214 : TX(2111); })); Value{t51213}; })); });
if ((((less(R3_26840, ({ Value t51217 = get(D9_26841, NM(182), SITE(32229)); add(t51217, ({ const Value t51216 = get(o_26832, NM(470), SITE(32230)); !t51216.none() ? t51216 : Value(34.0); })); }), 0) || less(Value(((num(R3_26840) - num(get(D9_26841, NM(182), SITE(32231)))) - 8.0)), see3_26836, 1)) || less(Value(X_26839), add(({ const Value t51218 = Q2_26830; ({ const Value t51219[] = {Value(z_26831)}; invoke(t51218, NM(95), SITE(32232), t51219, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_26839 > (num(({ const Value t51220 = Q2_26830; ({ const Value t51221[] = {Value(z_26831)}; invoke(t51220, NM(96), SITE(32233), t51221, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t51222[] = {K_26829, glue({get(D9_26841, NM(56), SITE(32234)), TX(488), get(D9_26841, NM(4), SITE(32235)), TX(488), get(D9_26841, NM(182), SITE(32236)), TX(488), get(D9_26841, NM(1598), SITE(32237))}), Value((num(get(D9_26841, NM(4), SITE(32238))) * 1.5)), Value(((-num(get(D9_26841, NM(182), SITE(32239)))) - 24.0)), Value(9.0), ({ const Value t51223 = K_26829; ({ const Value t51224[] = {Value(X_26839), Value(z_26831)}; invoke(t51223, NM(296), SITE(32240), t51224, uint32_t(2)); }); }), ({ const Value t51225 = K_26829; ({ const Value t51226[] = {add(add(add(({ const Value t51227 = Q2_26830; ({ const Value t51228[] = {Value(X_26839)}; invoke(t51227, NM(364), SITE(32241), t51228, uint32_t(1)); }); }), R3_26840), Value(5.0)), Value((z_26831 * 0.015))), Value(z_26831)}; invoke(t51225, NM(297), SITE(32242), t51226, uint32_t(2)); }); }), Value(m3_26835), Value(function(w3050, "", 1, {D9_26841}, 2))}; call(G.lay_6355, undefined, t51222, uint32_t(9)); });
}
} }
return undefined;
}
// leg3 92576
Value f3317(Value q2_28673, Value B12_28660, Value x_28663, Value P14_28662) { 
(void)({ const Value t55501 = B12_28660; ({ const Value t55502[] = {listed({listed({listed({add(x_28663, Value((num(q2_28673) * 1.78))), Value(0.0)}), listed({add(x_28663, Value((num(q2_28673) * 1.8))), Value(1.5)}), listed({add(x_28663, Value((num(q2_28673) * 1.5))), Value(2.3)})}), listed({listed({add(x_28663, Value((num(q2_28673) * 1.8))), Value(1.5)}), listed({add(x_28663, Value((num(q2_28673) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B12_28660, NM(235), SITE(34840)))))), Value(1.0), ({ const Value t55503[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P14_28662, undefined, t55503, uint32_t(1)); })}; invoke(t55501, NM(246), SITE(34841), t55502, uint32_t(4)); }); });
(void)({ const Value t55504 = B12_28660; ({ const Value t55505[] = {Value((num(add(x_28663, Value((num(q2_28673) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t55506[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P14_28662, undefined, t55506, uint32_t(1)); })}; invoke(t55504, NM(214), SITE(34842), t55505, uint32_t(5)); }); });
return undefined;
}
// function 93329
Value w3357(const Call& c) { (void)c;   const Value x_28994 = c.fn->held_()[0]; const double C5_29006 = num(c.fn->held_()[1]); const double S37_29007 = num(c.fn->held_()[2]); const double R3_28996 = num(c.fn->held_()[3]); const double y_28995 = num(c.fn->held_()[4]);  const Value t56203 = listOf(c[0]); Value u_29009 = element(t56203, 0.0); Value v_29010 = element(t56203, 1.0); 
return listed({add(x_28994, Value((({ double t56204 = (num(u_29009) * C5_29006); (t56204 - (num(v_29010) * S37_29007)); }) * R3_28996))), Value((y_28995 + (({ double t56205 = (num(u_29009) * S37_29007); (t56205 + (num(v_29010) * C5_29006)); }) * R3_28996)))});
}
// r 94965
Value f3424(Value e_29543, Value sd_29491, Value z_29510, Box* i_29514) { Globals& G = *now_; 
return ({ const Value t57214[] = {sd_29491, add(add(Value(4300.0), z_29510), e_29543), i_29514->v}; call(G.hash_224, undefined, t57214, uint32_t(3)); });
}
Value w3424(const Call& c) { (void)c; const Value sd_29491 = c.fn->held_()[0]; const Value z_29510 = c.fn->held_()[1]; Box* i_29514 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3424(c[0], sd_29491, z_29510, i_29514)); }
// function 95395
Value w3476(const Call& c) { (void)c;   const Value a2_29886 = c.fn->held_()[0]; const Value w_29887 = c.fn->held_()[1];  Value __29898 = c[0]; Value e_29899 = c[1]; Value l_29900 = c[2]; 
Value x_29901 = ({ Value t58166 = add(a2_29886, Value(0.8)); add(t58166, Value(({ double t58165 = ((num(w_29887) - 1.6) * num(e_29899)); (t58165 / Jmax(3.0, (double(i32((num(w_29887) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_29901, Value(4.0)}), listed({x_29901, Value(5.2)})});
}
// ok2 95683
bool f3507(Value X_30101, Value K_30078) { Globals& G = *now_; 
return equal(({ Value t58811; t58811 = ({ const Value t58813 = ({ const Value t58812[] = {K_30078, X_30101}; call(G.lookAt2_3019, undefined, t58812, uint32_t(2)); }); if (t58813.none()) goto L58810; get(t58813, NM(91), SITE(36648)); }); L58810: t58811; }), TX(2207));
}
// ryokan 96218
Value f3559(Value K_30445, Value P14_30446, double a2_30447, double w_30448, double s2_30449, Value X_30450) { Globals& G = *now_; 
Value f3_30451 = ({ const Value t59575[] = {K_30445}; call(G.near6_2235, undefined, t59575, uint32_t(1)); }); double fl_30453 = (3.0 + (less(f3560(1.0, s2_30449), Value(0.5), 0) ? 1.0 : 0.0)); double h4_30454 = 3.0; Value wood4_30455 = ({ const Value t59576[] = {({ Value t59577 = G.WOOD4_3058; element(t59577, double(i32((num(f3560(2.0, s2_30449)) * 3.0)) | i32(0.0))); })}; call(f3_30451, undefined, t59576, uint32_t(1)); }); Value tile_30456 = ({ const Value t59578[] = {({ Value t59579 = G.TILE5_3057; element(t59579, double(i32((num(f3560(3.0, s2_30449)) * 3.0)) | i32(0.0))); })}; call(f3_30451, undefined, t59578, uint32_t(1)); }); Value wall4_30457 = ({ const Value t59580[] = {({ Value t59581 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t59581, double(i32((num(f3560(4.0, s2_30449)) * 3.0)) | i32(0.0))); })}; call(f3_30451, undefined, t59580, uint32_t(1)); });
(void)({ const Value t59582[] = {K_30445, P14_30446, X_30450, Value((a2_30447 + 0.3)), Value((w_30448 - 0.6)), Value((fl_30453 * h4_30454)), Value(G.FZ_3015), Value(9.0), ({ const Value t59583[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_30451, undefined, t59583, uint32_t(1)); })}; call(G.flank2_3023, undefined, t59582, uint32_t(9)); });
(void)({ const Value t59584 = P14_30446; ({ const Value t59585[] = {Value((a2_30447 + 0.3)), Value(0.0), Value((w_30448 - 0.6)), Value((fl_30453 * h4_30454)), wall4_30457}; invoke(t59584, NM(82), SITE(37080), t59585, uint32_t(5)); }); });
{ double e_30459 = 1.0;
for (; (e_30459 < fl_30453); (e_30459 = (e_30459 + 1.0))) {
{
double y_30460 = (e_30459 * h4_30454); double n3_30461 = Jround((w_30448 / 2.4));
{ double k_30464 = 0.0;
for (; (k_30464 < n3_30461); (k_30464 = (k_30464 + 1.0))) {
(void)({ const Value t59588[] = {K_30445, P14_30446, Value(((a2_30447 + 0.7) + ((k_30464 * (w_30448 - 1.4)) / n3_30461))), Value((y_30460 + 0.5)), Value((((w_30448 - 1.4) / n3_30461) - 0.22)), Value(1.7), Value(3.0), Value(({ double t59589 = ((s2_30449 * 9.0) + (e_30459 * 5.0)); (t59589 + k_30464); })), wood4_30455}; call(G.shoji_3061, undefined, t59588, uint32_t(9)); });
} }
(void)({ const Value t59590 = P14_30446; ({ const Value t59591[] = {Value((a2_30447 - 0.1)), Value((y_30460 + 0.1)), Value((w_30448 + 0.2)), Value(0.16), wood4_30455, Value(false)}; invoke(t59590, NM(82), SITE(37081), t59591, uint32_t(6)); }); });
Value l_30462 = listed({listed({listed({Value((a2_30447 - 0.1)), Value((y_30460 + 0.95))}), listed({Value(((a2_30447 + w_30448) + 0.1)), Value((y_30460 + 0.95))})})});
double q2_30463 = Jround((w_30448 / 0.5));
{ double k_30465 = 0.0;
for (; (k_30465 <= q2_30463); (k_30465 = (k_30465 + 1.0))) {
(void)({ const Value t59593 = l_30462; ({ const Value t59594[] = {listed({listed({Value(((a2_30447 - 0.1) + ((k_30465 * (w_30448 + 0.2)) / q2_30463))), Value((y_30460 + 0.1))}), listed({Value(((a2_30447 - 0.1) + ((k_30465 * (w_30448 + 0.2)) / q2_30463))), Value((y_30460 + 0.95))})})}; invoke(t59593, NM(2), SITE(37082), t59594, uint32_t(1)); }); });
} }
if (less(get(P14_30446, NM(235), SITE(37083)), Value(4.0), 1)) {
(void)({ const Value t59595 = P14_30446; ({ const Value t59596[] = {l_30462, wood4_30455, Value(0.9)}; invoke(t59595, NM(246), SITE(37084), t59596, uint32_t(3)); }); });
}
if ((e_30459 > 1.0)) {
(void)({ const Value t59597 = P14_30446; ({ const Value t59598[] = {listed({listed({Value((a2_30447 - 0.4)), Value((y_30460 - 0.1))}), listed({Value(a2_30447), Value((y_30460 + 0.3))}), listed({Value((a2_30447 + w_30448)), Value((y_30460 + 0.3))}), listed({Value(((a2_30447 + w_30448) + 0.4)), Value((y_30460 - 0.1))})}), tile_30456}; invoke(t59597, NM(245), SITE(37085), t59598, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t59599 = P14_30446; ({ const Value t59600[] = {listed({listed({Value((a2_30447 - 0.6)), Value((h4_30454 - 0.2))}), listed({Value(a2_30447), Value((h4_30454 + 0.4))}), listed({Value((a2_30447 + w_30448)), Value((h4_30454 + 0.4))}), listed({Value(((a2_30447 + w_30448) + 0.6)), Value((h4_30454 - 0.2))})}), tile_30456}; invoke(t59599, NM(245), SITE(37086), t59600, uint32_t(2)); }); });
(void)({ const Value t59601[] = {K_30445, P14_30446, Value((a2_30447 + 0.7)), Value(0.5), Value((w_30448 * 0.32)), Value(1.8), Value(4.0), Value(s2_30449), wood4_30455}; call(G.shoji_3061, undefined, t59601, uint32_t(9)); });
(void)({ const Value t59602[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * 0.64))), Value(0.5), Value((w_30448 * 0.3)), Value(1.8), Value(4.0), Value((s2_30449 + 1.0)), wood4_30455}; call(G.shoji_3061, undefined, t59602, uint32_t(9)); });
(void)({ const Value t59603 = P14_30446; ({ const Value t59604[] = {Value((a2_30447 + (w_30448 * 0.4))), Value(0.0), Value((w_30448 * 0.2)), Value(2.4), ({ const Value t59605 = K_30445; ({ const Value t59606[] = {({ const Value t59607 = K_30445; ({ const Value t59608[] = {({ const Value t59609 = get(K_30445, NM(171), SITE(37087)); ({ const Value t59610[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t59609, NM(267), SITE(37088), t59610, uint32_t(1)); }); }), G.WARM22_2943, Value(((0.9 * num(({ const Value t59611[] = {K_30445}; call(G.eve3_2962, undefined, t59611, uint32_t(1)); }))) + 0.05))}; invoke(t59607, NM(234), SITE(37089), t59608, uint32_t(3)); }); })}; invoke(t59605, NM(233), SITE(37090), t59606, uint32_t(1)); }); })}; invoke(t59603, NM(82), SITE(37091), t59604, uint32_t(5)); }); });
(void)({ const Value t59612[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * 0.38))), Value(2.5), Value((w_30448 * 0.24)), Value(0.8), ({ Value t59613 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t59613, double(i32((num(f3560(5.0, s2_30449)) * 3.0)) | i32(0.0))); }), TX(2282)}; call(G.noren_2976, undefined, t59612, uint32_t(8)); });
for (Walk t59614(listed({Value(0.36), Value(0.64)})); t59614.next();) { Value d_30466 = t59614.now();
(void)({ const Value t59615[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * num(d_30466)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t59616[] = {listed({TX(2283), TX(2275), TX(2284)}), f3560(6.0, s2_30449)}; call(G.pickOf2_3017, undefined, t59616, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2975, undefined, t59615, uint32_t(9)); });
}
(void)({ const Value t59617[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * 0.3))), Value((h4_30454 + 0.5)), Value((w_30448 * 0.4)), Value(0.62), ({ const Value t59618[] = {listed({TX(2285), TX(2286), TX(2287), TX(2288), TX(2289), TX(2290)}), Value(s2_30449)}; call(G.turnOf_3014, undefined, t59618, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(529), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate3_2968, undefined, t59617, uint32_t(9)); });
(void)({ const Value t59619[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 / 2.0))), Value((w_30448 - 0.6)), Value((fl_30453 * h4_30454)), Value(2.6), tile_30456, made(SHAPE(550), {Value(1.0), (less(f3560(8.0, s2_30449), Value(0.5), 0) ? TX(2291) : TX(158)), Value(0.7)})}; call(G.roof2_2971, undefined, t59619, uint32_t(8)); });
if (less(({ const Value t59620[] = {K_30445}; call(G.eve3_2962, undefined, t59620, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t59621[] = {K_30445, P14_30446, Value(a2_30447), Value(0.0), Value(w_30448), Value((fl_30453 * h4_30454)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2967, undefined, t59621, uint32_t(8)); });
}
if (less(f3560(9.0, s2_30449), Value(0.6), 0)) {
(void)({ const Value t59622[] = {K_30445, P14_30446, Value((a2_30447 + (w_30448 * 0.84))), Value(((fl_30453 * h4_30454) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_30449)}; call(G.steam_3011, undefined, t59622, uint32_t(8)); });
}
return undefined;
}
// function 97013
Value w3617(const Call& c) { (void)c;   const double h4_30947 = num(c.fn->held_()[0]); const Value w_30950 = c.fn->held_()[1]; const Value K_30944 = c.fn->held_()[2]; const Value s2_30948 = c.fn->held_()[3]; const double a2_30946 = num(c.fn->held_()[4]); const Value P14_30945 = c.fn->held_()[5]; const Value f3_30949 = c.fn->held_()[6];  const Value t61204 = listOf(c[0]); Value q2_30953 = element(t61204, 0.0); Value L__30954 = element(t61204, 1.0); Value e_30955 = c[1]; 
double y_30956 = ((h4_30947 - 0.9) - (num(e_30955) * 1.5)); double d_30957 = ((1.0 - num(w_30950)) * 0.9); Value up6_30960 = Value(array()); Value lo_30961 = Value(array());
{ double i_30964 = 0.0;
for (; (i_30964 <= 6.0); (i_30964 = (i_30964 + 1.0))) {
{
double u_30965 = (i_30964 / 6.0); double k_30966 = ((0.46 * (1.0 - (0.55 * u_30965))) * (0.8 + (0.2 * num(w_30950))));
(void)({ const Value t61206 = up6_30960; ({ const Value t61207[] = {listed({Value(f3619(u_30965, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(u_30965, K_30944, e_30955, s2_30948, d_30957, L__30954)) + k_30966))})}; invoke(t61206, NM(2), SITE(37818), t61207, uint32_t(1)); }); });
(void)({ const Value t61208 = lo_30961; ({ const Value t61209[] = {listed({Value(f3619(u_30965, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(u_30965, K_30944, e_30955, s2_30948, d_30957, L__30954)) - k_30966))})}; invoke(t61208, NM(2), SITE(37819), t61209, uint32_t(1)); }); });
}
} }
(void)({ const Value t61210 = P14_30945; ({ const Value t61211[] = {({ Arr* t61212 = array(5); spread(t61212, up6_30960); t61212->push(listed({Value(f3619(1.12, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(1.0, K_30944, e_30955, s2_30948, d_30957, L__30954)) + 0.42))})); t61212->push(listed({Value(f3619(1.05, a2_30946, L__30954, w_30950)), Value((y_30956 + f3618(1.0, K_30944, e_30955, s2_30948, d_30957, L__30954)))})); t61212->push(listed({Value(f3619(1.12, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(1.0, K_30944, e_30955, s2_30948, d_30957, L__30954)) - 0.42))})); spread(t61212, ({ const Value t61213 = lo_30961; invoke(t61213, NM(201), SITE(37820), nullptr, uint32_t(0)); })); Value{t61212}; }), ({ const Value t61214[] = {q2_30953}; call(f3_30949, undefined, t61214, uint32_t(1)); })}; invoke(t61210, NM(245), SITE(37821), t61211, uint32_t(2)); }); });
(void)({ const Value t61215 = P14_30945; ({ const Value t61216[] = {Value(f3619(0.12, a2_30946, L__30954, w_30950)), Value(((y_30956 + f3618(0.12, K_30944, e_30955, s2_30948, d_30957, L__30954)) + 0.08)), Value(0.15), ({ const Value t61217[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_30949, undefined, t61217, uint32_t(1)); }), Value(false)}; invoke(t61215, NM(231), SITE(37822), t61216, uint32_t(5)); }); });
if (less(get(P14_30945, NM(235), SITE(37823)), Value(4.0), 1)) {
(void)({ const Value t61218 = P14_30945; ({ const Value t61219[] = {({ const Value t61220 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t61221[] = {Value(function(w3620, "", 1, {Value(y_30956), Value(a2_30946), L__30954, w_30950, K_30944, e_30955, s2_30948, Value(d_30957)}, 2))}; invoke(t61220, NM(16), SITE(37824), t61221, uint32_t(1)); }); }), ({ const Value t61222[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_30949, undefined, t61222, uint32_t(1)); }), Value(0.8)}; invoke(t61218, NM(246), SITE(37825), t61219, uint32_t(3)); }); });
}
return undefined;
}
// function 101343
Value w3703(const Call& c) { (void)c;   const Value ro_31640 = c.fn->held_()[0];  Value p2_31665 = c[0]; 
return add(f3698(p2_31665), Value(0.4));
}
// at14 101960
Value f3732(Value p_31922, Value o_31923, Value h4_31924, Value out10_31880) { 
return listed({({ Value t63262 = get(p_31922, NM(7), SITE(38826)); add(t63262, Value((num(get(p_31922, NM(128), SITE(38827))) * num(o_31923)))); }), Value(({ Value t63263 = add(get(p_31922, NM(200), SITE(38828)), h4_31924); (num(t63263) - num(get(out10_31880, NM(8), SITE(38829)))); })), ({ Value t63264 = get(p_31922, NM(108), SITE(38830)); add(t63264, Value((num(get(p_31922, NM(115), SITE(38831))) * num(o_31923)))); })});
}
// function 102687
Value w3813(const Call& c) { (void)c;   const Value c2_32451 = c.fn->held_()[0];  const Value t63737 = listOf(c[0]); Value x_32579 = element(t63737, 0.0); Value y_32580 = element(t63737, 1.0); Value i_32581 = c[1]; 
return (truthy(i_32581) ? ({ const Value t63738 = c2_32451; ({ const Value t63739[] = {x_32579, y_32580}; invoke(t63738, NM(165), SITE(39107), t63739, uint32_t(2)); }); }) : ({ const Value t63740 = c2_32451; ({ const Value t63741[] = {x_32579, y_32580}; invoke(t63740, NM(166), SITE(39108), t63741, uint32_t(2)); }); }));
}
// function 107281
Value w3940(const Call& c) { Globals& G = *now_; (void)c;   const Value x_33504 = c.fn->held_()[0]; const double d_33505 = num(c.fn->held_()[1]);  Value q2_33506 = c[0]; 
return (less(({ const Value t65536[] = {Value((num(element(q2_33506, 0.0)) - num(x_33504)))}; call(G.abs10_3401, undefined, t65536, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_33506, 0.0), Value(d_33505)), element(q2_33506, 1.0)}) : q2_33506);
}
// body 108211
Value w4090(const Call& c) { (void)c;   const Value at14_34286 = c.fn->held_()[0]; const Value out10_34276 = c.fn->held_()[1]; const Value sg_34282 = c.fn->held_()[2]; const Value lots_34288 = c.fn->held_()[3]; const Value drawn2_34280 = c.fn->held_()[4]; const Value ground5_34279 = c.fn->held_()[5]; const Value off3_34278 = c.fn->held_()[6]; const Value M7_34283 = c.fn->held_()[7]; const Value cols_34284 = c.fn->held_()[8]; const Value sc_34274 = c.fn->held_()[9];  Value s2_34319 = c[0]; 
const Value t66765 = listOf(f4089(s2_34319, lots_34288, drawn2_34280, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276)); Value y02_34320 = element(t66765, 0.0); Value d_34321 = element(t66765, 1.0); Value p_34322 = f4084(Value((num(({ Value t66766 = get(s2_34319, NM(222), SITE(41302)); add(t66766, get(s2_34319, NM(223), SITE(41303))); })) / 2.0)), cols_34284, sc_34274, M7_34283, sg_34282, out10_34276);
return made(SHAPE(605), {Value(function(w4091, "at", 3, {at14_34286, y02_34320, out10_34276, off3_34278, sg_34282, cols_34284, sc_34274, M7_34283}, 2)), listed({Value(({ double t66767 = (-num(sg_34282)); (t66767 * num(get(p_34322, NM(115), SITE(41304)))); })), Value((num(sg_34282) * num(get(p_34322, NM(128), SITE(41305)))))}), listed({Value((num(sg_34282) * num(get(p_34322, NM(128), SITE(41306))))), Value((num(sg_34282) * num(get(p_34322, NM(115), SITE(41307)))))}), Value((truthy(({ const Value t66772 = ({ const Value t66771 = get(s2_34319, NM(1290), SITE(41311)); truthy(t66771) ? t66771 : Value(equal(get(s2_34319, NM(1713), SITE(41312)), TX(2414))); }); truthy(t66772) ? t66772 : Value(equal(get(s2_34319, NM(1713), SITE(41313)), TX(2111))); })) ? 0.0 : ({ double t66770 = ({ double t66769 = (0.3 + ((num(d_34321) * ({ Value t66768 = get(s2_34319, NM(223), SITE(41308)); (num(t66768) - num(get(s2_34319, NM(222), SITE(41309)))); })) / 14.0)); Jmax(t66769, ((num(y02_34320) - f4088(s2_34319, off3_34278, sg_34282, sc_34274, M7_34283, cols_34284, out10_34276)) + 0.3)); }); (t66770 + Jmax(0.0, num(get(s2_34319, NM(224), SITE(41310))))); })))});
}
// function 108273
Value w4102(const Call& c) { (void)c;   const Value t_34383 = c.fn->held_()[0];  Value v_34395 = c[0]; Value k_34396 = c[1]; 
return Value(({ double t66846 = (num(v_34395) * 0.55); (t66846 + (num(element(get(t_34383, NM(891), SITE(41381)), k_34396)) * 0.25)); }));
}
// sc 109055
double f4143(Value d_34671) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_34671) - 0.7))));
}
// level2 109337
Value f4154(Value X_34740, Value m3_34733) { Globals& G = *now_; 
return ({ const Value t67635[] = {Value((less(X_34740, get(m3_34733, NM(77), SITE(41960)), 0) ? ((num(get(m3_34733, NM(77), SITE(41957))) - 500.0) - num(X_34740)) : (({ double t67636 = (num(X_34740) - num(get(m3_34733, NM(77), SITE(41958)))); (t67636 - num(get(m3_34733, NM(75), SITE(41959)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_223, undefined, t67635, uint32_t(3)); });
}
// at14 109825
Value f4222(Value u_35178, Value v_35179, Value p_35169, Value e_35170, Value X_35171, double w_35172, double m3_35168) { Globals& G = *now_; 
return listed({Value(({ double t68521 = ({ Value t68520 = element(p_35169, 0.0); (num(t68520) - num(element(e_35170, 0.0))); }); (t68521 + ((num(element(X_35171, 0.0)) * num(u_35178)) * w_35172)); })), Value((({ double t68523 = ({ Value t68522 = element(p_35169, 1.0); (num(t68522) - num(element(e_35170, 1.0))); }); (t68523 + (num(v_35179) * G.TALL7_3528)); }) - (6.0 / m3_35168))), Value(({ double t68525 = ({ Value t68524 = element(p_35169, 2.0); (num(t68524) - num(element(e_35170, 2.0))); }); (t68525 + ((num(element(X_35171, 2.0)) * num(u_35178)) * w_35172)); })), Value((0.5 + (num(u_35178) * 0.5))), Value((1.0 - num(v_35179)))});
}
// near13 110109
double f4257(Value p_35406, Value hh_35400, double H6_35384, Value a0_35396, Value b0_35397) { Globals& G = *now_; 
return ({ double t68843 = ((-num(get(p_35406, NM(1664), SITE(42669)))) - 1.6); (t68843 - (5.5 * (1.0 - num(({ const Value t68842[] = {Value(f4256(get(p_35406, NM(77), SITE(42670)), H6_35384, a0_35396, b0_35397)), Value(1.0), Value(9.0)}; call(G.ease_223, undefined, t68842, uint32_t(3)); }))))); });
}
Value w4257(const Call& c) { (void)c; const Value hh_35400 = c.fn->held_()[0]; const double H6_35384 = num(c.fn->held_()[1]); const Value a0_35396 = c.fn->held_()[2]; const Value b0_35397 = c.fn->held_()[3]; return Value(f4257(c[0], hh_35400, H6_35384, a0_35396, b0_35397)); }
// horizon 110175
Value f4269(Value sc_35456, Value w_35457, Value s2_35458) { Globals& G = *now_; 
Value id_35459 = get(get(w_35457, NM(78), SITE(42703)), NM(49), SITE(42704)); Value rows3_35460 = element(G.ROWS8_3551, id_35459); Value marks5_35461 = element(G.MARKS3_3553, id_35459); Value out10_35462 = Value(array());
if (truthy(({ const Value t68893 = get(w_35457, NM(92), SITE(42705)); truthy(t68893) ? t68893 : Value((!truthy(rows3_35460) && !truthy(marks5_35461))); }))) {
return out10_35462;
}
{ Value X_35463 = Value((num(s2_35458) - 1500.0)); double n3_35464 = 0.0;
for (; (({ Value t68895 = X_35463; less(t68895, add(s2_35458, Value(14000.0)), 0); }) && (n3_35464 < 40.0)); (n3_35464 = (n3_35464 + 1.0))) {
{
Value c2_35465 = ({ const Value t68896 = w_35457; ({ const Value t68897[] = {X_35463}; invoke(t68896, NM(87), SITE(42706), t68897, uint32_t(1)); }); });
(void)(X_35463 = add(get(c2_35465, NM(75), SITE(42707)), Value(0.5)));
Value l_35466 = ({ const Value t68899 = c2_35465; Value t68898 = get(t68899, NM(1779), SITE(42708)); if (!truthy(t68898)) { t68898 = ({ Arr* t68900 = array(2); spread(t68900, ({ const Value t68906 = ({ const Value t68905 = ({ Value t68902; t68902 = ({ const Value t68903 = marks5_35461; if (t68903.none()) goto L68901; ({ const Value t68904[] = {c2_35465}; call(t68903, undefined, t68904, uint32_t(1)); }); }); L68901: t68902; }); truthy(t68905) ? t68905 : Value(array()); }); ({ const Value t68907[] = {Value(function(w4270, "", 1, {}, 2))}; invoke(t68906, NM(16), SITE(42710), t68907, uint32_t(1)); }); })); spread(t68900, ({ const Value t68913 = ({ const Value t68912 = ({ Value t68909; t68909 = ({ const Value t68910 = rows3_35460; if (t68910.none()) goto L68908; ({ const Value t68911[] = {get(c2_35465, NM(90), SITE(42711))}; call(t68910, undefined, t68911, uint32_t(1)); }); }); L68908: t68909; }); truthy(t68912) ? t68912 : Value(array()); }); ({ const Value t68914[] = {Value(function(w4271, "", 1, {c2_35465, id_35459}, 2))}; invoke(t68913, NM(472), SITE(42712), t68914, uint32_t(1)); }); })); Value{t68900}; }); set(t68899, NM(1779), t68898, SITE(42709)); } t68898; });
for (Walk t68915(l_35466); t68915.next();) { Value g_35481 = t68915.now();
{
(void)({ const bool t68916 = true; set(g_35481, NM(337), Value(t68916), SITE(42713)); t68916; });
(void)({ const Value t68917 = TX(2492); set(g_35481, NM(85), t68917, SITE(42714)); t68917; });
(void)({ const Value t68919 = ({ Value t68918 = add(add(TX(2492), get(g_35481, NM(108), SITE(42715))), TX(115)); add(t68918, Value(Jround(num(get(g_35481, NM(77), SITE(42716)))))); }); set(g_35481, NM(193), t68919, SITE(42717)); t68919; });
if ((({ Value t68921 = ({ Value t68920 = get(g_35481, NM(77), SITE(42718)); add(t68920, Value((num(element(get(g_35481, NM(177), SITE(42719)), 0.0)) / 2.0))); }); less(t68921, Value((num(s2_35458) - 60.0)), 1); }) && ({ double t68922 = (num(get(g_35481, NM(77), SITE(42720))) - num(s2_35458)); (t68922 < ((num(get(g_35481, NM(108), SITE(42721))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t68923 = out10_35462; ({ const Value t68924[] = {g_35481}; invoke(t68923, NM(2), SITE(42722), t68924, uint32_t(1)); }); });
}
}
}
}
} }
return out10_35462;
}
// out10 110218
double f4279(double b_35527, double H6_35517, Value n3_35518, Value sd_35488, Value C5_35491, Value X_35505, double z_35497) { Globals& G = *now_; 
return ({ double t69006 = (Jmin(9.0, (H6_35517 * 0.07)) * ((num(n3_35518) - 1.0) - b_35527)); (t69006 + (Jmin(5.0, (H6_35517 * 0.06)) * num(({ const Value t69005[] = {add(sd_35488, get(C5_35491, NM(193), SITE(42774))), Value((1631.0 + b_35527)), Value(((num(X_35505) / 26.0) + z_35497))}; call(G.noise_225, undefined, t69005, uint32_t(3)); })))); });
}
// function 110249
Value w4294(const Call& c) { (void)c;   const Value k_35606 = c.fn->held_()[0];  Value q2_35607 = c[0]; 
return Value((truthy(element(q2_35607, k_35606)) ? 1.0 : 0.0));
}
// P14 112748
Value f4331(Value y_35804, Value trim__35790, Value two7_35775, Value body__35789) { 
return (truthy(({ const Value t69445 = trim__35790; !truthy(t69445) ? t69445 : Value(less(y_35804, two7_35775, 1)); })) ? trim__35790 : body__35789);
}
// function 112965
Value w4372(const Call& c) { (void)c;      
return Value(0.0);
}
// function 113767
Value w4529(const Call& c) { (void)c;   const Value m4_36959 = c.fn->held_()[0]; const Value rim4_36948 = c.fn->held_()[1]; const Value L3_36960 = c.fn->held_()[2]; const Value s2_36958 = c.fn->held_()[3];  const Value t71089 = listOf(c[0]); Value a2_36972 = element(t71089, 0.0); Value b_36973 = element(t71089, 1.0); 
return f4527(({ Arr* t71090 = array(2); spread(t71090, element(L3_36960, b_36973)); t71090->push(a2_36972); const Value t71090r = call(rim4_36948, undefined, t71090->a, uint32_t(t71090->n)); keep(t71090); t71090r; }), s2_36958);
}
// function 114693
Value w4584(const Call& c) { Globals& G = *now_; (void)c;   const Value o_37190 = c.fn->held_()[0]; const Value P14_37187 = c.fn->held_()[1]; const Value v_37188 = c.fn->held_()[2]; const Value k_37192 = c.fn->held_()[3]; const Value side7_37189 = c.fn->held_()[4];   
if (!equal(get(o_37190, NM(538), SITE(44139)), Value(0.0))) {
(void)({ const Value t71598[] = {P14_37187, ({ const Value t71599 = get(o_37190, NM(7), SITE(44140)); !t71599.none() ? t71599 : Value((num(element(v_37188, 1.0)) * 0.5)); }), add(element(v_37188, 0.0), Value(9.0)), k_37192, Value(0.3)}; call(G.seat_3636, undefined, t71598, uint32_t(5)); });
}
(void)({ double t71605 = ({ double t71602 = (-num(({ const Value t71600[] = {P14_37187, made(SHAPE(663), {side7_37189})}; call(G.drv_3637, undefined, t71600, uint32_t(2)); }))); (t71602 * num(({ const Value t71601 = get(o_37190, NM(7), SITE(44141)); !t71601.none() ? t71601 : Value((num(element(v_37188, 1.0)) * 0.5)); }))); }); f4552(P14_37187, Value(t71605), ({ const Value t71604 = get(o_37190, NM(8), SITE(44142)); !t71604.none() ? t71604 : ({ const Value t71603[] = {element(v_37188, 0.0), element(v_37188, 2.0), Value(0.5)}; call(G.I_3623, undefined, t71603, uint32_t(3)); }); }), k_37192, 0.6); });
return undefined;
}
// order3 145889
Value f4783(Value songs_38452, Value rnd5_38454) { Globals& G = *now_; 
Value left_38460 = ({ const Value t74388[] = {songs_38452, rnd5_38454}; call(G.mix15_4443, undefined, t74388, uint32_t(2)); }); Value out10_38461 = Value(array());
while (truthy(lengthOf(left_38460, SITE(45770)))) {
{
Value n3_38462 = Value(object()); Value was_38463 = ({ const Value t74389 = out10_38461; ({ const Value t74390[] = {Value((-1.0))}; invoke(t74389, NM(53), SITE(45771), t74390, uint32_t(1)); }); });
for (Walk t74391(left_38460); t74391.next();) { Value q3_38467 = t74391.now();
(void)({ Value t74394 = get(q3_38467, NM(22), SITE(45773)); ({ const Value t74393 = add(({ const Value t74392 = element(n3_38462, get(q3_38467, NM(22), SITE(45772))); truthy(t74392) ? t74392 : Value(0.0); }), Value(1.0)); put(n3_38462, t74394, t74393); t74393; }); });
}
Value must_38464 = ({ const Value t74395 = left_38460; ({ const Value t74396[] = {Value(function(w4784, "", 1, {n3_38462, left_38460}, 2))}; invoke(t74395, NM(52), SITE(45774), t74396, uint32_t(1)); }); }); Value free4_38465 = ({ const Value t74397 = (truthy(lengthOf(must_38464, SITE(45775))) ? must_38464 : left_38460); ({ const Value t74398[] = {Value(function(w4785, "", 1, {was_38463}, 2))}; invoke(t74397, NM(52), SITE(45776), t74398, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_38465, SITE(45777)))) {
return null;
}
Value q2_38466 = ({ const Value t74401 = ({ const Value t74399 = free4_38465; ({ const Value t74400[] = {Value(function(w4786, "", 1, {was_38463}, 2))}; invoke(t74399, NM(355), SITE(45778), t74400, uint32_t(1)); }); }); !t74401.none() ? t74401 : element(free4_38465, 0.0); });
(void)({ const Value t74402 = out10_38461; ({ const Value t74403[] = {element(({ const Value t74404 = left_38460; ({ const Value t74405[] = {({ const Value t74406 = left_38460; ({ const Value t74407[] = {q2_38466}; invoke(t74406, NM(357), SITE(45779), t74407, uint32_t(1)); }); }), Value(1.0)}; invoke(t74404, NM(318), SITE(45780), t74405, uint32_t(2)); }); }), 0.0)}; invoke(t74402, NM(2), SITE(45781), t74403, uint32_t(1)); }); });
}
}
return ((({ Value t74410 = get(element(out10_38461, 0.0), NM(22), SITE(45782)); equal(t74410, get(({ const Value t74408 = out10_38461; ({ const Value t74409[] = {Value((-1.0))}; invoke(t74408, NM(53), SITE(45783), t74409, uint32_t(1)); }); }), NM(22), SITE(45784))); }) && less(lengthOf(out10_38461, SITE(45785)), Value(1.0), 1)) ? null : out10_38461);
}
// function 148835
Value w4798(const Call& c) { (void)c;   const Value s2_38515 = c.fn->held_()[0];  Value h5_38520 = c[0]; 
return Value((less(s2_38515, get(h5_38520, NM(95), SITE(45876)), 3) && less(s2_38515, get(h5_38520, NM(96), SITE(45877)), 2)));
}
// function 151347
Value w4834(const Call& c) { Globals& G = *now_; (void)c;     Value k2_38734 = c[0]; 
return get(element(G.KITS_90, k2_38734), NM(64), SITE(46296));
}
// function 151102
Value w4891(const Call& c) { (void)c;     Value x_38884 = c[0]; 
return Value(!equal(x_38884, TX(2750)));
}
// function 152489
Value w4938(const Call& c) { (void)c;   const Value st4_39033 = c.fn->held_()[0]; const Value x_39034 = c.fn->held_()[1];  Value t2_39039 = c[0]; 
return ({ const bool t75665 = (!truthy(({ const Value t75657 = get(st4_39033, NM(1895), SITE(47068)); ({ const Value t75658[] = {element(t2_39039, 0.0)}; invoke(t75657, NM(277), SITE(47069), t75658, uint32_t(1)); }); })) && (less(get(x_39034, NM(115), SITE(47072)), Value(1.0), 0) ? (equal(element(t2_39039, 1.0), Value(1.0)) && equal(element(t2_39039, 2.0), Value(99.0))) : (({ Value t75659 = get(x_39034, NM(115), SITE(47070)); less(t75659, element(t2_39039, 1.0), 3); }) && ({ Value t75660 = get(x_39034, NM(115), SITE(47071)); less(t75660, element(t2_39039, 2.0), 2); })))); !t75665 ? Value(t75665) : ({ const bool t75664 = !truthy(element(t2_39039, 5.0)); t75664 ? Value(t75664) : ({ const Value t75661 = t2_39039; const Value t75662 = element(t75661, Value(5.0)); ({ const Value t75663[] = {x_39034}; call(t75662, t75661, t75663, uint32_t(1)); }); }); }); });
}
// function 152798
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39150 = c.fn->held_()[0]; Box* n3_39147 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_39145 = c.fn->held_()[2]; const Value l_39146 = c.fn->held_()[3]; const Value s2_39144 = c.fn->held_()[4];  Value __39151 = c[0]; Value k_39152 = c[1]; 
Value w_39153 = get(element(G.CLASSES_4646, c2_39150), NM(909), SITE(47322)); double m3_39154 = ({ const double t75916 = num(n3_39147->v); n3_39147->v = Value((t75916 + 1.0)); t75916; });
return made(SHAPE(755), {glue({element(f3_39145, Jmod(m3_39154, 30.0)), TX(197), element(l_39146, Jmod((m3_39154 + (11.0 * std::floor((m3_39154 / 30.0)))), 30.0))}), ({ Value t75917 = element(G.LOCALCARS_4668, c2_39150); element(t75917, Jmod(num(k_39152), num(lengthOf(element(G.LOCALCARS_4668, c2_39150), SITE(47323))))); }), ({ const Value t75918[] = {Value(({ Value t75920 = get(w_39153, NM(1470), SITE(47324)); (num(t75920) * num(({ const Value t75919[] = {s2_39144, Value(0.6), Value(1.5)}; call(G.between5_4605, undefined, t75919, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t75918, uint32_t(1)); }), ({ const Value t75921[] = {Value(({ Value t75923 = get(w_39153, NM(2045), SITE(47325)); (num(t75923) * num(({ const Value t75922[] = {s2_39144, Value(0.8), Value(1.3)}; call(G.between5_4605, undefined, t75922, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t75921, uint32_t(1)); }), ({ const Value t75924[] = {Value(({ Value t75926 = get(w_39153, NM(196), SITE(47326)); (num(t75926) * num(({ const Value t75925[] = {s2_39144, Value(0.75), Value(1.4)}; call(G.between5_4605, undefined, t75925, uint32_t(3)); }))); }))}; call(G.r3_4597, undefined, t75924, uint32_t(1)); }), ({ const Value t75927[] = {({ const Value t75928[] = {s2_39144, Value(0.99), Value(1.04)}; call(G.between5_4605, undefined, t75928, uint32_t(3)); })}; call(G.r3_4597, undefined, t75927, uint32_t(1)); }), Value(0.01)});
}
// function 154663
Value w5096(const Call& c) { (void)c;     Value x_39579 = c[0]; 
return get(x_39579, NM(115), SITE(48660));
}
// function 154671
Value w5099(const Call& c) { (void)c;   const Value q2_39558 = c.fn->held_()[0];  Value i_39585 = c[0]; 
return Value((!equal(get(q2_39558, NM(2092), SITE(48667)), TX(3321)) || !equal(i_39585, Value(19.0))));
}
// function 156647
Value w5288(const Call& c) { (void)c;     Value p2_40232 = c[0]; 
(void)({ const Value t79737 = p2_40232; ({ const Value t79738[] = {TX(3871), TX(3872)}; invoke(t79737, NM(217), SITE(50754), t79738, uint32_t(2)); }); });
return undefined;
}
// at14 157539
Value f5349(Value t_40483, double T1_40481, Value y02_40476, double y12_40477, bool swap3_40472, Value X_40475, double end_40478, Value c2_40466, double mx_40479, Value up6_40474, Value i1_40470, Value i2_40471) { Globals& G = *now_; 
bool old3_40484 = less(t_40483, Value(T1_40481), 0); Value y_40485 = (old3_40484 ? ({ const Value t80209[] = {y02_40476, Value(y12_40477), ({ const Value t80210[] = {t_40483, Value(0.9), Value(2.1)}; call(G.S16_4930, undefined, t80210, uint32_t(3)); })}; call(G.mix21_4927, undefined, t80209, uint32_t(3)); }) : ({ const Value t80211[] = {Value(y12_40477), y02_40476, Value((num(({ Value t80216 = ({ Value t80214 = ({ const Value t80212[] = {t_40483, Value(5.14), Value(5.5)}; call(G.S16_4930, undefined, t80212, uint32_t(3)); }); add(t80214, ({ const Value t80213[] = {t_40483, Value(5.6), Value(5.96)}; call(G.S16_4930, undefined, t80213, uint32_t(3)); })); }); add(t80216, ({ const Value t80215[] = {t_40483, Value(6.06), Value(6.42)}; call(G.S16_4930, undefined, t80215, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4927, undefined, t80211, uint32_t(3)); })); Value u_40486 = (old3_40484 ? ({ const Value t80217[] = {t_40483, Value(2.3), Value((swap3_40472 ? 3.6 : 4.5))}; call(G.S16_4930, undefined, t80217, uint32_t(3)); }) : Value((1.0 - num(({ const Value t80218[] = {t_40483, Value(3.8), Value(5.0)}; call(G.S16_4930, undefined, t80218, uint32_t(3)); }))))); Value x_40487 = ({ const Value t80219[] = {X_40475, Value(end_40478), u_40486}; call(G.mix21_4927, undefined, t80219, uint32_t(3)); }); bool bolts2_40488 = (old3_40484 ? less(t_40483, Value(0.85), 0) : less(t_40483, Value(6.7), 1)); Value m3_40489 = (bolts2_40488 ? ({ const Value t80220[] = {t_40483, get(c2_40466, NM(909), SITE(51090)), Value(((num(X_40475) - 0.1) + 0.72)), Value(1.0), made(SHAPE(104), {TX(3932)})}; call(G.lies2_4937, undefined, t80220, uint32_t(5)); }) : made(SHAPE(855), {get(c2_40466, NM(909), SITE(51091)), Value((mx_40479 - 0.02)), Value(1.0), t_40483, TX(3934)}));
if (bolts2_40488) {
(void)({ const Value t80221[] = {m3_40489, add(X_40475, Value(0.1)), Value(({ double t80223 = Jmin(num(add(y02_40476, Value(0.03))), 0.69); (t80223 + (0.03 * num(({ const Value t80222[] = {(old3_40484 ? t_40483 : Value(Jmin(num(t_40483), 7.9))), Value((old3_40484 ? 0.02 : 6.72))}; call(G.swing2_4918, undefined, t80222, uint32_t(2)); })))); }))}; call(G.reach5_4933, undefined, t80221, uint32_t(3)); });
} else {
(void)({ double t80224 = Jmin((num(x_40487) - 0.5), (mx_40479 + 0.62)); f5321(m3_40489, Value(t80224), Value(0.36), made(SHAPE(856), {Value(1.0)})); });
}
double j_40490 = ((bolts2_40488 || (!old3_40484 && less(y_40485, Value((num(y02_40476) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t80225 = object(5); t80225->put(NM(930), made(SHAPE(247), {up6_40474})); t80225->put(NM(2189), listed({m3_40489})); t80225->put(NM(450), (bolts2_40488 ? listed({({ const Value t80226[] = {add(X_40475, Value(0.62)), Value(1.0)}; call(G.board7_4934, undefined, t80226, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_40486, Value(0.02), 1) ? TX(664) : TX(495))); t80225->put(k_, listed({Value(function(w5350, "", 1, {x_40487, y_40485, Value(old3_40484), i1_40470, i2_40471}, 2))})); } t80225->put(NM(2198), Value(j_40490)); Value{t80225}; });
}
Value w5349(const Call& c) { (void)c; const double T1_40481 = num(c.fn->held_()[0]); const Value y02_40476 = c.fn->held_()[1]; const double y12_40477 = num(c.fn->held_()[2]); const bool swap3_40472 = truthy(c.fn->held_()[3]); const Value X_40475 = c.fn->held_()[4]; const double end_40478 = num(c.fn->held_()[5]); const Value c2_40466 = c.fn->held_()[6]; const double mx_40479 = num(c.fn->held_()[7]); const Value up6_40474 = c.fn->held_()[8]; const Value i1_40470 = c.fn->held_()[9]; const Value i2_40471 = c.fn->held_()[10]; return Value(f5349(c[0], T1_40481, y02_40476, y12_40477, swap3_40472, X_40475, end_40478, c2_40466, mx_40479, up6_40474, i1_40470, i2_40471)); }
// function 157995
Value w5392(const Call& c) { (void)c;   const Value s2_40523 = c.fn->held_()[0];  Value p2_40626 = c[0]; 
(void)({ const Value t80606 = p2_40626; ({ const Value t80607[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t80606, NM(315), SITE(51285), t80607, uint32_t(3)); }); });
{ double r_40627 = 0.0;
for (; (r_40627 < 5.0); (r_40627 = (r_40627 + 1.0))) {
{ double c2_40628 = 0.0;
for (; ({ double t80610 = c2_40628; (t80610 < (6.0 - double(i32(r_40627) & i32(1.0)))); }); (c2_40628 = (c2_40628 + 1.0))) {
if (({ double t80613 = ({ double t80611 = (r_40627 * 6.0); (t80611 + c2_40628); }); (t80613 < (28.0 - num(({ const Value t80612 = get(s2_40523, NM(2069), SITE(51286)); truthy(t80612) ? t80612 : Value(0.0); })))); })) {
(void)({ const Value t80614 = p2_40626; ({ const Value t80615[] = {Value(({ double t80616 = (0.07 + (c2_40628 * 0.122)); (t80616 + (truthy(double(i32(r_40627) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_40627 * 0.105))), Value(0.058), ({ Value t80618 = listed({TX(4052), TX(4053), TX(4054)}); element(t80618, Jmod(({ double t80617 = r_40627; (t80617 + c2_40628); }), 3.0)); }), TX(4055), Value(0.014)}; invoke(t80614, NM(112), SITE(51287), t80615, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 158131
Value w5405(const Call& c) { (void)c;     Value p3_40661 = c[0]; 
(void)({ const Value t80722 = p3_40661; ({ const Value t80723[] = {Value(0.0), Value(0.08), Value(0.08), TX(4071), TX(4044), Value(0.005)}; invoke(t80722, NM(112), SITE(51329), t80723, uint32_t(6)); }); });
(void)({ const Value t80724 = p3_40661; ({ const Value t80725[] = {Value(0.0), Value(0.2), Value(0.055), TX(4071), TX(4044), Value(0.005)}; invoke(t80724, NM(112), SITE(51330), t80725, uint32_t(6)); }); });
(void)({ const Value t80726 = p3_40661; ({ const Value t80727[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3985), Value(0.0)}; invoke(t80726, NM(126), SITE(51331), t80727, uint32_t(6)); }); });
(void)({ const Value t80728 = p3_40661; ({ const Value t80729[] = {Value(0.02), Value(0.2), Value(function(w5406, "", 1, {}, 2)), Value((-1.5))}; invoke(t80728, NM(431), SITE(51332), t80729, uint32_t(4)); }); });
return undefined;
}
// function 158360
Value w5413(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40686 = c.fn->held_()[0]; const Value s2_40685 = c.fn->held_()[1];  Value p3_40696 = c[0]; 
return ({ const Value t80766[] = {p3_40696, t_40686, made(SHAPE(864), {get(s2_40685, NM(2186), SITE(51377)), get(s2_40685, NM(2186), SITE(51378))})}; call(G.cat2_4972, undefined, t80766, uint32_t(3)); });
}
// function 158397
Value w5424(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40717 = c.fn->held_()[0];  Value p2_40725 = c[0]; 
return ({ const Value t80823[] = {p2_40725, y_40717}; call(G.boxjack_1521, undefined, t80823, uint32_t(2)); });
}
// function 158970
Value w5476(const Call& c) { Globals& G = *now_; (void)c;   const double L3_40813 = num(c.fn->held_()[0]); const Value X_40801 = c.fn->held_()[1]; const Value P14_40798 = c.fn->held_()[2]; const Value k_40800 = c.fn->held_()[3]; const Value dim12_40810 = c.fn->held_()[4]; const Value D9_40808 = c.fn->held_()[5]; const bool sn_40814 = truthy(c.fn->held_()[6]); const Value d_40809 = c.fn->held_()[7];  Value p2_40922 = c[0]; 
double e_40923 = Jmax(0.4, ((L3_40813 - (num(({ const Value t81506[] = {get(P14_40798, NM(2093), SITE(51733))}; call(X_40801, undefined, t81506, uint32_t(1)); })) / num(k_40800))) + 0.3));
(void)({ const Value t81507 = p2_40922; ({ const Value t81508[] = {Value(0.0), Value(0.0), Value(e_40923), Value(2.3), ({ const Value t81509[] = {({ const Value t81510[] = {({ const Value t81511[] = {get(D9_40808, NM(341), SITE(51734))}; call(G.hex12_5020, undefined, t81511, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc15_5018, undefined, t81510, uint32_t(3)); })}; call(dim12_40810, undefined, t81509, uint32_t(1)); })}; invoke(t81507, NM(126), SITE(51735), t81508, uint32_t(5)); }); });
{ double y_40924 = 0.2;
for (; (y_40924 < 2.2); (void)(y_40924 = (y_40924 + 0.2))) {
(void)({ const Value t81513 = p2_40922; ({ const Value t81514[] = {listed({listed({Value(0.0), Value(y_40924)}), listed({Value(e_40923), Value(y_40924)})}), TX(4178), Value(0.008)}; invoke(t81513, NM(183), SITE(51736), t81514, uint32_t(3)); }); });
} }
(void)({ const Value t81515 = p2_40922; ({ const Value t81516[] = {Value((-0.12)), Value(2.28), Value((e_40923 + 0.2)), Value(0.13), ({ const Value t81517[] = {(sn_40814 ? TX(4071) : TX(4179))}; call(dim12_40810, undefined, t81517, uint32_t(1)); })}; invoke(t81515, NM(126), SITE(51737), t81516, uint32_t(5)); }); });
(void)({ const Value t81518 = p2_40922; ({ const Value t81519[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t81520[] = {get(D9_40808, NM(861), SITE(51738))}; call(dim12_40810, undefined, t81520, uint32_t(1)); })}; invoke(t81518, NM(126), SITE(51739), t81519, uint32_t(5)); }); });
if ((e_40923 > 0.75)) {
{
(void)({ const Value t81521 = p2_40922; ({ const Value t81522[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t81523[] = {get(D9_40808, NM(1056), SITE(51740))}; call(dim12_40810, undefined, t81523, uint32_t(1)); })}; invoke(t81521, NM(126), SITE(51741), t81522, uint32_t(5)); }); });
(void)({ const Value t81524 = p2_40922; ({ const Value t81525[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_40809, Value(0.4), 0) ? TX(4180) : ({ const Value t81526[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim12_40810, undefined, t81526, uint32_t(1)); }))}; invoke(t81524, NM(126), SITE(51742), t81525, uint32_t(5)); }); });
}
}
return undefined;
}
// function 159233
Value w5481(const Call& c) { (void)c;     Value q3_40955 = c[0]; 
return listed({get(q3_40955, NM(49), SITE(51768)), q3_40955});
}
// function 159584
Value w5504(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41025 = c[0]; 
return ({ const Value t81849[] = {p2_41025}; call(G.helmet_5059, undefined, t81849, uint32_t(1)); });
}
// function 161030
Value w5656(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41442 = truthy(c.fn->held_()[0]); const Value t_41441 = c.fn->held_()[1];  Value p2_41451 = c[0]; 
return ({ const Value t82856[] = {p2_41451, made(SHAPE(913), {Value(run9_41442), t_41441, Value(1.0)})}; call(G.hung_1569, undefined, t82856, uint32_t(2)); });
}
// function 161048
Value w5664(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41468 = c.fn->held_()[0];  Value p2_41474 = c[0]; 
return ({ const Value t82890[] = {p2_41474, made(SHAPE(913), {Value(1.0), t_41468, Value(1.0)})}; call(G.hung_1569, undefined, t82890, uint32_t(2)); });
}
// at 161590
Value w5788(const Call& c) { Globals& G = *now_; (void)c;   const bool big3_41937 = truthy(c.fn->held_()[0]); const Value c2_41931 = c.fn->held_()[1]; const Value mx_41936 = c.fn->held_()[2]; const Value ex_41934 = c.fn->held_()[3]; const double y_41935 = num(c.fn->held_()[4]); const Value what_41932 = c.fn->held_()[5]; const Value G16_41933 = c.fn->held_()[6];  Value t_41939 = c[0]; 
double out10_41940 = ({ Value t83776 = ({ const Value t83774[] = {t_41939, Value(0.9), Value(1.5)}; call(G.S21_5141, undefined, t83774, uint32_t(3)); }); (num(t83776) * (big3_41937 ? 1.0 : (1.0 - num(({ const Value t83775[] = {t_41939, Value(3.0), Value(3.6)}; call(G.S21_5141, undefined, t83775, uint32_t(3)); }))))); }); Value m3_41941 = ({ Value t83777 = get(c2_41931, NM(909), SITE(53112)); Value t83778 = listed({listed({Value(0.0), mx_41936, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.9), mx_41936, TX(3934)}), listed({Value((big3_41937 ? 9.0 : 3.6)), mx_41936, TX(4497), made(SHAPE(104), {TX(3932)})})}); f5320(t_41939, t83777, t83778, made(SHAPE(183), {Value((-1.0))})); }); Value hx7_41942 = ({ const Value t83779[] = {add(ex_41934, Value(0.06)), Value((num(mx_41936) - 0.36)), Value(out10_41940)}; call(G.mix27_5137, undefined, t83779, uint32_t(3)); }); Value hy2_41943 = ({ const Value t83780[] = {Value(y_41935), Value((big3_41937 ? 0.3 : 0.74)), Value(out10_41940)}; call(G.mix27_5137, undefined, t83780, uint32_t(3)); });
if (truthy(({ const Value t83781[] = {t_41939, Value(0.9), Value((big3_41937 ? 9.0 : 3.6))}; call(G.on8_5142, undefined, t83781, uint32_t(3)); }))) {
(void)({ Value t83782 = add(hx7_41942, Value(0.08)); f5321(m3_41941, t83782, hy2_41943, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83784 = add(ex_41934, Value(0.14)); f5321(m3_41941, t83784, Value(((y_41935 + 0.04) + (0.035 * num(({ const Value t83783[] = {t_41939, Value((less(t_41939, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_4918, undefined, t83783, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(969), {made(SHAPE(972), {Value((big3_41937 && (out10_41940 > 0.02)))}), listed({m3_41941}), listed({Value(function(w5789, "", 1, {what_41932, ex_41934, t_41939, Value(out10_41940), Value(big3_41937), hx7_41942, G16_41933, hy2_41943}, 2))})});
}
// visit2 162574
Value f5864(Value mem_42209, Value room8_42210, Value q2_42211) { Globals& G = *now_; 
Value n3_42212 = ({ Value t84241 = ({ const Value t84239 = mem_42209; Value t84238 = get(t84239, NM(2260), SITE(53370)); if (!truthy(t84238)) { t84238 = Value(object()); set(t84239, NM(2260), t84238, SITE(53371)); } t84238; }); ({ const Value t84240 = add(({ const Value t84237 = element(get(mem_42209, NM(2260), SITE(53369)), room8_42210); truthy(t84237) ? t84237 : Value(0.0); }), Value(1.0)); put(t84241, room8_42210, t84240); t84240; }); }); Value R3_42213 = ({ const Value t84242[] = {({ Value t84247 = ({ double t84244 = (num(n3_42212) * 7.0); add(Value(t84244), ({ const Value t84243 = element(made(SHAPE(998), {Value(3.0), Value(5.0), Value(11.0)}), room8_42210); truthy(t84243) ? t84243 : Value(0.0); })); }); add(t84247, Value((num(({ const Value t84246 = mem_42209; Value t84245 = get(t84246, NM(106), SITE(53372)); if (!truthy(t84245)) { t84245 = Value(1.0); set(t84246, NM(106), t84245, SITE(53373)); } t84245; })) * 101.0))); })}; call(G.seeded_5178, undefined, t84242, uint32_t(1)); }); Value told5_42214 = ({ const Value t84249 = mem_42209; Value t84248 = get(t84249, NM(1983), SITE(53374)); if (!truthy(t84248)) { t84248 = Value(object()); set(t84249, NM(1983), t84248, SITE(53375)); } t84248; }); Value rare4_42215 = ({ const Value t84251 = mem_42209; Value t84250 = get(t84251, NM(1430), SITE(53376)); if (!truthy(t84250)) { t84250 = Value(object()); set(t84251, NM(1430), t84250, SITE(53377)); } t84250; }); Value said_42216 = ({ const Value t84253 = mem_42209; Value t84252 = get(t84253, NM(2038), SITE(53378)); if (!truthy(t84252)) { t84252 = Value(object()); set(t84253, NM(2038), t84252, SITE(53379)); } t84252; }); Value may_42217 = ({ const Value t84254 = element(G.ROOMS2_5173, room8_42210); ({ const Value t84255[] = {Value(function(w5865, "", 1, {n3_42212, told5_42214, q2_42211}, 2))}; invoke(t84254, NM(52), SITE(53380), t84255, uint32_t(1)); }); }); Value stories_42218 = Value(array());
while (truthy(({ const bool t84256 = less(lengthOf(stories_42218, SITE(53381)), Value(2.0), 0); !t84256 ? Value(t84256) : lengthOf(may_42217, SITE(53382)); }))) {
(void)({ const Value t84257 = stories_42218; ({ Arr* t84258 = array(1); spread(t84258, ({ const Value t84259 = may_42217; ({ const Value t84260[] = {Value(double(i32(({ Value t84261 = call(R3_42213, undefined, nullptr, uint32_t(0)); (num(t84261) * num(lengthOf(may_42217, SITE(53383)))); })) | i32(0.0))), Value(1.0)}; invoke(t84259, NM(318), SITE(53384), t84260, uint32_t(2)); }); })); const Value t84258r = invoke(t84257, NM(2), SITE(53385), t84258->a, uint32_t(t84258->n)); keep(t84258); t84258r; }); });
}
for (Walk t84262(stories_42218); t84262.next();) { Value k_42222 = t84262.now();
(void)({ const Value t84263 = n3_42212; put(told5_42214, k_42222, t84263); t84263; });
}
Value found2_42219 = null;
Value at14_42220 = ({ const Value t84266 = ({ const Value t84264 = global(NM(50), SITE(53386)); ({ const Value t84265[] = {G.RARE4_5174}; invoke(t84264, NM(442), SITE(53387), t84265, uint32_t(1)); }); }); ({ const Value t84267[] = {Value(function(w5866, "", 1, {room8_42210}, 2))}; invoke(t84266, NM(52), SITE(53388), t84267, uint32_t(1)); }); });
for (Walk t84268(at14_42220); t84268.next();) { Value k_42224 = t84268.now();
{
Value p_42225 = call(R3_42213, undefined, nullptr, uint32_t(0));
double long5_42226 = (num(n3_42212) - num(({ const Value t84269 = element(rare4_42215, k_42224); !t84269.none() ? t84269 : Value(0.0); })));
if (truthy(({ const bool t84274 = ((!truthy(found2_42219) && less(p_42225, Value((num(element(element(G.RARE4_5174, k_42224), 1.0)) * (1.0 + (Jmax(0.0, (long5_42226 - 90.0)) / 45.0)))), 0)) && ((num(n3_42212) - num(({ const Value t84270 = element(rare4_42215, k_42224); !t84270.none() ? t84270 : Value((-99.0)); }))) >= 40.0)); !t84274 ? Value(t84274) : ({ const Value t84271 = element(G.RARE4_5174, k_42224); const Value t84272 = element(t84271, Value(2.0)); ({ const Value t84273[] = {q2_42211}; call(t84272, t84271, t84273, uint32_t(1)); }); }); }))) {
{
(void)(found2_42219 = k_42224);
(void)({ const Value t84275 = n3_42212; put(rare4_42215, k_42224, t84275); t84275; });
}
}
}
}
return made(SHAPE(999), {n3_42212, room8_42210, stories_42218, found2_42219, f5860(said_42216, ({ const Value t84279 = ({ Value t84277; t84277 = ({ const Value t84278 = element(G.OWN9_5122, room8_42210); if (t84278.none()) goto L84276; get(t84278, NM(1357), SITE(53389)); }); L84276: t84277; }); truthy(t84279) ? t84279 : room8_42210; }), TX(4540), n3_42212, R3_42213), R3_42213, Value((truthy(get(q2_42211, NM(2224), SITE(53394))) ? (equal(({ const Value t84280 = get(q2_42211, NM(2224), SITE(53390)); invoke(t84280, NM(2263), SITE(53391), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t84281 = get(q2_42211, NM(2224), SITE(53392)); invoke(t84281, NM(2264), SITE(53393), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t84282 = listed({TX(3315), TX(4429), TX(4424)}); element(t84282, Jmod(num(n3_42212), 3.0)); })});
}
// placeOn 174658
Value f6070() { Globals& G = *now_; 
if (truthy(({ const bool t86433 = equal(get(G.S36_5579, NM(322), SITE(55379)), TX(2787)); !t86433 ? Value(t86433) : get(G.tour_5823, NM(924), SITE(55380)); }))) {
{
(void)({ const Value t86434 = get(G.tour_5823, NM(873), SITE(55381)); invoke(t86434, NM(447), SITE(55382), nullptr, uint32_t(0)); });
return ({ const Value t86435[] = {Value(10.0)}; call(G.buzz_5616, undefined, t86435, uint32_t(1)); });
}
}
if (truthy(({ const bool t86436 = equal(get(G.S36_5579, NM(322), SITE(55383)), TX(2787)); !t86436 ? Value(t86436) : get(G.tour_5823, NM(2381), SITE(55384)); }))) {
{
(void)({ const Value t86437[] = {G.holdOut_5826}; call(global(NM(1214), SITE(55385)), undefined, t86437, uint32_t(1)); });
(void)(G.holdOut_5826 = ({ const Value t86438[] = {Value(function(w6071, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1030), SITE(55386)), undefined, t86438, uint32_t(2)); }));
return undefined;
}
}
(void)f6067();
return undefined;
}
// back 3043
Value w6424(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value TOP13_43706 = c.fn->held_()[2]; const Value bodyOf3_43696 = c.fn->held_()[3]; const Value U2_43695 = c.fn->held_()[4];  Value p_44877 = c[0]; Value S37_44878 = c[1]; Value D9_44879 = c[2]; 
Value W8_44880 = TX(5731); Value R3_44881 = TX(5732); Value Y_44882 = TX(5733); Value st4_44883 = made(SHAPE(1085), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t91544 = p_44877; ({ const Value t91545[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t91546 = p_44877; ({ const Value t91547[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5734), TX(5735), TX(5365)}; invoke(t91546, NM(1062), SITE(59352), t91547, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91544, NM(82), SITE(59353), t91545, uint32_t(8)); }); });
(void)({ const Value t91548 = p_44877; ({ const Value t91549[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5339), TX(5158), Value(1.2)}; invoke(t91548, NM(82), SITE(59354), t91549, uint32_t(8)); }); });
for (Walk t91550(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t91550.next();) { const Value t91551 = listOf(t91550.now()); Value l_44885 = element(t91551, 0.0); Value w_44886 = element(t91551, 1.0);
(void)({ const Value t91552 = p_44877; ({ const Value t91553[] = {l_44885, Value((-75.0)), w_44886, Value(150.0), Value(2.0), (equal(l_44885, Value((-5.0))) ? TX(5237) : ({ const Value t91554 = p_44877; ({ const Value t91555[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5736), TX(5545)}; invoke(t91554, NM(1062), SITE(59355), t91555, uint32_t(6)); }); })), TX(1710), Value(0.8)}; invoke(t91552, NM(82), SITE(59356), t91553, uint32_t(8)); }); });
}
(void)({ const Value t91556 = p_44877; ({ const Value t91557[] = {S37_44878, Value(58.0), made(SHAPE(1114), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W8_44880, W8_44880, W8_44880})})}; invoke(t91556, NM(2508), SITE(59357), t91557, uint32_t(3)); }); });

(void)({ double t91558 = (num(get(S37_44878, NM(1097), SITE(59358))) - 1000.0); f6425(Value(t91558), get(S37_44878, NM(1097), SITE(59359)), Y_44882, p_44877, S37_44878); });
(void)({ Value t91559 = get(S37_44878, NM(1097), SITE(59360)); f6425(t91559, get(S37_44878, NM(288), SITE(59361)), R3_44881, p_44877, S37_44878); });
(void)({ const Value t91560 = p_44877; ({ const Value t91561[] = {S37_44878, Value(42.5), Value(10.0), W8_44880, made(SHAPE(1125), {st4_44883})}; invoke(t91560, NM(2509), SITE(59362), t91561, uint32_t(5)); }); });
(void)({ const Value t91562 = p_44877; ({ const Value t91563[] = {TX(5173), Value((-67.0)), Value((-15.0)), Value(6.8), W8_44880}; invoke(t91562, NM(596), SITE(59363), t91563, uint32_t(5)); }); });
(void)({ const Value t91564 = p_44877; ({ const Value t91565[] = {add(TX(5175), get(S37_44878, NM(2510), SITE(59364))), Value((-67.0)), Value((-7.0)), Value(6.2), W8_44880}; invoke(t91564, NM(596), SITE(59365), t91565, uint32_t(5)); }); });
(void)({ const Value t91566 = p_44877; ({ const Value t91567[] = {TX(5737), Value((-67.0)), Value(56.0), Value(5.4), W8_44880, made(SHAPE(1128), {Value(62.0), Value(5.0)})}; invoke(t91566, NM(596), SITE(59366), t91567, uint32_t(6)); }); });
(void)({ const Value t91568[] = {p_44877, Value(67.0), Value(6.0), Value(58.0), f6255(D9_44879, TOP13_43706, bodyOf3_43696), made(SHAPE(1136), {Value((-118.0)), Value(118.0), Value(8.8), st4_44883, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_43714, undefined, t91568, uint32_t(6)); });
if (f6257(U2_43695)) {
{
Value a2_44891 = ({ const Value t91569[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6258(f6255(D9_44879, TOP13_43706, bodyOf3_43696), U2_43695)))))}; call(clk2_43684, undefined, t91569, uint32_t(1)); }); double c2_44892 = std::cos(num(a2_44891)); double s2_44893 = std::sin(num(a2_44891));
(void)({ const Value t91570 = p_44877; ({ const Value t91571[] = {R3_44881, Value(3.0), Value((67.0 + (c2_44892 * 58.0))), Value((6.0 + (s2_44893 * 58.0))), Value((67.0 + (c2_44892 * 50.0))), Value((6.0 + (s2_44893 * 50.0)))}; invoke(t91570, NM(48), SITE(59367), t91571, uint32_t(6)); }); });
}
}
(void)({ const Value t91572 = p_44877; ({ const Value t91573[] = {(f6257(U2_43695) ? TX(5738) : TX(5739)), Value(67.0), Value(29.0), Value(6.8), W8_44880}; invoke(t91572, NM(596), SITE(59368), t91573, uint32_t(5)); }); });
for (Walk t91574(get(self, NM(1154), SITE(59369))); t91574.next();) { const Value t91575 = listOf(t91574.now()); Value X_44894 = element(t91575, 0.0); Value y_44895 = element(t91575, 1.0); Value d_44896 = element(t91575, 2.0); Value hi_44897 = element(t91575, 3.0); Value lo_44898 = element(t91575, 4.0); Value n3_44899 = element(t91575, 5.0);
{
{ double k_44900 = 0.0;
for (; (k_44900 <= 8.0); (k_44900 = (k_44900 + 1.0))) {
{
Value w_44901 = ({ const Value t91577[] = {Value((num(d_44896) * (46.0 + (11.0 * k_44900))))}; call(clk2_43684, undefined, t91577, uint32_t(1)); }); double c2_44902 = std::cos(num(w_44901)); double s2_44903 = std::sin(num(w_44901)); bool e_44904 = ((k_44900 == 0.0) || (k_44900 == 8.0)); bool hot3_44905 = (equal(n3_44899, TX(1622)) ? ((k_44900 == 8.0) || (k_44900 == 0.0)) : (equal(n3_44899, TX(5155)) ? (k_44900 == 0.0) : (k_44900 == 8.0)));
(void)({ const Value t91578 = p_44877; ({ const Value t91579[] = {(hot3_44905 ? R3_44881 : W8_44880), Value((e_44904 ? 2.4 : 1.2)), add(X_44894, Value((c2_44902 * 33.0))), add(y_44895, Value((s2_44903 * 33.0))), add(X_44894, Value((c2_44902 * (e_44904 ? 27.5 : (truthy(Jmod(k_44900, 4.0)) ? 30.5 : 28.5))))), add(y_44895, Value((s2_44903 * (e_44904 ? 27.5 : (truthy(Jmod(k_44900, 4.0)) ? 30.5 : 28.5)))))}; invoke(t91578, NM(48), SITE(59370), t91579, uint32_t(6)); }); });
}
} }
(void)({ const Value t91580 = p_44877; ({ const Value t91581[] = {hi_44897, add(X_44894, Value((num(d_44896) * 32.0))), Value((num(y_44895) - 29.0)), Value(5.2), W8_44880, st4_44883}; invoke(t91580, NM(2507), SITE(59371), t91581, uint32_t(6)); }); });
(void)({ const Value t91582 = p_44877; ({ const Value t91583[] = {lo_44898, add(X_44894, Value((num(d_44896) * 32.0))), add(y_44895, Value(29.0)), Value(5.2), W8_44880, st4_44883}; invoke(t91582, NM(2507), SITE(59372), t91583, uint32_t(6)); }); });
(void)({ const Value t91584 = p_44877; ({ const Value t91585[] = {n3_44899, add(X_44894, Value((num(d_44896) * 40.0))), add(y_44895, Value(2.0)), Value(5.2), TX(5740), made(SHAPE(1128), {Value(12.0), Value(5.0)})}; invoke(t91584, NM(596), SITE(59373), t91585, uint32_t(6)); }); });
}
}
return undefined;
}
// constructor 3882
Value w6454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_45058 = c[0]; Value k_45059 = c[1]; 
(void)({ const Value t91874 = x_45058; set(self, NM(7), t91874, SITE(59542)); t91874; });
(void)({ const Value t91875 = k_45059; set(self, NM(135), t91875, SITE(59543)); t91875; });
return self;
}
// back 5197
Value w6588(const Call& c) { (void)c;     Value p_45815 = c[0]; Value S37_45816 = c[1]; 
(void)({ const Value t93805 = p_45815; ({ const Value t93806[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6011), TX(6012)}; invoke(t93805, NM(621), SITE(60797), t93806, uint32_t(7)); }); });
(void)({ const Value t93807 = p_45815; ({ const Value t93808[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6013), Value(1.2)}; invoke(t93807, NM(82), SITE(60798), t93808, uint32_t(8)); }); });
for (Walk t93809(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93809.next();) { const Value t93810 = listOf(t93809.now()); Value a2_45818 = element(t93810, 0.0); Value b_45819 = element(t93810, 1.0);
(void)({ const Value t93811 = p_45815; ({ const Value t93812[] = {a2_45818, b_45819, Value(4.4), add(a2_45818, b_45819)}; invoke(t93811, NM(2523), SITE(60799), t93812, uint32_t(4)); }); });
}
(void)({ const Value t93813 = p_45815; ({ const Value t93814[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t93815 = p_45815; ({ const Value t93816[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t93815, NM(1047), SITE(60800), t93816, uint32_t(3)); }); })}; invoke(t93813, NM(231), SITE(60801), t93814, uint32_t(4)); }); });
(void)({ const Value t93817 = p_45815; ({ const Value t93818[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5185)}; invoke(t93817, NM(231), SITE(60802), t93818, uint32_t(4)); }); });
(void)({ const Value t93819 = p_45815; ({ const Value t93820[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6014), TX(6015)}; invoke(t93819, NM(683), SITE(60803), t93820, uint32_t(5)); }); });
Value S210_45817 = get(S37_45816, NM(1097), SITE(60804));
(void)({ const Value t93821 = p_45815; ({ const Value t93822[] = {S37_45816, Value((num(S210_45817) * 0.47)), Value((num(S210_45817) * 0.72)), Value(77.5), Value(7.0), TX(6016)}; invoke(t93821, NM(901), SITE(60805), t93822, uint32_t(6)); }); });
(void)({ const Value t93823 = p_45815; ({ const Value t93824[] = {S37_45816, Value((num(S210_45817) * 0.72)), Value((num(S210_45817) * 0.93)), Value(77.5), Value(7.0), TX(6017)}; invoke(t93823, NM(901), SITE(60806), t93824, uint32_t(6)); }); });
(void)({ const Value t93825 = p_45815; ({ const Value t93826[] = {S37_45816, Value((num(S210_45817) * 0.93)), get(S37_45816, NM(288), SITE(60807)), Value(77.5), Value(7.0), TX(6018)}; invoke(t93825, NM(901), SITE(60808), t93826, uint32_t(6)); }); });
(void)({ const Value t93827 = p_45815; ({ const Value t93828[] = {S37_45816, Value(73.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5656), Value(0.0), TX(6019)})})}; invoke(t93827, NM(2508), SITE(60809), t93828, uint32_t(3)); }); });
(void)({ const Value t93829 = p_45815; ({ const Value t93830[] = {S37_45816, Value(49.0), Value(14.0), TX(5656), made(SHAPE(1125), {made(SHAPE(1085), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t93829, NM(2509), SITE(60810), t93830, uint32_t(5)); }); });
(void)({ const Value t93831 = p_45815; ({ const Value t93832[] = {add(TX(5421), get(S37_45816, NM(2510), SITE(60811))), Value((-36.0)), Value(23.0), Value(8.5), TX(6020), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93831, NM(596), SITE(60812), t93832, uint32_t(6)); }); });
(void)({ const Value t93833 = p_45815; ({ const Value t93834[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5192), TX(5973)}; invoke(t93833, NM(269), SITE(60813), t93834, uint32_t(7)); }); });
(void)({ const Value t93835 = p_45815; ({ const Value t93836[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5192), TX(5973)}; invoke(t93835, NM(269), SITE(60814), t93836, uint32_t(7)); }); });
for (Walk t93837(listed({listed({Value((-60.0)), TX(3837)}), listed({Value(0.0), TX(5135)}), listed({Value(60.0), TX(5131)})})); t93837.next();) { const Value t93838 = listOf(t93837.now()); Value y_45820 = element(t93838, 0.0); Value n3_45821 = element(t93838, 1.0);
{
(void)({ const Value t93839 = p_45815; ({ const Value t93840[] = {Value(94.0), y_45820, Value(28.5), ({ const Value t93841 = p_45815; ({ const Value t93842[] = {Value(94.0), y_45820, Value(28.5)}; invoke(t93841, NM(1047), SITE(60815), t93842, uint32_t(3)); }); })}; invoke(t93839, NM(231), SITE(60816), t93840, uint32_t(4)); }); });
(void)({ const Value t93843 = p_45815; ({ const Value t93844[] = {Value(94.0), y_45820, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1173), {Value(4.0), n3_45821, TX(5185), (equal(y_45820, Value(0.0)) ? TX(6018) : null), Value(8.0)})}; invoke(t93843, NM(1133), SITE(60817), t93844, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5746
Value w6636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46068 = c[0]; Value S37_46069 = c[1]; Value D9_46070 = c[2]; 
(void)({ const Value t94574 = p_46068; ({ const Value t94575[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t94576 = p_46068; ({ const Value t94577[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6154), TX(6155), TX(6156)}; invoke(t94576, NM(1062), SITE(61288), t94577, uint32_t(7)); }); }), TX(6157), Value(1.4)}; invoke(t94574, NM(82), SITE(61289), t94575, uint32_t(8)); }); });

(void)f6637(Value((-62.0)), Value(4.0), Value(76.0), p_46068);
for (Walk t94578(get(self, NM(200), SITE(61290))); t94578.next();) { const Value t94579 = listOf(t94578.now()); Value x_46075 = element(t94579, 0.0); Value y_46076 = element(t94579, 1.0); Value r_46077 = element(t94579, 2.0);
(void)f6637(x_46075, y_46076, r_46077, p_46068);
}
(void)({ const Value t94580 = p_46068; ({ const Value t94581[] = {S37_46069, Value(72.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6158), TX(6158), TX(6159)}), TX(6160)})}; invoke(t94580, NM(2508), SITE(61291), t94581, uint32_t(3)); }); });
(void)({ const Value t94582 = p_46068; ({ const Value t94583[] = {S37_46069, get(S37_46069, NM(1097), SITE(61292)), get(S37_46069, NM(288), SITE(61293)), Value(73.0), Value(2.6), TX(6160)}; invoke(t94582, NM(901), SITE(61294), t94583, uint32_t(6)); }); });
(void)({ const Value t94584 = p_46068; ({ const Value t94585[] = {S37_46069, Value(51.0), Value(13.0), TX(6158), made(SHAPE(1112), {G.TALL_124, TX(5728)})}; invoke(t94584, NM(2509), SITE(61295), t94585, uint32_t(5)); }); });
(void)({ const Value t94586 = p_46068; ({ const Value t94587[] = {add(TX(5290), get(S37_46069, NM(2510), SITE(61296))), Value((-62.0)), Value(34.0), Value(8.0), TX(6161)}; invoke(t94586, NM(596), SITE(61297), t94587, uint32_t(5)); }); });
for (Walk t94588(listed({listed({Value(0.0), TX(5249)}), listed({Value(1.0), TX(5247)}), listed({Value(5.0), TX(5292)})})); t94588.next();) { const Value t94589 = listOf(t94588.now()); Value i_46078 = element(t94589, 0.0); Value n3_46079 = element(t94589, 1.0);
(void)({ const Value t94590 = p_46068; ({ Arr* t94591 = array(4); spread(t94591, element(get(self, NM(200), SITE(61298)), i_46078)); t94591->push(Value((-120.0))); t94591->push(Value(120.0)); t94591->push(made(SHAPE(1142), {Value(4.0), n3_46079, TX(6158), TX(6162), Value(0.8), Value(7.6), Value(0.58)})); const Value t94591r = invoke(t94590, NM(1133), SITE(61299), t94591->a, uint32_t(t94591->n)); keep(t94591); t94591r; }); });
}
(void)({ const Value t94592 = p_46068; ({ const Value t94593[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3969), TX(6163)}; invoke(t94592, NM(82), SITE(61300), t94593, uint32_t(7)); }); });
return undefined;
}
// function 6613
Value w6730(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[14];  const Value x_46439 = c.fn->held_()[0]; const Value quiet4_46448 = c.fn->held_()[1]; const Value D9_46440 = c.fn->held_()[2]; const Value S37_46441 = c.fn->held_()[3]; const Value t_46436 = c.fn->held_()[4]; const Value o_46437 = c.fn->held_()[5]; const double rpm_46464 = num(c.fn->held_()[6]); const bool on13_46450 = truthy(c.fn->held_()[7]); const Value L3_46449 = c.fn->held_()[8]; const Value v_46471 = c.fn->held_()[9]; const double first3_46459 = num(c.fn->held_()[10]); const Value last4_46458 = c.fn->held_()[11]; const Value said_46473 = c.fn->held_()[12]; const Value lit6_46472 = c.fn->held_()[13];  Value k_46495 = c[0]; Value i_46496 = c[1]; 
Value p_46497 = ({ const Value t95857[] = {x_46439, k_46495}; construct(G.Pen_107, t95857, uint32_t(2)); });
(void)({ const Value t95858 = get(self, NM(939), SITE(62288)); set(p_46497, NM(295), t95858, SITE(62289)); t95858; });
(void)({ const Value t95859 = quiet4_46448; set(p_46497, NM(2102), t95859, SITE(62290)); t95859; });
if (!truthy(i_46496)) {
(void)({ const Value t95860 = self; ({ const Value t95861[] = {p_46497, D9_46440, S37_46441, t_46436, o_46437, Value(rpm_46464), Value(on13_46450), Value((truthy(get(element(get(L3_46449, NM(2545), SITE(62293)), 0.0), NM(126), SITE(62294))) ? (num(get(element(get(L3_46449, NM(2545), SITE(62291)), 0.0), NM(126), SITE(62292))) / num(k_46495)) : 0.0))}; invoke(t95860, NM(1012), SITE(62295), t95861, uint32_t(8)); }); });
} else {
(void)({ const double t95862 = 0.0; set(v_46471, NM(2414), Value(t95862), SITE(62296)); t95862; });
}
(void)({ const bool t95863 = (first3_46459 < 0.5); set(p_46497, NM(326), Value(t95863), SITE(62297)); t95863; });
(void)({ const Value t95864 = (((less(last4_46458, Value(0.97), 0) && !truthy(get(D9_46440, NM(1954), SITE(62298)))) && !truthy(get(D9_46440, NM(2536), SITE(62299)))) ? Value(array()) : null); set(p_46497, NM(94), t95864, SITE(62300)); t95864; });
Value f3_46498 = element(get(L3_46449, NM(2545), SITE(62301)), i_46496);
if (truthy(said_46473)) {
{
(void)({ const double t95866 = (truthy(get(f3_46498, NM(126), SITE(62304))) ? (({ Value t95865 = get(f3_46498, NM(235), SITE(62302)); (num(t95865) - num(get(f3_46498, NM(7), SITE(62303)))); }) / num(k_46495)) : 0.0); set(said_46473, NM(7), Value(t95866), SITE(62305)); t95866; });
(void)({ const double t95868 = (truthy(get(f3_46498, NM(126), SITE(62308))) ? (({ Value t95867 = get(f3_46498, NM(128), SITE(62306)); (num(t95867) - num(get(f3_46498, NM(8), SITE(62307)))); }) / num(k_46495)) : 0.0); set(said_46473, NM(8), Value(t95868), SITE(62309)); t95868; });
(void)({ const double t95869 = (truthy(get(f3_46498, NM(126), SITE(62311))) ? (num(get(f3_46498, NM(126), SITE(62310))) / num(k_46495)) : 999.0); set(said_46473, NM(126), Value(t95869), SITE(62312)); t95869; });
}
}
(void)({ const Value t95870 = said_46473; set(p_46497, NM(517), t95870, SITE(62313)); t95870; });
(void)({ const Value t95871 = get(D9_46440, NM(790), SITE(62314)); ({ const Value t95872[] = {D9_46440, p_46497, S37_46441, self, v_46471}; invoke(t95871, NM(226), SITE(62315), t95872, uint32_t(5)); }); });
(void)({ const Value t95873 = null; set(p_46497, NM(517), t95873, SITE(62316)); t95873; });
(void)({ Value t95875; t95875 = ({ const Value t95876 = get(D9_46440, NM(359), SITE(62317)); if (t95876.none()) goto L95874; ({ const Value t95877[] = {D9_46440, p_46497, S37_46441, self}; invoke(t95876, NM(226), SITE(62318), t95877, uint32_t(4)); }); }); L95874: t95875; });
(void)({ const Value t95878 = get(p_46497, NM(94), SITE(62319)); put(lit6_46472, i_46496, t95878); t95878; });
(void)({ const Value t95879 = null; set(p_46497, NM(94), t95879, SITE(62320)); t95879; });
return undefined;
}
// icon 6957
Value w6775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46696 = c[0]; Value x_46697 = c[1]; Value y_46698 = c[2]; Value h4_46699 = c[3]; Value c2_46700 = c[4]; 
if (((num(h4_46699) * num(get(self, NM(2551), SITE(62660)))) < 6.5)) {
return undefined;
}
(void)({ Value t96234 = get(self, NM(7), SITE(62663)); ({ const Value t96233 = ({ const Value t96232 = TX(82); set(get(self, NM(7), SITE(62661)), NM(156), t96232, SITE(62662)); t96232; }); set(t96234, NM(157), t96233, SITE(62664)); t96233; }); });
(void)({ const Value t96235 = c2_46700; set(get(self, NM(7), SITE(62665)), NM(158), t96235, SITE(62666)); t96235; });
(void)({ Value t96238 = get(self, NM(7), SITE(62668)); ({ const double t96237 = ({ double t96236 = (num(h4_46699) * 0.1); Jmax(t96236, (0.7 / num(get(self, NM(2551), SITE(62667))))); }); set(t96238, NM(162), Value(t96237), SITE(62669)); t96237; }); });
(void)({ const Value t96239 = G.icons_105; const Value t96240 = element(t96239, k_46696); ({ const Value t96241[] = {self, x_46697, y_46698, h4_46699, c2_46700, Value(({ double t96242 = (num(h4_46699) * 0.1); Jmax(t96242, (0.7 / num(get(self, NM(2551), SITE(62670))))); }))}; call(t96240, t96239, t96241, uint32_t(6)); }); });
(void)({ const Value t96243 = TX(666); set(get(self, NM(7), SITE(62671)), NM(157), t96243, SITE(62672)); t96243; });
(void)({ const Value t96244 = TX(1342); set(get(self, NM(7), SITE(62673)), NM(156), t96244, SITE(62674)); t96244; });
return undefined;
}
// mark 8119
Value w6911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47292 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64044)))) {
return undefined;
}
Value t_47293 = call(G.now_198, undefined, nullptr, uint32_t(0)); double d_47294 = (num(t_47293) - num(get(self, NM(2606), SITE(64045))));
(void)({ const Value t97670 = t_47293; set(self, NM(2606), t97670, SITE(64046)); t97670; });
(void)({ Value t97673 = get(self, NM(221), SITE(64048)); ({ const Value t97672 = add(({ const Value t97671 = element(get(self, NM(221), SITE(64047)), k_47292); truthy(t97671) ? t97671 : Value(0.0); }), Value(d_47294)); put(t97673, k_47292, t97672); t97672; }); });
return undefined;
}
// usual 8516
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value land_47474 = c[0]; Value R3_47475 = c[1]; Value road6_47476 = c[2]; 
Value q2_47477 = ({ const Value t98153[] = {land_47474, R3_47475, road6_47476}; call(G.wantOf_248, undefined, t98153, uint32_t(3)); });
for (Keys t98154(q2_47477); t98154.next();) { Value k_47478 = t98154.now();
if (truthy(({ const bool t98155 = less(element(q2_47477, k_47478), Value(1.0), 3); !t98155 ? Value(t98155) : element(G.SHAPES_231, k_47478); }))) {
return ((equal(road6_47476, TX(52)) && equal(k_47478, TX(6454))) ? TX(2113) : k_47478);
}
}
return ((equal(road6_47476, TX(52)) && equal(get(land_47474, NM(49), SITE(64460)), TX(55))) ? TX(3614) : ({ const Value t98156 = element(G.USUAL_241, road6_47476); truthy(t98156) ? t98156 : TX(3614); }));
}
// BOX 9711
Value w7054(const Call& c) { (void)c;     Value a2_48024 = c[0]; Value b_48025 = c[1]; Value d_48026 = c[2]; Value e_48027 = c[3]; 
return listed({listed({a2_48024, b_48025}), listed({a2_48024, e_48027}), listed({d_48026, e_48027}), listed({d_48026, b_48025}), listed({a2_48024, b_48025})});
}
// lineTo 10933
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value x_48161 = c[0]; Value y_48162 = c[1]; 
(void)({ const Value t99325[] = {x_48161, y_48162}; call(G.see_417, undefined, t99325, uint32_t(2)); });
(void)f165(x_48161, y_48162);
return undefined;
}
// age2 12502
Value f7224(Value k2_48895, Value used_48882) { 
return ({ const Value t101048 = used_48882; ({ const Value t101049[] = {k2_48895}; invoke(t101048, NM(1031), SITE(66536), t101049, uint32_t(1)); }); });
}
// stadium 13040
Value w7275(const Call& c) { Globals& G = *now_; (void)c;     Value K_49211 = c[0]; Value i_49212 = c[1]; Value T4_49213 = c[2]; 
Value P14_49214 = f126(K_49211, T4_49213, made(SHAPE(1240), {Value(1.0)})); double W8_49215 = 104.0; bool day62_49216 = (Jmod(num(({ Value t101816 = get(get(K_49211, NM(119), SITE(67019)), NM(351), SITE(67020)); add(t101816, Value(double(i32((num(get(get(K_49211, NM(121), SITE(67021)), NM(122), SITE(67022))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_49217 = (((day62_49216 && less(get(K_49211, NM(102), SITE(67023)), Value(13.0), 1)) && less(get(K_49211, NM(102), SITE(67024)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_49211, NM(119), SITE(67025)), NM(351), SITE(67026)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_49211, NM(102), SITE(67027)), Value(18.0), 1)) && less(get(K_49211, NM(102), SITE(67028)), Value(23.0), 0))); double on13_49218 = ({ double t101819 = (0.5 * num(get(get(K_49211, NM(171), SITE(67029)), NM(203), SITE(67030)))); Jmax(t101819, num((game_49217 ? ({ const Value t101817 = get(K_49211, NM(171), SITE(67031)); ({ const Value t101818[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t101817, NM(101), SITE(67032), t101818, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t101820(listed({Value(((-W8_49215) + 14.0)), Value((W8_49215 - 14.0))})); t101820.next();) { Value a2_49220 = t101820.now();
(void)f229(K_49211, P14_49214, a2_49220, 66.0, (on13_49218 * 0.9));
}
(void)({ const Value t101821 = P14_49214; ({ const Value t101822[] = {Value((-W8_49215)), Value((-2.0)), Value((2.0 * W8_49215)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t101821, NM(82), SITE(67033), t101822, uint32_t(5)); }); });
(void)({ const Value t101823 = P14_49214; ({ const Value t101824[] = {listed({listed({Value((-W8_49215)), Value(12.0)}), listed({Value(((-W8_49215) - 3.0)), Value(27.0)}), listed({Value((W8_49215 + 3.0)), Value(27.0)}), listed({Value(W8_49215), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t101823, NM(245), SITE(67034), t101824, uint32_t(2)); }); });
(void)({ const Value t101825 = P14_49214; ({ const Value t101826[] = {listed({listed({Value((-W8_49215)), Value(12.0)}), listed({Value(((-W8_49215) - 3.0)), Value(27.0)}), listed({Value((W8_49215 + 3.0)), Value(27.0)}), listed({Value(W8_49215), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t101825, NM(252), SITE(67035), t101826, uint32_t(3)); }); });
Value l_49219 = Value(array());
{ double e_49221 = 1.0;
for (; (e_49221 < 26.0); (e_49221 = (e_49221 + 1.0))) {
(void)({ const Value t101828 = l_49219; ({ const Value t101829[] = {listed({listed({Value(((-W8_49215) + (e_49221 * 8.0))), Value(0.0)}), listed({({ Value t101831 = ({ const Value t101830[] = {Value((-W8_49215)), Value(((-W8_49215) - 3.0)), Value(0.9)}; call(G.mix3_221, undefined, t101830, uint32_t(3)); }); add(t101831, Value((e_49221 * 8.24))); }), Value(26.0)})})}; invoke(t101828, NM(2), SITE(67036), t101829, uint32_t(1)); }); });
} }
(void)({ const Value t101832 = P14_49214; ({ const Value t101833[] = {l_49219, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T4_49213, NM(235), SITE(67037))))))}; invoke(t101832, NM(246), SITE(67038), t101833, uint32_t(3)); }); });
(void)({ const Value t101834 = P14_49214; ({ const Value t101835[] = {Value(((-W8_49215) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_49212, NM(106), SITE(67039)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t101834, NM(254), SITE(67040), t101835, uint32_t(10)); }); });
(void)({ const Value t101836 = P14_49214; ({ const Value t101837[] = {listed({listed({Value(((-W8_49215) - 9.0)), Value(27.0)}), listed({Value(((-W8_49215) - 7.0)), Value(30.6)}), listed({Value((W8_49215 + 7.0)), Value(30.6)}), listed({Value((W8_49215 + 9.0)), Value(27.0)})}), ({ const Value t101838 = P14_49214; ({ const Value t101839[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t101838, NM(249), SITE(67041), t101839, uint32_t(1)); }); })}; invoke(t101836, NM(245), SITE(67042), t101837, uint32_t(2)); }); });
(void)({ const Value t101840 = P14_49214; ({ const Value t101841[] = {Value(((-W8_49215) - 9.0)), Value(26.2), Value(((2.0 * W8_49215) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t101840, NM(82), SITE(67043), t101841, uint32_t(6)); }); });
for (Walk t101842(listed({Value(((-W8_49215) - 4.0)), Value((W8_49215 + 4.0))})); t101842.next();) { Value a2_49222 = t101842.now();
(void)f229(K_49211, P14_49214, a2_49222, 72.0, on13_49218);
}
if ((on13_49218 > 0.02)) {
(void)({ const Value t101843 = P14_49214; ({ const Value t101844[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_49218))}; invoke(t101843, NM(259), SITE(67044), t101844, uint32_t(5)); }); });
}
{ double e_49223 = 0.0;
for (; (e_49223 < 7.0); (e_49223 = (e_49223 + 1.0))) {
{
double a2_49224 = ((-84.0) + (e_49223 * 28.0)); double u_49225 = std::sin(({ double t101846 = (num(get(K_49211, NM(123), SITE(67045))) * 2.4); (t101846 + e_49223); }));
(void)({ const Value t101847 = P14_49214; ({ const Value t101848[] = {listed({listed({listed({Value(a2_49224), Value(30.6)}), listed({Value(a2_49224), Value(39.0)})})}), get(P14_49214, NM(239), SITE(67046)), Value(0.9)}; invoke(t101847, NM(246), SITE(67047), t101848, uint32_t(3)); }); });
(void)({ const Value t101849 = P14_49214; ({ const Value t101850[] = {listed({listed({Value(a2_49224), Value(38.8)}), listed({Value((a2_49224 + 2.6)), Value((38.6 + (0.3 * u_49225)))}), listed({Value((a2_49224 + 5.0)), Value((38.8 - (0.3 * u_49225)))}), listed({Value((a2_49224 + 5.0)), Value((35.8 - (0.3 * u_49225)))}), listed({Value((a2_49224 + 2.6)), Value((35.6 + (0.3 * u_49225)))}), listed({Value(a2_49224), Value(35.8)})}), (truthy(double(i32(e_49223) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t101849, NM(245), SITE(67048), t101850, uint32_t(2)); }); });
}
} }
(void)({ const Value t101851 = P14_49214; ({ const Value t101852[] = {TX(6481), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t101851, NM(37), SITE(67049), t101852, uint32_t(5)); }); });
if ((game_49217 || day62_49216)) {
{ double e_49226 = 0.0;
for (; (e_49226 < 30.0); (e_49226 = (e_49226 + 1.0))) {
(void)({ const Value t101854 = K_49211; ({ const Value t101855[] = {Value(({ double t101857 = ({ double t101856 = (num(get(i_49212, NM(77), SITE(67050))) - 80.0); (t101856 + (e_49226 * 5.4)); }); (t101857 + (3.0 * std::sin((e_49226 * 7.0)))); })), Value(({ double t101858 = (num(get(i_49212, NM(108), SITE(67051))) - 5.0); (t101858 - (Jmod(e_49226, 4.0) * 2.0)); })), ({ Obj* t101859 = object(4); copyInto(t101859, ({ const Value t101860 = K_49211; ({ const Value t101861[] = {Value(double(i32(num(({ Value t101862 = get(i_49212, NM(106), SITE(67052)); add(t101862, Value(e_49226)); }))) & i32(4095.0)))}; invoke(t101860, NM(353), SITE(67053), t101861, uint32_t(1)); }); })); t101859->put(NM(130), (truthy(Jmod(e_49226, 3.0)) ? TX(6482) : TX(2097))); t101859->put(NM(114), Value((truthy(double(i32(e_49226) & i32(1.0))) ? 1.0 : (-1.0)))); t101859->put(NM(111), Value(({ double t101863 = (num(get(K_49211, NM(123), SITE(67054))) * 4.6); (t101863 + e_49226); }))); Value{t101859}; })}; invoke(t101854, NM(125), SITE(67055), t101855, uint32_t(3)); }); });
} }
}
for (Walk t101864(listed({Value(((-W8_49215) - 22.0)), Value(((-W8_49215) - 32.0)), Value((W8_49215 + 24.0)), Value((W8_49215 + 34.0))})); t101864.next();) { Value a2_49227 = t101864.now();
(void)({ const Value t101865 = P14_49214; ({ const Value t101866[] = {a2_49227, Value(0.0), Value((13.0 + double(i32(num(a2_49227)) & i32(3.0)))), TX(82), Value(double(i32(num(a2_49227)) & i32(7.0)))}; invoke(t101865, NM(261), SITE(67056), t101866, uint32_t(5)); }); });
}
return undefined;
}
// day 13119
Value w7277(const Call& c) { (void)c;     Value e_49245 = c[0]; 
return Value(less(get(e_49245, NM(323), SITE(67125)), Value((-4.0)), 1));
}
// q2 13450
Value f7292(Value l_49295, Value f3_49296, Value c2_49288, Value x_49282, Value m3_49284, Value y_49283) { 
(void)({ const Value t102023 = c2_49288; invoke(t102023, NM(159), SITE(67172), nullptr, uint32_t(0)); });
(void)({ const Value t102024 = l_49295; ({ const Value t102025[] = {Value(function(w7293, "", 2, {c2_49288, x_49282, m3_49284, y_49283}, 2))}; invoke(t102024, NM(21), SITE(67173), t102025, uint32_t(1)); }); });
(void)({ const Value t102026 = c2_49288; invoke(t102026, NM(164), SITE(67174), nullptr, uint32_t(0)); });
(void)({ const Value t102027 = f3_49296; set(c2_49288, NM(25), t102027, SITE(67175)); t102027; });
(void)({ const Value t102028 = c2_49288; invoke(t102028, NM(161), SITE(67176), nullptr, uint32_t(0)); });
(void)({ const Value t102029 = c2_49288; invoke(t102029, NM(163), SITE(67177), nullptr, uint32_t(0)); });
return undefined;
}
// painter 14817
Value w7388(const Call& c) { (void)c;     Value K_49985 = c[0]; Value q2_49986 = c[1]; Value T4_49987 = c[2]; 
const Value t104194 = K_49985; needObject(t104194); Value c2_49988 = get(t104194, NM(128), SITE(68810)); const Value t104195 = T4_49987; needObject(t104195); Value x_49989 = get(t104195, NM(7), SITE(68811)); Value y_49990 = get(t104195, NM(8), SITE(68812)); Value m3_49991 = get(t104195, NM(235), SITE(68813));
(void)({ const Value t104196 = get(T4_49987, NM(239), SITE(68814)); set(c2_49988, NM(158), t104196, SITE(68815)); t104196; });
(void)({ const double t104197 = 1.0; set(c2_49988, NM(162), Value(t104197), SITE(68816)); t104197; });
(void)({ const Value t104198 = c2_49988; invoke(t104198, NM(159), SITE(68817), nullptr, uint32_t(0)); });
(void)({ const Value t104199 = c2_49988; ({ const Value t104200[] = {Value((num(x_49989) - (0.5 * num(m3_49991)))), y_49990}; invoke(t104199, NM(166), SITE(68818), t104200, uint32_t(2)); }); });
(void)({ const Value t104201 = c2_49988; ({ const Value t104202[] = {x_49989, Value((num(y_49990) - (1.8 * num(m3_49991))))}; invoke(t104201, NM(165), SITE(68819), t104202, uint32_t(2)); }); });
(void)({ const Value t104203 = c2_49988; ({ const Value t104204[] = {add(x_49989, Value((0.5 * num(m3_49991)))), y_49990}; invoke(t104203, NM(165), SITE(68820), t104204, uint32_t(2)); }); });
(void)({ const Value t104205 = c2_49988; invoke(t104205, NM(163), SITE(68821), nullptr, uint32_t(0)); });
(void)({ const Value t104208 = ({ const Value t104206 = T4_49987; ({ const Value t104207[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t104206, NM(161), SITE(68822), t104207, uint32_t(1)); }); }); set(c2_49988, NM(25), t104208, SITE(68823)); t104208; });
(void)({ const Value t104209 = c2_49988; invoke(t104209, NM(159), SITE(68824), nullptr, uint32_t(0)); });
(void)({ const Value t104210 = c2_49988; ({ const Value t104211[] = {Value((num(x_49989) - (0.5 * num(m3_49991)))), Value((num(y_49990) - (1.6 * num(m3_49991)))), Value((1.0 * num(m3_49991))), Value((0.75 * num(m3_49991)))}; invoke(t104210, NM(214), SITE(68825), t104211, uint32_t(4)); }); });
(void)({ const Value t104212 = c2_49988; invoke(t104212, NM(161), SITE(68826), nullptr, uint32_t(0)); });
(void)({ const Value t104213 = c2_49988; invoke(t104213, NM(163), SITE(68827), nullptr, uint32_t(0)); });
(void)({ const Value t104216 = ({ const Value t104214 = T4_49987; ({ const Value t104215[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t104214, NM(161), SITE(68828), t104215, uint32_t(1)); }); }); set(c2_49988, NM(25), t104216, SITE(68829)); t104216; });
(void)({ const Value t104217 = c2_49988; ({ const Value t104218[] = {Value((num(x_49989) - (0.44 * num(m3_49991)))), Value((num(y_49990) - (1.54 * num(m3_49991)))), Value((0.88 * num(m3_49991))), Value((0.3 * num(m3_49991)))}; invoke(t104217, NM(44), SITE(68830), t104218, uint32_t(4)); }); });
(void)({ const Value t104221 = ({ const Value t104219 = T4_49987; ({ const Value t104220[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t104219, NM(161), SITE(68831), t104220, uint32_t(1)); }); }); set(c2_49988, NM(25), t104221, SITE(68832)); t104221; });
(void)({ const Value t104222 = c2_49988; ({ const Value t104223[] = {Value((num(x_49989) - (0.44 * num(m3_49991)))), Value((num(y_49990) - (1.24 * num(m3_49991)))), Value((0.88 * num(m3_49991))), Value((0.33 * num(m3_49991)))}; invoke(t104222, NM(44), SITE(68833), t104223, uint32_t(4)); }); });
(void)({ const Value t104224 = K_49985; ({ const Value t104225[] = {add(get(q2_49986, NM(77), SITE(68834)), Value(1.1)), get(q2_49986, NM(108), SITE(68835)), ({ Obj* t104226 = object(5); copyInto(t104226, ({ const Value t104227 = K_49985; ({ const Value t104228[] = {get(q2_49986, NM(110), SITE(68836))}; invoke(t104227, NM(353), SITE(68837), t104228, uint32_t(1)); }); })); t104226->put(NM(113), TX(657)); t104226->put(NM(114), Value((-1.0))); t104226->put(NM(143), Value(2.0)); t104226->put(NM(144), TX(6536)); Value{t104226}; })}; invoke(t104224, NM(125), SITE(68838), t104225, uint32_t(3)); }); });
return undefined;
}
// tallship 15518
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value K_50268 = c[0]; Value i_50269 = c[1]; Value T4_50270 = c[2]; 
Value R3_50271 = ({ const Value t105003[] = {K_50268}; call(G.river2_569, undefined, t105003, uint32_t(1)); }); Value y_50272 = (truthy(R3_50271) ? ({ const Value t105004 = K_50268; ({ const Value t105005[] = {get(R3_50271, NM(422), SITE(69320)), get(i_50269, NM(108), SITE(69321))}; invoke(t105004, NM(297), SITE(69322), t105005, uint32_t(2)); }); }) : get(T4_50270, NM(8), SITE(69323))); Value P14_50273 = ({ Value t105009 = ({ Obj* t105006 = object(2); copyInto(t105006, T4_50270); t105006->put(NM(8), y_50272); Value{t105006}; }); f126(K_50268, t105009, made(SHAPE(183), {Value((less(({ const Value t105007 = T4_50270; ({ const Value t105008[] = {Value(1.0)}; invoke(t105007, NM(126), SITE(69324), t105008, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_50274 = (3.0 + (less(({ const Value t105010 = T4_50270; ({ const Value t105011[] = {Value(2.0)}; invoke(t105010, NM(126), SITE(69325), t105011, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__50275 = 46.0; Value q2_50276 = (less(({ const Value t105012 = T4_50270; ({ const Value t105013[] = {Value(3.0)}; invoke(t105012, NM(126), SITE(69326), t105013, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t105014 = P14_50273; ({ const Value t105015[] = {listed({listed({Value((-L__50275)), Value(5.6)}), listed({Value(((-L__50275) + 4.0)), Value(0.0)}), listed({Value((L__50275 - 7.0)), Value(0.0)}), listed({Value((L__50275 + 1.0)), Value(6.0)}), listed({Value((L__50275 + 1.0)), Value(7.0)}), listed({Value((-L__50275)), Value(6.6)})}), q2_50276}; invoke(t105014, NM(245), SITE(69327), t105015, uint32_t(2)); }); });
(void)({ const Value t105016 = P14_50273; ({ const Value t105017[] = {listed({listed({Value(((-L__50275) + 3.4)), Value(1.4)}), listed({Value(((-L__50275) + 4.0)), Value(0.0)}), listed({Value((L__50275 - 7.0)), Value(0.0)}), listed({Value((L__50275 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t105016, NM(245), SITE(69328), t105017, uint32_t(3)); }); });
(void)({ const Value t105018 = P14_50273; ({ const Value t105019[] = {listed({listed({listed({Value(L__50275), Value(6.6)}), listed({Value((L__50275 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_50270, NM(235), SITE(69329))))))}; invoke(t105018, NM(246), SITE(69330), t105019, uint32_t(3)); }); });
Value l_50277 = Value(array()); Value y__50278 = Value(array());
{ double e_50279 = 0.0;
for (; (e_50279 < n3_50274); (e_50279 = (e_50279 + 1.0))) {
{
double a2_50280 = ((L__50275 - 22.0) - ({ double t105022 = (e_50279 * ((L__50275 * 2.0) - 32.0)); (t105022 / ({ const double t105021 = (n3_50274 - 1.0); truthy(t105021) ? t105021 : 1.0; })); })); double h4_50281 = (44.0 - (5.0 * double((e_50279 == (n3_50274 - 1.0)))));
(void)({ const Value t105023 = l_50277; ({ const Value t105024[] = {listed({listed({Value(a2_50280), Value(6.0)}), listed({Value(a2_50280), Value(h4_50281)})})}; invoke(t105023, NM(2), SITE(69331), t105024, uint32_t(1)); }); });
if (((e_50279 < (n3_50274 - 1.0)) || (n3_50274 == 3.0))) {
for (Walk t105025(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t105025.next();) { Value b_50282 = t105025.now();
(void)({ const Value t105026 = y__50278; ({ const Value t105027[] = {listed({listed({Value(((a2_50280 - 10.0) + (num(b_50282) * 0.17))), b_50282}), listed({Value(((a2_50280 + 10.0) - (num(b_50282) * 0.17))), b_50282})})}; invoke(t105026, NM(2), SITE(69332), t105027, uint32_t(1)); }); });
}
}
(void)({ const Value t105028 = P14_50273; ({ const Value t105029[] = {listed({listed({listed({Value(a2_50280), Value(h4_50281)}), listed({Value((a2_50280 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_50280), Value(h4_50281)}), listed({Value((a2_50280 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_50280), Value((h4_50281 - 14.0))}), listed({Value((a2_50280 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_50280), Value((h4_50281 - 14.0))}), listed({Value((a2_50280 - 8.0)), Value(7.0)})})}), get(P14_50273, NM(239), SITE(69333)), Value(0.55)}; invoke(t105028, NM(246), SITE(69334), t105029, uint32_t(3)); }); });
}
} }
(void)({ const Value t105030 = P14_50273; ({ const Value t105031[] = {l_50277, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_50270, NM(235), SITE(69335))))))}; invoke(t105030, NM(246), SITE(69336), t105031, uint32_t(3)); }); });
(void)({ const Value t105032 = P14_50273; ({ const Value t105033[] = {y__50278, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_50270, NM(235), SITE(69337))))))}; invoke(t105032, NM(246), SITE(69338), t105033, uint32_t(3)); }); });
(void)({ const Value t105034 = P14_50273; ({ const Value t105035[] = {Value(((-L__50275) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105034, NM(82), SITE(69339), t105035, uint32_t(5)); }); });
(void)({ const Value t105036 = P14_50273; ({ const Value t105037[] = {Value(((-L__50275) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_50269, NM(106), SITE(69340)), made(SHAPE(427), {Value(1.0)})}; invoke(t105036, NM(254), SITE(69341), t105037, uint32_t(10)); }); });
{ double e_50283 = 0.0;
for (; (e_50283 <= 22.0); (e_50283 = (e_50283 + 1.0))) {
{
double u_50284 = (e_50283 / 22.0);
(void)({ const Value t105039 = P14_50273; ({ const Value t105040[] = {({ const Value t105041[] = {Value((-L__50275)), Value((L__50275 + 15.0)), Value(u_50284)}; call(G.mix3_221, undefined, t105041, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_50284 - 0.5)))) + (3.0 * std::sin((e_50283 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t105042 = T4_50270; ({ const Value t105043[] = {Value(4.0)}; invoke(t105042, NM(126), SITE(69342), t105043, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t105039, NM(257), SITE(69343), t105040, uint32_t(5)); }); });
}
} }
(void)({ const Value t105044[] = {K_50268, P14_50273, Value((-L__50275)), Value(L__50275), Value(2.0)}; call(G.mirror_403, undefined, t105044, uint32_t(5)); });
return undefined;
}
// lakes 16435
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50792 = c[0]; Value X_50793 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t106749[] = {({ Value t106752 = ({ const Value t106750[] = {sd_50792, Value(1422.0), Value((num(X_50793) / 2300.0))}; call(G.noise_225, undefined, t106750, uint32_t(3)); }); add(t106752, Value((0.3 * num(({ const Value t106751[] = {sd_50792, Value(1423.0), Value((num(X_50793) / 700.0))}; call(G.noise_225, undefined, t106751, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_223, undefined, t106749, uint32_t(3)); })))));
}
// function 16497
Value w7496(const Call& c) { (void)c;     Value __50872 = c[0]; Value s2_50873 = c[1]; 
return ({ const Value t106840 = global(NM(154), SITE(70370)); ({ const Value t106841[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w7497, "", 2, {s2_50873}, 2))}; invoke(t106840, NM(100), SITE(70371), t106841, uint32_t(2)); }); });
}
// cyclists 17947
Value w7609(const Call& c) { Globals& G = *now_; (void)c;     Value K_51402 = c[0]; Value q2_51403 = c[1]; Value T4_51404 = c[2]; 
if (((less(get(get(K_51402, NM(171), SITE(71138)), NM(352), SITE(71139)), Value((-3.0)), 0) || less(get(get(K_51402, NM(120), SITE(71140)), NM(103), SITE(71141)), Value(0.3), 1)) || less(get(get(K_51402, NM(120), SITE(71142)), NM(104), SITE(71143)), Value(3.0), 0))) {
return undefined;
}
Value g_51405 = ({ const Value t107969[] = {K_51402, Value(110.0), Value(4.4), Value((num(({ const Value t107970 = T4_51404; ({ const Value t107971[] = {Value(1.0)}; invoke(t107970, NM(126), SITE(71144), t107971, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t107969, uint32_t(4)); });
{ double e_51406 = 0.0;
for (; ({ double t107975 = e_51406; (t107975 < (3.0 + double(i32((num(({ const Value t107973 = T4_51404; ({ const Value t107974[] = {Value(2.0)}; invoke(t107973, NM(126), SITE(71145), t107974, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_51406 = (e_51406 + 1.0))) {
(void)({ const Value t107976[] = {K_51402, q2_51403, Value(({ Value t107979 = ({ Value t107977 = get(q2_51403, NM(77), SITE(71146)); add(t107977, get(g_51405, NM(7), SITE(71147))); }); (num(t107979) - (({ Value t107978 = get(g_51405, NM(114), SITE(71148)); (num(t107978) * e_51406); }) * 3.4)); })), get(g_51405, NM(114), SITE(71149)), ({ Value t107980 = get(g_51405, NM(80), SITE(71150)); add(t107980, Value(e_51406)); }), Value(({ double t107981 = e_51406; (t107981 + double(i32(num(get(q2_51403, NM(110), SITE(71151)))) & i32(3.0))); }))}; call(G.cyc_643, undefined, t107976, uint32_t(6)); });
} }
return undefined;
}
// keep 22027
Value w7856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52500 = c[0]; 
if (truthy(({ const Value t110856 = ({ const Value t110853 = ({ const Value t110851 = ({ const Value t110850 = ({ const Value t110849 = ({ const Value t110848 = ({ const bool t110847 = (!truthy(get(o_52500, NM(1997), SITE(73585))) || less(get(o_52500, NM(114), SITE(73586)), Value(0.0), 0)); t110847 ? Value(t110847) : get(o_52500, NM(523), SITE(73587)); }); truthy(t110848) ? t110848 : get(o_52500, NM(578), SITE(73588)); }); truthy(t110849) ? t110849 : get(o_52500, NM(2699), SITE(73589)); }); truthy(t110850) ? t110850 : get(o_52500, NM(928), SITE(73590)); }); truthy(t110851) ? t110851 : get(o_52500, NM(147), SITE(73591)); }); truthy(t110853) ? t110853 : Value(({ Value t110852 = get(o_52500, NM(2468), SITE(73592)); !equal(t110852, ({ 0.0; undefined; })); })); }); truthy(t110856) ? t110856 : ({ const Value t110854 = get(self, NM(183), SITE(73593)); ({ const Value t110855[] = {o_52500}; invoke(t110854, NM(277), SITE(73594), t110855, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t110857 = get(self, NM(183), SITE(73595)); ({ const Value t110858[] = {o_52500}; invoke(t110857, NM(2), SITE(73596), t110858, uint32_t(1)); }); });
if (({ Value t110859 = lengthOf(get(self, NM(183), SITE(73597)), SITE(73598)); less(t110859, Value(G.MOST4_782), 1); })) {
{
Value s2_52501 = get(get(self, NM(830), SITE(73599)), NM(77), SITE(73600));
Box* far7_52502 = box(Value(0.0));
(void)({ const Value t110860 = get(self, NM(183), SITE(73601)); ({ const Value t110861[] = {Value(function(w7857, "", 2, {s2_52501, Value(reinterpret_cast<uint64_t>(far7_52502), 0), self}, 2))}; invoke(t110860, NM(21), SITE(73602), t110861, uint32_t(1)); }); });
(void)({ const Value t110862 = get(self, NM(183), SITE(73603)); ({ const Value t110863[] = {far7_52502->v, Value(1.0)}; invoke(t110862, NM(318), SITE(73604), t110863, uint32_t(2)); }); });
}
}
return undefined;
}
// ours 22185
Value w7867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52539 = c[0]; 
Value T4_52540 = get(self, NM(830), SITE(73716)); Value H6_52541 = get(T4_52540, NM(552), SITE(73717));
if (truthy(get(H6_52541, NM(101), SITE(73718)))) {
{
Value a2_52542 = get(H6_52541, NM(1432), SITE(73719));
return Value(({ double t110978 = (-G.LANE2_790); (t110978 * num(element(a2_52542, ({ double t110977 = (num(lengthOf(a2_52542, SITE(73720))) - 1.0); Jmin(t110977, Jmax(0.0, Jround((num(t_52539) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t110979[] = {get(T4_52540, NM(467), SITE(73721)), ({ Value t110981 = get(T4_52540, NM(924), SITE(73722)); add(t110981, ({ const Value t110980[] = {Value((num(get(T4_52540, NM(1461), SITE(73723))) * num(t_52539))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t110980, uint32_t(3)); })); })}; call(G.oursAt_236, undefined, t110979, uint32_t(2)); }))));
}
// lean 22503
Value w7900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52764 = c[0]; Value t_52765 = c[1]; Value me_52766 = c[2]; Value W8_52767 = c[3]; Value wild3_52768 = c[4]; 
Value T4_52769 = get(self, NM(830), SITE(74109)); Value near13_52770 = ({ const Value t111394 = ({ const Value t111392 = get(T4_52769, NM(183), SITE(74110)); ({ const Value t111393[] = {Value(function(w7901, "", 1, {o_52764}, 2))}; invoke(t111392, NM(52), SITE(74111), t111393, uint32_t(1)); }); }); ({ const Value t111395[] = {Value(function(w7902, "", 2, {o_52764}, 2))}; invoke(t111394, NM(67), SITE(74112), t111395, uint32_t(1)); }); });
for (Walk t111396(near13_52770); t111396.next();) { Value q2_52774 = t111396.now();
{
Value E2_52775 = ({ const Value t111397 = self; ({ const Value t111398[] = {q2_52774, Value(2.0)}; invoke(t111397, NM(1305), SITE(74113), t111398, uint32_t(2)); }); }); Value h4_52776 = ({ const Value t111399[] = {q2_52774}; call(G.halfOf_798, undefined, t111399, uint32_t(1)); }); Value z0_52777 = ({ const Value t111400 = self; ({ const Value t111401[] = {q2_52774}; invoke(t111400, NM(108), SITE(74114), t111401, uint32_t(1)); }); }); double side7_52778 = (less(z0_52777, ({ const Value t111402 = self; ({ const Value t111403[] = {o_52764}; invoke(t111402, NM(108), SITE(74115), t111403, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_52779 = equal(Value(side7_52778), get(o_52764, NM(114), SITE(74116)));
if (truthy(({ const Value t111404 = wild3_52768; !truthy(t111404) ? t111404 : Value(!out10_52779); }))) {
continue;
}
for (Walk t111405((truthy(wild3_52768) ? listed({({ const Value t111406 = self; ({ const Value t111407[] = {q2_52774, Value(side7_52778)}; invoke(t111406, NM(187), SITE(74117), t111407, uint32_t(2)); }); })}) : (out10_52779 ? listed({((side7_52778 > 0.0) ? add(add(get(E2_52775, NM(1054), SITE(74118)), h4_52776), Value(0.05)) : Value(((num(get(E2_52775, NM(624), SITE(74119))) - num(h4_52776)) - 0.05)))}) : (truthy(get(E2_52775, NM(505), SITE(74123))) ? listed({({ Value t111408 = get(E2_52775, NM(553), SITE(74120)); add(t111408, Value((side7_52778 * num(h4_52776)))); })}) : listed({({ Value t111409 = get(E2_52775, NM(553), SITE(74121)); add(t111409, Value((side7_52778 * num(h4_52776)))); }), Value(({ Value t111410 = get(E2_52775, NM(553), SITE(74122)); (num(t111410) - (side7_52778 * num(add(h4_52776, Value(0.2))))); }))}))))); t111405.next();) { Value to_52780 = t111405.now();
{
if (((side7_52778 > 0.0) ? ((num(z0_52777) - num(to_52780)) < 0.3) : ((num(to_52780) - num(z0_52777)) < 0.3))) {
continue;
}
if (truthy(({ const Value t111413 = ({ const Value t111411 = self; ({ const Value t111412[] = {q2_52774, Value(2.4), o_52764}; invoke(t111411, NM(979), SITE(74124), t111412, uint32_t(3)); }); }); ({ const Value t111414[] = {Value(function(w7903, "", 1, {z0_52777, to_52780, h4_52776}, 2))}; invoke(t111413, NM(55), SITE(74125), t111414, uint32_t(1)); }); }))) {
continue;
}
Value u_52781 = ({ Value t111416; t111416 = ({ const Value t111417 = self; const Value t111418 = get(t111417, NM(2440), SITE(74126)); if (t111418.none()) goto L111415; ({ const Value t111419[] = {q2_52774}; call(t111418, t111417, t111419, uint32_t(1)); }); }); L111415: t111416; });
if (truthy(({ const Value t111423 = ({ const Value t111421 = u_52781; !truthy(t111421) ? t111421 : Value(({ Value t111420 = get(u_52781, NM(96), SITE(74127)); less(t111420, Value((Jmin(num(z0_52777), num(to_52780)) - num(h4_52776))), 1); })); }); !truthy(t111423) ? t111423 : Value(({ Value t111422 = get(u_52781, NM(95), SITE(74128)); less(t111422, add(Value(Jmax(num(z0_52777), num(to_52780))), h4_52776), 0); })); }))) {
continue;
}
(void)({ const Value t111424 = to_52780; set(q2_52774, NM(242), t111424, SITE(74129)); t111424; });
Value r_52782 = ({ const Value t111425 = self; ({ const Value t111426[] = {o_52764, t_52765, me_52766, W8_52767}; invoke(t111425, NM(355), SITE(74130), t111426, uint32_t(4)); }); });
(void)({ const Value t111427 = ({ 0.0; undefined; }); set(q2_52774, NM(242), t111427, SITE(74131)); t111427; });
if (truthy(({ const Value t111428 = r_52782; !truthy(t111428) ? t111428 : Value(!less(get(r_52782, NM(856), SITE(74132)), Value(0.0), 1)); }))) {
return ({ Obj* t111429 = object(3); copyInto(t111429, r_52782); t111429->put(NM(317), q2_52774); t111429->put(NM(504), to_52780); Value{t111429}; });
}
}
}
}
}
return null;
}
// constructor 24499
Value w8027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_53652 = c[0]; Value n3_53653 = c[1]; Value R3_53654 = c[2]; Value dx_53655 = c[3]; 
(void)({ const Value t114434 = sd_53652; set(self, NM(1598), t114434, SITE(77599)); t114434; });
(void)({ const Value t114435 = n3_53653; set(self, NM(115), t114435, SITE(77600)); t114435; });
(void)({ const Value t114436 = R3_53654; set(self, NM(90), t114436, SITE(77601)); t114436; });
(void)({ const Value t114437 = dx_53655; set(self, NM(237), t114437, SITE(77602)); t114437; });
(void)({ const Value t114441 = ({ const Value t114439 = ({ const Value t114438[] = {Value(1024.0)}; construct(global(NM(1286), SITE(77603)), t114438, uint32_t(1)); }); ({ const Value t114440[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t114439, NM(161), SITE(77604), t114440, uint32_t(1)); }); }); set(self, NM(110), t114441, SITE(77605)); t114441; });
(void)({ const Value t114443 = ({ const Value t114442[] = {Value(1024.0)}; construct(global(NM(510), SITE(77606)), t114442, uint32_t(1)); }); set(self, NM(182), t114443, SITE(77607)); t114443; });
(void)({ const Value t114444 = construct(global(NM(396), SITE(77608)), nullptr, uint32_t(0)); set(self, NM(2469), t114444, SITE(77609)); t114444; });
return self;
}
// hips 24828
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value t_53703 = c[0]; 
return made(SHAPE(1366), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t114498[] = {t_53703}; call(G.sin2_844, undefined, t114498, uint32_t(1)); }))))});
}
// argue 24832
Value w8044(const Call& c) { Globals& G = *now_; (void)c;     Value t_53707 = c[0]; 
return made(SHAPE(1364), {Value((0.1 + (0.05 * num(({ const Value t114509[] = {Value((num(t_53707) * 5.0))}; call(G.sin2_844, undefined, t114509, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t114510[] = {Value((num(t_53707) * 8.0))}; call(G.sin2_844, undefined, t114510, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t114511[] = {Value((num(t_53707) * 6.0))}; call(G.sin2_844, undefined, t114511, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t114512[] = {Value((num(t_53707) * 4.0))}; call(G.sin2_844, undefined, t114512, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t114513[] = {Value((num(t_53707) * 7.0))}; call(G.sin2_844, undefined, t114513, uint32_t(1)); }))))});
}
// pray 25023
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value t_53835 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((0.9 * num(({ const Value t114732[] = {t_53835, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_855, undefined, t114732, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// blend3 25974
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53868 = c[0]; Value b_53869 = c[1]; Value k_53870 = c[2]; 
Value l_53871 = ({ const Value t114790 = G.MIX_879; ({ const Value t114791[] = {a2_53868}; invoke(t114790, NM(176), SITE(77667), t114791, uint32_t(1)); }); });
if (!truthy(l_53871)) {
{
if (less(get(G.MIX_879, NM(177), SITE(77668)), Value(500.0), 1)) {
(void)({ const Value t114792 = G.MIX_879; invoke(t114792, NM(178), SITE(77669), nullptr, uint32_t(0)); });
}
(void)({ const Value t114793 = G.MIX_879; ({ const Value t114794[] = {a2_53868, (l_53871 = construct(global(NM(396), SITE(77670)), nullptr, uint32_t(0)))}; invoke(t114793, NM(179), SITE(77671), t114794, uint32_t(2)); }); });
}
}
Value e_53872 = add(b_53869, Value(double(i32((num(k_53870) * 1000.0)) | i32(0.0)))); Value r_53873 = ({ const Value t114795 = l_53871; ({ const Value t114796[] = {e_53872}; invoke(t114795, NM(176), SITE(77672), t114796, uint32_t(1)); }); });
if (truthy(r_53873)) {
return r_53873;
}
Value p_53874 = ({ const Value t114797[] = {a2_53868}; call(G.rgb3_878, undefined, t114797, uint32_t(1)); }); Value q2_53875 = ({ const Value t114798[] = {b_53869}; call(G.rgb3_878, undefined, t114798, uint32_t(1)); }); Value s2_53876 = glue({TX(2404), ({ const Value t114801 = ({ const Value t114799 = p_53874; ({ const Value t114800[] = {Value(function(w8168, "", 2, {q2_53875, k_53870}, 2))}; invoke(t114799, NM(16), SITE(77673), t114800, uint32_t(1)); }); }); invoke(t114801, NM(17), SITE(77674), nullptr, uint32_t(0)); }), TX(21)});
if (less(get(l_53871, NM(177), SITE(77675)), Value(90.0), 1)) {
(void)({ const Value t114802 = l_53871; invoke(t114802, NM(178), SITE(77676), nullptr, uint32_t(0)); });
}
(void)({ const Value t114803 = l_53871; ({ const Value t114804[] = {e_53872, s2_53876}; invoke(t114803, NM(179), SITE(77677), t114804, uint32_t(2)); }); });
return s2_53876;
}
// P7 28643
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value t_54081 = c[0]; 
return (truthy(({ const Value t115119 = t_54081; !truthy(t115119) ? t115119 : Value(G.DOM5_948); })) ? ({ const Value t115118[] = {t_54081}; construct(global(NM(369), SITE(77815)), t115118, uint32_t(1)); }) : t_54081);
}
// tight 29352
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54368 = c[0]; 
return ({ const Value t115690[] = {Value(1.9), Value((0.92 * num(len2_54368)))}; call(G.max5_996, undefined, t115690, uint32_t(2)); });
}
// function 30329
Value w8347(const Call& c) { (void)c;   const Value w_54552 = c.fn->held_()[0]; const Value th2_54551 = c.fn->held_()[1];  Value K_54553 = c[0]; Value i_54554 = c[1]; Value B12_54555 = c[2]; Value T4_54556 = c[3]; Value box10_54557 = c[4]; 
const Value t116294 = K_54553; needObject(t116294); Value css12_54558 = get(t116294, NM(233), SITE(78740)); Value L3_54559 = get(t116294, NM(171), SITE(78741)); Value c2_54560 = get(t116294, NM(128), SITE(78742)); Value F6_54561 = ({ const Value t116295[] = {Value(22.0)}; call(box10_54557, undefined, t116295, uint32_t(1)); }); double y_54562 = 4.75;
(void)({ const Value t116296 = c2_54560; invoke(t116296, NM(159), SITE(78743), nullptr, uint32_t(0)); });
(void)({ const Value t116297 = c2_54560; ({ const Value t116298[] = {({ const Value t116299 = B12_54555; ({ const Value t116300[] = {Value((-num(w_54552)))}; invoke(t116299, NM(83), SITE(78744), t116300, uint32_t(1)); }); }), ({ const Value t116301 = B12_54555; ({ const Value t116302[] = {Value(y_54562)}; invoke(t116301, NM(241), SITE(78745), t116302, uint32_t(1)); }); })}; invoke(t116297, NM(166), SITE(78746), t116298, uint32_t(2)); }); });
(void)({ const Value t116303 = c2_54560; ({ const Value t116304[] = {({ const Value t116305 = B12_54555; ({ const Value t116306[] = {w_54552}; invoke(t116305, NM(83), SITE(78747), t116306, uint32_t(1)); }); }), ({ const Value t116307 = B12_54555; ({ const Value t116308[] = {Value(y_54562)}; invoke(t116307, NM(241), SITE(78748), t116308, uint32_t(1)); }); })}; invoke(t116303, NM(165), SITE(78749), t116304, uint32_t(2)); }); });
(void)({ const Value t116309 = c2_54560; ({ const Value t116310[] = {({ const Value t116311 = F6_54561; ({ const Value t116312[] = {w_54552}; invoke(t116311, NM(83), SITE(78750), t116312, uint32_t(1)); }); }), ({ const Value t116313 = F6_54561; ({ const Value t116314[] = {Value(y_54562)}; invoke(t116313, NM(241), SITE(78751), t116314, uint32_t(1)); }); })}; invoke(t116309, NM(165), SITE(78752), t116310, uint32_t(2)); }); });
(void)({ const Value t116315 = c2_54560; ({ const Value t116316[] = {({ const Value t116317 = F6_54561; ({ const Value t116318[] = {Value((-num(w_54552)))}; invoke(t116317, NM(83), SITE(78753), t116318, uint32_t(1)); }); }), ({ const Value t116319 = F6_54561; ({ const Value t116320[] = {Value(y_54562)}; invoke(t116319, NM(241), SITE(78754), t116320, uint32_t(1)); }); })}; invoke(t116315, NM(165), SITE(78755), t116316, uint32_t(2)); }); });
(void)({ const Value t116321 = c2_54560; invoke(t116321, NM(164), SITE(78756), nullptr, uint32_t(0)); });
(void)({ const Value t116327 = ({ const Value t116322[] = {({ const Value t116323 = K_54553; ({ const Value t116324[] = {({ const Value t116325 = T4_54556; ({ const Value t116326[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t116325, NM(633), SITE(78757), t116326, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_54559, NM(203), SITE(78758)))))}; invoke(t116323, NM(234), SITE(78759), t116324, uint32_t(3)); }); })}; call(css12_54558, undefined, t116322, uint32_t(1)); }); set(c2_54560, NM(25), t116327, SITE(78760)); t116327; });
(void)({ const Value t116328 = c2_54560; invoke(t116328, NM(161), SITE(78761), nullptr, uint32_t(0)); });
(void)({ const Value t116329 = B12_54555; ({ const Value t116330[] = {Value((-num(w_54552))), Value(y_54562), Value((2.0 * num(w_54552))), th2_54551, ({ const Value t116331 = T4_54556; ({ const Value t116332[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t116331, NM(633), SITE(78762), t116332, uint32_t(1)); }); })}; invoke(t116329, NM(214), SITE(78763), t116330, uint32_t(5)); }); });
(void)({ const Value t116333 = B12_54555; ({ const Value t116334[] = {Value((-num(w_54552))), Value((y_54562 + (num(th2_54551) * 0.32))), Value((2.0 * num(w_54552))), Value((num(th2_54551) * 0.36)), ({ const Value t116335[] = {({ const Value t116336 = T4_54556; ({ const Value t116337[] = {get(T4_54556, NM(867), SITE(78764))}; invoke(t116336, NM(633), SITE(78765), t116337, uint32_t(1)); }); })}; call(css12_54558, undefined, t116335, uint32_t(1)); }), Value(false)}; invoke(t116333, NM(214), SITE(78766), t116334, uint32_t(6)); }); });
if (less(get(L3_54559, NM(203), SITE(78767)), Value(0.01), 1)) {
{
(void)({ const Value t116341 = ({ const Value t116338[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t116339 = L3_54559; ({ const Value t116340[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t116339, NM(101), SITE(78768), t116340, uint32_t(4)); }); }))))}; call(css12_54558, undefined, t116338, uint32_t(2)); }); set(c2_54560, NM(25), t116341, SITE(78769)); t116341; });
(void)({ const Value t116342 = c2_54560; ({ const Value t116343[] = {({ const Value t116344 = B12_54555; ({ const Value t116345[] = {Value((-num(w_54552)))}; invoke(t116344, NM(83), SITE(78770), t116345, uint32_t(1)); }); }), Value((num(({ const Value t116346 = B12_54555; ({ const Value t116347[] = {Value(y_54562)}; invoke(t116346, NM(241), SITE(78771), t116347, uint32_t(1)); }); })) - 1.0)), Value(({ double t116348 = (2.0 * num(w_54552)); (t116348 * num(get(B12_54555, NM(235), SITE(78772)))); })), Value(1.4)}; invoke(t116342, NM(44), SITE(78773), t116343, uint32_t(4)); }); });
}
}
return undefined;
}
// put 30756
Value w8395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54767 = c[0]; Value U2_54768 = c[1]; Value go4_54769 = c[2]; Value v_54770 = c[3]; Value i_54771 = c[4]; Value things20_54772 = c[5]; Value dt_54773 = c[6]; 
double m3_54774 = (less(get(g_54767, NM(855), SITE(79586)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_54775 = made(SHAPE(1430), {get(g_54767, NM(77), SITE(79587)), get(g_54767, NM(854), SITE(79588)), get(g_54767, NM(602), SITE(79589)), ({ 0.0; undefined; }), get(g_54767, NM(58), SITE(79590)), ({ const Value t117200[] = {g_54767}; call(G.width_1011, undefined, t117200, uint32_t(1)); })});
(void)({ Value t117204 = get(g_54767, NM(58), SITE(79591)); Value t117205 = ({ 0.0; undefined; }); f756(o_54775, U2_54768, go4_54769, v_54770, t117204, t117205, ({ Value t117202; t117202 = ({ const Value t117203 = get(g_54767, NM(363), SITE(79592)); if (t117203.none()) goto L117201; get(t117203, NM(2517), SITE(79593)); }); L117201: t117202; })); });
Value b_54776 = ({ const Value t117206[] = {o_54775, get(i_54771, NM(77), SITE(79594))}; call(G.bodyOf2_1025, undefined, t117206, uint32_t(2)); });
for (Walk t117207(things20_54772); t117207.next();) { Value t_54777 = t117207.now();
for (Walk t117208((truthy(get(t_54777, NM(857), SITE(79595))) ? listed({Value(m3_54774), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t117208.next();) { Value e_54778 = t117208.now();
if ((f755(b_54776, get(t_54777, NM(82), SITE(79596)), e_54778, undefined) && !({ Value t117209 = get(g_54767, NM(82), SITE(79597)); f755(t117209, get(t_54777, NM(82), SITE(79598)), e_54778, undefined); }))) {
{
if (truthy(get(t_54777, NM(95), SITE(79599)))) {
(void)({ Value t117211; t117211 = ({ const Value t117212 = self; const Value t117213 = get(t117212, NM(2232), SITE(79600)); if (t117213.none()) goto L117210; ({ const Value t117214[] = {get(t_54777, NM(95), SITE(79601)), Value((30.0 - num(({ const Value t117215[] = {Value(({ Value t117216 = get(g_54767, NM(77), SITE(79602)); (num(t117216) - num(get(i_54771, NM(77), SITE(79603)))); })), get(g_54767, NM(854), SITE(79604))}; call(G.lat_1005, undefined, t117215, uint32_t(2)); })))), dt_54773, Value(true)}; call(t117213, t117212, t117214, uint32_t(4)); }); }); L117210: t117211; });
}
return Value(false);
}
}
}
}
(void)({ const Value t117217 = get(o_54775, NM(77), SITE(79605)); set(g_54767, NM(77), t117217, SITE(79606)); t117217; });
(void)({ const Value t117218 = get(o_54775, NM(853), SITE(79607)); set(g_54767, NM(854), t117218, SITE(79608)); t117218; });
(void)({ const Value t117219 = get(o_54775, NM(602), SITE(79609)); set(g_54767, NM(602), t117219, SITE(79610)); t117219; });
(void)({ const Value t117220 = g_54767; const Value t117222 = get(t117220, NM(544), SITE(79611)); const Value t117223 = add(t117222, go4_54769); set(t117220, NM(544), t117223, SITE(79612)); t117223; });
(void)({ const Value t117224 = b_54776; set(g_54767, NM(82), t117224, SITE(79613)); t117224; });
return Value(true);
}
// capOf 30809
Value w8405(const Call& c) { (void)c;     Value len2_54804 = c[0]; 
return (less(len2_54804, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len2_54804)) * 0.3)), Value(0.0)}));
}
// function 36041
static Sleeper g8544(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55208 = c[0]; 
Value s2_55209 = ({ const Value t119562 = S37_55208; ({ const Value t119563[] = {Value((-1.0)), Value(1.0)}; invoke(t119562, NM(919), SITE(81311), t119563, uint32_t(2)); }); }); const Value t119564 = listOf(get(S37_55208, NM(322), SITE(81312))); Value a2_55210 = element(t119564, 0.0); Value b_55211 = element(t119564, 1.0); Value c2_55212 = ({ const Value t119565 = S37_55208; ({ const Value t119566[] = {TX(910), null, made(SHAPE(197), {(less(s2_55209, Value(0.0), 0) ? add(b_55211, Value(1.0)) : Value((num(a2_55210) - 1.0))), get(S37_55208, NM(108), SITE(81313))})}; invoke(t119565, NM(921), SITE(81314), t119566, uint32_t(3)); }); });
(void)({ const Value t119567 = s2_55209; set(c2_55212, NM(114), t119567, SITE(81315)); t119567; });
(void)(co_await Each{({ const Value t119568 = c2_55212; ({ const Value t119569[] = {get(S37_55208, NM(7), SITE(81316)), get(S37_55208, NM(108), SITE(81317)), made(SHAPE(181), {Value(0.6)})}; invoke(t119568, NM(918), SITE(81318), t119569, uint32_t(3)); }); })});
if (truthy(({ const Value t119570 = S37_55208; ({ const Value t119571[] = {Value(0.5)}; invoke(t119570, NM(221), SITE(81319), t119571, uint32_t(1)); }); }))) {
(void)({ const Value t119572 = S37_55208; ({ const Value t119573[] = {TX(6742), Value((-22.0)), c2_55212}; invoke(t119572, NM(902), SITE(81320), t119573, uint32_t(3)); }); });
}
(void)({ const Value t119574 = TX(1270); set(c2_55212, NM(946), t119574, SITE(81321)); t119574; });
{ double i_55213 = 0.0;
for (; (i_55213 < 4.0); (i_55213 = (i_55213 + 1.0))) {
{
(void)({ const double t119576 = (truthy(double(i32(i_55213) & i32(1.0))) ? 1.0 : 0.0); set(c2_55212, NM(761), Value(t119576), SITE(81322)); t119576; });
(void)(co_await Each{({ const Value t119577 = S37_55208; ({ const Value t119578[] = {({ const Value t119579 = S37_55208; ({ const Value t119580[] = {Value(2.0), Value(5.0)}; invoke(t119579, NM(115), SITE(81323), t119580, uint32_t(2)); }); })}; invoke(t119577, NM(856), SITE(81324), t119578, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_55208, NM(939), SITE(81325)), NM(947), SITE(81326)), Value(0.5), 1)) {
(void)({ const Value t119581 = S37_55208; ({ const Value t119582[] = {TX(1132), Value((-20.0)), c2_55212}; invoke(t119581, NM(902), SITE(81327), t119582, uint32_t(3)); }); });
}
(void)({ const double t119583 = 0.0; set(c2_55212, NM(761), Value(t119583), SITE(81328)); t119583; });
(void)({ const Value t119584 = TX(910); set(c2_55212, NM(946), t119584, SITE(81329)); t119584; });
(void)(co_await Each{({ const Value t119585 = c2_55212; ({ const Value t119586[] = {(less(s2_55209, Value(0.0), 0) ? Value((num(element(get(S37_55208, NM(322), SITE(81330)), 0.0)) - 1.0)) : add(element(get(S37_55208, NM(322), SITE(81331)), 1.0), Value(1.0))), get(S37_55208, NM(108), SITE(81332)), made(SHAPE(181), {Value((truthy(({ const Value t119587 = S37_55208; ({ const Value t119588[] = {Value(0.3)}; invoke(t119587, NM(221), SITE(81333), t119588, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t119585, NM(918), SITE(81334), t119586, uint32_t(3)); }); })});
(void)({ const bool t119589 = true; set(c2_55212, NM(928), Value(t119589), SITE(81335)); t119589; });
co_return undefined;
}
Value w8544(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8544(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// foldtable 38246
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value K_56022 = c[0]; Value a2_56023 = c[1]; Value x_56024 = c[2]; Value y_56025 = c[3]; Value m3_56026 = c[4]; Value t_56027 = c[5]; Value line8_56028 = c[6]; 
Value P14_56029 = ({ const Value t122081[] = {K_56022, a2_56023, x_56024, y_56025, m3_56026, line8_56028}; call(G.pen2_1184, undefined, t122081, uint32_t(6)); });
(void)({ const Value t122082 = P14_56029; ({ const Value t122083[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t122084[] = {TX(6804)}; call(t_56027, undefined, t122084, uint32_t(1)); })}; invoke(t122082, NM(82), SITE(83395), t122083, uint32_t(5)); }); });
(void)({ const Value t122085 = P14_56029; ({ const Value t122086[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t122087[] = {TX(394)}; call(t_56027, undefined, t122087, uint32_t(1)); })}; invoke(t122085, NM(48), SITE(83396), t122086, uint32_t(2)); }); });
(void)({ const Value t122088 = P14_56029; ({ const Value t122089[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t122090[] = {TX(394)}; call(t_56027, undefined, t122090, uint32_t(1)); })}; invoke(t122088, NM(48), SITE(83397), t122089, uint32_t(2)); }); });
for (Walk t122091(listed({listed({Value((-0.3)), TX(6802), Value(0.07)}), listed({Value((-0.08)), TX(430), Value(0.12)}), listed({Value(0.16), TX(80), Value(0.16)})})); t122091.next();) { const Value t122092 = listOf(t122091.now()); Value u_56030 = element(t122092, 0.0); Value q2_56031 = element(t122092, 1.0); Value h4_56032 = element(t122092, 2.0);
(void)({ const Value t122093 = P14_56029; ({ const Value t122094[] = {u_56030, Value(0.7), Value(0.11), h4_56032, ({ const Value t122095[] = {q2_56031}; call(t_56027, undefined, t122095, uint32_t(1)); })}; invoke(t122093, NM(82), SITE(83398), t122094, uint32_t(5)); }); });
}
return undefined;
}
// trolley 38397
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value K_56262 = c[0]; Value a2_56263 = c[1]; Value x_56264 = c[2]; Value y_56265 = c[3]; Value m3_56266 = c[4]; Value t_56267 = c[5]; Value line8_56268 = c[6]; 
Value P14_56269 = ({ const Value t122366[] = {K_56262, a2_56263, x_56264, y_56265, m3_56266, line8_56268}; call(G.pen2_1184, undefined, t122366, uint32_t(6)); });
(void)({ const Value t122367 = P14_56269; ({ const Value t122368[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t122369[] = {TX(394)}; call(t_56267, undefined, t122369, uint32_t(1)); }), Value(0.035)}; invoke(t122367, NM(48), SITE(83519), t122368, uint32_t(3)); }); });
(void)({ const Value t122370 = P14_56269; ({ const Value t122371[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_56263, NM(524), SITE(83520))) ? ({ const Value t122372[] = {TX(429)}; call(t_56267, undefined, t122372, uint32_t(1)); }) : null)}; invoke(t122370, NM(278), SITE(83521), t122371, uint32_t(2)); }); });
(void)({ const Value t122373[] = {P14_56269, t_56267, Value((-0.32)), Value(0.08)}; call(G.wheel2_1185, undefined, t122373, uint32_t(4)); });
(void)({ const Value t122374[] = {P14_56269, t_56267, Value(0.32), Value(0.08)}; call(G.wheel2_1185, undefined, t122374, uint32_t(4)); });
return undefined;
}
// bezierCurveTo 40053
Value w8881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56730 = c[0]; Value b_56731 = c[1]; Value c2_56732 = c[2]; Value d_56733 = c[3]; Value x_56734 = c[4]; Value y_56735 = c[5]; 
const Value t123628 = listOf(get(self, NM(53), SITE(84550))); Value X_56736 = element(t123628, 0.0); Value Y_56737 = element(t123628, 1.0);
{ double e_56738 = 1.0;
for (; (e_56738 <= 16.0); (e_56738 = (e_56738 + 1.0))) {
{
double t_56739 = (e_56738 / 16.0); double u_56740 = (1.0 - t_56739);
(void)({ const Value t123630 = get(self, NM(554), SITE(84551)); ({ const Value t123631[] = {listed({Value(({ double t123634 = ({ double t123633 = ({ double t123632 = (((u_56740 * u_56740) * u_56740) * num(X_56736)); (t123632 + ((((3.0 * u_56740) * u_56740) * t_56739) * num(a2_56730))); }); (t123633 + ((((3.0 * u_56740) * t_56739) * t_56739) * num(c2_56732))); }); (t123634 + (((t_56739 * t_56739) * t_56739) * num(x_56734))); })), Value(({ double t123637 = ({ double t123636 = ({ double t123635 = (((u_56740 * u_56740) * u_56740) * num(Y_56737)); (t123635 + ((((3.0 * u_56740) * u_56740) * t_56739) * num(b_56731))); }); (t123636 + ((((3.0 * u_56740) * t_56739) * t_56739) * num(d_56733))); }); (t123637 + (((t_56739 * t_56739) * t_56739) * num(y_56735))); }))})}; invoke(t123630, NM(2), SITE(84552), t123631, uint32_t(1)); }); });
}
} }
return undefined;
}
// starSide 46116
Value w9026(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6152;
}
// drum 46144
Value w9049(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1532;
}
// function 46871
Value w9203(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_57745 = c.fn->held_()[0]; const Value ox_57757 = c.fn->held_()[1]; const Value oy_57758 = c.fn->held_()[2]; const Value foot8_57750 = c.fn->held_()[3]; const Value torn_57752 = c.fn->held_()[4]; const Value crisp_57751 = c.fn->held_()[5]; const Value base10_57755 = c.fn->held_()[6]; const Value hazy2_57756 = c.fn->held_()[7]; const Value Z6_57746 = c.fn->held_()[8]; const Value dark5_57753 = c.fn->held_()[9]; const Value high4_57754 = c.fn->held_()[10]; const Value C5_57747 = c.fn->held_()[11];  Value x_57759 = c[0]; Value y_57760 = c[1]; Value o_57761 = c[2]; 
Value s2_57762 = element(S37_57745, o_57761);
if (less(s2_57762, Value((-0.075)), 0)) {
{
(void)(G.A_1378 = (G.H2_1379 = (G.O_1380 = Value(0.0))));
(void)(G.F__1381 = Value(0.0));
return undefined;
}
}
(void)(G.F__1381 = ({ const Value t125520[] = {s2_57762, Value((-0.012)), Value(0.035)}; call(G.ease_223, undefined, t125520, uint32_t(3)); }));
Value g_57763 = ({ const Value t125521[] = {add(Value((num(x_57759) * 0.95)), ox_57757), add(Value((num(y_57760) * 0.95)), oy_57758)}; call(G.wo_1377, undefined, t125521, uint32_t(2)); }); Value f3_57764 = ({ const Value t125522[] = {add(Value((num(x_57759) * 1.3)), ox_57757), add(Value((num(y_57760) * 1.3)), oy_57758)}; call(G.fb_1376, undefined, t125522, uint32_t(2)); }); Value f22_57765 = ({ const Value t125523[] = {add(Value((num(x_57759) * 4.3)), oy_57758), add(Value((num(y_57760) * 4.3)), ox_57757)}; call(G.fb_1376, undefined, t125523, uint32_t(2)); }); Value f32_57766 = ({ const Value t125524[] = {add(Value((num(x_57759) * 9.1)), ox_57757), add(Value((num(y_57760) * 9.1)), oy_57758)}; call(G.fb_1376, undefined, t125524, uint32_t(2)); }); double low9_57767 = (1.0 - num(({ const Value t125525[] = {y_57760, foot8_57750, add(foot8_57750, Value(0.22))}; call(G.ease_223, undefined, t125525, uint32_t(3)); }))); Value t_57768 = ({ const Value t125526[] = {add(torn_57752, Value((0.5 * low9_57767)))}; call(G.clamp4_220, undefined, t125526, uint32_t(1)); }); double q2_57769 = (num(({ Value t125529 = ({ Value t125528 = ({ Value t125527 = add(s2_57762, Value((0.012 * (num(g_57763) - 0.52)))); add(t125527, Value(((0.012 + (0.022 * num(t_57768))) * num(f22_57765)))); }); add(t125528, Value(((0.008 + (0.008 * num(t_57768))) * num(f32_57766)))); }); add(t125529, Value((num(torn_57752) * ((0.05 * num(f3_57764)) - 0.012)))); })) - (0.01 * low9_57767)); double e_57770 = ({ double t125530 = ((0.022 + (0.035 * (1.0 - num(crisp_57751)))) + (0.055 * low9_57767)); (t125530 + (0.045 * num(torn_57752))); });
(void)(G.A_1378 = Value(({ double t125544 = ({ double t125541 = ({ Value t125537 = ({ const Value t125531[] = {Value(q2_57769), Value((-0.004)), Value(e_57770)}; call(G.ease_223, undefined, t125531, uint32_t(3)); }); Jmax(num(t125537), ({ double t125536 = (0.42 * num(({ const Value t125532[] = {({ Value t125533 = add(s2_57762, Value((0.03 * num(f3_57764)))); add(t125533, Value((0.034 * num(f22_57765)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_223, undefined, t125532, uint32_t(3)); }))); (t125536 * num(({ const Value t125534[] = {({ Value t125535 = add(Value(0.55), f3_57764); add(t125535, Value((0.8 * num(f22_57765)))); })}; call(G.clamp4_220, undefined, t125534, uint32_t(1)); }))); })); }); (t125541 * num(({ const Value t125538[] = {y_57760, Value(({ double t125539 = (num(foot8_57750) - 0.016); (t125539 + (num(base10_57755) * num(f3_57764))); })), ({ Value t125540 = add(foot8_57750, Value(0.03)); add(t125540, Value((num(base10_57755) * num(add(Value(1.4), f3_57764))))); })}; call(G.ease_223, undefined, t125538, uint32_t(3)); }))); }); (t125544 * num(({ const Value t125542[] = {Value((1.0 - num(hazy2_57756))), Value(1.0), ({ const Value t125543[] = {y_57760, foot8_57750, add(foot8_57750, Value(0.3))}; call(G.ease_223, undefined, t125543, uint32_t(3)); })}; call(G.mix3_221, undefined, t125542, uint32_t(3)); }))); })));
(void)(G.H2_1379 = ({ Value t125546 = ({ Value t125545 = element(Z6_57746, o_57761); add(t125545, Value((0.004 * num(g_57763)))); }); add(t125546, Value((0.01 * num(f3_57764)))); }));
(void)(G.O_1380 = ({ const Value t125547[] = {({ Value t125553 = ({ Value t125552 = ({ Value t125551 = ({ double t125550 = (num(dark5_57753) * (1.0 - num(({ const Value t125548[] = {y_57760, foot8_57750, add(foot8_57750, high4_57754)}; call(G.ease_223, undefined, t125548, uint32_t(3)); })))); add(Value(t125550), ({ const Value t125549[] = {element(C5_57747, o_57761)}; call(G.clamp4_220, undefined, t125549, uint32_t(1)); })); }); add(t125551, Value((0.5 * Jmin(0.0, num(element(C5_57747, o_57761)))))); }); add(t125552, Value((0.05 * (1.0 - num(g_57763))))); }); add(t125553, Value((0.1 * num(f3_57764)))); })}; call(G.clamp4_220, undefined, t125547, uint32_t(1)); }));
return undefined;
}
// fall 47160
Value w9225(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58042 = c[0]; Value seed2_58043 = c[1]; Value ph_58044 = c[2]; 
Value r_58045 = ({ const Value t125948[] = {seed2_58043, Value(20.0)}; call(G.dice3_1382, undefined, t125948, uint32_t(2)); }); double d_58046 = ({ call(r_58045, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_58047 = (num(W8_58042) * num(((d_58046 > 0.0) ? ({ const Value t125949[] = {Value(0.5), Value(0.62)}; call(r_58045, undefined, t125949, uint32_t(2)); }) : ({ const Value t125950[] = {Value(0.38), Value(0.5)}; call(r_58045, undefined, t125950, uint32_t(2)); })))); double wide4_58048 = (num(W8_58042) * num(({ const Value t125951[] = {Value(0.16), Value(0.23)}; call(r_58045, undefined, t125951, uint32_t(2)); }))); Value top2_58049 = ({ const Value t125952[] = {Value(0.72), Value(0.84)}; call(r_58045, undefined, t125952, uint32_t(2)); }); Value long5_58050 = ({ const Value t125953[] = {Value(0.46), Value(0.62)}; call(r_58045, undefined, t125953, uint32_t(2)); }); Value slant_58051 = ({ const Value t125954[] = {Value(0.5), Value(0.95)}; call(r_58045, undefined, t125954, uint32_t(2)); }); Value s2_58052 = ({ const Value t125955[] = {Value(0.0), Value(9.0)}; call(r_58045, undefined, t125955, uint32_t(2)); });
return Value(function(w9226, "", 2, {s2_58052, ph_58044, top2_58049, long5_58050, Value(x02_58047), Value(d_58046), slant_58051, Value(wide4_58048)}, 2));
}
// function 49983
Value w9403(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59021 = c.fn->held_()[0]; const Value z_59028 = c.fn->held_()[1];  Value col_59031 = c[0]; Value a2_59032 = c[1]; 
return ({ const Value t128911 = self; ({ const Value t128912[] = {K_59021, z_59028, col_59031, a2_59032}; invoke(t128911, NM(267), SITE(87857), t128912, uint32_t(4)); }); });
}
// function 50034
Value w9411(const Call& c) { (void)c;   const double d_59087 = num(c.fn->held_()[0]); const double k_59088 = num(c.fn->held_()[1]); const double m3_59060 = num(c.fn->held_()[2]); const Value K_59050 = c.fn->held_()[3]; const Value q2_59051 = c.fn->held_()[4]; const Value time_59057 = c.fn->held_()[5]; const Value z_59059 = c.fn->held_()[6]; const double slim4_59066 = num(c.fn->held_()[7]); const double H6_59062 = num(c.fn->held_()[8]); const double tip2_59065 = num(c.fn->held_()[9]); const Value G16_59061 = c.fn->held_()[10];  Value h4_59089 = c[0]; 
return listed({({ Value t129085 = f9406(h4_59089, K_59050, q2_59051, time_59057, z_59059); add(t129085, Value((((d_59087 * k_59088) * f9408(h4_59089, q2_59051, slim4_59066, H6_59062, time_59057, tip2_59065)) * m3_59060))); }), f9407(h4_59089, K_59050, G16_59061, z_59059)});
}
// fade 51220
Value w9507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60114 = c[0]; Value f3_60115 = c[1]; 
if (less(a2_60114, Value(0.005), 0)) {
return undefined;
}
Value x_60116 = get(self, NM(7), SITE(89410)); Value was_60117 = get(x_60116, NM(45), SITE(89411));
(void)({ const double t130782 = (num(was_60117) * Jmin(1.0, num(a2_60114))); set(x_60116, NM(45), Value(t130782), SITE(89412)); t130782; });
(void)({ const Value t130783[] = {self}; call(f3_60115, undefined, t130783, uint32_t(1)); });
(void)({ const Value t130784 = was_60117; set(x_60116, NM(45), t130784, SITE(89413)); t130784; });
return undefined;
}
// lying 51239
Value w9509(const Call& c) { (void)c;     Value p_60124 = c[0]; Value n3_60125 = c[1]; Value t130789 = c[2]; if (t130789.undef()) t130789 = Value(object()); Value s2_60126 = t130789; 
{ double i_60127 = 0.0;
for (; less(Value(i_60127), n3_60125, 0); (i_60127 = (i_60127 + 1.0))) {
{
double o_60128 = ((Jmod((i_60127 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t130791 = p_60124; ({ const Value t130792[] = {Value(((-0.315) + o_60128)), Value((i_60127 * 0.205)), Value(0.63), Value(0.2), ({ const Value t130793 = p_60124; ({ const Value t130794[] = {Value(0.0), Value((i_60127 * 0.205)), Value(0.0), Value(((i_60127 * 0.205) + 0.2)), listed({Value(0.0), TX(1637)}), listed({Value(0.55), TX(217)}), listed({Value(1.0), TX(6970)})}; invoke(t130793, NM(236), SITE(89418), t130794, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t130791, NM(126), SITE(89419), t130792, uint32_t(7)); }); });
{ double q2_60129 = (-4.0);
for (; (q2_60129 < 5.0); (q2_60129 = (q2_60129 + 1.0))) {
(void)({ const Value t130796 = p_60124; ({ const Value t130797[] = {listed({listed({Value(((q2_60129 * 0.066) + o_60128)), Value(((i_60127 * 0.205) + 0.035))}), listed({Value(({ double t130798 = ((q2_60129 * 0.066) + o_60128); (t130798 + (truthy(double(i32(q2_60129) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_60127 * 0.205) + 0.165))})}), TX(6971), Value(0.008)}; invoke(t130796, NM(183), SITE(89420), t130797, uint32_t(3)); }); });
} }
(void)({ const Value t130799 = p_60124; ({ const Value t130800[] = {listed({listed({Value(((-0.27) + o_60128)), Value(((i_60127 * 0.205) + 0.18))}), listed({Value((0.27 + o_60128)), Value(((i_60127 * 0.205) + 0.18))})}), TX(6972), Value(0.01)}; invoke(t130799, NM(183), SITE(89421), t130800, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 52042
Value w9603(const Call& c) { (void)c;   const Value hx7_60404 = c.fn->held_()[0]; const Value G16_60400 = c.fn->held_()[1]; const Value hy2_60405 = c.fn->held_()[2]; const Value f3_60408 = c.fn->held_()[3];  Value p2_60409 = c[0]; 
return ({ const Value t131720 = p2_60409; ({ const Value t131721[] = {Value((-num(hx7_60404))), Value((num(get(G16_60400, NM(126), SITE(89916))) - num(hy2_60405))), f3_60408}; invoke(t131720, NM(431), SITE(89917), t131721, uint32_t(3)); }); });
}
// one 54511
Value w9745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61028 = c[0]; Value X_61029 = c[1]; Value z_61030 = c[2]; Value base10_61031 = c[3]; Value k_61032 = c[4]; 
Value sd_61033 = get(get(self, NM(4), SITE(90749)), NM(106), SITE(90750)); Value R3_61034 = element(get(self, NM(372), SITE(90751)), kind3_61028);
if (truthy(get(R3_61034, NM(537), SITE(90752)))) {
return ({ const Value t132942 = R3_61034; ({ const Value t132943[] = {X_61029, z_61030, base10_61031, k_61032, sd_61033, get(self, NM(4), SITE(90753)), self}; invoke(t132942, NM(537), SITE(90754), t132943, uint32_t(7)); }); });
}
const Value t132944 = listOf(get(R3_61034, NM(78), SITE(90755))); Value a2_61035 = element(t132944, 0.0); Value M7_61036 = element(t132944, 1.0); double off3_61037 = Jmax(0.0, (num(z_61030) - 36.0)); double n3_61038 = ({ double t132949 = ({ double t132947 = (num(({ const Value t132945[] = {sd_61033, k_61032, Value((num(X_61029) / ((num(z_61030) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t132945, uint32_t(3)); })) * 0.62); (t132947 + (num(({ const Value t132946[] = {sd_61033, add(k_61032, Value(40.0)), Value((num(X_61029) / ((num(z_61030) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t132946, uint32_t(3)); })) * 0.25)); }); (t132949 + (num(({ const Value t132948[] = {sd_61033, add(k_61032, Value(80.0)), Value((num(X_61029) / ((num(z_61030) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t132948, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_61034, NM(417), SITE(90756)))) {
{
Value side7_61040 = ({ const Value t132950[] = {sd_61033, Value(610.0), Value((num(X_61029) / 2300.0))}; call(G.noise_225, undefined, t132950, uint32_t(3)); }); Value near13_61041 = add(add(base10_61031, Value((Jmin(off3_61037, 700.0) * (less(side7_61040, Value(0.0), 1) ? (0.22 * num(side7_61040)) : (0.75 * num(side7_61040)))))), Value(((off3_61037 * 0.05) * n3_61038))); double r_61042 = (1.0 - std::fabs(num(({ const Value t132951[] = {sd_61033, k_61032, Value((num(X_61029) / ((num(z_61030) * 0.33) + 2300.0)))}; call(G.noise_225, undefined, t132951, uint32_t(3)); })))); double r22_61043 = (1.0 - std::fabs(num(({ const Value t132952[] = {sd_61033, add(k_61032, Value(40.0)), Value((num(X_61029) / ((num(z_61030) * 0.12) + 640.0)))}; call(G.noise_225, undefined, t132952, uint32_t(3)); })))); double r32_61044 = (1.0 - std::fabs(num(({ const Value t132953[] = {sd_61033, add(k_61032, Value(60.0)), Value((num(X_61029) / ((num(z_61030) * 0.036) + 150.0)))}; call(G.noise_225, undefined, t132953, uint32_t(3)); })))); double peaks2_61045 = ((((1380.0 + ((1250.0 * r_61042) * r_61042)) + ((520.0 * r22_61043) * r22_61043)) + ((170.0 * r32_61044) * r32_61044)) + (120.0 * n3_61038));
return ({ const Value t132954[] = {near13_61041, Value((Jmax(peaks2_61045, 700.0) + (less(z_61030, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t132955[] = {Value(std::log(num(z_61030))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_223, undefined, t132955, uint32_t(3)); })}; call(G.mix3_221, undefined, t132954, uint32_t(3)); });
}
}
double rise_61039 = (num(M7_61036) * (1.0 - std::exp((((-num(a2_61035)) * Jmax(4.0, off3_61037)) / num(M7_61036)))));
if (truthy(get(R3_61034, NM(478), SITE(90757)))) {
{
double q2_61046 = (1.0 - std::fabs(num(({ const Value t132956[] = {sd_61033, k_61032, Value((num(X_61029) / ((num(z_61030) * 0.5) + 600.0)))}; call(G.noise_225, undefined, t132956, uint32_t(3)); }))));
return Value(({ double t132968 = ({ Value t132959 = add(base10_61031, Value(({ double t132958 = (rise_61039 * ((1.5 * num(({ const Value t132957[] = {Value(q2_61046), Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t132957, uint32_t(3)); }))) + (0.12 * n3_61038))); (t132958 * (less(z_61030, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t132959) - ((off3_61037 * 0.0016) * (less(z_61030, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t132968 + ((less(z_61030, Value(1500.0), 1) && less(z_61030, Value(20000.0), 0)) ? ({ double t132967 = ({ double t132961 = (90.0 + (190.0 * num(({ const Value t132960[] = {k_61032, Value(3.0)}; call(G.hash_224, undefined, t132960, uint32_t(2)); })))); (t132961 * (less(z_61030, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t132967 * ({ double t132966 = (0.72 * num(({ const Value t132962[] = {({ const Value t132963[] = {sd_61033, add(k_61032, Value(300.0)), Value((num(X_61029) / ((num(z_61030) * 0.16) + 500.0)))}; call(G.noise_225, undefined, t132963, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_223, undefined, t132962, uint32_t(3)); }))); (t132966 + (0.28 * num(({ const Value t132964[] = {({ const Value t132965[] = {sd_61033, add(k_61032, Value(300.0)), Value((num(X_61029) / ((num(z_61030) * 0.16) + 500.0)))}; call(G.noise_225, undefined, t132965, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t132964, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t132969 = add(base10_61031, Value((rise_61039 * ((n3_61038 * 0.85) + 0.28)))); (num(t132969) - (num(z_61030) * 0.0006)); }));
}
// h4 60124
Value f9875(Value q2_61962, Value T4_61957, Value p_61958) { Globals& G = *now_; 
return ({ const Value t135228[] = {({ double t135229 = (num(get(T4_61957, NM(236), SITE(92114))) * 7.0); add(Value(t135229), get(p_61958, NM(110), SITE(92115))); }), Value(double(i32(num(get(T4_61957, NM(108), SITE(92116)))) | i32(0.0))), q2_61962}; call(G.hash_224, undefined, t135228, uint32_t(3)); });
}
Value w9875(const Call& c) { (void)c; const Value T4_61957 = c.fn->held_()[0]; const Value p_61958 = c.fn->held_()[1]; return Value(f9875(c[0], T4_61957, p_61958)); }
// function 60137
Value w9879(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_61968 = c.fn->held_()[0];  Value K_61969 = c[0]; Value n3_61970 = c[1]; Value z_61971 = c[2]; Value i0_61972 = c[3]; Value N8_61973 = c[4]; Value x02_61974 = c[5]; Value dx_61975 = c[6]; Value SP_61976 = c[7]; Value Y_61977 = c[8]; 
(void)({ const Value t135237[] = {K_61969, n3_61970, z_61971, i0_61972, N8_61973, x02_61974, dx_61975, SP_61976, Y_61977}; call(first3_61968, undefined, t135237, uint32_t(9)); });
if (((!truthy(get(({ Value t135238 = get(K_61969, NM(372), SITE(92123)); element(t135238, get(K_61969, NM(373), SITE(92124))); }), NM(1509), SITE(92125))) && !truthy(get(({ Value t135239 = get(K_61969, NM(372), SITE(92126)); element(t135239, get(K_61969, NM(375), SITE(92127))); }), NM(1509), SITE(92128)))) || !truthy(element(G.rows_1788, z_61971)))) {
return undefined;
}
for (Walk t135240(element(G.rows_1788, z_61971)); t135240.next();) { Value zz_61978 = t135240.now();
(void)f160(K_61969, made(SHAPE(426), {zz_61978, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_61978, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_61978), Value(10.0), Value(true), Value(function(w9880, "has", 1, {}, 2)), Value(function(w9881, "draw", 3, {}, 2))}));
}
return undefined;
}
// snowbar 61579
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62723 = c[0]; Value q2_62724 = c[1]; Value T4_62725 = c[2]; 
Value P14_62726 = f126(K_62723, T4_62725, undefined);
(void)({ const Value t136858 = P14_62726; ({ const Value t136859[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t136858, NM(245), SITE(93140), t136859, uint32_t(2)); }); });
(void)({ const Value t136860 = P14_62726; ({ const Value t136861[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_62726, NM(239), SITE(93141)), Value(1.2)}; invoke(t136860, NM(246), SITE(93142), t136861, uint32_t(3)); }); });
(void)({ const Value t136862 = P14_62726; ({ const Value t136863[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t136862, NM(82), SITE(93143), t136863, uint32_t(5)); }); });
if ((less(get(get(K_62723, NM(120), SITE(93144)), NM(103), SITE(93145)), Value(0.4), 0) && less(get(get(K_62723, NM(171), SITE(93146)), NM(352), SITE(93147)), Value((-16.0)), 1))) {
{ double e_62727 = 0.0;
for (; (e_62727 < 7.0); (e_62727 = (e_62727 + 1.0))) {
(void)({ const Value t136865[] = {K_62723, q2_62724, Value(((-5.0) + (e_62727 * 1.6))), made(SHAPE(1610), {Value((truthy(double(i32(e_62727) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t136866 = (num(get(K_62723, NM(123), SITE(93148))) * 3.0); (t136866 + (e_62727 * 2.0)); })) > 0.7) ? TX(959) : TX(61)), (truthy(double(i32(e_62727) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; })), Value((truthy(({ const Value t136867[] = {K_62723}; call(G.snowy3_1855, undefined, t136867, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t136868 = listed({TX(6586), TX(7362), TX(6626)}); element(t136868, Jmod(e_62727, 3.0)); })}), Value(e_62727)}; call(G.one3_1856, undefined, t136865, uint32_t(5)); });
} }
}
{ double e_62728 = 0.0;
for (; (e_62728 <= 8.0); (e_62728 = (e_62728 + 1.0))) {
(void)({ const Value t136870 = P14_62726; ({ const Value t136871[] = {Value(((-4.0) + e_62728)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t136870, NM(257), SITE(93149), t136871, uint32_t(6)); }); });
} }
(void)({ const Value t136872 = P14_62726; ({ const Value t136873[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_392, Value(0.25), Value(0.5)}; invoke(t136872, NM(259), SITE(93150), t136873, uint32_t(6)); }); });
return undefined;
}
// pane2 62050
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K_62844 = c[0]; Value h4_62845 = c[1]; 
return ({ const Value t137151 = K_62844; ({ const Value t137152[] = {({ const Value t137153 = K_62844; ({ const Value t137154[] = {({ const Value t137155 = K_62844; ({ const Value t137156[] = {({ const Value t137157 = get(K_62844, NM(171), SITE(93309)); ({ const Value t137158[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t137157, NM(267), SITE(93310), t137158, uint32_t(1)); }); }), get(get(K_62844, NM(171), SITE(93311)), NM(78), SITE(93312)), Value(0.3)}; invoke(t137155, NM(234), SITE(93313), t137156, uint32_t(3)); }); }), G.WARM9_1883, Value((0.92 * num(({ const Value t137159 = get(K_62844, NM(171), SITE(93314)); ({ const Value t137160[] = {h4_62845, Value(Jmod((num(h4_62845) * 7.31), 1.0))}; invoke(t137159, NM(269), SITE(93315), t137160, uint32_t(2)); }); }))))}; invoke(t137153, NM(234), SITE(93316), t137154, uint32_t(3)); }); })}; invoke(t137151, NM(233), SITE(93317), t137152, uint32_t(1)); }); });
}
// q2 62930
Value f10152(double a2_63219, double b_63220, double big3_63217) { 
return listed({Value((a2_63219 * big3_63217)), Value((b_63220 * big3_63217))});
}
// species 64896
Value w10334(const Call& c) { (void)c;     Value r_64067 = c[0]; 
return (less(r_64067, Value(0.4), 0) ? listed({TX(7719), Value(7.0), Value(13.0)}) : (less(r_64067, Value(0.7), 0) ? listed({TX(7720), Value(4.0), Value(7.0)}) : (less(r_64067, Value(0.9), 0) ? listed({TX(7718), Value(5.0), Value(9.0)}) : listed({TX(7540), Value(0.8), Value(1.5)}))));
}
// liner 65761
Value w10385(const Call& c) { (void)c;     Value P14_64260 = c[0]; Value a2_64261 = c[1]; Value b_64262 = c[2]; Value len2_64263 = c[3]; Value q2_64264 = c[4]; Value s2_64265 = c[5]; Value t140485 = c[6]; if (t140485.undef()) t140485 = Value(object()); Value o_64266 = t140485; 
double h4_64267 = (num(len2_64263) * 0.094); Value W8_64268 = listed({Value(226.0), Value(228.0), Value(228.0)}); Value y_64269 = add(b_64262, Value((num(len2_64263) * 0.075)));
(void)({ const Value t140486 = P14_64260; ({ const Value t140487[] = {listed({listed({a2_64261, add(y_64269, Value((h4_64267 * 0.5)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.035))), add(y_64269, Value((h4_64267 * 0.12)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.11))), y_64269}), listed({add(a2_64261, Value((num(len2_64263) * 0.7))), y_64269}), listed({add(a2_64261, len2_64263), add(y_64269, Value((h4_64267 * 0.72)))}), listed({add(a2_64261, len2_64263), add(y_64269, Value((h4_64267 * 0.86)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.8))), add(y_64269, Value(h4_64267))}), listed({add(a2_64261, Value((num(len2_64263) * 0.1))), add(y_64269, Value(h4_64267))}), listed({add(a2_64261, Value((num(len2_64263) * 0.035))), add(y_64269, Value((h4_64267 * 0.8)))})}), W8_64268}; invoke(t140486, NM(245), SITE(95351), t140487, uint32_t(2)); }); });
(void)({ const Value t140488 = P14_64260; ({ const Value t140489[] = {listed({listed({add(a2_64261, Value((num(len2_64263) * 0.11))), y_64269}), listed({add(a2_64261, Value((num(len2_64263) * 0.7))), y_64269}), listed({add(a2_64261, len2_64263), add(y_64269, Value((h4_64267 * 0.72)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.7))), add(y_64269, Value((h4_64267 * 0.36)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.035))), add(y_64269, Value((h4_64267 * 0.36)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.035))), add(y_64269, Value((h4_64267 * 0.12)))})}), listed({Value(186.0), Value(190.0), Value(192.0)}), Value(false)}; invoke(t140488, NM(245), SITE(95352), t140489, uint32_t(3)); }); });
(void)({ const Value t140490 = P14_64260; ({ const Value t140491[] = {listed({listed({add(a2_64261, Value((num(len2_64263) * 0.83))), add(y_64269, Value((h4_64267 * 0.9)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.93))), add(y_64269, Value((h4_64267 * 2.75)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.99))), add(y_64269, Value((h4_64267 * 2.75)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.975))), add(y_64269, Value((h4_64267 * 0.85)))})}), q2_64264}; invoke(t140490, NM(245), SITE(95353), t140491, uint32_t(2)); }); });
(void)({ const Value t140492 = P14_64260; ({ const Value t140493[] = {listed({listed({add(a2_64261, Value((num(len2_64263) * 0.87))), add(y_64269, Value((h4_64267 * 0.8)))}), listed({add(a2_64261, Value((num(len2_64263) * 1.0))), add(y_64269, Value((h4_64267 * 1.05)))}), listed({add(a2_64261, Value((num(len2_64263) * 1.03))), add(y_64269, Value((h4_64267 * 1.0)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.95))), add(y_64269, Value((h4_64267 * 0.66)))})}), listed({Value(196.0), Value(198.0), Value(198.0)})}; invoke(t140492, NM(245), SITE(95354), t140493, uint32_t(2)); }); });
(void)({ const Value t140494 = P14_64260; ({ const Value t140495[] = {listed({listed({add(a2_64261, Value((num(len2_64263) * 0.36))), add(y_64269, Value((h4_64267 * 0.3)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.5))), Value((num(y_64269) - (h4_64267 * 0.1)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.62))), add(y_64269, Value((h4_64267 * 0.06)))}), listed({add(a2_64261, Value((num(len2_64263) * 0.56))), add(y_64269, Value((h4_64267 * 0.34)))})}), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t140494, NM(245), SITE(95355), t140495, uint32_t(2)); }); });
(void)({ const Value t140496 = P14_64260; ({ const Value t140497[] = {add(a2_64261, Value((num(len2_64263) * 0.33))), Value((num(y_64269) - (h4_64267 * 0.52))), Value((num(len2_64263) * 0.085)), Value((h4_64267 * 0.46)), (truthy(get(o_64266, NM(3011), SITE(95356))) ? listed({Value(206.0), Value(212.0), Value(214.0)}) : listed({Value(120.0), Value(126.0), Value(132.0)}))}; invoke(t140496, NM(82), SITE(95357), t140497, uint32_t(5)); }); });
(void)({ const Value t140498 = P14_64260; ({ const Value t140499[] = {add(a2_64261, Value((num(len2_64263) * 0.06))), add(y_64269, Value((h4_64267 * 0.55))), Value((num(len2_64263) * 0.78)), Value((h4_64267 * 0.16)), (truthy(get(o_64266, NM(3011), SITE(95358))) ? listed({Value(206.0), Value(208.0), Value(206.0)}) : q2_64264), Value(false)}; invoke(t140498, NM(82), SITE(95359), t140499, uint32_t(6)); }); });
for (Walk t140500(listed({Value(0.1), Value(0.5)})); t140500.next();) { Value u_64270 = t140500.now();
{
(void)({ const Value t140501 = P14_64260; ({ const Value t140502[] = {listed({listed({listed({add(a2_64261, Value((num(len2_64263) * num(u_64270)))), y_64269}), listed({add(a2_64261, Value((num(len2_64263) * num(u_64270)))), add(b_64262, Value((num(len2_64263) * 0.02)))})})}), get(P14_64260, NM(239), SITE(95360)), Value(1.0)}; invoke(t140501, NM(246), SITE(95361), t140502, uint32_t(3)); }); });
(void)({ const Value t140503 = P14_64260; ({ const Value t140504[] = {add(a2_64261, Value((num(len2_64263) * num(u_64270)))), add(b_64262, Value((num(len2_64263) * 0.016))), Value((num(len2_64263) * 0.016)), listed({Value(44.0), Value(44.0), Value(46.0)}), Value(false)}; invoke(t140503, NM(231), SITE(95362), t140504, uint32_t(5)); }); });
}
}
(void)({ s2_64265; undefined; });
return undefined;
}
// function 66316
Value w10438(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64607 = c.fn->held_()[0];  Value __64615 = c[0]; Value e_64616 = c[1]; 
return listed({Value(((-32.0) + (num(e_64616) * 8.6))), ({ Value t141505 = listed({TX(1959), TX(1284), TX(2056), TX(2057)}); element(t141505, double(i32(num(add(e_64616, get(i_64607, NM(106), SITE(95945))))) & i32(3.0))); }), ({ Value t141507 = G.PAINT_2049; element(t141507, Jmod(num(({ double t141506 = (num(e_64616) * 3.0); add(Value(t141506), get(i_64607, NM(106), SITE(95946))); })), 7.0)); }), Value((truthy(double(i32(num(e_64616)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// stonepier 66643
Value w10467(const Call& c) { Globals& G = *now_; (void)c;     Value K_64789 = c[0]; Value i_64790 = c[1]; Value T4_64791 = c[2]; 
Value o_64792 = ({ const Value t142053[] = {K_64789, i_64790, T4_64791, Value(0.0), Value(1.0)}; call(G.afloat2_1767, undefined, t142053, uint32_t(5)); });
if (!truthy(o_64792)) {
return undefined;
}
Value P14_64793 = ({ const Value t142054[] = {K_64789, get(o_64792, NM(830), SITE(96304))}; call(G.kit3_2039, undefined, t142054, uint32_t(2)); });
(void)({ const Value t142055 = P14_64793; ({ const Value t142056[] = {({ const Value t142057 = global(NM(154), SITE(96305)); ({ const Value t142058[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10468, "", 2, {}, 2))}; invoke(t142057, NM(100), SITE(96306), t142058, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t142055, NM(246), SITE(96307), t142056, uint32_t(3)); }); });
(void)({ const Value t142059 = P14_64793; ({ const Value t142060[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t142059, NM(82), SITE(96308), t142060, uint32_t(5)); }); });
(void)({ const Value t142061 = P14_64793; ({ const Value t142062[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t142061, NM(82), SITE(96309), t142062, uint32_t(5)); }); });
(void)({ const Value t142063 = P14_64793; ({ const Value t142064[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t142065 = P14_64793; ({ const Value t142066[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t142065, NM(249), SITE(96310), t142066, uint32_t(1)); }); })}; invoke(t142063, NM(245), SITE(96311), t142064, uint32_t(2)); }); });
for (Walk t142067(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t142067.next();) { const Value t142068 = listOf(t142067.now()); Value a2_64796 = element(t142068, 0.0); Value q2_64797 = element(t142068, 1.0);
{
double b_64798 = (0.08 * std::sin(num(add(get(K_64789, NM(123), SITE(96312)), a2_64796))));
(void)({ const Value t142069 = P14_64793; ({ const Value t142070[] = {listed({listed({Value((num(a2_64796) - 2.6)), Value(b_64798)}), listed({Value((num(a2_64796) - 2.8)), Value((0.9 + b_64798))}), listed({add(a2_64796, Value(2.0)), Value((0.9 + b_64798))}), listed({add(a2_64796, Value(3.2)), Value((1.0 + b_64798))}), listed({add(a2_64796, Value(2.4)), Value(b_64798)})}), q2_64797}; invoke(t142069, NM(245), SITE(96313), t142070, uint32_t(2)); }); });
(void)({ const Value t142071 = P14_64793; ({ const Value t142072[] = {listed({listed({Value((num(a2_64796) - 0.2)), Value((0.9 + b_64798))}), listed({a2_64796, Value((1.6 + b_64798))}), listed({add(a2_64796, Value(0.8)), Value((0.9 + b_64798))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t142071, NM(245), SITE(96314), t142072, uint32_t(2)); }); });
(void)({ const Value t142073[] = {K_64789, P14_64793, Value((num(a2_64796) - 2.6)), add(a2_64796, Value(2.6)), Value(0.6)}; call(G.mirror_403, undefined, t142073, uint32_t(5)); });
}
}
if (truthy(({ const Value t142074[] = {K_64789}; call(G.day6_2040, undefined, t142074, uint32_t(1)); }))) {
{
(void)({ const Value t142075 = P14_64793; ({ const Value t142076[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t142075, NM(82), SITE(96315), t142076, uint32_t(5)); }); });
(void)({ const Value t142077[] = {K_64789, get(i_64790, NM(108), SITE(96316)), ({ const Value t142078 = P14_64793; ({ const Value t142079[] = {Value((-7.0))}; invoke(t142078, NM(83), SITE(96317), t142079, uint32_t(1)); }); }), ({ const Value t142080 = P14_64793; ({ const Value t142081[] = {Value(1.4)}; invoke(t142080, NM(241), SITE(96318), t142081, uint32_t(1)); }); }), get(i_64790, NM(106), SITE(96319)), made(SHAPE(4), {TX(866), Value((-1.0))})}; call(G.manAt_2066, undefined, t142077, uint32_t(6)); });
}
}
(void)({ const double t142082 = 1.0; set(get(K_64789, NM(128), SITE(96320)), NM(45), Value(t142082), SITE(96321)); t142082; });
return undefined;
}
// function 66858
Value w10488(const Call& c) { (void)c;     Value v_64929 = c[0]; 
return Value((num(v_64929) * 0.86));
}
// fossilhall 66943
Value w10494(const Call& c) { Globals& G = *now_; (void)c;     Value K_64985 = c[0]; Value i_64986 = c[1]; Value T4_64987 = c[2]; 
Value P14_64988 = ({ const Value t142582[] = {K_64985, T4_64987}; call(G.kit3_2039, undefined, t142582, uint32_t(2)); }); Value q2_64989 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t142583 = P14_64988; ({ const Value t142584[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_64989}; invoke(t142583, NM(82), SITE(96578), t142584, uint32_t(5)); }); });
(void)({ const Value t142585 = P14_64988; ({ const Value t142586[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142585, NM(82), SITE(96579), t142586, uint32_t(5)); }); });
(void)({ const Value t142587 = P14_64988; ({ const Value t142588[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t142589 = K_64985; ({ const Value t142590[] = {({ const Value t142591 = K_64985; ({ const Value t142592[] = {({ const Value t142593 = get(K_64985, NM(171), SITE(96580)); ({ const Value t142594[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t142593, NM(267), SITE(96581), t142594, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t142595 = get(K_64985, NM(171), SITE(96582)); ({ const Value t142596[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t142595, NM(101), SITE(96583), t142596, uint32_t(4)); }); }))))}; invoke(t142591, NM(234), SITE(96584), t142592, uint32_t(3)); }); })}; invoke(t142589, NM(233), SITE(96585), t142590, uint32_t(1)); }); })}; invoke(t142587, NM(245), SITE(96586), t142588, uint32_t(2)); }); });
(void)({ const Value t142597 = P14_64988; ({ const Value t142598[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142597, NM(82), SITE(96587), t142598, uint32_t(5)); }); });
Value b_64990 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t142599 = P14_64988; ({ const Value t142600[] = {({ Arr* t142601 = array(4); t142601->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t142601->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t142601->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t142601, ({ const Value t142602 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t142603[] = {Value(function(w10495, "", 1, {}, 2))}; invoke(t142602, NM(16), SITE(96588), t142603, uint32_t(1)); }); })); Value{t142601}; }), b_64990, Value(Jmax(1.4, (0.3 * num(get(P14_64988, NM(235), SITE(96589))))))}; invoke(t142599, NM(246), SITE(96590), t142600, uint32_t(3)); }); });
(void)({ const Value t142604 = P14_64988; ({ const Value t142605[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_64990, Value(false)}; invoke(t142604, NM(245), SITE(96591), t142605, uint32_t(3)); }); });
(void)({ const Value t142606 = P14_64988; ({ const Value t142607[] = {({ const Value t142608 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t142609[] = {Value(function(w10496, "", 1, {}, 2))}; invoke(t142608, NM(16), SITE(96592), t142609, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t142606, NM(246), SITE(96593), t142607, uint32_t(3)); }); });
(void)({ const Value t142610 = P14_64988; ({ const Value t142611[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_64986, NM(106), SITE(96594))}; invoke(t142610, NM(254), SITE(96595), t142611, uint32_t(9)); }); });
(void)({ const Value t142612 = P14_64988; ({ const Value t142613[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142612, NM(82), SITE(96596), t142613, uint32_t(5)); }); });
(void)({ const Value t142614 = P14_64988; ({ const Value t142615[] = {TX(7781), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t142614, NM(37), SITE(96597), t142615, uint32_t(5)); }); });
(void)({ const Value t142616 = P14_64988; ({ const Value t142617[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t142616, NM(246), SITE(96598), t142617, uint32_t(3)); }); });
(void)({ const Value t142618 = P14_64988; ({ const Value t142619[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t142618, NM(245), SITE(96599), t142619, uint32_t(2)); }); });
(void)({ const Value t142620 = K_64985; ({ const Value t142621[] = {made(SHAPE(434), {TX(7766), Value((num(get(i_64986, NM(77), SITE(96600))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7767), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64986, NM(108), SITE(96601))) - 1.0)), Value(function(w10497, "", 1, {K_64985, i_64986}, 2))}; invoke(t142620, NM(1475), SITE(96602), t142621, uint32_t(3)); }); });
(void)({ const Value t142622[] = {K_64985, i_64986, Value((num(get(i_64986, NM(108), SITE(96603))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1651), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1651), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1651), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(304)})})})}; call(G.people3_2045, undefined, t142622, uint32_t(4)); });
return undefined;
}
// dairy 67103
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value K_65083 = c[0]; Value i_65084 = c[1]; Value T4_65085 = c[2]; 
Value P14_65086 = ({ const Value t142898[] = {K_65083, T4_65085, made(SHAPE(183), {Value((less(({ const Value t142899 = T4_65085; ({ const Value t142900[] = {Value(1.0)}; invoke(t142899, NM(126), SITE(96770), t142900, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142898, uint32_t(3)); });
{ double q2_65087 = 0.0;
for (; (q2_65087 < 2.0); (q2_65087 = (q2_65087 + 1.0))) {
{
double a2_65088 = ((-44.0) + (q2_65087 * 40.0));
(void)({ const Value t142902 = P14_65086; ({ const Value t142903[] = {Value(a2_65088), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t142902, NM(82), SITE(96771), t142903, uint32_t(5)); }); });
(void)({ const Value t142904 = P14_65086; ({ const Value t142905[] = {Value(a2_65088), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t142904, NM(82), SITE(96772), t142905, uint32_t(6)); }); });
(void)({ const Value t142906 = P14_65086; ({ const Value t142907[] = {({ const Value t142908 = global(NM(154), SITE(96773)); ({ const Value t142909[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w10514, "", 2, {Value(a2_65088)}, 2))}; invoke(t142908, NM(100), SITE(96774), t142909, uint32_t(2)); }); }), get(P14_65086, NM(239), SITE(96775)), Value(1.2)}; invoke(t142906, NM(246), SITE(96776), t142907, uint32_t(3)); }); });
(void)({ const Value t142910 = P14_65086; ({ const Value t142911[] = {listed({listed({Value((a2_65088 - 1.0)), Value(4.2)}), listed({Value((a2_65088 + 2.0)), Value(6.4)}), listed({Value((a2_65088 + 32.0)), Value(6.4)}), listed({Value((a2_65088 + 35.0)), Value(4.2)})}), ({ const Value t142912 = P14_65086; ({ const Value t142913[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t142912, NM(249), SITE(96777), t142913, uint32_t(1)); }); })}; invoke(t142910, NM(245), SITE(96778), t142911, uint32_t(2)); }); });
if (less(get(get(K_65083, NM(171), SITE(96779)), NM(203), SITE(96780)), Value(0.02), 1)) {
{ double e_65091 = 0.0;
for (; (e_65091 < 6.0); (e_65091 = (e_65091 + 1.0))) {
(void)({ const Value t142915 = P14_65086; ({ const Value t142916[] = {Value(((a2_65088 + 3.0) + (e_65091 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t142915, NM(257), SITE(96781), t142916, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t142917(listed({Value(34.0), Value(41.0)})); t142917.next();) { Value a2_65092 = t142917.now();
{
(void)({ const Value t142918 = P14_65086; ({ const Value t142919[] = {a2_65092, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t142918, NM(255), SITE(96782), t142919, uint32_t(5)); }); });
(void)({ const Value t142920 = P14_65086; ({ const Value t142921[] = {({ const Value t142922 = global(NM(154), SITE(96783)); ({ const Value t142923[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10515, "", 2, {a2_65092}, 2))}; invoke(t142922, NM(100), SITE(96784), t142923, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t142920, NM(245), SITE(96785), t142921, uint32_t(2)); }); });
}
}
(void)({ const Value t142924 = K_65083; ({ const Value t142925[] = {({ Obj* t142926 = object(4); copyInto(t142926, i_65084); t142926->put(NM(77), Value((num(get(i_65084, NM(77), SITE(96786))) - 16.0))); t142926->put(NM(110), get(i_65084, NM(106), SITE(96787))); t142926->put(NM(126), get(T4_65085, NM(126), SITE(96788))); Value{t142926}; }), TX(6525), made(SHAPE(1233), {Value(10.0), Value(30.0), listed({listed({TX(7786), TX(7787)}), listed({TX(7787), TX(7786)})})})}; invoke(t142924, NM(1446), SITE(96789), t142925, uint32_t(3)); }); });
(void)({ const Value t142927 = P14_65086; ({ const Value t142928[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t142927, NM(246), SITE(96790), t142928, uint32_t(3)); }); });
return undefined;
}
// day7 67189
Value w10524(const Call& c) { (void)c;     Value K_65132 = c[0]; 
return Value(less(get(get(K_65132, NM(171), SITE(96865)), NM(352), SITE(96866)), Value((-2.0)), 1));
}
// one4 67190
Value w10525(const Call& c) { Globals& G = *now_; (void)c;     Value K_65133 = c[0]; Value q2_65134 = c[1]; Value d_65135 = c[2]; Value o_65136 = c[3]; Value t143028 = c[4]; if (t143028.undef()) t143028 = Value(0.0); Value i_65137 = t143028; 
if (equal(get(o_65136, NM(113), SITE(96867)), TX(866))) {
(void)({ const Value t143029[] = {K_65133, add(get(q2_65134, NM(77), SITE(96868)), d_65135), get(q2_65134, NM(108), SITE(96869)), ({ const Value t143030 = get(o_65136, NM(114), SITE(96870)); truthy(t143030) ? t143030 : Value(1.0); }), add(get(q2_65134, NM(110), SITE(96871)), i_65137)}; call(G.chair_2059, undefined, t143029, uint32_t(5)); });
}
(void)({ const Value t143031 = K_65133; ({ const Value t143032[] = {add(get(q2_65134, NM(77), SITE(96872)), d_65135), get(q2_65134, NM(108), SITE(96873)), ({ Obj* t143033 = object(2); copyInto(t143033, ({ const Value t143034 = K_65133; ({ const Value t143035[] = {add(Value((num(get(q2_65134, NM(110), SITE(96874))) * 3.0)), i_65137)}; invoke(t143034, NM(353), SITE(96875), t143035, uint32_t(1)); }); })); copyInto(t143033, o_65136); Value{t143033}; })}; invoke(t143031, NM(125), SITE(96876), t143032, uint32_t(3)); }); });
return undefined;
}
// rimpoint 68890
Value w10713(const Call& c) { Globals& G = *now_; (void)c;     Value K_66247 = c[0]; Value i_66248 = c[1]; Value T4_66249 = c[2]; 
Value P14_66250 = ({ const Value t145824[] = {K_66247, ({ const Value t145825[] = {K_66247, i_66248, T4_66249}; call(G.atRoad_2083, undefined, t145825, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145824, uint32_t(2)); });
for (Walk t145826(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t145826.next();) { const Value t145827 = listOf(t145826.now()); Value a2_66251 = element(t145827, 0.0); Value h4_66252 = element(t145827, 1.0); Value n3_66253 = element(t145827, 2.0);
(void)({ const Value t145828 = P14_66250; ({ const Value t145829[] = {a2_66251, Value((-0.2)), h4_66252, TX(109), n3_66253}; invoke(t145828, NM(261), SITE(98613), t145829, uint32_t(5)); }); });
}
(void)({ const Value t145830 = P14_66250; ({ const Value t145831[] = {({ Arr* t145832 = array(5); t145832->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t145832->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t145832->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t145832->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t145832, ({ const Value t145833 = global(NM(154), SITE(98614)); ({ const Value t145834[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10714, "", 2, {}, 2))}; invoke(t145833, NM(100), SITE(98615), t145834, uint32_t(2)); }); })); Value{t145832}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_66250, NM(235), SITE(98616))))))}; invoke(t145830, NM(246), SITE(98617), t145831, uint32_t(3)); }); });
(void)({ const Value t145835 = P14_66250; ({ const Value t145836[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t145835, NM(246), SITE(98618), t145836, uint32_t(3)); }); });
(void)({ const Value t145837 = P14_66250; ({ const Value t145838[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t145837, NM(245), SITE(98619), t145838, uint32_t(2)); }); });
(void)({ const Value t145839 = P14_66250; ({ const Value t145840[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145839, NM(245), SITE(98620), t145840, uint32_t(2)); }); });
(void)({ const Value t145841 = P14_66250; ({ const Value t145842[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_66250, NM(239), SITE(98621)), Value(1.2)}; invoke(t145841, NM(246), SITE(98622), t145842, uint32_t(3)); }); });
(void)({ const Value t145843[] = {K_66247, i_66248, Value((num(get(i_66248, NM(108), SITE(98623))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-2.4)), made(SHAPE(1288), {Value(1.0), TX(61)})}), listed({Value(0.6), made(SHAPE(1288), {Value((-1.0)), TX(959)})}), listed({Value(4.6), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(7.4), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(7866)})}), listed({Value(8.3), made(SHAPE(1643), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2084, undefined, t145843, uint32_t(4)); });
return undefined;
}
// plain2 69314
Value w10739(const Call& c) { (void)c;     const Value t146166 = c[0]; needObject(t146166); Value t146167 = get(t146166, NM(197), SITE(98855)); if (t146167.undef()) t146167 = Value(420.0); Value near13_66379 = t146167; Value t146168 = get(t146166, NM(337), SITE(98856)); if (t146168.undef()) t146168 = Value(1000.0); Value far7_66380 = t146168; Value t146169 = get(t146166, NM(2155), SITE(98857)); if (t146169.undef()) t146169 = Value(0.016); Value fan3_66381 = t146169; Value t146170 = get(t146166, NM(4), SITE(98858)); if (t146170.undef()) t146170 = Value(9000.0); Value w_66382 = t146170; Value t146171 = get(t146166, NM(65), SITE(98859)); if (t146171.undef()) t146171 = Value(1.0); Value rough_66383 = t146171; Value t146172 = get(t146166, NM(84), SITE(98860)); if (t146172.undef()) t146172 = Value(0.0); Value side7_66384 = t146172; Value t146173 = get(t146166, NM(3013), SITE(98861)); if (t146173.undef()) t146173 = Value(0.0); Value crag2_66385 = t146173; 
return Value(function(w10740, "", 5, {side7_66384, rough_66383, fan3_66381, crag2_66385, near13_66379, far7_66380, w_66382}, 2));
}
// function 69478
Value w10745(const Call& c) { (void)c;     Value q2_66409 = c[0]; 
return Value(!truthy(({ const Value t146198 = listed({TX(7602), TX(7711), TX(1812)}); ({ const Value t146199[] = {element(q2_66409, 0.0)}; invoke(t146198, NM(277), SITE(98862), t146199, uint32_t(1)); }); })));
}
// each 70356
Value w10864(const Call& c) { (void)c;   const Value K_66890 = c.fn->held_()[0];  Value j_66893 = c[0]; 
return made(SHAPE(1727), {Value(((std::sin(({ double t146852 = (num(get(K_66890, NM(123), SITE(99114))) * 1.4); (t146852 + (num(j_66893) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// waterfall 71369
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value K_67601 = c[0]; Value i_67602 = c[1]; Value T4_67603 = c[2]; 
if (!truthy(({ const Value t149025[] = {K_67601, i_67602, Value((-130.0)), Value(130.0)}; call(G.wide2_2179, undefined, t149025, uint32_t(4)); }))) {
return undefined;
}
const Value t149026 = K_67601; needObject(t149026); Value c2_67604 = get(t149026, NM(128), SITE(100594)); Value L3_67605 = get(t149026, NM(171), SITE(100595)); Value css12_67606 = get(t149026, NM(233), SITE(100596)); const Value t149027 = T4_67603; needObject(t149027); Value m3_67607 = get(t149027, NM(235), SITE(100597)); Value X_67608 = get(t149027, NM(83), SITE(100598)); Value r_67609 = get(t149027, NM(126), SITE(100599)); double y_67610 = ({ Value t149031 = get(T4_67603, NM(8), SITE(100600)); Jmin(num(t149031), num(({ const Value t149028 = K_67601; ({ const Value t149029[] = {Value(({ Value t149030 = get(K_67601, NM(613), SITE(100601)); (num(t149030) - (0.11 * num(get(i_67602, NM(108), SITE(100602))))); })), get(i_67602, NM(108), SITE(100603))}; invoke(t149028, NM(297), SITE(100604), t149029, uint32_t(2)); }); }))); }); double h4_67611 = (70.0 + (70.0 * num(({ const Value t149032[] = {Value(1.0)}; call(r_67609, undefined, t149032, uint32_t(1)); })))); double w_67612 = (90.0 + (50.0 * num(({ const Value t149033[] = {Value(2.0)}; call(r_67609, undefined, t149033, uint32_t(1)); })))); double full_67613 = (0.4 + (0.6 * num(({ const Value t149034[] = {K_67601}; call(G.green_2188, undefined, t149034, uint32_t(1)); })))); double n3_67615 = 18.0;
(void)({ const Value t149035 = c2_67604; invoke(t149035, NM(159), SITE(100605), nullptr, uint32_t(0)); });
{ double e_67620 = 0.0;
for (; (e_67620 <= n3_67615); (e_67620 = (e_67620 + 1.0))) {
{
double a2_67621 = (((e_67620 / n3_67615) * 2.0) - 1.0);
(void)({ const Value t149037 = c2_67604; ({ const Value t149038[] = {add(X_67608, Value((((a2_67621 * w_67612) * ((std::fabs(a2_67621) > 0.98) ? 1.22 : 1.0)) * num(m3_67607)))), Value((y_67610 - (((std::fabs(a2_67621) > 0.98) ? 0.0 : f10999(a2_67621, h4_67611, i_67602)) * num(m3_67607))))}; invoke(t149037, NM(165), SITE(100606), t149038, uint32_t(2)); }); });
}
} }
(void)({ const Value t149039 = c2_67604; ({ const Value t149040[] = {add(X_67608, Value(((w_67612 * 1.5) * num(m3_67607)))), Value((y_67610 + (40.0 * num(m3_67607))))}; invoke(t149039, NM(165), SITE(100607), t149040, uint32_t(2)); }); });
(void)({ const Value t149041 = c2_67604; ({ const Value t149042[] = {Value((num(X_67608) - ((w_67612 * 1.5) * num(m3_67607)))), Value((y_67610 + (40.0 * num(m3_67607))))}; invoke(t149041, NM(165), SITE(100608), t149042, uint32_t(2)); }); });
(void)({ const Value t149043 = c2_67604; invoke(t149043, NM(164), SITE(100609), nullptr, uint32_t(0)); });
(void)({ const Value t149049 = ({ const Value t149044 = T4_67603; ({ const Value t149045[] = {({ const Value t149046 = K_67601; ({ const Value t149047[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t149048[] = {K_67601}; call(G.green_2188, undefined, t149048, uint32_t(1)); }))))}; invoke(t149046, NM(234), SITE(100610), t149047, uint32_t(3)); }); })}; invoke(t149044, NM(240), SITE(100611), t149045, uint32_t(1)); }); }); set(c2_67604, NM(25), t149049, SITE(100612)); t149049; });
(void)({ const Value t149050 = c2_67604; invoke(t149050, NM(161), SITE(100613), nullptr, uint32_t(0)); });
(void)({ const Value t149051 = c2_67604; invoke(t149051, NM(31), SITE(100614), nullptr, uint32_t(0)); });
(void)({ const Value t149052 = c2_67604; invoke(t149052, NM(290), SITE(100615), nullptr, uint32_t(0)); });
{ double q2_67622 = 0.0;
for (; (q2_67622 < 5.0); (q2_67622 = (q2_67622 + 1.0))) {
{
(void)({ const Value t149054 = c2_67604; invoke(t149054, NM(159), SITE(100616), nullptr, uint32_t(0)); });
double b_67623 = (0.16 + (q2_67622 * 0.2));
{ double e_67624 = 0.0;
for (; (e_67624 <= n3_67615); (e_67624 = (e_67624 + 1.0))) {
{
double a2_67625 = (((e_67624 / n3_67615) * 2.0) - 1.0);
(void)({ const Value t149056 = c2_67604; const Value t149057 = element(t149056, (truthy(e_67624) ? TX(102) : TX(103))); ({ const Value t149058[] = {add(X_67608, Value((((a2_67625 * w_67612) * 1.3) * num(m3_67607)))), Value((y_67610 - (({ double t149061 = (f10999(a2_67625, h4_67611, i_67602) * b_67623); (t149061 + (2.0 * num(({ const Value t149059[] = {({ Value t149060 = get(i_67602, NM(106), SITE(100617)); add(t149060, Value(q2_67622)); }), Value(9.0), Value((a2_67625 * 8.0))}; call(G.noise_225, undefined, t149059, uint32_t(3)); })))); }) * num(m3_67607))))}; call(t149057, t149056, t149058, uint32_t(2)); }); });
}
} }
(void)({ const Value t149063 = ({ const Value t149062[] = {G.BLACK9_2148, Value(0.16)}; call(css12_67606, undefined, t149062, uint32_t(2)); }); set(c2_67604, NM(158), t149063, SITE(100618)); t149063; });
(void)({ const double t149064 = (((truthy(double(i32(q2_67622) & i32(1.0))) ? 3.0 : 7.0) * num(m3_67607)) + 0.5); set(c2_67604, NM(162), Value(t149064), SITE(100619)); t149064; });
(void)({ const Value t149065 = c2_67604; invoke(t149065, NM(163), SITE(100620), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149066 = c2_67604; invoke(t149066, NM(38), SITE(100621), nullptr, uint32_t(0)); });
(void)({ const Value t149067 = c2_67604; invoke(t149067, NM(159), SITE(100622), nullptr, uint32_t(0)); });
{ double e_67626 = 0.0;
for (; (e_67626 <= 26.0); (e_67626 = (e_67626 + 1.0))) {
{
double a2_67627 = (((e_67626 / 26.0) * 2.0) - 1.0);
(void)({ const Value t149069 = c2_67604; ({ const Value t149070[] = {add(X_67608, Value((((a2_67627 * w_67612) * 1.5) * num(m3_67607)))), Value((y_67610 - (((18.0 + (9.0 * num(({ const Value t149071[] = {get(i_67602, NM(106), SITE(100623)), Value(e_67626)}; call(G.hash_224, undefined, t149071, uint32_t(2)); })))) * (1.0 - (a2_67627 * a2_67627))) * num(m3_67607))))}; invoke(t149069, NM(165), SITE(100624), t149070, uint32_t(2)); }); });
}
} }
(void)({ const Value t149072 = c2_67604; ({ const Value t149073[] = {add(X_67608, Value(((w_67612 * 3.4) * num(m3_67607)))), Value((y_67610 + (40.0 * num(m3_67607))))}; invoke(t149072, NM(165), SITE(100625), t149073, uint32_t(2)); }); });
(void)({ const Value t149074 = c2_67604; ({ const Value t149075[] = {add(X_67608, Value(((w_67612 * 5.0) * num(m3_67607)))), Value((y_67610 + (90.0 * num(m3_67607))))}; invoke(t149074, NM(165), SITE(100626), t149075, uint32_t(2)); }); });
(void)({ const Value t149076 = c2_67604; ({ const Value t149077[] = {Value((num(X_67608) - ((w_67612 * 5.0) * num(m3_67607)))), Value((y_67610 + (90.0 * num(m3_67607))))}; invoke(t149076, NM(165), SITE(100627), t149077, uint32_t(2)); }); });
(void)({ const Value t149078 = c2_67604; ({ const Value t149079[] = {Value((num(X_67608) - ((w_67612 * 3.4) * num(m3_67607)))), Value((y_67610 + (40.0 * num(m3_67607))))}; invoke(t149078, NM(165), SITE(100628), t149079, uint32_t(2)); }); });
(void)({ const Value t149080 = c2_67604; invoke(t149080, NM(164), SITE(100629), nullptr, uint32_t(0)); });
(void)({ const Value t149086 = ({ const Value t149081 = T4_67603; ({ const Value t149082[] = {({ const Value t149083 = K_67601; ({ const Value t149084[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t149085[] = {K_67601}; call(G.green_2188, undefined, t149085, uint32_t(1)); })))))}; invoke(t149083, NM(234), SITE(100630), t149084, uint32_t(3)); }); })}; invoke(t149081, NM(240), SITE(100631), t149082, uint32_t(1)); }); }); set(c2_67604, NM(25), t149086, SITE(100632)); t149086; });
(void)({ const Value t149087 = c2_67604; invoke(t149087, NM(161), SITE(100633), nullptr, uint32_t(0)); });
double H6_67616 = f10999(0.0, h4_67611, i_67602); Value white2_67617 = ({ const Value t149088[] = {({ const Value t149089 = K_67601; ({ const Value t149090[] = {({ const Value t149091 = K_67601; ({ const Value t149092[] = {get(L3_67605, NM(274), SITE(100634)), get(L3_67605, NM(78), SITE(100635)), Value(0.4)}; invoke(t149091, NM(234), SITE(100636), t149092, uint32_t(3)); }); }), G.WHITE10_2146, Value((0.06 + (0.81 * num(get(L3_67605, NM(263), SITE(100637))))))}; invoke(t149089, NM(234), SITE(100638), t149090, uint32_t(3)); }); }), Value(0.92)}; call(css12_67606, undefined, t149088, uint32_t(2)); }); double W8_67618 = Jmax(1.3, ((4.0 * num(m3_67607)) * full_67613));
(void)({ const Value t149093 = TX(82); set(c2_67604, NM(157), t149093, SITE(100639)); t149093; });
(void)({ const Value t149094 = white2_67617; set(c2_67604, NM(158), t149094, SITE(100640)); t149094; });
(void)({ const double t149095 = W8_67618; set(c2_67604, NM(162), Value(t149095), SITE(100641)); t149095; });
(void)({ const Value t149096 = c2_67604; invoke(t149096, NM(159), SITE(100642), nullptr, uint32_t(0)); });
(void)({ const Value t149097 = c2_67604; ({ const Value t149098[] = {X_67608, Value((y_67610 - (H6_67616 * num(m3_67607))))}; invoke(t149097, NM(166), SITE(100643), t149098, uint32_t(2)); }); });
(void)({ const Value t149099 = c2_67604; ({ const Value t149100[] = {add(X_67608, Value((0.8 * num(m3_67607)))), Value((y_67610 - (14.0 * num(m3_67607))))}; invoke(t149099, NM(165), SITE(100644), t149100, uint32_t(2)); }); });
(void)({ const Value t149101 = c2_67604; invoke(t149101, NM(163), SITE(100645), nullptr, uint32_t(0)); });
(void)({ const double t149102 = (W8_67618 * 0.45); set(c2_67604, NM(162), Value(t149102), SITE(100646)); t149102; });
(void)({ const Value t149106 = ({ const Value t149103[] = {({ const Value t149104 = K_67601; ({ const Value t149105[] = {get(L3_67605, NM(274), SITE(100647)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t149104, NM(234), SITE(100648), t149105, uint32_t(3)); }); }), Value(0.7)}; call(css12_67606, undefined, t149103, uint32_t(2)); }); set(c2_67604, NM(158), t149106, SITE(100649)); t149106; });
(void)({ const Value t149107 = c2_67604; ({ const Value t149108[] = {listed({Value(4.0), Value(6.0)})}; invoke(t149107, NM(1124), SITE(100650), t149108, uint32_t(1)); }); });
(void)({ const double t149109 = ((-num(get(K_67601, NM(123), SITE(100651)))) * 22.0); set(c2_67604, NM(3018), Value(t149109), SITE(100652)); t149109; });
(void)({ const Value t149110 = c2_67604; invoke(t149110, NM(159), SITE(100653), nullptr, uint32_t(0)); });
(void)({ const Value t149111 = c2_67604; ({ const Value t149112[] = {X_67608, Value((y_67610 - (H6_67616 * num(m3_67607))))}; invoke(t149111, NM(166), SITE(100654), t149112, uint32_t(2)); }); });
(void)({ const Value t149113 = c2_67604; ({ const Value t149114[] = {add(X_67608, Value((0.8 * num(m3_67607)))), Value((y_67610 - (14.0 * num(m3_67607))))}; invoke(t149113, NM(165), SITE(100655), t149114, uint32_t(2)); }); });
(void)({ const Value t149115 = c2_67604; invoke(t149115, NM(163), SITE(100656), nullptr, uint32_t(0)); });
(void)({ const Value t149116 = c2_67604; ({ const Value t149117[] = {Value(array())}; invoke(t149116, NM(1124), SITE(100657), t149117, uint32_t(1)); }); });
(void)({ const Value t149118 = TX(666); set(c2_67604, NM(157), t149118, SITE(100658)); t149118; });
{ double e_67628 = 0.0;
for (; (e_67628 < 7.0); (e_67628 = (e_67628 + 1.0))) {
{
Value u_67629 = ({ Value t149120 = get(K_67601, NM(123), SITE(100659)); f58(t149120, 0.12, e_67628, Value(7.0), undefined); });
(void)({ const Value t149124 = ({ const Value t149121[] = {({ const Value t149122 = K_67601; ({ const Value t149123[] = {get(L3_67605, NM(274), SITE(100660)), G.WHITE10_2146, Value((0.06 + (0.54 * num(get(L3_67605, NM(263), SITE(100661))))))}; invoke(t149122, NM(234), SITE(100662), t149123, uint32_t(3)); }); }), Value(((0.22 * full_67613) * (1.0 - num(u_67629))))}; call(css12_67606, undefined, t149121, uint32_t(2)); }); set(c2_67604, NM(25), t149124, SITE(100663)); t149124; });
(void)({ const Value t149125 = c2_67604; invoke(t149125, NM(159), SITE(100664), nullptr, uint32_t(0)); });
(void)({ const Value t149126 = c2_67604; ({ const Value t149127[] = {add(X_67608, Value((((e_67628 - 3.0) * 4.0) * num(m3_67607)))), Value((y_67610 - ((12.0 + (num(u_67629) * 24.0)) * num(m3_67607)))), Value(((5.0 + (8.0 * num(u_67629))) * num(m3_67607))), Value(0.0), Value(G.TAU37_2145)}; invoke(t149126, NM(175), SITE(100665), t149127, uint32_t(5)); }); });
(void)({ const Value t149128 = c2_67604; invoke(t149128, NM(161), SITE(100666), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 72100
Value w11038(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67839 = c.fn->held_()[0]; const Value g_67838 = c.fn->held_()[1];  Value k_67852 = c[0]; Value j_67853 = c[1]; Value t_67854 = c[2]; 
(void)({ const Value t149815[] = {k_67852, j_67853, t_67854, w_67839}; call(G.bank3_2202, undefined, t149815, uint32_t(4)); });
(void)({ const Value t149816[] = {k_67852, j_67853, t_67854}; call(g_67838, undefined, t149816, uint32_t(3)); });
return undefined;
}
// streetAll 72136
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value land_67898 = c[0]; Value t149869 = c[1]; if (t149869.undef()) t149869 = TX(2); Value own8_67899 = t149869; 
(void)(own8_67899 = ({ const Value t149870 = own8_67899; ({ const Value t149871[] = {TX(197)}; invoke(t149870, NM(20), SITE(101137), t149871, uint32_t(1)); }); }));
for (Walk t149872(({ const Value t149874 = global(NM(50), SITE(101138)); ({ const Value t149875[] = {get(land_67898, NM(1361), SITE(101139))}; invoke(t149874, NM(51), SITE(101140), t149875, uint32_t(1)); }); })); t149872.next();) { const Value t149873 = listOf(t149872.now()); Value k_67900 = element(t149873, 0.0); Value f3_67901 = element(t149873, 1.0);
{
Value b_67902 = ({ Value t149877; t149877 = ({ const Value t149878 = get(land_67898, NM(976), SITE(101141)); if (t149878.none()) goto L149876; element(t149878, k_67900); }); L149876: t149877; }); Value w_67903 = ({ const Value t149883 = ({ Value t149880; t149880 = ({ const Value t149882 = ({ const Value t149881 = b_67902; if (t149881.none()) goto L149879; get(t149881, NM(177), SITE(101142)); }); if (t149882.none()) goto L149879; element(t149882, 0.0); }); L149879: t149880; }); truthy(t149883) ? t149883 : Value(0.0); }); Value heap5_67904 = ({ const Value t149889 = ({ const Value t149886 = ({ const Value t149885 = ({ const Value t149884 = b_67902; !truthy(t149884) ? t149884 : Value(less(w_67903, Value(7.0), 1)); }); !truthy(t149885) ? t149885 : Value(less(w_67903, Value(130.0), 0)); }); !truthy(t149886) ? t149886 : Value(!equal(get(b_67902, NM(53), SITE(101143)), Value((-1.0)))); }); !truthy(t149889) ? t149889 : Value(!truthy(({ const Value t149887 = own8_67899; ({ const Value t149888[] = {k_67900}; invoke(t149887, NM(277), SITE(101144), t149888, uint32_t(1)); }); }))); });
(void)({ Value t149900 = get(land_67898, NM(1361), SITE(101147)); ({ const Value t149899 = ({ const Value t149890[] = {f3_67901, ({ const Value t149895 = ({ Value t149892; t149892 = ({ const Value t149893 = b_67902; if (t149893.none()) goto L149891; get(t149893, NM(188), SITE(101145)); }); L149891: t149892; }); truthy(t149895) ? t149895 : Value(((num(({ const Value t149894 = w_67903; truthy(t149894) ? t149894 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t149897; t149897 = ({ const Value t149898 = b_67902; if (t149898.none()) goto L149896; get(t149898, NM(422), SITE(101146)); }); L149896: t149897; }))), Value(function(w11059, "", 0, {heap5_67904, land_67898, k_67900}, 2))}; call(G.onStreet_2203, undefined, t149890, uint32_t(4)); }); put(t149900, k_67900, t149899); t149899; }); });
}
}
return undefined;
}
// bikes 72628
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68086 = c[0]; 
const Value t150508 = S37_68086; needObject(t150508); Value P14_68087 = get(t150508, NM(633), SITE(101490)); Value mat5_68088 = get(t150508, NM(240), SITE(101491)); Value K_68089 = get(t150508, NM(988), SITE(101492));
(void)({ const Value t150509[] = {S37_68086, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6257, undefined, t150509, uint32_t(5)); });
{ double e_68090 = 0.0;
for (; (e_68090 < 4.0); (e_68090 = (e_68090 + 1.0))) {
{
(void)({ const double t150511 = 1.2; set(get(K_68089, NM(128), SITE(101493)), NM(162), Value(t150511), SITE(101494)); t150511; });
(void)({ const Value t150512 = P14_68087; ({ const Value t150513[] = {Value(((-2.2) + (e_68090 * 0.1))), Value((0.36 + (e_68090 * 0.02))), Value(0.34), ({ const Value t150514 = K_68089; ({ const Value t150515[] = {({ const Value t150516 = get(K_68089, NM(171), SITE(101495)); ({ const Value t150517[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t150516, NM(267), SITE(101496), t150517, uint32_t(1)); }); }), Value((truthy(e_68090) ? 0.5 : 0.9))}; invoke(t150514, NM(233), SITE(101497), t150515, uint32_t(2)); }); }), Value(false)}; invoke(t150512, NM(231), SITE(101498), t150513, uint32_t(5)); }); });
(void)({ const Value t150518 = P14_68087; ({ const Value t150519[] = {Value(((-2.2) + (e_68090 * 0.1))), Value((0.36 + (e_68090 * 0.02))), Value(0.26), ({ const Value t150520[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_68088, undefined, t150520, uint32_t(1)); }), Value(false)}; invoke(t150518, NM(231), SITE(101499), t150519, uint32_t(5)); }); });
}
} }
(void)({ const Value t150521 = S37_68086; ({ const Value t150522[] = {Value(function(w11119, "", 0, {K_68089, S37_68086}, 2))}; invoke(t150521, NM(1034), SITE(101500), t150522, uint32_t(1)); }); });
(void)({ const Value t150523 = P14_68087; ({ const Value t150524[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t150525[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_68088, undefined, t150525, uint32_t(1)); })}; invoke(t150523, NM(82), SITE(101501), t150524, uint32_t(5)); }); });
(void)({ const Value t150526[] = {S37_68086, listed({Value(2.6)})}; call(G.buyers_2216, undefined, t150526, uint32_t(2)); });
return undefined;
}
// function 72785
Value w11134(const Call& c) { (void)c;   const Value K_68134 = c.fn->held_()[0];  Value q2_68135 = c[0]; 
return ({ const Value t150660 = K_68134; ({ const Value t150661[] = {({ const Value t150662 = K_68134; ({ const Value t150663[] = {({ const Value t150664 = get(K_68134, NM(171), SITE(101591)); ({ const Value t150665[] = {q2_68135}; invoke(t150664, NM(267), SITE(101592), t150665, uint32_t(1)); }); }), get(get(K_68134, NM(171), SITE(101593)), NM(78), SITE(101594)), Value(0.14)}; invoke(t150662, NM(234), SITE(101595), t150663, uint32_t(3)); }); })}; invoke(t150660, NM(233), SITE(101596), t150661, uint32_t(1)); }); });
}
// pane3 72787
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value K_68137 = c[0]; Value h4_68138 = c[1]; Value t150667 = c[2]; if (t150667.undef()) t150667 = G.WARM12_2229; Value col_68139 = t150667; 
return ({ const Value t150668 = K_68137; ({ const Value t150669[] = {({ const Value t150670 = K_68137; ({ const Value t150671[] = {({ const Value t150672 = K_68137; ({ const Value t150673[] = {({ const Value t150674 = get(K_68137, NM(171), SITE(101601)); ({ const Value t150675[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t150674, NM(267), SITE(101602), t150675, uint32_t(1)); }); }), get(get(K_68137, NM(171), SITE(101603)), NM(78), SITE(101604)), Value(0.3)}; invoke(t150672, NM(234), SITE(101605), t150673, uint32_t(3)); }); }), col_68139, Value((0.92 * num(({ const Value t150676 = get(K_68137, NM(171), SITE(101606)); ({ const Value t150677[] = {h4_68138, Value(Jmod((num(h4_68138) * 7.31), 1.0))}; invoke(t150676, NM(269), SITE(101607), t150677, uint32_t(2)); }); }))))}; invoke(t150670, NM(234), SITE(101608), t150671, uint32_t(3)); }); })}; invoke(t150668, NM(233), SITE(101609), t150669, uint32_t(1)); }); });
}
// buddha 73981
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_68596 = c[0]; Value i_68597 = c[1]; Value T4_68598 = c[2]; 
const Value t151645 = T4_68598; needObject(t151645); Value r_68599 = get(t151645, NM(126), SITE(102176)); double m3_68600 = (num(get(T4_68598, NM(235), SITE(102177))) * 1.5); Value P14_68601 = ({ const Value t151646[] = {K_68596, get(T4_68598, NM(83), SITE(102178)), add(get(T4_68598, NM(8), SITE(102179)), Value(2.0)), Value(m3_68600), get(T4_68598, NM(48), SITE(102180))}; call(G.pen5_2238, undefined, t151646, uint32_t(5)); }); Value q2_68602 = ({ const Value t151647 = T4_68598; ({ const Value t151648[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t151647, NM(240), SITE(102181), t151648, uint32_t(1)); }); }); const Value t151649 = K_68596; needObject(t151649); Value c2_68603 = get(t151649, NM(128), SITE(102182));
(void)({ const double t151650 = 0.9; set(c2_68603, NM(162), Value(t151650), SITE(102183)); t151650; });
(void)({ const Value t151651 = P14_68601; ({ const Value t151652[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t151653 = T4_68598; ({ const Value t151654[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t151653, NM(240), SITE(102184), t151654, uint32_t(1)); }); })}; invoke(t151651, NM(82), SITE(102185), t151652, uint32_t(5)); }); });
(void)({ const Value t151655 = P14_68601; ({ const Value t151656[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_68602}; invoke(t151655, NM(481), SITE(102186), t151656, uint32_t(2)); }); });
{
Value curls_68604 = ({ const Value t151657 = T4_68598; ({ const Value t151658[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t151657, NM(240), SITE(102187), t151658, uint32_t(1)); }); }); Value dk_68605 = ({ const Value t151659 = K_68596; ({ const Value t151660[] = {G.BLACK11_2230, Value(0.34)}; invoke(t151659, NM(233), SITE(102188), t151660, uint32_t(2)); }); });
(void)({ const Value t151661 = P14_68601; ({ const Value t151662[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_68604}; invoke(t151661, NM(481), SITE(102189), t151662, uint32_t(2)); }); });
for (Walk t151663(listed({Value((-1.0)), Value(1.0)})); t151663.next();) { Value d_68606 = t151663.now();
{
(void)({ const Value t151664 = P14_68601; ({ const Value t151665[] = {listed({listed({Value((num(d_68606) * 2.6)), Value(23.9)}), listed({Value((num(d_68606) * 3.2)), Value(23.4), Value((num(d_68606) * 2.95)), Value(21.2)}), listed({Value((num(d_68606) * 2.6)), Value(20.6), Value((num(d_68606) * 2.45)), Value(21.6)})}), q2_68602}; invoke(t151664, NM(481), SITE(102190), t151665, uint32_t(2)); }); });
if ((m3_68600 > 1.2)) {
(void)({ const Value t151666 = P14_68601; ({ const Value t151667[] = {listed({listed({Value((num(d_68606) * 0.55)), Value(23.1)}), listed({Value((num(d_68606) * 1.15)), Value(22.7), Value((num(d_68606) * 1.8)), Value(23.2)})}), null, dk_68605}; invoke(t151666, NM(481), SITE(102191), t151667, uint32_t(3)); }); });
}
if ((m3_68600 > 1.2)) {
(void)({ const Value t151668 = P14_68601; ({ const Value t151669[] = {listed({listed({Value((num(d_68606) * 0.4)), Value(23.8)}), listed({Value((num(d_68606) * 1.1)), Value(24.4), Value((num(d_68606) * 1.95)), Value(23.8)})}), null, dk_68605}; invoke(t151668, NM(481), SITE(102192), t151669, uint32_t(3)); }); });
}
}
}
if ((m3_68600 > 1.2)) {
{
(void)({ const Value t151670 = P14_68601; ({ const Value t151671[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_68605}; invoke(t151670, NM(481), SITE(102193), t151671, uint32_t(3)); }); });
(void)({ const Value t151672 = P14_68601; ({ const Value t151673[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_68605, Value(0.8)}; invoke(t151672, NM(246), SITE(102194), t151673, uint32_t(3)); }); });
}
}
}
if ((m3_68600 > 0.7)) {
(void)({ const Value t151674 = P14_68601; ({ const Value t151675[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t151676 = K_68596; ({ const Value t151677[] = {G.BLACK11_2230, Value(0.28)}; invoke(t151676, NM(233), SITE(102195), t151677, uint32_t(2)); }); }), Value(0.8)}; invoke(t151674, NM(246), SITE(102196), t151675, uint32_t(3)); }); });
}
if (less(get(get(K_68596, NM(171), SITE(102197)), NM(203), SITE(102198)), Value(0.01), 1)) {
{
(void)({ const Value t151678[] = {K_68596, ({ const Value t151679 = P14_68601; ({ const Value t151680[] = {Value(0.0)}; invoke(t151679, NM(83), SITE(102199), t151680, uint32_t(1)); }); }), ({ const Value t151681 = P14_68601; ({ const Value t151682[] = {Value(15.0)}; invoke(t151681, NM(241), SITE(102200), t151682, uint32_t(1)); }); }), Value((20.0 * m3_68600)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_68596, NM(171), SITE(102201)), NM(203), SITE(102202)))))}; call(G.glow2_2239, undefined, t151678, uint32_t(6)); });
(void)({ const Value t151685 = ({ const Value t151683 = K_68596; ({ const Value t151684[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_68596, NM(171), SITE(102203)), NM(203), SITE(102204)))))}; invoke(t151683, NM(233), SITE(102205), t151684, uint32_t(2)); }); }); set(c2_68603, NM(25), t151685, SITE(102206)); t151685; });
(void)({ const Value t151686 = c2_68603; ({ const Value t151687[] = {({ const Value t151688 = P14_68601; ({ const Value t151689[] = {Value((-6.0))}; invoke(t151688, NM(83), SITE(102207), t151689, uint32_t(1)); }); }), ({ const Value t151690 = P14_68601; ({ const Value t151691[] = {Value(26.0)}; invoke(t151690, NM(241), SITE(102208), t151691, uint32_t(1)); }); }), Value((12.0 * m3_68600)), Value((22.0 * m3_68600))}; invoke(t151686, NM(44), SITE(102209), t151687, uint32_t(4)); }); });
}
}
(void)({ r_68599; undefined; });
return undefined;
}
// function 77852
Value w11457(const Call& c) { (void)c;     Value __70582 = c[0]; Value e_70583 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70583) * 2.0)))}), listed({Value(((-134.0) + (num(e_70583) * 13.0))), Value(15.0)})});
}
// nightfood 78260
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_70894 = c[0]; Value i_70895 = c[1]; Value T4_70896 = c[2]; 
Value P14_70897 = ({ const Value t158417[] = {K_70894, i_70895, T4_70896}; call(G.PT2_2348, undefined, t158417, uint32_t(3)); }); const Value t158418 = K_70894; needObject(t158418); Value L3_70898 = get(t158418, NM(171), SITE(106373)); Value c2_70899 = get(t158418, NM(128), SITE(106374)); Value time_70900 = get(t158418, NM(123), SITE(106375)); double t_70902 = Jmod((Jmod(num(get(get(K_70894, NM(121), SITE(106376)), NM(122), SITE(106377))), 24.0) + 24.0), 24.0); Value eve6_70903 = ({ Value t158421 = ({ const Value t158419[] = {Value(t_70902), Value(16.8), Value(18.6)}; call(G.ease_223, undefined, t158419, uint32_t(3)); }); add(t158421, Value(((t_70902 < 6.0) ? (1.0 - num(({ const Value t158420[] = {Value(t_70902), Value(0.0), Value(1.4)}; call(G.ease_223, undefined, t158420, uint32_t(3)); }))) : 0.0))); });
{ double e_70907 = 0.0;
for (; (e_70907 < 9.0); (e_70907 = (e_70907 + 1.0))) {
{
double a2_70908 = ((-22.0) + (e_70907 * 5.0));
(void)({ const Value t158423 = P14_70897; ({ const Value t158424[] = {listed({listed({listed({Value((a2_70908 + 1.9)), Value(0.8)}), listed({Value((a2_70908 + 1.9)), Value(2.7)})})}), ({ const Value t158425 = T4_70896; ({ const Value t158426[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t158425, NM(240), SITE(106378), t158426, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70896, NM(235), SITE(106379))))))}; invoke(t158423, NM(246), SITE(106380), t158424, uint32_t(3)); }); });
(void)({ const Value t158427 = P14_70897; ({ const Value t158428[] = {listed({listed({Value((a2_70908 - 0.1)), Value(2.3)}), listed({Value((a2_70908 + 0.5)), Value(2.75)}), listed({Value((a2_70908 + 1.9)), Value(2.95)}), listed({Value((a2_70908 + 3.3)), Value(2.75)}), listed({Value((a2_70908 + 3.9)), Value(2.3)})}), ({ const Value t158429 = T4_70896; ({ const Value t158430[] = {({ Value t158431 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t158431, Jmod(e_70907, 4.0)); })}; invoke(t158429, NM(240), SITE(106381), t158430, uint32_t(1)); }); })}; invoke(t158427, NM(245), SITE(106382), t158428, uint32_t(2)); }); });
(void)({ const Value t158432 = P14_70897; ({ const Value t158433[] = {Value(a2_70908), Value(0.0), Value(3.8), Value(0.85), ({ const Value t158434 = T4_70896; ({ const Value t158435[] = {({ Value t158436 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t158436, Jmod(e_70907, 3.0)); })}; invoke(t158434, NM(240), SITE(106383), t158435, uint32_t(1)); }); })}; invoke(t158432, NM(82), SITE(106384), t158433, uint32_t(5)); }); });
if (less(eve6_70903, Value(0.3), 1)) {
{ double k_70909 = 0.0;
for (; (k_70909 < 8.0); (k_70909 = (k_70909 + 1.0))) {
(void)({ const Value t158438 = P14_70897; ({ const Value t158439[] = {Value(((a2_70908 + 0.3) + (k_70909 * 0.45))), Value(1.0), Value(0.16), ({ const Value t158440 = T4_70896; ({ const Value t158441[] = {({ Value t158443 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t158443, Jmod(({ double t158442 = e_70907; (t158442 + k_70909); }), 3.0)); })}; invoke(t158440, NM(240), SITE(106385), t158441, uint32_t(1)); }); }), Value(false)}; invoke(t158438, NM(231), SITE(106386), t158439, uint32_t(5)); }); });
} }
}
if (less(eve6_70903, Value(0.05), 1)) {
{
(void)({ const Value t158444 = P14_70897; ({ const Value t158445[] = {listed({listed({listed({Value((a2_70908 + 0.2)), Value(0.85)}), listed({Value((a2_70908 + 0.2)), Value(2.0)})})}), get(T4_70896, NM(48), SITE(106387)), Value(0.9)}; invoke(t158444, NM(246), SITE(106388), t158445, uint32_t(3)); }); });
(void)({ Value t158450 = add(add(get(i_70895, NM(77), SITE(106389)), Value(a2_70908)), Value(2.0)); Value t158451 = add(get(i_70895, NM(108), SITE(106390)), Value(0.5)); f11501(t158450, t158451, ({ Obj* t158446 = object(3); copyInto(t158446, ({ const Value t158447 = K_70894; ({ const Value t158448[] = {({ Value t158449 = get(i_70895, NM(106), SITE(106391)); add(t158449, Value(e_70907)); })}; invoke(t158447, NM(353), SITE(106392), t158448, uint32_t(1)); }); })); t158446->put(NM(114), Value((truthy(double(i32(e_70907) & i32(1.0))) ? 1.0 : (-1.0)))); t158446->put(NM(130), TX(7841)); Value{t158446}; }), c2_70899, P14_70897, K_70894); });
{ double q2_70910 = 0.0;
for (; (q2_70910 < 4.0); (q2_70910 = (q2_70910 + 1.0))) {
{
Value u_70911 = ({ double t158453 = q2_70910; f58(time_70900, 0.2, t158453, Value(4.0), Value((e_70907 * 0.13))); });
if ((Jmod(e_70907, 2.0) == 0.0)) {
(void)({ Value t158462 = ({ const Value t158454 = P14_70897; ({ const Value t158455[] = {add(Value((a2_70908 + 1.5)), u_70911)}; invoke(t158454, NM(83), SITE(106393), t158455, uint32_t(1)); }); }); Value t158463 = ({ const Value t158456 = P14_70897; ({ const Value t158457[] = {Value((1.2 + (4.6 * num(u_70911))))}; invoke(t158456, NM(241), SITE(106394), t158457, uint32_t(1)); }); }); double t158464 = ({ double t158458 = (0.3 + (1.3 * num(u_70911))); (t158458 * num(get(T4_70896, NM(235), SITE(106395)))); }); Value t158465 = ({ const Value t158459 = K_70894; ({ const Value t158460[] = {get(L3_70898, NM(274), SITE(106396)), G.WARM14_2343, Value((0.4 * num(get(L3_70898, NM(203), SITE(106397)))))}; invoke(t158459, NM(234), SITE(106398), t158460, uint32_t(3)); }); }); double t158466 = ({ double t158461 = (0.36 * num(eve6_70903)); (t158461 * (1.0 - num(u_70911))); }); f66(c2_70899, t158462, t158463, t158464, t158465, Value(t158466), Value(q2_70910)); });
}
}
} }
}
}
}
} }
{ double e_70912 = 0.0;
for (; (e_70912 < 8.0); (e_70912 = (e_70912 + 1.0))) {
if ((less(eve6_70903, Value(0.3), 1) || (e_70912 < 2.0))) {
(void)({ double t158477 = ({ double t158470 = ({ double t158468 = (num(get(i_70895, NM(77), SITE(106399))) - 20.0); (t158468 + (e_70912 * 5.6)); }); (t158470 + (1.6 * std::sin(({ double t158469 = (num(time_70900) * 0.15); (t158469 + (e_70912 * 2.0)); })))); }); double t158478 = (num(get(i_70895, NM(108), SITE(106400))) - 1.8); f11501(Value(t158477), Value(t158478), ({ Obj* t158471 = object(3); copyInto(t158471, ({ const Value t158472 = K_70894; ({ const Value t158473[] = {Value(({ double t158474 = Jmod(num(get(i_70895, NM(106), SITE(106401))), 50.0); (t158474 + e_70912); }))}; invoke(t158472, NM(353), SITE(106402), t158473, uint32_t(1)); }); })); t158471->put(NM(114), Value(((std::cos(({ double t158475 = (num(time_70900) * 0.15); (t158475 + (e_70912 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t158471->put(NM(111), (truthy(Jmod(e_70912, 3.0)) ? Value(({ double t158476 = (num(time_70900) * 2.4); (t158476 + e_70912); })) : ({ 0.0; undefined; }))); Value{t158471}; }), c2_70899, P14_70897, K_70894); });
}
} }
for (Walk t158479(listed({Value((-26.0)), Value(25.0)})); t158479.next();) { Value a2_70913 = t158479.now();
(void)({ Value t158482 = add(get(i_70895, NM(77), SITE(106403)), a2_70913); Value t158483 = get(i_70895, NM(108), SITE(106404)); double t158484 = double(i32(num(a2_70913)) & i32(7.0)); Value t158485 = get(T4_70896, NM(240), SITE(106405)); Value t158486 = ({ 0.0; undefined; }); f2606(K_70894, TX(2048), t158482, t158483, Value(10.0), Value(t158484), t158485, t158486, ({ const Value t158480 = P14_70897; ({ const Value t158481[] = {Value(0.0)}; invoke(t158480, NM(241), SITE(106406), t158481, uint32_t(1)); }); })); });
}
if (less(get(L3_70898, NM(203), SITE(106407)), Value(0.01), 1)) {
{
(void)({ const Value t158487[] = {K_70894, P14_70897, ({ const Value t158488 = global(NM(154), SITE(106408)); ({ const Value t158489[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11502, "", 2, {}, 2))}; invoke(t158488, NM(100), SITE(106409), t158489, uint32_t(2)); }); }), G.OIL_2346, eve6_70903, Value(2.4)}; call(G.lampRow_2289, undefined, t158487, uint32_t(6)); });
(void)({ const Value t158490[] = {K_70894, ({ const Value t158491 = P14_70897; ({ const Value t158492[] = {Value(0.0)}; invoke(t158491, NM(83), SITE(106410), t158492, uint32_t(1)); }); }), ({ const Value t158493 = P14_70897; ({ const Value t158494[] = {Value(2.0)}; invoke(t158493, NM(241), SITE(106411), t158494, uint32_t(1)); }); }), Value((25.0 * num(get(T4_70896, NM(235), SITE(106412))))), G.OIL_2346, Value(({ double t158495 = (0.3 * num(eve6_70903)); (t158495 * num(get(L3_70898, NM(203), SITE(106413)))); }))}; call(G.glow2_2239, undefined, t158490, uint32_t(6)); });
}
}
return undefined;
}
// function 78426
Value w11519(const Call& c) { (void)c;   const double n3_71012 = num(c.fn->held_()[0]); const Value K_71006 = c.fn->held_()[1]; const Value q2_71007 = c.fn->held_()[2]; const double dir_71009 = num(c.fn->held_()[3]); const Value u_71010 = c.fn->held_()[4]; const Value S37_71013 = c.fn->held_()[5];   
{ double j_71014 = 0.0;
for (; (j_71014 < n3_71012); (j_71014 = (j_71014 + 1.0))) {
(void)({ const Value t158775 = K_71006; ({ const Value t158776[] = {({ Value t158777 = get(q2_71007, NM(77), SITE(106596)); add(t158777, Value((dir_71009 * (num(u_71010) - (j_71014 * 1.5))))); }), ({ Value t158778 = get(q2_71007, NM(108), SITE(106597)); add(t158778, Value((double(i32(j_71014) & i32(1.0)) * 0.8))); }), ({ Obj* t158779 = object(7); copyInto(t158779, ({ const Value t158780 = K_71006; ({ const Value t158781[] = {({ Value t158782 = get(q2_71007, NM(110), SITE(106598)); add(t158782, Value(j_71014)); })}; invoke(t158780, NM(353), SITE(106599), t158781, uint32_t(1)); }); })); t158779->put(NM(130), element(S37_71013, Jmod(double(i32(num(({ Value t158783 = get(q2_71007, NM(110), SITE(106600)); add(t158783, Value(j_71014)); }))) & i32(255.0)), 5.0))); t158779->put(NM(131), TX(979)); t158779->put(NM(114), Value(dir_71009)); t158779->put(NM(111), Value(({ double t158784 = (num(u_71010) * 2.4); (t158784 + (j_71014 * 0.6)); }))); t158779->put(NM(336), Value(true)); t158779->put(NM(135), Value(0.98)); Value{t158779}; })}; invoke(t158775, NM(125), SITE(106601), t158776, uint32_t(3)); }); });
} }
return undefined;
}
// function 78528
Value w11530(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71083 = num(c.fn->held_()[0]); const Value K_71077 = c.fn->held_()[1]; const Value q2_71078 = c.fn->held_()[2]; const double dir_71080 = num(c.fn->held_()[3]); const Value u_71081 = c.fn->held_()[4]; const Value T4_71079 = c.fn->held_()[5];   
{ double j_71089 = 0.0;
for (; (j_71089 < n3_71083); (j_71089 = (j_71089 + 1.0))) {
(void)({ const Value t158972 = K_71077; ({ const Value t158973[] = {TX(1155), ({ Value t158974 = get(q2_71078, NM(77), SITE(106743)); add(t158974, Value((dir_71080 * (num(u_71081) - (j_71089 * 3.0))))); }), ({ Value t158975 = get(q2_71078, NM(108), SITE(106744)); add(t158975, Value((Jmod(j_71089, 2.0) * 1.1))); }), made(SHAPE(1800), {Value(dir_71080), Value(({ double t158976 = (num(u_71081) * 1.6); (t158976 + j_71089); })), ({ Value t158977 = get(K_71077, NM(123), SITE(106745)); add(t158977, Value(j_71089)); }), ({ Value t158979 = listed({TX(8096), TX(7783), TX(8120)}); element(t158979, Jmod(double(i32(num(({ double t158978 = j_71089; add(Value(t158978), get(q2_71078, NM(110), SITE(106746))); }))) & i32(255.0)), 3.0)); }), TX(8097)})}; invoke(t158972, NM(946), SITE(106747), t158973, uint32_t(4)); }); });
} }
double X_71084 = (({ Value t158980 = get(q2_71078, NM(77), SITE(106748)); (num(t158980) - (dir_71080 * ((n3_71083 * 3.0) - num(u_71081)))); }) - (dir_71080 * 0.4));
(void)({ const Value t158981 = K_71077; ({ const Value t158982[] = {Value(X_71084), Value((num(get(q2_71078, NM(108), SITE(106749))) - 0.3)), ({ Obj* t158983 = object(4); copyInto(t158983, ({ const Value t158984 = K_71077; ({ const Value t158985[] = {get(q2_71078, NM(110), SITE(106750))}; invoke(t158984, NM(353), SITE(106751), t158985, uint32_t(1)); }); })); t158983->put(NM(114), Value(dir_71080)); t158983->put(NM(111), Value((num(u_71081) * 4.2))); t158983->put(NM(57), TX(934)); Value{t158983}; })}; invoke(t158981, NM(125), SITE(106752), t158982, uint32_t(3)); }); });
const Value t158987 = listOf(({ const Value t158986[] = {K_71077, Value(X_71084), Value((num(get(q2_71078, NM(108), SITE(106753))) - 0.3))}; call(G.foot4_2280, undefined, t158986, uint32_t(3)); })); Value x_71085 = element(t158987, 0.0); Value y_71086 = element(t158987, 1.0); Value m3_71087 = element(t158987, 2.0); Value P14_71088 = ({ const Value t158988[] = {K_71077, x_71085, y_71086, m3_71087, get(T4_71079, NM(239), SITE(106754)), Value(dir_71080)}; call(G.pen5_2238, undefined, t158988, uint32_t(6)); });
(void)({ const Value t158989 = P14_71088; ({ const Value t158990[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t158991 = T4_71079; ({ const Value t158992[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t158991, NM(161), SITE(106755), t158992, uint32_t(1)); }); })}; invoke(t158989, NM(245), SITE(106756), t158990, uint32_t(2)); }); });
return undefined;
}
// function 78827
Value w11571(const Call& c) { (void)c;     Value q2_71291 = c[0]; 
return Value(!equal(element(q2_71291, 0.0), TX(8123)));
}
// snowline 79574
Value w11596(const Call& c) { Globals& G = *now_; (void)c;     Value d_71318 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t159335[] = {Value(std::fabs((Jmod(num(add(d_71318, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_223, undefined, t159335, uint32_t(3)); })))));
}
// r 80247
Value f11653(double n3_71474, Value K_71462, Value i_71464) { Globals& G = *now_; 
return ({ const Value t159816[] = {get(get(K_71462, NM(119), SITE(107215)), NM(106), SITE(107216)), Value((3400.0 + n3_71474)), i_71464}; call(G.hash_224, undefined, t159816, uint32_t(3)); });
}
// early 80438
Value w11684(const Call& c) { (void)c;     Value e_71599 = c[0]; 
return Value((less(get(e_71599, NM(203), SITE(107384)), Value(0.75), 0) && less(get(e_71599, NM(323), SITE(107385)), Value(24.0), 0)));
}
// function 81276
Value w11725(const Call& c) { (void)c;   const Value K_71706 = c.fn->held_()[0];  Value q2_71709 = c[0]; 
return Value(((equal(get(q2_71709, NM(56), SITE(107422)), TX(52)) && ({ double t160251 = (num(get(q2_71709, NM(77), SITE(107423))) - 60.0); less(Value(t160251), add(get(K_71706, NM(77), SITE(107424)), Value(400.0)), 0); })) && ({ Value t160252 = add(get(q2_71709, NM(75), SITE(107425)), Value(400.0)); less(t160252, get(K_71706, NM(77), SITE(107426)), 1); })));
}
// function 82383
Value w11814(const Call& c) { (void)c;     Value x_72275 = c[0]; 
return listed({listed({x_72275, Value(19.6)}), listed({x_72275, Value(22.0)})});
}
// shop 83549
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_72996 = c[0]; Value i_72997 = c[1]; Value B12_72998 = c[2]; Value T4_72999 = c[3]; 
Value P14_73000 = ({ const Value t164048[] = {K_72996, ({ const Value t164049 = B12_72998; ({ const Value t164050[] = {Value(0.0)}; invoke(t164049, NM(83), SITE(109782), t164050, uint32_t(1)); }); }), ({ const Value t164051 = B12_72998; ({ const Value t164052[] = {Value(0.0)}; invoke(t164051, NM(241), SITE(109783), t164052, uint32_t(1)); }); }), get(B12_72998, NM(235), SITE(109784)), get(T4_72999, NM(239), SITE(109785))}; call(G.pen5_2238, undefined, t164048, uint32_t(5)); }); const Value t164053 = K_72996; needObject(t164053); Value c2_73001 = get(t164053, NM(128), SITE(109786)); Value L3_73002 = get(t164053, NM(171), SITE(109787)); Value mat5_73003 = Value(function(w11915, "mat5", 1, {K_72996, T4_72999}, 2)); Value acc_73004 = f11915(get(T4_72999, NM(867), SITE(109788)), K_72996, T4_72999); Value r_73005 = Value(function(w11916, "r", 1, {i_72997}, 2));
(void)({ const double t164054 = 1.0; set(c2_73001, NM(162), Value(t164054), SITE(109789)); t164054; });
(void)({ const Value t164055 = P14_73000; ({ const Value t164056[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11915(listed({Value(240.0), Value(234.0), Value(218.0)}), K_72996, T4_72999)}; invoke(t164055, NM(82), SITE(109790), t164056, uint32_t(5)); }); });
(void)({ const Value t164057 = P14_73000; ({ const Value t164058[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f11915(listed({Value(240.0), Value(234.0), Value(218.0)}), K_72996, T4_72999)}; invoke(t164057, NM(245), SITE(109791), t164058, uint32_t(2)); }); });
(void)({ const Value t164059 = P14_73000; ({ const Value t164060[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_73004, Value(1.5)}; invoke(t164059, NM(246), SITE(109792), t164060, uint32_t(3)); }); });
(void)({ const Value t164061 = P14_73000; ({ const Value t164062[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_73004}; invoke(t164061, NM(82), SITE(109793), t164062, uint32_t(5)); }); });
(void)({ const Value t164063 = T4_72999; ({ const Value t164064[] = {B12_72998}; invoke(t164063, NM(419), SITE(109794), t164064, uint32_t(1)); }); });
(void)({ const Value t164065 = P14_73000; ({ const Value t164066[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f11915(listed({Value(210.0), Value(226.0), Value(232.0)}), K_72996, T4_72999)}; invoke(t164065, NM(82), SITE(109795), t164066, uint32_t(5)); }); });
(void)({ const Value t164067 = P14_73000; ({ const Value t164068[] = {TX(6714), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t164069 = K_72996; ({ const Value t164070[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164069, NM(233), SITE(109796), t164070, uint32_t(1)); }); })}; invoke(t164067, NM(37), SITE(109797), t164068, uint32_t(5)); }); });
(void)({ const Value t164071 = P14_73000; ({ const Value t164072[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f11915(listed({Value(200.0), Value(62.0), Value(54.0)}), K_72996, T4_72999)}; invoke(t164071, NM(82), SITE(109798), t164072, uint32_t(5)); }); });
(void)({ const Value t164073 = P14_73000; ({ const Value t164074[] = {TX(8283), Value(10.0), Value(1.3), Value(0.32), ({ const Value t164075 = K_72996; ({ const Value t164076[] = {G.WHITE15_2465, Value(0.95)}; invoke(t164075, NM(233), SITE(109799), t164076, uint32_t(2)); }); })}; invoke(t164073, NM(37), SITE(109800), t164074, uint32_t(5)); }); });
(void)({ const Value t164077 = P14_73000; ({ const Value t164078[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f11915(listed({Value(150.0), Value(116.0), Value(78.0)}), K_72996, T4_72999)}; invoke(t164077, NM(82), SITE(109801), t164078, uint32_t(5)); }); });
{ double e_73008 = 0.0;
for (; (e_73008 < 8.0); (e_73008 = (e_73008 + 1.0))) {
(void)({ const Value t164080 = P14_73000; ({ const Value t164081[] = {Value((3.36 + (e_73008 * 0.32))), Value(0.5), Value(0.15), f11915((truthy(double(i32(e_73008) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_72996, T4_72999), Value(false)}; invoke(t164080, NM(231), SITE(109802), t164081, uint32_t(5)); }); });
} }
(void)({ const Value t164082 = P14_73000; ({ const Value t164083[] = {({ Value t164084 = listed({TX(8334), TX(8335), TX(8336)}); element(t164084, Jmod(num(get(i_72997, NM(106), SITE(109803))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t164085 = K_72996; ({ const Value t164086[] = {G.BLACK14_2467, Value(0.0)}; invoke(t164085, NM(233), SITE(109804), t164086, uint32_t(2)); }); })}; invoke(t164082, NM(37), SITE(109805), t164083, uint32_t(5)); }); });
(void)({ const Value t164087[] = {K_72996, P14_73000, ({ Value t164088 = listed({TX(8337), TX(8335), TX(8336)}); element(t164088, Jmod(num(get(i_72997, NM(106), SITE(109806))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t164090 = G.NEON3_2233; element(t164090, ({ Value t164089 = G.TUBES_2471; element(t164089, Jmod(num(get(i_72997, NM(106), SITE(109807))), 3.0)); })); })}; call(G.neonText2_2241, undefined, t164087, uint32_t(7)); });
(void)({ Value t164091 = get(i_72997, NM(106), SITE(109808)); f2910(K_72996, P14_73000, Value((-12.0)), Value(8.6), t164091, f11915(listed({Value(102.0), Value(120.0), Value(75.0)}), K_72996, T4_72999), undefined); });
(void)({ Value t164092 = add(get(i_72997, NM(106), SITE(109809)), Value(1.0)); f2910(K_72996, P14_73000, Value(13.0), Value(7.0), t164092, f11915(listed({Value(102.0), Value(120.0), Value(75.0)}), K_72996, T4_72999), undefined); });
(void)({ const Value t164093 = G.littles9_2515; ({ const Value t164094[] = {K_72996, made(SHAPE(1783), {get(i_72997, NM(106), SITE(109810)), add(get(i_72997, NM(77), SITE(109811)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t164095 = P14_73000; ({ const Value t164096[] = {Value(11.6)}; invoke(t164095, NM(83), SITE(109812), t164096, uint32_t(1)); }); }), ({ const Value t164097 = P14_73000; ({ const Value t164098[] = {Value(0.0)}; invoke(t164097, NM(241), SITE(109813), t164098, uint32_t(1)); }); }), get(B12_72998, NM(235), SITE(109814)), get(T4_72999, NM(239), SITE(109815)), mat5_73003, Value(function(w11917, "shade", 0, {}, 0)), r_73005})}; invoke(t164093, NM(3034), SITE(109816), t164094, uint32_t(3)); }); });
return undefined;
}
// function 84993
Value w12007(const Call& c) { (void)c;     Value __73633 = c[0]; Value k_73634 = c[1]; 
return listed({Value(((-7.6) + (num(k_73634) * 0.66))), Value((truthy(double(i32(num(k_73634)) & i32(1.0))) ? 2.66 : 2.9))});
}
// minigolf 85418
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_73952 = c[0]; Value i_73953 = c[1]; Value T4_73954 = c[2]; 
Value P14_73955 = ({ const Value t166952[] = {K_73952, T4_73954}; call(G.P04_2540, undefined, t166952, uint32_t(2)); }); const Value t166953 = T4_73954; needObject(t166953); Value mat5_73956 = get(t166953, NM(240), SITE(111322)); Value r_73957 = get(t166953, NM(126), SITE(111323)); Value rock3_73958 = ({ const Value t166954[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_73956, undefined, t166954, uint32_t(1)); }); double up6_73959 = Jmod(num(({ Value t166955 = get(K_73952, NM(123), SITE(111324)); add(t166955, Value(Jmod(num(get(i_73953, NM(106), SITE(111325))), 20.0))); })), 20.0);
(void)({ const Value t166956 = P14_73955; ({ const Value t166957[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_73958}; invoke(t166956, NM(245), SITE(111326), t166957, uint32_t(2)); }); });
(void)({ const Value t166958 = P14_73955; ({ const Value t166959[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t166960[] = {K_73952, Value(0.12)}; call(G.dark2_2542, undefined, t166960, uint32_t(2)); }), Value(false)}; invoke(t166958, NM(245), SITE(111327), t166959, uint32_t(3)); }); });
Value wtr_73960 = ({ const Value t166961[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_73956, undefined, t166961, uint32_t(1)); });
(void)({ const Value t166962 = P14_73955; ({ const Value t166963[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_73960, Value(false)}; invoke(t166962, NM(245), SITE(111328), t166963, uint32_t(3)); }); });
(void)({ const Value t166964 = P14_73955; ({ const Value t166965[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t166966 = K_73952; ({ const Value t166967[] = {({ const Value t166968 = K_73952; ({ const Value t166969[] = {get(get(K_73952, NM(171), SITE(111329)), NM(274), SITE(111330)), G.WHITE16_2532, Value(0.6)}; invoke(t166968, NM(234), SITE(111331), t166969, uint32_t(3)); }); }), Value(0.7)}; invoke(t166966, NM(233), SITE(111332), t166967, uint32_t(2)); }); }), Value(1.0)}; invoke(t166964, NM(246), SITE(111333), t166965, uint32_t(3)); }); });
if ((up6_73959 < 4.0)) {
{
{ double e_73963 = 0.0;
for (; (e_73963 < 7.0); (e_73963 = (e_73963 + 1.0))) {
{
Value u_73964 = ({ Value t166971 = get(K_73952, NM(123), SITE(111334)); f58(t166971, 1.2, e_73963, Value(7.0), undefined); });
(void)({ Value t166982 = get(K_73952, NM(128), SITE(111335)); Value t166983 = ({ const Value t166972 = P14_73955; ({ const Value t166973[] = {Value(((-4.7) + (((e_73963 - 3.0) * num(u_73964)) * 1.2)))}; invoke(t166972, NM(83), SITE(111336), t166973, uint32_t(1)); }); }); Value t166984 = ({ const Value t166974 = P14_73955; ({ const Value t166975[] = {Value(({ double t166976 = (13.0 + (7.0 * num(u_73964))); (t166976 - ((5.0 * num(u_73964)) * num(u_73964))); }))}; invoke(t166974, NM(241), SITE(111337), t166975, uint32_t(1)); }); }); double t166985 = ({ double t166977 = (0.5 + (1.3 * num(u_73964))); (t166977 * num(get(P14_73955, NM(235), SITE(111338)))); }); Value t166986 = ({ const Value t166978 = K_73952; ({ const Value t166979[] = {get(get(K_73952, NM(171), SITE(111339)), NM(274), SITE(111340)), G.WHITE16_2532, Value(0.7)}; invoke(t166978, NM(234), SITE(111341), t166979, uint32_t(3)); }); }); double t166987 = ({ double t166981 = (0.5 * (1.0 - num(u_73964))); (t166981 * num(({ const Value t166980[] = {Value(Jmin(up6_73959, (4.0 - up6_73959))), Value(0.0), Value(0.8)}; call(G.ease_223, undefined, t166980, uint32_t(3)); }))); }); f66(t166982, t166983, t166984, t166985, t166986, Value(t166987), Value(e_73963)); });
}
} }
}
}
(void)({ const Value t166988 = P14_73955; ({ const Value t166989[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t166990[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_73956, undefined, t166990, uint32_t(1)); })}; invoke(t166988, NM(82), SITE(111342), t166989, uint32_t(5)); }); });
for (Walk t166991(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t166991.next();) { const Value t166992 = listOf(t166991.now()); Value x_73965 = element(t166992, 0.0); Value q2_73966 = element(t166992, 1.0);
{
(void)({ const Value t166993 = P14_73955; ({ const Value t166994[] = {listed({listed({listed({x_73965, Value(0.4)}), listed({x_73965, Value(2.6)})})}), ({ const Value t166995[] = {G.CREAM3_2539}; call(mat5_73956, undefined, t166995, uint32_t(1)); }), Value(1.2)}; invoke(t166993, NM(246), SITE(111343), t166994, uint32_t(3)); }); });
(void)({ const Value t166996 = P14_73955; ({ const Value t166997[] = {listed({listed({x_73965, Value(2.6)}), listed({add(x_73965, Value(1.1)), Value(2.2)}), listed({x_73965, Value(1.8)})}), ({ const Value t166998[] = {q2_73966}; call(mat5_73956, undefined, t166998, uint32_t(1)); })}; invoke(t166996, NM(245), SITE(111344), t166997, uint32_t(2)); }); });
}
}
Value h4_73961 = ({ const Value t166999[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_73956, undefined, t166999, uint32_t(1)); });
(void)({ const Value t167000 = P14_73955; ({ const Value t167001[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_73961}; invoke(t167000, NM(481), SITE(111345), t167001, uint32_t(2)); }); });
(void)({ const Value t167002 = P14_73955; ({ const Value t167003[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_73961, Value(Jmax(1.4, (0.34 * num(get(P14_73955, NM(235), SITE(111346))))))}; invoke(t167002, NM(246), SITE(111347), t167003, uint32_t(3)); }); });
(void)({ const Value t167004 = P14_73955; ({ const Value t167005[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t167006[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_73956, undefined, t167006, uint32_t(1)); })}; invoke(t167004, NM(245), SITE(111348), t167005, uint32_t(2)); }); });
Value b_73962 = ({ const Value t167007[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73956, undefined, t167007, uint32_t(1)); });
(void)({ const Value t167008 = P14_73955; ({ const Value t167009[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_73962}; invoke(t167008, NM(481), SITE(111349), t167009, uint32_t(2)); }); });
(void)({ const Value t167010 = P14_73955; ({ const Value t167011[] = {Value((-12.0)), Value(4.4), Value(0.8), b_73962}; invoke(t167010, NM(231), SITE(111350), t167011, uint32_t(4)); }); });
(void)({ const Value t167012 = P14_73955; ({ const Value t167013[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t167014[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_73956, undefined, t167014, uint32_t(1)); }), Value(false)}; invoke(t167012, NM(481), SITE(111351), t167013, uint32_t(3)); }); });
(void)({ const Value t167015 = P14_73955; ({ const Value t167016[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_73962, Value(Jmax(1.8, (0.5 * num(get(P14_73955, NM(235), SITE(111352))))))}; invoke(t167015, NM(246), SITE(111353), t167016, uint32_t(3)); }); });
(void)({ const Value t167017 = P14_73955; ({ const Value t167018[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t167019[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73956, undefined, t167019, uint32_t(1)); }), Value(1.5)}; invoke(t167017, NM(246), SITE(111354), t167018, uint32_t(3)); }); });
(void)({ const Value t167020 = P14_73955; ({ const Value t167021[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t167022[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_73956, undefined, t167022, uint32_t(1)); })}; invoke(t167020, NM(82), SITE(111355), t167021, uint32_t(5)); }); });
(void)({ const Value t167023 = P14_73955; ({ const Value t167024[] = {({ Value t167025 = listed({TX(8363), TX(8364), TX(8365)}); element(t167025, Jmod(num(get(i_73953, NM(106), SITE(111356))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t167026[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_73956, undefined, t167026, uint32_t(1)); })}; invoke(t167023, NM(37), SITE(111357), t167024, uint32_t(5)); }); });
(void)({ const Value t167027[] = {K_73952, P14_73955, ({ Value t167028 = listed({TX(8363), TX(8364), TX(8365)}); element(t167028, Jmod(num(get(i_73953, NM(106), SITE(111358))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2233, NM(1097), SITE(111359)), Value((less(get(get(K_73952, NM(171), SITE(111360)), NM(203), SITE(111361)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2241, undefined, t167027, uint32_t(8)); });
if (less(get(get(K_73952, NM(121), SITE(111362)), NM(122), SITE(111363)), Value(9.0), 1)) {
{ double e_73967 = 0.0;
for (; (e_73967 < 4.0); (e_73967 = (e_73967 + 1.0))) {
(void)({ const Value t167030 = K_73952; ({ const Value t167031[] = {Value(({ double t167032 = (num(get(i_73953, NM(77), SITE(111364))) - 24.0); (t167032 + (e_73967 * 13.0)); })), Value((num(get(i_73953, NM(108), SITE(111365))) - 1.0)), ({ Obj* t167033 = object(4); copyInto(t167033, ({ const Value t167034 = K_73952; ({ const Value t167035[] = {({ Value t167036 = get(i_73953, NM(106), SITE(111366)); add(t167036, Value(e_73967)); })}; invoke(t167034, NM(353), SITE(111367), t167035, uint32_t(1)); }); })); t167033->put(NM(113), (truthy(double(i32(e_73967) & i32(1.0))) ? TX(625) : TX(61))); t167033->put(NM(114), Value((truthy(double(i32(e_73967) & i32(1.0))) ? 1.0 : (-1.0)))); t167033->put(NM(135), Value(((e_73967 == 2.0) ? 0.7 : 1.0))); Value{t167033}; })}; invoke(t167030, NM(125), SITE(111368), t167031, uint32_t(3)); }); });
} }
}
for (Walk t167037(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t167037.next();) { Value x_73968 = t167037.now();
(void)({ double t167040 = (7.0 + (3.0 * num(({ const Value t167038[] = {add(x_73968, Value(30.0))}; call(r_73957, undefined, t167038, uint32_t(1)); })))); double t167041 = double(i32(num(add(get(i_73953, NM(106), SITE(111369)), x_73968))) & i32(1023.0)); f2910(K_73952, P14_73955, x_73968, Value(t167040), Value(t167041), ({ const Value t167039[] = {G.LEAF2_2536}; call(mat5_73956, undefined, t167039, uint32_t(1)); }), undefined); });
}
(void)({ const Value t167042[] = {K_73952, P14_73955, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t167042, uint32_t(6)); });
if (less(get(get(K_73952, NM(171), SITE(111370)), NM(203), SITE(111371)), Value(0.01), 1)) {
(void)({ const Value t167043[] = {K_73952, ({ const Value t167044 = P14_73955; ({ const Value t167045[] = {Value((-5.0))}; invoke(t167044, NM(83), SITE(111372), t167045, uint32_t(1)); }); }), ({ const Value t167046 = P14_73955; ({ const Value t167047[] = {Value(7.0)}; invoke(t167046, NM(241), SITE(111373), t167047, uint32_t(1)); }); }), Value((11.0 * num(get(P14_73955, NM(235), SITE(111374))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_73952, NM(171), SITE(111375)), NM(203), SITE(111376)))))}; call(G.glow2_2239, undefined, t167043, uint32_t(6)); });
}
return undefined;
}
// function 85724
Value w12089(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74167 = c.fn->held_()[0]; const double dir_74169 = num(c.fn->held_()[1]); const Value u_74170 = c.fn->held_()[2]; const Value K_74166 = c.fn->held_()[3]; const Value T4_74168 = c.fn->held_()[4];   
{ double e_74172 = 0.0;
for (; (e_74172 < 5.0); (e_74172 = (e_74172 + 1.0))) {
{
Value X_74173 = ({ Value t167639 = get(q2_74167, NM(77), SITE(111707)); add(t167639, Value((dir_74169 * (num(u_74170) - (e_74172 * 1.5))))); }); const Value t167641 = listOf(({ const Value t167640[] = {K_74166, X_74173, get(q2_74167, NM(108), SITE(111708))}; call(G.foot4_2280, undefined, t167640, uint32_t(3)); })); Value x_74174 = element(t167641, 0.0); Value y_74175 = element(t167641, 1.0); Value m3_74176 = element(t167641, 2.0); Value P14_74177 = ({ const Value t167642[] = {K_74166, x_74174, y_74175, m3_74176, get(T4_74168, NM(239), SITE(111709)), Value(dir_74169)}; call(G.pen5_2238, undefined, t167642, uint32_t(6)); }); Value f3_74178 = get(T4_74168, NM(161), SITE(111710));
(void)({ const Value t167643 = K_74166; ({ const Value t167644[] = {X_74173, get(q2_74167, NM(108), SITE(111711)), ({ Obj* t167645 = object(5); copyInto(t167645, ({ const Value t167646 = K_74166; ({ const Value t167647[] = {({ Value t167648 = get(q2_74167, NM(110), SITE(111712)); add(t167648, Value(e_74172)); })}; invoke(t167646, NM(353), SITE(111713), t167647, uint32_t(1)); }); })); t167645->put(NM(130), TX(8370)); t167645->put(NM(131), TX(431)); t167645->put(NM(114), Value(dir_74169)); t167645->put(NM(111), Value((num(u_74170) * 4.0))); Value{t167645}; })}; invoke(t167643, NM(125), SITE(111714), t167644, uint32_t(3)); }); });
(void)({ const Value t167649 = P14_74177; ({ const Value t167650[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t167651[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_74178, undefined, t167651, uint32_t(1)); })}; invoke(t167649, NM(245), SITE(111715), t167650, uint32_t(2)); }); });
(void)({ const Value t167652 = P14_74177; ({ const Value t167653[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t167654[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_74178, undefined, t167654, uint32_t(1)); }), Value(false)}; invoke(t167652, NM(82), SITE(111716), t167653, uint32_t(6)); }); });
if (truthy(e_74172)) {
(void)({ const Value t167655 = P14_74177; ({ const Value t167656[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t167657[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_74178, undefined, t167657, uint32_t(1)); }), Value(1.4)}; invoke(t167655, NM(246), SITE(111717), t167656, uint32_t(3)); }); });
} else {
{
(void)({ const Value t167658 = P14_74177; ({ const Value t167659[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t167660[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_74178, undefined, t167660, uint32_t(1)); })}; invoke(t167658, NM(82), SITE(111718), t167659, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 85780
Value w12097(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74211 = c.fn->held_()[0]; const Value q2_74212 = c.fn->held_()[1]; const double dir_74214 = num(c.fn->held_()[2]); const Value u_74215 = c.fn->held_()[3]; const Value T4_74213 = c.fn->held_()[4]; const Value f3_74217 = c.fn->held_()[5];   
const Value t167755 = listOf(({ const Value t167753[] = {K_74211, ({ Value t167754 = get(q2_74212, NM(77), SITE(111773)); add(t167754, Value((dir_74214 * num(u_74215)))); }), get(q2_74212, NM(108), SITE(111774))}; call(G.foot4_2280, undefined, t167753, uint32_t(3)); })); Value x_74218 = element(t167755, 0.0); Value y_74219 = element(t167755, 1.0); Value m3_74220 = element(t167755, 2.0); Value P14_74221 = ({ const Value t167756[] = {K_74211, x_74218, y_74219, m3_74220, get(T4_74213, NM(239), SITE(111775)), Value(dir_74214)}; call(G.pen5_2238, undefined, t167756, uint32_t(6)); }); Value c0_74222 = ({ const Value t167757[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_74217, undefined, t167757, uint32_t(1)); }); double w_74223 = (num(u_74215) * 3.4);
(void)({ const double t167758 = 0.9; set(get(K_74211, NM(128), SITE(111776)), NM(162), Value(t167758), SITE(111777)); t167758; });
for (Walk t167759(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t167759.next();) { const Value t167760 = listOf(t167759.now()); Value a__74224 = element(t167760, 0.0); Value ph_74225 = element(t167760, 1.0); Value far7_74226 = element(t167760, 2.0);
{
double s2_74227 = (0.16 * std::sin(num(add(Value(w_74223), ph_74225))));
(void)({ const Value t167761 = P14_74221; ({ const Value t167762[] = {listed({listed({listed({a__74224, Value(0.5)}), listed({add(a__74224, Value(s2_74227)), Value(0.06)}), listed({add(add(a__74224, Value(s2_74227)), Value(0.1)), Value(0.04)})})}), (truthy(far7_74226) ? ({ const Value t167763[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_74217, undefined, t167763, uint32_t(1)); }) : c0_74222), Value(Jmax(2.0, (0.22 * num(m3_74220))))}; invoke(t167761, NM(246), SITE(111778), t167762, uint32_t(3)); }); });
}
}
(void)({ const Value t167764 = P14_74221; ({ const Value t167765[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_74222}; invoke(t167764, NM(481), SITE(111779), t167765, uint32_t(2)); }); });
(void)({ const Value t167766 = P14_74221; ({ const Value t167767[] = {Value(0.82), Value(0.8), Value(0.2), c0_74222}; invoke(t167766, NM(231), SITE(111780), t167767, uint32_t(4)); }); });
(void)({ const Value t167768 = P14_74221; ({ const Value t167769[] = {Value(0.74), Value(0.98), Value(0.07), c0_74222, Value(false)}; invoke(t167768, NM(231), SITE(111781), t167769, uint32_t(5)); }); });
(void)({ const Value t167770 = P14_74221; ({ const Value t167771[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t167772[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_74217, undefined, t167772, uint32_t(1)); })}; invoke(t167770, NM(245), SITE(111782), t167771, uint32_t(2)); }); });
return undefined;
}
// front2 86081
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value K_74331 = c[0]; 
Value sd_74332 = get(get(K_74331, NM(119), SITE(111933)), NM(106), SITE(111934)); double z_74333 = 60.0;
(void)({ const Value t168013[] = {K_74331, Value(64.0), Value(G.BLOCK_2595), Value(function(w12126, "", 2, {K_74331, sd_74332}, 2))}; call(G.each3_2602, undefined, t168013, uint32_t(4)); });
(void)({ const Value t168014[] = {K_74331, Value(z_74333), Value(18.0), Value(function(w12127, "", 3, {sd_74332, K_74331, Value(z_74333)}, 2))}; call(G.each3_2602, undefined, t168014, uint32_t(4)); });
return undefined;
}
// path 87574
Value w12250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74669 = c[0]; 
const Value t168546 = self; needObject(t168546); Value c2_74670 = get(t168546, NM(128), SITE(112325));
(void)({ const Value t168547 = c2_74670; invoke(t168547, NM(159), SITE(112326), nullptr, uint32_t(0)); });
for (Walk t168548(l_74669); t168548.next();) { Value p_74671 = t168548.now();
if (less(lengthOf(p_74671, SITE(112327)), Value(2.0), 1)) { (void)({ const Value t168549 = c2_74670; ({ const Value t168550[] = {element(p_74671, 0.0), element(p_74671, 1.0), element(p_74671, 2.0), element(p_74671, 3.0)}; invoke(t168549, NM(212), SITE(112328), t168550, uint32_t(4)); }); });
 } else { (void)({ const Value t168551 = c2_74670; ({ const Value t168552[] = {element(p_74671, 0.0), element(p_74671, 1.0)}; invoke(t168551, NM(165), SITE(112329), t168552, uint32_t(2)); }); });
 }
}
return undefined;
}
// a 90530
Value w12460(const Call& c) { (void)c;   const Value q2_75562 = c.fn->held_()[0];  Value z_75579 = c[0]; 
return Value((({ Value t170447 = get(q2_75562, NM(1058), SITE(113382)); (num(t170447) - f12459(z_75579, q2_75562)); }) + 14.0));
}
// set 90533
Value w12467(const Call& c) { (void)c;      
return Value(true);
}
// rope 94132
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value K_76942 = c[0]; Value P14_76943 = c[1]; Value a2_76944 = c[2]; Value b_76945 = c[3]; Value y_76946 = c[4]; Value sag_76947 = c[5]; Value t173868 = c[6]; if (t173868.undef()) t173868 = y_76946; Value y2_76948 = t173868; 
Value f3_76949 = ({ const Value t173869[] = {K_76942}; call(G.near6_2235, undefined, t173869, uint32_t(1)); });
(void)({ const Value t173870 = P14_76943; ({ const Value t173871[] = {listed({listed({a2_76944, y_76946}), listed({Value((num(add(a2_76944, b_76945)) / 2.0)), Value(({ double t173872 = (num(add(y_76946, y2_76948)) / 2.0); (t173872 - (num(sag_76947) * 2.0)); })), b_76945, y2_76948})}), null, ({ const Value t173873[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_76949, undefined, t173873, uint32_t(1)); })}; invoke(t173870, NM(481), SITE(115337), t173871, uint32_t(3)); }); });
Value l_76950 = Value(array());
{ double i_76951 = 1.0;
for (; (i_76951 < 4.0); (i_76951 = (i_76951 + 1.0))) {
{
double u_76952 = (i_76951 / 4.0); Value x_76953 = ({ const Value t173875[] = {a2_76944, b_76945, Value(u_76952)}; call(G.mix3_221, undefined, t173875, uint32_t(3)); }); double t_76954 = ({ Value t173877 = ({ const Value t173876[] = {y_76946, y2_76948, Value(u_76952)}; call(G.mix3_221, undefined, t173876, uint32_t(3)); }); (num(t173877) - (((num(sag_76947) * 4.0) * u_76952) * (1.0 - u_76952))); }); double k_76955 = Jmin(0.5, ((num(b_76945) - num(a2_76944)) * 0.07));
(void)({ const Value t173878 = l_76950; ({ const Value t173879[] = {listed({listed({x_76953, Value(t_76954)}), listed({add(x_76953, Value((k_76955 * 0.4))), Value((t_76954 - (k_76955 * 0.5)))}), listed({Value((num(x_76953) - (k_76955 * 0.1))), Value((t_76954 - (k_76955 * 0.6)))}), listed({add(x_76953, Value((k_76955 * 0.4))), Value((t_76954 - (k_76955 * 1.2)))})})}; invoke(t173878, NM(2), SITE(115338), t173879, uint32_t(1)); }); });
}
} }
(void)({ const Value t173880 = P14_76943; ({ const Value t173881[] = {l_76950, ({ const Value t173882[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_76949, undefined, t173882, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_76943, NM(235), SITE(115339))))))}; invoke(t173880, NM(246), SITE(115340), t173881, uint32_t(3)); }); });
return undefined;
}
// add10 94335
Value f12754(Value e_77136, Value c2_77128, Value at14_77131) { 
(void)({ const Value t174208 = e_77136; ({ const Value t174209[] = {Value(function(w12755, "", 2, {c2_77128, at14_77131}, 2))}; invoke(t174208, NM(21), SITE(115449), t174209, uint32_t(1)); }); });
(void)({ const Value t174210 = c2_77128; invoke(t174210, NM(164), SITE(115450), nullptr, uint32_t(0)); });
return undefined;
}
// bays 96046
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value K_77457 = c[0]; Value P14_77458 = c[1]; Value x_77459 = c[2]; Value w_77460 = c[3]; Value b_77461 = c[4]; Value h4_77462 = c[5]; Value n3_77463 = c[6]; Value red_77464 = c[7]; Value s2_77465 = c[8]; Value t174676 = c[9]; if (t174676.undef()) t174676 = Value(1.0); Value open11_77466 = t174676; 
Value f3_77467 = ({ const Value t174677[] = {K_77457}; call(G.near6_2235, undefined, t174677, uint32_t(1)); }); Value wood4_77468 = ({ const Value t174678[] = {(truthy(red_77464) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_77467, undefined, t174678, uint32_t(1)); }); double W8_77469 = (num(w_77460) / num(n3_77463));
(void)({ const Value t174679 = P14_77458; ({ const Value t174680[] = {Value((num(x_77459) - (num(w_77460) / 2.0))), b_77461, w_77460, h4_77462, ({ const Value t174681[] = {G.PLASTER3_3059}; call(f3_77467, undefined, t174681, uint32_t(1)); })}; invoke(t174679, NM(82), SITE(115683), t174680, uint32_t(5)); }); });
{ double e_77470 = 0.0;
for (; less(Value(e_77470), n3_77463, 0); (e_77470 = (e_77470 + 1.0))) {
{
double a2_77471 = ({ double t174683 = (num(x_77459) - (num(w_77460) / 2.0)); (t174683 + (e_77470 * W8_77469)); }); bool mid5_77472 = less(Value(std::fabs(({ double t174684 = e_77470; (t174684 - ((num(n3_77463) - 1.0) / 2.0)); }))), open11_77466, 2);
if (mid5_77472) {
(void)({ const Value t174685[] = {K_77457, P14_77458, Value((a2_77471 + 0.1)), b_77461, Value((W8_77469 - 0.2)), Value((num(h4_77462) * 0.72)), Value(4.0), s2_77465, wood4_77468}; call(G.shoji_3061, undefined, t174685, uint32_t(9)); });
} else {
{
(void)({ const Value t174686 = P14_77458; ({ const Value t174687[] = {Value((a2_77471 + 0.1)), b_77461, Value((W8_77469 - 0.2)), Value((num(h4_77462) * 0.34)), ({ const Value t174688[] = {(truthy(red_77464) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_77467, undefined, t174688, uint32_t(1)); })}; invoke(t174686, NM(82), SITE(115684), t174687, uint32_t(5)); }); });
if (less(get(P14_77458, NM(235), SITE(115685)), Value(3.0), 1)) {
(void)({ const Value t174689 = P14_77458; ({ const Value t174690[] = {({ const Value t174691 = global(NM(154), SITE(115686)); ({ const Value t174692[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12823, "", 2, {Value(a2_77471), Value(W8_77469), b_77461, h4_77462}, 2))}; invoke(t174691, NM(100), SITE(115687), t174692, uint32_t(2)); }); }), ({ const Value t174693[] = {(truthy(red_77464) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_77467, undefined, t174693, uint32_t(1)); }), Value(1.0)}; invoke(t174689, NM(246), SITE(115688), t174690, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t174694 = P14_77458; ({ const Value t174695[] = {({ const Value t174696 = global(NM(154), SITE(115689)); ({ const Value t174697[] = {made(SHAPE(11), {add(n3_77463, Value(1.0))}), Value(function(w12824, "", 2, {x_77459, w_77460, Value(W8_77469), b_77461, h4_77462}, 2))}; invoke(t174696, NM(100), SITE(115690), t174697, uint32_t(2)); }); }), wood4_77468, Value(Jmax(1.2, (0.34 * num(get(P14_77458, NM(235), SITE(115691))))))}; invoke(t174694, NM(246), SITE(115692), t174695, uint32_t(3)); }); });
(void)({ const Value t174698 = P14_77458; ({ const Value t174699[] = {Value(((num(x_77459) - (num(w_77460) / 2.0)) - 0.2)), add(b_77461, Value((num(h4_77462) * 0.74))), add(w_77460, Value(0.4)), Value(0.26), wood4_77468, Value(false)}; invoke(t174698, NM(82), SITE(115693), t174699, uint32_t(6)); }); });
(void)({ const Value t174700 = P14_77458; ({ const Value t174701[] = {Value(((num(x_77459) - (num(w_77460) / 2.0)) - 0.2)), Value((num(add(b_77461, h4_77462)) - 0.3)), add(w_77460, Value(0.4)), Value(0.3), wood4_77468, Value(false)}; invoke(t174700, NM(82), SITE(115694), t174701, uint32_t(6)); }); });
return undefined;
}
// posts 97995
Value w12934(const Call& c) { (void)c;     Value K_78321 = c[0]; Value a2_78322 = c[1]; Value b_78323 = c[2]; Value z_78324 = c[3]; Value S37_78325 = c[4]; Value h0_78326 = c[5]; Value h1_78327 = c[6]; Value col_78328 = c[7]; Value w_78329 = c[8]; 
const Value t177078 = K_78321; needObject(t177078); Value c2_78330 = get(t177078, NM(128), SITE(116919)); Value PX_78331 = get(t177078, NM(296), SITE(116920)); Value PY_78332 = get(t177078, NM(297), SITE(116921)); Value world_78333 = get(t177078, NM(119), SITE(116922));
(void)({ const Value t177079 = c2_78330; invoke(t177079, NM(159), SITE(116923), nullptr, uint32_t(0)); });
{ Value X_78334 = Value((std::ceil((num(a2_78322) / num(S37_78325))) * num(S37_78325)));
for (; less(X_78334, b_78323, 2); (void)(X_78334 = add(X_78334, S37_78325))) {
{
Value x_78335 = ({ const Value t177081[] = {X_78334, z_78324}; call(PX_78331, undefined, t177081, uint32_t(2)); });
(void)({ const Value t177082 = c2_78330; ({ const Value t177083[] = {x_78335, ({ const Value t177084[] = {add(({ const Value t177085 = world_78333; ({ const Value t177086[] = {X_78334}; invoke(t177085, NM(40), SITE(116924), t177086, uint32_t(1)); }); }), h0_78326), z_78324}; call(PY_78332, undefined, t177084, uint32_t(2)); })}; invoke(t177082, NM(166), SITE(116925), t177083, uint32_t(2)); }); });
(void)({ const Value t177087 = c2_78330; ({ const Value t177088[] = {x_78335, ({ const Value t177089[] = {add(({ const Value t177090 = world_78333; ({ const Value t177091[] = {X_78334}; invoke(t177090, NM(40), SITE(116926), t177091, uint32_t(1)); }); }), h1_78327), z_78324}; call(PY_78332, undefined, t177089, uint32_t(2)); })}; invoke(t177087, NM(165), SITE(116927), t177088, uint32_t(2)); }); });
}
} }
(void)({ const Value t177092 = col_78328; set(c2_78330, NM(158), t177092, SITE(116928)); t177092; });
(void)({ const Value t177093 = w_78329; set(c2_78330, NM(162), t177093, SITE(116929)); t177093; });
(void)({ const Value t177094 = c2_78330; invoke(t177094, NM(163), SITE(116930), nullptr, uint32_t(0)); });
return undefined;
}
// rail 98204
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value t_78426 = c[0]; 
return Value(Jmin(1.0, ({ double t177260 = ({ double t177258 = (0.06 + (0.7 * num(({ const Value t177256[] = {t_78426, Value(8.2), Value(1.2)}; call(G.bump_3125, undefined, t177256, uint32_t(3)); })))); (t177258 + (0.4 * num(({ const Value t177257[] = {t_78426, Value(13.0), Value(3.0)}; call(G.bump_3125, undefined, t177257, uint32_t(3)); })))); }); (t177260 + (0.9 * num(({ const Value t177259[] = {t_78426, Value(19.6), Value(2.0)}; call(G.bump_3125, undefined, t177259, uint32_t(3)); })))); })));
}
// function 99674
Value w13117(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79361 = c.fn->held_()[0]; const Value X_79357 = c.fn->held_()[1];  Value q2_79368 = c[0]; 
return ({ const Value t179800[] = {({ const Value t179801[] = {sd_79361, Value(610.0), Value((num(add(X_79357, q2_79368)) / 1300.0))}; call(G.noise_225, undefined, t179801, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_223, undefined, t179800, uint32_t(3)); });
}
// function 100565
Value w13171(const Call& c) { (void)c;   const Value k2_79560 = c.fn->held_()[0]; const Value ox2_79558 = c.fn->held_()[1]; const Value m4_79557 = c.fn->held_()[2];  Value X_79569 = c[0]; 
return Value((((num(X_79569) / num(k2_79560)) - num(ox2_79558)) / num(m4_79557)));
}
// function 101240
Value w13208(const Call& c) { (void)c;     Value p_79699 = c[0]; Value q2_79700 = c[1]; 
return Value(({ double t180389 = ({ Value t180387 = element(q2_79700, 5.0); (num(t180387) * num(element(q2_79700, 7.0))); }); (t180389 - ({ Value t180388 = element(p_79699, 5.0); (num(t180388) * num(element(p_79699, 7.0))); })); }));
}
// parasol 102994
Value w13313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80312 = c[0]; Value d_80313 = c[1]; Value c2_80314 = c[2]; Value t181294 = c[3]; if (t181294.undef()) t181294 = Value(2.3); Value y_80315 = t181294; Value t181295 = c[4]; if (t181295.undef()) t181295 = Value(1.35); Value r_80316 = t181295; 
(void)({ const Value t181296 = self; ({ const Value t181297[] = {X_80312, d_80313}; invoke(t181296, NM(53), SITE(119479), t181297, uint32_t(2)); }); });
(void)({ const Value t181298 = self; ({ const Value t181299[] = {X_80312, d_80313, Value(0.0), add(y_80315, Value(0.35)), Value(0.05), get(G.C2_3305, NM(332), SITE(119480))}; invoke(t181298, NM(460), SITE(119481), t181299, uint32_t(6)); }); });
for (Walk t181300(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t181300.next();) { const Value t181301 = listOf(t181300.now()); Value a2_80317 = element(t181301, 0.0); Value b_80318 = element(t181301, 1.0); Value q2_80319 = element(t181301, 2.0);
(void)({ const Value t181302 = self; ({ const Value t181303[] = {listed({listed({add(X_80312, Value((num(a2_80317) * num(r_80316)))), y_80315, Value((num(d_80313) - 0.5))}), listed({add(X_80312, Value((num(b_80318) * num(r_80316)))), y_80315, Value((num(d_80313) - 0.5))}), listed({add(X_80312, Value((num(b_80318) * 0.06))), add(y_80315, Value(0.5)), d_80313}), listed({add(X_80312, Value((num(a2_80317) * 0.06))), add(y_80315, Value(0.5)), d_80313})}), ({ const Value t181304[] = {c2_80314, q2_80319}; call(G.dim6_3304, undefined, t181304, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181302, NM(644), SITE(119482), t181303, uint32_t(4)); }); });
}
return undefined;
}
// function 104205
Value w13421(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value SHEET3_81049 = c.fn->held_()[1];  Value q2_81085 = c[0]; 
return ({ const Value t183305 = K_81041; ({ const Value t183306[] = {q2_81085, Value(3.2), element(SHEET3_81049, 2.0)}; invoke(t183305, NM(1554), SITE(120417), t183306, uint32_t(3)); }); });
}
// function 104224
Value w13425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value PAINTS2_81051 = c.fn->held_()[1];  Value q2_81091 = c[0]; 
(void)({ const Value t183323 = K_81041; ({ const Value t183324[] = {add(q2_81091, Value(1.0)), Value(3.0)}; invoke(t183323, NM(53), SITE(120426), t183324, uint32_t(2)); }); });
(void)({ const Value t183325 = K_81041; ({ const Value t183326[] = {q2_81091, add(q2_81091, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t183327[] = {element(PAINTS2_81051, 1.0), Value(0.9)}; call(G.dim6_3304, undefined, t183327, uint32_t(2)); })}; invoke(t183325, NM(82), SITE(120427), t183326, uint32_t(7)); }); });
for (Walk t183328(listed({Value(0.2), Value(2.0)})); t183328.next();) { Value e_81092 = t183328.now();
(void)({ const Value t183329 = K_81041; ({ const Value t183330[] = {Value((num(add(q2_81091, e_81092)) - 0.12)), add(add(q2_81091, e_81092), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t183329, NM(82), SITE(120428), t183330, uint32_t(7)); }); });
}
(void)({ const Value t183331 = K_81041; ({ const Value t183332[] = {add(q2_81091, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t183331, NM(1658), SITE(120429), t183332, uint32_t(5)); }); });
(void)({ const Value t183333 = K_81041; ({ const Value t183334[] = {add(q2_81091, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t183333, NM(1658), SITE(120430), t183334, uint32_t(5)); }); });
return undefined;
}
// function 104257
Value w13432(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81041 = c.fn->held_()[0];  Value a2_81103 = c[0]; 
(void)({ const Value t183374 = K_81041; ({ const Value t183375[] = {add(a2_81103, Value(4.0)), Value(3.8), ({ const Value t183376 = K_81041; ({ const Value t183377[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183376, NM(919), SITE(120450), t183377, uint32_t(1)); }); })}; invoke(t183374, NM(2680), SITE(120451), t183375, uint32_t(3)); }); });
(void)({ const Value t183378 = K_81041; ({ const Value t183379[] = {Value((num(a2_81103) - 0.1)), add(a2_81103, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3305, NM(621), SITE(120452))}; invoke(t183378, NM(82), SITE(120453), t183379, uint32_t(7)); }); });
(void)({ const Value t183380 = K_81041; ({ const Value t183381[] = {listed({add(a2_81103, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t183380, NM(1431), SITE(120454), t183381, uint32_t(3)); }); });
{ double i_81104 = 0.0;
for (; (i_81104 < 5.0); (i_81104 = (i_81104 + 1.0))) {
(void)({ const Value t183383 = K_81041; ({ const Value t183384[] = {({ Value t183385 = add(a2_81103, Value(0.3)); add(t183385, Value((i_81104 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t183383, NM(1658), SITE(120455), t183384, uint32_t(4)); }); });
} }
(void)({ const Value t183386 = K_81041; ({ const Value t183387[] = {add(a2_81103, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t183386, NM(1658), SITE(120456), t183387, uint32_t(4)); }); });
return undefined;
}
// grass 105517
Value w13483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_81328 = c[0]; Value pick7_81329 = c[1]; 
return ({ const Value t183887 = self; ({ const Value t183888[] = {add(TX(669), kind3_81328), pick7_81329, Value(function(w13484, "", 2, {kind3_81328, self}, 2)), Value(1.7)}; invoke(t183887, NM(1601), SITE(120791), t183888, uint32_t(4)); }); });
}
// make 105650
Value w13498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_81404 = c[0]; Value out10_81405 = c[1]; Value D9_81406 = c[2]; const Value t184048 = c[3]; needObject(t184048); Value tun_81407 = get(t184048, NM(1780), SITE(120898)); Value bri_81408 = get(t184048, NM(2858), SITE(120899)); Value town2_81409 = get(t184048, NM(99), SITE(120900)); 
Value w_81410 = get(sc_81404, NM(4), SITE(120901)); Value land_81411 = get(sc_81404, NM(78), SITE(120902)); Value S03_81412 = get(out10_81405, NM(77), SITE(120903)); Value len2_81413 = get(out10_81405, NM(58), SITE(120904)); Value K_81414 = ({ const Value t184049 = self; ({ const Value t184050[] = {add(S03_81412, Value((num(len2_81413) / 2.0)))}; invoke(t184049, NM(1095), SITE(120905), t184050, uint32_t(1)); }); });
if (!truthy(K_81414)) {
return undefined;
}
(void)({ const double t184051 = 0.0; set(self, NM(115), Value(t184051), SITE(120906)); t184051; });
Value LEAFS2_81416 = ({ const Value t184052 = get(K_81414, NM(1374), SITE(120907)); truthy(t184052) ? t184052 : Value(object()); }); double warm15_81417 = (1.0 - num(({ const Value t184053 = get(K_81414, NM(276), SITE(120908)); truthy(t184053) ? t184053 : Value(0.0); }))); Value autumn2_81418 = ({ const Value t184054 = get(K_81414, NM(280), SITE(120909)); truthy(t184054) ? t184054 : Value(0.0); }); Value all6_81420 = Value(array());

for (Walk t184055(listed({Value((-1.0)), Value(1.0)})); t184055.next();) { Value side7_81429 = t184055.now();
{ double m3_81430 = 0.0;
for (; less(Value(m3_81430), len2_81413, 0); (void)(m3_81430 = (m3_81430 + 1.0))) {
{
Value s2_81431 = add(S03_81412, Value(m3_81430)); const Value t184059 = listOf(({ const Value t184057 = w_81410; ({ const Value t184058[] = {s2_81431}; invoke(t184057, NM(400), SITE(120910), t184058, uint32_t(1)); }); })); Value a2_81432 = element(t184059, 0.0); Value b_81433 = element(t184059, 1.0); Value t_81434 = element(t184059, 2.0); Value id_81435 = (less(({ const Value t184060[] = {get(w_81410, NM(106), SITE(120911)), Value(77.0), s2_81431}; call(G.hash_224, undefined, t184060, uint32_t(3)); }), t_81434, 0) ? b_81433 : a2_81432); Value R3_81436 = element(get(land_81411, NM(372), SITE(120912)), id_81435);
if (truthy(({ const Value t184073 = ({ const Value t184067 = ({ const Value t184066 = ({ const bool t184063 = !truthy(R3_81436); t184063 ? Value(t184063) : ({ const Value t184062 = ({ const Value t184061 = get(R3_81436, NM(99), SITE(120913)); truthy(t184061) ? t184061 : get(R3_81436, NM(1569), SITE(120914)); }); !truthy(t184062) ? t184062 : Value(!truthy(get(R3_81436, NM(445), SITE(120915)))); }); }); truthy(t184066) ? t184066 : ({ const Value t184064 = town2_81409; ({ const Value t184065[] = {Value(function(w13504, "", 1, {s2_81431}, 2))}; invoke(t184064, NM(55), SITE(120916), t184065, uint32_t(1)); }); }); }); truthy(t184067) ? t184067 : Value(!f13500(s2_81431, tun_81407, bri_81408)); }); truthy(t184073) ? t184073 : ({ Value t184069; t184069 = ({ const Value t184070 = land_81411; const Value t184071 = get(t184070, NM(886), SITE(120917)); if (t184071.none()) goto L184068; ({ const Value t184072[] = {w_81410, s2_81431}; call(t184071, t184070, t184072, uint32_t(2)); }); }); L184068: t184069; }); }))) {
continue;
}
bool arid_81437 = !!truthy(get(R3_81436, NM(478), SITE(120918))); bool bald_81438 = !!truthy(get(R3_81436, NM(1408), SITE(120919))); bool stony_81439 = ((!!truthy(get(R3_81436, NM(1422), SITE(120920))) || arid_81437) || bald_81438); Value g0_81440 = ({ const Value t184074 = sc_81404; ({ const Value t184075[] = {f13499(get(R3_81436, NM(364), SITE(120921)), sc_81404)}; invoke(t184074, NM(350), SITE(120922), t184075, uint32_t(1)); }); }); Value leaf4_81441 = ({ const Value t184076 = sc_81404; ({ const Value t184077[] = {({ const Value t184078 = f13499(get(R3_81436, NM(1406), SITE(120923)), sc_81404); truthy(t184078) ? t184078 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t184076, NM(350), SITE(120924), t184077, uint32_t(1)); }); }); Value rock3_81442 = ({ const Value t184079 = f13499(get(R3_81436, NM(339), SITE(120925)), sc_81404); truthy(t184079) ? t184079 : listed({Value(118.0), Value(110.0), Value(100.0)}); });
Box* p_81443 = box(null);
Value cut3_81444 = (truthy(({ const Value t184081 = get(land_81411, NM(334), SITE(120926)); !truthy(t184081) ? t184081 : Value(!truthy(get(get(w_81410, NM(78), SITE(120927)), NM(848), SITE(120928)))); })) ? ({ const Value t184080[] = {w_81410, s2_81431}; call(G.front4_3257, undefined, t184080, uint32_t(2)); }) : null); Value bay4_81445 = ({ const Value t184086 = ({ Value t184083; t184083 = ({ const Value t184084 = get(sc_81404, NM(84), SITE(120929)); if (t184084.none()) goto L184082; ({ const Value t184085[] = {s2_81431, side7_81429}; invoke(t184084, NM(1384), SITE(120930), t184085, uint32_t(2)); }); }); L184082: t184083; }); truthy(t184086) ? t184086 : Value(0.0); });

if (!bald_81438) {
{ double i_81461 = 0.0; double n3_81462 = (arid_81437 ? 3.0 : 16.0);
for (; (i_81461 < n3_81462); (i_81461 = (i_81461 + 1.0))) {
{
Value r_81463 = ({ const Value t184088[] = {get(w_81410, NM(106), SITE(120931)), Value((6000.0 + i_81461)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184088, uint32_t(4)); });
if (less(r_81463, Value(({ double t184092 = ((arid_81437 ? 0.6 : (stony_81439 ? 0.7 : 1.0)) * (1.0 - (0.82 * num(({ const Value t184089[] = {get(sc_81404, NM(332), SITE(120932)), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t184089, uint32_t(3)); }))))); (t184092 * (0.85 + (0.5 * num(({ const Value t184090[] = {get(w_81410, NM(106), SITE(120933)), add(Value(6010.0), side7_81429), Value(({ double t184091 = (num(s2_81431) / 23.0); (t184091 + i_81461); }))}; call(G.noise_225, undefined, t184090, uint32_t(3)); }))))); })), 1)) {
continue;
}
bool rim4_81464 = (i_81461 >= (arid_81437 ? 2.0 : 11.0)); Value u0_81465 = ({ const Value t184093[] = {get(w_81410, NM(106), SITE(120934)), Value((6200.0 + i_81461)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184093, uint32_t(4)); }); double d_81466 = (rim4_81464 ? (0.12 + (2.3 * num(u0_81465))) : (0.1 + ((arid_81437 ? 13.0 : 16.0) * Jpow(num(u0_81465), 2.0)))); Value wild3_81467 = ({ const Value t184094[] = {Value(((d_81466 - 2.0) / 5.0))}; call(G.clamp4_220, undefined, t184094, uint32_t(1)); }); double T4_81468 = ((({ double t184096 = (0.16 + (0.24 * Jpow(num(({ const Value t184095[] = {get(w_81410, NM(106), SITE(120935)), Value((6030.0 + i_81461)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184095, uint32_t(4)); })), 1.5))); (t184096 * (1.0 + (1.1 * num(wild3_81467)))); }) * (rim4_81464 ? 0.62 : 1.0)) * (arid_81437 ? 1.15 : 1.0)); double kind3_81469 = (arid_81437 ? 1.0 : ((less(wild3_81467, Value(0.5), 1) && less(({ const Value t184098[] = {get(w_81410, NM(106), SITE(120937)), Value((6035.0 + i_81461)), s2_81431}; call(G.hash_224, undefined, t184098, uint32_t(3)); }), Value(0.5), 0)) ? 1.0 : (less(({ const Value t184097[] = {get(w_81410, NM(106), SITE(120936)), Value((6036.0 + i_81461)), s2_81431}; call(G.hash_224, undefined, t184097, uint32_t(3)); }), Value(0.22), 0) ? 2.0 : 0.0))); Value tone3_81470 = ({ const Value t184099[] = {get(w_81410, NM(106), SITE(120938)), Value((6040.0 + i_81461)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184099, uint32_t(4)); });
(void)({ double t184106 = i_81461; Value t184107 = ({ const Value t184100 = self; ({ const Value t184101[] = {Value(kind3_81469), Value(double(i32(double(i32((num(tone3_81470) * 12.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184100, NM(973), SITE(120939), t184101, uint32_t(2)); }); }); f13506(Value(d_81466), t184106, t184107, Value(T4_81468), ({ const Value t184102 = sc_81404; ({ const Value t184103[] = {({ const Value t184104[] = {({ const Value t184105[] = {leaf4_81441, g0_81440, Value((0.22 + (0.25 * num(tone3_81470))))}; call(G.mixc8_3374, undefined, t184105, uint32_t(3)); }), (less(tone3_81470, Value(0.6), 1) ? listed({Value(224.0), Value(218.0), Value(150.0)}) : listed({Value(40.0), Value(52.0), Value(24.0)})), Value((less(tone3_81470, Value(0.6), 1) ? 0.24 : 0.14))}; call(G.mixc8_3374, undefined, t184104, uint32_t(3)); }), Value(0.7)}; invoke(t184102, NM(281), SITE(120940), t184103, uint32_t(2)); }); }), 1.0, w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
} }
}
if ((((((!arid_81437 && !bald_81438) && (warm15_81417 > 0.3)) && less(autumn2_81418, Value(0.7), 0)) && less(get(sc_81404, NM(332), SITE(120941)), Value(0.1), 0)) && ({ Value t184112 = ({ const Value t184108[] = {get(w_81410, NM(106), SITE(120942)), Value(6050.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184108, uint32_t(4)); }); less(t184112, Value(({ double t184111 = (0.05 + (0.3 * Jmax(0.0, num(({ const Value t184109[] = {get(w_81410, NM(106), SITE(120943)), add(Value(6051.0), side7_81429), Value((num(s2_81431) / 60.0))}; call(G.noise_225, undefined, t184109, uint32_t(3)); }))))); (t184111 * num(({ const Value t184110 = get(R3_81436, NM(1289), SITE(120944)); !t184110.none() ? t184110 : Value(1.0); }))); })), 0); }))) {
(void)({ double t184121 = (0.4 + (7.0 * num(({ const Value t184113[] = {get(w_81410, NM(106), SITE(120945)), Value(6052.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184113, uint32_t(4)); })))); Value t184122 = ({ const Value t184114 = self; ({ const Value t184115[] = {Value(double(i32(num(s2_81431)) & i32(3.0)))}; invoke(t184114, NM(3128), SITE(120946), t184115, uint32_t(1)); }); }); double t184123 = (0.3 + (0.25 * num(({ const Value t184116[] = {get(w_81410, NM(106), SITE(120947)), Value(6053.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184116, uint32_t(4)); })))); f13506(Value(t184121), 8.0, t184122, Value(t184123), ({ Value t184120 = G.BLOOM2_3375; element(t184120, double(i32(num(({ double t184119 = ((num(({ const Value t184117[] = {get(w_81410, NM(106), SITE(120948)), Value(728.0), Value((num(s2_81431) / 90.0))}; call(G.noise_225, undefined, t184117, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t184119), ({ const Value t184118[] = {get(w_81410, NM(106), SITE(120949)), Value(6054.0), s2_81431}; call(G.hash_224, undefined, t184118, uint32_t(3)); })); }))) & i32(3.0))); }), 0.9, w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
if (((arid_81437 && (warm15_81417 > 0.3)) && less(({ const Value t184124[] = {get(w_81410, NM(106), SITE(120950)), Value(6055.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184124, uint32_t(4)); }), Value(0.03), 0))) {
(void)({ double t184129 = (1.0 + (8.0 * num(({ const Value t184125[] = {get(w_81410, NM(106), SITE(120951)), Value(6052.0), s2_81431, side7_81429}; call(G.hash_224, undefined, t184125, uint32_t(4)); })))); Value t184130 = ({ const Value t184126 = self; ({ const Value t184127[] = {Value(double(i32(num(s2_81431)) & i32(3.0)))}; invoke(t184126, NM(3128), SITE(120952), t184127, uint32_t(1)); }); }); f13506(Value(t184129), 8.0, t184130, Value(0.25), ({ Value t184128 = G.DESERT_3376; element(t184128, double(i32(num(s2_81431)) & i32(1.0))); }), 0.9, w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
{ double i_81471 = 0.0; double n3_81472 = (stony_81439 ? 2.0 : 1.0);
for (; (i_81471 < n3_81472); (i_81471 = (i_81471 + 1.0))) {
{
Value r_81473 = ({ const Value t184132[] = {get(w_81410, NM(106), SITE(120953)), Value((6060.0 + i_81471)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184132, uint32_t(4)); });
if (less(r_81473, Value((stony_81439 ? 0.55 : 0.07)), 1)) {
continue;
}
Value u_81474 = ({ const Value t184133[] = {get(w_81410, NM(106), SITE(120954)), Value((6061.0 + i_81471)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184133, uint32_t(4)); }); double h4_81475 = (0.035 + ((stony_81439 ? 0.3 : 0.12) * Jpow(num(u_81474), 4.0)));
(void)({ double t184140 = ((0.15 + (12.0 * Jpow(num(({ const Value t184134[] = {get(w_81410, NM(106), SITE(120955)), Value((6062.0 + i_81471)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184134, uint32_t(4)); })), 1.7))) + (h4_81475 * 2.0)); double t184141 = (10.0 + i_81471); Value t184142 = ({ const Value t184135 = self; ({ const Value t184136[] = {Value(double(i32(double(i32((num(u_81474) * 40.0)) | i32(0.0))) & i32(7.0)))}; invoke(t184135, NM(891), SITE(120956), t184136, uint32_t(1)); }); }); f13506(Value(t184140), t184141, t184142, Value(h4_81475), ({ const Value t184137 = sc_81404; ({ const Value t184138[] = {({ const Value t184139[] = {rock3_81442, g0_81440, Value((0.3 + (0.2 * num(r_81473))))}; call(G.mixc8_3374, undefined, t184139, uint32_t(3)); }), Value(0.85)}; invoke(t184137, NM(281), SITE(120957), t184138, uint32_t(2)); }); }), 0.0, w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
} }
if (truthy(get(R3_81436, NM(197), SITE(120958)))) {
{ double i_81476 = 0.0;
for (; ({ double t184144 = i_81476; less(Value(t184144), lengthOf(get(R3_81436, NM(197), SITE(120959)), SITE(120960)), 0); }); (i_81476 = (i_81476 + 1.0))) {
{
const Value t184146 = listOf(({ Value t184145 = get(R3_81436, NM(197), SITE(120961)); element(t184145, i_81476); })); Value name_81477 = element(t184146, 0.0); Value lo_81478 = element(t184146, 1.0); Value hi_81479 = element(t184146, 2.0); Value share6_81480 = element(t184146, 3.0); Value col_81481 = element(t184146, 4.0); Value r_81482 = ({ const Value t184147[] = {get(w_81410, NM(106), SITE(120962)), Value((6070.0 + i_81476)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184147, uint32_t(4)); });
if (less(r_81482, Value(({ double t184150 = (num(share6_81480) * 0.42); (t184150 * (0.65 + (1.3 * num(({ const Value t184148[] = {get(w_81410, NM(106), SITE(120963)), Value(758.0), Value(({ double t184149 = (num(s2_81431) / 9.0); (t184149 + (i_81476 * 3.3)); }))}; call(G.noise_225, undefined, t184148, uint32_t(3)); }))))); })), 1)) {
continue;
}
Value u_81483 = ({ const Value t184151[] = {get(w_81410, NM(106), SITE(120964)), Value((6080.0 + i_81476)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184151, uint32_t(4)); }); Value h4_81484 = ({ const Value t184152[] = {lo_81478, hi_81479, ({ const Value t184153[] = {get(w_81410, NM(106), SITE(120965)), Value((6081.0 + i_81476)), s2_81431, side7_81429}; call(G.hash_224, undefined, t184153, uint32_t(4)); })}; call(G.mix3_221, undefined, t184152, uint32_t(3)); });
(void)({ Value t184164 = ({ Value t184154 = add(Value(1.3), h4_81484); add(t184154, Value((15.0 * Jpow(num(u_81483), 1.3)))); }); double t184165 = (14.0 + i_81476); Value t184166 = ({ const Value t184155 = self; ({ const Value t184156[] = {K_81414, name_81477, Value(double(i32(double(i32((num(r_81482) * 97.0)) | i32(0.0))) & i32(3.0)))}; invoke(t184155, NM(3129), SITE(120966), t184156, uint32_t(3)); }); }); Value t184167 = ({ const Value t184157 = sc_81404; ({ const Value t184158[] = {({ const Value t184161 = ({ const Value t184160 = ({ const Value t184159 = f13499(col_81481, sc_81404); truthy(t184159) ? t184159 : element(LEAFS2_81416, name_81477); }); truthy(t184160) ? t184160 : get(LEAFS2_81416, NM(888), SITE(120967)); }); truthy(t184161) ? t184161 : leaf4_81441; }), Value(0.8)}; invoke(t184157, NM(281), SITE(120968), t184158, uint32_t(2)); }); }); f13506(t184164, t184165, t184166, h4_81484, t184167, (truthy(({ const Value t184162 = regex(TX(8771), ""); ({ const Value t184163[] = {name_81477}; invoke(t184162, NM(210), SITE(120969), t184163, uint32_t(1)); }); })) ? 0.0 : 0.6), w_81410, s2_81431, side7_81429, all6_81420, bay4_81445, cut3_81444, sc_81404, out10_81405, p_81443); });
}
} }
}
}
} }
}
(void)({ const Value t184168 = all6_81420; ({ const Value t184169[] = {Value(function(w13507, "", 2, {}, 2))}; invoke(t184168, NM(67), SITE(120970), t184169, uint32_t(1)); }); });
for (Walk t184170(all6_81420); t184170.next();) { const Value t184171 = listOf(t184170.now()); Value s2_81487 = element(t184171, 0.0); Value e_81488 = element(t184171, 2.0); Value q2_81489 = element(t184171, 3.0); Value h4_81490 = element(t184171, 4.0); Value col_81491 = element(t184171, 5.0); Value sway2_81492 = element(t184171, 6.0); Value fl_81493 = element(t184171, 7.0);
{
Value c2_81494 = ({ const Value t184172 = self; ({ const Value t184173[] = {sc_81404, s2_81487}; invoke(t184172, NM(114), SITE(120971), t184173, uint32_t(2)); }); });
(void)({ const Value t184174 = self; ({ const Value t184175[] = {element(e_81488, 0.0), element(e_81488, 1.0), element(e_81488, 2.0), element(c2_81494, 0.0), element(c2_81494, 1.0), q2_81489, h4_81490, col_81491, sway2_81492, fl_81493}; invoke(t184174, NM(448), SITE(120972), t184175, uint32_t(10)); }); });
}
}
if (truthy(get(self, NM(1352), SITE(120973)))) {
{
(void)({ const bool t184176 = false; set(self, NM(1352), Value(t184176), SITE(120974)); t184176; });
(void)({ const Value t184177 = get(self, NM(312), SITE(120975)); ({ const Value t184178[] = {get(self, NM(1321), SITE(120976))}; invoke(t184177, NM(3091), SITE(120977), t184178, uint32_t(1)); }); });
}
}
(void)({ const Value t184183 = (truthy(get(self, NM(115), SITE(120984))) ? ({ const Value t184179 = get(self, NM(312), SITE(120978)); ({ const Value t184180[] = {TX(1742), ({ const Value t184182 = ({ const Value t184181[] = {get(self, NM(96), SITE(120979)), Value(0.0), Value((num(get(self, NM(115), SITE(120980))) * 24.0))}; construct(global(NM(1137), SITE(120981)), t184181, uint32_t(3)); }); invoke(t184182, NM(211), SITE(120982), nullptr, uint32_t(0)); })}; invoke(t184179, NM(1732), SITE(120983), t184180, uint32_t(2)); }); }) : null); set(out10_81405, NM(833), t184183, SITE(120985)); t184183; });
return undefined;
}
// g 105889
Value f13542(Value v_81643, Value f3_81644) { 
return (equal(Value(kindOf(v_81643)), TX(111)) ? ({ const Value t184461[] = {f3_81644}; call(v_81643, undefined, t184461, uint32_t(1)); }) : v_81643);
}
// function 106172
Value w13608(const Call& c) { (void)c;     Value f3_82008 = c[0]; 
return get(f3_82008, NM(1677), SITE(121511));
}
// add10 106905
Value f13772(Value key7_82819, double w_82820, double lo_82821, double hi_82822, double want_82823, Value paint4_82824, Value sun_82825, Value D9_82815) { if (missing(sun_82825)) sun_82825 = Value(false); 
if (!truthy(({ const Value t186159 = D9_82815; ({ const Value t186160[] = {key7_82819}; invoke(t186159, NM(57), SITE(122410), t186160, uint32_t(1)); }); }))) {
(void)({ const Value t186161 = D9_82815; ({ const Value t186162[] = {key7_82819, made(SHAPE(1986), {key7_82819, Value(w_82820), Value(lo_82821), Value(hi_82822), Value(30.0), Value(want_82823), paint4_82824, TX(162), sun_82825})}; invoke(t186161, NM(179), SITE(122411), t186162, uint32_t(2)); }); });
}
return undefined;
}
// function 108495
Value w13867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83106 = c.fn->held_()[0]; const Value Q2_83105 = c.fn->held_()[1]; const Value dt_83100 = c.fn->held_()[2];  Value i_83113 = c[0]; 
return ({ const Value t186599[] = {element(get(P14_83106, NM(216), SITE(122746)), i_83113), element(get(Q2_83105, NM(216), SITE(122747)), i_83113), Value(f13866(11.0, dt_83100))}; call(G.mix8_3442, undefined, t186599, uint32_t(3)); });
}
// zOf 110527
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83437 = c[0]; Value lat2_83438 = c[1]; 
return Value((less(lat2_83438, Value(0.0), 0) ? (30.0 - num(({ const Value t187487[] = {p_83437, lat2_83438}; call(G.bow2_3190, undefined, t187487, uint32_t(2)); }))) : ({ Value t187489 = add(Value(35.6), ({ const Value t187488[] = {p_83437, lat2_83438}; call(G.bow2_3190, undefined, t187488, uint32_t(2)); })); (num(t187489) - num(get(p_83437, NM(1665), SITE(123392)))); })));
}
// function 110882
Value w14018(const Call& c) { (void)c;   const double s0_83739 = num(c.fn->held_()[0]); const double S03_83626 = num(c.fn->held_()[1]);  Value e_83802 = c[0]; 
return listed({Value(({ double t188304 = (num(add(Value(s0_83739), get(e_83802, NM(77), SITE(124173)))) - S03_83626); (t188304 + (0.35 * num(get(e_83802, NM(108), SITE(124174))))); })), get(e_83802, NM(182), SITE(124175))});
}
// function 111316
Value w14119(const Call& c) { (void)c;   const Value X_84264 = c.fn->held_()[0]; const Value z_84254 = c.fn->held_()[1];  Value q3_84289 = c[0]; 
return Value(((less(X_84264, Value((num(get(q3_84289, NM(77), SITE(124862))) - 6.0)), 1) && less(X_84264, add(get(q3_84289, NM(75), SITE(124863)), Value(6.0)), 0)) && less(z_84254, Value(300.0), 0)));
}
// function 111425
Value w14139(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_84435 = c.fn->held_()[0]; const Value ch2_84399 = c.fn->held_()[1];  Value e_84436 = c[0]; 
return Value(({ double t189418 = std::fabs(({ Value t189417 = get(e_84436, NM(77), SITE(125145)); (num(t189417) - f14138(q2_84435, ch2_84399)); })); less(Value(t189418), add(get(G.STOP_672, NM(100), SITE(125146)), Value(20.0)), 0); }));
}
// foot8 111851
Value f14190(Value X_84779, Value o_84780, double dx_84781, Value dy_84782, Value F6_84748, Value land_84754) { 
double r_84783 = 0.0; Value h4_84784 = F6_84748;
{ double e_84785 = 0.0;
for (; (e_84785 < 3.0); (e_84785 = (e_84785 + 1.0))) {
{
(void)(h4_84784 = Value(({ double t190195 = (num(F6_84748) - 0.05); Jmin(t190195, num(({ const Value t190194[] = {add(X_84779, Value((dx_84781 * r_84783))), add(o_84780, Value((num(dy_84782) * r_84783)))}; call(land_84754, undefined, t190194, uint32_t(2)); }))); })));
(void)(r_84783 = f14184(Jmax(0.0, (num(F6_84748) - num(h4_84784)))));
}
} }
return listed({add(X_84779, Value((dx_84781 * r_84783))), add(o_84780, Value((num(dy_84782) * r_84783))), Value((num(h4_84784) - 0.15))});
}
// function 112038
Value w14217(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85018 = c[0]; 
return ({ const Value t190533 = self; ({ const Value t190534[] = {k_85018, Value(G.PIECE_3560), Value(10.0), G.NEARD_3570, Value(true)}; invoke(t190533, NM(3205), SITE(126450), t190534, uint32_t(5)); }); });
}
// hole2 114117
Value w14330(const Call& c) { (void)c;     Value P14_85516 = c[0]; Value d_85517 = c[1]; Value y02_85518 = c[2]; Value y12_85519 = c[3]; 
return ({ const Value t191768 = P14_85516; ({ const Value t191769[] = {d_85517, y02_85518, y12_85519, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t191768, NM(236), SITE(127510), t191769, uint32_t(4)); }); });
}
// back 115099
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85694 = c[0]; 
(void)({ const Value t192724 = P14_85694; ({ const Value t192725[] = {({ const Value t192726[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3625, undefined, t192726, uint32_t(4)); }), TX(1424), Value(0.35)}; invoke(t192724, NM(181), SITE(127782), t192725, uint32_t(3)); }); });
(void)({ const Value t192727[] = {P14_85694, ({ const Value t192728[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3627, undefined, t192728, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_3668, undefined, t192727, uint32_t(5)); });
(void)({ const Value t192729 = P14_85694; ({ const Value t192730[] = {({ const Value t192731[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3627, undefined, t192731, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t192729, NM(181), SITE(127783), t192730, uint32_t(3)); }); });
(void)({ const Value t192732[] = {P14_85694, ({ const Value t192733[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3625, undefined, t192733, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_3668, undefined, t192732, uint32_t(5)); });
(void)({ const Value t192734[] = {P14_85694, ({ const Value t192735[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3625, undefined, t192735, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_3668, undefined, t192734, uint32_t(5)); });
(void)({ const Value t192736 = P14_85694; ({ const Value t192737[] = {({ const Value t192738[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3625, undefined, t192738, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192736, NM(183), SITE(127784), t192737, uint32_t(4)); }); });
(void)({ const Value t192739 = P14_85694; ({ const Value t192740[] = {({ const Value t192741[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3625, undefined, t192741, uint32_t(5)); }), TX(2510)}; invoke(t192739, NM(181), SITE(127785), t192740, uint32_t(2)); }); });
(void)({ const Value t192742[] = {P14_85694, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8906), Value(true), Value(1.4)}; call(G.lam_6667, undefined, t192742, uint32_t(5)); });
(void)({ const Value t192743[] = {P14_85694, Value(34.0), Value(47.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6670, undefined, t192743, uint32_t(6)); });
(void)({ const Value t192744 = P14_85694; ({ const Value t192745[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t192744, NM(573), SITE(127786), t192745, uint32_t(4)); }); });
(void)({ const Value t192746 = P14_85694; ({ const Value t192747[] = {({ const Value t192748[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3625, undefined, t192748, uint32_t(5)); }), G.KEI_3644}; invoke(t192746, NM(181), SITE(127787), t192747, uint32_t(2)); }); });
(void)({ const Value t192749 = P14_85694; ({ const Value t192750[] = {TX(1421), ({ const Value t192751[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3625, undefined, t192751, uint32_t(5)); })}; invoke(t192749, NM(257), SITE(127788), t192750, uint32_t(2)); }); });
return undefined;
}
// back 115474
Value w14428(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85740 = c[0]; 
(void)({ const Value t193156[] = {P14_85740, ({ const Value t193157[] = {G.OLDP_3693}; call(G.shell2_3630, undefined, t193157, uint32_t(1)); }), Value(function(w14429, "", 0, {P14_85740}, 2))}; call(G.inside9_3632, undefined, t193156, uint32_t(3)); });
for (Walk t193158(listed({Value(30.0)})); t193158.next();) { Value x_85741 = t193158.now();
(void)({ const Value t193159 = P14_85740; ({ const Value t193160[] = {glue({TX(1643), x_85741, TX(8877), x_85741, TX(8928)}), Value(1.6), TX(2510), Value(1.0)}; invoke(t193159, NM(1804), SITE(127897), t193160, uint32_t(4)); }); });
}
(void)({ const Value t193161 = P14_85740; ({ const Value t193162[] = {TX(8929), Value(3.0), TX(2510), Value(1.0)}; invoke(t193161, NM(183), SITE(127898), t193162, uint32_t(4)); }); });
(void)({ const Value t193163 = P14_85740; ({ const Value t193164[] = {TX(8930), Value(2.0), TX(2510), Value(1.0)}; invoke(t193163, NM(183), SITE(127899), t193164, uint32_t(4)); }); });
(void)({ const Value t193165[] = {P14_85740, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8931), Value(true), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t193165, uint32_t(6)); });
(void)({ const Value t193166 = P14_85740; ({ const Value t193167[] = {({ const Value t193168[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3625, undefined, t193168, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t193166, NM(183), SITE(127900), t193167, uint32_t(4)); }); });
for (Walk t193169(listed({Value(72.0), Value(100.0)})); t193169.next();) { Value y_85742 = t193169.now();
(void)({ const Value t193170 = P14_85740; ({ const Value t193171[] = {glue({TX(8932), y_85742, TX(8933), y_85742}), Value(0.8), TX(2505), Value(0.55)}; invoke(t193170, NM(183), SITE(127901), t193171, uint32_t(4)); }); });
}
(void)({ const Value t193172 = P14_85740; ({ const Value t193173[] = {({ const Value t193174[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3625, undefined, t193174, uint32_t(5)); }), TX(2510)}; invoke(t193172, NM(96), SITE(127902), t193173, uint32_t(2)); }); });
(void)({ const Value t193175 = P14_85740; ({ const Value t193176[] = {({ const Value t193177[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3625, undefined, t193177, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t193175, NM(236), SITE(127903), t193176, uint32_t(4)); }); });
return undefined;
}
// back 116827
Value w14532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85974 = c[0]; 
(void)f4586(P14_85974, 117.0, 114.0, 364.0, made(SHAPE(2057), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t194518[] = {P14_85974, ({ const Value t194519[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3625, undefined, t194519, uint32_t(5)); }), Value(function(w14533, "", 0, {P14_85974}, 2))}; call(G.inside9_3632, undefined, t194518, uint32_t(3)); });
(void)({ const Value t194520 = P14_85974; ({ const Value t194521[] = {({ const Value t194522[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3625, undefined, t194522, uint32_t(5)); }), Value(2.4), TX(1423), Value(0.9)}; invoke(t194520, NM(183), SITE(128297), t194521, uint32_t(4)); }); });
(void)({ const Value t194523 = P14_85974; ({ const Value t194524[] = {TX(9008), Value(1.4), TX(1424), Value(0.7)}; invoke(t194523, NM(183), SITE(128298), t194524, uint32_t(4)); }); });
{ double x_85982 = 10.0;
for (; (x_85982 < 120.0); (void)(x_85982 = (x_85982 + 20.0))) {
(void)({ const Value t194526 = P14_85974; ({ const Value t194527[] = {({ const Value t194528[] = {Value(x_85982), Value(368.0), Value(2.6)}; call(G.ov_3626, undefined, t194528, uint32_t(3)); }), TX(1426)}; invoke(t194526, NM(96), SITE(128299), t194527, uint32_t(2)); }); });
} }
{ double y_85983 = 122.0;
for (; (y_85983 < 360.0); (void)(y_85983 = (y_85983 + 20.0))) {
(void)({ const Value t194530 = P14_85974; ({ const Value t194531[] = {({ const Value t194532[] = {Value(120.6), Value(y_85983), Value(2.2)}; call(G.ov_3626, undefined, t194532, uint32_t(3)); }), TX(1426)}; invoke(t194530, NM(96), SITE(128300), t194531, uint32_t(2)); }); });
} }
Value d_85975 = ({ const Value t194533[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3625, undefined, t194533, uint32_t(5)); });
(void)({ const Value t194534 = P14_85974; ({ const Value t194535[] = {d_85975, TX(1423)}; invoke(t194534, NM(181), SITE(128301), t194535, uint32_t(2)); }); });
(void)({ const Value t194536 = P14_85974; ({ const Value t194537[] = {d_85975, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t194536, NM(236), SITE(128302), t194537, uint32_t(4)); }); });
for (Walk t194538(listed({Value(58.0), Value(80.0), Value(102.0)})); t194538.next();) { Value x_85984 = t194538.now();
(void)f4562(P14_85974, (equal(x_85984, Value(58.0)) ? TX(2524) : (equal(x_85984, Value(80.0)) ? TX(1857) : TX(46))), x_85984, 86.0, 8.4, TX(2510), undefined);
}
{ double x_85985 = 10.0;
for (; (x_85985 < 120.0); (void)(x_85985 = (x_85985 + 16.0))) {
(void)({ const Value t194540 = P14_85974; ({ const Value t194541[] = {({ const Value t194542[] = {Value(x_85985), Value(67.0), Value(2.4)}; call(G.ov_3626, undefined, t194542, uint32_t(3)); }), TX(45)}; invoke(t194540, NM(96), SITE(128303), t194541, uint32_t(2)); }); });
} }
(void)({ const Value t194543 = P14_85974; ({ const Value t194544[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t194543, NM(573), SITE(128304), t194544, uint32_t(4)); }); });
(void)({ const Value t194545 = P14_85974; ({ const Value t194546[] = {({ const Value t194547[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3625, undefined, t194547, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194545, NM(181), SITE(128305), t194546, uint32_t(2)); }); });
Value m3_85976 = ({ const Value t194548[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3624, undefined, t194548, uint32_t(4)); });
(void)({ const Value t194549 = P14_85974; ({ const Value t194550[] = {m3_85976, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t194549, NM(96), SITE(128306), t194550, uint32_t(2)); }); });
(void)({ const Value t194551 = P14_85974; ({ const Value t194552[] = {m3_85976, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194551, NM(1805), SITE(128307), t194552, uint32_t(4)); }); });
(void)({ const Value t194553 = P14_85974; ({ const Value t194554[] = {TX(9009), Value(1.4), TX(1423), Value(0.7)}; invoke(t194553, NM(1804), SITE(128308), t194554, uint32_t(4)); }); });
return undefined;
}
// first 117000
Value w14541(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86012 = c[0]; 
(void)({ const Value t194670[] = {P14_86012, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3716, undefined, t194670, uint32_t(4)); });
return undefined;
}
// nose 117917
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86205 = c[0]; 
Value v_86206 = ({ const Value t195922[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3627, undefined, t195922, uint32_t(7)); });
(void)({ const Value t195923[] = {P14_86205, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3738, undefined, t195923, uint32_t(3)); });
if (!truthy(get(get(P14_86205, NM(112), SITE(128761)), NM(540), SITE(128762)))) {
{
(void)({ Value t195924 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t195925 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4576(P14_86205, Value(0.0), Value(152.0), 0.95, t195924, t195925, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t195926 = P14_86205; ({ const Value t195927[] = {v_86206, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3635, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t195926, NM(236), SITE(128763), t195927, uint32_t(4)); }); });
(void)({ const Value t195928 = P14_86205; ({ const Value t195929[] = {v_86206, Value(2.6), TX(2510), Value(1.0)}; invoke(t195928, NM(183), SITE(128764), t195929, uint32_t(4)); }); });
(void)({ const Value t195930 = P14_86205; ({ const Value t195931[] = {v_86206, Value(0.8), TX(1423), Value(0.8)}; invoke(t195930, NM(183), SITE(128765), t195931, uint32_t(4)); }); });
(void)({ const Value t195932 = P14_86205; ({ const Value t195933[] = {TX(9101), Value(1.1), TX(1424), Value(0.95)}; invoke(t195932, NM(183), SITE(128766), t195933, uint32_t(4)); }); });
Value f3_86207 = ({ const Value t195934[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3624, undefined, t195934, uint32_t(6)); });
(void)({ const Value t195935 = P14_86205; ({ const Value t195936[] = {({ const Value t195937[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3624, undefined, t195937, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t195935, NM(181), SITE(128767), t195936, uint32_t(3)); }); });
(void)({ const Value t195938 = P14_86205; ({ const Value t195939[] = {f3_86207, TX(1446)}; invoke(t195938, NM(181), SITE(128768), t195939, uint32_t(2)); }); });
(void)({ const Value t195940 = P14_86205; ({ const Value t195941[] = {f3_86207, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195940, NM(236), SITE(128769), t195941, uint32_t(4)); }); });
(void)({ const Value t195942 = P14_86205; ({ const Value t195943[] = {f3_86207, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(0.25), G.SH_3633, Value(0.0)}), listed({Value(0.75), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.3)})})}; invoke(t195942, NM(1803), SITE(128770), t195943, uint32_t(4)); }); });
(void)({ const Value t195944 = P14_86205; ({ const Value t195945[] = {f3_86207, Value(0.6), TX(2505), Value(0.7)}; invoke(t195944, NM(183), SITE(128771), t195945, uint32_t(4)); }); });
(void)({ const Value t195946 = P14_86205; ({ const Value t195947[] = {({ const Value t195948[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3627, undefined, t195948, uint32_t(5)); }), TX(2562)}; invoke(t195946, NM(181), SITE(128772), t195947, uint32_t(2)); }); });
(void)({ const Value t195949 = P14_86205; ({ const Value t195950[] = {TX(9102), Value(3.0), TX(2531), Value(1.0)}; invoke(t195949, NM(183), SITE(128773), t195950, uint32_t(4)); }); });
Value m3_86208 = TX(9103);
(void)({ const Value t195951 = P14_86205; ({ const Value t195952[] = {m3_86208, TX(1446)}; invoke(t195951, NM(181), SITE(128774), t195952, uint32_t(2)); }); });
(void)({ const Value t195953 = P14_86205; ({ const Value t195954[] = {m3_86208, Value(0.5), TX(2505), Value(0.7)}; invoke(t195953, NM(183), SITE(128775), t195954, uint32_t(4)); }); });
(void)({ const Value t195955 = P14_86205; ({ const Value t195956[] = {({ const Value t195957[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3626, undefined, t195957, uint32_t(3)); }), TX(1423)}; invoke(t195955, NM(181), SITE(128776), t195956, uint32_t(2)); }); });
(void)({ const Value t195958 = P14_86205; ({ const Value t195959[] = {TX(180), glue({TX(9104)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t195958, NM(257), SITE(128777), t195959, uint32_t(3)); }); });
(void)({ const Value t195960 = P14_86205; ({ const Value t195961[] = {({ const Value t195962[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3626, undefined, t195962, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t195960, NM(183), SITE(128778), t195961, uint32_t(4)); }); });
(void)({ const Value t195963 = P14_86205; ({ const Value t195964[] = {TX(1857), ({ const Value t195965[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3626, undefined, t195965, uint32_t(3)); })}; invoke(t195963, NM(257), SITE(128779), t195964, uint32_t(2)); }); });
(void)({ const Value t195966 = P14_86205; ({ const Value t195967[] = {({ const Value t195968[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3626, undefined, t195968, uint32_t(3)); }), Value(1.0), TX(1423), Value(0.9)}; invoke(t195966, NM(1804), SITE(128780), t195967, uint32_t(4)); }); });
(void)({ const Value t195969 = P14_86205; ({ const Value t195970[] = {TX(9105), Value(1.8), TX(1423), Value(1.0)}; invoke(t195969, NM(1804), SITE(128781), t195970, uint32_t(4)); }); });
(void)({ const Value t195971 = P14_86205; ({ const Value t195972[] = {({ const Value t195973[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3625, undefined, t195973, uint32_t(5)); }), TX(2510)}; invoke(t195971, NM(96), SITE(128782), t195972, uint32_t(2)); }); });
return undefined;
}
// function 118920
Value w14701(const Call& c) { (void)c;     Value v_86395 = c[0]; 
return Value((std::fabs(num(get(v_86395, NM(7), SITE(129084)))) > 0.01));
}
// hull4 118923
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_86397 = c[0]; Value low9_86398 = c[1]; 
return ({ const Value t196972[] = {({ Value t196977 = add(low9_86398, TX(197)); add(t196977, ({ const Value t196975 = ({ const Value t196973 = sec7_86397; ({ const Value t196974[] = {Value(function(w14704, "", 1, {}, 2))}; invoke(t196973, NM(16), SITE(129086), t196974, uint32_t(1)); }); }); ({ const Value t196976[] = {TX(197)}; invoke(t196975, NM(17), SITE(129087), t196976, uint32_t(1)); }); })); })}; call(G.m_3755, undefined, t196972, uint32_t(1)); });
}
// rear 118948
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86422 = c[0]; 
Value B12_86423 = ({ const Value t196991[] = {G.S02_3761, TX(9153)}; call(G.hull4_3756, undefined, t196991, uint32_t(2)); });
(void)({ const Value t196992 = P14_86422; ({ const Value t196993[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t196992, NM(539), SITE(129092), t196993, uint32_t(3)); }); });
(void)({ const Value t196994 = P14_86422; ({ const Value t196995[] = {({ const Value t196996[] = {TX(9154)}; call(G.m_3755, undefined, t196996, uint32_t(1)); }), TX(1424)}; invoke(t196994, NM(181), SITE(129093), t196995, uint32_t(2)); }); });
(void)({ const Value t196997 = P14_86422; ({ const Value t196998[] = {B12_86423}; invoke(t196997, NM(181), SITE(129094), t196998, uint32_t(1)); }); });
(void)({ const Value t196999[] = {P14_86422, B12_86423, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3759, undefined, t196999, uint32_t(6)); });
(void)({ const Value t197000 = P14_86422; ({ const Value t197001[] = {({ const Value t197002[] = {TX(9155)}; call(G.m_3755, undefined, t197002, uint32_t(1)); }), TX(1424)}; invoke(t197000, NM(181), SITE(129095), t197001, uint32_t(2)); }); });
(void)({ const Value t197003 = P14_86422; ({ const Value t197004[] = {({ const Value t197005[] = {TX(9156)}; call(G.m_3755, undefined, t197005, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t197003, NM(236), SITE(129096), t197004, uint32_t(4)); }); });
(void)({ const Value t197006 = P14_86422; ({ const Value t197007[] = {({ const Value t197008[] = {TX(9157)}; call(G.s_3754, undefined, t197008, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197006, NM(1805), SITE(129097), t197007, uint32_t(4)); }); });
(void)({ const Value t197009 = P14_86422; ({ const Value t197010[] = {({ const Value t197011[] = {TX(9158)}; call(G.s_3754, undefined, t197011, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197009, NM(1804), SITE(129098), t197010, uint32_t(4)); }); });
(void)({ const Value t197012 = P14_86422; ({ const Value t197013[] = {({ const Value t197014[] = {TX(9159)}; call(G.s_3754, undefined, t197014, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197012, NM(1805), SITE(129099), t197013, uint32_t(4)); }); });
(void)({ const Value t197015 = P14_86422; ({ const Value t197016[] = {({ const Value t197017[] = {TX(9160)}; call(G.m_3755, undefined, t197017, uint32_t(1)); }), TX(1446)}; invoke(t197015, NM(181), SITE(129100), t197016, uint32_t(2)); }); });
(void)({ const Value t197018 = P14_86422; ({ const Value t197019[] = {({ const Value t197020[] = {TX(9160)}; call(G.m_3755, undefined, t197020, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t197018, NM(236), SITE(129101), t197019, uint32_t(4)); }); });
(void)({ const Value t197021 = P14_86422; ({ const Value t197022[] = {({ const Value t197023[] = {TX(9161)}; call(G.m_3755, undefined, t197023, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t197021, NM(236), SITE(129102), t197022, uint32_t(4)); }); });
(void)({ const Value t197024 = P14_86422; ({ const Value t197025[] = {({ const Value t197026[] = {TX(9162)}; call(G.s_3754, undefined, t197026, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.75)}; invoke(t197024, NM(183), SITE(129103), t197025, uint32_t(4)); }); });
Value H6_86424 = ({ const Value t197027[] = {TX(9163)}; call(G.m_3755, undefined, t197027, uint32_t(1)); });
(void)({ const Value t197028 = P14_86422; ({ const Value t197029[] = {H6_86424, TX(1416), Value(0.5)}; invoke(t197028, NM(181), SITE(129104), t197029, uint32_t(3)); }); });
(void)({ const Value t197030 = P14_86422; ({ const Value t197031[] = {H6_86424, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(0.3), TX(1416), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t197030, NM(236), SITE(129105), t197031, uint32_t(4)); }); });
(void)({ const Value t197032[] = {P14_86422, B12_86423, Value(74.0), Value(81.0), TX(1355), Value(0.22)}; call(G.band3_3760, undefined, t197032, uint32_t(6)); });
(void)({ const Value t197033 = P14_86422; ({ const Value t197034[] = {({ const Value t197035[] = {TX(9164)}; call(G.s_3754, undefined, t197035, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t197033, NM(1804), SITE(129106), t197034, uint32_t(4)); }); });
(void)({ const Value t197036 = P14_86422; ({ const Value t197037[] = {TX(9165), Value(0.5), TX(2505), Value(0.8)}; invoke(t197036, NM(183), SITE(129107), t197037, uint32_t(4)); }); });
(void)({ const Value t197038 = P14_86422; ({ const Value t197039[] = {TX(9166), Value(0.4), TX(2505), Value(0.7)}; invoke(t197038, NM(1804), SITE(129108), t197039, uint32_t(4)); }); });
(void)({ const Value t197040 = P14_86422; ({ const Value t197041[] = {({ const Value t197042[] = {TX(9167)}; call(G.s_3754, undefined, t197042, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197040, NM(1804), SITE(129109), t197041, uint32_t(4)); }); });
for (Walk t197043(listed({TX(9168), TX(9169)})); t197043.next();) { Value L3_86426 = t197043.now();
{
(void)({ const Value t197044 = P14_86422; ({ const Value t197045[] = {({ const Value t197046[] = {L3_86426}; call(G.s_3754, undefined, t197046, uint32_t(1)); }), TX(2549)}; invoke(t197044, NM(96), SITE(129110), t197045, uint32_t(2)); }); });
(void)({ const Value t197047 = P14_86422; ({ const Value t197048[] = {({ const Value t197049[] = {L3_86426}; call(G.s_3754, undefined, t197049, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197047, NM(1804), SITE(129111), t197048, uint32_t(4)); }); });
}
}
for (Walk t197050(listed({TX(9170), TX(9171)})); t197050.next();) { Value L3_86427 = t197050.now();
{
(void)({ const Value t197051 = P14_86422; ({ const Value t197052[] = {TX(46), ({ const Value t197053[] = {L3_86427}; call(G.s_3754, undefined, t197053, uint32_t(1)); })}; invoke(t197051, NM(257), SITE(129112), t197052, uint32_t(2)); }); });
(void)({ const Value t197054 = P14_86422; ({ const Value t197055[] = {({ const Value t197056[] = {L3_86427}; call(G.s_3754, undefined, t197056, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8813), Value(0.85)}), listed({Value(0.35), TX(8813), Value(0.2)}), listed({Value(0.8), TX(8813), Value(0.0)}), listed({Value(1.0), TX(8813), Value(0.6)})})}; invoke(t197054, NM(1805), SITE(129113), t197055, uint32_t(4)); }); });
}
}
for (Walk t197057(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t197057.next();) { const Value t197058 = listOf(t197057.now()); Value a2_86428 = element(t197058, 0.0); Value b_86429 = element(t197058, 1.0);
(void)({ const Value t197059 = P14_86422; ({ const Value t197060[] = {glue({TX(1643), a2_86428, TX(9172), add(a2_86428, Value(1.2)), TX(9173), add(a2_86428, Value(3.4)), TX(9174), Value((num(add(a2_86428, b_86429)) / 2.0)), TX(9175), Value((num(b_86429) - 3.4)), TX(9174), Value((num(b_86429) - 1.2)), TX(9173), b_86429, TX(9176)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t197059, NM(1804), SITE(129114), t197060, uint32_t(4)); }); });
}
(void)({ const Value t197061 = P14_86422; ({ const Value t197062[] = {TX(1421), ({ const Value t197063[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_3758, undefined, t197063, uint32_t(5)); }), TX(8813)}; invoke(t197061, NM(257), SITE(129115), t197062, uint32_t(3)); }); });
(void)({ const Value t197064 = P14_86422; ({ const Value t197065[] = {({ const Value t197066[] = {TX(9177)}; call(G.m_3755, undefined, t197066, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.7), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t197064, NM(236), SITE(129116), t197065, uint32_t(4)); }); });
(void)({ const Value t197067 = P14_86422; ({ const Value t197068[] = {TX(9178), Value(0.4), TX(2505), Value(0.7)}; invoke(t197067, NM(183), SITE(129117), t197068, uint32_t(4)); }); });
(void)({ const Value t197069 = P14_86422; ({ const Value t197070[] = {TX(9179), Value(0.35), TX(2505), Value(0.4)}; invoke(t197069, NM(1804), SITE(129118), t197070, uint32_t(4)); }); });
(void)({ const Value t197071 = P14_86422; ({ const Value t197072[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t197071, NM(573), SITE(129119), t197072, uint32_t(4)); }); });
(void)({ const Value t197073 = P14_86422; ({ const Value t197074[] = {({ const Value t197075[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_3758, undefined, t197075, uint32_t(5)); }), TX(1424)}; invoke(t197073, NM(96), SITE(129120), t197074, uint32_t(2)); }); });
(void)({ const Value t197076 = P14_86422; ({ const Value t197077[] = {TX(2524), ({ const Value t197078[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_3758, undefined, t197078, uint32_t(5)); })}; invoke(t197076, NM(257), SITE(129121), t197077, uint32_t(2)); }); });
(void)({ const Value t197079 = P14_86422; ({ const Value t197080[] = {({ const Value t197081[] = {TX(9180)}; call(G.s_3754, undefined, t197081, uint32_t(1)); }), TX(8813)}; invoke(t197079, NM(96), SITE(129122), t197080, uint32_t(2)); }); });
(void)({ const Value t197082 = P14_86422; ({ const Value t197083[] = {({ const Value t197084[] = {TX(9180)}; call(G.s_3754, undefined, t197084, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t197082, NM(1804), SITE(129123), t197083, uint32_t(4)); }); });
(void)({ const Value t197085[] = {P14_86422, B12_86423, Value(50.0), Value(58.0), TX(1355), Value(0.22)}; call(G.band3_3760, undefined, t197085, uint32_t(6)); });
(void)({ const Value t197086 = P14_86422; ({ const Value t197087[] = {({ const Value t197088[] = {TX(9181)}; call(G.s_3754, undefined, t197088, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197086, NM(183), SITE(129124), t197087, uint32_t(4)); }); });
Value D9_86425 = ({ const Value t197089[] = {TX(9182)}; call(G.m_3755, undefined, t197089, uint32_t(1)); });
(void)({ const Value t197090 = P14_86422; ({ const Value t197091[] = {D9_86425, TX(2510)}; invoke(t197090, NM(181), SITE(129125), t197091, uint32_t(2)); }); });
(void)({ const Value t197092 = P14_86422; ({ const Value t197093[] = {D9_86425, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t197092, NM(236), SITE(129126), t197093, uint32_t(4)); }); });
(void)({ const Value t197094 = P14_86422; ({ const Value t197095[] = {({ const Value t197096[] = {TX(9183)}; call(G.m_3755, undefined, t197096, uint32_t(1)); }), TX(1424)}; invoke(t197094, NM(181), SITE(129127), t197095, uint32_t(2)); }); });
{ double x_86430 = 1.5;
for (; (x_86430 < 77.0); (void)(x_86430 = (x_86430 + 2.6))) {
(void)({ const Value t197098 = P14_86422; ({ const Value t197099[] = {glue({TX(1643), Value(x_86430), TX(1), Value((43.8 - (x_86430 * 0.012))), TX(2502), Value(x_86430), TX(1), Value((46.6 - (x_86430 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t197098, NM(1804), SITE(129128), t197099, uint32_t(4)); }); });
} }
(void)({ const Value t197100 = P14_86422; ({ const Value t197101[] = {({ const Value t197102[] = {TX(9184)}; call(G.s_3754, undefined, t197102, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t197100, NM(183), SITE(129129), t197101, uint32_t(4)); }); });
for (Walk t197103(listed({Value(15.0), Value(44.0)})); t197103.next();) { Value x_86431 = t197103.now();
{
(void)({ const Value t197104 = P14_86422; ({ const Value t197105[] = {({ const Value t197106[] = {glue({Value((num(x_86431) - 1.1)), TX(9185), add(x_86431, Value(1.1)), TX(9185), add(x_86431, Value(0.4)), TX(9186), Value((num(x_86431) - 1.6)), TX(9187)})}; call(G.s_3754, undefined, t197106, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t197104, NM(96), SITE(129130), t197105, uint32_t(2)); }); });
(void)({ const Value t197107 = P14_86422; ({ const Value t197108[] = {glue({TX(1643), add(x_86431, Value(1.1)), TX(9110), add(x_86431, Value(0.4)), TX(9188)}), Value(0.5), TX(1424), Value(0.8)}; invoke(t197107, NM(1804), SITE(129131), t197108, uint32_t(4)); }); });
}
}
(void)({ const Value t197109 = P14_86422; ({ const Value t197110[] = {({ const Value t197111[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3757, undefined, t197111, uint32_t(4)); }), TX(1424)}; invoke(t197109, NM(96), SITE(129132), t197110, uint32_t(2)); }); });
(void)({ const Value t197112 = P14_86422; ({ const Value t197113[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t197112, NM(743), SITE(129133), t197113, uint32_t(3)); }); });
(void)({ const Value t197114 = P14_86422; ({ const Value t197115[] = {({ const Value t197116[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3757, undefined, t197116, uint32_t(3)); }), Value(0.9), TX(1423), Value(0.95)}; invoke(t197114, NM(1804), SITE(129134), t197115, uint32_t(4)); }); });
(void)({ const Value t197117 = P14_86422; ({ const Value t197118[] = {({ const Value t197119[] = {TX(9189)}; call(G.s_3754, undefined, t197119, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t197117, NM(1804), SITE(129135), t197118, uint32_t(4)); }); });
return undefined;
}
// front 119735
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86588 = c[0]; 
Value B12_86589 = ({ const Value t198676[] = {G.S46_3769, TX(9565)}; call(G.hull4_3756, undefined, t198676, uint32_t(2)); });
(void)({ const Value t198677 = P14_86588; ({ const Value t198678[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t198677, NM(539), SITE(129666), t198678, uint32_t(3)); }); });
(void)({ const Value t198679 = P14_86588; ({ const Value t198680[] = {({ const Value t198681[] = {TX(9566)}; call(G.m_3755, undefined, t198681, uint32_t(1)); }), TX(1424)}; invoke(t198679, NM(181), SITE(129667), t198680, uint32_t(2)); }); });
(void)({ const Value t198682 = P14_86588; ({ const Value t198683[] = {B12_86589}; invoke(t198682, NM(181), SITE(129668), t198683, uint32_t(1)); }); });
(void)({ const Value t198684[] = {P14_86588, B12_86589, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3759, undefined, t198684, uint32_t(6)); });
(void)({ const Value t198685[] = {P14_86588, B12_86589, Value(115.0), Value(126.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t198685, uint32_t(6)); });
(void)({ const Value t198686 = P14_86588; ({ const Value t198687[] = {({ const Value t198688[] = {TX(9567)}; call(G.m_3755, undefined, t198688, uint32_t(1)); }), TX(1424)}; invoke(t198686, NM(181), SITE(129669), t198687, uint32_t(2)); }); });
(void)({ const Value t198689 = P14_86588; ({ const Value t198690[] = {({ const Value t198691[] = {TX(9568)}; call(G.m_3755, undefined, t198691, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198689, NM(236), SITE(129670), t198690, uint32_t(4)); }); });
(void)({ const Value t198692 = P14_86588; ({ const Value t198693[] = {({ const Value t198694[] = {TX(9569)}; call(G.m_3755, undefined, t198694, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t198692, NM(181), SITE(129671), t198693, uint32_t(3)); }); });
(void)({ const Value t198695 = P14_86588; ({ const Value t198696[] = {({ const Value t198697[] = {TX(9570)}; call(G.s_3754, undefined, t198697, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t198695, NM(1804), SITE(129672), t198696, uint32_t(4)); }); });
(void)({ const Value t198698 = P14_86588; ({ const Value t198699[] = {({ const Value t198700[] = {TX(9571)}; call(G.s_3754, undefined, t198700, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198698, NM(183), SITE(129673), t198699, uint32_t(4)); }); });
(void)({ const Value t198701 = P14_86588; ({ const Value t198702[] = {({ const Value t198703[] = {TX(9572)}; call(G.s_3754, undefined, t198703, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t198701, NM(183), SITE(129674), t198702, uint32_t(4)); }); });
Value K_86590 = ({ const Value t198704[] = {TX(9573)}; call(G.m_3755, undefined, t198704, uint32_t(1)); });
(void)({ const Value t198705 = P14_86588; ({ const Value t198706[] = {K_86590, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.08)}), listed({Value(0.35), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t198705, NM(236), SITE(129675), t198706, uint32_t(4)); }); });
(void)({ const Value t198707 = P14_86588; ({ const Value t198708[] = {({ const Value t198709[] = {TX(9574)}; call(G.s_3754, undefined, t198709, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198707, NM(183), SITE(129676), t198708, uint32_t(4)); }); });
(void)({ const Value t198710 = P14_86588; ({ const Value t198711[] = {({ const Value t198712[] = {TX(9575)}; call(G.s_3754, undefined, t198712, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t198710, NM(183), SITE(129677), t198711, uint32_t(4)); }); });
(void)({ const Value t198713 = P14_86588; ({ const Value t198714[] = {({ const Value t198715[] = {TX(9576)}; call(G.s_3754, undefined, t198715, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t198713, NM(1805), SITE(129678), t198714, uint32_t(4)); }); });
(void)({ const Value t198716 = P14_86588; ({ const Value t198717[] = {({ const Value t198718[] = {TX(9577)}; call(G.s_3754, undefined, t198718, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.45)}; invoke(t198716, NM(1804), SITE(129679), t198717, uint32_t(4)); }); });
(void)({ const Value t198719 = P14_86588; ({ const Value t198720[] = {({ const Value t198721[] = {TX(9578)}; call(G.s_3754, undefined, t198721, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198719, NM(1805), SITE(129680), t198720, uint32_t(4)); }); });
Value L3_86591 = TX(9579);
(void)({ const Value t198722 = P14_86588; ({ const Value t198723[] = {({ const Value t198724[] = {L3_86591}; call(G.s_3754, undefined, t198724, uint32_t(1)); }), TX(1424)}; invoke(t198722, NM(96), SITE(129681), t198723, uint32_t(2)); }); });
(void)({ const Value t198725 = P14_86588; ({ const Value t198726[] = {({ const Value t198727[] = {TX(9580)}; call(G.s_3754, undefined, t198727, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t198725, NM(96), SITE(129682), t198726, uint32_t(2)); }); });
(void)({ const Value t198728 = P14_86588; ({ const Value t198729[] = {({ const Value t198730[] = {TX(9580)}; call(G.s_3754, undefined, t198730, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t198728, NM(1805), SITE(129683), t198729, uint32_t(4)); }); });
(void)({ const Value t198731 = P14_86588; ({ const Value t198732[] = {({ const Value t198733[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3757, undefined, t198733, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t198731, NM(96), SITE(129684), t198732, uint32_t(2)); }); });
(void)({ const Value t198734 = P14_86588; ({ const Value t198735[] = {({ const Value t198736[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3757, undefined, t198736, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t198734, NM(1804), SITE(129685), t198735, uint32_t(4)); }); });
(void)({ const Value t198737 = P14_86588; ({ const Value t198738[] = {TX(180), ({ const Value t198739[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3757, undefined, t198739, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t198737, NM(257), SITE(129686), t198738, uint32_t(3)); }); });
(void)({ const Value t198740 = P14_86588; ({ const Value t198741[] = {({ const Value t198742[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3757, undefined, t198742, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t198740, NM(1805), SITE(129687), t198741, uint32_t(4)); }); });
for (Walk t198743(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t198743.next();) { const Value t198744 = listOf(t198743.now()); Value x_86596 = element(t198744, 0.0); Value y_86597 = element(t198744, 1.0); Value r_86598 = element(t198744, 2.0);
{
(void)({ const Value t198745 = P14_86588; ({ const Value t198746[] = {({ const Value t198747[] = {glue({Value((num(x_86596) - num(r_86598))), TX(1), Value((num(y_86597) - 2.6)), TX(9205), add(x_86596, r_86598), TX(1), Value((num(y_86597) - 2.0)), TX(9205), Value((num(add(x_86596, r_86598)) - 0.3)), TX(1), add(y_86597, Value(1.6)), TX(197), x_86596, TX(1), Value((num(add(y_86597, r_86598)) - 0.4)), TX(197), Value(((num(x_86596) - num(r_86598)) + 0.4)), TX(1), add(y_86597, Value(0.8)), TX(9506)})}; call(G.s_3754, undefined, t198747, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t198745, NM(96), SITE(129688), t198746, uint32_t(2)); }); });
(void)({ const Value t198748 = P14_86588; ({ const Value t198749[] = {TX(180), ({ const Value t198750[] = {glue({Value(((num(x_86596) - num(r_86598)) + 1.2)), TX(1), Value((num(y_86597) - 1.8)), TX(9205), Value((num(add(x_86596, r_86598)) - 1.2)), TX(1), Value((num(y_86597) - 1.4)), TX(9205), Value((num(add(x_86596, r_86598)) - 1.4)), TX(1), add(y_86597, Value(1.0)), TX(197), x_86596, TX(1), Value((num(add(y_86597, r_86598)) - 1.5)), TX(197), Value(((num(x_86596) - num(r_86598)) + 1.5)), TX(1), add(y_86597, Value(0.4)), TX(9506)})}; call(G.s_3754, undefined, t198750, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t198748, NM(257), SITE(129689), t198749, uint32_t(3)); }); });
(void)({ const Value t198751 = P14_86588; ({ const Value t198752[] = {glue({TX(1643), x_86596, TX(1), Value((num(y_86597) - 2.0)), TX(9581), add(y_86597, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198751, NM(1804), SITE(129690), t198752, uint32_t(4)); }); });
}
}
(void)({ const Value t198753 = P14_86588; ({ const Value t198754[] = {TX(1857), ({ const Value t198755[] = {TX(9582)}; call(G.s_3754, undefined, t198755, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t198753, NM(257), SITE(129691), t198754, uint32_t(3)); }); });
(void)({ const Value t198756 = P14_86588; ({ const Value t198757[] = {TX(8815), ({ const Value t198758[] = {TX(9583)}; call(G.s_3754, undefined, t198758, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t198756, NM(257), SITE(129692), t198757, uint32_t(3)); }); });
(void)({ const Value t198759 = P14_86588; ({ const Value t198760[] = {({ const Value t198761[] = {L3_86591}; call(G.s_3754, undefined, t198761, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t198759, NM(1804), SITE(129693), t198760, uint32_t(4)); }); });
Value M7_86592 = TX(9584);
(void)({ const Value t198762 = P14_86588; ({ const Value t198763[] = {({ const Value t198764[] = {M7_86592}; call(G.s_3754, undefined, t198764, uint32_t(1)); }), TX(1424)}; invoke(t198762, NM(96), SITE(129694), t198763, uint32_t(2)); }); });
(void)({ const Value t198765 = P14_86588; ({ const Value t198766[] = {({ const Value t198767[] = {M7_86592}; call(G.s_3754, undefined, t198767, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t198765, NM(1805), SITE(129695), t198766, uint32_t(4)); }); });
(void)({ const Value t198768 = P14_86588; ({ const Value t198769[] = {({ const Value t198770[] = {M7_86592}; call(G.s_3754, undefined, t198770, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t198768, NM(1804), SITE(129696), t198769, uint32_t(4)); }); });
(void)({ const Value t198771 = P14_86588; ({ const Value t198772[] = {({ const Value t198773[] = {TX(9585)}; call(G.s_3754, undefined, t198773, uint32_t(1)); }), Value(1.1), TX(1416), Value(0.8)}; invoke(t198771, NM(1804), SITE(129697), t198772, uint32_t(4)); }); });
{ double y_86599 = 26.0;
for (; (y_86599 < 46.0); (void)(y_86599 = (y_86599 + 2.0))) {
(void)({ const Value t198775 = P14_86588; ({ const Value t198776[] = {glue({TX(1643), ({ const Value t198777[] = {Value((46.0 + ((y_86599 - 26.0) * 0.36)))}; call(G.n2_3752, undefined, t198777, uint32_t(1)); }), TX(1), Value(y_86599), TX(2502), ({ const Value t198778[] = {Value((80.0 + Jmin(7.0, ((y_86599 - 26.0) * 0.5))))}; call(G.n2_3752, undefined, t198778, uint32_t(1)); }), TX(1), ({ const Value t198779[] = {Value((y_86599 + 2.2))}; call(G.n2_3752, undefined, t198779, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t198775, NM(1804), SITE(129698), t198776, uint32_t(4)); }); });
} }
{ double x_86600 = 48.0;
for (; (x_86600 < 84.0); (void)(x_86600 = (x_86600 + 2.6))) {
(void)({ const Value t198781 = P14_86588; ({ const Value t198782[] = {glue({TX(1643), Value(x_86600), TX(1), ({ const Value t198783[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_86600)) * 0.9)))}; call(G.n2_3752, undefined, t198783, uint32_t(1)); }), TX(2502), ({ const Value t198784[] = {Value((x_86600 + 1.0))}; call(G.n2_3752, undefined, t198784, uint32_t(1)); }), TX(1), ({ const Value t198785[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_86600)) * 2.0)))}; call(G.n2_3752, undefined, t198785, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t198781, NM(1804), SITE(129699), t198782, uint32_t(4)); }); });
} }
for (Walk t198786(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t198786.next();) { const Value t198787 = listOf(t198786.now()); Value a2_86601 = element(t198787, 0.0); Value b_86602 = element(t198787, 1.0); Value c2_86603 = element(t198787, 2.0); Value d_86604 = element(t198787, 3.0);
{
(void)({ const Value t198788 = P14_86588; ({ const Value t198789[] = {({ const Value t198790[] = {glue({a2_86601, TX(1), b_86602, TX(9205), Value((num(add(a2_86601, c2_86603)) / 2.0)), TX(1), Value((({ double t198791 = (num(b_86602) * 0.25); (t198791 + (num(d_86604) * 0.75)); }) - 0.2)), TX(197), c2_86603, TX(1), d_86604, TX(9205), Value((num(c2_86603) - 0.3)), TX(1), Value((num(d_86604) - 2.4)), TX(9205), Value((num(add(a2_86601, c2_86603)) / 2.0)), TX(1), Value((({ double t198792 = (num(b_86602) * 0.25); (t198792 + (num(d_86604) * 0.75)); }) - 2.6)), TX(197), Value((num(a2_86601) - 0.9)), TX(1), Value((num(b_86602) - 2.2)), TX(9206)})}; call(G.s_3754, undefined, t198790, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t198788, NM(96), SITE(129700), t198789, uint32_t(2)); }); });
(void)({ const Value t198793 = P14_86588; ({ const Value t198794[] = {({ const Value t198795[] = {glue({a2_86601, TX(1), b_86602, TX(9205), Value((num(add(a2_86601, c2_86603)) / 2.0)), TX(1), Value((({ double t198796 = (num(b_86602) * 0.25); (t198796 + (num(d_86604) * 0.75)); }) - 0.2)), TX(197), c2_86603, TX(1), d_86604, TX(1396)})}; call(G.s_3754, undefined, t198795, uint32_t(1)); }), Value(0.55), TX(1423), Value(0.85)}; invoke(t198793, NM(1804), SITE(129701), t198794, uint32_t(4)); }); });
}
}
Value F6_86593 = ({ const Value t198797[] = {TX(9586)}; call(G.m_3755, undefined, t198797, uint32_t(1)); }); Value I2_86594 = ({ const Value t198798[] = {TX(9587)}; call(G.m_3755, undefined, t198798, uint32_t(1)); });
(void)({ const Value t198799 = P14_86588; ({ const Value t198800[] = {F6_86593, TX(1423)}; invoke(t198799, NM(181), SITE(129702), t198800, uint32_t(2)); }); });
(void)({ const Value t198801 = P14_86588; ({ const Value t198802[] = {F6_86593, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1575), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t198801, NM(236), SITE(129703), t198802, uint32_t(4)); }); });
(void)({ const Value t198803 = P14_86588; ({ const Value t198804[] = {F6_86593, Value(0.4), TX(2505), Value(0.8)}; invoke(t198803, NM(183), SITE(129704), t198804, uint32_t(4)); }); });
(void)({ const Value t198805 = P14_86588; ({ const Value t198806[] = {I2_86594, TX(1424)}; invoke(t198805, NM(181), SITE(129705), t198806, uint32_t(2)); }); });
(void)({ const Value t198807 = P14_86588; ({ const Value t198808[] = {I2_86594, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1424)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198807, NM(236), SITE(129706), t198808, uint32_t(4)); }); });
for (Walk t198809(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t198809.next();) { Value y_86605 = t198809.now();
(void)({ const Value t198810 = P14_86588; ({ const Value t198811[] = {glue({TX(1643), ({ const Value t198812[] = {Value((-(38.0 + ((num(y_86605) - 22.0) * 0.23))))}; call(G.n2_3752, undefined, t198812, uint32_t(1)); }), TX(1), y_86605, TX(9241), ({ const Value t198813[] = {Value((38.0 + ((num(y_86605) - 22.0) * 0.23)))}; call(G.n2_3752, undefined, t198813, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t198810, NM(183), SITE(129707), t198811, uint32_t(4)); }); });
}
(void)({ const Value t198814 = P14_86588; ({ const Value t198815[] = {({ const Value t198816[] = {TX(9588)}; call(G.m_3755, undefined, t198816, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198814, NM(181), SITE(129708), t198815, uint32_t(2)); }); });
(void)({ const Value t198817 = P14_86588; ({ const Value t198818[] = {({ const Value t198819[] = {TX(9588)}; call(G.m_3755, undefined, t198819, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t198817, NM(236), SITE(129709), t198818, uint32_t(4)); }); });
for (Walk t198820(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t198820.next();) { const Value t198821 = listOf(t198820.now()); Value y_86606 = element(t198821, 0.0); Value w_86607 = element(t198821, 1.0);
{
(void)({ const Value t198822 = P14_86588; ({ const Value t198823[] = {glue({TX(1643), Value((-num(w_86607))), TX(1), y_86606, TX(9241), w_86607}), Value(0.9), TX(1423), Value(1.0)}; invoke(t198822, NM(183), SITE(129710), t198823, uint32_t(4)); }); });
(void)({ const Value t198824 = P14_86588; ({ const Value t198825[] = {glue({TX(1643), Value((-num(w_86607))), TX(1), Value((num(y_86606) - 0.55)), TX(9241), w_86607}), Value(0.35), TX(1424), Value(0.7)}; invoke(t198824, NM(183), SITE(129711), t198825, uint32_t(4)); }); });
}
}
for (Walk t198826(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t198826.next();) { const Value t198827 = listOf(t198826.now()); Value a2_86608 = element(t198827, 0.0); Value b_86609 = element(t198827, 1.0);
for (Walk t198828(listed({Value(7.2), Value(21.8), Value(36.2)})); t198828.next();) { Value x_86610 = t198828.now();
{

(void)({ const Value t198829 = P14_86588; ({ const Value t198830[] = {glue({TX(1643), f14733(a2_86608, x_86610), TX(1), a2_86608, TX(2502), f14733(b_86609, x_86610), TX(1), b_86609}), Value(0.75), TX(1423), Value(0.95)}; invoke(t198829, NM(1804), SITE(129712), t198830, uint32_t(4)); }); });
(void)({ const Value t198831 = P14_86588; ({ const Value t198832[] = {glue({TX(1643), add(f14733(a2_86608, x_86610), Value(0.5)), TX(1), a2_86608, TX(2502), add(f14733(b_86609, x_86610), Value(0.5)), TX(1), b_86609}), Value(0.3), TX(1424), Value(0.7)}; invoke(t198831, NM(1804), SITE(129713), t198832, uint32_t(4)); }); });
}
}
}
(void)({ const Value t198833 = P14_86588; ({ const Value t198834[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t198833, NM(573), SITE(129714), t198834, uint32_t(4)); }); });
(void)({ const Value t198835[] = {P14_86588, B12_86589, Value(12.0), Value(24.0), TX(1355), Value(0.16)}; call(G.band3_3760, undefined, t198835, uint32_t(6)); });
Value U2_86595 = ({ const Value t198836[] = {TX(9589)}; call(G.m_3755, undefined, t198836, uint32_t(1)); });
(void)({ const Value t198837 = P14_86588; ({ const Value t198838[] = {U2_86595, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t198837, NM(181), SITE(129715), t198838, uint32_t(2)); }); });
(void)({ const Value t198839 = P14_86588; ({ const Value t198840[] = {U2_86595, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t198839, NM(236), SITE(129716), t198840, uint32_t(4)); }); });
(void)({ const Value t198841 = P14_86588; ({ const Value t198842[] = {({ const Value t198843[] = {TX(9590)}; call(G.s_3754, undefined, t198843, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t198841, NM(183), SITE(129717), t198842, uint32_t(4)); }); });
for (Walk t198844(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t198844.next();) { const Value t198845 = listOf(t198844.now()); Value x_86613 = element(t198845, 0.0); Value y_86614 = element(t198845, 1.0);
(void)({ const Value t198846 = P14_86588; ({ const Value t198847[] = {({ const Value t198848[] = {x_86613, y_86614, Value(0.9)}; call(G.ring3_3757, undefined, t198848, uint32_t(3)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198846, NM(1804), SITE(129718), t198847, uint32_t(4)); }); });
}
return undefined;
}
// k 119796
Value f14733(Value q2_86612, Value x_86610) { Globals& G = *now_; 
return ({ const Value t198849[] = {Value((num(x_86610) * (0.94 + ((num(q2_86612) - 21.0) * 0.0019))))}; call(G.n2_3752, undefined, t198849, uint32_t(1)); });
}
// rear 120553
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86798 = c[0]; 
Value B12_86799 = ({ const Value t200334[] = {G.S82_3768, TX(9851)}; call(G.hull4_3756, undefined, t200334, uint32_t(2)); });
(void)({ const Value t200335 = P14_86798; ({ const Value t200336[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t200335, NM(539), SITE(130252), t200336, uint32_t(3)); }); });
(void)({ const Value t200337 = P14_86798; ({ const Value t200338[] = {({ const Value t200339[] = {TX(9852)}; call(G.m_3755, undefined, t200339, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200337, NM(181), SITE(130253), t200338, uint32_t(2)); }); });
(void)({ const Value t200340 = P14_86798; ({ const Value t200341[] = {({ const Value t200342[] = {TX(9852)}; call(G.m_3755, undefined, t200342, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t200340, NM(236), SITE(130254), t200341, uint32_t(4)); }); });
(void)({ const Value t200343 = P14_86798; ({ const Value t200344[] = {B12_86799}; invoke(t200343, NM(181), SITE(130255), t200344, uint32_t(1)); }); });
(void)({ const Value t200345[] = {P14_86798, B12_86799, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3759, undefined, t200345, uint32_t(6)); });
(void)({ const Value t200346 = P14_86798; ({ const Value t200347[] = {({ const Value t200348[] = {TX(9853)}; call(G.m_3755, undefined, t200348, uint32_t(1)); }), TX(1424)}; invoke(t200346, NM(181), SITE(130256), t200347, uint32_t(2)); }); });
(void)({ const Value t200349 = P14_86798; ({ const Value t200350[] = {({ const Value t200351[] = {TX(9854)}; call(G.m_3755, undefined, t200351, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t200349, NM(236), SITE(130257), t200350, uint32_t(4)); }); });
(void)({ const Value t200352 = P14_86798; ({ const Value t200353[] = {({ const Value t200354[] = {TX(9855)}; call(G.s_3754, undefined, t200354, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.28)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200352, NM(1805), SITE(130258), t200353, uint32_t(4)); }); });
Value G16_86800 = ({ const Value t200355[] = {TX(9856)}; call(G.s_3754, undefined, t200355, uint32_t(1)); });
(void)({ const Value t200356 = P14_86798; ({ const Value t200357[] = {G16_86800, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200356, NM(96), SITE(130259), t200357, uint32_t(2)); }); });
(void)({ const Value t200358 = P14_86798; ({ const Value t200359[] = {G16_86800, Value(0.35), TX(1424), Value(0.7)}; invoke(t200358, NM(1804), SITE(130260), t200359, uint32_t(4)); }); });
(void)({ const Value t200360 = P14_86798; ({ const Value t200361[] = {({ const Value t200362[] = {TX(9857)}; call(G.s_3754, undefined, t200362, uint32_t(1)); }), TX(1424)}; invoke(t200360, NM(96), SITE(130261), t200361, uint32_t(2)); }); });
{ double y_86804 = 45.0;
for (; (y_86804 < 82.0); (void)(y_86804 = (y_86804 + 1.7))) {
(void)({ const Value t200364 = P14_86798; ({ const Value t200365[] = {glue({TX(9858), Value(y_86804), TX(2502), Value((88.0 + ((y_86804 - 45.0) * 0.1))), TX(1), Value(y_86804)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t200364, NM(1804), SITE(130262), t200365, uint32_t(4)); }); });
} }
for (Walk t200366(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t200366.next();) { const Value t200367 = listOf(t200366.now()); Value x_86805 = element(t200367, 0.0); Value y_86806 = element(t200367, 1.0);
(void)({ const Value t200368 = P14_86798; ({ const Value t200369[] = {({ const Value t200370[] = {x_86805, y_86806, Value(0.55)}; call(G.ring3_3757, undefined, t200370, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200368, NM(96), SITE(130263), t200369, uint32_t(3)); }); });
}
(void)({ const Value t200371 = P14_86798; ({ const Value t200372[] = {({ const Value t200373[] = {TX(9859)}; call(G.m_3755, undefined, t200373, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t200371, NM(236), SITE(130264), t200372, uint32_t(4)); }); });
(void)({ const Value t200374 = P14_86798; ({ const Value t200375[] = {TX(9860), Value(0.45), TX(2505), Value(0.7)}; invoke(t200374, NM(1804), SITE(130265), t200375, uint32_t(4)); }); });
(void)({ const Value t200376 = P14_86798; ({ const Value t200377[] = {TX(9861), Value(0.3), TX(2505), Value(0.4)}; invoke(t200376, NM(1804), SITE(130266), t200377, uint32_t(4)); }); });
(void)({ const Value t200378 = P14_86798; ({ const Value t200379[] = {({ const Value t200380[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3758, undefined, t200380, uint32_t(5)); }), TX(1424)}; invoke(t200378, NM(96), SITE(130267), t200379, uint32_t(2)); }); });
(void)({ const Value t200381 = P14_86798; ({ const Value t200382[] = {({ const Value t200383[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_3758, undefined, t200383, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t200381, NM(1804), SITE(130268), t200382, uint32_t(4)); }); });
{ double y_86807 = 67.2;
for (; (y_86807 < 86.0); (void)(y_86807 = (y_86807 + 1.75))) {
{
double e_86808 = ((y_86807 < 70.0) ? ((70.0 - y_86807) * 1.0) : ((y_86807 > 82.0) ? ((y_86807 - 82.0) * 1.0) : 0.0));
(void)({ const Value t200385 = P14_86798; ({ const Value t200386[] = {glue({TX(1643), Value((3.0 + e_86808)), TX(1), Value(y_86807), TX(2502), Value((60.2 - e_86808)), TX(1), Value(y_86807)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200385, NM(1804), SITE(130269), t200386, uint32_t(4)); }); });
}
} }
for (Walk t200387(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t200387.next();) { const Value t200388 = listOf(t200387.now()); Value x_86809 = element(t200388, 0.0); Value y_86810 = element(t200388, 1.0);
(void)({ const Value t200389 = P14_86798; ({ const Value t200390[] = {({ const Value t200391[] = {x_86809, y_86810, Value(0.5)}; call(G.ring3_3757, undefined, t200391, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t200389, NM(96), SITE(130270), t200390, uint32_t(3)); }); });
}
Value L3_86801 = ({ const Value t200392[] = {TX(9862)}; call(G.s_3754, undefined, t200392, uint32_t(1)); });
(void)({ const Value t200393 = P14_86798; ({ const Value t200394[] = {TX(46), ({ const Value t200395[] = {TX(9863)}; call(G.s_3754, undefined, t200395, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t200393, NM(257), SITE(130271), t200394, uint32_t(3)); }); });
(void)({ const Value t200396 = P14_86798; ({ const Value t200397[] = {TX(1857), ({ const Value t200398[] = {TX(9864)}; call(G.s_3754, undefined, t200398, uint32_t(1)); })}; invoke(t200396, NM(257), SITE(130272), t200397, uint32_t(2)); }); });
(void)({ const Value t200399 = P14_86798; ({ const Value t200400[] = {TX(2524), ({ const Value t200401[] = {TX(9865)}; call(G.s_3754, undefined, t200401, uint32_t(1)); })}; invoke(t200399, NM(257), SITE(130273), t200400, uint32_t(2)); }); });
(void)({ const Value t200402 = P14_86798; ({ const Value t200403[] = {L3_86801, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t200402, NM(1805), SITE(130274), t200403, uint32_t(4)); }); });
(void)({ const Value t200404 = P14_86798; ({ const Value t200405[] = {TX(9866), Value(0.5), TX(1424), Value(0.7)}; invoke(t200404, NM(1804), SITE(130275), t200405, uint32_t(4)); }); });
(void)({ const Value t200406 = P14_86798; ({ const Value t200407[] = {L3_86801, Value(0.7), TX(1424), Value(0.9)}; invoke(t200406, NM(1804), SITE(130276), t200407, uint32_t(4)); }); });
(void)({ const Value t200408 = P14_86798; ({ const Value t200409[] = {({ const Value t200410[] = {TX(9867)}; call(G.s_3754, undefined, t200410, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t200408, NM(1805), SITE(130277), t200409, uint32_t(4)); }); });
(void)({ const Value t200411 = P14_86798; ({ const Value t200412[] = {TX(9868), Value(0.3), TX(2505), Value(0.4)}; invoke(t200411, NM(1804), SITE(130278), t200412, uint32_t(4)); }); });
Value U2_86802 = ({ const Value t200413[] = {TX(9869)}; call(G.m_3755, undefined, t200413, uint32_t(1)); });
(void)({ const Value t200414 = P14_86798; ({ const Value t200415[] = {U2_86802}; invoke(t200414, NM(181), SITE(130279), t200415, uint32_t(1)); }); });
(void)({ const Value t200416 = P14_86798; ({ const Value t200417[] = {U2_86802, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.35), TX(1416), Value(0.45)}), listed({Value(0.8), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200416, NM(236), SITE(130280), t200417, uint32_t(4)); }); });
(void)({ const Value t200418 = P14_86798; ({ const Value t200419[] = {U2_86802, Value(0.4), TX(2505), Value(0.65)}; invoke(t200418, NM(183), SITE(130281), t200419, uint32_t(4)); }); });
(void)({ const Value t200420 = P14_86798; ({ const Value t200421[] = {({ const Value t200422[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3758, undefined, t200422, uint32_t(5)); }), TX(1416), Value(0.35)}; invoke(t200420, NM(181), SITE(130282), t200421, uint32_t(3)); }); });
{ double y_86811 = 46.9; double q2_86812 = 0.0;
for (; (y_86811 < 54.4); (void)(y_86811 = (y_86811 + 0.95)), (q2_86812 = (q2_86812 + 1.0))) {
{ double x_86813 = (0.55 + (Jmod(q2_86812, 2.0) * 0.55));
for (; (x_86813 < 67.6); (void)(x_86813 = (x_86813 + 1.1))) {
(void)({ const Value t200425 = P14_86798; ({ const Value t200426[] = {({ const Value t200427[] = {Value(x_86813), Value(y_86811), Value(0.34)}; call(G.ring3_3757, undefined, t200427, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t200425, NM(96), SITE(130283), t200426, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200428 = P14_86798; ({ const Value t200429[] = {({ const Value t200430[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_3758, undefined, t200430, uint32_t(5)); }), Value(0.25), TX(2505), Value(0.5)}; invoke(t200428, NM(1804), SITE(130284), t200429, uint32_t(4)); }); });
(void)({ const Value t200431 = P14_86798; ({ const Value t200432[] = {TX(9870), Value(0.3), TX(2505), Value(0.4)}; invoke(t200431, NM(1804), SITE(130285), t200432, uint32_t(4)); }); });
(void)({ const Value t200433 = P14_86798; ({ const Value t200434[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t200433, NM(743), SITE(130286), t200434, uint32_t(5)); }); });
Value T4_86803 = ({ const Value t200435[] = {TX(9871)}; call(G.m_3755, undefined, t200435, uint32_t(1)); });
(void)({ const Value t200436 = P14_86798; ({ const Value t200437[] = {T4_86803}; invoke(t200436, NM(181), SITE(130287), t200437, uint32_t(1)); }); });
(void)({ const Value t200438 = P14_86798; ({ const Value t200439[] = {T4_86803, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1416), Value(0.18)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(0.62), TX(1416), Value(0.5)}), listed({Value(0.8), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t200438, NM(236), SITE(130288), t200439, uint32_t(4)); }); });
(void)({ const Value t200440 = P14_86798; ({ const Value t200441[] = {TX(9872), Value(0.45), TX(2505), Value(0.8)}; invoke(t200440, NM(183), SITE(130289), t200441, uint32_t(4)); }); });
(void)({ const Value t200442 = P14_86798; ({ const Value t200443[] = {TX(9873), Value(0.25), TX(2505), Value(0.3)}; invoke(t200442, NM(183), SITE(130290), t200443, uint32_t(4)); }); });
(void)({ const Value t200444 = P14_86798; ({ const Value t200445[] = {({ const Value t200446[] = {TX(9874)}; call(G.m_3755, undefined, t200446, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t200444, NM(181), SITE(130291), t200445, uint32_t(3)); }); });
if (!truthy(get(get(P14_86798, NM(112), SITE(130292)), NM(978), SITE(130293)))) {
{
Value W8_86814 = ({ const Value t200447[] = {TX(9875)}; call(G.m_3755, undefined, t200447, uint32_t(1)); });
(void)({ const Value t200448 = P14_86798; ({ const Value t200449[] = {W8_86814}; invoke(t200448, NM(181), SITE(130294), t200449, uint32_t(1)); }); });
(void)({ const Value t200450 = P14_86798; ({ const Value t200451[] = {W8_86814, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.38)}), listed({Value(0.85), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200450, NM(236), SITE(130295), t200451, uint32_t(4)); }); });
(void)({ const Value t200452 = P14_86798; ({ const Value t200453[] = {TX(9876), Value(0.35), TX(2505), Value(0.5)}; invoke(t200452, NM(183), SITE(130296), t200453, uint32_t(4)); }); });
(void)({ const Value t200454 = P14_86798; ({ const Value t200455[] = {TX(9877), Value(0.5), TX(1355), Value(0.7)}; invoke(t200454, NM(183), SITE(130297), t200455, uint32_t(4)); }); });
(void)({ const Value t200456 = P14_86798; ({ const Value t200457[] = {TX(9878), Value(0.4), TX(2505), Value(0.6)}; invoke(t200456, NM(183), SITE(130298), t200457, uint32_t(4)); }); });
Value V3_86815 = ({ const Value t200458[] = {TX(9879)}; call(G.s_3754, undefined, t200458, uint32_t(1)); });
(void)({ const Value t200459 = P14_86798; ({ const Value t200460[] = {V3_86815}; invoke(t200459, NM(96), SITE(130299), t200460, uint32_t(1)); }); });
(void)({ const Value t200461 = P14_86798; ({ const Value t200462[] = {V3_86815, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t200461, NM(1805), SITE(130300), t200462, uint32_t(4)); }); });
(void)({ const Value t200463 = P14_86798; ({ const Value t200464[] = {V3_86815, Value(0.35), TX(2505), Value(0.6)}; invoke(t200463, NM(1804), SITE(130301), t200464, uint32_t(4)); }); });
Value E2_86816 = ({ const Value t200465[] = {TX(9880)}; call(G.s_3754, undefined, t200465, uint32_t(1)); });
(void)({ const Value t200466 = P14_86798; ({ const Value t200467[] = {E2_86816}; invoke(t200466, NM(96), SITE(130302), t200467, uint32_t(1)); }); });
(void)({ const Value t200468 = P14_86798; ({ const Value t200469[] = {E2_86816, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200468, NM(1805), SITE(130303), t200469, uint32_t(4)); }); });
(void)({ const Value t200470 = P14_86798; ({ const Value t200471[] = {E2_86816, Value(0.35), TX(2505), Value(0.7)}; invoke(t200470, NM(1804), SITE(130304), t200471, uint32_t(4)); }); });
}
}
(void)({ const Value t200472 = P14_86798; ({ const Value t200473[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t200472, NM(573), SITE(130305), t200473, uint32_t(4)); }); });
return undefined;
}
// function 121112
Value w14783(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86978 = c[0]; 
return ({ const Value t201470[] = {({ const Value t201471[] = {s2_86978}; call(G.list2_3776, undefined, t201471, uint32_t(1)); }), Value(true)}; call(G.curve2_3777, undefined, t201470, uint32_t(2)); });
}
// vent3 121160
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87052 = c[0]; Value x_87053 = c[1]; Value y_87054 = c[2]; Value w_87055 = c[3]; Value h4_87056 = c[4]; Value t201558 = c[5]; if (t201558.undef()) t201558 = Value(3.0); Value n3_87057 = t201558; Value t201559 = c[6]; if (t201559.undef()) t201559 = Value(1.0); Value m3_87058 = t201559; 
(void)({ const Value t201560 = P14_87052; ({ const Value t201561[] = {({ const Value t201562[] = {x_87053, y_87054, w_87055, h4_87056, Value(0.8)}; call(G.box6_3784, undefined, t201562, uint32_t(5)); }), TX(1424)}; invoke(t201560, NM(181), SITE(130659), t201561, uint32_t(2)); }); });
(void)({ const Value t201563 = P14_87052; ({ const Value t201564[] = {({ const Value t201565[] = {x_87053, y_87054, w_87055, h4_87056, Value(0.8)}; call(G.box6_3784, undefined, t201565, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t201563, NM(183), SITE(130660), t201564, uint32_t(4)); }); });
{ double i_87059 = 1.0;
for (; less(Value(i_87059), n3_87057, 2); (i_87059 = (i_87059 + 1.0))) {
(void)({ const Value t201567 = P14_87052; ({ const Value t201568[] = {glue({TX(1643), add(x_87053, Value(0.6)), TX(1), ({ const Value t201569[] = {add(y_87054, Value(({ double t201570 = (num(h4_87056) * i_87059); (t201570 / num(add(n3_87057, Value(1.0)))); })))}; call(G.R_3775, undefined, t201569, uint32_t(1)); }), TX(2506), Value((num(w_87055) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201567, NM(183), SITE(130661), t201568, uint32_t(4)); }); });
} }
{ double i_87060 = 1.0;
for (; less(Value(i_87060), m3_87058, 2); (i_87060 = (i_87060 + 1.0))) {
(void)({ const Value t201572 = P14_87052; ({ const Value t201573[] = {glue({TX(1643), ({ const Value t201574[] = {add(x_87053, Value(({ double t201575 = (num(w_87055) * i_87060); (t201575 / num(add(m3_87058, Value(1.0)))); })))}; call(G.R_3775, undefined, t201574, uint32_t(1)); }), TX(1), add(y_87054, Value(0.6)), TX(2507), Value((num(h4_87056) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201572, NM(183), SITE(130662), t201573, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 121838
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87232 = c[0]; 
Value b_87233 = ({ const Value t202966[] = {TX(10313)}; call(G.shut_3781, undefined, t202966, uint32_t(1)); });
(void)({ const Value t202967 = P14_87232; ({ const Value t202968[] = {b_87233, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202967, NM(236), SITE(131146), t202968, uint32_t(4)); }); });
(void)({ const Value t202969 = P14_87232; ({ const Value t202970[] = {({ const Value t202971[] = {TX(10314)}; call(G.run4_3782, undefined, t202971, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202969, NM(183), SITE(131147), t202970, uint32_t(4)); }); });
(void)({ const Value t202972 = P14_87232; ({ const Value t202973[] = {({ const Value t202974[] = {TX(10315)}; call(G.run4_3782, undefined, t202974, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202972, NM(183), SITE(131148), t202973, uint32_t(4)); }); });
(void)({ const Value t202975 = P14_87232; ({ const Value t202976[] = {({ const Value t202977[] = {TX(10316)}; call(G.run4_3782, undefined, t202977, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202975, NM(183), SITE(131149), t202976, uint32_t(4)); }); });
(void)({ const Value t202978 = P14_87232; ({ const Value t202979[] = {({ const Value t202980[] = {TX(10317)}; call(G.shut_3781, undefined, t202980, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t202978, NM(236), SITE(131150), t202979, uint32_t(4)); }); });
return undefined;
}
// rear 122484
Value w14851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87322 = c[0]; 
(void)({ const Value t204345 = P14_87322; ({ const Value t204346[] = {({ const Value t204347[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_3784, undefined, t204347, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t204345, NM(236), SITE(131596), t204346, uint32_t(4)); }); });
(void)({ const Value t204348 = P14_87322; ({ const Value t204349[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204348, NM(539), SITE(131597), t204349, uint32_t(3)); }); });
(void)({ const Value t204350 = P14_87322; ({ const Value t204351[] = {({ const Value t204352[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_3784, undefined, t204352, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t204350, NM(236), SITE(131598), t204351, uint32_t(4)); }); });
(void)({ const Value t204353 = P14_87322; ({ const Value t204354[] = {({ const Value t204355[] = {TX(10612)}; call(G.shut_3781, undefined, t204355, uint32_t(1)); }), TX(2531)}; invoke(t204353, NM(181), SITE(131599), t204354, uint32_t(2)); }); });
(void)({ const Value t204356 = P14_87322; ({ const Value t204357[] = {({ const Value t204358[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_3783, undefined, t204358, uint32_t(4)); }), TX(1424)}; invoke(t204356, NM(181), SITE(131600), t204357, uint32_t(2)); }); });
Value b_87323 = ({ const Value t204359[] = {TX(10613)}; call(G.half2_3779, undefined, t204359, uint32_t(1)); });
(void)({ const Value t204360[] = {P14_87322, b_87323, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_3786, undefined, t204360, uint32_t(6)); });
(void)({ const Value t204361 = P14_87322; ({ const Value t204362[] = {({ const Value t204363[] = {TX(10614)}; call(G.half2_3779, undefined, t204363, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204361, NM(236), SITE(131601), t204362, uint32_t(4)); }); });
(void)({ const Value t204364 = P14_87322; ({ const Value t204365[] = {({ const Value t204366[] = {TX(10615)}; call(G.arch2_3780, undefined, t204366, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204364, NM(183), SITE(131602), t204365, uint32_t(4)); }); });
(void)({ const Value t204367 = P14_87322; ({ const Value t204368[] = {({ const Value t204369[] = {TX(10616)}; call(G.arch2_3780, undefined, t204369, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.6)}; invoke(t204367, NM(183), SITE(131603), t204368, uint32_t(4)); }); });
(void)({ const Value t204370[] = {P14_87322, ({ const Value t204371[] = {TX(10617)}; call(G.half2_3779, undefined, t204371, uint32_t(1)); }), ({ const Value t204372[] = {TX(10618)}; call(G.half2_3779, undefined, t204372, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3788, undefined, t204370, uint32_t(5)); });
(void)({ const Value t204373 = P14_87322; ({ const Value t204374[] = {({ const Value t204375[] = {TX(10619)}; call(G.shut_3781, undefined, t204375, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t204373, NM(96), SITE(131604), t204374, uint32_t(3)); }); });
(void)({ const Value t204376 = P14_87322; ({ const Value t204377[] = {({ const Value t204378[] = {TX(10620)}; call(G.shut_3781, undefined, t204378, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204376, NM(183), SITE(131605), t204377, uint32_t(4)); }); });
(void)({ const Value t204379 = P14_87322; ({ const Value t204380[] = {({ const Value t204381[] = {TX(10621)}; call(G.arch2_3780, undefined, t204381, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204379, NM(183), SITE(131606), t204380, uint32_t(4)); }); });
(void)({ const Value t204382 = P14_87322; ({ const Value t204383[] = {({ const Value t204384[] = {TX(10622)}; call(G.half2_3779, undefined, t204384, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t204382, NM(236), SITE(131607), t204383, uint32_t(4)); }); });
(void)({ const Value t204385 = P14_87322; ({ const Value t204386[] = {({ const Value t204387[] = {TX(10623)}; call(G.run4_3782, undefined, t204387, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204385, NM(1804), SITE(131608), t204386, uint32_t(4)); }); });
(void)({ const Value t204388 = P14_87322; ({ const Value t204389[] = {({ const Value t204390[] = {TX(10624)}; call(G.half2_3779, undefined, t204390, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.35)})})}; invoke(t204388, NM(236), SITE(131609), t204389, uint32_t(4)); }); });
(void)({ const Value t204391 = P14_87322; ({ const Value t204392[] = {({ const Value t204393[] = {TX(10625)}; call(G.arch2_3780, undefined, t204393, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.35)}; invoke(t204391, NM(183), SITE(131610), t204392, uint32_t(4)); }); });
(void)({ const Value t204394 = P14_87322; ({ const Value t204395[] = {({ const Value t204396[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_3783, undefined, t204396, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204394, NM(236), SITE(131611), t204395, uint32_t(4)); }); });
(void)({ const Value t204397 = P14_87322; ({ const Value t204398[] = {({ const Value t204399[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_3783, undefined, t204399, uint32_t(3)); }), TX(1424)}; invoke(t204397, NM(181), SITE(131612), t204398, uint32_t(2)); }); });
(void)({ const Value t204400 = P14_87322; ({ const Value t204401[] = {({ const Value t204402[] = {TX(10626)}; call(G.shut_3781, undefined, t204402, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t204400, NM(96), SITE(131613), t204401, uint32_t(2)); }); });
(void)({ const Value t204403 = P14_87322; ({ const Value t204404[] = {({ const Value t204405[] = {TX(10627)}; call(G.shut_3781, undefined, t204405, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t204403, NM(1805), SITE(131614), t204404, uint32_t(4)); }); });
(void)({ const Value t204406 = P14_87322; ({ const Value t204407[] = {TX(1857), ({ const Value t204408[] = {TX(10628)}; call(G.shut_3781, undefined, t204408, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t204406, NM(257), SITE(131615), t204407, uint32_t(3)); }); });
(void)({ const Value t204409 = P14_87322; ({ const Value t204410[] = {TX(46), ({ const Value t204411[] = {TX(10629)}; call(G.shut_3781, undefined, t204411, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t204409, NM(257), SITE(131616), t204410, uint32_t(3)); }); });
(void)({ const Value t204412 = P14_87322; ({ const Value t204413[] = {TX(160), ({ const Value t204414[] = {TX(10630)}; call(G.shut_3781, undefined, t204414, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204412, NM(257), SITE(131617), t204413, uint32_t(3)); }); });
(void)({ const Value t204415 = P14_87322; ({ const Value t204416[] = {({ const Value t204417[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_3784, undefined, t204417, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204415, NM(96), SITE(131618), t204416, uint32_t(3)); }); });
(void)({ const Value t204418 = P14_87322; ({ const Value t204419[] = {({ const Value t204420[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_3784, undefined, t204420, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t204418, NM(96), SITE(131619), t204419, uint32_t(2)); }); });
(void)({ const Value t204421 = P14_87322; ({ const Value t204422[] = {({ const Value t204423[] = {TX(10631)}; call(G.shut_3781, undefined, t204423, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t204421, NM(1805), SITE(131620), t204422, uint32_t(4)); }); });
(void)({ const Value t204424 = P14_87322; ({ const Value t204425[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t204424, NM(573), SITE(131621), t204425, uint32_t(4)); }); });
(void)({ const Value t204426 = P14_87322; ({ const Value t204427[] = {({ const Value t204428[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_3784, undefined, t204428, uint32_t(5)); }), TX(1424)}; invoke(t204426, NM(181), SITE(131622), t204427, uint32_t(2)); }); });
(void)({ const Value t204429 = P14_87322; ({ const Value t204430[] = {({ const Value t204431[] = {TX(10632)}; call(G.arch2_3780, undefined, t204431, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t204429, NM(183), SITE(131623), t204430, uint32_t(4)); }); });
Value u_87324 = ({ const Value t204432[] = {TX(10633)}; call(G.half2_3779, undefined, t204432, uint32_t(1)); });
(void)({ const Value t204433 = P14_87322; ({ const Value t204434[] = {u_87324, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204433, NM(236), SITE(131624), t204434, uint32_t(4)); }); });
(void)({ const Value t204435 = P14_87322; ({ const Value t204436[] = {u_87324, Value(0.4), TX(1424), Value(0.7)}; invoke(t204435, NM(183), SITE(131625), t204436, uint32_t(4)); }); });
(void)({ const Value t204437 = P14_87322; ({ const Value t204438[] = {({ const Value t204439[] = {TX(10634)}; call(G.arch2_3780, undefined, t204439, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204437, NM(183), SITE(131626), t204438, uint32_t(4)); }); });
(void)({ const Value t204440 = P14_87322; ({ const Value t204441[] = {({ const Value t204442[] = {TX(10635)}; call(G.run4_3782, undefined, t204442, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.65)}; invoke(t204440, NM(1804), SITE(131627), t204441, uint32_t(4)); }); });
return undefined;
}
// bonnet 122565
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87331 = c[0]; 
Value b_87332 = ({ const Value t204554[] = {TX(10656)}; call(G.shut_3781, undefined, t204554, uint32_t(1)); });
(void)({ const Value t204555 = P14_87331; ({ const Value t204556[] = {b_87332, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204555, NM(236), SITE(131662), t204556, uint32_t(4)); }); });
(void)({ const Value t204557 = P14_87331; ({ const Value t204558[] = {({ const Value t204559[] = {TX(10657)}; call(G.run4_3782, undefined, t204559, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204557, NM(183), SITE(131663), t204558, uint32_t(4)); }); });
(void)({ const Value t204560 = P14_87331; ({ const Value t204561[] = {({ const Value t204562[] = {TX(10658)}; call(G.run4_3782, undefined, t204562, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204560, NM(183), SITE(131664), t204561, uint32_t(4)); }); });
(void)({ const Value t204563 = P14_87331; ({ const Value t204564[] = {({ const Value t204565[] = {TX(10659)}; call(G.run4_3782, undefined, t204565, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204563, NM(183), SITE(131665), t204564, uint32_t(4)); }); });
return undefined;
}
// dash 124165
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87692 = c[0]; 
(void)({ const Value t207343 = P14_87692; ({ const Value t207344[] = {TX(11192), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t207343, NM(181), SITE(132672), t207344, uint32_t(2)); }); });
(void)({ const Value t207345 = P14_87692; ({ const Value t207346[] = {TX(11193), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t207345, NM(236), SITE(132673), t207346, uint32_t(4)); }); });
(void)({ const Value t207347 = P14_87692; ({ const Value t207348[] = {TX(11194), TX(1424)}; invoke(t207347, NM(181), SITE(132674), t207348, uint32_t(2)); }); });
(void)({ const Value t207349 = P14_87692; ({ const Value t207350[] = {TX(11195), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t207349, NM(183), SITE(132675), t207350, uint32_t(4)); }); });
(void)({ const Value t207351[] = {P14_87692, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2549)}; call(G.slats2_3859, undefined, t207351, uint32_t(7)); });
(void)({ const Value t207352 = P14_87692; ({ const Value t207353[] = {({ const Value t207354[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_3833, undefined, t207354, uint32_t(5)); }), TX(1424)}; invoke(t207352, NM(181), SITE(132676), t207353, uint32_t(2)); }); });
(void)({ const Value t207355 = P14_87692; ({ const Value t207356[] = {({ const Value t207357[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3832, undefined, t207357, uint32_t(3)); }), TX(2510)}; invoke(t207355, NM(181), SITE(132677), t207356, uint32_t(2)); }); });
(void)({ const Value t207358 = P14_87692; ({ const Value t207359[] = {({ const Value t207360[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3832, undefined, t207360, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207358, NM(183), SITE(132678), t207359, uint32_t(4)); }); });
(void)({ const Value t207361 = P14_87692; ({ const Value t207362[] = {TX(11196), Value(0.7), TX(2549), Value(0.9)}; invoke(t207361, NM(183), SITE(132679), t207362, uint32_t(4)); }); });
(void)({ const Value t207363 = P14_87692; ({ const Value t207364[] = {TX(11197), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t207363, NM(181), SITE(132680), t207364, uint32_t(2)); }); });
(void)({ const Value t207365[] = {P14_87692, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3859, undefined, t207365, uint32_t(7)); });
(void)({ const Value t207366[] = {P14_87692, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2549)}; call(G.slats2_3859, undefined, t207366, uint32_t(7)); });
(void)({ const Value t207367 = P14_87692; ({ const Value t207368[] = {TX(11198), TX(45)}; invoke(t207367, NM(181), SITE(132681), t207368, uint32_t(2)); }); });
(void)({ const Value t207369 = P14_87692; ({ const Value t207370[] = {({ const Value t207371[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_3833, undefined, t207371, uint32_t(5)); }), TX(1424)}; invoke(t207369, NM(181), SITE(132682), t207370, uint32_t(2)); }); });
(void)({ const Value t207372 = P14_87692; ({ const Value t207373[] = {({ const Value t207374[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_3833, undefined, t207374, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t207372, NM(236), SITE(132683), t207373, uint32_t(4)); }); });
for (Walk t207375(listed({Value(28.6), Value(51.4)})); t207375.next();) { Value x_87693 = t207375.now();
(void)({ const Value t207376 = P14_87692; ({ const Value t207377[] = {({ const Value t207378[] = {x_87693, Value((-40.0)), Value(1.3)}; call(G.ell_3832, undefined, t207378, uint32_t(3)); }), TX(2549), Value(0.9)}; invoke(t207376, NM(181), SITE(132684), t207377, uint32_t(3)); }); });
}
for (Walk t207379(listed({Value(30.6), Value(40.0), Value(49.4)})); t207379.next();) { Value x_87694 = t207379.now();
{
(void)({ const Value t207380 = P14_87692; ({ const Value t207381[] = {({ const Value t207382[] = {x_87694, Value((-47.4)), Value(2.8)}; call(G.ell_3832, undefined, t207382, uint32_t(3)); }), TX(1424)}; invoke(t207380, NM(181), SITE(132685), t207381, uint32_t(2)); }); });
(void)({ const Value t207383 = P14_87692; ({ const Value t207384[] = {({ const Value t207385[] = {x_87694, Value((-47.4)), Value(2.8)}; call(G.ell_3832, undefined, t207385, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t207383, NM(183), SITE(132686), t207384, uint32_t(4)); }); });
}
}
(void)({ const Value t207386 = P14_87692; ({ const Value t207387[] = {TX(11199), TX(1424)}; invoke(t207386, NM(181), SITE(132687), t207387, uint32_t(2)); }); });
(void)({ const Value t207388 = P14_87692; ({ const Value t207389[] = {TX(11200), Value(0.6), TX(2549), Value(0.7)}; invoke(t207388, NM(183), SITE(132688), t207389, uint32_t(4)); }); });
(void)({ const Value t207390[] = {P14_87692, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2549)}; call(G.slats2_3859, undefined, t207390, uint32_t(7)); });
(void)({ const Value t207391 = P14_87692; ({ const Value t207392[] = {TX(11201), Value(0.35), TX(1424), Value(0.7)}; invoke(t207391, NM(183), SITE(132689), t207392, uint32_t(4)); }); });
(void)({ const Value t207393[] = {P14_87692, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3838, undefined, t207393, uint32_t(5)); });
return undefined;
}
// f3 124245
Value f14921(double d_87707, Value x_87705) { 
return glue({TX(1643), Value((num(add(x_87705, Value(0.2))) - d_87707)), TX(1), Value((66.6 - d_87707)), TX(2502), add(add(x_87705, Value(6.2)), Value(d_87707)), TX(1), Value((66.6 - d_87707)), TX(2526), add(add(x_87705, Value(6.8)), Value(d_87707)), TX(1), Value((66.6 - d_87707)), TX(197), add(add(x_87705, Value(7.0)), Value(d_87707)), TX(1), Value((67.0 - d_87707)), TX(197), add(add(x_87705, Value(7.0)), Value(d_87707)), TX(1), Value(67.6), TX(2526), add(add(x_87705, Value(6.8)), Value(d_87707)), TX(11227), add(add(x_87705, Value(7.6)), Value(d_87707)), TX(11228), add(add(x_87705, Value(8.6)), Value(d_87707)), TX(1), Value(78.6), TX(2526), add(add(x_87705, Value(8.8)), Value(d_87707)), TX(1), Value((79.4 + d_87707)), TX(197), add(add(x_87705, Value(8.4)), Value(d_87707)), TX(1), Value((79.8 + d_87707)), TX(197), add(add(x_87705, Value(7.6)), Value(d_87707)), TX(1), Value((79.8 + d_87707)), TX(2502), Value((num(add(x_87705, Value(2.6))) - d_87707)), TX(1), Value((79.8 + d_87707)), TX(2526), Value((num(add(x_87705, Value(1.8))) - d_87707)), TX(1), Value((79.8 + d_87707)), TX(197), Value((num(add(x_87705, Value(1.4))) - d_87707)), TX(1), Value((79.4 + d_87707)), TX(197), Value((num(add(x_87705, Value(1.2))) - d_87707)), TX(11229), Value((num(add(x_87705, Value(0.2))) - d_87707)), TX(11228), Value(((num(x_87705) - 0.6) - d_87707)), TX(11227), Value(((num(x_87705) - 0.6) - d_87707)), TX(11230), Value(((num(x_87705) - 0.6) - d_87707)), TX(1), Value((67.0 - d_87707)), TX(197), Value(((num(x_87705) - 0.4) - d_87707)), TX(1), Value((66.6 - d_87707)), TX(197), Value((num(add(x_87705, Value(0.2))) - d_87707)), TX(1), Value((66.6 - d_87707)), TX(2503)});
}
// bonnet 125702
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88091 = c[0]; 
Value mid5_88092 = TX(11732); Value wl_88093 = TX(11733); Value wr_88094 = TX(11734);
(void)({ const Value t210071 = P14_88091; ({ const Value t210072[] = {mid5_88092, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210071, NM(236), SITE(133737), t210072, uint32_t(4)); }); });
(void)({ const Value t210073 = P14_88091; ({ const Value t210074[] = {TX(11735), Value(0.4), TX(2505), Value(0.4)}; invoke(t210073, NM(183), SITE(133738), t210074, uint32_t(4)); }); });
for (Walk t210075(listed({wl_88093, wr_88094})); t210075.next();) { Value d_88095 = t210075.now();
{
(void)({ const Value t210076 = P14_88091; ({ const Value t210077[] = {d_88095, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210076, NM(236), SITE(133739), t210077, uint32_t(4)); }); });
(void)({ const Value t210078 = P14_88091; ({ const Value t210079[] = {d_88095, Value(0.4), TX(2505), Value(0.5)}; invoke(t210078, NM(183), SITE(133740), t210079, uint32_t(4)); }); });
}
}
(void)({ const Value t210080 = P14_88091; ({ const Value t210081[] = {TX(11736), Value(0.7), TX(2531), Value(0.9)}; invoke(t210080, NM(183), SITE(133741), t210081, uint32_t(4)); }); });
(void)({ const Value t210082 = P14_88091; ({ const Value t210083[] = {TX(11737), Value(0.7), TX(2531), Value(0.9)}; invoke(t210082, NM(183), SITE(133742), t210083, uint32_t(4)); }); });
(void)({ const Value t210084 = P14_88091; ({ const Value t210085[] = {({ const Value t210086[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3865, undefined, t210086, uint32_t(4)); }), TX(1423)}; invoke(t210084, NM(181), SITE(133743), t210085, uint32_t(2)); }); });
(void)({ const Value t210087 = P14_88091; ({ const Value t210088[] = {({ const Value t210089[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3865, undefined, t210089, uint32_t(4)); }), TX(1423)}; invoke(t210087, NM(181), SITE(133744), t210088, uint32_t(2)); }); });
return undefined;
}
// draw 130757
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89591 = c[0]; Value L3_89592 = c[1]; Value X_89593 = c[2]; 
const Value t219136 = listOf(({ const Value t219135[] = {P14_89591, L3_89592, X_89593, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219135, uint32_t(4)); })); Value x_89594 = element(t219136, 0.0); Value y_89595 = element(t219136, 1.0);
(void)({ const Value t219137[] = {P14_89591, ({ const Value t219138[] = {Value((num(x_89594) * 1.1)), Value(0.0), Value((num(x_89594) * 0.92)), y_89595, Value(3.0)}; call(G.between4_3964, undefined, t219138, uint32_t(5)); }), Value(0.0), y_89595, Value(0.07)}; call(G.raise_3956, undefined, t219137, uint32_t(5)); });
(void)({ const Value t219139[] = {P14_89591, ({ const Value t219140[] = {Value((num(x_89594) * 1.4)), Value(0.0), Value((num(x_89594) * 1.34)), y_89595, Value(5.0)}; call(G.two5_3962, undefined, t219140, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3955, undefined, t219139, uint32_t(4)); });
(void)({ const Value t219141[] = {P14_89591, Value((num(x_89594) * 1.42)), Value((num(x_89594) * 1.4)), Value(0.0), add(L3_89592, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2082), {Value(5.0)})}; call(G.wing2_3951, undefined, t219141, uint32_t(8)); });
(void)({ const Value t219142[] = {P14_89591, Value((num(x_89594) * 0.62)), Value((num(x_89594) * 0.42)), Value(0.0), Value((num(L3_89592) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(2097), {Value(14.0)})}; call(G.swell_3950, undefined, t219142, uint32_t(8)); });
Value D9_89596 = glue({TX(1643), ({ const Value t219143[] = {Value(((-num(x_89594)) * 0.6))}; call(G.N5_3949, undefined, t219143, uint32_t(1)); }), TX(13363), ({ const Value t219144[] = {Value(((-num(x_89594)) * 0.445))}; call(G.N5_3949, undefined, t219144, uint32_t(1)); }), TX(1), ({ const Value t219145[] = {Value((num(L3_89592) * 0.258))}; call(G.N5_3949, undefined, t219145, uint32_t(1)); }), TX(8817), ({ const Value t219146[] = {Value(((-num(x_89594)) * 0.42))}; call(G.N5_3949, undefined, t219146, uint32_t(1)); }), TX(1), ({ const Value t219147[] = {Value((num(L3_89592) * 0.3))}; call(G.N5_3949, undefined, t219147, uint32_t(1)); }), TX(197), ({ const Value t219148[] = {Value(((-num(x_89594)) * 0.34))}; call(G.N5_3949, undefined, t219148, uint32_t(1)); }), TX(1), ({ const Value t219149[] = {Value((num(L3_89592) * 0.305))}; call(G.N5_3949, undefined, t219149, uint32_t(1)); }), TX(2528), ({ const Value t219150[] = {Value((num(L3_89592) * 0.324))}; call(G.N5_3949, undefined, t219150, uint32_t(1)); }), TX(197), ({ const Value t219151[] = {Value((num(x_89594) * 0.34))}; call(G.N5_3949, undefined, t219151, uint32_t(1)); }), TX(1), ({ const Value t219152[] = {Value((num(L3_89592) * 0.305))}; call(G.N5_3949, undefined, t219152, uint32_t(1)); }), TX(8817), ({ const Value t219153[] = {Value((num(x_89594) * 0.42))}; call(G.N5_3949, undefined, t219153, uint32_t(1)); }), TX(1), ({ const Value t219154[] = {Value((num(L3_89592) * 0.3))}; call(G.N5_3949, undefined, t219154, uint32_t(1)); }), TX(197), ({ const Value t219155[] = {Value((num(x_89594) * 0.445))}; call(G.N5_3949, undefined, t219155, uint32_t(1)); }), TX(1), ({ const Value t219156[] = {Value((num(L3_89592) * 0.258))}; call(G.N5_3949, undefined, t219156, uint32_t(1)); }), TX(2502), ({ const Value t219157[] = {Value((num(x_89594) * 0.6))}; call(G.N5_3949, undefined, t219157, uint32_t(1)); }), TX(13364)});
(void)({ const Value t219158 = P14_89591; ({ const Value t219159[] = {add(D9_89596, TX(2503)), Value(3.0), Value((num(L3_89592) * 0.32)), listed({listed({Value(0.0), TX(1424), Value(0.85)}), listed({Value(0.35), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t219158, NM(236), SITE(137007), t219159, uint32_t(4)); }); });
(void)({ const Value t219160 = P14_89591; ({ const Value t219161[] = {D9_89596, Value(0.4), TX(1424), Value(0.34)}; invoke(t219160, NM(183), SITE(137008), t219161, uint32_t(4)); }); });
return undefined;
}
// function 131941
Value w15390(const Call& c) { (void)c;     Value a2_90213 = c[0]; Value b_90214 = c[1]; 
return Value(({ Value t220620 = (truthy(get(b_90214, NM(122), SITE(138085))) ? Value(({ Value t220618 = get(b_90214, NM(1136), SITE(138082)); (num(t220618) * Jmin(400.0, num(add(get(b_90214, NM(1818), SITE(138083)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_90214, NM(1818), SITE(138084)))); (num(t220620) - num((truthy(get(a2_90213, NM(122), SITE(138089))) ? Value(({ Value t220619 = get(a2_90213, NM(1136), SITE(138086)); (num(t220619) * Jmin(400.0, num(add(get(a2_90213, NM(1818), SITE(138087)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_90213, NM(1818), SITE(138088)))))); }));
}
// pools 132495
Value w15449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90625 = c[0]; Value K_90626 = c[1]; Value s2_90627 = c[2]; 
Value dark5_90628 = ({ const Value t221419 = get(get(K_90626, NM(171), SITE(138673)), NM(203), SITE(138674)); truthy(t221419) ? t221419 : Value(0.0); });
if (truthy(({ const bool t221424 = less(dark5_90628, Value(0.06), 0); t221424 ? Value(t221424) : ({ const bool t221423 = !truthy(get(A3_90625, NM(325), SITE(138675))); !t221423 ? Value(t221423) : ({ const Value t221422 = get(K_90626, NM(124), SITE(138676)); truthy(t221422) ? t221422 : Value((!truthy(({ const Value t221420[] = {get(A3_90625, NM(4), SITE(138677)), add(s2_90627, Value(60.0))}; call(G.glowOf2_318, undefined, t221420, uint32_t(2)); })) && !truthy(({ const Value t221421[] = {get(A3_90625, NM(4), SITE(138678)), s2_90627}; call(G.glowOf2_318, undefined, t221421, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_90629 = (truthy(get(A3_90625, NM(325), SITE(138681))) ? ({ Value t221425 = get(A3_90625, NM(4), SITE(138679)); double t221426 = (num(s2_90627) - 4.0); f4652(t221425, t221426, add(s2_90627, Value(260.0))); }) : ({ Value t221427 = get(A3_90625, NM(4), SITE(138680)); double t221428 = (num(s2_90627) - 4.0); f42(t221427, t221428, add(s2_90627, Value(260.0))); }));
if (!truthy(lengthOf(l_90629, SITE(138682)))) {
return undefined;
}
const Value t221429 = self; needObject(t221429); Value gl_90630 = get(t221429, NM(312), SITE(138683)); Value g_90631 = get(gl_90630, NM(236), SITE(138684)); Value w_90632 = get(A3_90625, NM(4), SITE(138685)); const Value t221430 = A3_90625; needObject(t221430); Value T4_90633 = get(t221430, NM(1432), SITE(138686)); Value eye4_90634 = get(t221430, NM(805), SITE(138687)); Value F6_90635 = ({ const Value t221432 = self; Value t221431 = get(t221432, NM(216), SITE(138688)); if (!truthy(t221431)) { t221431 = ({ const Value t221433[] = {Value((54.0 * 96.0))}; construct(global(NM(510), SITE(138690)), t221433, uint32_t(1)); }); set(t221432, NM(216), t221431, SITE(138689)); } t221431; });
Box* n3_90636 = box(Value(0.0));

for (Walk t221434(l_90629); t221434.next();) { Value q2_90648 = t221434.now();
{
if (less(n3_90636->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t221435(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t221435.next();) { const Value t221436 = listOf(t221435.now()); Value u_90649 = element(t221436, 0.0); Value v_90650 = element(t221436, 1.0);
(void)({ Value t221439 = ({ Value t221437 = get(q2_90648, NM(83), SITE(138691)); add(t221437, Value((num(u_90649) * num(get(q2_90648, NM(126), SITE(138692)))))); }); Value t221440 = ({ Value t221438 = get(q2_90648, NM(112), SITE(138693)); add(t221438, Value((num(v_90650) * num(get(q2_90648, NM(127), SITE(138694)))))); }); Value t221441 = get(q2_90648, NM(128), SITE(138695)); f15450(t221439, t221440, u_90649, v_90650, t221441, get(q2_90648, NM(95), SITE(138696)), T4_90633, n3_90636, eye4_90634, F6_90635, w_90632, dark5_90628); });
}
}
}
Value cull_90638 = ({ const Value t221442 = g_90631; ({ const Value t221443[] = {get(g_90631, NM(3276), SITE(138697))}; invoke(t221442, NM(3277), SITE(138698), t221443, uint32_t(1)); }); });
(void)({ const Value t221444 = g_90631; ({ const Value t221445[] = {get(g_90631, NM(3276), SITE(138699))}; invoke(t221444, NM(3222), SITE(138700), t221445, uint32_t(1)); }); });
(void)({ const Value t221446 = g_90631; ({ const Value t221447[] = {Value(false)}; invoke(t221446, NM(1674), SITE(138701), t221447, uint32_t(1)); }); });
(void)({ const Value t221448 = g_90631; ({ const Value t221449[] = {get(g_90631, NM(3233), SITE(138702)), get(g_90631, NM(3278), SITE(138703))}; invoke(t221448, NM(3279), SITE(138704), t221449, uint32_t(2)); }); });
(void)({ const Value t221450 = gl_90630; ({ const Value t221451[] = {TX(13402)}; invoke(t221450, NM(599), SITE(138705), t221451, uint32_t(1)); }); });
(void)({ const Value t221452 = g_90631; ({ const Value t221453[] = {element(get(get(get(get(gl_90630, NM(221), SITE(138706)), NM(314), SITE(138707)), NM(853), SITE(138708)), NM(53), SITE(138709)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221452, NM(1675), SITE(138710), t221453, uint32_t(4)); }); });
(void)({ const Value t221454 = gl_90630; ({ const Value t221455[] = {TX(13402), F6_90635, Value((num(n3_90636->v) * 9.0))}; invoke(t221454, NM(790), SITE(138711), t221455, uint32_t(3)); }); });
(void)({ const Value t221456 = g_90631; ({ const Value t221457[] = {Value(true)}; invoke(t221456, NM(1674), SITE(138712), t221457, uint32_t(1)); }); });
(void)({ const Value t221458 = g_90631; ({ const Value t221459[] = {get(g_90631, NM(3233), SITE(138713)), get(g_90631, NM(3234), SITE(138714))}; invoke(t221458, NM(3279), SITE(138715), t221459, uint32_t(2)); }); });
if (truthy(cull_90638)) {
(void)({ const Value t221460 = g_90631; ({ const Value t221461[] = {get(g_90631, NM(3276), SITE(138716))}; invoke(t221460, NM(1673), SITE(138717), t221461, uint32_t(1)); }); });
}
(void)({ const Value t221462 = gl_90630; ({ const Value t221463[] = {TX(2420)}; invoke(t221462, NM(599), SITE(138718), t221463, uint32_t(1)); }); });
return undefined;
}
// step 132646
Value w15457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90705 = c[0]; Value K_90706 = c[1]; Value st4_90707 = c[2]; 
(void)({ const Value t221665 = get(get(A3_90705, NM(979), SITE(138870)), NM(84), SITE(138871)); set(self, NM(1734), t221665, SITE(138872)); t221665; });
Value w_90708 = get(A3_90705, NM(4), SITE(138873)); Value land_90709 = get(K_90706, NM(78), SITE(138874)); Value L3_90710 = get(K_90706, NM(171), SITE(138875)); Value here3_90711 = get(K_90706, NM(120), SITE(138876)); Value s2_90712 = get(st4_90707, NM(77), SITE(138877)); Value off3_90713 = ({ const Value t221666 = get(st4_90707, NM(854), SITE(138878)); truthy(t221666) ? t221666 : Value(0.0); }); Value v_90714 = ({ const Value t221667[] = {({ const Value t221668 = get(st4_90707, NM(167), SITE(138879)); truthy(t221668) ? t221668 : Value(0.0); })}; call(G.abs11_4035, undefined, t221667, uint32_t(1)); }); Value i_90715 = ({ Value t221670; t221670 = ({ const Value t221671 = get(st4_90707, NM(441), SITE(138880)); if (t221671.none()) goto L221669; get(t221671, NM(522), SITE(138881)); }); L221669: t221670; }); Value at14_90716 = (truthy(({ const Value t221673 = i_90715; !truthy(t221673) ? t221673 : Value(less(({ const Value t221672[] = {Value((num(get(i_90715, NM(77), SITE(138882))) - num(s2_90712)))}; call(G.abs11_4035, undefined, t221672, uint32_t(1)); }), Value(300.0), 0)); })) ? i_90715 : null); bool stand8_90717 = ((!!truthy(at14_90716) && less(v_90714, Value(0.3), 0)) && less(off3_90713, Value(9.0), 1)); Value len2_90718 = ({ const Value t221674 = get(st4_90707, NM(58), SITE(138883)); truthy(t221674) ? t221674 : Value(4.5); }); bool rest5_90719 = equal(({ Value t221676; t221676 = ({ const Value t221677 = at14_90716; if (t221677.none()) goto L221675; get(t221677, NM(56), SITE(138884)); }); L221675: t221676; }), TX(41));
if (!truthy(get(land_90709, NM(873), SITE(138885)))) {
return undefined;
}
bool air_90720 = (!!truthy(at14_90716) && !!truthy(({ Value t221679; t221679 = ({ const Value t221680 = get(w_90708, NM(78), SITE(138886)); const Value t221681 = get(t221680, NM(886), SITE(138887)); if (t221681.none()) goto L221678; ({ const Value t221682[] = {w_90708, get(at14_90716, NM(77), SITE(138888))}; call(t221681, t221680, t221682, uint32_t(2)); }); }); L221678: t221679; })));
if (truthy(({ const Value t221687 = at14_90716; !truthy(t221687) ? t221687 : Value(({ Value t221686 = ({ Value t221684; t221684 = ({ const Value t221685 = get(self, NM(826), SITE(138889)); if (t221685.none()) goto L221683; get(t221685, NM(77), SITE(138890)); }); L221683: t221684; }); !equal(t221686, get(at14_90716, NM(77), SITE(138891))); })); }))) {
(void)({ const Value t221691 = made(SHAPE(372), {get(at14_90716, NM(77), SITE(138892)), (rest5_90719 ? TX(41) : TX(40)), get(at14_90716, NM(106), SITE(138893)), (rest5_90719 ? get(G.WC_1083, NM(861), SITE(138894)) : ({ const Value t221688[] = {w_90708, at14_90716}; call(G.doorOf_1070, undefined, t221688, uint32_t(2)); })), (rest5_90719 ? null : ({ const Value t221689[] = {w_90708, at14_90716}; call(G.roomOf_1064, undefined, t221689, uint32_t(2)); })), ({ const Value t221690[] = {get(get(w_90708, NM(78), SITE(138895)), NM(49), SITE(138896)), at14_90716, Value(true)}; call(G.roofTop_1069, undefined, t221690, uint32_t(3)); })}); set(self, NM(826), t221691, SITE(138897)); t221691; });
}
(void)({ const Value t221692 = get(land_90709, NM(873), SITE(138898)); ({ const Value t221693[] = {made(SHAPE(371), {({ 0.0; undefined; }), Value(0.0), ({ const Value t221694 = get(st4_90707, NM(123), SITE(138899)); truthy(t221694) ? t221694 : Value(0.0); }), ({ const Value t221695 = get(st4_90707, NM(167), SITE(138900)); truthy(t221695) ? t221695 : Value(0.0); }), Value(stand8_90717), listed({Value((-30.0)), Value(30.0)}), ({ const Value t221696 = at14_90716; !truthy(t221696) ? t221696 : get(self, NM(826), SITE(138901)); }), (truthy(({ const Value t221697 = at14_90716; !truthy(t221697) ? t221697 : Value(less(off3_90713, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(s2_90712) - num(get(at14_90716, NM(77), SITE(138902))))), Value((30.0 - num(off3_90713))), len2_90718}) : null), made(SHAPE(374), {get(get(w_90708, NM(78), SITE(138903)), NM(49), SITE(138904)), Value(air_90720), (air_90720 ? Value(21.0) : get(here3_90711, NM(104), SITE(138905))), (less(get(here3_90711, NM(243), SITE(138907)), Value(0.1), 1) ? Value(0.0) : get(here3_90711, NM(103), SITE(138906))), Value((less(get(here3_90711, NM(243), SITE(138908)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_90706, NM(332), SITE(138909)), get(L3_90710, NM(203), SITE(138910)), Value(Jmod(num(({ const Value t221698 = get(st4_90707, NM(122), SITE(138911)); !t221698.none() ? t221698 : Value(13.0); })), 24.0)), ({ const Value t221703 = ({ const Value t221702 = ({ Value t221700; t221700 = ({ const Value t221701 = get(here3_90711, NM(273), SITE(138912)); if (t221701.none()) goto L221699; get(t221701, NM(899), SITE(138913)); }); L221699: t221700; }); !t221702.none() ? t221702 : get(here3_90711, NM(273), SITE(138914)); }); !t221703.none() ? t221703 : Value(3.0); }), ({ const Value t221704 = get(here3_90711, NM(1164), SITE(138915)); truthy(t221704) ? t221704 : Value(0.0); }), get(K_90706, NM(333), SITE(138916)), ({ const Value t221705 = get(st4_90707, NM(947), SITE(138917)); truthy(t221705) ? t221705 : Value(0.0); }), Value(!!truthy(get(st4_90707, NM(787), SITE(138918)))), get(L3_90710, NM(262), SITE(138919))})})}; invoke(t221692, NM(397), SITE(138920), t221693, uint32_t(1)); }); });
(void)({ const Value t221706 = at14_90716; set(self, NM(53), t221706, SITE(138921)); t221706; });
(void)({ const bool t221707 = stand8_90717; set(self, NM(120), Value(t221707), SITE(138922)); t221707; });
return undefined;
}
// constructor 132981
Value w15471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90827 = c[0]; 
(void)({ const Value t221930 = gl_90827; set(self, NM(312), t221930, SITE(139146)); t221930; });
(void)({ const bool t221931 = false; set(self, NM(101), Value(t221931), SITE(139147)); t221931; });
(void)({ const Value t221932 = made(SHAPE(2141), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3291), t221932, SITE(139148)); t221932; });
return self;
}
// hex9 133526
Value w15526(const Call& c) { (void)c;     Value h4_91213 = c[0]; 
Value v_91214 = ({ const Value t222979[] = {({ const Value t222981 = Value(toStr(({ const Value t222980 = h4_91213; truthy(t222980) ? t222980 : TX(13372); }))); ({ const Value t222982[] = {Value(1.0), Value(7.0)}; invoke(t222981, NM(211), SITE(140133), t222982, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(140132)), undefined, t222979, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_91214)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_91214)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_91214)) & i32(255.0)))});
}
// edge 134938
Value w15670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_92011 = c[0]; 
Value q2_92012 = get(self, NM(554), SITE(141953)); const Value t225148 = listOf(get(q2_92012, NM(188), SITE(141954))); Value uf_92013 = element(t225148, 0.0); Value vf_92014 = element(t225148, 1.0); const Value t225149 = listOf(get(q2_92012, NM(13), SITE(141955))); Value ut_92015 = element(t225149, 0.0); Value vt_92016 = element(t225149, 1.0); const Value t225151 = listOf(({ const Value t225150 = get(q2_92012, NM(299), SITE(141956)); truthy(t225150) ? t225150 : listed({Value(9.0), Value(12.0)}); })); Value wf_92017 = element(t225151, 0.0); Value wt_92018 = element(t225151, 1.0); double m3_92019 = ({ double t225152 = (num(add(vt_92016, Value(4.0))) - num(vf_92014)); (t225152 / (num(vt_92016) - num(vf_92014))); }); Value up6_92020 = listed({({ Value t225156 = ({ const Value t225153[] = {add(uf_92013, Value((num(wf_92017) / 2.0))), add(ut_92015, Value((num(wt_92018) / 2.0))), Value(m3_92019)}; call(G.mix11_4122, undefined, t225153, uint32_t(3)); }); add(t225156, Value(({ double t225155 = ({ double t225154 = (90.0 - num(vt_92016)); (t225154 * (num(ut_92015) - num(uf_92013))); }); (t225155 / (num(vt_92016) - num(vf_92014))); }))); }), Value(94.0)});
return (equal(kind3_92011, TX(1109)) ? listed({up6_92020, listed({add(uf_92013, Value((num(wf_92017) / 2.0))), vf_92014}), listed({add(uf_92013, Value((num(wf_92017) / 2.0))), Value((-120.0))})}) : ({ Arr* t225157 = array(5); t225157->push(up6_92020); t225157->push(listed({add(uf_92013, Value((num(wf_92017) / 2.0))), vf_92014})); t225157->push(listed({add(uf_92013, Value((num(wf_92017) / 2.0))), ({ const Value t225158 = self; ({ const Value t225159[] = {add(uf_92013, Value((num(wf_92017) / 2.0)))}; invoke(t225158, NM(13), SITE(141957), t225159, uint32_t(1)); }); })})); spread(t225157, ({ const Value t225161 = ({ const Value t225160[] = {get(self, NM(764), SITE(141958))}; call(G.list3_4123, undefined, t225160, uint32_t(1)); }); ({ const Value t225162[] = {Value(function(w15671, "", 1, {uf_92013}, 2))}; invoke(t225161, NM(52), SITE(141959), t225162, uint32_t(1)); }); })); t225157->push(listed({element(({ const Value t225164 = ({ const Value t225163[] = {get(self, NM(764), SITE(141960))}; call(G.list3_4123, undefined, t225163, uint32_t(1)); }); ({ const Value t225165[] = {Value((-1.0))}; invoke(t225164, NM(53), SITE(141961), t225165, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t225157}; }));
}
// door 135935
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92335 = c[0]; 
(void)({ const Value t226540 = D9_92335; ({ const Value t226541[] = {({ const Value t226542 = D9_92335; ({ const Value t226543[] = {Value(0.0), Value(60.0)}; invoke(t226542, NM(1169), SITE(142658), t226543, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.55), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t226540, NM(236), SITE(142659), t226541, uint32_t(2)); }); });
(void)({ const Value t226544 = D9_92335; ({ const Value t226545[] = {TX(13456), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226544, NM(183), SITE(142660), t226545, uint32_t(4)); }); });
Value I2_92336 = TX(13607);
(void)({ const Value t226546 = D9_92335; ({ const Value t226547[] = {I2_92336, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t226546, NM(181), SITE(142661), t226547, uint32_t(2)); }); });
(void)({ const Value t226548 = D9_92335; ({ const Value t226549[] = {I2_92336, listed({listed({Value(0.0), TX(1424), Value(0.62)}), listed({Value(0.7), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t226548, NM(236), SITE(142662), t226549, uint32_t(2)); }); });
(void)({ const Value t226550 = D9_92335; ({ const Value t226551[] = {I2_92336, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t226550, NM(47), SITE(142663), t226551, uint32_t(4)); }); });
(void)({ const Value t226552 = D9_92335; ({ const Value t226553[] = {({ const Value t226554 = D9_92335; ({ const Value t226555[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226554, NM(82), SITE(142664), t226555, uint32_t(5)); }); }), TX(1424)}; invoke(t226552, NM(181), SITE(142665), t226553, uint32_t(2)); }); });
(void)({ const Value t226556 = D9_92335; ({ const Value t226557[] = {({ const Value t226558 = D9_92335; ({ const Value t226559[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t226558, NM(82), SITE(142666), t226559, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t226556, NM(47), SITE(142667), t226557, uint32_t(4)); }); });
(void)({ const Value t226560 = D9_92335; ({ const Value t226561[] = {({ const Value t226562 = D9_92335; ({ const Value t226563[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t226562, NM(82), SITE(142668), t226563, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t226560, NM(181), SITE(142669), t226561, uint32_t(4)); }); });
for (Walk t226564(listed({Value(22.0), Value(24.4)})); t226564.next();) { Value h4_92337 = t226564.now();
(void)({ const Value t226565 = D9_92335; ({ const Value t226566[] = {listed({listed({Value(22.0), h4_92337}), listed({Value(60.0), h4_92337})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t226565, NM(183), SITE(142670), t226566, uint32_t(4)); }); });
}
(void)({ const Value t226567[] = {D9_92335, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4138, undefined, t226567, uint32_t(6)); });
return undefined;
}
// quiet 136642
Value w15799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t227353 = G.ADDED_191; element(t227353, ({ Value t227351; t227351 = ({ const Value t227352 = get(self, NM(930), SITE(143074)); if (t227352.none()) goto L227350; get(t227352, NM(110), SITE(143075)); }); L227350: t227351; })); })));
}
// function 137080
Value w15846(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92711 = c.fn->held_()[0];  Value a2_92729 = c[0]; Value b_92730 = c[1]; Value r_92731 = c[2]; Value s2_92732 = c[3]; 
(void)({ const Value t228091 = x_92711; ({ const Value t228092[] = {add(a2_92729, r_92731), b_92730}; invoke(t228091, NM(166), SITE(143796), t228092, uint32_t(2)); }); });
(void)({ const Value t228093 = x_92711; ({ const Value t228094[] = {a2_92729, b_92730, r_92731, s2_92732, Value(0.0), Value(0.0), Value(G.TAU60_4177)}; invoke(t228093, NM(160), SITE(143797), t228094, uint32_t(7)); }); });
return undefined;
}
// clamp16 137127
Value w15852(const Call& c) { (void)c;     Value x_92754 = c[0]; Value t228103 = c[1]; if (t228103.undef()) t228103 = Value(0.0); Value a2_92755 = t228103; Value t228104 = c[2]; if (t228104.undef()) t228104 = Value(1.0); Value b_92756 = t228104; 
return (less(x_92754, a2_92755, 0) ? a2_92755 : (less(x_92754, b_92756, 1) ? b_92756 : x_92754));
}
// bow 137705
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value o_92952 = c[0]; Value u_92953 = c[1]; Value d_92954 = c[2]; 
double s2_92955 = ({ Value t228436 = ({ const Value t228434[] = {Value((num(u_92953) * 2.2))}; call(G.ease9_4205, undefined, t228434, uint32_t(1)); }); (num(t228436) * (1.0 - num(({ const Value t228435[] = {Value((((num(u_92953) - num(d_92954)) + 0.6) * 2.0))}; call(G.ease9_4205, undefined, t228435, uint32_t(1)); })))); });
(void)({ const Value t228437[] = {o_92952, Value((G.STAND2_4225 - (0.02 * s2_92955))), Value((58.0 * s2_92955)), Value((14.0 * s2_92955)), TX(2111), TX(2111)}; call(G.pose2_4241, undefined, t228437, uint32_t(6)); });
(void)({ const Value t228439 = ({ const Value t228438[] = {element(o_92952, 9.0), Value((-0.2)), Value(s2_92955)}; call(G.mix13_4204, undefined, t228438, uint32_t(3)); }); put(o_92952, Value(9.0), t228439); t228439; });
(void)({ const Value t228441 = ({ const Value t228440[] = {element(o_92952, 11.0), Value(0.28), Value(s2_92955)}; call(G.mix13_4204, undefined, t228440, uint32_t(3)); }); put(o_92952, Value(11.0), t228441); t228441; });
(void)({ const Value t228443 = ({ const Value t228442[] = {element(o_92952, 12.0), Value((-0.28)), Value(s2_92955)}; call(G.mix13_4204, undefined, t228442, uint32_t(3)); }); put(o_92952, Value(12.0), t228443); t228443; });
return undefined;
}
// can 137772
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value o_92984 = c[0]; Value u_92985 = c[1]; 
(void)({ const Value t228508[] = {o_92984, Value(G.STAND2_4225), Value(3.0), Value(16.0), TX(2111), TX(919)}; call(G.pose2_4241, undefined, t228508, uint32_t(6)); });
(void)({ const Value t228509 = o_92984; const Value t228510 = Value(12.0); const Value t228511 = element(t228509, t228510); const Value t228512 = add(t228511, Value((0.04 * std::sin(((num(u_92985) * G.TAU62_4198) * 2.4))))); put(t228509, t228510, t228512); t228512; });
return undefined;
}
// sail 139303
Value w16008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93552 = c[0]; Value v_93553 = c[1]; 
Value c2_93554 = get(self, NM(1772), SITE(145694));
if (!truthy(c2_93554)) {
return undefined;
}
Value k_93555 = get(v_93553, NM(135), SITE(145695)); Value y_93556 = get(v_93553, NM(8), SITE(145696)); Value g_93557 = get(self, NM(3158), SITE(145697));
(void)({ const Value t230629 = get(G.C_30, NM(36), SITE(145698)); set(x_93552, NM(158), t230629, SITE(145699)); t230629; });
(void)({ const double t230630 = 1.2; set(x_93552, NM(162), Value(t230630), SITE(145700)); t230630; });
(void)({ const Value t230631 = TX(13741); set(x_93552, NM(25), t230631, SITE(145701)); t230631; });
if (truthy(get(c2_93554, NM(2088), SITE(145702)))) {
{
double r4_93569 = (0.9 * num(k_93555));
(void)({ const Value t230632 = x_93552; invoke(t230632, NM(31), SITE(145703), nullptr, uint32_t(0)); });
(void)({ const Value t230633 = x_93552; ({ const Value t230634[] = {({ const Value t230635 = v_93553; ({ const Value t230636[] = {get(c2_93554, NM(7), SITE(145704))}; invoke(t230635, NM(83), SITE(145705), t230636, uint32_t(1)); }); }), Value((num(y_93556) - (num(get(c2_93554, NM(8), SITE(145706))) * num(k_93555))))}; invoke(t230633, NM(180), SITE(145707), t230634, uint32_t(2)); }); });
(void)({ const Value t230637 = x_93552; ({ const Value t230638[] = {get(c2_93554, NM(95), SITE(145708))}; invoke(t230637, NM(556), SITE(145709), t230638, uint32_t(1)); }); });
(void)({ const Value t230639 = x_93552; invoke(t230639, NM(159), SITE(145710), nullptr, uint32_t(0)); });
{ double i_93570 = 0.0;
for (; (i_93570 <= 12.0); (i_93570 = (i_93570 + 1.0))) {
{
double a2_93571 = ((M_PI * i_93570) / 12.0); double f4_93572 = (1.0 + (0.14 * std::sin(({ double t230641 = (i_93570 * 2.4); (t230641 + (num(get(c2_93554, NM(122), SITE(145711))) * 6.0)); }))));
(void)({ const Value t230642 = x_93552; ({ const Value t230643[] = {Value((((-std::cos(a2_93571)) * r4_93569) * f4_93572)), Value((((((-std::sin(a2_93571)) * r4_93569) * 0.5) * f4_93572) + (truthy(Jmod(i_93570, 2.0)) ? (0.06 * num(k_93555)) : 0.0)))}; invoke(t230642, NM(165), SITE(145712), t230643, uint32_t(2)); }); });
}
} }
(void)({ const Value t230644 = x_93552; invoke(t230644, NM(164), SITE(145713), nullptr, uint32_t(0)); });
(void)({ const Value t230645 = x_93552; invoke(t230645, NM(161), SITE(145714), nullptr, uint32_t(0)); });
(void)({ const Value t230646 = x_93552; invoke(t230646, NM(163), SITE(145715), nullptr, uint32_t(0)); });
(void)({ const Value t230647 = x_93552; invoke(t230647, NM(159), SITE(145716), nullptr, uint32_t(0)); });
{ double i_93573 = (-1.0);
for (; (i_93573 < 2.0); (i_93573 = (i_93573 + 1.0))) {
{
(void)({ const Value t230649 = x_93552; ({ const Value t230650[] = {Value(((i_93573 * r4_93569) * 0.7)), Value(0.0)}; invoke(t230649, NM(166), SITE(145717), t230650, uint32_t(2)); }); });
(void)({ const Value t230651 = x_93552; ({ const Value t230652[] = {Value(({ double t230654 = ((i_93573 * r4_93569) * 0.3); (t230654 + ((std::sin(({ double t230653 = (num(get(c2_93554, NM(122), SITE(145718))) * 5.0); (t230653 + i_93573); })) * 0.2) * num(k_93555))); })), Value((r4_93569 * 0.7)), Value(({ double t230655 = (0.1 * num(k_93555)); (t230655 * i_93573); })), Value((r4_93569 * 1.3))}; invoke(t230651, NM(212), SITE(145719), t230652, uint32_t(4)); }); });
}
} }
(void)({ const double t230656 = 0.6; set(x_93552, NM(45), Value(t230656), SITE(145720)); t230656; });
(void)({ const Value t230657 = x_93552; invoke(t230657, NM(163), SITE(145721), nullptr, uint32_t(0)); });
(void)({ const Value t230658 = x_93552; invoke(t230658, NM(38), SITE(145722), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230659 = self; ({ const Value t230660[] = {get(get(g_93557, NM(1772), SITE(145723)), NM(7), SITE(145724)), get(get(g_93557, NM(1772), SITE(145725)), NM(8), SITE(145726))}; invoke(t230659, NM(929), SITE(145727), t230660, uint32_t(2)); }); });
Value ax2_93558 = ({ const Value t230661 = v_93553; ({ const Value t230662[] = {({ Value t230663 = get(self, NM(222), SITE(145728)); add(t230663, get(self, NM(1818), SITE(145729))); })}; invoke(t230661, NM(83), SITE(145730), t230662, uint32_t(1)); }); }); double ay2_93559 = (num(y_93556) - (num(get(self, NM(3403), SITE(145731))) * num(k_93555))); double cx_93560 = (num(ax2_93558) - (num(get(c2_93554, NM(217), SITE(145732))) * num(k_93555))); Value f3_93561 = get(c2_93554, NM(524), SITE(145733)); double r_93562 = (Jmax(0.14, (num(get(c2_93554, NM(126), SITE(145734))) * num(f3_93561))) * num(k_93555)); double cy_93563 = ({ double t230664 = (num(y_93556) - (r_93562 * 0.3)); Jmin(t230664, (num(y_93556) - (num(get(c2_93554, NM(182), SITE(145735))) * num(k_93555)))); }); double tilt2_93564 = (num(get(c2_93554, NM(95), SITE(145736))) * 0.8); double deep4_93565 = (r_93562 * (0.55 + (0.25 * num(f3_93561)))); double flap_93566 = (((std::sin((num(get(self, NM(123), SITE(145737))) * 31.0)) * 0.03) * num(k_93555)) * num(f3_93561));
if ((less(f3_93561, Value(0.12), 0) && less(get(c2_93554, NM(122), SITE(145738)), Value(0.6), 1))) {
{
(void)({ const Value t230665 = x_93552; invoke(t230665, NM(159), SITE(145739), nullptr, uint32_t(0)); });
(void)({ const Value t230666 = x_93552; ({ const Value t230667[] = {ax2_93558, Value(ay2_93559)}; invoke(t230666, NM(166), SITE(145740), t230667, uint32_t(2)); }); });
(void)({ const Value t230668 = x_93552; ({ const Value t230669[] = {Value((num(ax2_93558) - (0.8 * num(k_93555)))), Value((num(y_93556) - 1.0)), Value((num(add(ax2_93558, Value(cx_93560))) / 2.0)), Value((num(y_93556) - 1.0))}; invoke(t230668, NM(212), SITE(145741), t230669, uint32_t(4)); }); });
(void)({ const Value t230670 = x_93552; ({ const Value t230671[] = {Value((cx_93560 + (0.5 * num(k_93555)))), Value((num(y_93556) - (0.05 * num(k_93555))))}; invoke(t230670, NM(165), SITE(145742), t230671, uint32_t(2)); }); });
(void)({ const Value t230672 = x_93552; invoke(t230672, NM(163), SITE(145743), nullptr, uint32_t(0)); });
(void)({ const Value t230673 = x_93552; invoke(t230673, NM(159), SITE(145744), nullptr, uint32_t(0)); });
(void)({ const Value t230674 = x_93552; ({ const Value t230675[] = {Value((cx_93560 - (0.9 * num(k_93555)))), Value((num(y_93556) - 1.0))}; invoke(t230674, NM(166), SITE(145745), t230675, uint32_t(2)); }); });
{ double i_93574 = 0.0;
for (; (i_93574 < 9.0); (i_93574 = (i_93574 + 1.0))) {
(void)({ const Value t230677 = x_93552; ({ const Value t230678[] = {Value((cx_93560 + (((-0.85) + (i_93574 * 0.18)) * num(k_93555)))), Value((num(y_93556) - ((0.1 + (0.13 * std::fabs(std::sin((i_93574 * 1.9))))) * num(k_93555)))), Value((cx_93560 + (((-0.75) + (i_93574 * 0.18)) * num(k_93555)))), Value((num(y_93556) - (0.03 * num(k_93555))))}; invoke(t230677, NM(212), SITE(145746), t230678, uint32_t(4)); }); });
} }
(void)({ const Value t230679 = x_93552; invoke(t230679, NM(164), SITE(145747), nullptr, uint32_t(0)); });
(void)({ const Value t230680 = x_93552; invoke(t230680, NM(161), SITE(145748), nullptr, uint32_t(0)); });
(void)({ const Value t230681 = x_93552; invoke(t230681, NM(163), SITE(145749), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t230682 = x_93552; invoke(t230682, NM(31), SITE(145750), nullptr, uint32_t(0)); });
(void)({ const Value t230683 = x_93552; ({ const Value t230684[] = {Value(cx_93560), Value(cy_93563)}; invoke(t230683, NM(180), SITE(145751), t230684, uint32_t(2)); }); });
(void)({ const Value t230685 = x_93552; ({ const Value t230686[] = {Value((-tilt2_93564))}; invoke(t230685, NM(556), SITE(145752), t230686, uint32_t(1)); }); });
(void)({ const Value t230687 = x_93552; invoke(t230687, NM(159), SITE(145753), nullptr, uint32_t(0)); });
(void)({ const Value t230688 = x_93552; ({ const Value t230689[] = {Value(0.0), Value((-r_93562))}; invoke(t230688, NM(166), SITE(145754), t230689, uint32_t(2)); }); });
(void)({ const Value t230690 = x_93552; ({ const Value t230691[] = {Value(((-deep4_93565) * 1.25)), Value((((-r_93562) * 1.02) + flap_93566)), Value(((-deep4_93565) * 1.25)), Value(((r_93562 * 1.02) + flap_93566)), Value(0.0), Value(r_93562)}; invoke(t230690, NM(213), SITE(145755), t230691, uint32_t(6)); }); });
(void)({ const Value t230692 = x_93552; ({ const Value t230693[] = {Value((deep4_93565 * 0.1)), Value(0.0), Value(0.0), Value((-r_93562))}; invoke(t230692, NM(212), SITE(145756), t230693, uint32_t(4)); }); });
(void)({ const Value t230694 = x_93552; invoke(t230694, NM(161), SITE(145757), nullptr, uint32_t(0)); });
(void)({ const Value t230695 = x_93552; invoke(t230695, NM(163), SITE(145758), nullptr, uint32_t(0)); });
(void)({ const double t230696 = 0.8; set(x_93552, NM(162), Value(t230696), SITE(145759)); t230696; });
(void)({ const double t230697 = 0.75; set(x_93552, NM(45), Value(t230697), SITE(145760)); t230697; });
(void)({ const Value t230698 = x_93552; invoke(t230698, NM(159), SITE(145761), nullptr, uint32_t(0)); });
{ double i_93575 = 0.0;
for (; (i_93575 < 3.0); (i_93575 = (i_93575 + 1.0))) {
{
Value q2_93576 = ({ Value t230700 = G.CANOPY_4273; element(t230700, i_93575); });
(void)({ const Value t230701 = x_93552; ({ const Value t230702[] = {Value(0.0), Value((r_93562 * num(q2_93576)))}; invoke(t230701, NM(166), SITE(145762), t230702, uint32_t(2)); }); });
(void)({ const Value t230703 = x_93552; ({ const Value t230704[] = {Value(((-deep4_93565) * 0.55)), Value(((r_93562 * num(q2_93576)) * 1.08)), Value((((-deep4_93565) * 0.92) * std::sqrt((1.0 - ((num(q2_93576) * num(q2_93576)) * 0.8))))), Value(((r_93562 * num(q2_93576)) * 0.75))}; invoke(t230703, NM(212), SITE(145763), t230704, uint32_t(4)); }); });
}
} }
(void)({ const Value t230705 = x_93552; invoke(t230705, NM(163), SITE(145764), nullptr, uint32_t(0)); });
(void)({ const Value t230706 = x_93552; invoke(t230706, NM(38), SITE(145765), nullptr, uint32_t(0)); });
(void)({ const double t230707 = 0.8; set(x_93552, NM(162), Value(t230707), SITE(145766)); t230707; });
(void)({ const Value t230708 = x_93552; invoke(t230708, NM(159), SITE(145767), nullptr, uint32_t(0)); });
Value jx_93567 = ({ const Value t230709[] = {Value(cx_93560), ax2_93558, Value(0.62)}; call(G.mix13_4204, undefined, t230709, uint32_t(3)); }); Value jy_93568 = ({ const Value t230710[] = {Value(cy_93563), Value(ay2_93559), Value(0.62)}; call(G.mix13_4204, undefined, t230710, uint32_t(3)); });
{ double i_93577 = 0.0;
for (; (i_93577 < 5.0); (i_93577 = (i_93577 + 1.0))) {
{
(void)({ const Value t230712 = x_93552; ({ const Value t230713[] = {Value((cx_93560 + ((std::sin(tilt2_93564) * r_93562) * num(({ Value t230714 = G.LINES3_4274; element(t230714, i_93577); }))))), Value((cy_93563 + ((r_93562 * num(({ Value t230715 = G.LINES3_4274; element(t230715, i_93577); }))) * std::cos(tilt2_93564))))}; invoke(t230712, NM(166), SITE(145768), t230713, uint32_t(2)); }); });
(void)({ const Value t230716 = x_93552; ({ const Value t230717[] = {jx_93567, jy_93568}; invoke(t230716, NM(165), SITE(145769), t230717, uint32_t(2)); }); });
}
} }
(void)({ const Value t230718 = x_93552; ({ const Value t230719[] = {jx_93567, jy_93568}; invoke(t230718, NM(166), SITE(145770), t230719, uint32_t(2)); }); });
(void)({ const Value t230720 = x_93552; ({ const Value t230721[] = {ax2_93558, Value(ay2_93559)}; invoke(t230720, NM(165), SITE(145771), t230721, uint32_t(2)); }); });
(void)({ const Value t230722 = x_93552; invoke(t230722, NM(163), SITE(145772), nullptr, uint32_t(0)); });
return undefined;
}
// opening 139599
Value w16017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93712 = c[0]; Value ox_93713 = c[1]; Value y_93714 = c[2]; Value k_93715 = c[3]; 
Value q2_93716 = get(self, NM(851), SITE(146143)); const Value t231018 = listOf(get(self, NM(538), SITE(146144))); Value sx_93717 = element(t231018, 0.0); Value sy_93718 = element(t231018, 1.0);
(void)({ const Value t231019 = x_93712; invoke(t231019, NM(31), SITE(146145), nullptr, uint32_t(0)); });
(void)({ const Value t231020 = x_93712; invoke(t231020, NM(159), SITE(146146), nullptr, uint32_t(0)); });
(void)({ const Value t231021 = self; ({ const Value t231022[] = {x_93712, ox_93713, y_93714, k_93715}; invoke(t231021, NM(1081), SITE(146147), t231022, uint32_t(4)); }); });
(void)({ const Value t231023 = TX(252); set(x_93712, NM(25), t231023, SITE(146148)); t231023; });
(void)({ const Value t231024 = x_93712; invoke(t231024, NM(161), SITE(146149), nullptr, uint32_t(0)); });
(void)({ const Value t231025 = x_93712; invoke(t231025, NM(31), SITE(146150), nullptr, uint32_t(0)); });
(void)({ const Value t231026 = x_93712; invoke(t231026, NM(290), SITE(146151), nullptr, uint32_t(0)); });
(void)({ const Value t231027 = TX(13748); set(x_93712, NM(25), t231027, SITE(146152)); t231027; });
(void)({ const Value t231028 = x_93712; ({ const Value t231029[] = {f16018(get(q2_93716, NM(222), SITE(146153)), ox_93713, k_93715), Value(f16019(Value((num(get(q2_93716, NM(13), SITE(146154))) - 0.05)), y_93714, k_93715)), Value((({ Value t231030 = get(q2_93716, NM(223), SITE(146155)); (num(t231030) - num(get(q2_93716, NM(222), SITE(146156)))); }) * num(k_93715))), Value(((({ Value t231031 = get(q2_93716, NM(13), SITE(146157)); (num(t231031) - num(get(q2_93716, NM(655), SITE(146158)))); }) - 0.02) * num(k_93715)))}; invoke(t231028, NM(44), SITE(146159), t231029, uint32_t(4)); }); });
(void)({ const Value t231032 = TX(82); set(x_93712, NM(157), t231032, SITE(146160)); t231032; });
(void)({ const Value t231033 = TX(82); set(x_93712, NM(156), t231033, SITE(146161)); t231033; });
for (Walk t231034(listed({listed({TX(1521), Value(0.19)}), listed({TX(3891), Value(0.15)})})); t231034.next();) { const Value t231035 = listOf(t231034.now()); Value c2_93723 = element(t231035, 0.0); Value w_93724 = element(t231035, 1.0);
{
(void)({ const Value t231036 = c2_93723; set(x_93712, NM(158), t231036, SITE(146162)); t231036; });
(void)({ const double t231037 = (num(w_93724) * num(k_93715)); set(x_93712, NM(162), Value(t231037), SITE(146163)); t231037; });
(void)({ const Value t231038 = x_93712; invoke(t231038, NM(159), SITE(146164), nullptr, uint32_t(0)); });
(void)({ const Value t231039 = x_93712; ({ const Value t231040[] = {f16018(add(sx_93717, Value(0.3)), ox_93713, k_93715), Value(f16019(Value((num(sy_93718) - 0.12)), y_93714, k_93715))}; invoke(t231039, NM(166), SITE(146165), t231040, uint32_t(2)); }); });
(void)({ const Value t231041 = x_93712; ({ const Value t231042[] = {f16018(Value((num(sx_93717) - 0.1)), ox_93713, k_93715), Value(f16019(Value((num(sy_93718) - 0.17)), y_93714, k_93715))}; invoke(t231041, NM(165), SITE(146166), t231042, uint32_t(2)); }); });
(void)({ const Value t231043 = x_93712; ({ const Value t231044[] = {f16018(Value((num(sx_93717) - 0.27)), ox_93713, k_93715), Value(f16019(add(sy_93718, Value(0.38)), y_93714, k_93715))}; invoke(t231043, NM(165), SITE(146167), t231044, uint32_t(2)); }); });
(void)({ const Value t231045 = x_93712; invoke(t231045, NM(163), SITE(146168), nullptr, uint32_t(0)); });
(void)({ const double t231046 = ((num(w_93724) * 0.72) * num(k_93715)); set(x_93712, NM(162), Value(t231046), SITE(146169)); t231046; });
(void)({ const Value t231047 = x_93712; invoke(t231047, NM(159), SITE(146170), nullptr, uint32_t(0)); });
(void)({ const Value t231048 = x_93712; ({ const Value t231049[] = {f16018(Value((num(sx_93717) - 0.3)), ox_93713, k_93715), Value(f16019(add(sy_93718, Value(0.58)), y_93714, k_93715))}; invoke(t231048, NM(166), SITE(146171), t231049, uint32_t(2)); }); });
(void)({ const Value t231050 = x_93712; ({ const Value t231051[] = {f16018(Value((num(sx_93717) - 0.31)), ox_93713, k_93715), Value(f16019(add(sy_93718, Value(0.64)), y_93714, k_93715))}; invoke(t231050, NM(165), SITE(146172), t231051, uint32_t(2)); }); });
(void)({ const Value t231052 = x_93712; invoke(t231052, NM(163), SITE(146173), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231053 = TX(3914); set(x_93712, NM(158), t231053, SITE(146174)); t231053; });
(void)({ const double t231054 = Jmax(1.0, (0.03 * num(k_93715))); set(x_93712, NM(162), Value(t231054), SITE(146175)); t231054; });
(void)({ const Value t231055 = x_93712; invoke(t231055, NM(159), SITE(146176), nullptr, uint32_t(0)); });
(void)({ const Value t231056 = x_93712; ({ const Value t231057[] = {f16018(add(sx_93717, Value(0.5)), ox_93713, k_93715), Value(f16019(add(sy_93718, Value(0.12)), y_93714, k_93715))}; invoke(t231056, NM(166), SITE(146177), t231057, uint32_t(2)); }); });
(void)({ const Value t231058 = x_93712; ({ const Value t231059[] = {f16018(add(sx_93717, Value(0.37)), ox_93713, k_93715), Value(f16019(add(sy_93718, Value(0.45)), y_93714, k_93715))}; invoke(t231058, NM(165), SITE(146178), t231059, uint32_t(2)); }); });
(void)({ const Value t231060 = x_93712; invoke(t231060, NM(163), SITE(146179), nullptr, uint32_t(0)); });
(void)({ const Value t231061 = TX(2629); set(x_93712, NM(25), t231061, SITE(146180)); t231061; });
(void)({ const Value t231062 = x_93712; invoke(t231062, NM(159), SITE(146181), nullptr, uint32_t(0)); });
(void)({ const Value t231063 = x_93712; ({ const Value t231064[] = {f16018(add(get(q2_93716, NM(223), SITE(146182)), Value(0.1)), ox_93713, k_93715), Value(f16019(add(get(q2_93716, NM(655), SITE(146183)), Value(0.02)), y_93714, k_93715))}; invoke(t231063, NM(166), SITE(146184), t231064, uint32_t(2)); }); });
(void)({ const Value t231065 = x_93712; ({ const Value t231066[] = {f16018(add(sx_93717, Value(0.6)), ox_93713, k_93715), Value(f16019(get(q2_93716, NM(655), SITE(146185)), y_93714, k_93715))}; invoke(t231065, NM(165), SITE(146186), t231066, uint32_t(2)); }); });
(void)({ const Value t231067 = x_93712; ({ const Value t231068[] = {f16018(add(sx_93717, Value(0.66)), ox_93713, k_93715), Value(f16019(Value((num(sy_93718) - 0.05)), y_93714, k_93715))}; invoke(t231067, NM(165), SITE(146187), t231068, uint32_t(2)); }); });
(void)({ const Value t231069 = x_93712; ({ const Value t231070[] = {f16018(add(get(q2_93716, NM(223), SITE(146188)), Value(0.1)), ox_93713, k_93715), Value(f16019(Value((num(sy_93718) - 0.2)), y_93714, k_93715))}; invoke(t231069, NM(165), SITE(146189), t231070, uint32_t(2)); }); });
(void)({ const Value t231071 = x_93712; invoke(t231071, NM(161), SITE(146190), nullptr, uint32_t(0)); });
(void)({ const Value t231073 = ({ const Value t231072 = get(self, NM(1021), SITE(146191)); truthy(t231072) ? t231072 : G.FILL2_4201; }); set(x_93712, NM(25), t231073, SITE(146192)); t231073; });
(void)({ const Value t231074 = x_93712; ({ const Value t231075[] = {f16018(Value((num(get(q2_93716, NM(222), SITE(146193))) - 0.1)), ox_93713, k_93715), Value(f16019(add(get(q2_93716, NM(528), SITE(146194)), Value(0.045)), y_93714, k_93715)), Value(((({ Value t231076 = get(q2_93716, NM(223), SITE(146195)); (num(t231076) - num(get(q2_93716, NM(222), SITE(146196)))); }) + 0.2) * num(k_93715))), Value((0.06 * num(k_93715)))}; invoke(t231074, NM(44), SITE(146197), t231075, uint32_t(4)); }); });
(void)({ const Value t231077 = TX(4111); set(x_93712, NM(25), t231077, SITE(146198)); t231077; });
(void)({ const Value t231078 = x_93712; ({ const Value t231079[] = {f16018(Value((num(get(q2_93716, NM(222), SITE(146199))) - 0.1)), ox_93713, k_93715), Value(f16019(add(get(q2_93716, NM(528), SITE(146200)), Value(0.045)), y_93714, k_93715)), Value(((({ Value t231080 = get(q2_93716, NM(223), SITE(146201)); (num(t231080) - num(get(q2_93716, NM(222), SITE(146202)))); }) + 0.2) * num(k_93715))), Value((0.06 * num(k_93715)))}; invoke(t231078, NM(44), SITE(146203), t231079, uint32_t(4)); }); });
(void)({ const Value t231081 = x_93712; invoke(t231081, NM(38), SITE(146204), nullptr, uint32_t(0)); });
(void)({ const Value t231082 = x_93712; invoke(t231082, NM(159), SITE(146205), nullptr, uint32_t(0)); });
(void)({ const Value t231083 = self; ({ const Value t231084[] = {x_93712, ox_93713, y_93714, k_93715}; invoke(t231083, NM(1081), SITE(146206), t231084, uint32_t(4)); }); });
(void)({ const Value t231086 = ({ const Value t231085 = self; invoke(t231085, NM(484), SITE(146207), nullptr, uint32_t(0)); }); set(x_93712, NM(158), t231086, SITE(146208)); t231086; });
(void)({ const double t231087 = 1.0; set(x_93712, NM(162), Value(t231087), SITE(146209)); t231087; });
(void)({ const Value t231088 = TX(82); set(x_93712, NM(156), t231088, SITE(146210)); t231088; });
(void)({ const Value t231089 = x_93712; invoke(t231089, NM(163), SITE(146211), nullptr, uint32_t(0)); });
(void)({ const Value t231090 = x_93712; invoke(t231090, NM(38), SITE(146212), nullptr, uint32_t(0)); });
return undefined;
}
// speed 140315
Value w16076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_94034 = get(self, NM(235), SITE(146989));
return Value((truthy(m3_94034) ? ({ Value t231995 = get(m3_94034, NM(2648), SITE(146990)); Jhypot(num(t231995), num(get(m3_94034, NM(3490), SITE(146991)))); }) : 0.0));
}
// floor 140997
Value w16125(const Call& c) { (void)c;   const Value foot8_94463 = c.fn->held_()[0]; const Value box10_94461 = c.fn->held_()[1];  Value a2_94470 = c[0]; Value b_94471 = c[1]; 
return Value(((less(b_94471, Value(0.06), 0) || less(a2_94470, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t232931 = add(foot8_94463, Value(2.0)); (num(t232931) / num(get(box10_94461, NM(182), SITE(147819)))); }))));
}
// body3 141240
Value f16163(Value i_94610, Value k_94611, Value year_94612, Value coat3_94613, Value id_94614) { Globals& G = *now_; 
Value A3_94615 = element(G.ART_1313, i_94610); double mid5_94616 = (num(({ Value t233384 = get(A3_94615, NM(532), SITE(148326)); add(t233384, get(A3_94615, NM(534), SITE(148327))); })) / 2.0); Value ax2_94617 = get(A3_94615, NM(583), SITE(148328));
return made(SHAPE(2238), {id_94614, k_94611, lengthOf(A3_94615, SITE(148329)), Value((equal(k_94611, TX(1226)) ? 0.5 : ((equal(k_94611, TX(1285)) || equal(k_94611, TX(2977))) ? 2.5 : (equal(k_94611, TX(3888)) ? 1.3 : 1.8)))), get(A3_94615, NM(40), SITE(148330)), Value((num(get(({ const Value t233385 = ax2_94617; ({ const Value t233386[] = {Value((-1.0))}; invoke(t233385, NM(53), SITE(148331), t233386, uint32_t(1)); }); }), NM(7), SITE(148332))) - mid5_94616)), Value((num(get(element(ax2_94617, 0.0), NM(7), SITE(148333))) - mid5_94616)), get(({ const Value t233387 = ax2_94617; ({ const Value t233388[] = {Value((-1.0))}; invoke(t233387, NM(53), SITE(148334), t233388, uint32_t(1)); }); }), NM(126), SITE(148335)), year_94612, coat3_94613});
}
// function 142206
Value w16265(const Call& c) { (void)c;     const Value t234741 = listOf(c[0]); Value n3_94996 = element(t234741, 0.0); Value k_94997 = c[1]; 
return listed({k_94997, n3_94996});
}
// done2 142288
Value w16276(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_95020 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_95016 = c.fn->held_()[1]; const Value f3_95019 = c.fn->held_()[2];  Value keep4_95022 = c[0]; 
if (truthy(over21_95020->v)) {
return undefined;
}
(void)(over21_95020->v = Value(true));
if (truthy(keep4_95022)) {
(void)f4754(c2_95016, get(f3_95019, NM(495), SITE(149749)));
}
(void)({ const Value t234836 = f3_95019; invoke(t234836, NM(1282), SITE(149750), nullptr, uint32_t(0)); });
(void)({ const Value t234837 = self; ({ const Value t234838[] = {get(self, NM(110), SITE(149751))}; invoke(t234837, NM(371), SITE(149752), t234838, uint32_t(1)); }); });
(void)({ Value t234840; t234840 = ({ const Value t234841 = get(self, NM(3524), SITE(149753)); const Value t234842 = get(t234841, NM(2071), SITE(149754)); if (t234842.none()) goto L234839; call(t234842, t234841, nullptr, uint32_t(0)); }); L234839: t234840; });
return undefined;
}
// function 143304
Value w16367(const Call& c) { (void)c;   const Value many4_95292 = c.fn->held_()[0];  Value v2_95300 = c[0]; 
return Value(equal(get(v2_95300, NM(208), SITE(150934)), many4_95292));
}
// function 143334
Value w16373(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_95310 = c.fn->held_()[0];  Value o_95314 = c[0]; 
return Value((!equal(o_95314, v_95310) && ({ Value t236093 = get(o_95314, NM(504), SITE(150963)); less(t236093, get(self, NM(122), SITE(150964)), 1); })));
}
// function 143718
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value e_95501 = c[0]; 
return Value((({ double t237020 = ({ double t237017 = ({ Value t237014 = ({ const Value t237011 = e_95501; ({ const Value t237012[] = {TX(2047), TX(52), TX(14017)}; invoke(t237011, NM(53), SITE(151653), t237012, uint32_t(3)); }); }); (num(t237014) * (truthy(({ const Value t237013[] = {e_95501, TX(2055), TX(14019), TX(54)}; call(G.at12_4388, undefined, t237013, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t237017 * num(({ const Value t237015 = e_95501; ({ const Value t237016[] = {Value((-3.0)), Value(2.0)}; invoke(t237015, NM(377), SITE(151654), t237016, uint32_t(2)); }); }))); }); (t237020 * (0.5 + (0.5 * num(({ const Value t237018 = e_95501; ({ const Value t237019[] = {Value(40.0), Value(230.0)}; invoke(t237018, NM(395), SITE(151655), t237019, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 143741
Value w16493(const Call& c) { Globals& G = *now_; (void)c;     Value e_95523 = c[0]; 
return Value((({ Value t237153 = ({ Value t237150 = ({ const Value t237148[] = {e_95523, TX(175), TX(52), TX(14027), TX(14028), TX(14029)}; call(G.at12_4388, undefined, t237148, uint32_t(6)); }); add(t237150, Value((0.4 * num(({ const Value t237149[] = {e_95523, TX(14025), TX(14030)}; call(G.at12_4388, undefined, t237149, uint32_t(3)); }))))); }); (num(t237153) * num(({ const Value t237151 = e_95523; ({ const Value t237152[] = {Value((-1.0)), Value(4.0)}; invoke(t237151, NM(377), SITE(151715), t237152, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143793
Value w16540(const Call& c) { Globals& G = *now_; (void)c;     Value e_95570 = c[0]; 
return Value((({ Value t237472 = (equal(get(e_95570, NM(78), SITE(151869)), TX(33)) ? ({ const Value t237464 = e_95570; ({ const Value t237465[] = {TX(199), TX(52)}; invoke(t237464, NM(53), SITE(151866), t237465, uint32_t(2)); }); }) : (equal(get(e_95570, NM(78), SITE(151868)), TX(2403)) ? ({ const Value t237469 = ({ const Value t237466 = e_95570; ({ const Value t237467[] = {TX(199)}; invoke(t237466, NM(53), SITE(151867), t237467, uint32_t(1)); }); }); truthy(t237469) ? t237469 : ({ const Value t237468[] = {e_95570, TX(14034)}; call(G.at12_4388, undefined, t237468, uint32_t(2)); }); }) : ({ const Value t237470[] = {e_95570, TX(14024), TX(14041), TX(2039)}; call(G.at12_4388, undefined, t237470, uint32_t(4)); }))); (num(t237472) * num(({ const Value t237471[] = {e_95570, Value(1.8), Value(4.0)}; call(G.airy_4393, undefined, t237471, uint32_t(3)); }))); }) * 0.8));
}
// function 143816
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value e_95592 = c[0]; 
return Value((({ double t237691 = ({ double t237688 = ({ Value t237684 = ({ Value t237682 = ({ Value t237679 = ({ const Value t237675 = e_95592; ({ const Value t237676[] = {Value(1500.0)}; invoke(t237675, NM(197), SITE(151951), t237676, uint32_t(1)); }); }); add(t237679, Value((0.5 * num(({ const Value t237677 = e_95592; ({ const Value t237678[] = {TX(52)}; invoke(t237677, NM(53), SITE(151952), t237678, uint32_t(1)); }); }))))); }); add(t237682, ({ const Value t237680 = e_95592; ({ const Value t237681[] = {TX(2388), Value(1000.0)}; invoke(t237680, NM(2192), SITE(151953), t237681, uint32_t(2)); }); })); }); (num(t237684) * num(({ const Value t237683[] = {e_95592}; call(G.week_4390, undefined, t237683, uint32_t(1)); }))); }); (t237688 * num(({ Value t237687 = ({ const Value t237685[] = {e_95592, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4389, undefined, t237685, uint32_t(4)); }); add(t237687, ({ const Value t237686[] = {e_95592, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4389, undefined, t237686, uint32_t(4)); })); }))); }); (t237691 * ((equal(get(e_95592, NM(78), SITE(151955)), TX(35)) || equal(get(e_95592, NM(78), SITE(151956)), TX(42))) ? (1.0 - num(({ const Value t237689 = e_95592; ({ const Value t237690[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t237689, NM(395), SITE(151954), t237690, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 143894
Value w16628(const Call& c) { (void)c;     Value e_95661 = c[0]; 
return Value(1.0);
}
// function 144005
Value w16688(const Call& c) { (void)c;     Value e_95726 = c[0]; 
return Value(({ double t238406 = ({ double t238405 = ({ Value t238402 = ({ const Value t238398 = e_95726; ({ const Value t238399[] = {TX(88), TX(7992), TX(1799), TX(182), TX(1903), TX(1746), TX(52)}; invoke(t238398, NM(53), SITE(152313), t238399, uint32_t(7)); }); }); (num(t238402) * (truthy(({ const Value t238400 = e_95726; ({ const Value t238401[] = {TX(1743)}; invoke(t238400, NM(53), SITE(152314), t238401, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238405 * num(({ const Value t238403 = e_95726; ({ const Value t238404[] = {Value((-3.0)), Value(2.0)}; invoke(t238403, NM(377), SITE(152315), t238404, uint32_t(2)); }); }))); }); (t238406 * (truthy(get(e_95726, NM(3092), SITE(152316))) ? 0.5 : 1.4)); }));
}
// function 145952
Value w16988(const Call& c) { (void)c;   const Value r_96648 = c.fn->held_()[0];  Value k_96655 = c[0]; 
return element(r_96648, k_96655);
}
// function 146385
Value w17074(const Call& c) { (void)c;   const Value N8_96901 = c.fn->held_()[0]; Box* who4_96899 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_96912 = c[0]; 
return Value(!truthy(element(element(N8_96901, who4_96899->v), c2_96912)));
}
// function 146385
Value w17076(const Call& c) { (void)c;   const Value N8_96901 = c.fn->held_()[0]; const Value q2_96913 = c.fn->held_()[1];  Value c2_96914 = c[0]; 
return element(element(N8_96901, q2_96913), c2_96914);
}
// cup4 146932
Value f17147(double a2_97178, Value c2_97179, Value box10_97144, Box* q2_97148, Value k_97136, double y_97173, Value x_97133) { Globals& G = *now_; 
return ({ Value t243785 = ({ Value t243784 = q2_97148->v; add(t243784, Value((a2_97178 * num(k_97136)))); }); double t243786 = (y_97173 - (0.095 * num(k_97136))); double t243787 = (0.08 * num(k_97136)); double t243788 = (0.095 * num(k_97136)); f17145(t243785, Value(t243786), Value(t243787), Value(t243788), c2_97179, G.INK7_4466, Value(0.6), Value(0.6), x_97133); });
}
// function 147529
Value w17176(const Call& c) { (void)c;   const Value b_97385 = c.fn->held_()[0]; const Value x_97376 = c.fn->held_()[1]; const Value k_97377 = c.fn->held_()[2];  Value h4_97410 = c[0]; Value n3_97411 = c[1]; 
for (Walk t244341(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t244341.next();) { const Value t244342 = listOf(t244341.now()); Value part_97412 = element(t244342, 0.0); Value al_97413 = element(t244342, 1.0);
{
(void)({ const Value t244344 = glue({TX(14189), Value(({ double t244343 = (num(al_97413) * num(add(n3_97411, Value(1.0)))); (t244343 * (0.85 - (0.3 * num(b_97385)))); })), TX(21)}); set(x_97376, NM(158), t244344, SITE(157426)); t244344; });
(void)({ const double t244345 = Jmax(0.7, (0.013 * num(k_97377))); set(x_97376, NM(162), Value(t244345), SITE(157427)); t244345; });
(void)({ const Value t244346 = x_97376; invoke(t244346, NM(159), SITE(157428), nullptr, uint32_t(0)); });
{ double i_97414 = 0.0;
for (; ({ double t244348 = i_97414; less(Value(t244348), lengthOf(h4_97410, SITE(157429)), 0); }); (void)(i_97414 = (i_97414 + 4.0))) {
{
const Value t244349 = listOf(listed({element(h4_97410, i_97414), element(h4_97410, (i_97414 + 1.0)), element(h4_97410, (i_97414 + 2.0)), element(h4_97410, (i_97414 + 3.0))})); Value a2_97415 = element(t244349, 0.0); Value c2_97416 = element(t244349, 1.0); Value w_97417 = element(t244349, 2.0); Value d_97418 = element(t244349, 3.0); double o_97419 = ((1.0 - num(part_97412)) / 2.0);
(void)({ const Value t244350 = x_97376; ({ const Value t244351[] = {add(a2_97415, Value((num(w_97417) * o_97419))), Value((num(c2_97416) - (num(d_97418) * o_97419)))}; invoke(t244350, NM(166), SITE(157430), t244351, uint32_t(2)); }); });
(void)({ const Value t244352 = x_97376; ({ const Value t244353[] = {add(a2_97415, Value((num(w_97417) * num(add(Value(o_97419), part_97412))))), Value((num(c2_97416) - (num(d_97418) * num(add(Value(o_97419), part_97412)))))}; invoke(t244352, NM(165), SITE(157431), t244353, uint32_t(2)); }); });
}
} }
(void)({ const Value t244354 = x_97376; invoke(t244354, NM(163), SITE(157432), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 147711
Value w17187(const Call& c) { (void)c;   const Value h4_97489 = c.fn->held_()[0];  Value i_97490 = c[0]; 
return ({ const Value t244606[] = {({ const Value t244607 = h4_97489; ({ const Value t244608[] = {i_97490, add(i_97490, Value(2.0))}; invoke(t244607, NM(211), SITE(157659), t244608, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157658)), undefined, t244606, uint32_t(2)); });
}
// room 147813
Value w17193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97526 = get(self, NM(120), SITE(157813));
return (truthy(({ const Value t244785 = ({ const bool t244784 = !truthy(h4_97526); t244784 ? Value(t244784) : get(self, NM(1161), SITE(157814)); }); truthy(t244785) ? t244785 : get(self, NM(2127), SITE(157815)); })) ? Value(1.0) : ({ const Value t244783[] = {h4_97526}; call(G.stretch2_4357, undefined, t244783, uint32_t(1)); }));
}
// share 147921
Value w17221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_97566 = c[0]; 
Value h4_97567 = get(self, NM(120), SITE(157948));
if (truthy(({ const bool t244932 = !truthy(h4_97567); t244932 ? Value(t244932) : get(self, NM(350), SITE(157949)); }))) {
return Value(1.0);
}
Value g_97568 = ({ const Value t244933[] = {v_97566, ({ const Value t244934 = get(h4_97567, NM(1856), SITE(157950)); truthy(t244934) ? t244934 : Value(0.0); })}; call(G.wetShare_4356, undefined, t244933, uint32_t(2)); });
(void)(g_97568 = ({ Value t244938 = g_97568; add(t244938, Value(({ double t244937 = ({ double t244935 = Jmin(num(g_97568), 0.1); (t244935 - num(g_97568)); }); (t244937 * num(({ const Value t244936[] = {get(h4_97567, NM(2906), SITE(157951)), Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t244936, uint32_t(3)); }))); }))); }));
return ({ Value t244941 = g_97568; add(t244941, Value(({ double t244940 = ({ double t244939 = Jmin(num(g_97568), 0.04); (t244939 - num(g_97568)); }); (t244940 * num(get(h4_97567, NM(2879), SITE(157952)))); }))); });
}
// see 149471
Value w17378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98448 = c[0]; 
if (truthy(on13_98448)) {
(void)({ const Value t247189 = TX(2); set(self, NM(3518), t247189, SITE(160135)); t247189; });
}
(void)({ const Value t247190 = self; ({ const Value t247191[] = {TX(3615), Value((truthy(on13_98448) ? 1.0 : 0.0))}; invoke(t247190, NM(448), SITE(160136), t247191, uint32_t(2)); }); });
if (!truthy(on13_98448)) {
(void)({ Value t247193; t247193 = ({ const Value t247194 = get(self, NM(1474), SITE(160137)); if (t247194.none()) goto L247192; ({ const Value t247195[] = {Value(0.0)}; invoke(t247194, NM(458), SITE(160138), t247195, uint32_t(1)); }); }); L247192: t247193; });
}
return undefined;
}
// event 149585
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_98484 = c[0]; Value a2_98485 = c[1]; Value b_98486 = c[2]; 
(void)({ const Value t247314 = get(self, NM(1988), SITE(160276)); ({ const Value t247315[] = {e_98484, a2_98485, b_98486}; invoke(t247314, NM(2034), SITE(160277), t247315, uint32_t(3)); }); });
(void)({ const Value t247316 = get(self, NM(1339), SITE(160278)); ({ const Value t247317[] = {e_98484, a2_98485, b_98486}; invoke(t247316, NM(2034), SITE(160279), t247317, uint32_t(3)); }); });
return undefined;
}
// function 150595
Value w17509(const Call& c) { Globals& G = *now_; (void)c;     Value b_98948 = c[0]; 
return ({ const Value t248929 = get(b_98948, NM(3815), SITE(162068)); truthy(t248929) ? t248929 : Value(({ Value t248928 = get(b_98948, NM(495), SITE(162069)); less(t248928, Value(G.ON_4554), 1); })); });
}
// tease 151621
Value w17596(const Call& c) { (void)c;      
return TX(14546);
}
// then 151661
Value w17607(const Call& c) { (void)c;     Value x_99093 = c[0]; Value k_99094 = c[1]; 
return ({ Arr* t249192 = array(4); spread(t249192, (equal(k_99094, TX(14597)) ? listed({listed({TX(2776), TX(14603), TX(14604)}), listed({TX(2), TX(14605)}), listed({TX(2776), TX(14606), TX(14592)})}) : listed({listed({TX(2), TX(14607)}), listed({TX(2776), TX(14608), TX(14592)}), listed({TX(2776), TX(14609), TX(14592)})}))); t249192->push(listed({TX(1392), TX(192)})); t249192->push(listed({TX(2), TX(14610)})); t249192->push(listed({TX(14611), TX(14612), TX(14613)})); Value{t249192}; });
}
// log 151828
Value w17659(const Call& c) { (void)c;      
return TX(14830);
}
// carName 152669
Value w17840(const Call& c) { Globals& G = *now_; (void)c;     Value i_99351 = c[0]; 
return ({ const Value t249406 = ({ Value t249404; t249404 = ({ const Value t249405 = element(G.T3_4615, i_99351); if (t249405.none()) goto L249403; get(t249405, NM(64), SITE(162666)); }); L249403: t249404; }); truthy(t249406) ? t249406 : add(TX(15335), i_99351); });
}
// function 153329
Value w17980(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99595 = c[0]; 
return ({ const Value t249874 = ({ const Value t249873 = ({ const Value t249872[] = {q2_99595}; call(G.wet5_4765, undefined, t249872, uint32_t(1)); }); truthy(t249873) ? t249873 : Value(equal(get(q2_99595, NM(110), SITE(162976)), Value(30.0))); }); truthy(t249874) ? t249874 : Value(equal(get(q2_99595, NM(110), SITE(162977)), Value(22.0))); });
}
// function 154123
Value w18154(const Call& c) { (void)c;     Value l_99902 = c[0]; 
return get(l_99902, NM(2051), SITE(163848));
}
// whoHas 155584
Value w18266(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100146 = c[0]; Value c2_100147 = c[1]; 
return (({ Value t251561 = ({ Value t251559; t251559 = ({ const Value t251560 = get(c2_100147, NM(53), SITE(164342)); if (t251560.none()) goto L251558; element(t251560, 1.0); }); L251558: t251559; }); equal(t251561, get(c2_100147, NM(924), SITE(164343))); }) ? glue({get(({ Value t251557 = G.HANDS_4644; element(t251557, element(get(c2_100147, NM(53), SITE(164340)), 0.0)); }), NM(64), SITE(164341)), TX(15714)}) : TX(15715));
}
// function 155660
Value w18297(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100233 = c[0]; 
return ({ const Value t252122[] = {get(c3_100233, NM(110), SITE(164932))}; call(G.roadable_4686, undefined, t252122, uint32_t(1)); });
}
// function 155679
Value w18318(const Call& c) { (void)c;     Value x_100265 = c[0]; 
return element(x_100265, 1.0);
}
// function 155680
Value w18321(const Call& c) { Globals& G = *now_; (void)c;     const Value t252235 = listOf(c[0]); Value n3_100269 = element(t252235, 0.0); Value v_100270 = element(t252235, 1.0); 
return listed({({ const Value t252236[] = {n3_100269}; call(G.cap3_4673, undefined, t252236, uint32_t(1)); }), ({ const Value t252237[] = {v_100270}; call(G.money_4599, undefined, t252237, uint32_t(1)); })});
}
// garage 155682
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100278 = c[0]; Value id_100279 = c[1]; 
Value g_100280 = Value(array());
if ((looseEqual(id_100279, null) || !truthy(({ const Value t252242[] = {s2_100278, id_100279}; call(G.own7_4714, undefined, t252242, uint32_t(2)); })))) {
{
for (Walk t252243(get(s2_100278, NM(1391), SITE(165028))); t252243.next();) { Value c3_100290 = t252243.now();
(void)({ const Value t252244 = g_100280; ({ const Value t252245[] = {made(SHAPE(2523), {TX(2525), get(c3_100290, NM(110), SITE(165029)), ({ const Value t252246[] = {s2_100278, c3_100290}; call(G.asLeft_4862, undefined, t252246, uint32_t(2)); }), ({ const Value t252247[] = {get(c3_100290, NM(110), SITE(165030))}; call(G.ours2_4619, undefined, t252247, uint32_t(1)); }), ({ const Value t252248[] = {c3_100290}; call(G.coatOf_4689, undefined, t252248, uint32_t(1)); }), (({ Value t252253 = get(c3_100290, NM(924), SITE(165043)); less(t252253, ({ const Value t252252[] = {s2_100278}; call(G.stamp2_4713, undefined, t252252, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t252250 = ({ const Value t252249 = get(c3_100290, NM(1837), SITE(165031)); !truthy(t252249) ? t252249 : Value(!truthy(get(c3_100290, NM(1449), SITE(165032)))); }); !truthy(t252250) ? t252250 : Value(!truthy(get(c3_100290, NM(1500), SITE(165033)))); })) ? TX(15942) : TX(3638)) : (truthy(get(c3_100290, NM(1914), SITE(165042))) ? TX(3639) : (truthy(get(c3_100290, NM(1928), SITE(165041))) ? ((less(get(c3_100290, NM(1839), SITE(165034)), Value(0.0), 1) && less(get(c3_100290, NM(1846), SITE(165035)), Value(0.0), 1)) ? TX(15943) : TX(15944)) : glue({get(({ Value t252251 = G.CARS4_4610; element(t252251, get(c3_100290, NM(110), SITE(165036))); }), NM(395), SITE(165037)), TX(2762), (truthy(get(c3_100290, NM(1449), SITE(165040))) ? glue({get(c3_100290, NM(1449), SITE(165038)), TX(3460), (less(get(c3_100290, NM(1449), SITE(165039)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(15945)), TX(15946)})))), listed({({ const Value t252254[] = {TX(15947), (equal(({ Value t252256; t252256 = ({ const Value t252257 = get(c3_100290, NM(1914), SITE(165046)); if (t252257.none()) goto L252255; get(t252257, NM(85), SITE(165047)); }); L252255: t252256; }), TX(2742)) ? listed({TX(1110), Value(toStr(get(c3_100290, NM(49), SITE(165044))))}) : listed({TX(192), get(c3_100290, NM(49), SITE(165045))}))}; call(G.go_4857, undefined, t252254, uint32_t(2)); })})})}; invoke(t252244, NM(2), SITE(165048), t252245, uint32_t(1)); }); });
}
(void)({ const Value t252258 = g_100280; ({ const Value t252259[] = {made(SHAPE(2524), {Value(1.0), TX(15948), ({ const Value t252268 = ({ const Value t252266 = ({ const Value t252264 = ({ const Value t252262 = ({ const Value t252260 = global(NM(50), SITE(165049)); ({ const Value t252261[] = {G.GEAR_4715}; invoke(t252260, NM(442), SITE(165050), t252261, uint32_t(1)); }); }); ({ const Value t252263[] = {Value(function(w18329, "", 1, {s2_100278}, 2))}; invoke(t252262, NM(52), SITE(165051), t252263, uint32_t(1)); }); }); ({ const Value t252265[] = {Value(function(w18330, "", 1, {}, 2))}; invoke(t252264, NM(16), SITE(165052), t252265, uint32_t(1)); }); }); ({ const Value t252267[] = {TX(2680)}; invoke(t252266, NM(17), SITE(165053), t252267, uint32_t(1)); }); }); truthy(t252268) ? t252268 : TX(15949); }), ({ const Value t252273 = ({ const Value t252271 = ({ const Value t252269 = global(NM(50), SITE(165054)); ({ const Value t252270[] = {G.GEAR_4715}; invoke(t252269, NM(442), SITE(165055), t252270, uint32_t(1)); }); }); ({ const Value t252272[] = {Value(function(w18331, "", 1, {s2_100278}, 2))}; invoke(t252271, NM(52), SITE(165056), t252272, uint32_t(1)); }); }); ({ const Value t252274[] = {Value(function(w18332, "", 1, {}, 2))}; invoke(t252273, NM(16), SITE(165057), t252274, uint32_t(1)); }); })})}; invoke(t252258, NM(2), SITE(165058), t252259, uint32_t(1)); }); });
(void)({ const Value t252275 = g_100280; ({ Arr* t252276 = array(1); spread(t252276, ({ const Value t252277 = G.W7_4865; ({ const Value t252278[] = {s2_100278}; invoke(t252277, NM(870), SITE(165059), t252278, uint32_t(1)); }); })); const Value t252276r = invoke(t252275, NM(2), SITE(165060), t252276->a, uint32_t(t252276->n)); keep(t252276); t252276r; }); });
if (!truthy(lengthOf(get(s2_100278, NM(1391), SITE(165061)), SITE(165062)))) {
(void)({ const Value t252279 = g_100280; ({ const Value t252280[] = {made(SHAPE(708), {TX(15950), TX(15951), listed({({ const Value t252281[] = {TX(15792), listed({TX(3634)})}; call(G.go_4857, undefined, t252281, uint32_t(2)); })})})}; invoke(t252279, NM(974), SITE(165063), t252280, uint32_t(1)); }); });
}
return made(SHAPE(2525), {TX(192), TX(15952), g_100280, G.SCREENS_4859});
}
}
if (truthy(get(({ const Value t252282[] = {s2_100278, id_100279}; call(G.own7_4714, undefined, t252282, uint32_t(2)); }), NM(1928), SITE(165064)))) {
return ({ const Value t252283 = G.W7_4865; ({ const Value t252284[] = {s2_100278, ({ const Value t252285[] = {s2_100278, id_100279}; call(G.own7_4714, undefined, t252285, uint32_t(2)); })}; invoke(t252283, NM(1905), SITE(165065), t252284, uint32_t(2)); }); });
}
if (equal(({ Value t252287; t252287 = ({ const Value t252289 = get(({ const Value t252288[] = {s2_100278, id_100279}; call(G.own7_4714, undefined, t252288, uint32_t(2)); }), NM(1914), SITE(165066)); if (t252289.none()) goto L252286; get(t252289, NM(85), SITE(165067)); }); L252286: t252287; }), TX(2742))) {
return ({ const Value t252290 = G.W7_4865; ({ const Value t252291[] = {s2_100278, Value(toStr(id_100279))}; invoke(t252290, NM(1904), SITE(165068), t252291, uint32_t(2)); }); });
}
Value c2_100281 = ({ const Value t252292[] = {s2_100278, id_100279}; call(G.own7_4714, undefined, t252292, uint32_t(2)); }); Value k_100282 = ({ Value t252293 = G.CARS4_4610; element(t252293, get(c2_100281, NM(110), SITE(165069))); }); Value heard_100283 = ({ const Value t252294 = get(c2_100281, NM(1911), SITE(165070)); ({ const Value t252295[] = {Value(function(w18333, "", 1, {}, 2))}; invoke(t252294, NM(52), SITE(165071), t252295, uint32_t(1)); }); }); bool away3_100284 = ({ Value t252297 = get(c2_100281, NM(924), SITE(165072)); less(t252297, ({ const Value t252296[] = {s2_100278}; call(G.stamp2_4713, undefined, t252296, uint32_t(1)); }), 1); }); Value gone2_100285 = (away3_100284 ? ({ const Value t252298[] = {s2_100278, c2_100281}; call(G.whoHas_4863, undefined, t252298, uint32_t(2)); }) : (truthy(get(c2_100281, NM(1914), SITE(165073))) ? TX(3295) : TX(2))); Value jobs_100286 = ({ const Value t252304 = ({ Arr* t252299 = array(8); spread(t252299, ({ const Value t252302 = ({ const Value t252300 = heard_100283; ({ const Value t252301[] = {Value(function(w18334, "", 1, {}, 2))}; invoke(t252300, NM(52), SITE(165074), t252301, uint32_t(1)); }); }); ({ const Value t252303[] = {Value(function(w18335, "", 1, {}, 2))}; invoke(t252302, NM(16), SITE(165075), t252303, uint32_t(1)); }); })); t252299->push(TX(3202)); t252299->push(TX(3193)); t252299->push(TX(3192)); t252299->push(TX(51)); t252299->push(TX(2728)); spread(t252299, (truthy(get(k_100282, NM(1917), SITE(165076))) ? listed({TX(2726)}) : Value(array()))); spread(t252299, (less(get(c2_100281, NM(6), SITE(165077)), Value(80.0), 0) ? listed({TX(1446)}) : Value(array()))); Value{t252299}; }); ({ const Value t252305[] = {Value(function(w18336, "", 1, {c2_100281, k_100282}, 2))}; invoke(t252304, NM(52), SITE(165078), t252305, uint32_t(1)); }); });
(void)({ const Value t252306 = g_100280; ({ const Value t252307[] = {made(SHAPE(708), {TX(15895), (truthy(lengthOf(heard_100283, SITE(165082))) ? ({ const Value t252310 = ({ const Value t252308 = heard_100283; ({ const Value t252309[] = {Value(function(w18337, "", 1, {s2_100278, c2_100281}, 2))}; invoke(t252308, NM(16), SITE(165079), t252309, uint32_t(1)); }); }); ({ const Value t252311[] = {TX(197)}; invoke(t252310, NM(17), SITE(165080), t252311, uint32_t(1)); }); }) : (truthy(get(c2_100281, NM(1923), SITE(165081))) ? TX(15953) : TX(15954))), listed({({ const Value t252312[] = {TX(15955), listed({TX(178), get(c2_100281, NM(49), SITE(165083))}), made(SHAPE(714), {Value(1.0), (less(({ const Value t252313 = get(c2_100281, NM(1972), SITE(165084)); truthy(t252313) ? t252313 : Value(0.0); }), Value(70.0), 3) ? TX(15956) : TX(15957)), gone2_100285})}; call(G.ch_4856, undefined, t252312, uint32_t(3)); }), ({ const Value t252314[] = {TX(15958), listed({TX(2385), get(c2_100281, NM(49), SITE(165085)), TX(2884)}), made(SHAPE(713), {Value(50.0), TX(15959), gone2_100285})}; call(G.ch_4856, undefined, t252314, uint32_t(3)); }), ({ const Value t252315[] = {TX(15960), listed({TX(2385), get(c2_100281, NM(49), SITE(165086)), TX(2886)}), made(SHAPE(713), {Value(140.0), TX(15961), gone2_100285})}; call(G.ch_4856, undefined, t252315, uint32_t(3)); }), ({ const Value t252316[] = {TX(2902), listed({TX(2733), get(c2_100281, NM(49), SITE(165087))}), made(SHAPE(716), {Value(200.0), Value(1.0), glue({TX(15962), (truthy(get(k_100282, NM(1917), SITE(165088))) ? TX(15963) : TX(15964)), TX(15965)}), (truthy(({ const Value t252317[] = {s2_100278, c2_100281}; call(G.ready6_4711, undefined, t252317, uint32_t(2)); })) ? TX(2) : (away3_100284 ? gone2_100285 : TX(3093)))})}; call(G.ch_4856, undefined, t252316, uint32_t(3)); })})})}; invoke(t252306, NM(2), SITE(165089), t252307, uint32_t(1)); }); });
if (truthy(({ const Value t252320 = ({ const Value t252318[] = {s2_100278, c2_100281}; call(G.ready6_4711, undefined, t252318, uint32_t(2)); }); !truthy(t252320) ? t252320 : ({ const Value t252319[] = {get(c2_100281, NM(110), SITE(165090))}; call(G.roadable_4686, undefined, t252319, uint32_t(1)); }); }))) {
(void)({ const Value t252321 = g_100280; ({ const Value t252322[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(2526), {TX(2900), listed({TX(2787), get(c2_100281, NM(49), SITE(165091))}), (less(get(c2_100281, NM(1500), SITE(165093)), Value(800.0), 0) ? glue({TX(15966), ({ const Value t252323[] = {get(c2_100281, NM(110), SITE(165092)), TX(3208), TX(3209)}; call(G.by2_4627, undefined, t252323, uint32_t(3)); }), TX(15967)}) : TX(15968))})})})}; invoke(t252321, NM(2), SITE(165094), t252322, uint32_t(1)); }); });
}
if (truthy(get(c2_100281, NM(1914), SITE(165095)))) {
(void)({ const Value t252324 = g_100280; ({ const Value t252325[] = {made(SHAPE(708), {TX(2873), glue({get(({ const Value t252326[] = {get(get(c2_100281, NM(1914), SITE(165096)), NM(85), SITE(165097)), get(c2_100281, NM(110), SITE(165098))}; call(G.jobOf_4643, undefined, t252326, uint32_t(2)); }), NM(64), SITE(165099)), TX(2762), get(get(c2_100281, NM(1914), SITE(165100)), NM(12), SITE(165101)), TX(2948), (less(get(get(c2_100281, NM(1914), SITE(165102)), NM(12), SITE(165103)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2863)}), listed({({ const Value t252327[] = {TX(2864), listed({TX(2865), get(c2_100281, NM(49), SITE(165104))}), made(SHAPE(2527), {Value(1.0)})}; call(G.ch_4856, undefined, t252327, uint32_t(3)); })})})}; invoke(t252324, NM(2), SITE(165105), t252325, uint32_t(1)); }); });
}
(void)({ const Value t252328 = g_100280; ({ Arr* t252329 = array(1); spread(t252329, ({ const Value t252330 = G.W7_4865; ({ const Value t252331[] = {s2_100278, c2_100281}; invoke(t252330, NM(861), SITE(165106), t252331, uint32_t(2)); }); })); const Value t252329r = invoke(t252328, NM(2), SITE(165107), t252329->a, uint32_t(t252329->n)); keep(t252329); t252329r; }); });
for (Walk t252332(jobs_100286); t252332.next();) { Value j_100300 = t252332.now();
{
Value w_100301 = ({ const Value t252337 = ({ const Value t252335 = ({ const Value t252333 = global(NM(50), SITE(165108)); ({ const Value t252334[] = {G.HANDS_4644}; invoke(t252333, NM(442), SITE(165109), t252334, uint32_t(1)); }); }); ({ const Value t252336[] = {Value(function(w18338, "", 1, {s2_100278, c2_100281, j_100300}, 2))}; invoke(t252335, NM(16), SITE(165110), t252336, uint32_t(1)); }); }); ({ const Value t252338[] = {Value(function(w18339, "", 1, {}, 2))}; invoke(t252337, NM(52), SITE(165111), t252338, uint32_t(1)); }); });
(void)({ const Value t252339 = g_100280; ({ const Value t252340[] = {made(SHAPE(2528), {Value(1.0), glue({TX(15969), ({ const Value t252341[] = {({ const Value t252342 = global(NM(14), SITE(165112)); ({ Arr* t252343 = array(1); spread(t252343, ({ const Value t252344 = w_100301; ({ const Value t252345[] = {Value(function(w18340, "", 1, {}, 2))}; invoke(t252344, NM(16), SITE(165113), t252345, uint32_t(1)); }); })); const Value t252343r = invoke(t252342, NM(287), SITE(165114), t252343->a, uint32_t(t252343->n)); keep(t252343); t252343r; }); })}; call(G.money_4599, undefined, t252341, uint32_t(1)); })}), get(({ const Value t252346[] = {j_100300, get(c2_100281, NM(110), SITE(165115))}; call(G.jobOf_4643, undefined, t252346, uint32_t(2)); }), NM(64), SITE(165116)), glue({(truthy(element(G.JOBS_4780, j_100300)) ? get(({ const Value t252347[] = {j_100300, get(c2_100281, NM(110), SITE(165117))}; call(G.jobOf_4643, undefined, t252347, uint32_t(2)); }), NM(1683), SITE(165118)) : ({ const Value t252352 = ({ const Value t252350 = listed({get(({ const Value t252348[] = {j_100300, get(c2_100281, NM(110), SITE(165119))}; call(G.faultOf_4642, undefined, t252348, uint32_t(2)); }), NM(128), SITE(165120)), get(({ const Value t252349[] = {j_100300, get(c2_100281, NM(110), SITE(165121))}; call(G.faultOf_4642, undefined, t252349, uint32_t(2)); }), NM(1683), SITE(165122))}); ({ const Value t252351[] = {global(NM(501), SITE(165123))}; invoke(t252350, NM(52), SITE(165124), t252351, uint32_t(1)); }); }); ({ const Value t252353[] = {TX(197)}; invoke(t252352, NM(17), SITE(165125), t252353, uint32_t(1)); }); })), (({ Value t252358 = ({ const Value t252354 = global(NM(14), SITE(165126)); ({ Arr* t252355 = array(1); spread(t252355, ({ const Value t252356 = w_100301; ({ const Value t252357[] = {Value(function(w18341, "", 1, {}, 2))}; invoke(t252356, NM(16), SITE(165127), t252357, uint32_t(1)); }); })); const Value t252355r = invoke(t252354, NM(287), SITE(165128), t252355->a, uint32_t(t252355->n)); keep(t252355); t252355r; }); }); less(t252358, Value(f4983(c2_100281)), 1); }) ? TX(15970) : TX(2))}), ({ const Value t252359 = w_100301; ({ const Value t252360[] = {Value(function(w18342, "", 1, {c2_100281, j_100300}, 2))}; invoke(t252359, NM(16), SITE(165129), t252360, uint32_t(1)); }); })})}; invoke(t252339, NM(2), SITE(165130), t252340, uint32_t(1)); }); });
}
}
(void)({ const Value t252361 = g_100280; ({ const Value t252362[] = {made(SHAPE(2528), {Value(1.0), glue({Value(Jround(num(get(get(c2_100281, NM(1695), SITE(165131)), NM(12), SITE(165132))))), TX(15971)}), TX(2692), glue({({ const Value t252363[] = {get(c2_100281, NM(110), SITE(165133)), get(get(c2_100281, NM(1695), SITE(165134)), NM(56), SITE(165135))}; call(G.tyreName_4630, undefined, t252363, uint32_t(2)); }), TX(2801)}), ({ Arr* t252364 = array(2); spread(t252364, ({ const Value t252365 = get(c2_100281, NM(870), SITE(165136)); ({ const Value t252366[] = {Value(function(w18343, "", 2, {c2_100281}, 2))}; invoke(t252365, NM(16), SITE(165137), t252366, uint32_t(1)); }); })); spread(t252364, ({ const Value t252368 = ({ const Value t252367[] = {get(c2_100281, NM(110), SITE(165138))}; call(G.kindsFor_4631, undefined, t252367, uint32_t(1)); }); ({ const Value t252369[] = {Value(function(w18344, "", 1, {c2_100281}, 2))}; invoke(t252368, NM(16), SITE(165139), t252369, uint32_t(1)); }); })); Value{t252364}; })})}; invoke(t252361, NM(2), SITE(165140), t252362, uint32_t(1)); }); });
{
Value l_100311 = ({ const Value t252370[] = {get(c2_100281, NM(110), SITE(165141))}; call(G.hornsFor_4728, undefined, t252370, uint32_t(1)); }); Value now5_100312 = ({ const Value t252371[] = {({ const Value t252372[] = {c2_100281}; call(G.hornOf_4727, undefined, t252372, uint32_t(1)); })}; call(G.hornAt_4726, undefined, t252371, uint32_t(1)); }); Value off3_100313 = gone2_100285;
if (truthy(lengthOf(l_100311, SITE(165142)))) {
(void)({ const Value t252373 = g_100280; ({ const Value t252374[] = {made(SHAPE(2528), {Value(1.0), (truthy(now5_100312) ? get(now5_100312, NM(64), SITE(165143)) : get(({ const Value t252375[] = {get(c2_100281, NM(110), SITE(165144))}; call(G.builtHorn_4729, undefined, t252375, uint32_t(1)); }), NM(64), SITE(165145))), TX(15972), (truthy(now5_100312) ? get(now5_100312, NM(476), SITE(165146)) : get(({ const Value t252376[] = {get(c2_100281, NM(110), SITE(165147))}; call(G.builtHorn_4729, undefined, t252376, uint32_t(1)); }), NM(37), SITE(165148))), ({ Arr* t252377 = array(2); spread(t252377, (truthy(now5_100312) ? listed({({ const Value t252378[] = {glue({TX(15973), ({ const Value t252379[] = {get(now5_100312, NM(64), SITE(165149))}; call(G.low6_4674, undefined, t252379, uint32_t(1)); })}), listed({TX(15974), get(c2_100281, NM(49), SITE(165150))}), made(SHAPE(2529), {get(now5_100312, NM(115), SITE(165151)), TX(15975), off3_100313})}; call(G.ch_4856, undefined, t252378, uint32_t(3)); })}) : Value(array()))); spread(t252377, ({ const Value t252384 = ({ const Value t252382 = ({ const Value t252380 = l_100311; ({ const Value t252381[] = {Value(function(w18345, "", 1, {now5_100312}, 2))}; invoke(t252380, NM(52), SITE(165152), t252381, uint32_t(1)); }); }); ({ const Value t252383[] = {Value(function(w18346, "", 2, {s2_100278}, 2))}; invoke(t252382, NM(67), SITE(165153), t252383, uint32_t(1)); }); }); ({ const Value t252385[] = {Value(function(w18347, "", 1, {s2_100278, c2_100281, off3_100313}, 2))}; invoke(t252384, NM(16), SITE(165154), t252385, uint32_t(1)); }); })); Value{t252377}; })})}; invoke(t252373, NM(2), SITE(165155), t252374, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_100281, NM(1951), SITE(165156)))) {
(void)({ const Value t252386 = g_100280; ({ const Value t252387[] = {made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(15976), listed({TX(4183), get(c2_100281, NM(49), SITE(165157))}), glue({TX(15977), get(({ const Value t252388[] = {get(c2_100281, NM(110), SITE(165158)), ({ const Value t252389[] = {c2_100281}; call(G.coatOf_4689, undefined, t252389, uint32_t(1)); })}; call(G.paintOf2_1261, undefined, t252388, uint32_t(2)); }), NM(115), SITE(165159)), TX(15978), ({ const Value t252390[] = {({ const Value t252391[] = {get(c2_100281, NM(110), SITE(165160)), TX(1341)}; call(G.sprayPrice_4690, undefined, t252391, uint32_t(2)); })}; call(G.money_4599, undefined, t252390, uint32_t(1)); }), TX(2801)}), gone2_100285})})})}; invoke(t252386, NM(2), SITE(165161), t252387, uint32_t(1)); }); });
}
(void)({ const Value t252392 = g_100280; ({ const Value t252393[] = {made(SHAPE(2524), {Value(1.0), TX(15979), glue({(equal(get(c2_100281, NM(1921), SITE(165171)), Value(1.0)) ? ({ const Value t252394[] = {({ const Value t252404 = ({ Arr* t252395 = array(2); t252395->push(({ const Value t252396[] = {get(c2_100281, NM(110), SITE(165162)), (equal(({ const Value t252397[] = {get(c2_100281, NM(110), SITE(165163))}; call(G.bodyOf_87, undefined, t252397, uint32_t(1)); }), Value(12.0)) ? TX(15980) : TX(15981)), TX(15982)}; call(G.by2_4627, undefined, t252396, uint32_t(3)); })); spread(t252395, ({ const Value t252402 = ({ const Value t252400 = ({ const Value t252398 = global(NM(50), SITE(165164)); ({ const Value t252399[] = {G.PARTS2_4791}; invoke(t252398, NM(442), SITE(165165), t252399, uint32_t(1)); }); }); ({ const Value t252401[] = {Value(function(w18348, "", 1, {c2_100281}, 2))}; invoke(t252400, NM(52), SITE(165166), t252401, uint32_t(1)); }); }); ({ const Value t252403[] = {Value(function(w18349, "", 1, {}, 2))}; invoke(t252402, NM(16), SITE(165167), t252403, uint32_t(1)); }); })); Value{t252395}; }); ({ const Value t252405[] = {TX(2680)}; invoke(t252404, NM(17), SITE(165168), t252405, uint32_t(1)); }); })}; call(G.cap3_4673, undefined, t252394, uint32_t(1)); }) : glue({TX(15977), ({ const Value t252406[] = {({ const Value t252407[] = {get(c2_100281, NM(110), SITE(165169)), get(c2_100281, NM(1921), SITE(165170))}; call(G.finalName_4795, undefined, t252407, uint32_t(2)); })}; call(G.low6_4674, undefined, t252406, uint32_t(1)); })})), TX(2801), (truthy(get(c2_100281, NM(1922), SITE(165172))) ? TX(2) : TX(15983))}), ({ Arr* t252408 = array(3); spread(t252408, (!equal(get(k_100282, NM(56), SITE(165175)), TX(1159)) ? ({ const Value t252411 = ({ const Value t252409 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t252410[] = {Value(function(w18350, "", 1, {c2_100281}, 2))}; invoke(t252409, NM(52), SITE(165173), t252410, uint32_t(1)); }); }); ({ const Value t252412[] = {Value(function(w18351, "", 1, {c2_100281, gone2_100285}, 2))}; invoke(t252411, NM(472), SITE(165174), t252412, uint32_t(1)); }); }) : Value(array()))); spread(t252408, ({ const Value t252417 = ({ const Value t252415 = ({ const Value t252413 = global(NM(50), SITE(165176)); ({ const Value t252414[] = {G.PARTS2_4791}; invoke(t252413, NM(442), SITE(165177), t252414, uint32_t(1)); }); }); ({ const Value t252416[] = {Value(function(w18353, "", 1, {c2_100281}, 2))}; invoke(t252415, NM(52), SITE(165178), t252416, uint32_t(1)); }); }); ({ const Value t252418[] = {Value(function(w18354, "", 1, {c2_100281}, 2))}; invoke(t252417, NM(16), SITE(165179), t252418, uint32_t(1)); }); })); spread(t252408, (truthy(get(get(c2_100281, NM(531), SITE(165183)), NM(2050), SITE(165184))) ? listed({({ const Value t252419[] = {TX(15984), listed({TX(814), get(c2_100281, NM(49), SITE(165180))}), made(SHAPE(713), {Value(90.0), glue({Value(Jround(((num(({ const Value t252420 = get(c2_100281, NM(676), SITE(165181)); truthy(t252420) ? t252420 : Value(0.0); })) / 5.0) * 100.0))), TX(15985)}), (less(get(c2_100281, NM(676), SITE(165182)), Value(5.0), 3) ? TX(15508) : TX(2))})}; call(G.ch_4856, undefined, t252419, uint32_t(3)); })}) : Value(array()))); Value{t252408}; })})}; invoke(t252392, NM(2), SITE(165185), t252393, uint32_t(1)); }); });
(void)({ const Value t252421 = g_100280; ({ const Value t252422[] = {made(SHAPE(2524), {Value(1.0), TX(15986), (!truthy(get(c2_100281, NM(588), SITE(165199))) ? TX(15987) : (truthy(({ const Value t252426 = get(get(c2_100281, NM(588), SITE(165192)), NM(2341), SITE(165193)); truthy(t252426) ? t252426 : Value(((!truthy(get(get(c2_100281, NM(588), SITE(165194)), NM(2341), SITE(165195))) && !truthy(get(get(c2_100281, NM(588), SITE(165196)), NM(1215), SITE(165197)))) && ({ Value t252425 = get(c2_100281, NM(1923), SITE(165198)); equal(t252425, ({ const Value t252424[] = {s2_100278}; call(G.stamp2_4713, undefined, t252424, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_100281, NM(588), SITE(165188)), NM(1215), SITE(165189))) ? (equal(get(get(c2_100281, NM(588), SITE(165186)), NM(135), SITE(165187)), TX(14572)) ? TX(15988) : TX(15989)) : TX(15990)) : glue({({ const Value t252423[] = {get(get(c2_100281, NM(588), SITE(165190)), NM(135), SITE(165191))}; call(G.cap3_4673, undefined, t252423, uint32_t(1)); }), TX(15991)}))), (equal(get(k_100282, NM(56), SITE(165201)), TX(1159)) ? Value(array()) : ({ const Value t252427 = listed({TX(14572), TX(13988)}); ({ const Value t252428[] = {Value(function(w18355, "", 1, {s2_100278, c2_100281}, 2))}; invoke(t252427, NM(472), SITE(165200), t252428, uint32_t(1)); }); }))})}; invoke(t252421, NM(2), SITE(165202), t252422, uint32_t(1)); }); });
if (truthy(({ const Value t252429 = get(get(c2_100281, NM(531), SITE(165203)), NM(2050), SITE(165204)); truthy(t252429) ? t252429 : get(get(c2_100281, NM(531), SITE(165205)), NM(1913), SITE(165206)); }))) {
(void)({ const Value t252430 = g_100280; ({ const Value t252431[] = {made(SHAPE(2509), {TX(15818), TX(15992), ({ const Value t252432[] = {c2_100281}; call(G.tuneLimits_4825, undefined, t252432, uint32_t(1)); }), ({ const Value t252433[] = {s2_100278, c2_100281}; call(G.dials_4839, undefined, t252433, uint32_t(2)); })})}; invoke(t252430, NM(2), SITE(165207), t252431, uint32_t(1)); }); });
}
Value et_100287 = ({ const Value t252434[] = {c2_100281}; call(G.expected_4707, undefined, t252434, uint32_t(1)); }); Value miss_100288 = ({ const Value t252435 = listed({TX(3033), TX(3032), TX(3035), TX(3034), TX(3036)}); ({ const Value t252436[] = {Value(function(w18357, "", 1, {c2_100281}, 2))}; invoke(t252435, NM(52), SITE(165208), t252436, uint32_t(1)); }); });
if (truthy(({ const Value t252437 = listed({TX(2525)}); ({ const Value t252438[] = {get(k_100282, NM(56), SITE(165209))}; invoke(t252437, NM(277), SITE(165210), t252438, uint32_t(1)); }); }))) {
(void)({ const Value t252439 = g_100280; ({ const Value t252440[] = {made(SHAPE(2524), {Value(1.0), TX(15993), glue({TX(15994), ({ const Value t252441[] = {et_100287}; call(G.sec5_4601, undefined, t252441, uint32_t(1)); }), TX(3480), ({ const Value t252448 = ({ const Value t252446 = ({ const Value t252444 = ({ const Value t252442 = global(NM(50), SITE(165211)); ({ const Value t252443[] = {get(c2_100281, NM(2047), SITE(165212))}; invoke(t252442, NM(442), SITE(165213), t252443, uint32_t(1)); }); }); ({ const Value t252445[] = {Value(function(w18358, "", 1, {}, 2))}; invoke(t252444, NM(16), SITE(165214), t252445, uint32_t(1)); }); }); ({ const Value t252447[] = {TX(2680)}; invoke(t252446, NM(17), SITE(165215), t252447, uint32_t(1)); }); }); truthy(t252448) ? t252448 : TX(15995); })}), ({ const Value t252449 = miss_100288; ({ const Value t252450[] = {Value(function(w18359, "", 1, {c2_100281}, 2))}; invoke(t252449, NM(16), SITE(165216), t252450, uint32_t(1)); }); })})}; invoke(t252439, NM(2), SITE(165217), t252440, uint32_t(1)); }); });
}
Value now4_100289 = ({ const Value t252451[] = {s2_100278, c2_100281}; call(G.asLeft_4862, undefined, t252451, uint32_t(2)); });
if (truthy(get(c2_100281, NM(2086), SITE(165218)))) {
(void)({ const Value t252452 = g_100280; ({ const Value t252453[] = {made(SHAPE(708), {TX(2906), ({ const Value t252454[] = {c2_100281}; call(G.NOTYOURS_4835, undefined, t252454, uint32_t(1)); }), Value(array())})}; invoke(t252452, NM(2), SITE(165219), t252453, uint32_t(1)); }); });
} else {
(void)({ const Value t252455 = g_100280; ({ const Value t252456[] = {made(SHAPE(2528), {Value(1.0), ({ const Value t252457[] = {({ const Value t252458[] = {now4_100289, ({ const Value t252459[] = {c2_100281}; call(G.dealer_4737, undefined, t252459, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t252458, uint32_t(2)); })}; call(G.money_4599, undefined, t252457, uint32_t(1)); }), TX(2906), ({ const Value t252469 = ({ const Value t252467 = listed({(less(({ const Value t252465[] = {c2_100281}; call(G.told3_4736, undefined, t252465, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(15996), ({ const Value t252460[] = {Value(({ Value t252464 = ({ const Value t252461[] = {now4_100289, ({ const Value t252462[] = {c2_100281}; call(G.dealer_4737, undefined, t252462, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t252461, uint32_t(2)); }); (num(t252464) - num(({ const Value t252463[] = {now4_100289, Value(0.76)}; call(G.ofWorth_4739, undefined, t252463, uint32_t(2)); }))); }))}; call(G.money_4599, undefined, t252460, uint32_t(1)); }), TX(2801)}) : TX(2)), (truthy(({ const Value t252466[] = {c2_100281}; call(G.hornOf_4727, undefined, t252466, uint32_t(1)); })) ? TX(15997) : TX(2))}); ({ const Value t252468[] = {global(NM(501), SITE(165220))}; invoke(t252467, NM(52), SITE(165221), t252468, uint32_t(1)); }); }); ({ const Value t252470[] = {TX(197)}; invoke(t252469, NM(17), SITE(165222), t252470, uint32_t(1)); }); }), listed({({ const Value t252471[] = {TX(15998), listed({TX(4588), get(c2_100281, NM(49), SITE(165223))}), made(SHAPE(2491), {({ const Value t252472[] = {now4_100289, ({ const Value t252473[] = {c2_100281}; call(G.dealer_4737, undefined, t252473, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t252472, uint32_t(2)); }), TX(15999), (away3_100284 ? gone2_100285 : (truthy(get(c2_100281, NM(1914), SITE(165224))) ? TX(15465) : TX(2)))})}; call(G.ch_4856, undefined, t252471, uint32_t(3)); }), ({ const Value t252474[] = {TX(16000), listed({TX(16001), get(c2_100281, NM(49), SITE(165225))}), made(SHAPE(713), {Value(40.0), glue({TX(16002), ({ const Value t252478 = ({ const Value t252476 = ({ const Value t252475[] = {c2_100281}; call(G.advert_4738, undefined, t252475, uint32_t(1)); }); ({ const Value t252477[] = {Value(function(w18360, "", 1, {now4_100289}, 2))}; invoke(t252476, NM(16), SITE(165226), t252477, uint32_t(1)); }); }); ({ const Value t252479[] = {TX(3505)}; invoke(t252478, NM(17), SITE(165227), t252479, uint32_t(1)); }); }), TX(16003)}), (truthy(get(c2_100281, NM(1958), SITE(165229))) ? TX(2824) : (away3_100284 ? gone2_100285 : (truthy(get(c2_100281, NM(1914), SITE(165228))) ? TX(15465) : TX(2))))})}; call(G.ch_4856, undefined, t252474, uint32_t(3)); })})})}; invoke(t252455, NM(2), SITE(165230), t252456, uint32_t(1)); }); });
}
return made(SHAPE(2530), {TX(192), (equal(get(c2_100281, NM(56), SITE(165232)), TX(1159)) ? null : made(SHAPE(61), {({ const Value t252480 = get(c2_100281, NM(1972), SITE(165231)); truthy(t252480) ? t252480 : Value(0.0); })})), ({ const Value t252481[] = {get(c2_100281, NM(110), SITE(165233))}; call(G.ours2_4619, undefined, t252481, uint32_t(1)); }), glue({((away3_100284 && ({ Value t252496 = ({ Value t252494; t252494 = ({ const Value t252495 = get(c2_100281, NM(53), SITE(165240)); if (t252495.none()) goto L252493; element(t252495, 1.0); }); L252493: t252494; }); equal(t252496, get(c2_100281, NM(924), SITE(165241))); })) ? glue({TX(2950), element(({ const Value t252483 = get(({ Value t252482 = G.HANDS_4644; element(t252482, element(get(c2_100281, NM(53), SITE(165234)), 0.0)); }), NM(64), SITE(165235)); ({ const Value t252484[] = {TX(197)}; invoke(t252483, NM(20), SITE(165236), t252484, uint32_t(1)); }); }), 0.0), TX(16004), ((({ Value t252492 = get(c2_100281, NM(924), SITE(165239)); (num(t252492) - num(({ const Value t252491[] = {s2_100278}; call(G.stamp2_4713, undefined, t252491, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16005), ({ const Value t252490 = ({ Value t252487 = G.WORD2_4828; element(t252487, ({ Value t252486 = get(c2_100281, NM(924), SITE(165237)); (num(t252486) - num(({ const Value t252485[] = {s2_100278}; call(G.stamp2_4713, undefined, t252485, uint32_t(1)); }))); })); }); truthy(t252490) ? t252490 : Value(({ Value t252489 = get(c2_100281, NM(924), SITE(165238)); (num(t252489) - num(({ const Value t252488[] = {s2_100278}; call(G.stamp2_4713, undefined, t252488, uint32_t(1)); }))); })); }), TX(16006)}) : TX(16007)), TX(2762)}) : TX(2)), get(k_100282, NM(395), SITE(165242)), (truthy(get(c2_100281, NM(1932), SITE(165244))) ? glue({TX(2680), ({ const Value t252497[] = {get(c2_100281, NM(1932), SITE(165243))}; call(G.kms_4854, undefined, t252497, uint32_t(1)); })}) : TX(2)), TX(2762), (truthy(get(c2_100281, NM(1449), SITE(165247))) ? glue({get(c2_100281, NM(1449), SITE(165245)), TX(3460), (less(get(c2_100281, NM(1449), SITE(165246)), Value(1.0), 1) ? TX(494) : TX(2)), TX(15946)}) : TX(16008)), (truthy(({ const Value t252501 = ({ const Value t252500[] = {get(c2_100281, NM(110), SITE(165249))}; call(G.roadable_4686, undefined, t252500, uint32_t(1)); }); !truthy(t252501) ? t252501 : Value(!truthy(get(c2_100281, NM(1951), SITE(165250)))); })) ? glue({TX(197), get(({ Value t252499 = G.FEEL_4730; element(t252499, ({ const Value t252498[] = {c2_100281}; call(G.feelAt_4731, undefined, t252498, uint32_t(1)); })); }), NM(64), SITE(165248)), TX(2801)}) : TX(2)), TX(197), ((less(get(c2_100281, NM(1500), SITE(165252)), Value(800.0), 0) && !({ Value t252503 = get(c2_100281, NM(924), SITE(165253)); less(t252503, ({ const Value t252502[] = {s2_100278}; call(G.stamp2_4713, undefined, t252502, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_100281, NM(1500), SITE(165251)))))), TX(3098)}) : TX(2))}), get(c2_100281, NM(110), SITE(165254)), ({ const Value t252504[] = {c2_100281}; call(G.coatOf_4689, undefined, t252504, uint32_t(1)); }), f5112(s2_100278, c2_100281), (truthy(({ const Value t252505[] = {s2_100278, c2_100281}; call(G.ready6_4711, undefined, t252505, uint32_t(2)); })) ? get(c2_100281, NM(49), SITE(165255)) : null), TX(16009), ({ Arr* t252506 = array(7); t252506->push(listed({TX(2659), (truthy(get(c2_100281, NM(1960), SITE(165258))) ? TX(203) : (truthy(get(c2_100281, NM(403), SITE(165257))) ? TX(16010) : ({ const Value t252507[] = {get(now4_100289, NM(1839), SITE(165256))}; call(G.cond_4855, undefined, t252507, uint32_t(1)); })))})); t252506->push(listed({TX(2677), ({ const Value t252508[] = {get(now4_100289, NM(1846), SITE(165259))}; call(G.cond_4855, undefined, t252508, uint32_t(1)); })})); t252506->push(listed({TX(4847), ({ const Value t252509[] = {get(now4_100289, NM(1918), SITE(165260))}; call(G.cond_4855, undefined, t252509, uint32_t(1)); })})); spread(t252506, (truthy(get(k_100282, NM(1917), SITE(165262))) ? listed({listed({TX(16011), ({ const Value t252510[] = {get(now4_100289, NM(1920), SITE(165261))}; call(G.cond_4855, undefined, t252510, uint32_t(1)); })})}) : Value(array()))); t252506->push(listed({TX(16012), (truthy(({ Value t252518 = get(get(s2_100278, NM(1912), SITE(165272)), NM(2006), SITE(165273)); element(t252518, get(c2_100281, NM(110), SITE(165274))); })) ? ({ const Value t252511[] = {({ Value t252512 = get(get(s2_100278, NM(1912), SITE(165263)), NM(2006), SITE(165264)); element(t252512, get(c2_100281, NM(110), SITE(165265))); }), Value(3.0)}; call(G.sec5_4601, undefined, t252511, uint32_t(2)); }) : (truthy(({ Value t252516; t252516 = ({ const Value t252517 = get(get(s2_100278, NM(1912), SITE(165269)), NM(1068), SITE(165270)); if (t252517.none()) goto L252515; element(t252517, get(c2_100281, NM(110), SITE(165271))); }); L252515: t252516; })) ? add(({ const Value t252513[] = {({ Value t252514 = get(get(s2_100278, NM(1912), SITE(165266)), NM(1068), SITE(165267)); element(t252514, get(c2_100281, NM(110), SITE(165268))); }), Value(3.0)}; call(G.sec5_4601, undefined, t252513, uint32_t(2)); }), TX(16013)) : TX(16014)))})); spread(t252506, (truthy(({ Value t252522; t252522 = ({ const Value t252523 = get(get(s2_100278, NM(1912), SITE(165278)), NM(337), SITE(165279)); if (t252523.none()) goto L252521; element(t252523, get(c2_100281, NM(110), SITE(165280))); }); L252521: t252522; })) ? listed({listed({TX(16015), ({ const Value t252519[] = {({ Value t252520 = get(get(s2_100278, NM(1912), SITE(165275)), NM(337), SITE(165276)); element(t252520, get(c2_100281, NM(110), SITE(165277))); }), Value(3.0)}; call(G.sec5_4601, undefined, t252519, uint32_t(2)); })})}) : Value(array()))); t252506->push(listed({TX(3653), ({ const Value t252524[] = {get(s2_100278, NM(885), SITE(165281))}; call(G.money_4599, undefined, t252524, uint32_t(1)); })})); Value{t252506}; }), g_100280, listed({TX(2892)})});
}
// run 155836
Value w18426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t252942; t252942 = ({ const Value t252943 = get(get(get(self, NM(3524), SITE(165753)), NM(601), SITE(165754)), NM(1783), SITE(165755)); if (t252943.none()) goto L252941; get(t252943, NM(336), SITE(165756)); }); L252941: t252942; });
}
// function 156882
Value w18543(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_100718 = c.fn->held_()[0]; const Value i_100711 = c.fn->held_()[1]; const Value s2_100707 = c.fn->held_()[2]; const Value n3_100717 = c.fn->held_()[3];  Value p2_100719 = c[0]; 
return ({ const Value t253764[] = {p2_100719, ({ Obj* t253765 = object(6); t253765->put(NM(126), Value((num(get(w_100718, NM(206), SITE(166797))) * 0.72))); t253765->put(NM(1025), Value((num(get(w_100718, NM(126), SITE(166798))) * 0.98))); t253765->put(NM(535), get(({ const Value t253766[] = {i_100711, get(self, NM(1021), SITE(166799))}; call(G.paintOf2_1261, undefined, t253766, uint32_t(2)); }), NM(535), SITE(166800))); t253765->put(NM(1120), Value(0.0)); t253765->put(NM(1071), Value(equal(get(get(self, NM(236), SITE(166801)), NM(56), SITE(166802)), TX(1226)))); copyInto(t253765, ({ const Value t253770 = ({ Value t253768; t253768 = ({ const Value t253769 = get(s2_100707, NM(2242), SITE(166803)); if (t253769.none()) goto L253767; element(t253769, n3_100717); }); L253767: t253768; }); truthy(t253770) ? t253770 : Value(0.0); })); Value{t253765}; })}; call(G.hub_1505, undefined, t253764, uint32_t(2)); });
}
// function 157249
Value w18576(const Call& c) { (void)c;   const Value c2_100855 = c.fn->held_()[0];  Value p_100856 = c[0]; 
return ({ Value t254128 = get(c2_100855, NM(122), SITE(167116)); f5319(p_100856, t254128, get(c2_100855, NM(77), SITE(167117))); });
}
// function 157294
Value w18590(const Call& c) { (void)c;     Value p3_100887 = c[0]; 
(void)({ const Value t254179 = p3_100887; ({ const Value t254180[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16242)}; invoke(t254179, NM(126), SITE(167189), t254180, uint32_t(5)); }); });
(void)({ const Value t254181 = p3_100887; ({ const Value t254182[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2572), {TX(3975), TX(1443), Value(0.0)})}; invoke(t254181, NM(930), SITE(167190), t254182, uint32_t(5)); }); });
(void)({ const Value t254183 = p3_100887; ({ const Value t254184[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3909), Value(0.006)}; invoke(t254183, NM(183), SITE(167191), t254184, uint32_t(3)); }); });
(void)({ const Value t254185 = p3_100887; ({ const Value t254186[] = {TX(16243), Value(0.33), Value(0.23), Value(0.05), TX(3909)}; invoke(t254185, NM(122), SITE(167192), t254186, uint32_t(5)); }); });
(void)({ const Value t254187 = p3_100887; ({ const Value t254188[] = {Value(0.02), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254187, NM(112), SITE(167193), t254188, uint32_t(5)); }); });
(void)({ const Value t254189 = p3_100887; ({ const Value t254190[] = {Value(0.4), Value(0.28), Value(0.008), TX(3909), Value(0.0)}; invoke(t254189, NM(112), SITE(167194), t254190, uint32_t(5)); }); });
return undefined;
}
// longest 157390
Value w18607(const Call& c) { (void)c;     Value w_100928 = restArgs(c, 0); 
return ({ const Value t254253 = global(NM(14), SITE(167251)); ({ Arr* t254254 = array(1); spread(t254254, ({ const Value t254255 = w_100928; ({ const Value t254256[] = {Value(function(w18608, "", 1, {}, 2))}; invoke(t254255, NM(16), SITE(167252), t254256, uint32_t(1)); }); })); const Value t254254r = invoke(t254253, NM(288), SITE(167253), t254254->a, uint32_t(t254254->n)); keep(t254254); t254254r; }); });
}
// HALF 157399
Value w18613(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4952);
}
// cat2 157748
Value w18674(const Call& c) { (void)c;     Value p_101023 = c[0]; Value t_101024 = c[1]; Value t254520 = c[2]; if (t254520.undef()) t254520 = Value(object()); Value s2_101025 = t254520; 
Value f3_101026 = TX(16293); Value d_101027 = TX(16294); double br_101028 = (std::sin((num(t_101024) * 1.7)) * 0.006); double ear_101029 = ((Jmod(num(t_101024), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_101025, NM(769), SITE(167387)))) {
{
(void)({ const Value t254521 = p_101023; ({ const Value t254522[] = {glue({TX(16295), Value((0.06 + (0.03 * std::sin((num(t_101024) * 1.6)))))}), Value(0.0), f3_101026, Value(0.035)}; invoke(t254521, NM(217), SITE(167388), t254522, uint32_t(4)); }); });
(void)({ const Value t254523 = p_101023; ({ const Value t254524[] = {TX(16296), f3_101026}; invoke(t254523, NM(217), SITE(167389), t254524, uint32_t(2)); }); });
(void)({ const Value t254525 = p_101023; ({ const Value t254526[] = {Value((-0.03)), Value(0.34), Value(function(w18675, "", 1, {t_101024, f3_101026, d_101027, Value(ear_101029)}, 2))}; invoke(t254525, NM(431), SITE(167390), t254526, uint32_t(3)); }); });
(void)({ const Value t254527 = p_101023; ({ const Value t254528[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16297), Value(0.0)}; invoke(t254527, NM(126), SITE(167391), t254528, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t254529 = p_101023; ({ const Value t254530[] = {glue({TX(16298), Value((0.2 + br_101028)), TX(3734), Value((0.25 + br_101028)), TX(16299)}), f3_101026}; invoke(t254529, NM(217), SITE(167392), t254530, uint32_t(2)); }); });
for (Walk t254531(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t254531.next();) { const Value t254532 = listOf(t254531.now()); Value a2_101031 = element(t254532, 0.0); Value b_101032 = element(t254532, 1.0);
(void)({ const Value t254533 = p_101023; ({ const Value t254534[] = {listed({listed({a2_101031, add(b_101032, Value(br_101028))}), listed({add(a2_101031, Value(0.015)), Value((num(b_101032) - 0.07))})}), d_101027, Value(0.014)}; invoke(t254533, NM(183), SITE(167393), t254534, uint32_t(3)); }); });
}
(void)({ const Value t254535 = p_101023; ({ const Value t254536[] = {glue({TX(16300), Value(((-0.02) + (truthy(get(s2_101025, NM(2213), SITE(167394))) ? (0.02 * std::sin((num(t_101024) * 9.0))) : 0.0))), TX(16301)}), Value(0.0), f3_101026, Value(0.045)}; invoke(t254535, NM(217), SITE(167395), t254536, uint32_t(4)); }); });
(void)({ const Value t254537 = p_101023; ({ const Value t254538[] = {TX(16302), Value(0.0), TX(16297), Value(0.045)}; invoke(t254537, NM(217), SITE(167396), t254538, uint32_t(4)); }); });
(void)({ const Value t254539 = p_101023; ({ const Value t254540[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_101025, NM(635), SITE(167397))) ? 0.07 : 0.0))), Value(function(w18676, "", 1, {t_101024, f3_101026, d_101027, s2_101025, Value(ear_101029)}, 2))}; invoke(t254539, NM(431), SITE(167398), t254540, uint32_t(3)); }); });
return undefined;
}
// function 157753
Value w18675(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101024 = c.fn->held_()[0]; const Value f3_101026 = c.fn->held_()[1]; const Value d_101027 = c.fn->held_()[2]; const double ear_101029 = num(c.fn->held_()[3]);  Value p2_101030 = c[0]; 
return ({ const Value t254541[] = {p2_101030, t_101024, f3_101026, d_101027, Value(1.0), Value(ear_101029)}; call(G.face3_4973, undefined, t254541, uint32_t(6)); });
}
// function 158169
Value w18701(const Call& c) { (void)c;     Value c2_101118 = c[0]; 
return ({ const Value t254763 = c2_101118; ({ const Value t254764[] = {TX(3943), Value(function(w18702, "", 1, {c2_101118}, 2))}; invoke(t254763, NM(2211), SITE(167539), t254764, uint32_t(2)); }); });
}
// bl 158215
Value f18720(Value q2_101155, double a2_101149, double R3_101150, Value p_101152) { Globals& G = *now_; 
double u_101156 = std::cos(num(add(Value(a2_101149), q2_101155))); double v_101157 = std::sin(num(add(Value(a2_101149), q2_101155))); double y_101158 = (v_101157 * 0.05); double e_101159 = (u_101156 * R3_101150); double th2_101160 = (0.035 + (0.03 * std::fabs(v_101157)));
(void)({ const Value t254858 = p_101152; ({ const Value t254859[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_101159 * 0.3)), Value(((y_101158 * 0.3) + (th2_101160 * 1.25)))}), listed({Value((e_101159 * 0.8)), Value(((y_101158 * 0.8) + th2_101160))}), listed({Value(e_101159), Value((y_101158 + (th2_101160 * 0.4)))}), listed({Value(e_101159), Value((y_101158 - (th2_101160 * 0.4)))}), listed({Value((e_101159 * 0.8)), Value(((y_101158 * 0.8) - th2_101160))}), listed({Value((e_101159 * 0.3)), Value(((y_101158 * 0.3) - (th2_101160 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_101157 > 0.0) ? TX(16347) : TX(16348))}; invoke(t254858, NM(221), SITE(167626), t254859, uint32_t(2)); }); });
(void)({ const Value t254860 = p_101152; ({ const Value t254861[] = {listed({listed({Value((e_101159 * 0.12)), Value((y_101158 * 0.1))}), listed({Value((e_101159 * 0.78)), Value((y_101158 * 0.78))})}), TX(16349), Value(0.008)}; invoke(t254860, NM(183), SITE(167627), t254861, uint32_t(3)); }); });
(void)({ const Value t254862 = p_101152; ({ const Value t254863[] = {listed({listed({Value((e_101159 * 0.86)), Value(((y_101158 * 0.86) + (th2_101160 * 0.8)))}), listed({Value(e_101159), Value((y_101158 + (th2_101160 * 0.4)))}), listed({Value(e_101159), Value((y_101158 - (th2_101160 * 0.4)))}), listed({Value((e_101159 * 0.86)), Value(((y_101158 * 0.86) - (th2_101160 * 0.8)))})}), G.BRASS_4957}; invoke(t254862, NM(221), SITE(167628), t254863, uint32_t(2)); }); });
return undefined;
}
// idle 158633
Value w18826(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6864;
}
// function 159139
Value w18884(const Call& c) { (void)c;   const Value r_101473 = c.fn->held_()[0];  Value p2_101477 = c[0]; 
return ({ const Value t255652 = p2_101477; ({ const Value t255653[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t255655 = listed({TX(16415), TX(16416), TX(16412)}); element(t255655, double(i32((num(({ const Value t255654[] = {Value(2.0)}; call(r_101473, undefined, t255654, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t255652, NM(216), SITE(168286), t255653, uint32_t(6)); }); });
}
// function 159329
Value w18914(const Call& c) { (void)c;   const Value p_101548 = c.fn->held_()[0];  Value y_101550 = c[0]; Value z_101551 = c[1]; Value n3_101552 = c[2]; 
(void)({ const Value t255892 = p_101548; ({ const Value t255893[] = {Value(0.03), y_101550, Value(0.62), Value((num(z_101551) - 0.02)), TX(4178), TX(1497), Value(0.006)}; invoke(t255892, NM(126), SITE(168434), t255893, uint32_t(7)); }); });
(void)({ const Value t255894 = p_101548; ({ const Value t255895[] = {Value(0.06), Value((num(add(y_101550, z_101551)) - 0.05)), Value(0.56), Value(0.014), TX(1661), Value(0.0)}; invoke(t255894, NM(126), SITE(168435), t255895, uint32_t(6)); }); });
(void)({ const Value t255896 = p_101548; ({ const Value t255897[] = {({ Value t255898 = listed({TX(16457), TX(16458), TX(16459), TX(16460), TX(16461)}); element(t255898, (4.0 - num(n3_101552))); }), Value(0.34), add(y_101550, Value(0.02)), Value(0.034), TX(16462)}; invoke(t255896, NM(122), SITE(168436), t255897, uint32_t(5)); }); });
return add(y_101550, z_101551);
}
// at 160034
Value w18985(const Call& c) { (void)c;   const Value g_101728 = c.fn->held_()[0]; const Value h4_101729 = c.fn->held_()[1]; const Value t1_101732 = c.fn->held_()[2];  Value t_101733 = c[0]; 
Value m3_101734 = ({ const Value t256432 = g_101728; ({ const Value t256433[] = {t_101733}; invoke(t256432, NM(53), SITE(168830), t256433, uint32_t(1)); }); });
return made(SHAPE(2598), {({ const Value t256434 = h4_101729; ({ const Value t256435[] = {t_101733}; invoke(t256434, NM(53), SITE(168831), t256435, uint32_t(1)); }); }), listed({m3_101734}), (truthy(({ const bool t256436 = less(t_101733, t1_101732, 3); !t256436 ? Value(t256436) : m3_101734; })) ? listed({Value(function(w18986, "", 1, {m3_101734}, 2))}) : Value(array()))});
}
// function 160136
Value w19021(const Call& c) { (void)c;     Value c2_101819 = c[0]; 
return Value((less(get(c2_101819, NM(102), SITE(169019)), Value(21.0), 1) || less(get(c2_101819, NM(102), SITE(169020)), Value(5.0), 0)));
}
// function 160155
Value w19033(const Call& c) { (void)c;   Box* s2_101829 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101829->v = Value(Jmod((num(s2_101829->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 160637
Value w19092(const Call& c) { Globals& G = *now_; (void)c;   const Value what_102020 = c.fn->held_()[0]; const Value t_102017 = c.fn->held_()[1];  Value p2_102025 = c[0]; 
(void)({ const Value t257333[] = {p2_102025, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1520, undefined, t257333, uint32_t(3)); });
(void)({ const Value t257334[] = {p2_102025, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1520, undefined, t257334, uint32_t(3)); });
(void)({ const Value t257335 = p2_102025; ({ const Value t257336[] = {Value(0.0), Value((-1.38)), Value(function(w19093, "", 1, {what_102020}, 2)), Value((0.04 * std::sin((num(t_102017) * 2.2))))}; invoke(t257335, NM(431), SITE(169377), t257336, uint32_t(4)); }); });
return undefined;
}
// bow3 161216
Value w19156(const Call& c) { Globals& G = *now_; (void)c;     Value p_102177 = c[0]; Value t257622 = c[1]; if (t257622.undef()) t257622 = Value(1.0); Value s2_102178 = t257622; 
for (Walk t257623(listed({Value((-1.0)), Value(1.0)})); t257623.next();) { Value d_102179 = t257623.now();
{
(void)({ const Value t257624 = p_102177; ({ const Value t257625[] = {glue({TX(1715), Value(((num(d_102179) * 0.07) * num(s2_102178))), TX(197), Value((0.09 * num(s2_102178))), TX(197), Value(((num(d_102179) * 0.13) * num(s2_102178))), TX(197), Value((0.05 * num(s2_102178))), TX(1525), Value(((num(d_102179) * 0.14) * num(s2_102178))), TX(197), Value(((-0.03) * num(s2_102178))), TX(16668)}), TX(16575), G.INK13_5082, Value(0.005)}; invoke(t257624, NM(217), SITE(169532), t257625, uint32_t(4)); }); });
(void)({ const Value t257626 = p_102177; ({ const Value t257627[] = {glue({TX(1715), Value(((num(d_102179) * 0.03) * num(s2_102178))), TX(197), Value(((-0.08) * num(s2_102178))), TX(197), Value(((num(d_102179) * 0.08) * num(s2_102178))), TX(197), Value(((-0.13) * num(s2_102178))), TX(1894), Value(((num(d_102179) * 0.045) * num(s2_102178))), TX(197), Value(((-0.14) * num(s2_102178))), TX(1525), Value(((num(d_102179) * 0.01) * num(s2_102178))), TX(197), Value(((-0.07) * num(s2_102178))), TX(16668)}), TX(16669), G.INK13_5082, Value(0.004)}; invoke(t257626, NM(217), SITE(169533), t257627, uint32_t(4)); }); });
}
}
(void)({ const Value t257628 = p_102177; ({ const Value t257629[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_102178))), TX(16670), G.INK13_5082, Value(0.004)}; invoke(t257628, NM(112), SITE(169534), t257629, uint32_t(6)); }); });
return undefined;
}
// function 162404
Value w19268(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102482 = c.fn->held_()[0];  Value p2_102487 = c[0]; 
return ({ const Value t258232[] = {p2_102487, made(SHAPE(2570), {t_102482, Value((less(t_102482, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1547, undefined, t258232, uint32_t(2)); });
}
// function 162496
Value w19294(const Call& c) { (void)c;   const Value x_102564 = c.fn->held_()[0]; const Value t_102567 = c.fn->held_()[1];  Value p_102569 = c[0]; 
(void)({ const Value t258458 = p_102569; ({ const Value t258459[] = {Value((num(x_102564) - 0.38)), Value(1.02), Value(function(w19295, "", 1, {}, 2)), Value(0.35)}; invoke(t258458, NM(431), SITE(170198), t258459, uint32_t(4)); }); });
{ double n3_102571 = 0.0;
for (; (n3_102571 < 4.0); (n3_102571 = (n3_102571 + 1.0))) {
{
Value u_102572 = f58(t_102567, 2.4, n3_102571, Value(4.0), undefined);
(void)({ const Value t258461 = p_102569; ({ const Value t258462[] = {Value(({ double t258463 = (num(x_102564) - 0.56); (t258463 - (num(u_102572) * 0.04)); })), Value((1.06 - (num(u_102572) * 0.5))), Value(0.005), Value(0.014), TX(3727), Value(0.0)}; invoke(t258461, NM(216), SITE(170199), t258462, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 163901
Value w19507(const Call& c) { (void)c;     Value p2_103172 = c[0]; 
for (Walk t260539(listed({Value(0.03), Value(0.022), Value(0.014)})); t260539.next();) { Value r_103173 = t260539.now();
(void)({ const Value t260540 = p2_103172; ({ const Value t260541[] = {Value(0.0), Value(0.0), Value((num(r_103173) * 0.72)), r_103173, Value(0.0), TX(16756), Value(0.006)}; invoke(t260540, NM(216), SITE(172228), t260541, uint32_t(7)); }); });
}
return undefined;
}
// function 164223
Value w19574(const Call& c) { (void)c;     Value p2_103325 = c[0]; 
(void)({ const Value t260989 = p2_103325; ({ const Value t260990[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4140)}; invoke(t260989, NM(221), SITE(172652), t260990, uint32_t(2)); }); });
(void)({ const Value t260991 = p2_103325; ({ const Value t260992[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4582), Value(0.02)}; invoke(t260991, NM(183), SITE(172653), t260992, uint32_t(3)); }); });
(void)({ const Value t260993 = p2_103325; ({ const Value t260994[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4582), Value(0.02)}; invoke(t260993, NM(175), SITE(172654), t260994, uint32_t(7)); }); });
return undefined;
}
// function 165234
Value w19722(const Call& c) { (void)c;   const double say5_103790 = num(c.fn->held_()[0]); const Value c2_103781 = c.fn->held_()[1];  Value x_103826 = c[0]; 
return f4793(x_103826, TX(16936), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_103790 * 5.0)), ((4.4 - say5_103790) * 4.0)), Value((truthy(get(c2_103781, NM(450), SITE(173335))) ? 150.0 : 128.0)));
}
// function 166480
Value w19884(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_104540 = c.fn->held_()[0]; const Value up6_104512 = c.fn->held_()[1];  Value v_104541 = c[0]; Value i_104542 = c[1]; 
return ({ const Value t264051[] = {v_104541, element(b2_104540, i_104542), up6_104512}; call(G.mix35_5337, undefined, t264051, uint32_t(3)); });
}
// live 167915
Value w20085(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105278 = c.fn->held_()[0]; const double a2_105282 = num(c.fn->held_()[1]); const Value b_105283 = c.fn->held_()[2]; const Value la_105279 = c.fn->held_()[3];  Value p_105289 = c[0]; Value t_105290 = c[1]; 
(void)({ const Value t265896[] = {p_105289, get(q2_105278, NM(846), SITE(176006)), Value(a2_105282)}; call(G.auto_5422, undefined, t265896, uint32_t(3)); });
(void)({ const Value t265897[] = {p_105289, get(q2_105278, NM(3252), SITE(176007)), b_105283}; call(G.auto_5422, undefined, t265897, uint32_t(3)); });
double u_105291 = (less(t_105290, Value(3.2), 0) ? (-1.0) : (less(t_105290, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_105290, Value(1.8), 0)) {
(void)({ const Value t265898[] = {p_105289, t_105290, get(q2_105278, NM(49), SITE(176008)), listed({listed({Value(0.0), add(la_105279, Value(2.9))}), listed({Value(1.8), add(la_105279, Value(1.7))})})}; call(G.walk3_5419, undefined, t265898, uint32_t(4)); });
} else {
(void)({ const Value t265899[] = {p_105289, add(la_105279, Value(1.7)), get(q2_105278, NM(49), SITE(176009)), ({ Obj* t265900 = object(4); t265900->put(NM(122), t_105290); t265900->put(NM(114), Value(u_105291)); t265900->put(NM(113), (less(t_105290, Value(4.6), 0) ? TX(762) : TX(470))); copyInto(t265900, (less(t_105290, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(932), {listed({({ const Value t265901[] = {Value(0.1), Value(0.52), ({ const Value t265902[] = {t_105290, Value(4.6), Value(5.0)}; call(G.st3_5365, undefined, t265902, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265901, uint32_t(3)); }), ({ const Value t265903[] = {Value((-0.4)), Value((-0.02)), ({ const Value t265904[] = {t_105290, Value(4.6), Value(5.0)}; call(G.st3_5365, undefined, t265904, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265903, uint32_t(3)); })})})}) : Value(0.0))); Value{t265900}; })}; call(G.man2_5418, undefined, t265899, uint32_t(4)); });
}
return undefined;
}
// back 167953
Value w20090(const Call& c) { Globals& G = *now_; (void)c;     Value p_105305 = c[0]; 
(void)({ const Value t265924[] = {p_105305, Value(1.5), Value(0.42)}; call(G.board8_5440, undefined, t265924, uint32_t(3)); });
(void)({ const double t265925 = 0.4; set(get(p_105305, NM(7), SITE(176010)), NM(45), Value(t265925), SITE(176011)); t265925; });
(void)({ const Value t265926 = p_105305; ({ const Value t265927[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6277), Value(0.006)}; invoke(t265926, NM(175), SITE(176012), t265927, uint32_t(7)); }); });
(void)({ const double t265928 = 1.0; set(get(p_105305, NM(7), SITE(176013)), NM(45), Value(t265928), SITE(176014)); t265928; });
(void)({ const Value t265929 = p_105305; ({ const Value t265930[] = {Value(1.27), Value(0.1), Value(function(w20091, "", 1, {}, 2))}; invoke(t265929, NM(431), SITE(176015), t265930, uint32_t(3)); }); });
(void)({ const Value t265931 = p_105305; ({ const Value t265932[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4163), Value(0.004)}; invoke(t265931, NM(183), SITE(176016), t265932, uint32_t(3)); }); });
(void)({ const Value t265933 = p_105305; ({ const Value t265934[] = {Value(0.4), Value(0.07), Value(function(w20092, "", 1, {}, 2)), Value(0.25)}; invoke(t265933, NM(431), SITE(176017), t265934, uint32_t(4)); }); });
return undefined;
}
// live 169252
Value w20272(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_105879 = c.fn->held_()[0]; const Value morning_105880 = c.fn->held_()[1];  Value p_105891 = c[0]; Value t_105892 = c[1]; Value q2_105893 = c[2]; 
(void)({ const Value t267426[] = {p_105891, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_105879) ? 3.0 : 9.0)), Value((truthy(stop2_105879) ? 41.0 : 47.0)), made(SHAPE(2769), {TX(17293), (truthy(stop2_105879) ? Value(12.0) : add(Value(8.0), t_105892))})}; call(G.clockface_5482, undefined, t267426, uint32_t(7)); });
if (!truthy(morning_105880)) {
{
(void)({ const Value t267427 = p_105891; ({ const Value t267428[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5572), Value(0.015)}; invoke(t267427, NM(183), SITE(176706), t267428, uint32_t(3)); }); });
(void)({ const Value t267429 = p_105891; ({ const Value t267430[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(16854)}; invoke(t267429, NM(221), SITE(176707), t267430, uint32_t(2)); }); });
}
}
if (truthy(stop2_105879)) {
{
(void)({ const Value t267431 = p_105891; ({ const Value t267432[] = {Value(2.72), Value(0.74), Value(function(w20273, "", 1, {}, 2))}; invoke(t267431, NM(431), SITE(176708), t267432, uint32_t(3)); }); });
(void)({ const Value t267433 = p_105891; ({ const Value t267434[] = {Value(1.4), Value(0.74), Value(function(w20274, "", 1, {}, 2))}; invoke(t267433, NM(431), SITE(176709), t267434, uint32_t(3)); }); });
(void)({ const Value t267435[] = {p_105891, t_105892, Value(1.4), Value(0.86)}; call(G.steam3_5426, undefined, t267435, uint32_t(4)); });
}
}
return undefined;
}
// HALL4 169320
Value w20286(const Call& c) { (void)c;     Value kind3_105919 = c[0]; 
return made(SHAPE(1036), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4404), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w20287, "back", 4, {}, 2)), Value(function(w20290, "live", 3, {kind3_105919}, 2)), Value(function(w20291, "over", 1, {}, 2))});
}
// function 169546
Value w20327(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106021 = c[0]; 
{ double i_106022 = 0.0;
for (; (i_106022 < 30.0); (i_106022 = (i_106022 + 1.0))) {
{
(void)({ const Value t267854 = p2_106021; ({ const Value t267855[] = {listed({listed({Value((i_106022 * 0.075)), Value(0.025)}), listed({Value(((i_106022 * 0.075) + 0.055)), Value(0.025)})}), TX(4044), Value(0.009)}; invoke(t267854, NM(255), SITE(176926), t267855, uint32_t(3)); }); });
(void)({ const Value t267856 = p2_106021; ({ const Value t267857[] = {Value(((i_106022 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1636), Value(0.005)}; invoke(t267856, NM(112), SITE(176927), t267857, uint32_t(6)); }); });
}
} }
for (Walk t267858(listed({Value(0.42), Value(1.17), Value(1.92)})); t267858.next();) { Value x_106023 = t267858.now();
(void)({ const Value t267859 = p2_106021; ({ const Value t267860[] = {listed({listed({x_106023, Value(0.02)}), listed({add(x_106023, Value(0.03)), Value((-0.03))}), listed({x_106023, Value((-0.045))}), listed({Value((num(x_106023) - 0.03)), Value((-0.03))})}), TX(17595), G.INK21_5463, Value(0.002)}; invoke(t267859, NM(221), SITE(176928), t267860, uint32_t(4)); }); });
}
return undefined;
}
// outside 169902
Value w20391(const Call& c) { (void)c;     Value q2_106159 = c[0]; 
return made(SHAPE(2790), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4593), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1127), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17761), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w20392, "back", 3, {}, 2)), Value(function(w20393, "live", 3, {}, 2))});
}
// ninety4 170753
Value w20545(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106630 = c[0]; 
return ({ const Value t269547[] = {Value(0.86), Value(0.0), Value(function(w20546, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(6954), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w20547, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269547, uint32_t(4)); });
}
// over 170880
Value w20576(const Call& c) { (void)c;     Value p_106719 = c[0]; Value t_106720 = c[1]; Value q3_106721 = c[2]; 
(void)({ const Value t269753 = p_106719; ({ const Value t269754[] = {Value(0.96), Value((num(get(q3_106721, NM(200), SITE(177775))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t269753, NM(314), SITE(177776), t269754, uint32_t(5)); }); });
return undefined;
}
// live 171045
Value w20608(const Call& c) { Globals& G = *now_; (void)c;     Value p_106822 = c[0]; Value t_106823 = c[1]; Value q3_106824 = c[2]; 
double y_106825 = ((num(get(q3_106824, NM(200), SITE(177879))) / 2.0) - 0.03); Value u_106826 = ({ const Value t270001[] = {q3_106824, t_106823, Value(0.5), Value(1.1)}; call(G.since_5511, undefined, t270001, uint32_t(4)); });
(void)f5991(p_106822, TX(205), Value(0.1), Value((y_106825 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5515, NM(2004), SITE(177880)));
(void)({ const Value t270002 = p_106822; ({ const Value t270003[] = {Value(0.26), Value(y_106825), Value(function(w20609, "", 1, {u_106826}, 2)), Value(0.1), Value(1.35)}; invoke(t270002, NM(431), SITE(177881), t270003, uint32_t(5)); }); });
return undefined;
}
// over 171134
Value w20627(const Call& c) { Globals& G = *now_; (void)c;     Value p_106879 = c[0]; Value t_106880 = c[1]; Value q3_106881 = c[2]; 
for (Walk t270134(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270134.next();) { const Value t270135 = listOf(t270134.now()); Value a2_106882 = element(t270135, 0.0); Value b_106883 = element(t270135, 1.0);
(void)({ const Value t270136 = p_106879; ({ const Value t270137[] = {a2_106882, Value((num(get(q3_106881, NM(200), SITE(177955))) * num(b_106883))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t270138[] = {Value((num(t_106880) * 13.0))}; call(G.sin11_5466, undefined, t270138, uint32_t(1)); })))))}; invoke(t270136, NM(314), SITE(177956), t270137, uint32_t(5)); }); });
}
return undefined;
}
// bake 171304
Value w20656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_106964 = get(self, NM(426), SITE(178131)); bool flat10_106965 = (less(get(self, NM(428), SITE(178132)), Value(0.5), 0) && !truthy(get(E2_106964, NM(832), SITE(178133)))); Value low9_106966 = (flat10_106965 ? Value(Jmin(num(({ const Value t270363 = get(E2_106964, NM(450), SITE(178134)); !t270363.none() ? t270363 : Value(0.5); })), 0.2)) : ({ const Value t270364 = get(E2_106964, NM(450), SITE(178135)); !t270364.none() ? t270364 : Value(0.5); })); Value W8_106967 = (flat10_106965 ? Value(({ Value t270369 = get(E2_106964, NM(4), SITE(178136)); Jmax(num(t270369), ({ Value t270368 = add(({ const Value t270367 = ({ const Value t270366 = get(E2_106964, NM(13), SITE(178137)); truthy(t270366) ? t270366 : ({ Value t270365 = G.TOPS4_5527; element(t270365, get(self, NM(64), SITE(178138))); }); }); truthy(t270367) ? t270367 : Value(1.88); }), low9_106966); (num(t270368) / num(get(self, NM(428), SITE(178139)))); })); })) : (truthy(({ const bool t270374 = less(get(self, NM(428), SITE(178144)), Value(0.5), 0); !t270374 ? Value(t270374) : ({ Value t270373 = G.TOPS4_5527; element(t270373, get(self, NM(64), SITE(178145))); }); })) ? Value(({ Value t270372 = get(E2_106964, NM(4), SITE(178140)); Jmax(num(t270372), ({ Value t270371 = add(({ Value t270370 = G.TOPS4_5527; element(t270370, get(self, NM(64), SITE(178141))); }), low9_106966); (num(t270371) / num(get(self, NM(428), SITE(178142)))); })); })) : get(E2_106964, NM(4), SITE(178143)))); const Value t270377 = listOf(({ const Value t270375 = self; ({ const Value t270376[] = {get(self, NM(428), SITE(178146)), Value(0.0)}; invoke(t270375, NM(2576), SITE(178147), t270376, uint32_t(2)); }); })); Value b_106968 = element(t270377, 0.0); Value l_106969 = element(t270377, 1.0); double M7_106970 = ({ const double t270378 = (num(get(get(self, NM(128), SITE(178148)), NM(27), SITE(178149))) / num(W8_106967)); set(self, NM(1302), Value(t270378), SITE(178150)); t270378; }); double h4_106971 = ({ const double t270379 = ((num(get(get(self, NM(128), SITE(178151)), NM(40), SITE(178152))) / M7_106970) - num(low9_106966)); set(self, NM(200), Value(t270379), SITE(178153)); t270379; });
(void)({ const double t270381 = Jround(({ Value t270380 = get(get(self, NM(128), SITE(178154)), NM(40), SITE(178155)); (num(t270380) - (num(low9_106966) * M7_106970)); })); set(self, NM(224), Value(t270381), SITE(178156)); t270381; });
Value p_106972 = ({ const Value t270382[] = {({ const Value t270383 = b_106968; ({ const Value t270384[] = {TX(19)}; invoke(t270383, NM(41), SITE(178157), t270384, uint32_t(1)); }); }), Value(M7_106970)}; construct(G.Pen9_5461, t270382, uint32_t(2)); });
if (truthy(get(E2_106964, NM(832), SITE(178158)))) {
(void)({ const bool t270385 = true; set(p_106972, NM(832), Value(t270385), SITE(178159)); t270385; });
}
(void)({ const Value t270386 = p_106972; ({ const Value t270387[] = {Value(0.0), get(self, NM(224), SITE(178160)), Value(function(w20657, "", 1, {E2_106964, W8_106967, Value(h4_106971), self}, 2))}; invoke(t270386, NM(53), SITE(178161), t270387, uint32_t(3)); }); });
Value y_106973 = ({ const Value t270388 = l_106969; ({ const Value t270389[] = {TX(19)}; invoke(t270388, NM(41), SITE(178162), t270389, uint32_t(1)); }); });
(void)({ const Value t270390 = glue({TX(2404), get(E2_106964, NM(1144), SITE(178163)), TX(21)}); set(y_106973, NM(25), t270390, SITE(178164)); t270390; });
(void)({ const Value t270391 = y_106973; ({ const Value t270392[] = {Value(0.0), Value(0.0), get(l_106969, NM(27), SITE(178165)), get(l_106969, NM(40), SITE(178166))}; invoke(t270391, NM(44), SITE(178167), t270392, uint32_t(4)); }); });
(void)({ const Value t270393 = TX(296); set(y_106973, NM(220), t270393, SITE(178168)); t270393; });
for (Walk t270394(({ const Value t270396 = get(E2_106964, NM(258), SITE(178169)); truthy(t270396) ? t270396 : Value(array()); })); t270394.next();) { const Value t270395 = listOf(t270394.now()); Value a2_106975 = element(t270395, 0.0); Value b2_106976 = element(t270395, 1.0); Value r_106977 = element(t270395, 2.0); Value q2_106978 = element(t270395, 3.0); Value c2_106979 = element(t270395, 4.0); Value al_106980 = element(t270395, 5.0);
(void)({ double t270398 = (num(a2_106975) * M7_106970); double t270399 = ({ Value t270397 = get(self, NM(224), SITE(178170)); (num(t270397) - (num(b2_106976) * M7_106970)); }); double t270400 = (num(r_106977) * M7_106970); f1760(y_106973, Value(t270398), Value(t270399), Value(t270400), Value((num(q2_106978) * M7_106970)), c2_106979, al_106980); });
}
return undefined;
}
// all 171504
Value w20681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_107034 = 0.0;
(void)({ const bool t270678 = true; set(self, NM(1194), Value(t270678), SITE(178467)); t270678; });
while (truthy(({ const Value t270680 = lengthOf(get(self, NM(246), SITE(178468)), SITE(178469)); !truthy(t270680) ? t270680 : Value((({ const double t270679 = n3_107034; n3_107034 = (t270679 + 1.0); t270679; }) < 60.0)); }))) {
{
Value told5_107035 = get(self, NM(2341), SITE(178470));
(void)({ const Value t270681 = self; invoke(t270681, NM(494), SITE(178471), nullptr, uint32_t(0)); });
if (!equal(told5_107035, get(self, NM(2341), SITE(178472)))) {
break;
}
}
}
(void)({ const bool t270682 = false; set(self, NM(1194), Value(t270682), SITE(178473)); t270682; });
(void)({ Value t270684; t270684 = ({ const Value t270685 = get(get(self, NM(3524), SITE(178474)), NM(2157), SITE(178475)); if (t270685.none()) goto L270683; invoke(t270685, NM(944), SITE(178476), nullptr, uint32_t(0)); }); L270683: t270684; });
return undefined;
}
// function 171902
Value w20746(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_107122 = c.fn->held_()[0];   
if (({ Value t271218 = get(self, NM(101), SITE(179050)); equal(t271218, get(own8_107122, NM(49), SITE(179051))); })) {
{
(void)({ const Value t271219 = self; invoke(t271219, NM(2102), SITE(179052), nullptr, uint32_t(0)); });
(void)({ const Value t271220 = self; ({ const Value t271221[] = {listed({TX(2904), get(own8_107122, NM(49), SITE(179053))})}; invoke(t271220, NM(922), SITE(179054), t271221, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172052
Value w20771(const Call& c) { (void)c;     Value o_107185 = c[0]; const Value t271483 = listOf(c[1]); Value k_107186 = element(t271483, 0.0); Value v_107187 = element(t271483, 1.0); 
return ({ ({ const Value t271485 = add(({ const Value t271484 = element(o_107185, k_107186); truthy(t271484) ? t271484 : Value(0.0); }), v_107187); put(o_107185, k_107186, t271485); t271485; }); (o_107185); });
}
// function 172106
Value w20791(const Call& c) { (void)c;     Value q2_107234 = c[0]; 
return Value(equal(get(get(q2_107234, NM(930), SITE(179486)), NM(110), SITE(179487)), Value(9.0)));
}
// function 172275
Value w20886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107442 = c[0]; 
return ({ const Value t272260 = self; ({ const Value t272261[] = {c2_107442}; invoke(t272260, NM(1380), SITE(180162), t272261, uint32_t(1)); }); });
}
// function 172362
Value w20906(const Call& c) { (void)c;     const Value t272456 = listOf(c[0]); Value w_107483 = element(t272456, 0.0); 
return w_107483;
}
// function 173779
Value w21068(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107669 = c.fn->held_()[0];   
(void)call(G.togThree_5758, undefined, nullptr, uint32_t(0));
if (!equal(q2_107669, TX(4862))) {
(void)call(G.peek_5744, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 173975
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value e_107705 = c[0]; 
if (!equal(get(G.S36_5579, NM(322), SITE(181477)), TX(2787))) {
(void)f21101(e_107705);
}
return undefined;
}
// raceLine 174092
Value w21114(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5579, NM(1783), SITE(181509)), NM(412), SITE(181510))) ? TX(18509) : glue({get(({ Value t273649 = G.DIST2_24; element(t273649, get(G.S36_5579, NM(1337), SITE(181507))); }), NM(64), SITE(181508)), TX(18510)}));
}
// function 174247
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value k_107828 = c[0]; 
return ({ const Value t274119 = ({ const Value t274116 = G.SKYSET_5812; ({ const Value t274117[] = {k_107828}; invoke(t274116, NM(277), SITE(181935), t274117, uint32_t(1)); }); }); truthy(t274119) ? t274119 : Value(({ Value t274118 = element(get(G.tour_5823, NM(179), SITE(181936)), k_107828); equal(t274118, element(G.TOUR_4520, k_107828)); })); });
}
// function 174518
Value w21234(const Call& c) { Globals& G = *now_; (void)c;     Value e_107871 = c[0]; 
if (truthy(get(get(get(e_107871, NM(3546), SITE(182220)), NM(2363), SITE(182221)), NM(2372), SITE(182222)))) {
{
(void)({ Value t274437 = G.S36_5579; ({ const Value t274436 = get(get(get(e_107871, NM(3546), SITE(182223)), NM(2363), SITE(182224)), NM(2372), SITE(182225)); set(t274437, NM(2372), t274436, SITE(182226)); t274436; }); });
(void)({ const Value t274438 = G.store4_4336; ({ const Value t274439[] = {TX(18901), get(G.S36_5579, NM(2372), SITE(182227))}; invoke(t274438, NM(179), SITE(182228), t274439, uint32_t(2)); }); });
(void)f6062();
}
}
return undefined;
}
// function 174873
Value w21321(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5760, undefined, nullptr, uint32_t(0));
}
// function 175465
Value w21356(const Call& c) { Globals& G = *now_; (void)c;     Value e_107966 = c[0]; 
Value l_107967 = ({ const Value t274805 = get(e_107966, NM(422), SITE(182569)); truthy(t274805) ? t274805 : Value(0.0); }); Value k_107968 = element(listed({Value(1.0), Value(0.86), Value(0.74), Value(0.62)}), l_107967);
(void)({ const Value t274806[] = {get(G.WARM_37, NM(1946), SITE(182571))}; call(global(NM(1214), SITE(182570)), undefined, t274806, uint32_t(1)); });
if (less(k_107968, get(G.WARM_37, NM(135), SITE(182572)), 2)) {
(void)({ const Value t274807 = k_107968; set(G.WARM_37, NM(135), t274807, SITE(182573)); t274807; });
} else {
(void)({ Value t274810 = G.WARM_37; ({ const Value t274809 = ({ const Value t274808[] = {Value(function(w21357, "", 0, {k_107968}, 2)), Value(60000.0)}; call(global(NM(1030), SITE(182574)), undefined, t274808, uint32_t(2)); }); set(t274810, NM(1946), t274809, SITE(182575)); t274809; }); });
}
return undefined;
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w19, "roadshape.js:73 function"},
{(const void*)w46, "townfolk.js:50 function"},
{(const void*)w79, "shadows.js:37 function"},
{(const void*)w106, "mould.js:19 plant"},
{(const void*)w120, "mould.js:28 fillText"},
{(const void*)w124, "mould.js:32 function"},
{(const void*)f257, "window.js:8 r"},
{(const void*)w282, "germanyland.js:114 function"},
{(const void*)w283, "germanyland.js:115 function"},
{(const void*)w302, "road.js:10 function"},
{(const void*)f432, "road.js:197 inside12"},
{(const void*)w452, "road.js:252 fuelStop"},
{(const void*)f520, "lampmap.js:10 high"},
{(const void*)w532, "figure.js:156 function"},
{(const void*)w697, "fauna.js:278 function"},
{(const void*)f699, "fauna.js:283 leg3"},
{(const void*)f845, "restplace.js:22 slab2"}, {(const void*)w845, "restplace.js:22 slab2"},
{(const void*)f886, "restplace.js:79 table2"},
{(const void*)w935, "stationlocal.js:69 function"},
{(const void*)g958, "stationlocal.js:84 function"}, {(const void*)w958, "stationlocal.js:84 function"},
{(const void*)w961, "stationlocal.js:89 when"},
{(const void*)w967, "stationlocal.js:92 function"},
{(const void*)g995, "stationlocal.js:111 function"}, {(const void*)w995, "stationlocal.js:111 function"},
{(const void*)w1061, "stationlocal.js:147 function"},
{(const void*)g1168, "stationwild.js:42 function"}, {(const void*)w1168, "stationwild.js:42 function"},
{(const void*)g1202, "stationwild.js:56 function"}, {(const void*)w1202, "stationwild.js:56 function"},
{(const void*)w1226, "stationwild.js:62 function"},
{(const void*)w1240, "stationwild.js:65 function"},
{(const void*)w1406, "stationmoon.js:17 function"},
{(const void*)g1417, "stationmoon.js:21 function"}, {(const void*)w1417, "stationmoon.js:21 function"},
{(const void*)f1479, "stationway.js:56 clear2"},
{(const void*)f1635, "carart.js:1354 pen7"},
{(const void*)w1661, "carart.js:1397 function"},
{(const void*)w1710, "cloudpaint.js:190 f3"},
{(const void*)f1744, "clouds.js:257 top2"},
{(const void*)w1788, "outside.js:17 function"},
{(const void*)w1857, "roadpaint.js:36 function"},
{(const void*)f1895, "roadpaint.js:71 wide4"},
{(const void*)f1923, "roadpaint.js:92 arrows"},
{(const void*)f1982, "roadview.js:227 r"},
{(const void*)w2041, "roadview.js:413 function"},
{(const void*)w2068, "roadview.js:445 function"},
{(const void*)f2106, "roadview.js:520 dust2"}, {(const void*)w2106, "roadview.js:520 dust2"},
{(const void*)f2194, "roadview.js:700 climb"},
{(const void*)f2216, "roadview.js:160 PX"}, {(const void*)w2216, "roadview.js:160 PX"},
{(const void*)f2250, "roadview.js:185 go4"},
{(const void*)w2272, "roadview.js:271 function"},
{(const void*)w2308, "roadview.js:564 function"},
{(const void*)f2472, "nevadaland.js:62 granite"},
{(const void*)w2544, "nevadacanyon.js:42 function"},
{(const void*)f2580, "nevadacity.js:159 rail"},
{(const void*)w2781, "asiaplaces.js:33 function"},
{(const void*)f2784, "asiaplaces.js:41 dome3"},
{(const void*)w2967, "floridaplaces.js:98 function"},
{(const void*)w2974, "floridaplaces.js:116 function"},
{(const void*)w3000, "moonlock.js:40 function"},
{(const void*)f3048, "mooncity.js:38 hanging"},
{(const void*)f3317, "moonrest.js:31 leg3"},
{(const void*)w3357, "dreamview.js:131 function"},
{(const void*)f3424, "japantokyo.js:51 r"}, {(const void*)w3424, "japantokyo.js:51 r"},
{(const void*)w3476, "japantokyo.js:142 function"},
{(const void*)f3507, "japantokyo.js:192 ok2"},
{(const void*)f3559, "japantowns.js:34 ryokan"},
{(const void*)w3617, "japanplaces.js:11 function"},
{(const void*)w3703, "gallery.js:17 function"},
{(const void*)f3732, "borewall.js:7 at14"},
{(const void*)w3813, "fans.js:60 function"},
{(const void*)w3940, "form3.js:68 function"},
{(const void*)w4090, "houses.js:36 body"},
{(const void*)w4102, "houses.js:47 function"},
{(const void*)f4143, "storypeople.js:36 sc"},
{(const void*)f4154, "meet.js:8 level2"},
{(const void*)f4222, "meet.js:120 at14"},
{(const void*)f4257, "tokyo.js:34 near13"}, {(const void*)w4257, "tokyo.js:34 near13"},
{(const void*)f4269, "skyline.js:12 horizon"},
{(const void*)f4279, "cliffs.js:13 out10"},
{(const void*)w4294, "wetland.js:10 function"},
{(const void*)f4331, "skin.js:18 P14"},
{(const void*)w4372, "solid.js:12 function"},
{(const void*)w4529, "solid.js:137 function"},
{(const void*)w4584, "traffic.js:156 function"},
{(const void*)f4783, "radio.js:22 order3"},
{(const void*)w4798, "echo.js:11 function"},
{(const void*)w4834, "builder.js:105 function"},
{(const void*)w4891, "builder.js:46 function"},
{(const void*)w4938, "story.js:567 function"},
{(const void*)w4977, "career.js:179 function"},
{(const void*)w5096, "career.js:717 function"},
{(const void*)w5099, "career.js:718 function"},
{(const void*)w5288, "shoprudy.js:49 function"},
{(const void*)f5349, "shopunder.js:46 at14"}, {(const void*)w5349, "shopunder.js:46 at14"},
{(const void*)w5392, "shopollie.js:72 function"},
{(const void*)w5405, "shopollie.js:94 function"},
{(const void*)w5413, "shopollie.js:131 function"},
{(const void*)w5424, "shopollie.js:144 function"},
{(const void*)w5476, "shopdrive.js:51 function"},
{(const void*)w5481, "shophome.js:22 function"},
{(const void*)w5504, "shophome.js:57 function"},
{(const void*)w5656, "shopshed.js:233 function"},
{(const void*)w5664, "shopshed.js:240 function"},
{(const void*)w5788, "shopacts.js:54 at"},
{(const void*)f5864, "shoplife.js:71 visit2"},
{(const void*)f6070, "main.js:468 placeOn"},
{(const void*)w6424, "dials2.js:418 back"},
{(const void*)w6454, "dials.js:36 constructor"},
{(const void*)w6588, "dials.js:292 back"},
{(const void*)w6636, "dials.js:386 back"},
{(const void*)w6730, "dials.js:540 function"},
{(const void*)w6775, "clocks.js:38 icon"},
{(const void*)w6911, "report.js:31 mark"},
{(const void*)w6970, "roadshape.js:47 usual"},
{(const void*)w7054, "sightnames.js:50 BOX"},
{(const void*)w7090, "form.js:38 lineTo"},
{(const void*)f7224, "germanchurches.js:62 age2"},
{(const void*)w7275, "germanydom.js:90 stadium"},
{(const void*)w7277, "germanydom.js:101 day"},
{(const void*)f7292, "alpsview.js:33 q2"},
{(const void*)w7388, "alpsview.js:161 painter"},
{(const void*)w7420, "germanysights.js:66 tallship"},
{(const void*)w7483, "germanyland.js:6 lakes"},
{(const void*)w7496, "germanyland.js:25 function"},
{(const void*)w7609, "germanylittles.js:38 cyclists"},
{(const void*)w7856, "roadknown.js:9 keep"},
{(const void*)w7867, "roadsolid.js:39 ours"},
{(const void*)w7900, "roadroom.js:59 lean"},
{(const void*)w8027, "massif.js:9 constructor"},
{(const void*)w8040, "figure.js:15 hips"},
{(const void*)w8044, "figure.js:19 argue"},
{(const void*)w8147, "figure.js:123 pray"},
{(const void*)w8167, "fauna.js:11 blend3"},
{(const void*)w8210, "roadbeasts.js:5 P7"},
{(const void*)w8282, "roadyard.js:31 tight"},
{(const void*)w8347, "roadstop.js:74 function"},
{(const void*)w8395, "roadstop.js:178 put"},
{(const void*)w8405, "roadstop.js:190 capOf"},
{(const void*)g8544, "stationplays.js:107 function"}, {(const void*)w8544, "stationplays.js:107 function"},
{(const void*)w8769, "stationlife.js:260 foldtable"},
{(const void*)w8799, "stationlife.js:263 trolley"},
{(const void*)w8881, "carlines.js:70 bezierCurveTo"},
{(const void*)w9026, "shopwrecks.js:1 starSide"},
{(const void*)w9049, "shopthings.js:1 drum"},
{(const void*)w9203, "cloudpaint.js:64 function"},
{(const void*)w9225, "cloudpaint.js:147 fall"},
{(const void*)w9403, "wild.js:139 function"},
{(const void*)w9411, "wild.js:146 function"},
{(const void*)w9507, "shopthings.js:39 fade"},
{(const void*)w9509, "shopthings.js:47 lying"},
{(const void*)w9603, "shopwrecks.js:67 function"},
{(const void*)w9745, "roadview.js:59 one"},
{(const void*)f9875, "alpsvillage.js:12 h4"}, {(const void*)w9875, "alpsvillage.js:12 h4"},
{(const void*)w9879, "alpsvillage.js:16 function"},
{(const void*)w10048, "alpslittles.js:81 snowbar"},
{(const void*)w10089, "nevadaview.js:9 pane2"},
{(const void*)f10152, "nevadaview.js:200 q2"},
{(const void*)w10334, "nevadaregions.js:31 species"},
{(const void*)w10385, "nevadasights.js:21 liner"},
{(const void*)w10438, "nevadasights.js:79 function"},
{(const void*)w10467, "nevadasights.js:114 stonepier"},
{(const void*)w10488, "nevadasights.js:135 function"},
{(const void*)w10494, "nevadasights.js:146 fossilhall"},
{(const void*)w10513, "nevadasights.js:163 dairy"},
{(const void*)w10524, "nevadalittles.js:12 day7"},
{(const void*)w10525, "nevadalittles.js:12 one4"},
{(const void*)w10713, "nevadacity.js:88 rimpoint"},
{(const void*)w10739, "nevada.js:7 plain2"},
{(const void*)w10745, "nevada.js:38 function"},
{(const void*)w10864, "africalittles.js:43 each"},
{(const void*)w10998, "africaview.js:63 waterfall"},
{(const void*)w11038, "stalls.js:15 function"},
{(const void*)w11058, "stalls.js:24 streetAll"},
{(const void*)w11118, "africamarket.js:47 bikes"},
{(const void*)w11134, "asiaview.js:9 function"},
{(const void*)w11136, "asiaview.js:10 pane3"},
{(const void*)w11211, "asiaview.js:235 buddha"},
{(const void*)w11457, "africaplaces.js:138 function"},
{(const void*)w11500, "africaplaces.js:184 nightfood"},
{(const void*)w11519, "africaplaces.js:209 function"},
{(const void*)w11530, "africaplaces.js:223 function"},
{(const void*)w11571, "africa.js:56 function"},
{(const void*)w11596, "africa.js:139 snowline"},
{(const void*)f11653, "asiabazaar.js:52 r"},
{(const void*)w11684, "asia.js:5 early"},
{(const void*)w11725, "asia.js:144 function"},
{(const void*)w11814, "floridaview.js:189 function"},
{(const void*)w11914, "floridaview.js:353 shop"},
{(const void*)w12007, "floridaplaces.js:202 function"},
{(const void*)w12059, "floridaplaces.js:242 minigolf"},
{(const void*)w12089, "floridaplaces.js:280 function"},
{(const void*)w12097, "floridaplaces.js:290 function"},
{(const void*)w12125, "floridacity.js:43 front2"},
{(const void*)w12250, "moonstamp.js:14 path"},
{(const void*)w12460, "mooncity.js:242 a"},
{(const void*)w12467, "mooncity.js:244 set"},
{(const void*)w12723, "japankit.js:80 rope"},
{(const void*)f12754, "japankit.js:116 add10"},
{(const void*)w12822, "japantowns.js:12 bays"},
{(const void*)w12934, "japanroad.js:13 posts"},
{(const void*)w12958, "japanlittles.js:40 rail"},
{(const void*)w13117, "japan.js:32 function"},
{(const void*)w13171, "stamps.js:24 function"},
{(const void*)w13208, "steam.js:4 function"},
{(const void*)w13313, "sites.js:57 parasol"},
{(const void*)w13421, "sites.js:225 function"},
{(const void*)w13425, "sites.js:228 function"},
{(const void*)w13432, "sites.js:232 function"},
{(const void*)w13483, "close.js:14 grass"},
{(const void*)w13498, "close.js:22 make"},
{(const void*)f13542, "moon.js:48 g"},
{(const void*)w13608, "moon.js:112 function"},
{(const void*)f13772, "moon.js:234 add10"},
{(const void*)w13867, "lineup.js:35 function"},
{(const void*)w13954, "scene.js:47 zOf"},
{(const void*)w14018, "scene.js:117 function"},
{(const void*)w14119, "scene.js:197 function"},
{(const void*)w14139, "scene.js:228 function"},
{(const void*)f14190, "scene.js:296 foot8"},
{(const void*)w14217, "scene.js:337 function"},
{(const void*)w14330, "traffic.js:62 hole2"},
{(const void*)w14402, "traffic.js:222 back"},
{(const void*)w14428, "traffic.js:263 back"},
{(const void*)w14532, "traffic.js:435 back"},
{(const void*)w14541, "traffic.js:463 first"},
{(const void*)w14610, "traffic.js:575 nose"},
{(const void*)w14701, "eight.js:13 function"},
{(const void*)w14703, "eight.js:15 hull4"},
{(const void*)w14709, "eight.js:34 rear"},
{(const void*)w14732, "eight.js:324 front"},
{(const void*)f14733, "eight.js:343 k"},
{(const void*)w14758, "eight.js:585 rear"},
{(const void*)w14783, "young.js:13 function"},
{(const void*)w14798, "young.js:27 vent3"},
{(const void*)w14825, "young.js:255 bonnet"},
{(const void*)w14851, "young.js:495 rear"},
{(const void*)w14853, "young.js:524 bonnet"},
{(const void*)w14918, "street.js:247 dash"},
{(const void*)f14921, "street.js:277 f3"},
{(const void*)w14993, "icons.js:293 bonnet"},
{(const void*)w15221, "hoods.js:83 draw"},
{(const void*)w15390, "herd.js:23 function"},
{(const void*)w15449, "folk.js:14 pools"},
{(const void*)w15457, "yard.js:8 step"},
{(const void*)w15471, "sunmap.js:8 constructor"},
{(const void*)w15526, "rear.js:5 hex9"},
{(const void*)w15670, "room.js:36 edge"},
{(const void*)w15752, "icons.js:28 door"},
{(const void*)w15799, "cab.js:26 quiet"},
{(const void*)w15846, "glass.js:21 function"},
{(const void*)w15852, "fork.js:3 clamp16"},
{(const void*)w15902, "scene.js:137 bow"},
{(const void*)w15913, "scene.js:148 can"},
{(const void*)w16008, "scene.js:539 sail"},
{(const void*)w16017, "scene.js:587 opening"},
{(const void*)w16076, "crash.js:43 speed"},
{(const void*)w16125, "ride.js:35 floor"},
{(const void*)f16163, "strip.js:28 body3"},
{(const void*)w16265, "garage.js:57 function"},
{(const void*)w16276, "garage.js:71 done2"},
{(const void*)w16367, "crowd.js:241 function"},
{(const void*)w16373, "crowd.js:249 function"},
{(const void*)w16471, "surroundlife.js:69 function"},
{(const void*)w16493, "surroundlife.js:92 function"},
{(const void*)w16540, "surroundlife.js:142 function"},
{(const void*)w16562, "surroundlife.js:165 function"},
{(const void*)w16628, "surroundlife.js:211 function"},
{(const void*)w16688, "surround.js:87 function"},
{(const void*)w16988, "radio.js:35 function"},
{(const void*)w17074, "announcer.js:95 function"},
{(const void*)w17076, "announcer.js:95 function"},
{(const void*)f17147, "stage.js:92 cup4"},
{(const void*)w17176, "stage.js:157 function"},
{(const void*)w17187, "venue.js:7 function"},
{(const void*)w17193, "venue.js:31 room"},
{(const void*)w17221, "venue.js:69 share"},
{(const void*)w17378, "tour.js:60 see"},
{(const void*)w17399, "tour.js:88 event"},
{(const void*)w17509, "pad.js:49 function"},
{(const void*)w17596, "story.js:127 tease"},
{(const void*)w17607, "story.js:148 then"},
{(const void*)w17659, "story.js:248 log"},
{(const void*)w17840, "career.js:77 carName"},
{(const void*)w17980, "career.js:407 function"},
{(const void*)w18154, "career.js:599 function"},
{(const void*)w18266, "career.js:960 whoHas"},
{(const void*)w18297, "career.js:999 function"},
{(const void*)w18318, "career.js:1007 function"},
{(const void*)w18321, "career.js:1007 function"},
{(const void*)w18328, "career.js:1008 garage"},
{(const void*)w18426, "careerrun.js:19 run"},
{(const void*)w18543, "shopcar.js:13 function"},
{(const void*)w18576, "shopmarta.js:39 function"},
{(const void*)w18590, "shopmarta.js:50 function"},
{(const void*)w18607, "shopway.js:28 longest"},
{(const void*)w18613, "shopollie.js:1 HALF"},
{(const void*)w18674, "shopollie.js:41 cat2"},
{(const void*)w18675, "shopollie.js:42 function"},
{(const void*)w18701, "shopollie.js:102 function"},
{(const void*)f18720, "shopollie.js:108 bl"},
{(const void*)w18826, "shophome.js:1 idle"},
{(const void*)w18884, "shopdrive.js:67 function"},
{(const void*)w18914, "shophome.js:31 function"},
{(const void*)w18985, "shophome.js:131 at"},
{(const void*)w19021, "shophome.js:146 function"},
{(const void*)w19033, "shopshed.js:5 function"},
{(const void*)w19092, "shopshed.js:94 function"},
{(const void*)w19156, "shopshed.js:291 bow3"},
{(const void*)w19268, "shoplife.js:37 function"},
{(const void*)w19294, "shoplife.js:46 function"},
{(const void*)w19507, "shop.js:116 function"},
{(const void*)w19574, "shopdeal.js:47 function"},
{(const void*)w19722, "firstplaces.js:95 function"},
{(const void*)w19884, "firstevening.js:189 function"},
{(const void*)w20085, "weekcard.js:114 live"},
{(const void*)w20090, "weekcard.js:119 back"},
{(const void*)w20272, "storyart.js:57 live"},
{(const void*)w20286, "storyart.js:67 HALL4"},
{(const void*)w20327, "storyart.js:94 function"},
{(const void*)w20391, "storyart.js:125 outside"},
{(const void*)w20545, "storyart.js:200 ninety4"},
{(const void*)w20576, "storyart.js:209 over"},
{(const void*)w20608, "storyart.js:221 live"},
{(const void*)w20627, "storyart.js:228 over"},
{(const void*)w20656, "storyart.js:262 bake"},
{(const void*)w20681, "storyview.js:54 all"},
{(const void*)w20746, "careerview.js:112 function"},
{(const void*)w20771, "careerview.js:146 function"},
{(const void*)w20791, "careerview.js:170 function"},
{(const void*)w20886, "careerview.js:259 function"},
{(const void*)w20906, "storyvoice.js:24 function"},
{(const void*)w21068, "main.js:299 function"},
{(const void*)w21104, "main.js:325 function"},
{(const void*)w21114, "main.js:350 raceLine"},
{(const void*)w21192, "main.js:411 function"},
{(const void*)w21234, "main.js:448 function"},
{(const void*)w21321, "main.js:500 function"},
{(const void*)w21356, "main.js:624 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
