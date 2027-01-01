#include "game.hpp"
// speak 262
Value f2(Value spot7_8516, Value el2_8517) { Globals& G = *now_; 
(void)({ Value t22 = G.SAY_39; ({ const Value t21 = ({ const Value t20 = ({ const Value t19 = ({ Value t14; t14 = ({ const Value t15 = spot7_8516; if (t15.none()) goto L13; get(t15, NM(3), SITE(6)); }); L13: t14; }); truthy(t19) ? t19 : ({ Value t17; t17 = ({ const Value t18 = spot7_8516; if (t18.none()) goto L16; get(t18, NM(4), SITE(7)); }); L16: t17; }); }); truthy(t20) ? t20 : Value(0.0); }); set(t22, NM(4), t21, SITE(8)); t21; }); });
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || !truthy(get(global(NM(5), SITE(9)), NM(6), SITE(10))))) {
return undefined;
}
Value ask2_8518 = (truthy(spot7_8516) ? glue({get(spot7_8516, NM(7), SITE(11)), TX(1), get(spot7_8516, NM(4), SITE(12)), TX(1), get(spot7_8516, NM(8), SITE(13)), TX(1), get(spot7_8516, NM(3), SITE(14)), TX(1), global(NM(9), SITE(15)), TX(1), global(NM(10), SITE(16))}) : TX(2));
if (truthy(({ const bool t23 = equal(ask2_8518, G.asked_41); !t23 ? Value(t23) : Value(Jmod((G.again_42 = (G.again_42 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_41 = ask2_8518);
Value B14_8519 = get(global(NM(5), SITE(17)), NM(6), SITE(18)); Value r4_8520 = ({ const Value t25 = spot7_8516; !truthy(t25) ? t25 : ({ const Value t24 = el2_8517; invoke(t24, NM(11), SITE(19), nullptr, uint32_t(0)); }); }); Value k_8521 = (truthy(spot7_8516) ? ({ const Value t34 = ({ const Value t32 = listed({Value(({ double t28 = ({ double t27 = ({ Value t26 = global(NM(9), SITE(20)); (num(t26) - num(get(r4_8520, NM(12), SITE(21)))); }); (t27 - num(get(spot7_8516, NM(7), SITE(22)))); }); (t28 - num(get(spot7_8516, NM(4), SITE(23)))); })), get(spot7_8516, NM(4), SITE(24)), Value(({ double t30 = ({ Value t29 = global(NM(10), SITE(25)); (num(t29) - num(get(r4_8520, NM(13), SITE(26)))); }); (t30 - num(get(spot7_8516, NM(8), SITE(27)))); })), ({ const Value t31 = get(spot7_8516, NM(3), SITE(28)); truthy(t31) ? t31 : get(spot7_8516, NM(4), SITE(29)); })}); ({ const Value t33[] = {get(global(NM(14), SITE(30)), NM(15), SITE(31))}; invoke(t32, NM(16), SITE(32), t33, uint32_t(1)); }); }); invoke(t34, NM(17), SITE(33), nullptr, uint32_t(0)); }) : TX(2));
if (equal(k_8521, G.spoke_40)) {
return undefined;
}
(void)(G.spoke_40 = k_8521);
(void)({ const Value t35 = get(B14_8519, NM(18), SITE(34)); ({ const Value t36[] = {TX(3), Value(!!truthy(spot7_8516))}; invoke(t35, NM(19), SITE(35), t36, uint32_t(2)); }); });
if (truthy(spot7_8516)) {
(void)({ const Value t39 = ({ const Value t37 = k_8521; ({ const Value t38[] = {TX(1)}; invoke(t37, NM(20), SITE(36), t38, uint32_t(1)); }); }); ({ const Value t40[] = {Value(function(w3, "", 2, {B14_8519}, 2))}; invoke(t39, NM(21), SITE(37), t40, uint32_t(1)); }); });
}
return undefined;
}
// lightAt 9660
Value f58(Value i_9045, Value t_9046, Value land2_9047) { 
Value C7_9048 = get(i_9045, NM(95), SITE(340)); double u_9049 = Jmod(num(add(Value(Jmod((num(t_9046) - num(get(i_9045, NM(96), SITE(341)))), num(C7_9048))), C7_9048)), num(C7_9048)); double g_9050 = (num(C7_9048) * num(get(i_9045, NM(97), SITE(342)))); double both2_9051 = (truthy(({ const Value t699 = ({ Value t690; t690 = ({ const Value t692 = ({ const Value t691 = land2_9047; if (t691.none()) goto L689; get(t691, NM(98), SITE(343)); }); if (t692.none()) goto L689; get(t692, NM(99), SITE(344)); }); L689: t690; }); !t699.none() ? t699 : Value((equal(({ Value t694; t694 = ({ const Value t695 = land2_9047; if (t695.none()) goto L693; get(t695, NM(80), SITE(345)); }); L693: t694; }), TX(49)) || equal(({ Value t697; t697 = ({ const Value t698 = land2_9047; if (t698.none()) goto L696; get(t698, NM(80), SITE(346)); }); L696: t697; }), TX(56)))); })) ? 1.0 : 0.0);
return ((u_9049 < g_9050) ? listed({TX(57), Value((g_9050 - u_9049))}) : ((u_9049 < (g_9050 + 3.0)) ? listed({TX(58), Value(((g_9050 + 3.0) - u_9049))}) : ((u_9049 < (num(C7_9048) - both2_9051)) ? listed({TX(59), Value(((num(C7_9048) - both2_9051) - u_9049))}) : listed({TX(60), Value((num(C7_9048) - u_9049))}))));
}
// function 37313
Value w371(const Call& c) { (void)c;   const double s2_11215 = num(c.fn->held_()[0]);  const Value t5783 = listOf(c[0]); Value u_11224 = element(t5783, 0.0); Value v_11225 = element(t5783, 1.0); 
return listed({Value(((-num(u_11224)) * s2_11215)), v_11225});
}
// function 37961
Value w396(const Call& c) { (void)c;     Value q2_11391 = c[0]; 
return Value((equal(get(q2_11391, NM(83), SITE(3727)), TX(54)) || equal(get(q2_11391, NM(83), SITE(3728)), TX(55))));
}
// shift 39620
Value w481(const Call& c) { (void)c;   Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11906 = c[0]; Value f3_11907 = c[1]; 
(void)(ox_11901->v = add(ox_11901->v, a2_11906));
(void)call(f3_11907, undefined, nullptr, uint32_t(0));
(void)(ox_11901->v = Value((num(ox_11901->v) - num(a2_11906))));
return undefined;
}
// function 39979
Value w514(const Call& c) { (void)c;   const double A3_12185 = num(c.fn->held_()[0]); const Value G22_12180 = c.fn->held_()[1];  Value q2_12193 = c[0]; 
return Value(((equal(get(q2_12193, NM(83), SITE(4545)), TX(492)) && ({ Value t7313 = add(Value(A3_12185), G22_12180); less(t7313, Value((num(get(q2_12193, NM(103), SITE(4546))) - 60.0)), 1); })) && less(Value(A3_12185), add(get(q2_12193, NM(101), SITE(4547)), Value(60.0)), 0)));
}
// function 40386
Value w534(const Call& c) { Globals& G = *now_; (void)c;   const Value u_12411 = c.fn->held_()[0]; const Value b_12332 = c.fn->held_()[1]; const Value c2_12333 = c.fn->held_()[2];  Value p_12412 = c[0]; Value i_12413 = c[1]; 
Value y_12414 = ({ Value t7724 = ({ const Value t7721[] = {element(p_12412, 3.0), element(p_12412, 1.0), u_12411}; call(G.mix3_265, undefined, t7721, uint32_t(3)); }); add(t7724, Value((1.2 * num(({ const Value t7722[] = {get(b_12332, NM(495), SITE(4859)), Value(3110.0), Value(({ Value t7723 = element(p_12412, 4.0); (num(t7723) / (num(get(b_12332, NM(450), SITE(4860))) * 0.3)); }))}; call(G.noise_269, undefined, t7722, uint32_t(3)); }))))); }); Value x_12415 = ({ const Value t7725[] = {element(p_12412, 2.0), element(p_12412, 0.0), u_12411}; call(G.mix3_265, undefined, t7725, uint32_t(3)); });
(void)({ const Value t7726 = c2_12333; const Value t7727 = element(t7726, (truthy(i_12413) ? TX(257) : TX(258))); ({ const Value t7728[] = {x_12415, y_12414}; call(t7727, t7726, t7728, uint32_t(2)); }); });
return undefined;
}
// function 40990
Value w553(const Call& c) { (void)c;     Value v_12591 = c[0]; Value e_12592 = c[1]; 
return Value((num(v_12591) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_12592))));
}
// y 40992
double f554(double a2_12598, Value T6_12577, Value X_12583, Value d_12593, Value m3_12582) { 
return ({ Value t8086 = element(({ const Value t8084 = T6_12577; ({ const Value t8085[] = {add(X_12583, Value(a2_12598))}; invoke(t8084, NM(81), SITE(5055), t8085, uint32_t(1)); }); }), 1.0); (num(t8086) - ((num(d_12593) * 0.3) * num(m3_12582))); });
}
// lit8 42597
Value f580(double n3_12773, Value K2_12767, Value L5_12769) { Globals& G = *now_; 
return ({ const Value t8444 = K2_12767; ({ const Value t8445[] = {({ const Value t8446 = K2_12767; ({ const Value t8447[] = {({ const Value t8448 = L5_12769; ({ const Value t8449[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t8448, NM(193), SITE(5276), t8449, uint32_t(1)); }); }), G.WARM6_1327, Value((0.8 * num(({ const Value t8450 = L5_12769; ({ const Value t8451[] = {Value(n3_12773), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t8450, NM(220), SITE(5277), t8451, uint32_t(4)); }); }))))}; invoke(t8446, NM(556), SITE(5278), t8447, uint32_t(3)); }); })}; invoke(t8444, NM(555), SITE(5279), t8445, uint32_t(1)); }); });
}
// function 48529
Value w666(const Call& c) { (void)c;     Value i_13426 = c[0]; 
return Value(less(get(i_13426, NM(103), SITE(6165)), Value(4000.0), 1));
}
// end0 49017
Value f788(Value c2_13966, Box* land2_13434, Box* REG_13435, Box* seed2_13432) { Globals& G = *now_; 
return ({ const Value t10872 = c2_13966; Value t10871 = get(t10872, NM(762), SITE(6803)); if (!truthy(t10871)) { t10871 = ({ const Value t10873[] = {land2_13434->v, element(REG_13435->v, get(c2_13966, NM(199), SITE(6805))), f787(c2_13966, REG_13435, seed2_13432)}; call(G.usual_307, undefined, t10873, uint32_t(3)); }); set(t10872, NM(762), t10871, SITE(6804)); } t10871; });
}
// function 49113
Value w809(const Call& c) { (void)c;     Value R6_14054 = c[0]; 
return get(R6_14054, NM(578), SITE(6916));
}
// ride2 49469
Value f836(Value o_14252, Value to2_14253, double acc_14254, double top3_14255, Value kind3_14256, Value dt_14257) { Globals& G = *now_; 
if (({ Value t11184 = get(o_14252, NM(787), SITE(7040)); equal(t11184, ({ 0.0; undefined; })); })) {
(void)({ const double t11186 = ({ const double t11185 = 0.0; set(o_14252, NM(278), Value(t11185), SITE(7041)); t11185; }); set(o_14252, NM(787), Value(t11186), SITE(7042)); t11186; });
}
(void)({ const Value t11188 = o_14252; Value t11187 = get(t11188, NM(788), SITE(7043)); if (t11187.none()) { t11187 = Value(0.0); set(t11188, NM(788), t11187, SITE(7044)); } t11187; });
if (!less(dt_14257, Value(0.0), 1)) {
return undefined;
}
{
double most2_14266 = (0.13 * num(({ const Value t11189 = get(o_14252, NM(296), SITE(7045)); !t11189.none() ? t11189 : Value(14.0); })));
if ((std::fabs(num(({ const Value t11190 = get(o_14252, NM(786), SITE(7046)); truthy(t11190) ? t11190 : Value(0.0); }))) > most2_14266)) {
{
(void)({ const double t11191 = (Jsign(num(get(o_14252, NM(786), SITE(7047)))) * most2_14266); set(o_14252, NM(786), Value(t11191), SITE(7048)); t11191; });
(void)({ const Value t11192 = null; set(o_14252, NM(747), t11192, SITE(7049)); t11192; });
}
}
}
Value C7_14258 = get(o_14252, NM(747), SITE(7050));
if (truthy(({ const Value t11199 = ({ const Value t11197 = ({ const Value t11196 = ({ const Value t11193 = C7_14258; !truthy(t11193) ? t11193 : Value(!truthy(get(C7_14258, NM(485), SITE(7051)))); }); !truthy(t11196) ? t11196 : Value((({ Value t11195 = get(C7_14258, NM(789), SITE(7052)); (num(t11195) * num(({ const Value t11194 = get(o_14252, NM(786), SITE(7053)); truthy(t11194) ? t11194 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t11197) ? t11197 : Value((std::fabs(num(get(C7_14258, NM(789), SITE(7054)))) > 0.0001)); }); !truthy(t11199) ? t11199 : Value((std::fabs(({ Value t11198 = get(C7_14258, NM(7), SITE(7055)); (num(t11198) - num(get(o_14252, NM(81), SITE(7056)))); })) > 1e-7)); }))) {
(void)({ const double t11200 = 0.4; set(o_14252, NM(656), Value(t11200), SITE(7057)); t11200; });
} else {
if (less(get(o_14252, NM(656), SITE(7058)), Value(0.0), 1)) {
(void)({ const Value t11201 = o_14252; const Value t11203 = get(t11201, NM(656), SITE(7059)); const double t11204 = (num(t11203) - num(dt_14257)); set(t11201, NM(656), Value(t11204), SITE(7060)); t11204; });
}
}
if (less(get(o_14252, NM(656), SITE(7061)), Value(0.0), 1)) {
(void)(to2_14253 = ({ 0.0; undefined; }));
}
bool free4_14259 = ({ Value t11205 = to2_14253; equal(t11205, ({ 0.0; undefined; })); });
if (truthy(({ const Value t11220 = ({ const Value t11217 = ({ const Value t11215 = ({ const Value t11211 = ({ const Value t11209 = ({ const Value t11207 = ({ const bool t11206 = !truthy(C7_14258); t11206 ? Value(t11206) : get(C7_14258, NM(485), SITE(7062)); }); truthy(t11207) ? t11207 : Value(!equal(get(C7_14258, NM(735), SITE(7063)), Value(free4_14259))); }); truthy(t11209) ? t11209 : Value((!free4_14259 && (std::fabs(({ Value t11208 = get(C7_14258, NM(428), SITE(7064)); (num(t11208) - num(to2_14253)); })) > 0.004))); }); truthy(t11211) ? t11211 : Value(({ Value t11210 = kind3_14256; less(t11210, get(C7_14258, NM(83), SITE(7065)), 1); })); }); truthy(t11215) ? t11215 : Value(((!free4_14259 && (({ Value t11212 = get(C7_14258, NM(790), SITE(7066)); (num(t11212) - num(get(C7_14258, NM(174), SITE(7067)))); }) > 0.5)) && (({ double t11213 = top3_14255; (t11213 > (num(get(C7_14258, NM(13), SITE(7068))) * 1.25)); }) || ({ double t11214 = acc_14254; (t11214 > (num(get(C7_14258, NM(791), SITE(7069))) * 1.25)); })))); }); truthy(t11217) ? t11217 : Value((std::fabs(({ Value t11216 = get(C7_14258, NM(7), SITE(7070)); (num(t11216) - num(get(o_14252, NM(81), SITE(7071)))); })) > 0.000001)); }); truthy(t11220) ? t11220 : Value((std::fabs(({ Value t11219 = get(C7_14258, NM(789), SITE(7072)); (num(t11219) - num(({ const Value t11218 = get(o_14252, NM(786), SITE(7073)); truthy(t11218) ? t11218 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_14267 = (free4_14259 ? ({ Value t11222 = get(o_14252, NM(81), SITE(7074)); add(t11222, Value((num(({ const Value t11221 = get(o_14252, NM(786), SITE(7075)); truthy(t11221) ? t11221 : Value(0.0); })) * 0.4))); }) : to2_14253); double d_14268 = ({ double t11223 = (num(goal_14267) - num(get(o_14252, NM(81), SITE(7076)))); (t11223 * G.LANE2_1520); });
if (((((std::fabs(d_14268) < 0.004) && (std::fabs(num(({ const Value t11224 = get(o_14252, NM(786), SITE(7077)); truthy(t11224) ? t11224 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_14252, NM(787), SITE(7078)))) < 0.002)) && (std::fabs(num(get(o_14252, NM(278), SITE(7079)))) < 0.01))) {
{
(void)({ const Value t11225 = goal_14267; set(o_14252, NM(81), t11225, SITE(7080)); t11225; });
(void)({ const double t11229 = ({ const double t11228 = ({ const double t11227 = ({ const double t11226 = 0.0; set(o_14252, NM(788), Value(t11226), SITE(7081)); t11226; }); set(o_14252, NM(278), Value(t11227), SITE(7082)); t11227; }); set(o_14252, NM(787), Value(t11228), SITE(7083)); t11228; }); set(o_14252, NM(786), Value(t11229), SITE(7084)); t11229; });
(void)({ const Value t11230 = null; set(o_14252, NM(747), t11230, SITE(7085)); t11230; });
return undefined;
}
}
if (truthy(({ const Value t11232 = C7_14258; !truthy(t11232) ? t11232 : Value(({ Value t11231 = get(C7_14258, NM(83), SITE(7086)); less(t11231, kind3_14256, 1); })); }))) {
{
(void)(kind3_14256 = get(C7_14258, NM(83), SITE(7087)));
(void)(acc_14254 = ({ double t11233 = acc_14254; Jmax(t11233, num(get(C7_14258, NM(791), SITE(7088)))); }));
(void)(top3_14255 = ({ double t11234 = top3_14255; Jmax(t11234, num(get(C7_14258, NM(13), SITE(7089)))); }));
}
}
(void)(C7_14258 = ({ const Value t11237 = ({ double t11235 = acc_14254; double t11236 = top3_14255; f835(o_14252, d_14268, Value(t11235), t11236, kind3_14256); }); set(o_14252, NM(747), t11237, SITE(7090)); t11237; }));
(void)({ Value t11239 = C7_14258; ({ const double t11238 = acc_14254; set(t11239, NM(791), Value(t11238), SITE(7091)); t11238; }); });
(void)({ Value t11241 = C7_14258; ({ const double t11240 = top3_14255; set(t11241, NM(13), Value(t11240), SITE(7092)); t11240; }); });
(void)({ Value t11243 = C7_14258; ({ const Value t11242 = to2_14253; set(t11243, NM(428), t11242, SITE(7093)); t11242; }); });
(void)({ const Value t11244 = goal_14267; set(C7_14258, NM(792), t11244, SITE(7094)); t11244; });
(void)({ const bool t11245 = free4_14259; set(C7_14258, NM(735), Value(t11245), SITE(7095)); t11245; });
(void)({ Value t11247 = C7_14258; ({ const Value t11246 = kind3_14256; set(t11247, NM(83), t11246, SITE(7096)); t11246; }); });
(void)({ Value t11249 = C7_14258; ({ const Value t11248 = get(o_14252, NM(81), SITE(7097)); set(t11249, NM(321), t11248, SITE(7098)); t11248; }); });
(void)({ const double t11250 = 0.0; set(C7_14258, NM(174), Value(t11250), SITE(7099)); t11250; });
}
}
Value p0_14260 = get(o_14252, NM(787), SITE(7100)); Value w0_14261 = ({ const Value t11251 = get(o_14252, NM(788), SITE(7101)); truthy(t11251) ? t11251 : Value(0.0); }); Value x02_14262 = get(o_14252, NM(81), SITE(7102)); Value v0_14263 = ({ const Value t11252 = get(o_14252, NM(786), SITE(7103)); truthy(t11252) ? t11252 : Value(0.0); });
(void)({ const Value t11253 = C7_14258; const Value t11255 = get(t11253, NM(174), SITE(7104)); const Value t11256 = add(t11255, dt_14257); set(t11253, NM(174), t11256, SITE(7105)); t11256; });
if (({ Value t11257 = get(C7_14258, NM(174), SITE(7106)); less(t11257, get(C7_14258, NM(790), SITE(7107)), 3); })) {
{
(void)({ const Value t11258 = get(C7_14258, NM(792), SITE(7108)); set(o_14252, NM(81), t11258, SITE(7109)); t11258; });
(void)({ const double t11261 = ({ const double t11260 = ({ const double t11259 = 0.0; set(o_14252, NM(278), Value(t11259), SITE(7110)); t11259; }); set(o_14252, NM(787), Value(t11260), SITE(7111)); t11260; }); set(o_14252, NM(786), Value(t11261), SITE(7112)); t11261; });
}
} else {
{
const Value t11264 = listOf(({ const Value t11262[] = {C7_14258, Value(({ Value t11263 = get(C7_14258, NM(174), SITE(7113)); (num(t11263) / num(get(C7_14258, NM(790), SITE(7114)))); }))}; call(G.at4_1531, undefined, t11262, uint32_t(2)); })); Value x_14269 = element(t11264, 0.0); Value v_14270 = element(t11264, 1.0); Value a2_14271 = element(t11264, 2.0); Value j_14272 = element(t11264, 3.0);
(void)({ const Value t11266 = ({ Value t11265 = get(C7_14258, NM(321), SITE(7115)); add(t11265, Value((num(x_14269) / G.LANE2_1520))); }); set(o_14252, NM(81), t11266, SITE(7116)); t11266; });
(void)({ const double t11267 = (num(v_14270) / G.LANE2_1520); set(o_14252, NM(786), Value(t11267), SITE(7117)); t11267; });
(void)({ const double t11268 = std::atan((num(a2_14271) / G.G3_1519)); set(o_14252, NM(787), Value(t11268), SITE(7118)); t11268; });
(void)({ const Value t11270 = ({ const Value t11269[] = {a2_14271, j_14272}; call(G.tipOf_1532, undefined, t11269, uint32_t(2)); }); set(o_14252, NM(278), t11270, SITE(7119)); t11270; });
}
}
double w_14264 = ((num(get(o_14252, NM(787), SITE(7120))) - num(p0_14260)) / num(dt_14257)); Value k_14265 = ({ const Value t11271[] = {({ const Value t11272[] = {Value(w_14264), Value((num(w0_14261) - (G.HAND2_1526 * num(dt_14257)))), add(w0_14261, Value((G.HAND2_1526 * num(dt_14257))))}; call(G.clamp4_264, undefined, t11272, uint32_t(3)); }), Value((-G.MAX_1525)), Value(G.MAX_1525)}; call(G.clamp4_264, undefined, t11271, uint32_t(3)); });
(void)({ const Value t11273 = k_14265; set(o_14252, NM(788), t11273, SITE(7121)); t11273; });
if ((std::fabs((num(k_14265) - w_14264)) > 0.02)) {
{
(void)({ const Value t11274 = k_14265; set(o_14252, NM(278), t11274, SITE(7122)); t11274; });
(void)({ const Value t11275 = add(p0_14260, Value((num(k_14265) * num(dt_14257)))); set(o_14252, NM(787), t11275, SITE(7123)); t11275; });
(void)({ const Value t11278 = add(v0_14263, Value((({ double t11277 = ({ double t11276 = G.G3_1519; (t11276 * std::tan(num(get(o_14252, NM(787), SITE(7124))))); }); (t11277 / G.LANE2_1520); }) * num(dt_14257)))); set(o_14252, NM(786), t11278, SITE(7125)); t11278; });
(void)({ const Value t11279 = add(x02_14262, Value(((num(add(v0_14263, get(o_14252, NM(786), SITE(7126)))) / 2.0) * num(dt_14257)))); set(o_14252, NM(81), t11279, SITE(7127)); t11279; });
(void)({ const bool t11280 = true; set(C7_14258, NM(485), Value(t11280), SITE(7128)); t11280; });
return undefined;
}
}
(void)({ Value t11282 = C7_14258; ({ const Value t11281 = get(o_14252, NM(81), SITE(7129)); set(t11282, NM(7), t11281, SITE(7130)); t11281; }); });
(void)({ Value t11284 = C7_14258; ({ const Value t11283 = get(o_14252, NM(786), SITE(7131)); set(t11284, NM(789), t11283, SITE(7132)); t11283; }); });
return undefined;
}
// function 51182
Value w888(const Call& c) { (void)c;     Value q2_14741 = c[0]; 
return Value(!equal(get(q2_14741, NM(83), SITE(8064)), TX(761)));
}
// flowers 57499
Value w1014(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value disc2_15333 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
(void)({ Value t14077 = listed({listed({x_15337, Value((num(y_15338) - 0.12))}), listed({add(x_15337, Value(0.04)), add(y_15338, Value(0.12))})}); f964(t14077, 0.03, ({ const Value t14076[] = {TX(844)}; call(tint4_15329, undefined, t14076, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
for (Walk t14078(listed({listed({Value(0.0), Value(0.16), TX(845)}), listed({Value(0.07), Value(0.2), TX(846)}), listed({Value(0.12), Value(0.13), TX(845)}), listed({Value(0.05), Value(0.12), TX(847)})})); t14078.next();) { const Value t14079 = listOf(t14078.now()); Value a2_15383 = element(t14079, 0.0); Value b_15384 = element(t14079, 1.0); Value q2_15385 = element(t14079, 2.0);
(void)({ const Value t14080[] = {add(x_15337, a2_15383), add(y_15338, b_15384), Value(0.05), ({ const Value t14081[] = {q2_15385}; call(tint4_15329, undefined, t14081, uint32_t(1)); }), Value(false)}; call(disc2_15333, undefined, t14080, uint32_t(5)); });
}
return undefined;
}
// box 57631
Value w1049(const Call& c) { (void)c;   const Value S44_15334 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value o_15335 = c.fn->held_()[3]; const Value area6_15332 = c.fn->held_()[4];   
return ({ Value t14250 = add(element(S44_15334, 0.0), Value(0.12)); double t14251 = (num(y_15338) - 0.06); f963(t14250, Value(t14251), 0.42, 0.34, ({ const Value t14248[] = {({ const Value t14249 = get(o_15335, NM(512), SITE(9142)); truthy(t14249) ? t14249 : TX(885); })}; call(tint4_15329, undefined, t14248, uint32_t(1)); }), undefined, area6_15332); });
}
// function 57958
Value w1063(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_15474 = c.fn->held_()[0]; const Value elb_15475 = c.fn->held_()[1]; const Value q2_15424 = c.fn->held_()[2]; const Value leap3_15459 = c.fn->held_()[3]; const bool step5_15432 = truthy(c.fn->held_()[4]); const double ph_15458 = num(c.fn->held_()[5]); const Value OFF7_15461 = c.fn->held_()[6]; const Value o_15423 = c.fn->held_()[7]; const Value duty_15462 = c.fn->held_()[8]; const double down5_15464 = num(c.fn->held_()[9]); const bool fine2_15433 = truthy(c.fn->held_()[10]); const Value id_15430 = c.fn->held_()[11]; const double rise_15466 = num(c.fn->held_()[12]); const Value sit2_15467 = c.fn->held_()[13]; const Value itch_15450 = c.fn->held_()[14]; const Value T6_15431 = c.fn->held_()[15];  Value i_15516 = c[0]; 
bool hind_15517 = less(i_15516, Value(2.0), 0); bool far8_15518 = !truthy(double(i32(num(i_15516)) & i32(1.0)));
Value top3_15519 = (hind_15517 ? hip_15474 : elb_15475);
Value rest5_15520 = (hind_15517 ? get(q2_15424, NM(246), SITE(9372)) : get(q2_15424, NM(249), SITE(9373))); Value H7_15521 = element(rest5_15520, 1.0); Value X0_15522 = add(add(element(rest5_15520, 0.0), Value((hind_15517 ? (-0.05) : 0.01))), Value((far8_15518 ? (hind_15517 ? 0.07 : (-0.06)) : 0.0))); Value w_15523 = (hind_15517 ? get(q2_15424, NM(996), SITE(9374)) : get(q2_15424, NM(577), SITE(9375)));
Value fx2_15524 = X0_15522; Value fy2_15525 = Value(0.0);
if (truthy(leap3_15459)) {
{
double e_15532 = (far8_15518 ? 0.06 : 0.0);
if (hind_15517) {
{
(void)(fx2_15524 = ({ Value t14697 = fx2_15524; add(t14697, Value((num(({ const Value t14696[] = {Value((-0.36)), Value(0.16), leap3_15459}; call(G.mix3_265, undefined, t14696, uint32_t(3)); })) - e_15532))); }));
(void)(fy2_15525 = Value((num(({ const Value t14698[] = {Value(0.04), Value(0.3), leap3_15459}; call(G.mix3_265, undefined, t14698, uint32_t(3)); })) * num(H7_15521))));
}
} else {
{
(void)(fx2_15524 = ({ Value t14700 = fx2_15524; add(t14700, add(({ const Value t14699[] = {Value(0.02), Value(0.26), leap3_15459}; call(G.mix3_265, undefined, t14699, uint32_t(3)); }), Value(e_15532))); }));
(void)(fy2_15525 = Value((num(({ const Value t14701[] = {Value(0.42), Value(0.06), leap3_15459}; call(G.mix3_265, undefined, t14701, uint32_t(3)); })) * num(H7_15521))));
}
}
}
} else {
if (step5_15432) {
{
Value f3_15533 = ({ const Value t14702[] = {add(Value(ph_15458), element(OFF7_15461, i_15516)), ({ const Value t14703[] = {q2_15424, get(o_15423, NM(617), SITE(9376)), duty_15462}; call(G.reach__1899, undefined, t14703, uint32_t(3)); }), duty_15462, Value(((hind_15517 ? 0.1 : 0.13) * (truthy(get(o_15423, NM(617), SITE(9377))) ? 1.7 : 1.0)))}; call(G.foot__1902, undefined, t14702, uint32_t(4)); });
(void)(fx2_15524 = ({ Value t14704 = fx2_15524; add(t14704, element(f3_15533, 0.0)); }));
(void)(fy2_15525 = ({ Value t14705 = fy2_15525; add(t14705, element(f3_15533, 1.0)); }));
(void)(top3_15519 = listed({({ Value t14706 = element(top3_15519, 0.0); add(t14706, Value((num(element(f3_15533, 0.0)) * (hind_15517 ? 0.12 : 0.3)))); }), element(top3_15519, 1.0)}));
}
} else {
if ((!truthy(down5_15464) && fine2_15433)) {
(void)(fx2_15524 = ({ Value t14708 = fx2_15524; add(t14708, Value(((num(({ const Value t14707[] = {id_15430, add(Value(60.0), i_15516)}; call(G.hash_268, undefined, t14707, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t14709 = !hind_15517; !t14709 ? Value(t14709) : Value(rise_15466); }))) {
{
(void)(fy2_15525 = add(fy2_15525, Value(rise_15466)));
(void)(fx2_15524 = add(fx2_15524, Value(0.06)));
}
}
if (truthy(({ const Value t14710 = get(o_15423, NM(991), SITE(9378)); !truthy(t14710) ? t14710 : Value(hind_15517); }))) {
(void)(fx2_15524 = ({ Value t14711 = fx2_15524; add(t14711, Value((0.16 * num(get(o_15423, NM(991), SITE(9379)))))); }));
}
if (truthy(({ const Value t14712 = sit2_15467; !truthy(t14712) ? t14712 : Value(hind_15517); }))) {
{
Value hk_15534 = listed({add(add(element(top3_15519, 0.0), Value(0.06)), Value((far8_15518 ? 0.07 : 0.0))), Value((num(element(w_15523, 2.0)) * 1.3))}); Value kn2_15535 = listed({add(({ Value t14713 = element(top3_15519, 0.0); add(t14713, Value((0.36 * num(H7_15521)))); }), Value((far8_15518 ? 0.06 : 0.0))), ({ Value t14714 = element(top3_15519, 1.0); add(t14714, Value((0.28 * num(H7_15521)))); })});
return made(SHAPE(162), {Value(far8_15518), Value(hind_15517), listed({top3_15519, kn2_15535, hk_15534, listed({({ Value t14715 = element(hk_15534, 0.0); add(t14715, Value((0.14 * num(H7_15521)))); }), element(w_15523, 2.0)}), listed({({ Value t14716 = element(hk_15534, 0.0); add(t14716, Value((0.34 * num(H7_15521)))); }), Value((num(element(w_15523, 3.0)) * 0.8))})}), listed({Value((num(element(w_15523, 0.0)) * 1.15)), Value((num(element(w_15523, 1.0)) * 1.7)), Value((num(element(w_15523, 2.0)) * 1.2)), element(w_15523, 2.0), element(w_15523, 3.0)})});
}
}
if (truthy(down5_15464)) {
{
if (hind_15517) {
{
Value hk_15537 = listed({Value((num(add(element(get(q2_15424, NM(246), SITE(9380)), 0.0), Value(0.02))) - (far8_15518 ? (-0.08) : 0.0))), add(element(w_15523, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15518), Value(hind_15517), listed({top3_15519, ({ const Value t14717[] = {element(top3_15519, 0.0), element(top3_15519, 1.0), element(hk_15537, 0.0), element(hk_15537, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1896, undefined, t14717, uint32_t(7)); }), hk_15537, listed({({ Value t14718 = element(hk_15537, 0.0); add(t14718, Value((num(H7_15521) * 0.36))); }), element(w_15523, 2.0)}), listed({({ Value t14719 = element(hk_15537, 0.0); add(t14719, Value((num(H7_15521) * 0.42))); }), Value((num(element(w_15523, 3.0)) * 0.8))})}), listed({Value((num(element(w_15523, 0.0)) * 1.1)), Value((num(element(w_15523, 1.0)) * 1.2)), element(w_15523, 2.0), element(w_15523, 2.0), element(w_15523, 3.0)})});
}
}
Value kn2_15536 = listed({add(({ Value t14720 = element(get(q2_15424, NM(249), SITE(9381)), 0.0); add(t14720, Value((num(H7_15521) * 0.34))); }), Value((far8_15518 ? 0.1 : 0.0))), add(element(w_15523, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15518), Value(hind_15517), listed({top3_15519, listed({({ const Value t14721[] = {element(top3_15519, 0.0), element(kn2_15536, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t14721, uint32_t(3)); }), ({ const Value t14722[] = {element(top3_15519, 1.0), element(kn2_15536, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14722, uint32_t(3)); })}), kn2_15536, listed({Value(({ Value t14723 = element(kn2_15536, 0.0); (num(t14723) - (num(H7_15521) * 0.3)); })), Value((num(element(w_15523, 2.0)) * 0.9))}), listed({Value(({ Value t14724 = element(kn2_15536, 0.0); (num(t14724) - (num(H7_15521) * 0.36)); })), Value((num(element(w_15523, 3.0)) * 0.7))})}), listed({element(w_15523, 0.0), element(w_15523, 1.0), Value((num(element(w_15523, 1.0)) * 0.9)), element(w_15523, 2.0), element(w_15523, 3.0)})});
}
}
double turn8_15526 = 0.0;
if (truthy(({ const Value t14725 = get(o_15423, NM(882), SITE(9382)); !truthy(t14725) ? t14725 : Value(equal(i_15516, Value(1.0))); }))) {
{
(void)(fx2_15524 = Value(({ Value t14726 = element(get(q2_15424, NM(246), SITE(9383)), 0.0); (num(t14726) - (0.62 * num(H7_15521))); })));
(void)(fy2_15525 = Value((num(H7_15521) * 0.78)));
(void)(turn8_15526 = 1.35);
}
}
if (truthy(({ const Value t14727 = itch_15450; !truthy(t14727) ? t14727 : Value(equal(i_15516, Value(1.0))); }))) {
{
(void)(fx2_15524 = ({ const Value t14728[] = {fx2_15524, add(element(get(q2_15424, NM(249), SITE(9384)), 0.0), Value(0.12)), itch_15450}; call(G.mix3_265, undefined, t14728, uint32_t(3)); }));
(void)(fy2_15525 = ({ const Value t14729[] = {fy2_15525, Value((0.86 + (0.05 * num(({ const Value t14730[] = {Value((num(T6_15431) * 40.0))}; call(G.sin4_1864, undefined, t14730, uint32_t(1)); }))))), itch_15450}; call(G.mix3_265, undefined, t14729, uint32_t(3)); }));
(void)(turn8_15526 = ((-1.2) * num(itch_15450)));
}
}
double pn_15527 = (truthy(get(q2_15424, NM(995), SITE(9385))) ? 0.085 : 0.075); double up6_15528 = ({ Value t14732 = fy2_15525; (num(t14732) - (truthy(({ const double t14731 = rise_15466; !truthy(t14731) ? Value(t14731) : Value(!hind_15517); })) ? rise_15466 : 0.0)); });
if (hind_15517) {
{
Value lean6_15538 = ({ Value t14734 = add(({ const Value t14733[] = {Value(((num(X0_15522) - num(fx2_15524)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_264, undefined, t14733, uint32_t(3)); }), Value((up6_15528 * 1.6))); add(t14734, Value(turn8_15526)); }); double Mt_15539 = (num(H7_15521) * (truthy(get(q2_15424, NM(995), SITE(9386))) ? 0.3 : 0.33)); Value ft2_15540 = listed({Value(((num(fx2_15524) - 0.02) - (0.25 * up6_15528))), add(fy2_15525, Value(pn_15527))}); Value hk_15541 = listed({Value(({ Value t14737 = ({ Value t14736 = element(ft2_15540, 0.0); add(t14736, Value((num(({ const Value t14735[] = {lean6_15538}; call(G.sin4_1864, undefined, t14735, uint32_t(1)); })) * Mt_15539))); }); (num(t14737) - (truthy(get(q2_15424, NM(995), SITE(9387))) ? 0.045 : 0.02)); })), ({ Value t14739 = element(ft2_15540, 1.0); add(t14739, Value((num(({ const Value t14738[] = {lean6_15538}; call(G.cos3_1865, undefined, t14738, uint32_t(1)); })) * Mt_15539))); })}); Value d2_15542 = ({ const Value t14740[] = {Value(((num(element(get(q2_15424, NM(246), SITE(9388)), 0.0)) - num(X0_15522)) + 0.02)), Value(((num(H7_15521) - pn_15527) - Mt_15539))}; call(G.hypot3_1871, undefined, t14740, uint32_t(2)); }); double la_15543 = (num(d2_15542) * 0.56); double lb_15544 = (num(d2_15542) * 0.54);
return made(SHAPE(162), {Value(far8_15518), Value(hind_15517), listed({top3_15519, ({ const Value t14741[] = {element(top3_15519, 0.0), element(top3_15519, 1.0), element(hk_15541, 0.0), element(hk_15541, 1.0), Value(la_15543), Value(lb_15544), Value(1.0)}; call(G.bend_1896, undefined, t14741, uint32_t(7)); }), hk_15541, ft2_15540, listed({({ Value t14742 = fx2_15524; add(t14742, Value((truthy(get(q2_15424, NM(995), SITE(9389))) ? 0.03 : 0.012))); }), add(fy2_15525, Value(0.02))})}), listed({element(w_15523, 0.0), Value((num(element(w_15523, 1.0)) * 1.45)), Value((num(element(w_15523, 1.0)) * 0.8)), element(w_15523, 2.0), element(w_15523, 3.0)})});
}
}
Value ft_15529 = listed({Value(((num(fx2_15524) - 0.012) - (0.5 * up6_15528))), add(fy2_15525, Value(pn_15527))}); double d_15530 = (num(H7_15521) - pn_15527); Value kn_15531 = ({ const Value t14743[] = {element(top3_15519, 0.0), element(top3_15519, 1.0), element(ft_15529, 0.0), element(ft_15529, 1.0), Value((d_15530 * 0.52)), Value((d_15530 * 0.492)), Value(1.0)}; call(G.bend_1896, undefined, t14743, uint32_t(7)); });
return made(SHAPE(162), {Value(far8_15518), Value(hind_15517), listed({top3_15519, listed({({ const Value t14744[] = {element(top3_15519, 0.0), element(kn_15531, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t14744, uint32_t(3)); }), ({ const Value t14745[] = {element(top3_15519, 1.0), element(kn_15531, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t14745, uint32_t(3)); })}), kn_15531, ft_15529, listed({({ Value t14746 = fx2_15524; add(t14746, Value((truthy(get(q2_15424, NM(995), SITE(9390))) ? 0.03 : 0.012))); }), add(fy2_15525, Value(0.02))})}), listed({element(w_15523, 0.0), Value((num(element(w_15523, 1.0)) * 1.12)), Value((num(element(w_15523, 1.0)) * 0.88)), element(w_15523, 2.0), element(w_15523, 3.0)})});
}
// function 58683
Value w1097(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15424 = c.fn->held_()[0]; const bool near15_15434 = truthy(c.fn->held_()[1]); const double px3_15428 = num(c.fn->held_()[2]); const bool blink2_15451 = truthy(c.fn->held_()[3]); Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_15445 = c.fn->held_()[5]; const Value hcol_15444 = c.fn->held_()[6]; const Value pat_15442 = c.fn->held_()[7]; const Value face7_15492 = c.fn->held_()[8]; const bool fine2_15433 = truthy(c.fn->held_()[9]); const Value al_15456 = c.fn->held_()[10]; const Value line10_15437 = c.fn->held_()[11]; const double lw_15436 = num(c.fn->held_()[12]); const double hs_15483 = num(c.fn->held_()[13]); const Value id_15430 = c.fn->held_()[14]; const Value o_15423 = c.fn->held_()[15]; const Value pale2_15446 = c.fn->held_()[16]; const Value other2_15443 = c.fn->held_()[17]; const Value base11_15441 = c.fn->held_()[18]; const Value chew_15452 = c.fn->held_()[19]; const bool young2_15429 = truthy(c.fn->held_()[20]); const Value suit2_15438 = c.fn->held_()[21]; const Value T6_15431 = c.fn->held_()[22]; const Value itch_15450 = c.fn->held_()[23]; const Value eat_15457 = c.fn->held_()[24]; const Value name_15419 = c.fn->held_()[25]; const Value given3_15440 = c.fn->held_()[26]; const double m3_15427 = num(c.fn->held_()[27]); const bool close3_15435 = truthy(c.fn->held_()[28]); const double flick22_15454 = num(c.fn->held_()[29]); const double flick3_15453 = num(c.fn->held_()[30]); const Value ha_15486 = c.fn->held_()[31]; const bool step5_15432 = truthy(c.fn->held_()[32]); const double ph_15458 = num(c.fn->held_()[33]);   
Value iris_15731 = (truthy(get(q2_15424, NM(1024), SITE(9834))) ? TX(958) : (truthy(({ const Value t15405 = ({ const Value t15403 = ({ const Value t15402 = get(q2_15424, NM(1012), SITE(9829)); !truthy(t15402) ? t15402 : Value(!truthy(get(q2_15424, NM(387), SITE(9830)))); }); !truthy(t15403) ? t15403 : Value(!truthy(get(q2_15424, NM(1013), SITE(9831)))); }); truthy(t15405) ? t15405 : ({ const Value t15404 = get(q2_15424, NM(506), SITE(9832)); !truthy(t15404) ? t15404 : Value(!truthy(get(q2_15424, NM(1013), SITE(9833)))); }); })) ? TX(959) : TX(960))); Value eyeAt_15732 = Value(function(w1098, "eyeAt", 3, {Value(near15_15434), Value(px3_15428), Value(blink2_15451), Value(reinterpret_cast<uint64_t>(c2_15418), 0), ink2_15445, hcol_15444, iris_15731, q2_15424}, 2)); bool wmark_15733 = (((((equal(pat_15442, TX(906)) || equal(pat_15442, TX(961))) || equal(pat_15442, TX(913))) || equal(pat_15442, TX(962))) || equal(pat_15442, TX(963))) || equal(pat_15442, TX(201))); Value white2_15734 = (wmark_15733 ? (less(element(({ const Value t15406[] = {hcol_15444}; call(G.rgb6_1876, undefined, t15406, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(964)) : Value(0.0));
if (truthy(face7_15492)) {
{
const Value t15407 = listOf(get(q2_15424, NM(169), SITE(9835))); Value a2_15738 = element(t15407, 0.0); Value b_15739 = element(t15407, 1.0); Value l_15740 = element(t15407, 2.0); Value dy_15741 = element(get(q2_15424, NM(287), SITE(9836)), 1.0);
(void)f1069(true, q2_15424, young2_15429, o_15423, near15_15434, m3_15427, c2_15418, close3_15435, face7_15492, id_15430);
(void)f1069(false, q2_15424, young2_15429, o_15423, near15_15434, m3_15427, c2_15418, close3_15435, face7_15492, id_15430);
Value E2_15742 = get(q2_15424, NM(144), SITE(9837));
for (Walk t15408(listed({Value((-1.0)), Value(1.0)})); t15408.next();) { Value sg_15745 = t15408.now();
{
bool flap_15746 = (equal(element(E2_15742, 5.0), TX(923)) || equal(element(E2_15742, 5.0), TX(924))); bool up6_15747 = (equal(element(E2_15742, 5.0), TX(925)) || equal(element(E2_15742, 5.0), TX(225)));
(void)f1068(listed({Value(((num(sg_15745) * num(a2_15738)) * (up6_15747 ? 0.62 : 0.9))), Value((up6_15747 ? 0.13 : 0.075)), Value((num(element(E2_15742, 2.0)) * (up6_15747 ? 0.95 : 0.92))), element(E2_15742, 3.0), Value((up6_15747 ? 1.25 : (flap_15746 ? (-1.15) : (truthy(get(q2_15424, NM(1005), SITE(9838))) ? 1.25 : (0.12 + (less(element(E2_15742, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_15742, 5.0)}), false, sg_15745, undefined, hcol_15444, flick22_15454, flick3_15453, face7_15492, ha_15486, step5_15432, ph_15458, eat_15457, c2_15418, near15_15434, al_15456, line10_15437, lw_15436, hs_15483);
}
}
(void)({ const Value t15409 = c2_15418->v; invoke(t15409, NM(119), SITE(9839), nullptr, uint32_t(0)); });
(void)({ const Value t15410 = c2_15418->v; ({ const Value t15411[] = {Value(0.0), Value(0.15)}; invoke(t15410, NM(326), SITE(9840), t15411, uint32_t(2)); }); });
(void)({ const Value t15412 = c2_15418->v; ({ const Value t15413[] = {Value((num(a2_15738) * 1.05)), Value(0.16), Value((num(a2_15738) * 1.25)), Value(0.04), Value((num(a2_15738) * 0.95)), Value((-0.06))}; invoke(t15412, NM(338), SITE(9841), t15413, uint32_t(6)); }); });
(void)({ const Value t15414 = c2_15418->v; ({ const Value t15415[] = {Value((num(a2_15738) * 0.75)), Value(((-num(l_15740)) * 0.4)), Value((num(b_15739) * 1.25)), Value(((-num(l_15740)) * 0.5)), Value((num(b_15739) * 1.15)), Value(((-num(l_15740)) * 0.68))}; invoke(t15414, NM(338), SITE(9842), t15415, uint32_t(6)); }); });
(void)({ const Value t15416 = c2_15418->v; ({ const Value t15417[] = {Value((num(b_15739) * 1.05)), Value(((-num(l_15740)) * 0.86)), Value((num(b_15739) * 0.5)), Value(((-num(l_15740)) * 0.88)), Value(0.0), Value(((-num(l_15740)) * 0.88))}; invoke(t15416, NM(338), SITE(9843), t15417, uint32_t(6)); }); });
(void)({ const Value t15418 = c2_15418->v; ({ const Value t15419[] = {Value(((-num(b_15739)) * 0.5)), Value(((-num(l_15740)) * 0.88)), Value(((-num(b_15739)) * 1.05)), Value(((-num(l_15740)) * 0.86)), Value(((-num(b_15739)) * 1.15)), Value(((-num(l_15740)) * 0.68))}; invoke(t15418, NM(338), SITE(9844), t15419, uint32_t(6)); }); });
(void)({ const Value t15420 = c2_15418->v; ({ const Value t15421[] = {Value(((-num(b_15739)) * 1.25)), Value(((-num(l_15740)) * 0.5)), Value(((-num(a2_15738)) * 0.75)), Value(((-num(l_15740)) * 0.4)), Value(((-num(a2_15738)) * 0.95)), Value((-0.06))}; invoke(t15420, NM(338), SITE(9845), t15421, uint32_t(6)); }); });
(void)({ const Value t15422 = c2_15418->v; ({ const Value t15423[] = {Value(((-num(a2_15738)) * 1.25)), Value(0.04), Value(((-num(a2_15738)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t15422, NM(338), SITE(9846), t15423, uint32_t(6)); }); });
(void)({ const Value t15424 = c2_15418->v; invoke(t15424, NM(277), SITE(9847), nullptr, uint32_t(0)); });
if (fine2_15433) {
{
(void)({ Value t15426 = c2_15418->v; ({ const double t15425 = (num(al_15456) * 0.72); set(t15426, NM(30), Value(t15425), SITE(9848)); t15425; }); });
(void)({ const Value t15427 = line10_15437; set(c2_15418->v, NM(289), t15427, SITE(9849)); t15427; });
(void)({ const double t15428 = ((lw_15436 * 2.0) / hs_15483); set(c2_15418->v, NM(290), Value(t15428), SITE(9850)); t15428; });
(void)({ const Value t15429 = c2_15418->v; invoke(t15429, NM(291), SITE(9851), nullptr, uint32_t(0)); });
(void)({ const Value t15430 = al_15456; set(c2_15418->v, NM(30), t15430, SITE(9852)); t15430; });
}
}
(void)({ const Value t15431 = hcol_15444; set(c2_15418->v, NM(27), t15431, SITE(9853)); t15431; });
(void)({ const Value t15432 = c2_15418->v; invoke(t15432, NM(204), SITE(9854), nullptr, uint32_t(0)); });
(void)({ const Value t15433 = c2_15418->v; invoke(t15433, NM(35), SITE(9855), nullptr, uint32_t(0)); });
(void)({ const Value t15434 = c2_15418->v; invoke(t15434, NM(121), SITE(9856), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15437 = ({ const Value t15436 = get(q2_15424, NM(1025), SITE(9857)); !truthy(t15436) ? t15436 : Value(less(({ const Value t15435[] = {id_15430, Value(45.0)}; call(G.hash_268, undefined, t15435, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t15437) ? t15437 : white2_15734; }))) {
{
(void)({ const Value t15438 = c2_15418->v; invoke(t15438, NM(119), SITE(9858), nullptr, uint32_t(0)); });
(void)({ const Value t15439 = c2_15418->v; ({ const Value t15440[] = {Value((-0.02)), Value(0.16)}; invoke(t15439, NM(326), SITE(9859), t15440, uint32_t(2)); }); });
(void)({ const Value t15441 = c2_15418->v; ({ const Value t15442[] = {Value(0.02), Value(0.16)}; invoke(t15441, NM(276), SITE(9860), t15442, uint32_t(2)); }); });
(void)({ const Value t15443 = c2_15418->v; ({ const Value t15444[] = {Value((num(b_15739) * 0.5)), Value(((-num(l_15740)) * 0.8))}; invoke(t15443, NM(276), SITE(9861), t15444, uint32_t(2)); }); });
(void)({ const Value t15445 = c2_15418->v; ({ const Value t15446[] = {Value(((-num(b_15739)) * 0.5)), Value(((-num(l_15740)) * 0.8))}; invoke(t15445, NM(276), SITE(9862), t15446, uint32_t(2)); }); });
(void)({ const Value t15447 = c2_15418->v; invoke(t15447, NM(277), SITE(9863), nullptr, uint32_t(0)); });
(void)({ Value t15452 = c2_15418->v; ({ const Value t15451 = (truthy(({ const Value t15450 = white2_15734; !truthy(t15450) ? t15450 : get(o_15423, NM(168), SITE(9865)); })) ? ({ const Value t15448 = o_15423; ({ const Value t15449[] = {white2_15734}; invoke(t15448, NM(168), SITE(9864), t15449, uint32_t(1)); }); }) : pale2_15446); set(t15452, NM(27), t15451, SITE(9866)); t15451; }); });
(void)({ const Value t15453 = c2_15418->v; invoke(t15453, NM(204), SITE(9867), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15454 = get(q2_15424, NM(1013), SITE(9868)); truthy(t15454) ? t15454 : get(q2_15424, NM(36), SITE(9869)); }))) {
{
(void)({ const Value t15455 = c2_15418->v; invoke(t15455, NM(119), SITE(9870), nullptr, uint32_t(0)); });
(void)({ const Value t15456 = c2_15418->v; ({ const Value t15457[] = {Value(0.0), Value(((-num(l_15740)) * 0.74)), Value((num(b_15739) * 1.3)), Value((num(l_15740) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15456, NM(324), SITE(9871), t15457, uint32_t(7)); }); });
(void)({ Value t15461 = c2_15418->v; ({ const Value t15460 = (truthy(get(q2_15424, NM(36), SITE(9872))) ? pale2_15446 : (equal(pat_15442, TX(906)) ? ({ const Value t15458[] = {pale2_15446, TX(927), Value(0.5)}; call(G.blend3_1878, undefined, t15458, uint32_t(3)); }) : ({ const Value t15459[] = {hcol_15444, TX(941), Value(0.55)}; call(G.blend3_1878, undefined, t15459, uint32_t(3)); }))); set(t15461, NM(27), t15460, SITE(9873)); t15460; }); });
(void)({ const Value t15462 = c2_15418->v; invoke(t15462, NM(204), SITE(9874), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15463 = equal(pat_15442, TX(965)); t15463 ? Value(t15463) : get(q2_15424, NM(896), SITE(9875)); }))) {
{
(void)({ Value t15466 = c2_15418->v; ({ const Value t15465 = ({ const Value t15464[] = {hcol_15444, TX(900), Value(0.72)}; call(G.blend3_1878, undefined, t15464, uint32_t(3)); }); set(t15466, NM(27), t15465, SITE(9876)); t15465; }); });
for (Walk t15467(listed({Value((-1.0)), Value(1.0)})); t15467.next();) { Value sg_15748 = t15467.now();
{
(void)({ const Value t15468 = c2_15418->v; invoke(t15468, NM(119), SITE(9877), nullptr, uint32_t(0)); });
(void)({ const Value t15469 = c2_15418->v; ({ const Value t15470[] = {Value(((num(sg_15748) * num(a2_15738)) * 0.5)), Value(0.1)}; invoke(t15469, NM(326), SITE(9878), t15470, uint32_t(2)); }); });
(void)({ const Value t15471 = c2_15418->v; ({ const Value t15472[] = {Value(((num(sg_15748) * num(a2_15738)) * 0.95)), Value(0.02)}; invoke(t15471, NM(276), SITE(9879), t15472, uint32_t(2)); }); });
(void)({ const Value t15473 = c2_15418->v; ({ const Value t15474[] = {Value(((num(sg_15748) * num(b_15739)) * 0.95)), Value(((-num(l_15740)) * 0.6))}; invoke(t15473, NM(276), SITE(9880), t15474, uint32_t(2)); }); });
(void)({ const Value t15475 = c2_15418->v; ({ const Value t15476[] = {Value(((num(sg_15748) * num(b_15739)) * 0.4)), Value(((-num(l_15740)) * 0.55))}; invoke(t15475, NM(276), SITE(9881), t15476, uint32_t(2)); }); });
(void)({ const Value t15477 = c2_15418->v; invoke(t15477, NM(277), SITE(9882), nullptr, uint32_t(0)); });
(void)({ const Value t15478 = c2_15418->v; invoke(t15478, NM(204), SITE(9883), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15480 = ((((equal(pat_15442, TX(914)) || equal(pat_15442, TX(915))) || equal(pat_15442, TX(966))) || equal(pat_15442, TX(916))) || equal(pat_15442, TX(967))); t15480 ? Value(t15480) : ({ const bool t15479 = equal(pat_15442, TX(948)); !t15479 ? Value(t15479) : get(q2_15424, NM(995), SITE(9884)); }); }))) {
{
(void)({ const Value t15481 = c2_15418->v; invoke(t15481, NM(119), SITE(9885), nullptr, uint32_t(0)); });
(void)({ const Value t15482 = c2_15418->v; ({ const Value t15483[] = {Value(0.0), Value(((-num(l_15740)) * 0.7)), Value((num(a2_15738) * 0.8)), Value((num(l_15740) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15482, NM(324), SITE(9886), t15483, uint32_t(7)); }); });
(void)({ const Value t15484 = other2_15443; set(c2_15418->v, NM(27), t15484, SITE(9887)); t15484; });
(void)({ const Value t15485 = c2_15418->v; invoke(t15485, NM(204), SITE(9888), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15487 = (equal(pat_15442, TX(916)) || equal(pat_15442, TX(968))); t15487 ? Value(t15487) : ({ const Value t15486 = get(q2_15424, NM(1026), SITE(9889)); !truthy(t15486) ? t15486 : Value(equal(pat_15442, TX(2))); }); }))) {
{
(void)({ const Value t15488 = c2_15418->v; invoke(t15488, NM(119), SITE(9890), nullptr, uint32_t(0)); });
(void)({ const Value t15489 = c2_15418->v; ({ const Value t15490[] = {Value(0.0), Value(-0.0), Value((num(a2_15738) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15489, NM(324), SITE(9891), t15490, uint32_t(7)); }); });
(void)({ Value t15493 = c2_15418->v; ({ const Value t15492 = ({ const Value t15491[] = {base11_15441, TX(900), Value(0.75)}; call(G.blend3_1878, undefined, t15491, uint32_t(3)); }); set(t15493, NM(27), t15492, SITE(9892)); t15492; }); });
(void)({ const Value t15494 = c2_15418->v; invoke(t15494, NM(204), SITE(9893), nullptr, uint32_t(0)); });
if (equal(pat_15442, TX(968))) {
{
(void)({ const Value t15495 = c2_15418->v; invoke(t15495, NM(119), SITE(9894), nullptr, uint32_t(0)); });
(void)({ const Value t15496 = c2_15418->v; ({ const Value t15497[] = {Value(0.0), Value(((-num(l_15740)) * 0.55)), Value((num(b_15739) * 1.3)), Value((num(l_15740) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15496, NM(324), SITE(9895), t15497, uint32_t(7)); }); });
(void)({ const Value t15498 = c2_15418->v; invoke(t15498, NM(204), SITE(9896), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15499 = c2_15418->v; invoke(t15499, NM(40), SITE(9897), nullptr, uint32_t(0)); });
double ex_15743 = (num(a2_15738) * (truthy(get(q2_15424, NM(995), SITE(9898))) ? 0.5 : 0.82)); double ey_15744 = (truthy(get(q2_15424, NM(995), SITE(9899))) ? 0.02 : 0.025);
(void)({ const Value t15500[] = {Value((-ex_15743)), Value(ey_15744), Value((num(element(get(q2_15424, NM(287), SITE(9900)), 2.0)) * 1.05))}; call(eyeAt_15732, undefined, t15500, uint32_t(3)); });
(void)({ const Value t15501[] = {Value(ex_15743), Value(ey_15744), Value((num(element(get(q2_15424, NM(287), SITE(9901)), 2.0)) * 1.05))}; call(eyeAt_15732, undefined, t15501, uint32_t(3)); });
if (near15_15434) {
{
double ny_15749 = ({ double t15502 = (-num(l_15740)); (t15502 * (truthy(get(q2_15424, NM(995), SITE(9902))) ? 0.52 : 0.7)); });
(void)({ Value t15504 = c2_15418->v; ({ const Value t15503 = (truthy(get(q2_15424, NM(1027), SITE(9903))) ? TX(969) : TX(941)); set(t15504, NM(27), t15503, SITE(9904)); t15503; }); });
if (truthy(({ const Value t15506 = ({ const Value t15505 = get(q2_15424, NM(387), SITE(9905)); truthy(t15505) ? t15505 : get(q2_15424, NM(1027), SITE(9906)); }); truthy(t15506) ? t15506 : get(q2_15424, NM(995), SITE(9907)); }))) {
{
(void)({ const Value t15507 = c2_15418->v; invoke(t15507, NM(119), SITE(9908), nullptr, uint32_t(0)); });
(void)({ const Value t15508 = c2_15418->v; ({ const Value t15509[] = {Value(0.0), Value(ny_15749), Value((num(b_15739) * 0.42)), Value((num(b_15739) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15508, NM(324), SITE(9909), t15509, uint32_t(7)); }); });
(void)({ const Value t15510 = c2_15418->v; invoke(t15510, NM(204), SITE(9910), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_15424, NM(349), SITE(9911)))) {
{
(void)({ const Value t15511 = c2_15418->v; invoke(t15511, NM(119), SITE(9912), nullptr, uint32_t(0)); });
(void)({ const Value t15512 = c2_15418->v; ({ const Value t15513[] = {Value(0.0), Value(ny_15749), Value((num(b_15739) * 0.8)), Value((num(b_15739) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15512, NM(324), SITE(9913), t15513, uint32_t(7)); }); });
(void)({ Value t15516 = c2_15418->v; ({ const Value t15515 = ({ const Value t15514[] = {base11_15441, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15514, uint32_t(3)); }); set(t15516, NM(27), t15515, SITE(9914)); t15515; }); });
(void)({ const Value t15517 = c2_15418->v; invoke(t15517, NM(204), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15518 = TX(971); set(c2_15418->v, NM(27), t15518, SITE(9916)); t15518; });
}
}
for (Walk t15519(listed({Value((-1.0)), Value(1.0)})); t15519.next();) { Value sg_15751 = t15519.now();
{
(void)({ const Value t15520 = c2_15418->v; invoke(t15520, NM(119), SITE(9917), nullptr, uint32_t(0)); });
(void)({ const Value t15521 = c2_15418->v; ({ const Value t15522[] = {Value(((num(sg_15751) * num(b_15739)) * 0.42)), Value(ny_15749), Value((num(b_15739) * 0.17)), Value((num(b_15739) * 0.22)), Value((num(sg_15751) * 0.5)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15521, NM(324), SITE(9918), t15522, uint32_t(7)); }); });
(void)({ const Value t15523 = c2_15418->v; invoke(t15523, NM(204), SITE(9919), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15524 = c2_15418->v; invoke(t15524, NM(119), SITE(9920), nullptr, uint32_t(0)); });
(void)({ const Value t15525 = c2_15418->v; ({ const Value t15526[] = {Value(0.0), Value((ny_15749 - (num(b_15739) * 0.3)))}; invoke(t15525, NM(326), SITE(9921), t15526, uint32_t(2)); }); });
(void)({ const Value t15527 = c2_15418->v; ({ const Value t15528[] = {Value(0.0), Value((ny_15749 - (num(b_15739) * 0.55)))}; invoke(t15527, NM(276), SITE(9922), t15528, uint32_t(2)); }); });
double w_15750 = (num(chew_15452) * 0.01);
(void)({ const Value t15529 = c2_15418->v; ({ const Value t15530[] = {Value((((-num(b_15739)) * 0.5) + w_15750)), Value((ny_15749 - (num(b_15739) * 0.8)))}; invoke(t15529, NM(326), SITE(9923), t15530, uint32_t(2)); }); });
(void)({ const Value t15531 = c2_15418->v; ({ const Value t15532[] = {Value(w_15750), Value((ny_15749 - (num(b_15739) * 0.52))), Value(((num(b_15739) * 0.5) + w_15750)), Value((ny_15749 - (num(b_15739) * 0.8)))}; invoke(t15531, NM(327), SITE(9924), t15532, uint32_t(4)); }); });
(void)({ const Value t15533 = TX(972); set(c2_15418->v, NM(289), t15533, SITE(9925)); t15533; });
(void)({ const double t15534 = 0.01; set(c2_15418->v, NM(290), Value(t15534), SITE(9926)); t15534; });
(void)({ const Value t15535 = c2_15418->v; invoke(t15535, NM(291), SITE(9927), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15536 = get(q2_15424, NM(506), SITE(9928)); !truthy(t15536) ? t15536 : Value(!young2_15429); }))) {
{
(void)({ const Value t15537 = c2_15418->v; invoke(t15537, NM(119), SITE(9929), nullptr, uint32_t(0)); });
(void)({ const Value t15538 = c2_15418->v; ({ const Value t15539[] = {Value(((-num(b_15739)) * 0.5)), Value(((-num(l_15740)) * 0.84))}; invoke(t15538, NM(326), SITE(9930), t15539, uint32_t(2)); }); });
(void)({ const Value t15540 = c2_15418->v; ({ const Value t15541[] = {Value(((-num(b_15739)) * 0.3)), Value(({ double t15542 = ((-num(l_15740)) * 0.84); (t15542 - (num(get(q2_15424, NM(506), SITE(9931))) * 0.8)); })), Value((num(b_15739) * 0.15)), Value(({ double t15543 = ((-num(l_15740)) * 0.84); (t15543 - num(get(q2_15424, NM(506), SITE(9932)))); }))}; invoke(t15540, NM(327), SITE(9933), t15541, uint32_t(4)); }); });
(void)({ const Value t15544 = c2_15418->v; ({ const Value t15545[] = {Value((num(b_15739) * 0.6)), Value(((-num(l_15740)) * 0.9)), Value((num(b_15739) * 0.5)), Value(((-num(l_15740)) * 0.84))}; invoke(t15544, NM(327), SITE(9934), t15545, uint32_t(4)); }); });
(void)({ const Value t15546 = c2_15418->v; invoke(t15546, NM(277), SITE(9935), nullptr, uint32_t(0)); });
(void)({ Value t15548 = c2_15418->v; ({ const Value t15547 = (truthy(get(q2_15424, NM(1013), SITE(9936))) ? ink2_15445 : pale2_15446); set(t15548, NM(27), t15547, SITE(9937)); t15547; }); });
(void)({ const Value t15549 = c2_15418->v; invoke(t15549, NM(204), SITE(9938), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15438)) {
{
(void)({ const Value t15550 = c2_15418->v; invoke(t15550, NM(119), SITE(9939), nullptr, uint32_t(0)); });
(void)({ const Value t15551 = c2_15418->v; ({ const Value t15552[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1863)}; invoke(t15551, NM(275), SITE(9940), t15552, uint32_t(5)); }); });
(void)({ const Value t15553 = TX(973); set(c2_15418->v, NM(27), t15553, SITE(9941)); t15553; });
(void)({ const Value t15554 = c2_15418->v; invoke(t15554, NM(204), SITE(9942), nullptr, uint32_t(0)); });
(void)({ const Value t15555 = TX(782); set(c2_15418->v, NM(289), t15555, SITE(9943)); t15555; });
(void)({ const double t15556 = 0.012; set(c2_15418->v, NM(290), Value(t15556), SITE(9944)); t15556; });
(void)({ const Value t15557 = c2_15418->v; invoke(t15557, NM(291), SITE(9945), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t15559 = ({ const Value t15558 = get(q2_15424, NM(506), SITE(9946)); !truthy(t15558) ? t15558 : Value(!young2_15429); }); !truthy(t15559) ? t15559 : Value(!truthy(get(q2_15424, NM(987), SITE(9947)))); }))) {
{
double s1_15752 = (0.02 * num(({ const Value t15560[] = {add(Value((num(T6_15431) * 1.9)), id_15430)}; call(G.sin4_1864, undefined, t15560, uint32_t(1)); })));
(void)({ const Value t15561 = c2_15418->v; invoke(t15561, NM(119), SITE(9948), nullptr, uint32_t(0)); });
(void)({ const Value t15562 = c2_15418->v; ({ const Value t15563[] = {Value(0.13), Value((-0.09))}; invoke(t15562, NM(326), SITE(9949), t15563, uint32_t(2)); }); });
(void)({ const Value t15564 = c2_15418->v; ({ const Value t15565[] = {Value((0.13 + s1_15752)), Value(((-0.09) - (num(get(q2_15424, NM(506), SITE(9950))) * 0.7))), Value((0.19 + (s1_15752 * 2.0))), Value(((-0.1) - num(get(q2_15424, NM(506), SITE(9951)))))}; invoke(t15564, NM(327), SITE(9952), t15565, uint32_t(4)); }); });
(void)({ const Value t15566 = c2_15418->v; ({ const Value t15567[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t15566, NM(327), SITE(9953), t15567, uint32_t(4)); }); });
(void)({ const Value t15568 = c2_15418->v; invoke(t15568, NM(277), SITE(9954), nullptr, uint32_t(0)); });
(void)({ Value t15570 = c2_15418->v; ({ const Value t15569 = (truthy(get(q2_15424, NM(1013), SITE(9955))) ? ink2_15445 : pale2_15446); set(t15570, NM(27), t15569, SITE(9956)); t15569; }); });
(void)({ const Value t15571 = c2_15418->v; invoke(t15571, NM(204), SITE(9957), nullptr, uint32_t(0)); });
if (fine2_15433) {
{
(void)({ Value t15573 = c2_15418->v; ({ const double t15572 = (num(al_15456) * 0.5); set(t15573, NM(30), Value(t15572), SITE(9958)); t15572; }); });
(void)({ const Value t15574 = line10_15437; set(c2_15418->v, NM(289), t15574, SITE(9959)); t15574; });
(void)({ const double t15575 = lw_15436; set(c2_15418->v, NM(290), Value(t15575), SITE(9960)); t15575; });
(void)({ const Value t15576 = c2_15418->v; invoke(t15576, NM(291), SITE(9961), nullptr, uint32_t(0)); });
(void)({ const Value t15577 = al_15456; set(c2_15418->v, NM(30), t15577, SITE(9962)); t15577; });
}
}
}
}
if (truthy(({ const bool t15583 = near15_15434; !t15583 ? Value(t15583) : ({ const Value t15582 = chew_15452; truthy(t15582) ? t15582 : ({ const Value t15581 = ({ const Value t15579 = ({ const Value t15578 = get(q2_15424, NM(1016), SITE(9963)); !truthy(t15578) ? t15578 : Value(!truthy(itch_15450)); }); !truthy(t15579) ? t15579 : Value(!truthy(eat_15457)); }); !truthy(t15581) ? t15581 : Value(less(({ const Value t15580[] = {T6_15431, id_15430, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1903, undefined, t15580, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_15753 = (truthy(chew_15452) ? (0.012 + (0.012 * num(chew_15452))) : 0.035); const Value t15584 = listOf(get(q2_15424, NM(1028), SITE(9964))); Value a2_15754 = element(t15584, 0.0); Value b_15755 = element(t15584, 1.0); Value d_15756 = element(t15584, 2.0); Value e_15757 = element(t15584, 3.0);
(void)({ const Value t15585 = c2_15418->v; invoke(t15585, NM(119), SITE(9965), nullptr, uint32_t(0)); });
(void)({ const Value t15586 = c2_15418->v; ({ const Value t15587[] = {d_15756, add(e_15757, Value(0.01))}; invoke(t15586, NM(326), SITE(9966), t15587, uint32_t(2)); }); });
(void)({ const Value t15588 = c2_15418->v; ({ const Value t15589[] = {Value((num(a2_15754) - 0.02)), Value(((num(b_15755) - 0.05) - j_15753)), Value((num(a2_15754) - 0.012)), Value((num(b_15755) - (j_15753 * 0.6)))}; invoke(t15588, NM(327), SITE(9967), t15589, uint32_t(4)); }); });
(void)({ const Value t15590 = c2_15418->v; ({ const Value t15591[] = {Value((num(a2_15754) - 0.02)), add(b_15755, Value(0.01))}; invoke(t15590, NM(276), SITE(9968), t15591, uint32_t(2)); }); });
(void)({ const Value t15592 = c2_15418->v; invoke(t15592, NM(277), SITE(9969), nullptr, uint32_t(0)); });
(void)({ Value t15595 = c2_15418->v; ({ const Value t15594 = ({ const Value t15593[] = {hcol_15444, TX(926), Value(0.16)}; call(G.blend3_1878, undefined, t15593, uint32_t(3)); }); set(t15595, NM(27), t15594, SITE(9970)); t15594; }); });
(void)({ const Value t15596 = c2_15418->v; invoke(t15596, NM(204), SITE(9971), nullptr, uint32_t(0)); });
if (!truthy(chew_15452)) {
{
(void)({ const Value t15597 = c2_15418->v; invoke(t15597, NM(119), SITE(9972), nullptr, uint32_t(0)); });
(void)({ const Value t15598 = c2_15418->v; ({ const Value t15599[] = {Value((num(a2_15754) - 0.06)), Value(({ double t15601 = (num(b_15755) - 0.045); (t15601 - (0.008 * num(({ const Value t15600[] = {Value((num(T6_15431) * 16.0))}; call(G.sin4_1864, undefined, t15600, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1863)}; invoke(t15598, NM(324), SITE(9973), t15599, uint32_t(7)); }); });
(void)({ const Value t15602 = TX(974); set(c2_15418->v, NM(27), t15602, SITE(9974)); t15602; });
(void)({ const Value t15603 = c2_15418->v; invoke(t15603, NM(204), SITE(9975), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15604[] = {c2_15418->v, glue({TX(975), name_15419, TX(254), hcol_15444, TX(254), base11_15441, TX(254), other2_15443, TX(254), pat_15442, TX(254), ({ const Value t15605 = white2_15734; truthy(t15605) ? t15605 : TX(2); }), TX(254), Value(fine2_15433), Value(near15_15434), TX(254), Value((truthy(given3_15440) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f1090(Value(function(w1099, "", 0, {hcol_15444, Value(reinterpret_cast<uint64_t>(c2_15418), 0), q2_15424, Value(fine2_15433), white2_15734, o_15423, pat_15442, other2_15443, pale2_15446, base11_15441, Value(near15_15434), suit2_15438}, 2)), c2_15418)}; call(G.still5_1884, undefined, t15604, uint32_t(4)); });
(void)({ Arr* t15606 = array(1); spread(t15606, get(q2_15424, NM(287), SITE(9976))); const Value t15606r = call(eyeAt_15732, undefined, t15606->a, uint32_t(t15606->n)); keep(t15606); t15606r; });
if (near15_15434) {
{
const Value t15607 = listOf(get(q2_15424, NM(166), SITE(9977))); Value nx_15770 = element(t15607, 0.0); Value ny_15771 = element(t15607, 1.0); double n3_15772 = 0.014;
(void)({ Value t15610 = c2_15418->v; ({ const Value t15609 = (truthy(get(q2_15424, NM(1027), SITE(9979))) ? TX(969) : (truthy(get(q2_15424, NM(349), SITE(9978))) ? ({ const Value t15608[] = {base11_15441, TX(970), Value(0.5)}; call(G.blend3_1878, undefined, t15608, uint32_t(3)); }) : TX(786))); set(t15610, NM(27), t15609, SITE(9980)); t15609; }); });
(void)({ const Value t15611 = c2_15418->v; invoke(t15611, NM(119), SITE(9981), nullptr, uint32_t(0)); });
if (truthy(get(q2_15424, NM(349), SITE(9982)))) {
{
(void)({ const Value t15612 = c2_15418->v; ({ const Value t15613[] = {add(nx_15770, Value(0.015)), Value((num(ny_15771) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1863)}; invoke(t15612, NM(324), SITE(9983), t15613, uint32_t(7)); }); });
(void)({ const Value t15614 = c2_15418->v; invoke(t15614, NM(204), SITE(9984), nullptr, uint32_t(0)); });
(void)({ const Value t15615 = c2_15418->v; invoke(t15615, NM(119), SITE(9985), nullptr, uint32_t(0)); });
(void)({ const Value t15616 = TX(971); set(c2_15418->v, NM(27), t15616, SITE(9986)); t15616; });
(void)({ const Value t15617 = c2_15418->v; ({ const Value t15618[] = {add(nx_15770, Value(0.02)), add(ny_15771, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15617, NM(324), SITE(9987), t15618, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t15620 = ({ const Value t15619 = get(q2_15424, NM(387), SITE(9988)); truthy(t15619) ? t15619 : get(q2_15424, NM(1027), SITE(9989)); }); truthy(t15620) ? t15620 : get(q2_15424, NM(995), SITE(9990)); }))) {
(void)({ const Value t15621 = c2_15418->v; ({ const Value t15622[] = {Value((num(nx_15770) - 0.004)), ny_15771, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t15621, NM(324), SITE(9991), t15622, uint32_t(7)); }); });
} else {
(void)({ const Value t15623 = c2_15418->v; ({ const Value t15624[] = {Value((num(nx_15770) - 0.012)), ny_15771, Value((n3_15772 * 1.3)), Value((n3_15772 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1863)}; invoke(t15623, NM(324), SITE(9992), t15624, uint32_t(7)); }); });
}
}
(void)({ const Value t15625 = c2_15418->v; invoke(t15625, NM(204), SITE(9993), nullptr, uint32_t(0)); });
const Value t15626 = listOf(get(q2_15424, NM(1028), SITE(9994))); Value a2_15773 = element(t15626, 0.0); Value b_15774 = element(t15626, 1.0); Value d_15775 = element(t15626, 2.0); Value e_15776 = element(t15626, 3.0);
(void)({ const Value t15627 = c2_15418->v; invoke(t15627, NM(119), SITE(9995), nullptr, uint32_t(0)); });
(void)({ const Value t15628 = c2_15418->v; ({ const Value t15629[] = {a2_15773, b_15774}; invoke(t15628, NM(326), SITE(9996), t15629, uint32_t(2)); }); });
(void)({ const Value t15630 = c2_15418->v; ({ const Value t15631[] = {Value((num(add(a2_15773, d_15775)) / 2.0)), Value(({ double t15632 = (num(b_15774) - 0.012); (t15632 - (0.01 * num(chew_15452))); })), d_15775, e_15776}; invoke(t15630, NM(327), SITE(9997), t15631, uint32_t(4)); }); });
(void)({ const Value t15633 = TX(976); set(c2_15418->v, NM(289), t15633, SITE(9998)); t15633; });
(void)({ Value t15636 = c2_15418->v; ({ const Value t15635 = ({ const Value t15634[] = {Value(0.008), Value((0.6 / m3_15427))}; call(G.max4_1867, undefined, t15634, uint32_t(2)); }); set(t15636, NM(290), t15635, SITE(9999)); t15635; }); });
(void)({ const Value t15637 = c2_15418->v; invoke(t15637, NM(291), SITE(10000), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15638 = get(q2_15424, NM(1024), SITE(10001)); !truthy(t15638) ? t15638 : Value(close3_15435); }))) {
{
(void)({ const Value t15639 = c2_15418->v; invoke(t15639, NM(119), SITE(10002), nullptr, uint32_t(0)); });
for (Walk t15640(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t15640.next();) { Value e2_15777 = t15640.now();
{
(void)({ const Value t15641 = c2_15418->v; ({ const Value t15642[] = {Value(0.2), Value((0.0 + (num(e2_15777) * 0.4)))}; invoke(t15641, NM(326), SITE(10003), t15642, uint32_t(2)); }); });
(void)({ const Value t15643 = c2_15418->v; ({ const Value t15644[] = {Value(0.34), e2_15777}; invoke(t15643, NM(276), SITE(10004), t15644, uint32_t(2)); }); });
}
}
(void)({ const Value t15645 = TX(977); set(c2_15418->v, NM(289), t15645, SITE(10005)); t15645; });
(void)({ const double t15646 = 0.005; set(c2_15418->v, NM(290), Value(t15646), SITE(10006)); t15646; });
(void)({ const Value t15647 = c2_15418->v; invoke(t15647, NM(291), SITE(10007), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t15648 = get(q2_15424, NM(1029), SITE(10008)); !truthy(t15648) ? t15648 : Value(near15_15434); }))) {
{
(void)({ const Value t15649 = c2_15418->v; invoke(t15649, NM(119), SITE(10009), nullptr, uint32_t(0)); });
(void)({ const Value t15650 = c2_15418->v; ({ const Value t15651[] = {Value(0.27), Value((-0.08))}; invoke(t15650, NM(326), SITE(10010), t15651, uint32_t(2)); }); });
(void)({ const Value t15652 = c2_15418->v; ({ const Value t15653[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t15652, NM(327), SITE(10011), t15653, uint32_t(4)); }); });
(void)({ const Value t15654 = TX(978); set(c2_15418->v, NM(289), t15654, SITE(10012)); t15654; });
(void)({ const double t15655 = 0.02; set(c2_15418->v, NM(290), Value(t15655), SITE(10013)); t15655; });
(void)({ const Value t15656 = c2_15418->v; invoke(t15656, NM(291), SITE(10014), nullptr, uint32_t(0)); });
}
}
(void)f1069(false, q2_15424, young2_15429, o_15423, near15_15434, m3_15427, c2_15418, close3_15435, face7_15492, id_15430);
if (truthy(get(q2_15424, NM(144), SITE(10015)))) {
(void)({ Value t15657 = get(q2_15424, NM(144), SITE(10016)); f1068(t15657, false, Value(1.0), ((equal(pat_15442, TX(963)) || (equal(pat_15442, TX(979)) && !equal(element(get(q2_15424, NM(144), SITE(10017)), 5.0), TX(925)))) ? other2_15443 : (equal(pat_15442, TX(906)) ? hcol_15444 : hcol_15444)), hcol_15444, flick22_15454, flick3_15453, face7_15492, ha_15486, step5_15432, ph_15458, eat_15457, c2_15418, near15_15434, al_15456, line10_15437, lw_15436, hs_15483); });
}
if (truthy(({ const Value t15659 = ({ const Value t15658 = get(q2_15424, NM(1005), SITE(10018)); !truthy(t15658) ? t15658 : Value(fine2_15433); }); !truthy(t15659) ? t15659 : Value(!truthy(suit2_15438)); }))) {
{
(void)({ const Value t15660 = c2_15418->v; invoke(t15660, NM(119), SITE(10019), nullptr, uint32_t(0)); });
(void)({ const Value t15661 = c2_15418->v; ({ const Value t15662[] = {Value((-0.03)), Value(0.12)}; invoke(t15661, NM(326), SITE(10020), t15662, uint32_t(2)); }); });
(void)({ const Value t15663 = c2_15418->v; ({ const Value t15664[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t15663, NM(327), SITE(10021), t15664, uint32_t(4)); }); });
(void)({ const Value t15665 = c2_15418->v; ({ const Value t15666[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t15665, NM(327), SITE(10022), t15666, uint32_t(4)); }); });
(void)({ const Value t15667 = c2_15418->v; invoke(t15667, NM(277), SITE(10023), nullptr, uint32_t(0)); });
(void)({ Value t15670 = c2_15418->v; ({ const Value t15669 = (equal(pat_15442, TX(920)) ? other2_15443 : ({ const Value t15668[] = {base11_15441, TX(919), Value((equal(pat_15442, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t15668, uint32_t(3)); })); set(t15670, NM(27), t15669, SITE(10024)); t15669; }); });
(void)({ const Value t15671 = c2_15418->v; invoke(t15671, NM(204), SITE(10025), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15438)) {
{
(void)({ const Value t15672 = c2_15418->v; invoke(t15672, NM(119), SITE(10026), nullptr, uint32_t(0)); });
(void)({ const Value t15673 = c2_15418->v; ({ const Value t15674[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1863)}; invoke(t15673, NM(275), SITE(10027), t15674, uint32_t(5)); }); });
(void)({ const Value t15675 = TX(973); set(c2_15418->v, NM(27), t15675, SITE(10028)); t15675; });
(void)({ const Value t15676 = c2_15418->v; invoke(t15676, NM(204), SITE(10029), nullptr, uint32_t(0)); });
(void)({ const Value t15677 = TX(782); set(c2_15418->v, NM(289), t15677, SITE(10030)); t15677; });
(void)({ Value t15680 = c2_15418->v; ({ const Value t15679 = ({ const Value t15678[] = {Value(0.012), Value((0.8 / m3_15427))}; call(G.max4_1867, undefined, t15678, uint32_t(2)); }); set(t15680, NM(290), t15679, SITE(10031)); t15679; }); });
(void)({ const Value t15681 = c2_15418->v; invoke(t15681, NM(291), SITE(10032), nullptr, uint32_t(0)); });
if (near15_15434) {
{
(void)({ const Value t15682 = c2_15418->v; invoke(t15682, NM(119), SITE(10033), nullptr, uint32_t(0)); });
(void)({ const Value t15683 = c2_15418->v; ({ const Value t15684[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t15683, NM(275), SITE(10034), t15684, uint32_t(5)); }); });
(void)({ const Value t15685 = TX(783); set(c2_15418->v, NM(289), t15685, SITE(10035)); t15685; });
(void)({ const Value t15686 = c2_15418->v; invoke(t15686, NM(291), SITE(10036), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// nk2 59307
Value f1110(Value q2_15784, Value eat_15823, Value fly3_15797, Value N1_15854, Value ends4_15856, Value H7_15787, Value c2_15778, Value a2_15812, Value b_15813, Value bx4_15810, Value ct_15819, Value st6_15820, double by3_15817) { Globals& G = *now_; 
double e_15917 = (truthy(({ const Value t16585 = get(q2_15784, NM(666), SITE(10547)); !truthy(t16585) ? t16585 : Value(less(eat_15823, Value(0.5), 0)); })) ? (1.0 - num(fly3_15797)) : 0.0); Value mxx_15918 = ({ const Value t16586[] = {element(N1_15854, 0.0), element(ends4_15856, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16586, uint32_t(3)); }); Value myy_15919 = ({ const Value t16587[] = {element(N1_15854, 1.0), element(ends4_15856, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16587, uint32_t(3)); }); Value p_15920 = (truthy(({ const Value t16594 = get(q2_15784, NM(666), SITE(10548)); !truthy(t16594) ? t16594 : Value(less(eat_15823, Value(0.5), 0)); })) ? listed({N1_15854, listed({({ Value t16588 = element(N1_15854, 0.0); add(t16588, Value(((((0.13 * e_15917) + (0.06 * num(fly3_15797))) * num(H7_15787)) * 0.9))); }), ({ const Value t16589[] = {element(N1_15854, 1.0), element(ends4_15856, 1.0), ({ const Value t16590[] = {Value((-0.12)), Value(0.22), Value(e_15917)}; call(G.mix3_265, undefined, t16590, uint32_t(3)); })}; call(G.mix3_265, undefined, t16589, uint32_t(3)); })}), listed({Value(({ double t16591 = (num(mxx_15918) - ((0.05 * num(H7_15787)) * e_15917)); (t16591 - ((0.02 * num(fly3_15797)) * num(H7_15787))); })), ({ const Value t16592[] = {element(N1_15854, 1.0), element(ends4_15856, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16592, uint32_t(3)); })}), ends4_15856}) : listed({N1_15854, listed({add(mxx_15918, Value(({ double t16593 = (0.035 * num(H7_15787)); (t16593 * (1.0 - num(fly3_15797))); }))), myy_15919}), ends4_15856}));
(void)({ Value t16602 = ({ Arr* t16595 = array(2); t16595->push(f1104(Value((num(a2_15812) * 0.2)), Value(0.0), bx4_15810, ct_15819, st6_15820, by3_15817)); spread(t16595, p_15920); Value{t16595}; }); f1060(c2_15778, t16602, ({ Arr* t16596 = array(4); t16596->push(Value((num(b_15813) * 0.8))); t16596->push(({ const Value t16597[] = {Value((num(get(q2_15784, NM(126), SITE(10549))) * 1.7)), Value((num(b_15813) * 0.5))}; call(G.max4_1867, undefined, t16597, uint32_t(2)); })); spread(t16596, ({ const Value t16600 = ({ const Value t16598 = p_15920; ({ const Value t16599[] = {Value(2.0)}; invoke(t16598, NM(74), SITE(10550), t16599, uint32_t(1)); }); }); ({ const Value t16601[] = {Value(function(w1111, "", 0, {q2_15784}, 2))}; invoke(t16600, NM(16), SITE(10551), t16601, uint32_t(1)); }); })); t16596->push(Value((num(get(q2_15784, NM(126), SITE(10552))) * 0.95))); Value{t16596}; })); });
return undefined;
}
// face7 62316
Value f1208(Value q3_16711, Value f3_16712, Value c2_16687) { 
(void)({ const Value t18899 = c2_16687; invoke(t18899, NM(119), SITE(11991), nullptr, uint32_t(0)); });
(void)({ const Value t18900 = q3_16711; ({ const Value t18901[] = {Value(function(w1209, "", 2, {c2_16687}, 2))}; invoke(t18900, NM(21), SITE(11992), t18901, uint32_t(1)); }); });
(void)({ const Value t18902 = c2_16687; invoke(t18902, NM(277), SITE(11993), nullptr, uint32_t(0)); });
(void)({ const Value t18903 = f3_16712; set(c2_16687, NM(27), t18903, SITE(11994)); t18903; });
(void)({ const Value t18904 = c2_16687; invoke(t18904, NM(204), SITE(11995), nullptr, uint32_t(0)); });
return undefined;
}
// R6 62348
Value f1211(Value x_16728, Value h4_16729, Value mid6_16724) { 
return listed({({ const Value t18925 = mid6_16724; ({ const Value t18926[] = {x_16728}; invoke(t18925, NM(477), SITE(12008), t18926, uint32_t(1)); }); }), ({ const Value t18927 = mid6_16724; ({ const Value t18928[] = {h4_16729}; invoke(t18927, NM(560), SITE(12009), t18928, uint32_t(1)); }); })});
}
// function 62575
Value w1247(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16934 = c.fn->held_()[0]; const Value i_16925 = c.fn->held_()[1]; const Value K2_16924 = c.fn->held_()[2]; const Value T6_16939 = c.fn->held_()[3]; const Value box11_16936 = c.fn->held_()[4]; const Value hush2_16928 = c.fn->held_()[5];  Value B14_16940 = c[0]; 
Value R6_16941 = ({ const Value t19246[] = {world_16934, i_16925}; call(G.roomOf_2088, undefined, t19246, uint32_t(2)); });
if (!truthy(R6_16941)) {
return undefined;
}
Value go4_16942 = Value(function(w1248, "go4", 0, {K2_16924, B14_16940, T6_16939, R6_16941, i_16925, box11_16936}, 2));
if (!truthy(hush2_16928)) {
{
(void)f1248(K2_16924, B14_16940, T6_16939, R6_16941, i_16925, box11_16936);
return undefined;
}
}
for (Walk t19247(get(R6_16941, NM(154), SITE(12213))); t19247.next();) { const Value t19248 = listOf(t19247.now()); Value x_16943 = element(t19248, 0.0); Value w_16944 = element(t19248, 2.0);
for (Walk t19249(listed({Value(0.2), Value(0.6)})); t19249.next();) { Value u_16945 = t19249.now();
(void)({ const Value t19250 = B14_16940; ({ const Value t19251[] = {add(x_16943, Value((num(w_16944) * num(u_16945)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t19252 = T6_16939; ({ const Value t19253[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t19252, NM(876), SITE(12214), t19253, uint32_t(1)); }); }), Value(false)}; invoke(t19250, NM(120), SITE(12215), t19251, uint32_t(6)); }); });
}
}
(void)({ const Value t19254[] = {go4_16942}; call(hush2_16928, undefined, t19254, uint32_t(1)); });
return undefined;
}
// function 64699
static Sleeper g1478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17651 = c[0]; 
Value c2_17652 = listed({({ const Value t22223 = S44_17651; ({ const Value t22224[] = {TX(1384), Value((num(get(S44_17651, NM(7), SITE(14129))) - 0.4)), get(S44_17651, NM(493), SITE(14130))}; invoke(t22223, NM(411), SITE(14131), t22224, uint32_t(3)); }); }), ({ const Value t22225 = S44_17651; ({ const Value t22226[] = {TX(1384), add(get(S44_17651, NM(7), SITE(14132)), Value(0.5)), get(S44_17651, NM(493), SITE(14133)), made(SHAPE(279), {TX(863)})}; invoke(t22225, NM(411), SITE(14134), t22226, uint32_t(4)); }); }), ({ const Value t22227 = S44_17651; ({ const Value t22228[] = {TX(1499), get(S44_17651, NM(7), SITE(14135)), add(get(S44_17651, NM(493), SITE(14136)), Value(0.1)), made(SHAPE(279), {({ const Value t22229 = S44_17651; ({ const Value t22230[] = {TX(1284), TX(1282), TX(1283)}; invoke(t22229, NM(1128), SITE(14137), t22230, uint32_t(3)); }); })})}; invoke(t22227, NM(411), SITE(14138), t22228, uint32_t(4)); }); })}); Value a2_17653 = ({ const Value t22231 = S44_17651; ({ const Value t22232[] = {TX(1342), TX(13)}; invoke(t22231, NM(1129), SITE(14139), t22232, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22233 = a2_17653; ({ const Value t22234[] = {Value((num(get(S44_17651, NM(7), SITE(14140))) - 1.0)), get(S44_17651, NM(493), SITE(14141))}; invoke(t22233, NM(1127), SITE(14142), t22234, uint32_t(2)); }); })});
(void)({ const double t22235 = 1.0; set(a2_17653, NM(370), Value(t22235), SITE(14143)); t22235; });
(void)({ const Value t22236 = TX(1320); set(a2_17653, NM(723), t22236, SITE(14144)); t22236; });
Value st6_17654 = ({ const Value t22237 = S44_17651; ({ const Value t22238[] = {TX(1497), Value((num(get(S44_17651, NM(7), SITE(14145))) - 1.0)), add(get(S44_17651, NM(493), SITE(14146)), Value(0.02)), made(SHAPE(279), {TX(489)})}; invoke(t22237, NM(411), SITE(14147), t22238, uint32_t(4)); }); });
{ double i_17655 = 0.0;
for (; (i_17655 < 3.0); (i_17655 = (i_17655 + 1.0))) {
{
Value b_17656 = ({ const Value t22240 = S44_17651; ({ const Value t22241[] = {TX(1131), TX(9)}; invoke(t22240, NM(1129), SITE(14148), t22241, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22242 = S44_17651; ({ const Value t22243[] = {({ const Value t22244 = b_17656; ({ const Value t22245[] = {add(get(S44_17651, NM(7), SITE(14149)), Value(1.2)), get(S44_17651, NM(493), SITE(14150))}; invoke(t22244, NM(1127), SITE(14151), t22245, uint32_t(2)); }); }), ({ const Value t22246 = a2_17653; ({ const Value t22247[] = {({ const Value t22248 = S44_17651; ({ const Value t22249[] = {TX(1320), TX(1464), TX(1465)}; invoke(t22248, NM(1128), SITE(14152), t22249, uint32_t(3)); }); }), Value(7.0)}; invoke(t22246, NM(1131), SITE(14153), t22247, uint32_t(2)); }); })}; invoke(t22242, NM(292), SITE(14154), t22243, uint32_t(2)); }); })});
(void)({ const double t22250 = (-1.0); set(b_17656, NM(370), Value(t22250), SITE(14155)); t22250; });
(void)(co_await Each{({ const Value t22251 = b_17656; ({ const Value t22252[] = {TX(925), Value(1.5)}; invoke(t22251, NM(1131), SITE(14156), t22252, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22253 = b_17656; ({ const Value t22254[] = {TX(117), Value(1.5)}; invoke(t22253, NM(1131), SITE(14157), t22254, uint32_t(2)); }); })});
(void)({ const Value t22255 = S44_17651; ({ const Value t22256[] = {TX(1405), Value((-24.0)), b_17656}; invoke(t22255, NM(1113), SITE(14158), t22256, uint32_t(3)); }); });
(void)({ const Value t22257 = TX(1286); set(b_17656, NM(84), t22257, SITE(14159)); t22257; });
(void)({ const Value t22258 = TX(1500); set(b_17656, NM(512), t22258, SITE(14160)); t22258; });
(void)(co_await Each{({ const Value t22259 = b_17656; ({ const Value t22260[] = {TX(1122), ({ const Value t22261 = S44_17651; ({ const Value t22262[] = {Value(4.0), Value(8.0)}; invoke(t22261, NM(126), SITE(14161), t22262, uint32_t(2)); }); })}; invoke(t22259, NM(1131), SITE(14162), t22260, uint32_t(2)); }); })});
(void)({ const Value t22263 = S44_17651; ({ const Value t22264[] = {({ const Value t22265 = b_17656; ({ const Value t22266[] = {Value(1.0)}; invoke(t22265, NM(143), SITE(14163), t22266, uint32_t(1)); }); })}; invoke(t22263, NM(453), SITE(14164), t22264, uint32_t(1)); }); });
}
} }
(void)({ const double t22267 = 0.0; set(a2_17653, NM(723), Value(t22267), SITE(14165)); t22267; });
(void)(co_await Each{({ const Value t22268 = a2_17653; ({ const Value t22269[] = {TX(1178), Value(3.0)}; invoke(t22268, NM(1131), SITE(14166), t22269, uint32_t(2)); }); })});
(void)({ const Value t22270 = c2_17652; ({ const Value t22271[] = {Value(function(w1479, "", 1, {}, 2))}; invoke(t22270, NM(21), SITE(14167), t22271, uint32_t(1)); }); });
(void)({ const bool t22272 = true; set(st6_17654, NM(1135), Value(t22272), SITE(14168)); t22272; });
(void)(co_await Each{({ const Value t22273 = a2_17653; ({ const Value t22274[] = {Value((-1.0))}; invoke(t22273, NM(143), SITE(14169), t22274, uint32_t(1)); }); })});
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64906
static Sleeper g1516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_17327 = c.fn->held_()[0]; Value S44_17729 = c[0]; 
Value a2_17730 = ({ const Value t22744 = S44_17729; ({ const Value t22745[] = {TX(1119), TX(13)}; invoke(t22744, NM(1129), SITE(14460), t22745, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22746[] = {S44_17729, a2_17730, get(S44_17729, NM(7), SITE(14461))}; call(moonhop_17327, undefined, t22746, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22747 = a2_17730; ({ const Value t22748[] = {TX(1413), Value(3.0)}; invoke(t22747, NM(1131), SITE(14462), t22748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22749[] = {S44_17729, a2_17730, add(element(get(S44_17729, NM(603), SITE(14463)), 1.0), Value(2.0))}; call(moonhop_17327, undefined, t22749, uint32_t(3)); })});
(void)({ const bool t22750 = true; set(a2_17730, NM(1135), Value(t22750), SITE(14464)); t22750; });
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66465
static Sleeper g1692(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18145 = c[0]; 
Value a2_18146 = ({ const Value t25903 = S44_18145; ({ const Value t25904[] = {({ const Value t25905 = S44_18145; ({ const Value t25906[] = {TX(1119), TX(1368), TX(1135)}; invoke(t25905, NM(1128), SITE(16588), t25906, uint32_t(3)); }); }), ({ const Value t25907 = S44_18145; ({ const Value t25908[] = {TX(13), TX(9)}; invoke(t25907, NM(1128), SITE(16589), t25908, uint32_t(2)); }); })}; invoke(t25903, NM(1129), SITE(16590), t25904, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25909 = a2_18146; ({ const Value t25910[] = {Value((num(get(G.WC_2107, NM(1073), SITE(16591))) - 0.5)), get(G.Z_2151, NM(621), SITE(16592)), made(SHAPE(281), {Value(true)})}; invoke(t25909, NM(1127), SITE(16593), t25910, uint32_t(3)); }); })});
{ double i_18148 = 0.0;
for (; (i_18148 < 3.0); (i_18148 = (i_18148 + 1.0))) {
{
(void)({ const double t25912 = 1.0; set(a2_18146, NM(370), Value(t25912), SITE(16594)); t25912; });
(void)({ const Value t25913 = S44_18145; ({ const Value t25914[] = {TX(1662), Value((-22.0)), a2_18146}; invoke(t25913, NM(1113), SITE(16595), t25914, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25915 = a2_18146; ({ const Value t25916[] = {TX(1601), Value(0.9)}; invoke(t25915, NM(1131), SITE(16596), t25916, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25917 = a2_18146; ({ const Value t25918[] = {TX(1154), ({ const Value t25919 = S44_18145; ({ const Value t25920[] = {Value(2.0), Value(4.0)}; invoke(t25919, NM(126), SITE(16597), t25920, uint32_t(2)); }); })}; invoke(t25917, NM(1131), SITE(16598), t25918, uint32_t(2)); }); })});
}
} }
(void)({ const Value t25921 = a2_18146; ({ const Value t25922[] = {TX(1506), Value((-20.0))}; invoke(t25921, NM(1173), SITE(16599), t25922, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25923 = a2_18146; ({ const Value t25924[] = {TX(1379), Value(2.4)}; invoke(t25923, NM(1131), SITE(16600), t25924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25925 = a2_18146; ({ const Value t25926[] = {Value(16.5), get(G.Z_2151, NM(158), SITE(16601)), made(SHAPE(281), {Value(true)})}; invoke(t25925, NM(1127), SITE(16602), t25926, uint32_t(3)); }); })});
(void)({ const Value t25927 = S44_18145; ({ const Value t25928[] = {TX(1657), Value((-27.0)), a2_18146}; invoke(t25927, NM(1113), SITE(16603), t25928, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25929 = a2_18146; ({ const Value t25930[] = {TX(1658), Value(8.0), made(SHAPE(272), {Value(1.0)})}; invoke(t25929, NM(1131), SITE(16604), t25930, uint32_t(3)); }); })});
Value o_18147 = ({ const Value t25931 = S44_18145; ({ const Value t25932[] = {TX(1118), get(G.WC_2107, NM(1073), SITE(16605)), get(G.Z_2151, NM(621), SITE(16606))}; invoke(t25931, NM(716), SITE(16607), t25932, uint32_t(3)); }); });
(void)({ const double t25933 = 1.0; set(o_18147, NM(370), Value(t25933), SITE(16608)); t25933; });
(void)({ const Value t25934 = S44_18145; ({ const Value t25935[] = {TX(1580), Value((-24.0)), o_18147}; invoke(t25934, NM(1113), SITE(16609), t25935, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25936 = o_18147; ({ const Value t25937[] = {TX(1209), Value(2.0)}; invoke(t25936, NM(1131), SITE(16610), t25937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25938 = o_18147; ({ const Value t25939[] = {TX(1237), Value(2.4)}; invoke(t25938, NM(1131), SITE(16611), t25939, uint32_t(2)); }); })});
(void)({ const Value t25940 = S44_18145; ({ const Value t25941[] = {({ const Value t25942 = o_18147; ({ const Value t25943[] = {Value((-1.0))}; invoke(t25942, NM(143), SITE(16612), t25943, uint32_t(1)); }); })}; invoke(t25940, NM(453), SITE(16613), t25941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25944 = a2_18146; ({ const Value t25945[] = {TX(1382), Value(2.0)}; invoke(t25944, NM(1131), SITE(16614), t25945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25946 = a2_18146; ({ const Value t25947[] = {Value(1.0)}; invoke(t25946, NM(143), SITE(16615), t25947, uint32_t(1)); }); })});
co_return undefined;
}
Value w1692(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1692(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66726
static Sleeper g1729(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18240 = c.fn->held_()[0]; const Value o_18244 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26535 = S44_18240; ({ const Value t26536[] = {Value(9.0)}; invoke(t26535, NM(1069), SITE(16994), t26536, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26537 = o_18244; ({ const Value t26538[] = {Value((num(get(S44_18240, NM(7), SITE(16995))) - 1.2)), get(S44_18240, NM(493), SITE(16996))}; invoke(t26537, NM(1127), SITE(16997), t26538, uint32_t(2)); }); })});
(void)({ const double t26539 = 1.0; set(o_18244, NM(370), Value(t26539), SITE(16998)); t26539; });
(void)(co_await Each{({ const Value t26540 = o_18244; ({ const Value t26541[] = {TX(1209), Value(5.0)}; invoke(t26540, NM(1131), SITE(16999), t26541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26542 = o_18244; ({ const Value t26543[] = {TX(1261), Value(2.0)}; invoke(t26542, NM(1131), SITE(17000), t26543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26544 = o_18244; ({ const Value t26545[] = {Value((-1.0))}; invoke(t26544, NM(143), SITE(17001), t26545, uint32_t(1)); }); })});
co_return undefined;
}
Value w1729(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1729(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bought 67581
static Sleeper g1814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18524 = c[0]; Value a2_18525 = c[1]; Value car3_18526 = c[2]; 
Value k_18527 = ({ const Value t28239 = S44_18524; ({ const Value t28240[] = {TX(1074), TX(1739), TX(780), TX(1566), TX(496), TX(305), TX(1074), TX(1139), TX(1740)}; invoke(t28239, NM(1128), SITE(18104), t28240, uint32_t(9)); }); });
if (equal(k_18527, TX(1739))) {
{
const Value t28242 = listOf(({ const Value t28241[] = {S44_18524}; call(G.snack_2159, undefined, t28241, uint32_t(1)); })); Value has10_18528 = element(t28242, 0.0); Value pose4_18529 = element(t28242, 1.0);
(void)({ const Value t28243 = has10_18528; set(a2_18525, NM(84), t28243, SITE(18105)); t28243; });
(void)({ const Value t28246 = ({ const Value t28244 = S44_18524; ({ const Value t28245[] = {TX(809), TX(887), TX(1299), TX(865)}; invoke(t28244, NM(1128), SITE(18106), t28245, uint32_t(4)); }); }); set(a2_18525, NM(512), t28246, SITE(18107)); t28246; });
if (truthy(({ const Value t28247 = S44_18524; ({ const Value t28248[] = {Value(0.6)}; invoke(t28247, NM(124), SITE(18108), t28248, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28249 = a2_18525; ({ const Value t28250[] = {pose4_18529, ({ const Value t28251 = S44_18524; ({ const Value t28252[] = {Value(5.0), Value(14.0)}; invoke(t28251, NM(126), SITE(18109), t28252, uint32_t(2)); }); })}; invoke(t28249, NM(1131), SITE(18110), t28250, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_18527, TX(1074))) {
{
(void)({ const Value t28253 = TX(1074); set(a2_18525, NM(84), t28253, SITE(18111)); t28253; });
(void)(co_await Each{({ const Value t28254 = a2_18525; ({ const Value t28255[] = {TX(1121), ({ const Value t28256 = S44_18524; ({ const Value t28257[] = {Value(4.0), Value(12.0)}; invoke(t28256, NM(126), SITE(18112), t28257, uint32_t(2)); }); })}; invoke(t28254, NM(1131), SITE(18113), t28255, uint32_t(2)); }); })});
if (truthy(({ const Value t28258 = S44_18524; ({ const Value t28259[] = {Value(0.12)}; invoke(t28258, NM(124), SITE(18114), t28259, uint32_t(1)); }); }))) {
{
(void)({ const Value t28260 = S44_18524; ({ const Value t28261[] = {TX(1440), Value((-24.0)), a2_18525}; invoke(t28260, NM(1113), SITE(18115), t28261, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28262 = a2_18525; ({ const Value t28263[] = {TX(1133), Value(2.4)}; invoke(t28262, NM(1131), SITE(18116), t28263, uint32_t(2)); }); })});
(void)({ const Value t28264 = S44_18524; ({ const Value t28265[] = {TX(1449), add(get(a2_18525, NM(7), SITE(18117)), Value(0.2)), get(a2_18525, NM(493), SITE(18118)), Value(60.0), made(SHAPE(286), {Value(0.2)})}; invoke(t28264, NM(1140), SITE(18119), t28265, uint32_t(5)); }); });
(void)({ const Value t28266 = ({ 0.0; undefined; }); set(a2_18525, NM(84), t28266, SITE(18120)); t28266; });
}
}
}
} else {
if (equal(k_18527, TX(780))) {
(void)({ const double t28267 = 1.0; set(a2_18525, NM(508), Value(t28267), SITE(18121)); t28267; });
} else {
if (equal(k_18527, TX(1566))) {
{
(void)({ const Value t28268 = TX(1566); set(a2_18525, NM(84), t28268, SITE(18122)); t28268; });
}
} else {
if (equal(k_18527, TX(496))) {
(void)({ const Value t28269 = TX(1259); set(a2_18525, NM(84), t28269, SITE(18123)); t28269; });
} else {
if (equal(k_18527, TX(1139))) {
{
(void)({ const Value t28270 = TX(1139); set(a2_18525, NM(84), t28270, SITE(18124)); t28270; });
(void)(co_await Each{({ const Value t28271 = a2_18525; ({ const Value t28272[] = {TX(1381), ({ const Value t28273 = S44_18524; ({ const Value t28274[] = {Value(3.0), Value(7.0)}; invoke(t28273, NM(126), SITE(18125), t28274, uint32_t(2)); }); })}; invoke(t28271, NM(1131), SITE(18126), t28272, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t28277 = equal(k_18527, TX(1740)); !t28277 ? Value(t28277) : ({ const Value t28275 = S44_18524; ({ const Value t28276[] = {Value(0.4)}; invoke(t28275, NM(124), SITE(18127), t28276, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t28278 = TX(1740); set(a2_18525, NM(84), t28278, SITE(18128)); t28278; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28279 = a2_18525; ({ const Value t28280[] = {add(get(car3_18526, NM(7), SITE(18129)), Value(0.3)), get(car3_18526, NM(271), SITE(18130)), made(SHAPE(277), {Value(false)})}; invoke(t28279, NM(1127), SITE(18131), t28280, uint32_t(3)); }); })});
(void)({ const Value t28281 = ({ 0.0; undefined; }); set(a2_18525, NM(84), t28281, SITE(18132)); t28281; });
(void)({ const double t28282 = 0.0; set(a2_18525, NM(508), Value(t28282), SITE(18133)); t28282; });
co_return undefined;
}
Value w1814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69148
Value w1890(const Call& c) { (void)c;     Value a2_18740 = c[0]; 
return ({ const Value t29549 = a2_18740; ({ const Value t29550[] = {Value(0.0)}; invoke(t29549, NM(143), SITE(18959), t29550, uint32_t(1)); }); });
}
// h4 74665
Value f2004(double q3_20174, Value H7_20141, Box* i_20163, Value z_20140) { Globals& G = *now_; 
return ({ const Value t32422[] = {get(H7_20141, NM(492), SITE(20976)), Value((3400.0 + q3_20174)), i_20163->v, z_20140}; call(G.hash_268, undefined, t32422, uint32_t(4)); });
}
// function 75497
Value w2024(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20287 = c.fn->held_()[0]; const double day17_20290 = num(c.fn->held_()[1]);  Value l_20296 = c[0]; 
(void)({ const Value t32572 = G.SUNS_2370; ({ const Value t32573[] = {world_20287, made(SHAPE(398), {Value(day17_20290), l_20296})}; invoke(t32572, NM(76), SITE(21101), t32573, uint32_t(2)); }); });
return l_20296;
}
// function 79252
Value w2103(const Call& c) { (void)c;   const Value c2_20772 = c.fn->held_()[0];  Value p_20871 = c[0]; Value x_20872 = c[1]; Value y_20873 = c[2]; Value k_20874 = c[3]; 
if (equal(get(p_20871, NM(152), SITE(21685)), TX(1949))) {
(void)f2101(p_20871, x_20872, y_20873, k_20874, (0.05 * num(k_20874)), 1.0, c2_20772);
}
return undefined;
}
// dirt 79855
Value f2138(Value K2_21080, Value R6_21081, Value t_21082, double a2_21083, double b_21084) { Globals& G = *now_; 
const Value t34141 = K2_21080; needObject(t34141); Value c2_21085 = get(t34141, NM(186), SITE(22008)); Value PX_21086 = get(t34141, NM(592), SITE(22009)); Value PY_21087 = get(t34141, NM(593), SITE(22010)); Value world_21088 = get(t34141, NM(500), SITE(22011)); Value css12_21089 = get(t34141, NM(555), SITE(22012)); Value mixc18_21090 = get(t34141, NM(556), SITE(22013)); Value L5_21091 = get(t34141, NM(207), SITE(22014)); Value frost_21092 = get(t34141, NM(584), SITE(22015)); Value smear_21093 = get(t34141, NM(645), SITE(22016)); Value WHITE36_21094 = get(t34141, NM(1225), SITE(22017)); Value BLACK23_21095 = get(t34141, NM(1226), SITE(22018)); Value hash3_21096 = get(t34141, NM(1412), SITE(22019)); Value noise4_21097 = get(t34141, NM(1415), SITE(22020)); Value here3_21098 = get(t34141, NM(501), SITE(22021)); Value white2_21099 = get(t34141, NM(613), SITE(22022)); Value H7_21100 = get(world_21088, NM(42), SITE(22023)); Value sd_21101 = get(world_21088, NM(492), SITE(22024)); Value RR_21102 = ({ const Value t34142 = world_21088; ({ const Value t34143[] = {Value(a2_21083)}; invoke(t34142, NM(690), SITE(22025), t34143, uint32_t(1)); }); }); Value q2_21103 = ({ const Value t34144[] = {get(world_21088, NM(104), SITE(22026)), RR_21102}; call(G.soilOf_312, undefined, t34144, uint32_t(2)); }); Value soil_21104 = ({ const Value t34145[] = {({ const Value t34146[] = {({ const Value t34147 = L5_21091; ({ const Value t34148[] = {q2_21103}; invoke(t34147, NM(193), SITE(22027), t34148, uint32_t(1)); }); }), Value(0.7)}; call(frost_21092, undefined, t34146, uint32_t(2)); }), get(L5_21091, NM(104), SITE(22028)), Value((0.18 * num(get(L5_21091, NM(65), SITE(22029)))))}; call(mixc18_21090, undefined, t34145, uint32_t(3)); }); Value wet7_21105 = ({ const Value t34149[] = {({ const Value t34150 = get(here3_21098, NM(754), SITE(22030)); truthy(t34150) ? t34150 : Value(0.0); })}; call(G.clamp11_2535, undefined, t34149, uint32_t(1)); }); Value body3_21106 = ({ const Value t34151[] = {soil_21104, ({ const Value t34152[] = {({ const Value t34153[] = {soil_21104, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc18_21090, undefined, t34153, uint32_t(3)); }), BLACK23_21095, Value(0.3)}; call(mixc18_21090, undefined, t34152, uint32_t(3)); }), Value((0.75 * num(wet7_21105)))}; call(mixc18_21090, undefined, t34151, uint32_t(3)); }); Value calm2_21107 = ({ const Value t34154[] = {Value((1.0 - (num(smear_21093) / 2.0)))}; call(G.clamp11_2535, undefined, t34154, uint32_t(1)); }); Value e0_21108 = Value(function(w2139, "e0", 1, {world_21088, noise4_21097, sd_21101, calm2_21107}, 2)); Value e1_21109 = Value(function(w2140, "e1", 1, {world_21088, noise4_21097, sd_21101, calm2_21107}, 2));
Value g_21111 = Value(function(w2142, "g", 1, {t_21082}, 2));
(void)({ g_21111; undefined; });
(void)({ const Value t34155[] = {K2_21080, R6_21081, e0_21108, e1_21109, Value(a2_21083), Value(b_21084)}; call(G.band4_2537, undefined, t34155, uint32_t(6)); });
(void)({ const Value t34157 = ({ const Value t34156[] = {body3_21106}; call(css12_21089, undefined, t34156, uint32_t(1)); }); set(c2_21085, NM(27), t34157, SITE(22031)); t34157; });
(void)({ const Value t34158 = c2_21085; invoke(t34158, NM(204), SITE(22032), nullptr, uint32_t(0)); });
if ((({ Value t34159 = get(t_21082, NM(60), SITE(22033)); less(t34159, get(R6_21081, NM(498), SITE(22034)), 1); }) || ({ Value t34160 = get(t_21082, NM(129), SITE(22035)); less(t34160, get(R6_21081, NM(499), SITE(22036)), 0); }))) {
{
for (Walk t34161(listed({get(t_21082, NM(60), SITE(22037)), get(t_21082, NM(129), SITE(22038))})); t34161.next();) { Value e_21117 = t34161.now();
if ((less(e_21117, get(R6_21081, NM(498), SITE(22039)), 1) && less(e_21117, get(R6_21081, NM(499), SITE(22040)), 0))) {
{
double d_21118 = (equal(e_21117, get(t_21082, NM(60), SITE(22041))) ? (-1.0) : 1.0);
(void)({ const Value t34162 = c2_21085; invoke(t34162, NM(119), SITE(22042), nullptr, uint32_t(0)); });
Value l_21119 = Value(array());
{ double k_21120 = 0.0;
for (; (k_21120 <= 9.0); (k_21120 = (k_21120 + 1.0))) {
{
double z_21121 = (28.0 + ((8.0 * k_21120) / 9.0));
(void)({ const Value t34164 = l_21119; ({ const Value t34165[] = {listed({add(e_21117, Value((d_21118 * (1.2 + (3.4 * num(({ const Value t34166[] = {sd_21101, Value(1745.0), Value(Jround(num(e_21117))), Value(k_21120)}; call(hash3_21096, undefined, t34166, uint32_t(4)); }))))))), Value(z_21121)})}; invoke(t34164, NM(2), SITE(22043), t34165, uint32_t(1)); }); });
}
} }
(void)({ const Value t34167 = c2_21085; ({ const Value t34168[] = {({ const Value t34169[] = {Value((num(e_21117) - (d_21118 * 0.1))), Value(28.0)}; call(PX_21086, undefined, t34169, uint32_t(2)); }), ({ const Value t34170[] = {({ const Value t34171[] = {e_21117}; call(H7_21100, undefined, t34171, uint32_t(1)); }), Value(28.0)}; call(PY_21087, undefined, t34170, uint32_t(2)); })}; invoke(t34167, NM(326), SITE(22044), t34168, uint32_t(2)); }); });
for (Walk t34172(l_21119); t34172.next();) { const Value t34173 = listOf(t34172.now()); Value X_21122 = element(t34173, 0.0); Value z_21123 = element(t34173, 1.0);
(void)({ const Value t34174 = c2_21085; ({ const Value t34175[] = {({ const Value t34176[] = {X_21122, z_21123}; call(PX_21086, undefined, t34176, uint32_t(2)); }), ({ const Value t34177[] = {({ const Value t34178[] = {X_21122}; call(H7_21100, undefined, t34178, uint32_t(1)); }), z_21123}; call(PY_21087, undefined, t34177, uint32_t(2)); })}; invoke(t34174, NM(276), SITE(22045), t34175, uint32_t(2)); }); });
}
(void)({ const Value t34179 = c2_21085; ({ const Value t34180[] = {({ const Value t34181[] = {Value((num(e_21117) - (d_21118 * 0.1))), Value(36.0)}; call(PX_21086, undefined, t34181, uint32_t(2)); }), ({ const Value t34182[] = {({ const Value t34183[] = {e_21117}; call(H7_21100, undefined, t34183, uint32_t(1)); }), Value(36.0)}; call(PY_21087, undefined, t34182, uint32_t(2)); })}; invoke(t34179, NM(276), SITE(22046), t34180, uint32_t(2)); }); });
(void)({ const Value t34184 = c2_21085; invoke(t34184, NM(277), SITE(22047), nullptr, uint32_t(0)); });
(void)({ const Value t34186 = ({ const Value t34185[] = {body3_21106, Value(0.75)}; call(css12_21089, undefined, t34185, uint32_t(2)); }); set(c2_21085, NM(27), t34186, SITE(22048)); t34186; });
(void)({ const Value t34187 = c2_21085; invoke(t34187, NM(204), SITE(22049), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34188(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t34188.next();) { const Value t34189 = listOf(t34188.now()); Value z_21124 = element(t34189, 0.0); Value w_21125 = element(t34189, 1.0); Value k_21126 = element(t34189, 2.0);
{
(void)({ const Value t34190[] = {K2_21080, R6_21081, Value(function(w2143, "", 1, {z_21124, w_21125, noise4_21097, sd_21101}, 2)), Value(function(w2144, "", 1, {z_21124, w_21125, noise4_21097, sd_21101}, 2)), Value(a2_21083), Value(b_21084)}; call(G.band4_2537, undefined, t34190, uint32_t(6)); });
(void)({ const Value t34193 = ({ const Value t34191[] = {({ const Value t34192[] = {body3_21106, BLACK23_21095, Value(0.5)}; call(mixc18_21090, undefined, t34192, uint32_t(3)); }), add(k_21126, Value((0.12 * num(wet7_21105))))}; call(css12_21089, undefined, t34191, uint32_t(2)); }); set(c2_21085, NM(27), t34193, SITE(22050)); t34193; });
(void)({ const Value t34194 = c2_21085; invoke(t34194, NM(204), SITE(22051), nullptr, uint32_t(0)); });
}
}
for (Walk t34195(listed({Value(30.0), Value(31.9), Value(33.7)})); t34195.next();) { Value z_21129 = t34195.now();
{
(void)({ const Value t34196[] = {K2_21080, R6_21081, Value(function(w2145, "", 1, {z_21129, noise4_21097, sd_21101}, 2)), Value(function(w2146, "", 1, {z_21129}, 2)), Value(a2_21083), Value(b_21084)}; call(G.band4_2537, undefined, t34196, uint32_t(6)); });
(void)({ const Value t34199 = ({ const Value t34197[] = {({ const Value t34198[] = {body3_21106, WHITE36_21094, Value(0.35)}; call(mixc18_21090, undefined, t34198, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_21105))))}; call(css12_21089, undefined, t34197, uint32_t(2)); }); set(c2_21085, NM(27), t34199, SITE(22052)); t34199; });
(void)({ const Value t34200 = c2_21085; invoke(t34200, NM(204), SITE(22053), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34201 = c2_21085; invoke(t34201, NM(119), SITE(22054), nullptr, uint32_t(0)); });
{ double i_21132 = std::floor((a2_21083 / 0.8));
for (; ((i_21132 * 0.8) < b_21084); (i_21132 = (i_21132 + 1.0))) {
{
Value h4_21133 = ({ const Value t34203[] = {sd_21101, Value(1759.0), Value(i_21132)}; call(hash3_21096, undefined, t34203, uint32_t(3)); });
if (less(h4_21133, Value(0.62), 1)) {
continue;
}
double X_21134 = (({ double t34204 = i_21132; (t34204 + (num(h4_21133) / 0.62)); }) * 0.8); Value z_21135 = ({ Value t34209 = ({ const Value t34205[] = {({ const Value t34206 = world_21088; ({ const Value t34207[] = {Value(X_21134)}; invoke(t34206, NM(497), SITE(22055), t34207, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34205, uint32_t(1)); }); add(t34209, Value((7.6 * num(({ const Value t34208[] = {sd_21101, Value(1760.0), Value(i_21132)}; call(hash3_21096, undefined, t34208, uint32_t(3)); }))))); }); double w_21136 = ({ double t34211 = (0.05 + ((0.12 * Jpow(num(({ const Value t34210[] = {sd_21101, Value(1761.0), Value(i_21132)}; call(hash3_21096, undefined, t34210, uint32_t(3)); })), 3.0)) * 2.0)); (t34211 + (num(smear_21093) * 0.16)); }); double m3_21137 = ({ Value t34212 = get(K2_21080, NM(116), SITE(22056)); (num(t34212) / num(add(z_21135, get(K2_21080, NM(587), SITE(22057))))); });
if (((X_21134 > a2_21083) && (X_21134 < b_21084))) {
(void)({ const Value t34213 = c2_21085; ({ const Value t34214[] = {Value((num(({ const Value t34215[] = {Value(X_21134), z_21135}; call(PX_21086, undefined, t34215, uint32_t(2)); })) - (w_21136 * m3_21137))), Value((num(({ const Value t34216[] = {({ const Value t34217[] = {Value(X_21134)}; call(H7_21100, undefined, t34217, uint32_t(1)); }), z_21135}; call(PY_21087, undefined, t34216, uint32_t(2)); })) - (0.05 * m3_21137))), Value(((2.0 * w_21136) * m3_21137)), Value(Jmax(0.7, (0.05 * m3_21137)))}; invoke(t34213, NM(120), SITE(22058), t34214, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t34220 = ({ const Value t34218[] = {({ const Value t34219[] = {body3_21106, (less(white2_21099, Value(0.3), 1) ? WHITE36_21094 : BLACK23_21095), Value(0.42)}; call(mixc18_21090, undefined, t34219, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_21107)))))}; call(css12_21089, undefined, t34218, uint32_t(2)); }); set(c2_21085, NM(27), t34220, SITE(22059)); t34220; });
(void)({ const Value t34221 = c2_21085; invoke(t34221, NM(204), SITE(22060), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34223 = less(wet7_21105, Value(0.25), 1); t34223 ? Value(t34223) : ({ const Value t34222[] = {world_21088}; call(G.soilWet_2544, undefined, t34222, uint32_t(1)); }); }))) {
{
double W9_21138 = Jmax(num(wet7_21105), 0.3);
(void)({ const Value t34224 = c2_21085; invoke(t34224, NM(119), SITE(22061), nullptr, uint32_t(0)); });
{ Box* i_21139 = box(Value(std::floor((a2_21083 / 21.0))));
for (bool t34225 = false;; t34225 = true) { if (t34225) { i_21139 = box(i_21139->v); (i_21139->v = Value((num(i_21139->v) + 1.0)));
 } if (!((num(i_21139->v) * 21.0) < b_21084)) break;
{

if (less(f2147(0.0, hash3_21096, sd_21101, i_21139), Value((0.25 + (0.6 * W9_21138))), 1)) {
continue;
}
double X_21141 = (num(({ Value t34226 = i_21139->v; add(t34226, f2147(1.0, hash3_21096, sd_21101, i_21139)); })) * 21.0); Value z_21142 = ({ Value t34227 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t34227, double(i32((num(f2147(2.0, hash3_21096, sd_21101, i_21139)) * 4.0)) | i32(0.0))); }); double m3_21143 = ({ Value t34228 = get(K2_21080, NM(116), SITE(22062)); (num(t34228) / num(add(z_21142, get(K2_21080, NM(587), SITE(22063))))); }); double r4_21144 = ((0.7 + (1.5 * num(f2147(3.0, hash3_21096, sd_21101, i_21139)))) * m3_21143);
if (((X_21141 < (a2_21083 + 2.0)) || (X_21141 > (b_21084 - 2.0)))) {
continue;
}
(void)({ const Value t34229 = c2_21085; ({ const Value t34230[] = {add(({ const Value t34231[] = {Value(X_21141), z_21142}; call(PX_21086, undefined, t34231, uint32_t(2)); }), Value(r4_21144)), ({ const Value t34232[] = {({ const Value t34233[] = {Value(X_21141)}; call(H7_21100, undefined, t34233, uint32_t(1)); }), z_21142}; call(PY_21087, undefined, t34232, uint32_t(2)); })}; invoke(t34229, NM(326), SITE(22064), t34230, uint32_t(2)); }); });
(void)({ const Value t34234 = c2_21085; ({ const Value t34235[] = {({ const Value t34236[] = {Value(X_21141), z_21142}; call(PX_21086, undefined, t34236, uint32_t(2)); }), ({ const Value t34237[] = {({ const Value t34238[] = {Value(X_21141)}; call(H7_21100, undefined, t34238, uint32_t(1)); }), z_21142}; call(PY_21087, undefined, t34237, uint32_t(2)); }), Value((r4_21144 + ((num(smear_21093) * m3_21143) * 0.3))), Value(Jmax(0.9, (r4_21144 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t34234, NM(324), SITE(22065), t34235, uint32_t(7)); }); });
}
} }
(void)({ const Value t34241 = ({ const Value t34239[] = {({ const Value t34240[] = {get(L5_21091, NM(579), SITE(22066)), body3_21106, Value(0.35)}; call(mixc18_21090, undefined, t34240, uint32_t(3)); }), Value(0.5)}; call(css12_21089, undefined, t34239, uint32_t(2)); }); set(c2_21085, NM(27), t34241, SITE(22067)); t34241; });
(void)({ const Value t34242 = c2_21085; invoke(t34242, NM(204), SITE(22068), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// to2 79933
Value f2155(Value X_21217, Value i_21218, Value M7_21161, Value bare6_21174, Value on14_21205, Value Q6_21160, Box* pen7_21213, Value z_21201, Value PX_21149, Value PY_21150, Value H7_21166, Value c2_21148, Box* any2_21210) { 
if (truthy(({ const Value t34397 = ({ const bool t34394 = (less(i_21218, Value(0.0), 0) || less(i_21218, M7_21161, 1)); t34394 ? Value(t34394) : element(bare6_21174, i_21218); }); truthy(t34397) ? t34397 : ({ const Value t34396 = on14_21205; !truthy(t34396) ? t34396 : Value(!truthy(({ const Value t34395[] = {element(Q6_21160, i_21218), i_21218}; call(on14_21205, undefined, t34395, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_21213->v = Value(false));
return undefined;
}
}
Value Z7_21219 = (equal(Value(kindOf(z_21201)), TX(1960)) ? z_21201 : ({ const Value t34398[] = {i_21218}; call(z_21201, undefined, t34398, uint32_t(1)); })); Value x_21220 = ({ const Value t34399[] = {X_21217, Z7_21219}; call(PX_21149, undefined, t34399, uint32_t(2)); }); Value y_21221 = ({ const Value t34400[] = {({ const Value t34401[] = {X_21217}; call(H7_21166, undefined, t34401, uint32_t(1)); }), Z7_21219}; call(PY_21150, undefined, t34400, uint32_t(2)); });
if (truthy(pen7_21213->v)) { (void)({ const Value t34402 = c2_21148; ({ const Value t34403[] = {x_21220, y_21221}; invoke(t34402, NM(276), SITE(22159), t34403, uint32_t(2)); }); });
 } else { (void)({ const Value t34404 = c2_21148; ({ const Value t34405[] = {x_21220, y_21221}; invoke(t34404, NM(326), SITE(22160), t34405, uint32_t(2)); }); });
 }
(void)(pen7_21213->v = (any2_21210->v = Value(true)));
return undefined;
}
// function 80047
Value w2190(const Call& c) { (void)c;     Value q2_21306 = c[0]; 
return Value(less(get(q2_21306, NM(763), SITE(22216)), Value(0.02), 1));
}
// in1 80048
double f2191(Value q2_21314) { Globals& G = *now_; 
return (({ double t34501 = G.OURS_289; (t34501 + ({ double t34500 = G.LANE_288; (t34500 * (num(get(q2_21314, NM(126), SITE(22217))) - 0.5)); })); }) - 0.15);
}
// function 80073
Value w2203(const Call& c) { (void)c;     Value q2_21336 = c[0]; 
return Value((f2192(q2_21336) - 0.5));
}
// zw 80076
double f2204(Value q2_21337) { 
return (({ double t34524 = f2191(q2_21337); (t34524 + f2192(q2_21337)); }) / 2.0);
}
Value w2204(const Call& c) { (void)c;  return Value(f2204(c[0])); }
// function 80122
Value w2208(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21349 = c.fn->held_()[0];  Value i_21357 = c[0]; 
return ({ const Value t34542[] = {element(get(R6_21349, NM(1253), SITE(22246)), i_21357)}; call(G.farOf_299, undefined, t34542, uint32_t(1)); });
}
// function 80693
Value w2240(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21558 = c.fn->held_()[0]; const Value own__21556 = c.fn->held_()[1]; const Value sun9_21519 = c.fn->held_()[2]; const Value sun2_21518 = c.fn->held_()[3]; const Value L5_21527 = c.fn->held_()[4]; const Value az_21495 = c.fn->held_()[5]; const Value angle_21489 = c.fn->held_()[6]; const Value el2_21491 = c.fn->held_()[7]; const double fog_21507 = num(c.fn->held_()[8]); const Value deck4_21529 = c.fn->held_()[9]; const Value rain2_21497 = c.fn->held_()[10]; const double low9_21508 = num(c.fn->held_()[11]); const double cw_21561 = num(c.fn->held_()[12]); const Value mood_21536 = c.fn->held_()[13]; const Value half6_21492 = c.fn->held_()[14]; const double D11_21488 = num(c.fn->held_()[15]);  Value x_21742 = c[0]; Value ve_21743 = c[1]; Value lay5_21744 = c[2]; 
(void)f2225(x_21742, one11_21558, 0.0, own__21556, az_21495, angle_21489, D11_21488);
Value s2_21745 = f2226(0.0, ({ const Value t35371[] = {ve_21743, Value(0.5), Value(45.0)}; call(G.clamp4_264, undefined, t35371, uint32_t(3)); }), one11_21558); Value src_21746 = (truthy(lay5_21744) ? sun9_21519 : sun2_21518); Value F6_21747 = element(get(L5_21527, NM(1318), SITE(22542)), lay5_21744);
double da_21748 = ({ double t35373 = std::fabs((num(az_21495) - num(({ const Value t35372[] = {x_21742}; call(angle_21489, undefined, t35372, uint32_t(1)); })))); Jmod(t35373, G.TAU33_2556); });
if ((da_21748 > M_PI)) {
(void)(da_21748 = ({ double t35374 = G.TAU33_2556; (t35374 - da_21748); }));
}
double c2_21749 = (0.5 + (0.5 * std::cos(da_21748))); double k_21750 = (num(F6_21747) * (0.24 + ((0.76 * c2_21749) * c2_21749))); Value day_2_21751 = ({ const Value t35375[] = {el2_21491, Value(1.0), Value(12.0)}; call(G.ease_267, undefined, t35375, uint32_t(3)); }); Value a1_21752 = ({ const Value t35376[] = {element(src_21746, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_264, undefined, t35376, uint32_t(3)); }); Value b1_21753 = ({ const Value t35377[] = {element(src_21746, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_264, undefined, t35377, uint32_t(3)); }); double fl_21754 = (1.0 - fog_21507);
double dusk5_21755 = (1.0 - num(day_2_21751)); Value under13_21756 = listed({Value(({ Value t35382 = ({ Value t35381 = element(s2_21745, 0.0); add(t35381, Value(((({ double t35380 = ({ double t35378 = (0.045 * num(day_2_21751)); (t35378 * (1.0 - (0.9 * num(deck4_21529)))); }); (t35380 - (((0.055 * dusk5_21755) * (1.0 - k_21750)) * num(({ const Value t35379[] = {el2_21491, Value((-7.0)), Value((-2.0))}; call(G.ease_267, undefined, t35379, uint32_t(3)); })))); }) + (0.075 * k_21750)) * fl_21754))); }); (num(t35382) - (0.05 * num(rain2_21497))); })), ({ const Value t35383[] = {Value((num(element(s2_21745, 1.0)) * 0.5)), Value((num(a1_21752) * 0.6)), Value(((0.72 * k_21750) * fl_21754))}; call(G.mix3_265, undefined, t35383, uint32_t(3)); }), ({ const Value t35384[] = {Value(((num(element(s2_21745, 2.0)) * 0.5) - 0.004)), Value((num(b1_21753) * 0.56)), Value(((0.7 * k_21750) * fl_21754))}; call(G.mix3_265, undefined, t35384, uint32_t(3)); })}); Value rim4_21757 = listed({({ Value t35387 = element(s2_21745, 0.0); add(t35387, Value((({ double t35386 = (({ double t35385 = (0.115 * num(day_2_21751)); (t35385 * (1.0 - (0.55 * num(deck4_21529)))); }) + (0.135 * k_21750)); (t35386 + (0.02 * num(get(L5_21527, NM(606), SITE(22543))))); }) * fl_21754))); }), ({ const Value t35388[] = {Value((num(element(s2_21745, 1.0)) * 0.4)), Value((num(a1_21752) * 0.7)), Value((((0.82 * k_21750) * fl_21754) + (((0.25 * num(day_2_21751)) * low9_21508) * fl_21754)))}; call(G.mix3_265, undefined, t35388, uint32_t(3)); }), ({ const Value t35389[] = {Value((num(element(s2_21745, 2.0)) * 0.35)), Value((num(b1_21753) * 0.76)), Value((((0.82 * k_21750) * fl_21754) + (((0.25 * num(day_2_21751)) * low9_21508) * fl_21754)))}; call(G.mix3_265, undefined, t35389, uint32_t(3)); })});
if ((cw_21561 < 0.01)) {
return listed({({ Arr* t35390 = array(1); spread(t35390, under13_21756); const Value t35390r = call(G.rgb7_2566, undefined, t35390->a, uint32_t(t35390->n)); keep(t35390); t35390r; }), ({ Arr* t35391 = array(1); spread(t35391, rim4_21757); const Value t35391r = call(G.rgb7_2566, undefined, t35391->a, uint32_t(t35391->n)); keep(t35391); t35391r; })});
}
double hu_21758 = (({ Value t35396 = ({ Value t35394 = ({ const Value t35392[] = {Value(4.0), Value((truthy(lay5_21744) ? 54.0 : 62.0)), ({ const Value t35393[] = {el2_21491, Value((truthy(lay5_21744) ? (-5.0) : (-3.0))), Value((truthy(lay5_21744) ? 3.0 : 4.0))}; call(G.ease_267, undefined, t35393, uint32_t(3)); })}; call(G.mix3_265, undefined, t35392, uint32_t(3)); }); add(t35394, Value((8.0 * num(mood_21536)))); }); (num(t35396) - (12.0 * num(({ const Value t35395[] = {Value((-num(half6_21492))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35395, uint32_t(3)); })))); }) * D11_21488); double C7_21759 = ((0.05 + (0.088 * k_21750)) * (truthy(lay5_21744) ? 0.82 : 1.0)); double g_21760 = (cw_21561 * num(({ const Value t35397[] = {Value(k_21750), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35397, uint32_t(3)); }))); double l0_21761 = ((Jmax(num(element(s2_21745, 0.0)), 0.3) - 0.13) + (0.05 * k_21750)); Value l1_21762 = ({ const Value t35398[] = {element(s2_21745, 0.0), Value(Jmin(0.82, ({ Value t35400 = add(element(s2_21745, 0.0), Value(0.2)); Jmax(num(t35400), (0.6 + (0.1 * num(({ const Value t35399[] = {el2_21491, Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t35399, uint32_t(3)); }))))); }))), Value(k_21750)}; call(G.mix3_265, undefined, t35398, uint32_t(3)); });
return listed({({ const Value t35401[] = {({ const Value t35402[] = {element(under13_21756, 0.0), Value(l0_21761), Value(g_21760)}; call(G.mix3_265, undefined, t35402, uint32_t(3)); }), ({ const Value t35403[] = {element(under13_21756, 1.0), Value(((num(element(s2_21745, 1.0)) * 0.5) + 0.012)), Value(g_21760)}; call(G.mix3_265, undefined, t35403, uint32_t(3)); }), ({ const Value t35404[] = {element(under13_21756, 2.0), Value(((num(element(s2_21745, 2.0)) * 0.35) - 0.022)), Value(g_21760)}; call(G.mix3_265, undefined, t35404, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35401, uint32_t(3)); }), ({ const Value t35405[] = {({ const Value t35406[] = {element(rim4_21757, 0.0), l1_21762, Value(g_21760)}; call(G.mix3_265, undefined, t35406, uint32_t(3)); }), ({ const Value t35407[] = {element(rim4_21757, 1.0), Value((C7_21759 * std::cos(hu_21758))), Value(g_21760)}; call(G.mix3_265, undefined, t35407, uint32_t(3)); }), ({ const Value t35408[] = {element(rim4_21757, 2.0), Value((C7_21759 * std::sin(hu_21758))), Value(g_21760)}; call(G.mix3_265, undefined, t35408, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35405, uint32_t(3)); })});
}
// paintSky 80793
Value f2246(Value c2_21826, Value L5_21827, Value x_21828, Value y_21829, Value w_21830, double h4_21831, Value fine2_21832) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_21833 = ({ const Value t35473 = G.cans_2599; ({ const Value t35474[] = {get(L5_21827, NM(1434), SITE(22552))}; invoke(t35473, NM(75), SITE(22553), t35474, uint32_t(1)); }); });
if (!truthy(k_21833)) {
(void)({ const Value t35475 = G.cans_2599; ({ const Value t35476[] = {get(L5_21827, NM(1434), SITE(22554)), (k_21833 = Value(object()))}; invoke(t35475, NM(76), SITE(22555), t35476, uint32_t(2)); }); });
}
double W9_21834 = (truthy(fine2_21832) ? Jmax(1.0, Jround(num(w_21830))) : (G.TX_2585 * 6.0)); double H7_21835 = (truthy(fine2_21832) ? Jmax(1.0, Jround(h4_21831)) : (G.TY_2586 * 6.0));
Value q2_21836 = (truthy(fine2_21832) ? get(k_21833, NM(285), SITE(22556)) : get(k_21833, NM(461), SITE(22557)));
if (((!truthy(q2_21836) || !equal(get(q2_21836, NM(997), SITE(22558)), Value(W9_21834))) || !equal(get(q2_21836, NM(542), SITE(22559)), Value(H7_21835)))) {
{
const Value t35477 = f1972(Value(W9_21834), Value(H7_21835), undefined, undefined); needObject(t35477); Value el2_21838 = get(t35477, NM(907), SITE(22560)); Value g_21839 = get(t35477, NM(127), SITE(22561));
(void)(q2_21836 = made(SHAPE(418), {el2_21838, g_21839, Value(W9_21834), Value(H7_21835), ({ const Value t35478 = g_21839; ({ const Value t35479[] = {Value(W9_21834), Value(H7_21835)}; invoke(t35478, NM(871), SITE(22562), t35479, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_21832)) {
(void)({ Value t35481 = k_21833; ({ const Value t35480 = q2_21836; set(t35481, NM(285), t35480, SITE(22563)); t35480; }); });
} else {
(void)({ Value t35483 = k_21833; ({ const Value t35482 = q2_21836; set(t35483, NM(461), t35482, SITE(22564)); t35482; }); });
}
}
}
if (!truthy(get(q2_21836, NM(1248), SITE(22565)))) {
return undefined;
}
if ((({ Value t35484 = get(q2_21836, NM(126), SITE(22566)); !equal(t35484, get(L5_21827, NM(126), SITE(22567))); }) || ({ Value t35485 = get(L5_21827, NM(126), SITE(22568)); equal(t35485, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t35487 = q2_21836; ({ const Value t35486 = get(L5_21827, NM(126), SITE(22569)); set(t35487, NM(126), t35486, SITE(22570)); t35486; }); });
(void)({ Value t35488 = get(L5_21827, NM(1434), SITE(22571)); f2244(t35488, get(get(q2_21836, NM(1248), SITE(22572)), NM(235), SITE(22573)), W9_21834, H7_21835); });
if (truthy(get(q2_21836, NM(610), SITE(22574)))) {
(void)({ const Value t35489 = ({ Value t35493 = get(q2_21836, NM(605), SITE(22579)); f1972(Value(W9_21834), Value(H7_21835), t35493, get(q2_21836, NM(127), SITE(22580))); }); const Value t35490 = t35489; needObject(t35490); ({ const Value t35491 = get(t35490, NM(907), SITE(22575)); set(q2_21836, NM(605), t35491, SITE(22576)); t35491; }); ({ const Value t35492 = get(t35490, NM(127), SITE(22577)); set(q2_21836, NM(127), t35492, SITE(22578)); t35492; }); t35489; });
}
(void)({ const bool t35494 = true; set(q2_21836, NM(610), Value(t35494), SITE(22581)); t35494; });
(void)({ const Value t35495 = get(q2_21836, NM(127), SITE(22582)); ({ const Value t35496[] = {get(q2_21836, NM(1248), SITE(22583)), Value(0.0), Value(0.0)}; invoke(t35495, NM(243), SITE(22584), t35496, uint32_t(3)); }); });
}
}
(void)({ const bool t35497 = true; set(c2_21826, NM(1254), Value(t35497), SITE(22585)); t35497; });
if (truthy(fine2_21832)) {
{
(void)({ const Value t35498 = c2_21826; ({ const Value t35499[] = {get(q2_21836, NM(605), SITE(22586)), x_21828, y_21829, w_21830, Value(h4_21831)}; invoke(t35498, NM(47), SITE(22587), t35499, uint32_t(5)); }); });
return undefined;
}
}
Value n3_21837 = ({ const bool t35501 = equal(get(c2_21826, NM(30), SITE(22588)), Value(1.0)); !t35501 ? Value(t35501) : ({ const Value t35500[] = {c2_21826}; call(G.speck_2601, undefined, t35500, uint32_t(1)); }); });
if (truthy(n3_21837)) {
{
Value m3_21840 = ({ Value t35503; t35503 = ({ const Value t35504 = c2_21826; const Value t35505 = get(t35504, NM(548), SITE(22589)); if (t35505.none()) goto L35502; call(t35505, t35504, nullptr, uint32_t(0)); }); L35502: t35503; });
if (truthy(({ const Value t35509 = ({ Value t35507; t35507 = ({ const Value t35508 = m3_21840; if (t35508.none()) goto L35506; get(t35508, NM(60), SITE(22590)); }); L35506: t35507; }); !truthy(t35509) ? t35509 : get(n3_21837, NM(118), SITE(22591)); }))) {
(void)({ const Value t35510 = n3_21837; ({ const Value t35511[] = {made(SHAPE(419), {Value((1.0 / num(get(m3_21840, NM(60), SITE(22592))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_21840, NM(550), SITE(22593))))), Value(0.0), Value(0.0)})}; invoke(t35510, NM(118), SITE(22594), t35511, uint32_t(1)); }); });
}
(void)({ const Value t35512 = n3_21837; set(c2_21826, NM(27), t35512, SITE(22595)); t35512; });
(void)({ const Value t35513 = c2_21826; ({ const Value t35514[] = {x_21828, y_21829, w_21830, Value(h4_21831)}; invoke(t35513, NM(46), SITE(22596), t35514, uint32_t(4)); }); });
(void)({ const double t35515 = (254.0 / 255.0); set(c2_21826, NM(30), Value(t35515), SITE(22597)); t35515; });
}
}
(void)({ const Value t35516 = c2_21826; ({ const Value t35517[] = {get(q2_21836, NM(605), SITE(22598)), Value(0.5), Value(0.5), Value((W9_21834 - 1.0)), Value((H7_21835 - 1.0)), x_21828, y_21829, w_21830, Value(h4_21831)}; invoke(t35516, NM(47), SITE(22599), t35517, uint32_t(9)); }); });
if (truthy(n3_21837)) {
(void)({ const double t35518 = 1.0; set(c2_21826, NM(30), Value(t35518), SITE(22600)); t35518; });
}
return undefined;
}
// function 83563
Value w2353(const Call& c) { (void)c;   const Value l_23024 = c.fn->held_()[0];  Value v2_23063 = c[0]; Value i_23064 = c[1]; 
return Value(({ double t38785 = (2.0 * num(v2_23063)); (t38785 - num(element(element(l_23024, 2.0), i_23064))); }));
}
// herd 84978
Value f2454(Value q2_23830, Value name_23831, Value more8_23832, Box* L5_22079, Box* c2_22021, Box* WX_22080, Box* here3_22049, Box* time_22036, Box* s2_22044, Box* v_22031, Box* land2_22039, Box* animal_22248, Box* lampK_22089, Box* glare2_22096, Box* PX_22057, Box* PY_22058, Box* f3_22042, Box* dz_22034, Box* note2_22127, Value box11_22022, Box* right2_22056, Value world_22023, Box* tone3_22122, Box* airy2_22120, Box* line10_22118, Box* carX_22052, Box* yh_22054, Box* H0_22051, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* pale2_22117, Box* white2_22073, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* across4_22205, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; if (missing(more8_23832)) more8_23832 = Value(object()); 
const Value t41008 = q2_23830; needObject(t41008); Value r4_23833 = get(t41008, NM(61), SITE(25999)); Value z_23834 = get(t41008, NM(493), SITE(26000)); double up__23835 = ((equal(name_23831, TX(2024)) || equal(name_23831, TX(2025))) ? 1.0 : (1.0 - num(({ const Value t41009[] = {get(L5_22079->v, NM(630), SITE(26001)), ({ const Value t41010[] = {Value(12.0)}; call(r4_23833, undefined, t41010, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2590, undefined, t41009, uint32_t(5)); }))));
if ((up__23835 <= 0.0)) {
return undefined;
}
(void)({ const double t41011 = up__23835; set(c2_22021->v, NM(30), Value(t41011), SITE(26002)); t41011; });
Value k2_23836 = ({ const Value t41012 = element(G.HERD_2673, name_23831); truthy(t41012) ? t41012 : name_23831; }); bool few2_23837 = (((equal(name_23831, TX(2024)) || equal(name_23831, TX(2026))) || equal(name_23831, TX(934))) || equal(name_23831, TX(2025))); Value n3_23838 = ({ const Value t41017 = get(more8_23832, NM(126), SITE(26003)); truthy(t41017) ? t41017 : Value((few2_23837 ? double(i32((2.0 + (num(({ const Value t41013[] = {Value(1.0)}; call(r4_23833, undefined, t41013, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_23831, TX(1431)) ? double(i32((1.0 + (num(({ const Value t41014[] = {Value(1.0)}; call(r4_23833, undefined, t41014, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_23831, TX(2027)) ? double(i32((5.0 + (num(({ const Value t41015[] = {Value(1.0)}; call(r4_23833, undefined, t41015, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t41016[] = {Value(1.0)}; call(r4_23833, undefined, t41016, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_23839 = ({ const Value t41019 = ({ const Value t41018 = get(more8_23832, NM(1568), SITE(26004)); truthy(t41018) ? t41018 : element(G.HIDE_2674, name_23831); }); truthy(t41019) ? t41019 : get(G.HIDE_2674, NM(1569), SITE(26005)); }); Value wide4_23840 = ({ const Value t41020 = get(more8_23832, NM(62), SITE(26006)); truthy(t41020) ? t41020 : Value((few2_23837 ? 14.0 : (equal(name_23831, TX(2027)) ? 5.0 : ((equal(name_23831, TX(2028)) || equal(name_23831, TX(2029))) ? 9.0 : 24.0)))); }); Value one11_23841 = element(hide_23839, double(i32(({ Value t41022 = ({ const Value t41021[] = {Value(2.0)}; call(r4_23833, undefined, t41021, uint32_t(1)); }); (num(t41022) * num(lengthOf(hide_23839, SITE(26007)))); })) | i32(0.0))); Value base11_23842 = get(element(G.BEASTS_1948, k2_23836), NM(227), SITE(26008)); Value HD_23843 = ({ const Value t41025 = WX_22080->v; !truthy(t41025) ? t41025 : ({ const Value t41023 = WX_22080->v; ({ const Value t41024[] = {here3_22049->v}; invoke(t41023, NM(1570), SITE(26009), t41024, uint32_t(1)); }); }); });
{ Box* j_23844 = box(Value(0.0));
for (bool t41026 = false;; t41026 = true) { if (t41026) { j_23844 = box(j_23844->v); (j_23844->v = Value((num(j_23844->v) + 1.0)));
 } if (!less(j_23844->v, n3_23838, 0)) break;
{
double T7_23846 = (26.0 + (30.0 * num(f2455(4.0, j_23844, q2_23830)))); double u_23847 = Jmod(({ double t41027 = (num(time_22036->v) / T7_23846); (t41027 + (num(f2455(5.0, j_23844, q2_23830)) * 2.0)); }), 2.0); double half6_23848 = Jmod(u_23847, 1.0); Value step5_23849 = ({ const Value t41028[] = {Value(half6_23848), Value(0.78), Value(0.97)}; call(G.ease_267, undefined, t41028, uint32_t(3)); }); double D__23850 = (1.1 * Jmax(0.5, num(base11_23842))); double to2_23851 = ((u_23847 < 1.0) ? 1.0 : (-1.0)); double X12_23852 = (num(({ Value t41031 = ({ Value t41030 = get(q2_23830, NM(103), SITE(26010)); add(t41030, Value(({ double t41029 = (((num(f2455(0.0, j_23844, q2_23830)) - 0.5) * 2.0) * num(wide4_23840)); (t41029 * (truthy(HD_23843) ? (1.0 - (0.74 * num(get(HD_23843, NM(510), SITE(26011))))) : 1.0)); }))); }); add(t41031, Value(((num(((u_23847 < 1.0) ? step5_23849 : Value((1.0 - num(step5_23849))))) * D__23850) * 2.0))); })) - D__23850); bool walk6_23853 = ((half6_23848 > 0.78) && (half6_23848 < 0.97)); bool wary_23854 = (((few2_23837 && (std::fabs((X12_23852 - num(s2_22044->v))) < 90.0)) && less(v_22031->v, Value(8.0), 1)) || ((({ double t41033 = (num(time_22036->v) - num(({ const Value t41032 = get(land2_22039->v, NM(1447), SITE(26012)); !t41032.none() ? t41032 : Value((-99.0)); }))); (t41033 > (0.3 * num(f2455(0.0, j_23844, q2_23830)))); }) && ({ double t41035 = (num(time_22036->v) - num(({ const Value t41034 = get(land2_22039->v, NM(1447), SITE(26013)); !t41034.none() ? t41034 : Value((-99.0)); }))); (t41035 < (4.0 + (4.0 * num(f2455(3.0, j_23844, q2_23830))))); })) && (std::fabs((X12_23852 - num(s2_22044->v))) < 130.0))); Value col_23855 = (less(f2455(6.0, j_23844, q2_23830), Value(0.65), 0) ? one11_23841 : element(hide_23839, double(i32(({ Value t41036 = f2455(7.0, j_23844, q2_23830); (num(t41036) * num(lengthOf(hide_23839, SITE(26014)))); })) | i32(0.0))));
(void)({ Value t41050 = (truthy(({ const Value t41039 = ({ const Value t41038 = j_23844->v; !truthy(t41038) ? t41038 : Value(equal(k2_23836, TX(906))); }); !truthy(t41039) ? t41039 : Value(less(f2455(8.0, j_23844, q2_23830), Value(0.16), 0)); })) ? TX(2030) : (truthy(({ const bool t41037 = equal(k2_23836, TX(2032)); !t41037 ? Value(t41037) : j_23844->v; })) ? TX(2031) : k2_23836)); f2450(t41050, Value(X12_23852), z_23834, made(SHAPE(482), {(truthy(({ const Value t41042 = ({ const Value t41041 = HD_23843; !truthy(t41041) ? t41041 : Value(({ Value t41040 = get(HD_23843, NM(510), SITE(26016)); less(t41040, Value((0.35 + (0.3 * num(f2455(12.0, j_23844, q2_23830))))), 1); })); }); !truthy(t41042) ? t41042 : Value(!walk6_23853); })) ? get(HD_23843, NM(1571), SITE(26015)) : Value((to2_23851 * ((less(f2455(1.0, j_23844, q2_23830), Value(0.5), 0) && !walk6_23853) ? (-1.0) : 1.0)))), (walk6_23853 ? Value((({ double t41043 = ((num(step5_23849) * D__23850) * 2.0); (t41043 / (num(base11_23842) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_23853 || wary_23854) ? 0.0 : ({ double t41047 = (truthy(HD_23843) ? (0.42 * num(get(HD_23843, NM(510), SITE(26017)))) : 0.0); Jmax(t41047, ({ double t41046 = (truthy(HD_23843) ? (1.0 - num(get(HD_23843, NM(510), SITE(26018)))) : 1.0); (t41046 * num(({ const Value t41044[] = {Value(std::sin(({ double t41045 = (num(time_22036->v) * (0.1 + (0.08 * num(f2455(9.0, j_23844, q2_23830))))); (t41045 + (num(f2455(3.0, j_23844, q2_23830)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t41044, uint32_t(3)); }))); })); }))), element(col_23855, 0.0), element(col_23855, 1.0), ({ double t41048 = (num(time_22036->v) * num(add(Value(1.0), f2455(2.0, j_23844, q2_23830)))); add(Value(t41048), j_23844->v); }), ({ const Value t41049 = get(more8_23832, NM(1010), SITE(26019)); !truthy(t41049) ? t41049 : Value(less(f2455(10.0, j_23844, q2_23830), Value(0.6), 0)); })}), note2_22127, c2_22021, PX_22057, box11_22022, right2_22056, f3_22042, dz_22034, PY_22058, world_22023, land2_22039, tone3_22122, L5_22079, airy2_22120, time_22036, line10_22118, WX_22080, here3_22049, carX_22052, s2_22044, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); });
if ((equal(name_23831, TX(2024)) && ((num(lampK_22089->v) * num(glare2_22096->v)) > 0.02))) {
{
const Value t41053 = listOf(listed({f2571(Value(X12_23852), z_23834, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(({ const Value t41051 = land2_22039->v; ({ const Value t41052[] = {Value(X12_23852), z_23834}; invoke(t41051, NM(81), SITE(26020), t41052, uint32_t(2)); }); }), z_23834, yh_22054, H0_22051, f3_22042, dz_22034))})); Value x12_23857 = element(t41053, 0.0); Value y12_23858 = element(t41053, 1.0); double m3_23859 = (num(f3_22042->v) / num(add(z_23834, dz_22034->v)));
(void)({ Value t41056 = c2_22021->v; ({ const Value t41055 = ({ const Value t41054[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_22089->v)) * num(glare2_22096->v)))}; call(G.css2_2554, undefined, t41054, uint32_t(2)); }); set(t41056, NM(27), t41055, SITE(26021)); t41055; }); });
(void)({ const Value t41057 = c2_22021->v; ({ const Value t41058[] = {add(x12_23857, Value((0.8 * m3_23859))), Value((num(y12_23858) - (1.5 * m3_23859))), Value(1.3), Value(1.3)}; invoke(t41057, NM(46), SITE(26022), t41058, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2454(const Call& c) { (void)c; Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_22022 = c.fn->held_()[16]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_22023 = c.fn->held_()[18]; Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22024 = c.fn->held_()[25]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2454(c[0], c[1], c[2], L5_22079, c2_22021, WX_22080, here3_22049, time_22036, s2_22044, v_22031, land2_22039, animal_22248, lampK_22089, glare2_22096, PX_22057, PY_22058, f3_22042, dz_22034, note2_22127, box11_22022, right2_22056, world_22023, tone3_22122, airy2_22120, line10_22118, carX_22052, yh_22054, H0_22051, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, pale2_22117, white2_22073, here__22077, sky3_22060, lamps4_22092, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129)); }
// orb 82069
Value f2614(Value o_24772, double r4_24773, Value moon3_24774, Value turn9_24747, Value box11_22022, Box* k_22041, Box* here3_22049, Box* L5_22079, Value world_22023, Box* sunEl_22061, Box* c2_22021, Box* view10_22059, Value st6_22024, Box* w_22026, Box* f3_22042, Value cx_24746, Box* yh_22054, Box* RG_22035, Box* ra_22074, Box* rt_22076, Box* rb_22075) { Globals& G = *now_; 
Value p_24775 = ({ Value t43196 = get(o_24772, NM(608), SITE(27266)); f2612(t43196, ({ Value t43195 = get(o_24772, NM(605), SITE(27267)); add(t43195, Value(({ double t43194 = (1.7 * G.RAD8_2618); (t43194 * (1.0 - num(({ const Value t43192[] = {Value(({ Value t43193 = get(o_24772, NM(605), SITE(27268)); (num(t43193) / G.RAD8_2618); })), Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t43192, uint32_t(3)); })))); }))); }), view10_22059, st6_22024, w_22026, f3_22042, cx_24746, yh_22054); });
if (((!truthy(p_24775) || less(get(o_24772, NM(605), SITE(27269)), Value((-0.06)), 0)) || ({ Value t43198 = element(p_24775, 1.0); less(t43198, Value(({ Value t43197 = get(box11_22022, NM(8), SITE(27270)); (num(t43197) - Jmax((9.0 * r4_24773), ((118.0 * num(k_22041->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t43199 = listOf(p_24775); Value X_24776 = element(t43199, 0.0); Value Y2_24777 = element(t43199, 1.0); double a2_24778 = ({ double t43207 = ({ double t43204 = ({ double t43202 = (truthy(moon3_24774) ? (1.0 - num(({ const Value t43200[] = {get(here3_22049->v, NM(533), SITE(27271)), Value(0.3), Value(0.85)}; call(G.ease_267, undefined, t43200, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_22049->v, NM(533), SITE(27272)))))); (t43202 * num((truthy(moon3_24774) ? ({ const Value t43201[] = {Value(0.4), Value(1.0), get(L5_22079->v, NM(607), SITE(27273))}; call(G.mix3_265, undefined, t43201, uint32_t(3)); }) : Value(1.0)))); }); (t43204 * (1.0 - num(({ const Value t43203[] = {get(L5_22079->v, NM(1246), SITE(27274)), Value((truthy(moon3_24774) ? 0.1 : 0.35)), Value((truthy(moon3_24774) ? 0.6 : 0.95))}; call(G.ease_267, undefined, t43203, uint32_t(3)); })))); }); (t43207 * (truthy(get(get(world_22023, NM(104), SITE(27276)), NM(64), SITE(27277))) ? (1.0 - ({ Value t43206 = f2576(TX(1971), RG_22035, ra_22074, rt_22076, rb_22075); (num(t43206) * num(({ const Value t43205[] = {Value((-num(get(o_24772, NM(605), SITE(27275))))), Value(0.005), Value(0.055)}; call(G.ease_267, undefined, t43205, uint32_t(3)); }))); })) : 1.0)); }); double low9_24779 = (1.0 - num(({ const Value t43208[] = {get(o_24772, NM(605), SITE(27278)), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t43208, uint32_t(3)); })));
if (!truthy(moon3_24774)) {
{
double R6_24782 = ({ double t43210 = ((118.0 * num(k_22041->v)) / 11.0); (t43210 * num(({ const Value t43209[] = {Value(0.75), Value(1.0), get(L5_22079->v, NM(863), SITE(27279))}; call(G.mix3_265, undefined, t43209, uint32_t(3)); }))); }); double A4_24783 = ({ double t43213 = (a2_24778 * num(({ const Value t43211[] = {Value(0.3), Value(0.62), get(L5_22079->v, NM(863), SITE(27280))}; call(G.mix3_265, undefined, t43211, uint32_t(3)); }))); (t43213 * num(({ const Value t43212[] = {sunEl_22061->v, Value((-3.4)), Value((-0.4))}; call(G.ease_267, undefined, t43212, uint32_t(3)); }))); }); Value h5_24784 = ({ const Value t43214 = c2_22021->v; ({ const Value t43215[] = {X_24776, Y2_24777, Value(0.0), X_24776, Y2_24777, Value(R6_24782)}; invoke(t43214, NM(44), SITE(27281), t43215, uint32_t(6)); }); }); Value q2_24785 = ({ const Value t43216[] = {get(L5_22079->v, NM(349), SITE(27282)), G.WHITE10_2631, Value((0.35 * num(({ const Value t43217[] = {sunEl_22061->v, Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t43217, uint32_t(3)); }))))}; call(G.mixc3_2555, undefined, t43216, uint32_t(3)); });
(void)({ const Value t43218 = h5_24784; ({ const Value t43219[] = {Value(0.0), ({ const Value t43220[] = {q2_24785, Value(A4_24783)}; call(G.css2_2554, undefined, t43220, uint32_t(2)); })}; invoke(t43218, NM(45), SITE(27283), t43219, uint32_t(2)); }); });
(void)({ const Value t43221 = h5_24784; ({ const Value t43222[] = {Value(0.1), ({ const Value t43223[] = {q2_24785, Value((A4_24783 * 0.62))}; call(G.css2_2554, undefined, t43223, uint32_t(2)); })}; invoke(t43221, NM(45), SITE(27284), t43222, uint32_t(2)); }); });
(void)({ const Value t43224 = h5_24784; ({ const Value t43225[] = {Value(0.3), ({ const Value t43226[] = {get(L5_22079->v, NM(349), SITE(27285)), Value((A4_24783 * 0.25))}; call(G.css2_2554, undefined, t43226, uint32_t(2)); })}; invoke(t43224, NM(45), SITE(27286), t43225, uint32_t(2)); }); });
(void)({ const Value t43227 = h5_24784; ({ const Value t43228[] = {Value(0.62), ({ const Value t43229[] = {get(L5_22079->v, NM(349), SITE(27287)), Value((A4_24783 * 0.06))}; call(G.css2_2554, undefined, t43229, uint32_t(2)); })}; invoke(t43227, NM(45), SITE(27288), t43228, uint32_t(2)); }); });
(void)({ const Value t43230 = h5_24784; ({ const Value t43231[] = {Value(1.0), ({ const Value t43232[] = {get(L5_22079->v, NM(349), SITE(27289)), Value(0.0)}; call(G.css2_2554, undefined, t43232, uint32_t(2)); })}; invoke(t43230, NM(45), SITE(27290), t43231, uint32_t(2)); }); });
(void)({ const Value t43233 = h5_24784; set(c2_22021->v, NM(27), t43233, SITE(27291)); t43233; });
(void)({ const Value t43234 = c2_22021->v; ({ const Value t43235[] = {Value((num(X_24776) - R6_24782)), Value((num(Y2_24777) - R6_24782)), Value((2.0 * R6_24782)), Value((2.0 * R6_24782))}; invoke(t43234, NM(46), SITE(27292), t43235, uint32_t(4)); }); });
}
}
Value gl_24780 = ({ const Value t43236 = c2_22021->v; ({ const Value t43237[] = {X_24776, Y2_24777, Value((r4_24773 * 0.6)), X_24776, Y2_24777, Value((r4_24773 * 9.0))}; invoke(t43236, NM(44), SITE(27293), t43237, uint32_t(6)); }); }); Value col_24781 = (truthy(moon3_24774) ? ({ const Value t43238[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24779)}; call(G.mixc3_2555, undefined, t43238, uint32_t(3)); }) : get(L5_22079->v, NM(349), SITE(27294)));
{
double g0_24786 = ((truthy(moon3_24774) ? ({ double t43239 = (0.26 * num(get(L5_22079->v, NM(607), SITE(27295)))); (t43239 * num(get(o_24772, NM(66), SITE(27296)))); }) : 0.2) * a2_24778);
(void)({ const Value t43240 = gl_24780; ({ const Value t43241[] = {Value(0.0), ({ const Value t43242[] = {col_24781, Value(g0_24786)}; call(G.css2_2554, undefined, t43242, uint32_t(2)); })}; invoke(t43240, NM(45), SITE(27297), t43241, uint32_t(2)); }); });
if (truthy(moon3_24774)) {
{
(void)({ const Value t43243 = gl_24780; ({ const Value t43244[] = {Value(0.12), ({ const Value t43245[] = {col_24781, Value((g0_24786 * 0.52))}; call(G.css2_2554, undefined, t43245, uint32_t(2)); })}; invoke(t43243, NM(45), SITE(27298), t43244, uint32_t(2)); }); });
(void)({ const Value t43246 = gl_24780; ({ const Value t43247[] = {Value(0.3), ({ const Value t43248[] = {col_24781, Value((g0_24786 * 0.22))}; call(G.css2_2554, undefined, t43248, uint32_t(2)); })}; invoke(t43246, NM(45), SITE(27299), t43247, uint32_t(2)); }); });
(void)({ const Value t43249 = gl_24780; ({ const Value t43250[] = {Value(0.6), ({ const Value t43251[] = {col_24781, Value((g0_24786 * 0.06))}; call(G.css2_2554, undefined, t43251, uint32_t(2)); })}; invoke(t43249, NM(45), SITE(27300), t43250, uint32_t(2)); }); });
}
}
(void)({ const Value t43252 = gl_24780; ({ const Value t43253[] = {Value(1.0), ({ const Value t43254[] = {col_24781, Value(0.0)}; call(G.css2_2554, undefined, t43254, uint32_t(2)); })}; invoke(t43252, NM(45), SITE(27301), t43253, uint32_t(2)); }); });
}
(void)({ const Value t43255 = gl_24780; set(c2_22021->v, NM(27), t43255, SITE(27302)); t43255; });
(void)({ const Value t43256 = c2_22021->v; ({ const Value t43257[] = {Value((num(X_24776) - (r4_24773 * 9.0))), Value((num(Y2_24777) - (r4_24773 * 9.0))), Value((r4_24773 * 18.0)), Value((r4_24773 * 18.0))}; invoke(t43256, NM(46), SITE(27303), t43257, uint32_t(4)); }); });
(void)({ Value t43260 = c2_22021->v; ({ const Value t43259 = ({ const Value t43258[] = {col_24781, Value((0.95 * a2_24778))}; call(G.css2_2554, undefined, t43258, uint32_t(2)); }); set(t43260, NM(27), t43259, SITE(27304)); t43259; }); });
if (!truthy(moon3_24774)) {
{
double seen4_24787 = (a2_24778 * (1.0 - num(({ const Value t43261[] = {get(here3_22049->v, NM(533), SITE(27305)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t43261, uint32_t(3)); }))));
if ((seen4_24787 < 0.01)) {
return undefined;
}
double R6_24788 = (r4_24773 * 1.5); Value q2_24789 = ({ const Value t43262 = c2_22021->v; ({ const Value t43263[] = {X_24776, Y2_24777, Value(0.0), X_24776, Y2_24777, Value(R6_24788)}; invoke(t43262, NM(44), SITE(27306), t43263, uint32_t(6)); }); }); Value core2_24790 = ({ const Value t43264[] = {get(L5_22079->v, NM(349), SITE(27307)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t43265[] = {Value(0.45), Value(0.95), ({ const Value t43266[] = {sunEl_22061->v, Value((-2.2)), Value(2.2)}; call(G.ease_267, undefined, t43266, uint32_t(3)); })}; call(G.mix3_265, undefined, t43265, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t43264, uint32_t(3)); });
(void)({ const Value t43267 = q2_24789; ({ const Value t43268[] = {Value(0.0), ({ const Value t43269[] = {core2_24790, Value(seen4_24787)}; call(G.css2_2554, undefined, t43269, uint32_t(2)); })}; invoke(t43267, NM(45), SITE(27308), t43268, uint32_t(2)); }); });
(void)({ const Value t43270 = q2_24789; ({ const Value t43271[] = {Value(0.46), ({ const Value t43272[] = {core2_24790, Value(seen4_24787)}; call(G.css2_2554, undefined, t43272, uint32_t(2)); })}; invoke(t43270, NM(45), SITE(27309), t43271, uint32_t(2)); }); });
(void)({ const Value t43273 = q2_24789; ({ const Value t43274[] = {Value(0.64), ({ const Value t43275[] = {({ const Value t43276[] = {core2_24790, get(L5_22079->v, NM(349), SITE(27310)), Value(0.35)}; call(G.mixc3_2555, undefined, t43276, uint32_t(3)); }), Value((0.82 * seen4_24787))}; call(G.css2_2554, undefined, t43275, uint32_t(2)); })}; invoke(t43273, NM(45), SITE(27311), t43274, uint32_t(2)); }); });
(void)({ const Value t43277 = q2_24789; ({ const Value t43278[] = {Value(0.8), ({ const Value t43279[] = {get(L5_22079->v, NM(349), SITE(27312)), Value((0.3 * seen4_24787))}; call(G.css2_2554, undefined, t43279, uint32_t(2)); })}; invoke(t43277, NM(45), SITE(27313), t43278, uint32_t(2)); }); });
(void)({ const Value t43280 = q2_24789; ({ const Value t43281[] = {Value(1.0), ({ const Value t43282[] = {get(L5_22079->v, NM(349), SITE(27314)), Value(0.0)}; call(G.css2_2554, undefined, t43282, uint32_t(2)); })}; invoke(t43280, NM(45), SITE(27315), t43281, uint32_t(2)); }); });
(void)({ const Value t43283 = q2_24789; set(c2_22021->v, NM(27), t43283, SITE(27316)); t43283; });
(void)({ const Value t43284 = c2_22021->v; invoke(t43284, NM(119), SITE(27317), nullptr, uint32_t(0)); });
(void)({ const Value t43285 = c2_22021->v; ({ const Value t43286[] = {X_24776, Y2_24777, Value(R6_24788), Value(0.0), Value(G.TAU35_2617)}; invoke(t43285, NM(275), SITE(27318), t43286, uint32_t(5)); }); });
(void)({ const Value t43287 = c2_22021->v; invoke(t43287, NM(204), SITE(27319), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43294 = c2_22021->v; ({ const Value t43293 = ({ const Value t43288[] = {({ const Value t43289[] = {col_24781, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t43289, uint32_t(3)); }), Value(({ double t43292 = ((0.05 + (0.045 * (1.0 - num(({ const Value t43290[] = {get(o_24772, NM(66), SITE(27320)), Value(0.02), Value(0.35)}; call(G.ease_267, undefined, t43290, uint32_t(3)); }))))) * a2_24778); (t43292 * num(({ const Value t43291[] = {get(L5_22079->v, NM(607), SITE(27321)), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t43291, uint32_t(3)); }))); }))}; call(G.css2_2554, undefined, t43288, uint32_t(2)); }); set(t43294, NM(27), t43293, SITE(27322)); t43293; }); });
(void)({ const Value t43295 = c2_22021->v; invoke(t43295, NM(119), SITE(27323), nullptr, uint32_t(0)); });
(void)({ const Value t43296 = c2_22021->v; ({ const Value t43297[] = {X_24776, Y2_24777, Value(r4_24773), Value(0.0), Value(G.TAU35_2617)}; invoke(t43296, NM(275), SITE(27324), t43297, uint32_t(5)); }); });
(void)({ const Value t43298 = c2_22021->v; invoke(t43298, NM(204), SITE(27325), nullptr, uint32_t(0)); });
(void)({ const Value t43299 = c2_22021->v; invoke(t43299, NM(35), SITE(27326), nullptr, uint32_t(0)); });
(void)({ const Value t43300 = c2_22021->v; ({ const Value t43301[] = {X_24776, Y2_24777}; invoke(t43300, NM(187), SITE(27327), t43301, uint32_t(2)); }); });
(void)({ const Value t43302 = c2_22021->v; ({ const Value t43303[] = {Value(({ double t43305 = ((truthy(get(o_24772, NM(772), SITE(27328))) ? 1.0 : (-1.0)) * 0.55); (t43305 * (1.0 - num(({ const Value t43304[] = {get(o_24772, NM(605), SITE(27329)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t43304, uint32_t(3)); })))); }))}; invoke(t43302, NM(279), SITE(27330), t43303, uint32_t(1)); }); });
if (!truthy(get(o_24772, NM(772), SITE(27331)))) {
(void)({ const Value t43306 = c2_22021->v; ({ const Value t43307[] = {Value((-1.0)), Value(1.0)}; invoke(t43306, NM(188), SITE(27332), t43307, uint32_t(2)); }); });
}
(void)({ Value t43311 = c2_22021->v; ({ const Value t43310 = ({ const Value t43308[] = {(less(get(o_24772, NM(66), SITE(27333)), Value(0.4), 0) ? ({ const Value t43309[] = {col_24781, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc3_2555, undefined, t43309, uint32_t(3)); }) : col_24781), Value(Jmin(1.0, ((less(get(o_24772, NM(66), SITE(27334)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24778)))}; call(G.css2_2554, undefined, t43308, uint32_t(2)); }); set(t43311, NM(27), t43310, SITE(27335)); t43310; }); });
(void)({ const Value t43312 = c2_22021->v; invoke(t43312, NM(119), SITE(27336), nullptr, uint32_t(0)); });
(void)({ const Value t43313 = c2_22021->v; ({ const Value t43314[] = {Value(0.0), Value(0.0), Value(r4_24773), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t43313, NM(275), SITE(27337), t43314, uint32_t(5)); }); });
(void)({ const Value t43315 = c2_22021->v; ({ const Value t43316[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24772, NM(66), SITE(27338))))))) * r4_24773)), Value(r4_24773), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24772, NM(66), SITE(27339)), Value(0.5), 0))}; invoke(t43315, NM(324), SITE(27340), t43316, uint32_t(8)); }); });
(void)({ const Value t43317 = c2_22021->v; invoke(t43317, NM(204), SITE(27341), nullptr, uint32_t(0)); });
(void)({ const Value t43318 = c2_22021->v; invoke(t43318, NM(40), SITE(27342), nullptr, uint32_t(0)); });
return undefined;
}
// laneSign 82593
Value w2645(const Call& c) { (void)c;   Box* board10_22277 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_22278 = c.fn->held_()[1]; const Value st6_22024 = c.fn->held_()[2]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_22022 = c.fn->held_()[11]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22023 = c.fn->held_()[13]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_24882 = c[0]; 
return ({ Value t43430 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); f2219(t43430, e_24882, board10_22277->v, laneTxt_22278, f2617(get(e_24882, NM(103), SITE(27430)), world_22023, land2_22039)); });
}
// function 90184
Value w2801(const Call& c) { (void)c;   const Value c2_25768 = c.fn->held_()[0];  Value p_25790 = c[0]; Value i_25791 = c[1]; 
return ({ const Value t44990 = c2_25768; const Value t44991 = element(t44990, (truthy(i_25791) ? TX(257) : TX(258))); ({ const Value t44992[] = {element(p_25790, 0.0), element(p_25790, 1.0)}; call(t44991, t44990, t44992, uint32_t(2)); }); });
}
// function 92053
Value w2877(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26347 = c.fn->held_()[0]; const Value y_26348 = c.fn->held_()[1]; const double m3_26338 = num(c.fn->held_()[2]); const Value z_26331 = c.fn->held_()[3]; const Value r4_26343 = c.fn->held_()[4];  Value K3_26356 = c[0]; 
return f477(K3_26356, made(SHAPE(88), {x_26347, y_26348, Value(m3_26338), ({ const Value t46081[] = {K3_26356, z_26331}; call(G.near23_2756, undefined, t46081, uint32_t(2)); }), ({ const Value t46082 = K3_26356; ({ const Value t46083[] = {({ const Value t46084 = K3_26356; ({ const Value t46085[] = {get(K3_26356, NM(49), SITE(29197)), get(get(K3_26356, NM(207), SITE(29198)), NM(579), SITE(29199)), ({ const Value t46086 = K3_26356; ({ const Value t46087[] = {z_26331}; invoke(t46086, NM(589), SITE(29200), t46087, uint32_t(1)); }); })}; invoke(t46084, NM(556), SITE(29201), t46085, uint32_t(3)); }); }), Value(0.6)}; invoke(t46082, NM(555), SITE(29202), t46083, uint32_t(2)); }); }), r4_26343}), undefined);
}
// side8 93010
double f2918(double i_26617, Value i0_26503, Value dx_26506, Value w_26608, double sun_26541, Value k_26609, Value sd_26516, Value n3_26501) { 
return ({ double t46793 = (({ Value t46792 = f2917(({ double t46790 = (num(add(i0_26503, Value(i_26617))) * num(dx_26506)); (t46790 + (num(w_26608) * 0.2)); }), sd_26516, n3_26501, w_26608); (num(t46792) - num(f2917(({ double t46791 = (num(add(i0_26503, Value(i_26617))) * num(dx_26506)); (t46791 - (num(w_26608) * 0.2)); }), sd_26516, n3_26501, w_26608))); }) * sun_26541); (t46793 * (truthy(k_26609) ? 1.0 : (-1.0))); });
}
// rondavel 97699
Value w2967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26951 = c[0]; Value P15_26952 = c[1]; Value mat5_26953 = c[2]; Value s2_26954 = c[3]; Value t47487 = c[4]; if (t47487.undef()) t47487 = Value(object()); const Value t47488 = t47487; needObject(t47488); Value t47489 = get(t47488, NM(7), SITE(30026)); if (t47489.undef()) t47489 = Value(0.0); Value x_26955 = t47489; Value t47490 = get(t47488, NM(61), SITE(30027)); if (t47490.undef()) t47490 = Value(2.3); Value r4_26956 = t47490; Value t47491 = get(t47488, NM(140), SITE(30028)); if (t47491.undef()) t47491 = Value(1.9); Value h4_26957 = t47491; Value t47492 = get(t47488, NM(621), SITE(30029)); if (t47492.undef()) t47492 = ({ Value t47494 = G.CLAY3_3089; element(t47494, double(i32((num(({ const Value t47493[] = {s2_26954, Value(1.0)}; call(G.hash_268, undefined, t47493, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_26958 = t47492; Value t47495 = get(t47488, NM(1659), SITE(30030)); if (t47495.undef()) t47495 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_26959 = t47495; Value t47496 = get(t47488, NM(66), SITE(30031)); if (t47496.undef()) t47496 = Value(0.0); Value lit8_26960 = t47496; 
Value H7_26962 = add(h4_26957, Value((num(r4_26956) * (0.95 + (0.2 * num(f2968(2.0, s2_26954))))))); double e_26963 = (num(r4_26956) * 1.24); double y_26964 = (num(h4_26957) - 0.16); Value rim4_26965 = Value(array()); Value sun_26966 = ({ const Value t47497 = get(get(K2_26951, NM(207), SITE(30032)), NM(1660), SITE(30033)); truthy(t47497) ? t47497 : Value(1.0); }); Value band7_26967 = f2968(3.0, s2_26954);
(void)({ const Value t47498 = P15_26952; ({ const Value t47499[] = {listed({listed({Value((num(x_26955) - num(r4_26956))), Value(0.0)}), listed({Value((num(x_26955) - num(r4_26956))), h4_26957}), listed({add(x_26955, r4_26956), h4_26957}), listed({add(x_26955, r4_26956), Value(0.0)})}), ({ const Value t47500[] = {wall6_26958}; call(mat5_26953, undefined, t47500, uint32_t(1)); })}; invoke(t47498, NM(562), SITE(30034), t47499, uint32_t(2)); }); });
(void)({ const Value t47501 = P15_26952; ({ const Value t47502[] = {listed({listed({add(x_26955, Value((num(r4_26956) * 0.3))), Value(0.0)}), listed({add(x_26955, Value((num(r4_26956) * 0.3))), h4_26957}), listed({add(x_26955, r4_26956), h4_26957}), listed({add(x_26955, r4_26956), Value(0.0)})}), ({ const Value t47503 = K2_26951; ({ const Value t47504[] = {G.BLACK10_3087, Value(0.13)}; invoke(t47503, NM(555), SITE(30035), t47504, uint32_t(2)); }); }), Value(false)}; invoke(t47501, NM(562), SITE(30036), t47502, uint32_t(3)); }); });
if (truthy(({ const Value t47505[] = {P15_26952}; call(G.all2_3092, undefined, t47505, uint32_t(1)); }))) {
{
if (less(band7_26967, Value(0.3), 0)) {
{
(void)({ const Value t47506 = P15_26952; ({ const Value t47507[] = {Value((num(x_26955) - num(r4_26956))), Value(0.0), Value((num(r4_26956) * 2.0)), Value(0.5), ({ const Value t47508[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_26953, undefined, t47508, uint32_t(1)); }), Value(false)}; invoke(t47506, NM(476), SITE(30037), t47507, uint32_t(6)); }); });
}
} else {
if (less(band7_26967, Value(0.52), 0)) {
{
Value l_26969 = Value(array());
{ double i_26970 = 0.0;
for (; (i_26970 <= 10.0); (i_26970 = (i_26970 + 1.0))) {
(void)({ const Value t47510 = l_26969; ({ const Value t47511[] = {listed({Value(({ double t47513 = (num(x_26955) - num(r4_26956)); (t47513 + (({ double t47512 = (num(r4_26956) * 2.0); (t47512 * i_26970); }) / 10.0)); })), Value((truthy(double(i32(i_26970) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t47510, NM(2), SITE(30038), t47511, uint32_t(1)); }); });
} }
(void)({ const Value t47514 = P15_26952; ({ const Value t47515[] = {listed({l_26969}), ({ const Value t47516[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_26953, undefined, t47516, uint32_t(1)); }), Value(1.4)}; invoke(t47514, NM(210), SITE(30039), t47515, uint32_t(3)); }); });
(void)({ const Value t47517 = P15_26952; ({ const Value t47518[] = {Value((num(x_26955) - num(r4_26956))), Value(0.0), Value((num(r4_26956) * 2.0)), Value(0.4), ({ const Value t47519[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_26953, undefined, t47519, uint32_t(1)); }), Value(false)}; invoke(t47517, NM(476), SITE(30040), t47518, uint32_t(6)); }); });
}
} else {
if (less(band7_26967, Value(0.66), 0)) {
(void)({ const Value t47520 = P15_26952; ({ const Value t47521[] = {Value((num(x_26955) - num(r4_26956))), Value((num(h4_26957) * 0.55)), Value((num(r4_26956) * 2.0)), Value((num(h4_26957) * 0.45)), ({ const Value t47522[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_26953, undefined, t47522, uint32_t(1)); }), Value(false)}; invoke(t47520, NM(476), SITE(30041), t47521, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t47523[] = {K2_26951, P15_26952, Value((num(x_26955) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_26957) - 0.14))), ({ const Value t47524[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_26953, undefined, t47524, uint32_t(1)); }), add(s2_26954, Value(4.0)), lit8_26960, ({ const Value t47525[] = {P15_26952}; call(G.all2_3092, undefined, t47525, uint32_t(1)); })}; call(G.window2_3083, undefined, t47523, uint32_t(10)); });
if (truthy(({ const Value t47526[] = {P15_26952}; call(G.all2_3092, undefined, t47526, uint32_t(1)); }))) {
(void)({ const Value t47527[] = {K2_26951, P15_26952, add(x_26955, Value((num(r4_26956) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t47528[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_26953, undefined, t47528, uint32_t(1)); }), add(s2_26954, Value(4.0)), lit8_26960}; call(G.window2_3083, undefined, t47527, uint32_t(9)); });
}
{ double i_26971 = 0.0;
for (; (i_26971 <= 12.0); (i_26971 = (i_26971 + 1.0))) {
(void)({ const Value t47530 = rim4_26965; ({ const Value t47531[] = {listed({Value(({ Value t47532 = add(x_26955, Value(e_26963)); (num(t47532) - (((2.0 * e_26963) * i_26971) / 12.0)); })), Value(({ double t47534 = (y_26964 - (truthy(double(i32(i_26971) & i32(1.0))) ? 0.16 : 0.0)); (t47534 - (0.1 * num(({ const Value t47533[] = {s2_26954, Value((20.0 + i_26971))}; call(G.hash_268, undefined, t47533, uint32_t(2)); })))); }))})}; invoke(t47530, NM(2), SITE(30042), t47531, uint32_t(1)); }); });
} }
(void)({ const Value t47535 = P15_26952; ({ const Value t47536[] = {({ Arr* t47537 = array(7); t47537->push(listed({Value((num(x_26955) - e_26963)), Value(y_26964)})); t47537->push(listed({Value((num(x_26955) - (e_26963 * 0.52))), Value((y_26964 + ((num(H7_26962) - num(h4_26957)) * 0.52)))})); t47537->push(listed({Value((num(x_26955) - 0.16)), H7_26962})); t47537->push(listed({x_26955, add(H7_26962, Value(0.26))})); t47537->push(listed({add(x_26955, Value(0.16)), H7_26962})); t47537->push(listed({add(x_26955, Value((e_26963 * 0.52))), Value((y_26964 + ((num(H7_26962) - num(h4_26957)) * 0.52)))})); spread(t47537, rim4_26965); Value{t47537}; }), ({ const Value t47538[] = {thatch_26959}; call(mat5_26953, undefined, t47538, uint32_t(1)); })}; invoke(t47535, NM(562), SITE(30043), t47536, uint32_t(2)); }); });
(void)({ const Value t47539 = P15_26952; ({ const Value t47540[] = {listed({listed({add(x_26955, Value((0.1 * num(sun_26966)))), H7_26962}), listed({add(x_26955, Value(0.16)), H7_26962}), listed({add(x_26955, Value((e_26963 * 0.52))), Value((y_26964 + ((num(H7_26962) - num(h4_26957)) * 0.52)))}), listed({add(x_26955, Value(e_26963)), Value(y_26964)}), listed({add(x_26955, Value((e_26963 * 0.3))), Value((y_26964 - 0.1))})}), ({ const Value t47541 = K2_26951; ({ const Value t47542[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47541, NM(555), SITE(30044), t47542, uint32_t(2)); }); }), Value(false)}; invoke(t47539, NM(562), SITE(30045), t47540, uint32_t(3)); }); });
if (truthy(({ const Value t47543[] = {P15_26952}; call(G.all2_3092, undefined, t47543, uint32_t(1)); }))) {
(void)({ const Value t47544 = P15_26952; ({ const Value t47545[] = {({ const Value t47546 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t47547[] = {Value(function(w2969, "", 1, {x_26955, H7_26962, Value(e_26963), Value(y_26964), h4_26957}, 2))}; invoke(t47546, NM(16), SITE(30046), t47547, uint32_t(1)); }); }), ({ const Value t47548 = K2_26951; ({ const Value t47549[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47548, NM(555), SITE(30047), t47549, uint32_t(2)); }); }), Value(0.7)}; invoke(t47544, NM(210), SITE(30048), t47545, uint32_t(3)); }); });
}
return undefined;
}
// function 99900
Value w3042(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_27493 = c.fn->held_()[0]; const double out10_27495 = num(c.fn->held_()[1]); const Value P15_27490 = c.fn->held_()[2]; const Value K2_27482 = c.fn->held_()[3]; const double m3_27487 = num(c.fn->held_()[4]);  Value x_27516 = c[0]; Value b_27517 = c[1]; Value t48714 = c[2]; if (t48714.undef()) t48714 = Value(2.6); Value R6_27518 = t48714; Value t48715 = c[3]; if (t48715.undef()) t48715 = G.WARM14_3134; Value col_27519 = t48715; 
if (less(get(L5_27493, NM(65), SITE(30762)), Value(0.03), 0)) {
return undefined;
}
double v_27520 = (num(get(L5_27493, NM(65), SITE(30763))) * (0.35 + (0.65 * out10_27495)));
(void)({ const Value t48716 = P15_27490; ({ const Value t48717[] = {x_27516, b_27517, Value(0.1), ({ const Value t48718 = K2_27482; ({ const Value t48719[] = {col_27519, Value((0.95 * v_27520))}; invoke(t48718, NM(555), SITE(30764), t48719, uint32_t(2)); }); }), Value(false)}; invoke(t48716, NM(349), SITE(30765), t48717, uint32_t(5)); }); });
(void)({ const Value t48720[] = {K2_27482, ({ const Value t48721 = P15_27490; ({ const Value t48722[] = {x_27516}; invoke(t48721, NM(477), SITE(30766), t48722, uint32_t(1)); }); }), ({ const Value t48723 = P15_27490; ({ const Value t48724[] = {b_27517}; invoke(t48723, NM(560), SITE(30767), t48724, uint32_t(1)); }); }), Value((num(R6_27518) * m3_27487)), col_27519, Value((0.34 * v_27520))}; call(G.glow2_2826, undefined, t48720, uint32_t(6)); });
return undefined;
}
// H7 101516
Value f3136(Value X_28238, Value world_28219) { 
return ({ const Value t50186 = world_28219; ({ const Value t50187[] = {X_28238}; invoke(t50186, NM(42), SITE(31652), t50187, uint32_t(1)); }); });
}
// under13 102909
Value f3141(double w_28302, Value col_28303, double a2_28304, Value c2_28287, Value K2_28280, double m3_28285) { Globals& G = *now_; 
(void)({ const Value t50445 = c2_28287; invoke(t50445, NM(35), SITE(31788), nullptr, uint32_t(0)); });
(void)({ const Value t50446 = c2_28287; ({ const Value t50447[] = {Value(1.0), Value(0.22)}; invoke(t50446, NM(188), SITE(31789), t50447, uint32_t(2)); }); });
(void)({ const Value t50448[] = {K2_28280, Value(0.0), Value(0.0), Value((w_28302 * m3_28285)), col_28303, Value(a2_28304)}; call(G.glow3_3175, undefined, t50448, uint32_t(6)); });
(void)({ const Value t50449 = c2_28287; invoke(t50449, NM(40), SITE(31790), nullptr, uint32_t(0)); });
return undefined;
}
// function 103069
Value w3150(const Call& c) { (void)c;   const double w_28392 = num(c.fn->held_()[0]);  Value y_28404 = c[0]; 
return listed({listed({Value(0.3), y_28404}), listed({Value((w_28392 - 0.3)), y_28404})});
}
// plume 103341
Value f3153(Value K2_28443) { Globals& G = *now_; 
const Value t50710 = K2_28443; needObject(t50710); Value c2_28444 = get(t50710, NM(186), SITE(31917)); Value L5_28445 = get(t50710, NM(207), SITE(31918)); Value css12_28446 = get(t50710, NM(555), SITE(31919)); Value mixc18_28447 = get(t50710, NM(556), SITE(31920));
for (Walk t50711(({ const Value t50713[] = {get(get(K2_28443, NM(500), SITE(31921)), NM(492), SITE(31922)), get(K2_28443, NM(103), SITE(31923))}; call(G.cones_3262, undefined, t50713, uint32_t(2)); })); t50711.next();) { const Value t50712 = listOf(t50711.now()); Value cx_28448 = element(t50712, 0.0); Value H7_28449 = element(t50712, 1.0);
{
double on14_28450 = ({ Value t50718 = ({ const Value t50714 = get(K2_28443, NM(500), SITE(31924)); ({ const Value t50715[] = {({ const Value t50716[] = {cx_28448, Value((num(get(K2_28443, NM(103), SITE(31925))) - 9000.0)), add(get(K2_28443, NM(103), SITE(31926)), Value(9000.0))}; call(G.clamp4_264, undefined, t50716, uint32_t(3)); }), Value(function(w3154, "", 1, {}, 2))}; invoke(t50714, NM(267), SITE(31927), t50715, uint32_t(2)); }); }); (num(t50718) * num(({ const Value t50717[] = {Value(std::fabs((num(cx_28448) - num(get(K2_28443, NM(103), SITE(31928)))))), Value(13000.0), Value(9000.0)}; call(G.ease_267, undefined, t50717, uint32_t(3)); }))); }); Value x_28451 = ({ const Value t50719 = K2_28443; ({ const Value t50720[] = {cx_28448, Value(G.PEAK2_3261)}; invoke(t50719, NM(592), SITE(31929), t50720, uint32_t(2)); }); }); double m3_28452 = ({ Value t50722 = get(K2_28443, NM(116), SITE(31930)); (num(t50722) / num(({ double t50721 = G.PEAK2_3261; add(Value(t50721), get(K2_28443, NM(587), SITE(31931))); }))); });
if ((((on14_28450 < 0.02) || less(x_28451, Value((num(get(get(K2_28443, NM(476), SITE(31932)), NM(7), SITE(31933))) - 90.0)), 0)) || less(x_28451, add(get(K2_28443, NM(595), SITE(31934)), Value(90.0)), 1))) {
continue;
}
Value y_28453 = ({ const Value t50723 = K2_28443; ({ const Value t50724[] = {({ Value t50727 = ({ const Value t50725 = get(K2_28443, NM(104), SITE(31935)); ({ const Value t50726[] = {cx_28448, Value(G.PEAK2_3261)}; invoke(t50725, NM(81), SITE(31936), t50726, uint32_t(2)); }); }); add(t50727, Value((num(H7_28449) * 0.03))); }), Value(G.PEAK2_3261)}; invoke(t50723, NM(593), SITE(31937), t50724, uint32_t(2)); }); }); double T6_28454 = (num(get(K2_28443, NM(502), SITE(31938))) * 0.011); double burst_28455 = Jmod(num(({ Value t50729 = get(K2_28443, NM(502), SITE(31939)); add(t50729, Value((977.0 * num(({ const Value t50728[] = {get(get(K2_28443, NM(500), SITE(31940)), NM(492), SITE(31941)), Value(2305.0)}; call(G.hash_268, undefined, t50728, uint32_t(2)); }))))); })), 260.0); double k_28456 = ((burst_28455 < 26.0) ? std::sin(((burst_28455 / 26.0) * M_PI)) : 0.0);
{ double i_28458 = 0.0;
for (; (i_28458 < 17.0); (i_28458 = (i_28458 + 1.0))) {
{
double u_28459 = Jmod(((i_28458 / 17.0) + T6_28454), 1.0); double w_28460 = (2.0 * num(({ const Value t50731[] = {get(get(K2_28443, NM(500), SITE(31942)), NM(492), SITE(31943)), Value(2302.0), Value(((u_28459 * 3.0) + (i_28458 * 0.7)))}; call(G.noise_269, undefined, t50731, uint32_t(3)); }))); double X_28461 = (((90.0 * w_28460) + ((1500.0 * u_28459) * u_28459)) * m3_28452); double Y_28462 = ((90.0 + ((1150.0 * Jpow(u_28459, 0.8)) * (1.0 + (0.3 * k_28456)))) * m3_28452); double R6_28463 = (((120.0 + (430.0 * u_28459)) * m3_28452) * (1.0 + (0.25 * k_28456)));
(void)({ Value t50736 = add(x_28451, Value(X_28461)); double t50737 = (num(y_28453) - Y_28462); Value t50738 = ({ const Value t50732[] = {({ const Value t50733[] = {get(L5_28445, NM(579), SITE(31944)), G.WHITE15_3250, Value((0.5 * num(get(L5_28445, NM(576), SITE(31945)))))}; call(mixc18_28447, undefined, t50733, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28456) * (1.0 - u_28459))))}; call(mixc18_28447, undefined, t50732, uint32_t(3)); }); double t50739 = ({ double t50735 = (((on14_28450 * 0.8) * (1.0 - u_28459)) * num(({ const Value t50734[] = {Value(u_28459), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t50734, uint32_t(3)); }))); (t50735 * ((0.5 + (0.5 * num(get(L5_28445, NM(576), SITE(31946))))) + (0.4 * k_28456))); }); f425(c2_28444, t50736, Value(t50737), R6_28463, t50738, Value(t50739), Value(i_28458)); });
}
} }
if (less(get(L5_28445, NM(65), SITE(31947)), Value(0.01), 1)) {
{
(void)({ const Value t50740[] = {K2_28443, x_28451, Value((num(y_28453) - (90.0 * m3_28452))), Value(((520.0 + (500.0 * k_28456)) * m3_28452)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t50741 = (on14_28450 * num(get(L5_28445, NM(65), SITE(31948)))); (t50741 * ((0.55 + (0.12 * std::sin((num(get(K2_28443, NM(502), SITE(31949))) * 0.9)))) + (0.3 * k_28456))); }))}; call(G.glow3_3175, undefined, t50740, uint32_t(6)); });
if ((k_28456 > 0.02)) {
{
(void)({ const Value t50742 = c2_28444; invoke(t50742, NM(119), SITE(31950), nullptr, uint32_t(0)); });
{ double i_28464 = 0.0;
for (; (i_28464 < 18.0); (i_28464 = (i_28464 + 1.0))) {
{
const Value t50745 = listOf(({ Value t50744 = get(K2_28443, NM(502), SITE(31951)); f418(t50744, Value(0.16), Value(i_28464), Value(23.0)); })); Value u_28465 = element(t50745, 0.0); Value r4_28466 = element(t50745, 1.0); double a2_28467 = ((num(({ const Value t50746[] = {Value(1.0)}; call(r4_28466, undefined, t50746, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28468 = add(x_28451, Value((((a2_28467 * 520.0) * num(u_28465)) * m3_28452))); double py2_28469 = (num(y_28453) - ({ double t50749 = (({ double t50747 = (900.0 * num(u_28465)); (t50747 - ((1050.0 * num(u_28465)) * num(u_28465))); }) * m3_28452); (t50749 * (0.6 + (0.6 * num(({ const Value t50748[] = {Value(2.0)}; call(r4_28466, undefined, t50748, uint32_t(1)); }))))); }));
(void)({ const Value t50750 = c2_28444; ({ const Value t50751[] = {px3_28468, Value(py2_28469), Value(1.3), Value(1.3)}; invoke(t50750, NM(120), SITE(31952), t50751, uint32_t(4)); }); });
}
} }
(void)({ const Value t50753 = ({ const Value t50752[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on14_28450 * k_28456) * num(get(L5_28445, NM(65), SITE(31953)))))}; call(css12_28446, undefined, t50752, uint32_t(2)); }); set(c2_28444, NM(27), t50753, SITE(31954)); t50753; });
(void)({ const Value t50754 = c2_28444; invoke(t50754, NM(204), SITE(31955), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 105497
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_29306 = c.fn->held_()[0]; const Value draw5_29287 = c.fn->held_()[1]; const Value r4_29309 = c.fn->held_()[2]; Box* i_29307 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G22_29286 = num(c.fn->held_()[4]); const double X_29308 = num(c.fn->held_()[5]);  Value K3_29315 = c[0]; Value P15_29316 = c[1]; 
(void)({ const double t52529 = 0.9; set(get(K3_29315, NM(186), SITE(32879)), NM(290), Value(t52529), SITE(32880)); t52529; });
(void)({ const Value t52530 = ink2_29306; set(get(K3_29315, NM(186), SITE(32881)), NM(289), t52530, SITE(32882)); t52530; });
(void)({ const Value t52531[] = {K3_29315, P15_29316, r4_29309, ({ const Value t52532[] = {K3_29315}; call(G.near6_3171, undefined, t52532, uint32_t(1)); }), i_29307->v, Value(G22_29286), Value(X_29308)}; call(draw5_29287, undefined, t52531, uint32_t(7)); });
return undefined;
}
// rooster 112112
Value f3350(Value P15_30314, Value mat5_30315, Value a2_30316, double h4_30317, Value i_30318) { Globals& G = *now_; 
double k_30319 = (h4_30317 / 1.9); Value q2_30320 = ({ Value t54676 = G.LOUD_3518; element(t54676, Jmod(double(i32(num(i_30318)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54677 = P15_30314; ({ const Value t54678[] = {Value((num(a2_30316) - (0.4 * k_30319))), Value(0.0), Value((0.8 * k_30319)), Value((0.25 * k_30319)), ({ const Value t54679[] = {G.CREAM5_3483}; call(mat5_30315, undefined, t54679, uint32_t(1)); })}; invoke(t54677, NM(476), SITE(34037), t54678, uint32_t(5)); }); });
(void)({ const Value t54680 = P15_30314; ({ const Value t54681[] = {listed({listed({f3351((-0.1), 0.25, a2_30316, k_30319), f3351((-0.05), 0.7, a2_30316, k_30319)}), listed({f3351(0.12, 0.25, a2_30316, k_30319), f3351(0.05, 0.7, a2_30316, k_30319)})}), ({ const Value t54682[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30315, undefined, t54682, uint32_t(1)); }), Value(1.6)}; invoke(t54680, NM(210), SITE(34038), t54681, uint32_t(3)); }); });
(void)({ const Value t54683 = P15_30314; ({ const Value t54684[] = {listed({f3351(0.3, 1.25, a2_30316, k_30319), f3351(0.1, 0.6, a2_30316, k_30319), ({ Arr* t54685 = array(2); spread(t54685, f3351((-0.4), 0.55, a2_30316, k_30319)); spread(t54685, f3351((-0.45), 1.0, a2_30316, k_30319)); Value{t54685}; }), ({ Arr* t54686 = array(2); spread(t54686, f3351((-0.9), 1.1, a2_30316, k_30319)); spread(t54686, f3351((-0.8), 1.7, a2_30316, k_30319)); Value{t54686}; }), ({ Arr* t54687 = array(2); spread(t54687, f3351((-0.4), 1.5, a2_30316, k_30319)); spread(t54687, f3351((-0.3), 1.15, a2_30316, k_30319)); Value{t54687}; }), ({ Arr* t54688 = array(2); spread(t54688, f3351(0.0, 1.1, a2_30316, k_30319)); spread(t54688, f3351(0.1, 1.65, a2_30316, k_30319)); Value{t54688}; }), f3351(0.4, 1.7, a2_30316, k_30319)}), ({ const Value t54689[] = {q2_30320}; call(mat5_30315, undefined, t54689, uint32_t(1)); })}; invoke(t54683, NM(747), SITE(34039), t54684, uint32_t(2)); }); });
(void)({ const Value t54690 = P15_30314; ({ const Value t54691[] = {add(a2_30316, Value((0.24 * k_30319))), Value((1.68 * k_30319)), Value((0.17 * k_30319)), ({ const Value t54692[] = {q2_30320}; call(mat5_30315, undefined, t54692, uint32_t(1)); })}; invoke(t54690, NM(349), SITE(34040), t54691, uint32_t(4)); }); });
(void)({ const Value t54693 = P15_30314; ({ const Value t54694[] = {listed({f3351(0.12, 1.82, a2_30316, k_30319), f3351(0.16, 2.0, a2_30316, k_30319), f3351(0.24, 1.86, a2_30316, k_30319), f3351(0.32, 2.0, a2_30316, k_30319), f3351(0.38, 1.8, a2_30316, k_30319)}), ({ const Value t54695[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30315, undefined, t54695, uint32_t(1)); })}; invoke(t54693, NM(562), SITE(34041), t54694, uint32_t(2)); }); });
(void)({ const Value t54696 = P15_30314; ({ const Value t54697[] = {listed({f3351(0.38, 1.72, a2_30316, k_30319), f3351(0.56, 1.64, a2_30316, k_30319), f3351(0.38, 1.6, a2_30316, k_30319)}), ({ const Value t54698[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30315, undefined, t54698, uint32_t(1)); })}; invoke(t54696, NM(562), SITE(34042), t54697, uint32_t(2)); }); });
return undefined;
}
// function 114975
Value w3369(const Call& c) { Globals& G = *now_; (void)c;   const Value t_30478 = c.fn->held_()[0]; const Value X_30476 = c.fn->held_()[1]; const Value back6_30481 = c.fn->held_()[2];  Value g_30499 = c[0]; 
double q2_30500 = (num(t_30478) - num(get(g_30499, NM(174), SITE(34313))));
return Value(((({ double t55168 = (num(get(g_30499, NM(8), SITE(34314))) * q2_30500); (t55168 - (((G.G9_3577 / 2.0) * q2_30500) * q2_30500)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t55169 = get(g_30499, NM(477), SITE(34315)); add(t55169, Value((num(get(g_30499, NM(7), SITE(34316))) * q2_30500))); })) - num(X_30476)))), back6_30481, 0)));
}
// soon2 115124
bool f3382(Value k_30593, Value q2_30531, Value me_30523, Box* A3_30525, bool idle5_30546, Box* tail4_30543, double u_30544) { 
double x_30594 = ({ double t55578 = ({ Value t55577 = element(get(q2_30531, NM(1710), SITE(34636)), k_30593); (num(t55577) - num(get(me_30523, NM(103), SITE(34637)))); }); (t55578 * num(get(A3_30525->v, NM(370), SITE(34638)))); });
return ((idle5_30546 && (std::fabs(x_30594) < 60.0)) || ((x_30594 > ((-8.0) - num(get(me_30523, NM(85), SITE(34639))))) && less(Value(x_30594), add(add(tail4_30543->v, Value((u_30544 * 7.0))), Value(16.0)), 0)));
}
// function 117426
Value w3498(const Call& c) { (void)c;   const Value K2_31294 = c.fn->held_()[0];  Value q2_31306 = c[0]; 
return ({ const Value t57004 = get(K2_31294, NM(500), SITE(35577)); ({ const Value t57005[] = {q2_31306}; invoke(t57004, NM(42), SITE(35578), t57005, uint32_t(1)); }); });
}
// at19 119382
Value f3660(double z0_32496, double h0_32497, Value z1_32498, double h1_32499, Value col_32500, Value c2_32484, Value PX_32485, double a2_32490, Value PY_32486, double b_32491, Value K2_32482) { 
(void)({ const Value t59785 = c2_32484; invoke(t59785, NM(119), SITE(37245), nullptr, uint32_t(0)); });
(void)({ const Value t59786 = c2_32484; ({ const Value t59787[] = {({ const Value t59788[] = {Value(a2_32490), Value(z0_32496)}; call(PX_32485, undefined, t59788, uint32_t(2)); }), ({ const Value t59789[] = {add(f3659(a2_32490, K2_32482), Value(h0_32497)), Value(z0_32496)}; call(PY_32486, undefined, t59789, uint32_t(2)); })}; invoke(t59786, NM(326), SITE(37246), t59787, uint32_t(2)); }); });
(void)({ const Value t59790 = c2_32484; ({ const Value t59791[] = {({ const Value t59792[] = {Value(b_32491), Value(z0_32496)}; call(PX_32485, undefined, t59792, uint32_t(2)); }), ({ const Value t59793[] = {add(f3659(b_32491, K2_32482), Value(h0_32497)), Value(z0_32496)}; call(PY_32486, undefined, t59793, uint32_t(2)); })}; invoke(t59790, NM(276), SITE(37247), t59791, uint32_t(2)); }); });
(void)({ const Value t59794 = c2_32484; ({ const Value t59795[] = {({ const Value t59796[] = {Value(b_32491), z1_32498}; call(PX_32485, undefined, t59796, uint32_t(2)); }), ({ const Value t59797[] = {add(f3659(b_32491, K2_32482), Value(h1_32499)), z1_32498}; call(PY_32486, undefined, t59797, uint32_t(2)); })}; invoke(t59794, NM(276), SITE(37248), t59795, uint32_t(2)); }); });
(void)({ const Value t59798 = c2_32484; ({ const Value t59799[] = {({ const Value t59800[] = {Value(a2_32490), z1_32498}; call(PX_32485, undefined, t59800, uint32_t(2)); }), ({ const Value t59801[] = {add(f3659(a2_32490, K2_32482), Value(h1_32499)), z1_32498}; call(PY_32486, undefined, t59801, uint32_t(2)); })}; invoke(t59798, NM(276), SITE(37249), t59799, uint32_t(2)); }); });
(void)({ const Value t59802 = c2_32484; invoke(t59802, NM(277), SITE(37250), nullptr, uint32_t(0)); });
(void)({ const Value t59803 = col_32500; set(c2_32484, NM(27), t59803, SITE(37251)); t59803; });
(void)({ const Value t59804 = c2_32484; invoke(t59804, NM(204), SITE(37252), nullptr, uint32_t(0)); });
return undefined;
}
// function 120737
Value w3717(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32934 = c.fn->held_()[0]; const Value o_32935 = c.fn->held_()[1];  Value c2_32943 = c[0]; Value dim15_32944 = c[1]; 
Value lw_32945 = get(c2_32943, NM(290), SITE(37830));
for (Walk t60698(listed({Value((-1.14)), Value(1.14)})); t60698.next();) { Value x_32946 = t60698.now();
{
(void)({ const Value t60699 = c2_32943; invoke(t60699, NM(119), SITE(37831), nullptr, uint32_t(0)); });
(void)({ const Value t60700 = c2_32943; ({ const Value t60701[] = {x_32946, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3826)}; invoke(t60700, NM(275), SITE(37832), t60701, uint32_t(5)); }); });
(void)({ const Value t60704 = ({ const Value t60702 = K2_32934; ({ const Value t60703[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t60702, NM(555), SITE(37833), t60703, uint32_t(2)); }); }); set(c2_32943, NM(27), t60704, SITE(37834)); t60704; });
(void)({ const Value t60705 = c2_32943; invoke(t60705, NM(204), SITE(37835), nullptr, uint32_t(0)); });
(void)({ const Value t60707 = ({ const Value t60706[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_32944, undefined, t60706, uint32_t(1)); }); set(c2_32943, NM(289), t60707, SITE(37836)); t60707; });
(void)({ const double t60708 = 0.09; set(c2_32943, NM(290), Value(t60708), SITE(37837)); t60708; });
(void)({ const Value t60709 = c2_32943; invoke(t60709, NM(291), SITE(37838), nullptr, uint32_t(0)); });
(void)({ const double t60710 = Jmax(0.025, num(lw_32945)); set(c2_32943, NM(290), Value(t60710), SITE(37839)); t60710; });
(void)({ const Value t60711 = c2_32943; invoke(t60711, NM(119), SITE(37840), nullptr, uint32_t(0)); });
{ double e_32947 = 0.0;
for (; (e_32947 < 8.0); (e_32947 = (e_32947 + 1.0))) {
{
double a2_32948 = ({ double t60715 = ({ double t60713 = (e_32947 / 8.0); (t60713 * G.TAU53_3826); }); (t60715 - (num(({ const Value t60714 = get(o_32935, NM(374), SITE(37841)); truthy(t60714) ? t60714 : Value(0.0); })) / 0.41)); });
(void)({ const Value t60716 = c2_32943; ({ const Value t60717[] = {add(x_32946, Value((0.1 * std::cos(a2_32948)))), Value((0.41 + (0.1 * std::sin(a2_32948))))}; invoke(t60716, NM(326), SITE(37842), t60717, uint32_t(2)); }); });
(void)({ const Value t60718 = c2_32943; ({ const Value t60719[] = {add(x_32946, Value((0.33 * std::cos(a2_32948)))), Value((0.41 + (0.33 * std::sin(a2_32948))))}; invoke(t60718, NM(276), SITE(37843), t60719, uint32_t(2)); }); });
}
} }
(void)({ const Value t60720 = c2_32943; invoke(t60720, NM(291), SITE(37844), nullptr, uint32_t(0)); });
(void)({ const Value t60721 = c2_32943; invoke(t60721, NM(119), SITE(37845), nullptr, uint32_t(0)); });
(void)({ const Value t60722 = c2_32943; ({ const Value t60723[] = {x_32946, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3826)}; invoke(t60722, NM(275), SITE(37846), t60723, uint32_t(5)); }); });
(void)({ const Value t60725 = ({ const Value t60724[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_32944, undefined, t60724, uint32_t(1)); }); set(c2_32943, NM(27), t60725, SITE(37847)); t60725; });
(void)({ const Value t60726 = c2_32943; invoke(t60726, NM(204), SITE(37848), nullptr, uint32_t(0)); });
}
}
(void)({ const double t60727 = (num(lw_32945) * 0.9); set(c2_32943, NM(290), Value(t60727), SITE(37849)); t60727; });
(void)({ const Value t60730 = ({ const Value t60728 = K2_32934; ({ const Value t60729[] = {get(K2_32934, NM(49), SITE(37850)), Value(0.85)}; invoke(t60728, NM(555), SITE(37851), t60729, uint32_t(2)); }); }); set(c2_32943, NM(289), t60730, SITE(37852)); t60730; });
(void)({ const Value t60732 = ({ const Value t60731[] = {G.GOLD5_3836}; call(dim15_32944, undefined, t60731, uint32_t(1)); }); set(c2_32943, NM(27), t60732, SITE(37853)); t60732; });
(void)({ const Value t60733 = c2_32943; invoke(t60733, NM(119), SITE(37854), nullptr, uint32_t(0)); });
(void)({ const Value t60734 = c2_32943; ({ const Value t60735[] = {Value((-1.52)), Value(2.62)}; invoke(t60734, NM(326), SITE(37855), t60735, uint32_t(2)); }); });
(void)({ const Value t60736 = c2_32943; ({ const Value t60737[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t60736, NM(327), SITE(37856), t60737, uint32_t(4)); }); });
(void)({ const Value t60738 = c2_32943; invoke(t60738, NM(277), SITE(37857), nullptr, uint32_t(0)); });
(void)({ const Value t60739 = c2_32943; invoke(t60739, NM(204), SITE(37858), nullptr, uint32_t(0)); });
(void)({ const Value t60740 = c2_32943; invoke(t60740, NM(291), SITE(37859), nullptr, uint32_t(0)); });
(void)({ const Value t60741 = c2_32943; invoke(t60741, NM(119), SITE(37860), nullptr, uint32_t(0)); });
(void)({ const Value t60742 = c2_32943; ({ const Value t60743[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t60742, NM(120), SITE(37861), t60743, uint32_t(4)); }); });
(void)({ const Value t60745 = ({ const Value t60744[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_32944, undefined, t60744, uint32_t(1)); }); set(c2_32943, NM(27), t60745, SITE(37862)); t60745; });
(void)({ const Value t60746 = c2_32943; invoke(t60746, NM(204), SITE(37863), nullptr, uint32_t(0)); });
(void)({ const Value t60747 = c2_32943; invoke(t60747, NM(291), SITE(37864), nullptr, uint32_t(0)); });
return undefined;
}
// function 120779
Value w3720(const Call& c) { (void)c;   const Value x_32951 = c.fn->held_()[0]; const Value R6_32952 = c.fn->held_()[1]; const Value h4_32958 = c.fn->held_()[2];  Value __32965 = c[0]; Value i_32966 = c[1]; 
double a2_32967 = (M_PI * (1.0 - (num(i_32966) / 24.0)));
return listed({add(x_32951, Value((std::cos(a2_32967) * num(R6_32952)))), Value(((std::sin(a2_32967) * num(R6_32952)) * num(h4_32958)))});
}
// rocket 120842
Value f3726(Value K2_33005, Value P15_33006, Value x_33007, Value h4_33008, Value mat5_33009, Value o_33010) { Globals& G = *now_; if (missing(o_33010)) o_33010 = Value(object()); 
double w_33011 = (num(h4_33008) * 0.085);
(void)({ const Value t60845 = P15_33006; ({ const Value t60846[] = {listed({listed({Value((num(x_33007) - w_33011)), Value((num(h4_33008) * 0.1))}), listed({Value((num(x_33007) - w_33011)), Value((num(h4_33008) * 0.72))}), listed({Value((num(x_33007) - w_33011)), Value((num(h4_33008) * 0.93)), x_33007, h4_33008}), listed({add(x_33007, Value(w_33011)), Value((num(h4_33008) * 0.93)), add(x_33007, Value(w_33011)), Value((num(h4_33008) * 0.72))}), listed({add(x_33007, Value(w_33011)), Value((num(h4_33008) * 0.1))})}), ({ const Value t60847[] = {({ const Value t60848 = get(o_33010, NM(6), SITE(37920)); truthy(t60848) ? t60848 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_33009, undefined, t60847, uint32_t(1)); })}; invoke(t60845, NM(747), SITE(37921), t60846, uint32_t(2)); }); });
for (Walk t60849(listed({Value((-1.0)), Value(1.0)})); t60849.next();) { Value s2_33012 = t60849.now();
{
(void)({ const Value t60850 = P15_33006; ({ const Value t60851[] = {listed({listed({add(x_33007, Value((num(s2_33012) * w_33011))), Value((num(h4_33008) * 0.3))}), listed({add(x_33007, Value(((num(s2_33012) * w_33011) * 2.5))), Value((num(h4_33008) * 0.04))}), listed({add(x_33007, Value(((num(s2_33012) * w_33011) * 2.5))), Value(0.0)}), listed({add(x_33007, Value(((num(s2_33012) * w_33011) * 1.9))), Value(0.0)}), listed({add(x_33007, Value((num(s2_33012) * w_33011))), Value((num(h4_33008) * 0.12))})}), ({ const Value t60852[] = {({ const Value t60853 = get(o_33010, NM(1751), SITE(37922)); truthy(t60853) ? t60853 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33009, undefined, t60852, uint32_t(1)); })}; invoke(t60850, NM(562), SITE(37923), t60851, uint32_t(2)); }); });
(void)({ const Value t60854 = P15_33006; ({ const Value t60855[] = {listed({listed({add(x_33007, Value((num(s2_33012) * w_33011))), Value((num(h4_33008) * 0.8))}), listed({add(x_33007, Value(((num(s2_33012) * w_33011) * 1.7))), Value((num(h4_33008) * 0.72))}), listed({add(x_33007, Value((num(s2_33012) * w_33011))), Value((num(h4_33008) * 0.7))})}), ({ const Value t60856[] = {({ const Value t60857 = get(o_33010, NM(1751), SITE(37924)); truthy(t60857) ? t60857 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33009, undefined, t60856, uint32_t(1)); })}; invoke(t60854, NM(562), SITE(37925), t60855, uint32_t(2)); }); });
}
}
(void)({ const Value t60858 = P15_33006; ({ const Value t60859[] = {Value((num(x_33007) - w_33011)), Value((num(h4_33008) * 0.46)), Value((2.0 * w_33011)), Value((num(h4_33008) * 0.04)), ({ const Value t60860[] = {({ const Value t60861 = get(o_33010, NM(1751), SITE(37926)); truthy(t60861) ? t60861 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33009, undefined, t60860, uint32_t(1)); }), Value(false)}; invoke(t60858, NM(476), SITE(37927), t60859, uint32_t(6)); }); });
for (Walk t60862(listed({Value(0.56), Value(0.64)})); t60862.next();) { Value y_33013 = t60862.now();
(void)({ const Value t60863 = P15_33006; ({ const Value t60864[] = {x_33007, Value((num(h4_33008) * num(y_33013))), Value((w_33011 * 0.3)), ({ const Value t60865 = K2_33005; ({ const Value t60866[] = {({ const Value t60867 = K2_33005; ({ const Value t60868[] = {({ const Value t60869 = mat5_33009; ({ const Value t60870[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t60869, NM(1750), SITE(37928), t60870, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(get(K2_33005, NM(207), SITE(37929)), NM(65), SITE(37930)))))}; invoke(t60867, NM(556), SITE(37931), t60868, uint32_t(3)); }); })}; invoke(t60865, NM(555), SITE(37932), t60866, uint32_t(1)); }); }), Value(true)}; invoke(t60863, NM(349), SITE(37933), t60864, uint32_t(5)); }); });
}
(void)({ const Value t60871 = P15_33006; ({ const Value t60872[] = {listed({listed({Value((num(x_33007) - (w_33011 * 0.6))), Value((num(h4_33008) * 0.1))}), listed({add(x_33007, Value((w_33011 * 0.6))), Value((num(h4_33008) * 0.1))}), listed({add(x_33007, Value((w_33011 * 0.8))), Value((num(h4_33008) * 0.04))}), listed({Value((num(x_33007) - (w_33011 * 0.8))), Value((num(h4_33008) * 0.04))})}), ({ const Value t60873[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_33009, undefined, t60873, uint32_t(1)); })}; invoke(t60871, NM(562), SITE(37934), t60872, uint32_t(2)); }); });
return undefined;
}
// function 122251
Value w3752(const Call& c) { (void)c;   const Value c2_33118 = c.fn->held_()[0]; const Value x_33129 = c.fn->held_()[1]; const double u_33130 = num(c.fn->held_()[2]); const Value far8_33125 = c.fn->held_()[3]; const Value base11_33133 = c.fn->held_()[4];  Value r4_33166 = c[0]; Value i_33167 = c[1]; 
return ({ const Value t61222 = c2_33118; const Value t61223 = element(t61222, (truthy(i_33167) ? TX(257) : TX(258))); ({ const Value t61224[] = {add(x_33129, Value((num(r4_33166) * u_33130))), Value((f3748((f3749(r4_33166, far8_33125) - 380.0), base11_33133, u_33130) - 0.3))}; call(t61223, t61222, t61224, uint32_t(2)); }); });
}
// there2 122499
Value f3781(double i_33401, double q2_33402, double a2_33352, double b_33353, Value TH2_33361, Value all6_33360, Value sd_33350, Value n3_33332, Value top3_33358) { Globals& G = *now_; 
Value o_33403 = ({ const Value t61736[] = {Value((i_33401 - a2_33352)), Value(0.0), Value((b_33353 - a2_33352))}; call(G.clamp4_264, undefined, t61736, uint32_t(3)); }); double at19_33404 = ((((q2_33402 * ((b_33353 - a2_33352) + 3.0)) + i_33401) - a2_33352) + 1.0);
if (({ Value t61737 = element(TH2_33361, at19_33404); !equal(t61737, ({ 0.0; undefined; })); })) {
return element(TH2_33361, at19_33404);
}
Value D11_33405 = element(all6_33360, o_33403); Value way4_33406 = (((i_33401 < a2_33352) || (i_33401 > b_33353)) ? ({ const Value t61738[] = {sd_33350, add(Value(3587.0), n3_33332), Value(((i_33401 * 0.09) + (q2_33402 * 1.3)))}; call(G.noise_269, undefined, t61738, uint32_t(3)); }) : ({ const Value t61740 = get(D11_33405, NM(474), SITE(38439)); const Value t61741 = Value(q2_33402); Value t61739 = element(t61740, t61741); if (t61739.none()) { t61739 = ({ const Value t61742[] = {sd_33350, add(Value(3587.0), n3_33332), Value(((i_33401 * 0.09) + (q2_33402 * 1.3)))}; call(G.noise_269, undefined, t61742, uint32_t(3)); }); put(t61740, t61741, t61739); } t61739; }));
return Value(({ const double t61749 = ({ double t61748 = ({ Value t61744 = element(top3_33358, o_33403); Jmin(num(t61744), num(element(top3_33358, ({ const Value t61743[] = {add(o_33403, Value(Jround((11.0 * num(way4_33406))))), Value(0.0), Value((b_33353 - a2_33352))}; call(G.clamp4_264, undefined, t61743, uint32_t(3)); })))); }); (t61748 * (truthy(q2_33402) ? 1.0 : ({ double t61747 = (0.55 + (0.45 * num(({ const Value t61745 = element(top3_33358, Jmax(0.0, (num(o_33403) - 2.0))); truthy(t61745) ? t61745 : Value(0.0); })))); Jmin(Jmin(1.0, t61747), (0.55 + (0.45 * num(({ const Value t61746 = element(top3_33358, Jmin((b_33353 - a2_33352), num(add(o_33403, Value(2.0))))); truthy(t61746) ? t61746 : Value(0.0); }))))); }))); }); put(TH2_33361, Value(at19_33404), Value(t61749)); t61749; }));
}
// function 123445
Value w3872(const Call& c) { (void)c;   const Value c2_34021 = c.fn->held_()[0]; const Value PX_34026 = c.fn->held_()[1]; const Value za_34067 = c.fn->held_()[2]; const Value ha_34068 = c.fn->held_()[3]; const Value PY_34027 = c.fn->held_()[4]; const Value world_34025 = c.fn->held_()[5];  Value X_34072 = c[0]; Value i_34073 = c[1]; 
return ({ const Value t63348 = c2_34021; const Value t63349 = element(t63348, (truthy(i_34073) ? TX(257) : TX(258))); ({ const Value t63350[] = {({ const Value t63351[] = {X_34072, ({ const Value t63352[] = {X_34072}; call(za_34067, undefined, t63352, uint32_t(1)); })}; call(PX_34026, undefined, t63351, uint32_t(2)); }), ({ Value t63355 = ({ const Value t63353[] = {X_34072}; call(za_34067, undefined, t63353, uint32_t(1)); }); f3868(X_34072, t63355, ({ const Value t63354[] = {X_34072}; call(ha_34068, undefined, t63354, uint32_t(1)); }), PY_34027, world_34025); })}; call(t63349, t63348, t63350, uint32_t(2)); }); });
}
// cardealer 124549
Value f3965(Value K2_34758, Value i_34759, Value T6_34760) { Globals& G = *now_; 
Value P15_34761 = ({ const Value t65190[] = {K2_34758, T6_34760}; call(G.at10_4012, undefined, t65190, uint32_t(2)); }); const Value t65191 = K2_34758; needObject(t65191); Value L5_34762 = get(t65191, NM(207), SITE(40085)); Value f3_34763 = ({ const Value t65192[] = {K2_34758}; call(G.near6_3171, undefined, t65192, uint32_t(1)); }); Value s2_34764 = get(i_34759, NM(492), SITE(40086)); Value q2_34765 = ({ Value t65194 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t65194, ({ const Value t65193[] = {s2_34764, Value(3.0)}; call(G.mod2_3958, undefined, t65193, uint32_t(2)); })); });
(void)({ const Value t65195 = P15_34761; ({ const Value t65196[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t65197[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34763, undefined, t65197, uint32_t(1)); })}; invoke(t65195, NM(476), SITE(40087), t65196, uint32_t(5)); }); });
(void)({ const Value t65198 = P15_34761; ({ const Value t65199[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t65200 = K2_34758; ({ const Value t65201[] = {({ const Value t65202 = K2_34758; ({ const Value t65203[] = {({ const Value t65204 = K2_34758; ({ const Value t65205[] = {({ const Value t65206 = L5_34762; ({ const Value t65207[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t65206, NM(193), SITE(40088), t65207, uint32_t(1)); }); }), get(L5_34762, NM(579), SITE(40089)), Value(0.3)}; invoke(t65204, NM(556), SITE(40090), t65205, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t65208[] = {K2_34758}; call(G.eve3_3904, undefined, t65208, uint32_t(1)); })))))}; invoke(t65202, NM(556), SITE(40091), t65203, uint32_t(3)); }); })}; invoke(t65200, NM(555), SITE(40092), t65201, uint32_t(1)); }); })}; invoke(t65198, NM(476), SITE(40093), t65199, uint32_t(5)); }); });
(void)({ const Value t65209 = P15_34761; ({ const Value t65210[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t65211[] = {K2_34758, q2_34765, Value(0.8)}; call(G.lit6_3906, undefined, t65211, uint32_t(3)); })}; invoke(t65209, NM(476), SITE(40094), t65210, uint32_t(5)); }); });
(void)({ const Value t65212 = P15_34761; ({ const Value t65213[] = {TX(2527), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t65214 = K2_34758; ({ const Value t65215[] = {G.WHITE25_3884, Value(0.97)}; invoke(t65214, NM(555), SITE(40095), t65215, uint32_t(2)); }); })}; invoke(t65212, NM(39), SITE(40096), t65213, uint32_t(5)); }); });
Value l_34766 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t65216(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t65216.next();) { Value a2_34767 = t65216.now();
(void)({ const Value t65217 = P15_34761; ({ const Value t65218[] = {listed({listed({listed({a2_34767, Value(0.0)}), listed({a2_34767, Value(7.0)})})}), ({ const Value t65219[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34763, undefined, t65219, uint32_t(1)); }), Value(1.4)}; invoke(t65217, NM(210), SITE(40097), t65218, uint32_t(3)); }); });
}
{ double e_34768 = 0.0;
for (; (e_34768 < 22.0); (e_34768 = (e_34768 + 1.0))) {
{
double u_34769 = (e_34768 / 21.0); Value x_34770 = ({ const Value t65221[] = {element(element(l_34766, 0.0), 0.0), element(element(l_34766, 1.0), 0.0), Value(u_34769)}; call(G.mix3_265, undefined, t65221, uint32_t(3)); }); double y_34771 = (6.9 - (0.8 * std::fabs(std::sin(((u_34769 * M_PI) * 2.0))))); double d_34772 = (0.14 * std::sin(({ double t65222 = (num(get(K2_34758, NM(502), SITE(40098))) * 3.0); (t65222 + e_34768); })));
(void)({ const Value t65223 = P15_34761; ({ const Value t65224[] = {listed({listed({Value((num(x_34770) - 0.3)), Value(y_34771)}), listed({add(x_34770, Value(0.3)), Value(y_34771)}), listed({add(x_34770, Value(d_34772)), Value((y_34771 - 0.7))})}), ({ const Value t65225[] = {({ Value t65226 = G.BAND_3891; element(t65226, Jmod(e_34768, 6.0)); })}; call(f3_34763, undefined, t65225, uint32_t(1)); }), Value(false)}; invoke(t65223, NM(562), SITE(40099), t65224, uint32_t(3)); }); });
}
} }
(void)({ const Value t65227[] = {K2_34758, i_34759, Value((-13.0)), Value(14.0), Value((num(get(i_34759, NM(493), SITE(40100))) - 0.6)), Value((num(get(i_34759, NM(493), SITE(40101))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_4013, undefined, t65227, uint32_t(7)); });
{ double e_34773 = 0.0;
for (; (e_34773 < 4.0); (e_34773 = (e_34773 + 1.0))) {
{
(void)({ const Value t65229[] = {K2_34758, Value(({ double t65230 = (num(get(i_34759, NM(103), SITE(40102))) - 9.0); (t65230 + (e_34773 * 6.4)); })), Value((num(get(i_34759, NM(493), SITE(40103))) - 3.6)), ({ Value t65232 = listed({TX(2437), TX(2438), TX(137), TX(2440), TX(2528)}); element(t65232, ({ const Value t65231[] = {add(s2_34764, Value(e_34773)), Value(5.0)}; call(G.mod2_3958, undefined, t65231, uint32_t(2)); })); }), Value(1.0), add(s2_34764, Value((e_34773 * 3.0)))}; call(G.park3_4015, undefined, t65229, uint32_t(6)); });
}
} }
{ double e_34774 = 0.0;
for (; (e_34774 < 3.0); (e_34774 = (e_34774 + 1.0))) {
(void)({ double t65235 = (8.0 + (e_34774 * 1.4)); f3966(K2_34758, P15_34761, t65235, 3.0, q2_34765, ({ Value t65234 = listed({TX(2529), TX(2530), TX(2531)}); element(t65234, e_34774); }), undefined); });
} }
return undefined;
}
Value w3965(const Call& c) { (void)c;  return Value(f3965(c[0], c[1], c[2])); }
// function 129059
Value w4028(const Call& c) { (void)c;     Value q3_35363 = c[0]; 
return Value((truthy(get(q3_35363, NM(1668), SITE(40914))) ? 1.0 : 0.0));
}
// scrub2 130285
Value w4250(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36854 = c[0]; Value out10_36855 = c[1]; Value S03_36856 = c[2]; Value S110_36857 = c[3]; Value all6_36858 = c[4]; const Value t69099 = c[5]; needObject(t69099); Value tun_36859 = get(t69099, NM(1793), SITE(42652)); Value bri_36860 = get(t69099, NM(1810), SITE(42653)); Value town2_36861 = get(t69099, NM(487), SITE(42654)); Value stops2_36862 = get(t69099, NM(1811), SITE(42655)); Value rl2_36863 = c[6]; 
Value w_36864 = get(sc_36854, NM(4), SITE(42656)); Value land2_36865 = get(sc_36854, NM(104), SITE(42657)); Value sd_36866 = get(w_36864, NM(492), SITE(42658)); Value mid6_36867 = ({ const Value t69100[] = {w_36864, Value((num(add(S03_36856, S110_36857)) / 2.0))}; call(G.shrubsAt_1502, undefined, t69100, uint32_t(2)); });
if (!truthy(mid6_36867)) {
return undefined;
}
Value keep4_36868 = ({ const Value t69109 = ({ const Value t69103 = ({ const Value t69102 = out10_36855; Value t69101 = get(t69102, NM(400), SITE(42659)); if (!truthy(t69101)) { t69101 = construct(global(NM(679), SITE(42661)), nullptr, uint32_t(0)); set(t69102, NM(400), t69101, SITE(42660)); } t69101; }); ({ const Value t69104[] = {S03_36856}; invoke(t69103, NM(75), SITE(42662), t69104, uint32_t(1)); }); }); truthy(t69109) ? t69109 : ({ const Value t69107 = ({ const Value t69105 = get(out10_36855, NM(400), SITE(42663)); ({ const Value t69106[] = {S03_36856, f4222(sc_36854, S03_36856, S110_36857)}; invoke(t69105, NM(76), SITE(42664), t69106, uint32_t(2)); }); }); ({ const Value t69108[] = {S03_36856}; invoke(t69107, NM(75), SITE(42665), t69108, uint32_t(1)); }); }); }); Value look7_36869 = ({ Value t69111 = (less(get(sc_36854, NM(613), SITE(42666)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t69111, ({ const Value t69110 = get(get(sc_36854, NM(268), SITE(42667)), NM(1460), SITE(42668)); truthy(t69110) ? t69110 : TX(2); })); });
{ Box* j_36870 = box(Value(0.0)); double d_36871 = 2.6;
for (bool t69112 = false;; t69112 = true) { if (t69112) { j_36870 = box(j_36870->v); (j_36870->v = Value((num(j_36870->v) + 1.0)));
 } if (!(d_36871 < 78.0)) break;
{
double G22_36872 = ({ Value t69113 = element(mid6_36867, 0.0); (num(t69113) * (1.0 + (d_36871 * 0.035))); });
(void)(d_36871 = (d_36871 + (G22_36872 * 0.9)));
for (Walk t69114(listed({Value((-1.0)), Value(1.0)})); t69114.next();) { Value side8_36873 = t69114.now();
{ Box* i_36874 = box(Value(std::ceil((num(S03_36856) / G22_36872))));
for (bool t69115 = false;; t69115 = true) { if (t69115) { i_36874 = box(i_36874->v); (i_36874->v = Value((num(i_36874->v) + 1.0)));
 } if (!less(Value((num(i_36874->v) * G22_36872)), S110_36857, 0)) break;
{
if (less(({ const Value t69116 = get(out10_36855, NM(1806), SITE(42669)); truthy(t69116) ? t69116 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_36876 = ({ double t69119 = (num(S110_36857) - 0.01); Jmin(t69119, (num(({ Value t69118 = ({ Value t69117 = i_36874->v; add(t69117, Value((double(i32(num(j_36870->v)) & i32(1.0)) * 0.5))); }); add(t69118, Value((0.55 * (num(f4251(Value(0.0), sd_36866, i_36874, j_36870, side8_36873)) - 0.5)))); })) * G22_36872)); }); double D11_36877 = ({ double t69120 = d_36871; (t69120 + ((0.55 * G22_36872) * (num(f4251(Value(1.0), sd_36866, i_36874, j_36870, side8_36873)) - 0.5))); }); Value T6_36878 = ({ const Value t69121[] = {w_36864, Value(X_36876)}; call(G.shrubsAt_1502, undefined, t69121, uint32_t(2)); });
if ((((!truthy(T6_36878) || less(Value(X_36876), S03_36856, 0)) || (D11_36877 < 2.3)) || less(f4251(Value(2.0), sd_36866, i_36874, j_36870, side8_36873), Value(0.9), 1))) {
continue;
}
if (truthy(({ const Value t69142 = ({ const Value t69136 = ({ const Value t69134 = ({ const Value t69130 = ({ const Value t69126 = ({ const Value t69122 = tun_36859; ({ const Value t69123[] = {Value(function(w4252, "", 1, {Value(X_36876)}, 2))}; invoke(t69122, NM(73), SITE(42670), t69123, uint32_t(1)); }); }); truthy(t69126) ? t69126 : ({ const Value t69124 = bri_36860; ({ const Value t69125[] = {Value(function(w4253, "", 1, {Value(X_36876)}, 2))}; invoke(t69124, NM(73), SITE(42671), t69125, uint32_t(1)); }); }); }); truthy(t69130) ? t69130 : ({ const bool t69129 = less(side8_36873, Value(0.0), 1); !t69129 ? Value(t69129) : ({ const Value t69127 = stops2_36862; ({ const Value t69128[] = {Value(function(w4254, "", 1, {Value(X_36876)}, 2))}; invoke(t69127, NM(73), SITE(42672), t69128, uint32_t(1)); }); }); }); }); truthy(t69134) ? t69134 : ({ const bool t69133 = (D11_36877 < 60.0); !t69133 ? Value(t69133) : ({ const Value t69131 = town2_36861; ({ const Value t69132[] = {Value(function(w4255, "", 1, {Value(X_36876)}, 2))}; invoke(t69131, NM(73), SITE(42673), t69132, uint32_t(1)); }); }); }); }); truthy(t69136) ? t69136 : ({ const Value t69135[] = {keep4_36868, Value(X_36876), Value(D11_36877), side8_36873}; call(G.held3_4242, undefined, t69135, uint32_t(4)); }); }); truthy(t69142) ? t69142 : Value(less(({ const Value t69141 = ({ Value t69138; t69138 = ({ const Value t69139 = get(sc_36854, NM(271), SITE(42674)); if (t69139.none()) goto L69137; ({ const Value t69140[] = {Value(X_36876), side8_36873}; invoke(t69139, NM(1500), SITE(42675), t69140, uint32_t(2)); }); }); L69137: t69138; }); truthy(t69141) ? t69141 : Value(0.0); }), Value(0.0), 1)); }))) {
continue;
}
Value p_36879 = ({ const Value t69143 = sc_36854; ({ const Value t69144[] = {Value(X_36876), out10_36855}; invoke(t69143, NM(178), SITE(42676), t69144, uint32_t(2)); }); }); Value o_36880 = add((less(side8_36873, Value(0.0), 0) ? get(p_36879, NM(1784), SITE(42677)) : get(p_36879, NM(1785), SITE(42678))), Value(D11_36877)); Value z_36881 = ({ const Value t69145 = sc_36854; ({ const Value t69146[] = {p_36879, Value((num(side8_36873) * num(o_36880)))}; invoke(t69145, NM(1807), SITE(42679), t69146, uint32_t(2)); }); }); Value h4_36882 = ({ const Value t69147 = sc_36854; ({ const Value t69148[] = {p_36879, side8_36873, o_36880, Value(X_36876)}; invoke(t69147, NM(1264), SITE(42680), t69148, uint32_t(4)); }); });
if (truthy(({ const bool t69157 = (less(({ const Value t69149 = land2_36865; ({ const Value t69150[] = {Value(X_36876), z_36881, side8_36873}; invoke(t69149, NM(599), SITE(42681), t69150, uint32_t(3)); }); }), Value(1.4), 1) || !equal(({ const Value t69151 = sc_36854; ({ const Value t69152[] = {Value(X_36876), z_36881, h4_36882}; invoke(t69151, NM(1592), SITE(42682), t69152, uint32_t(3)); }); }), null)); t69157 ? Value(t69157) : ({ const Value t69156 = ({ const bool t69153 = less(side8_36873, Value(0.0), 0); !t69153 ? Value(t69153) : lengthOf(rl2_36863, SITE(42683)); }); !truthy(t69156) ? t69156 : Value(less(({ const Value t69154 = get(sc_36854, NM(342), SITE(42684)); ({ const Value t69155[] = {rl2_36863, Value(X_36876), add(Value(30.0), o_36880)}; invoke(t69154, NM(530), SITE(42685), t69155, uint32_t(3)); }); }), Value(3.0), 0)); }); }))) {
continue;
}
double hx7_36883 = (num(({ const Value t69158 = sc_36854; ({ const Value t69159[] = {({ const Value t69160 = sc_36854; ({ const Value t69161[] = {Value((X_36876 + 2.0)), out10_36855}; invoke(t69160, NM(178), SITE(42686), t69161, uint32_t(2)); }); }), side8_36873, o_36880, Value((X_36876 + 2.0))}; invoke(t69158, NM(1264), SITE(42687), t69159, uint32_t(4)); }); })) - num(h4_36882)); double hd_36884 = (num(({ const Value t69162 = sc_36854; ({ const Value t69163[] = {p_36879, side8_36873, add(o_36880, Value(2.0)), Value(X_36876)}; invoke(t69162, NM(1264), SITE(42688), t69163, uint32_t(4)); }); })) - num(h4_36882));
if ((Jhypot(hx7_36883, hd_36884) > 1.3)) {
continue;
}
Value u_36885 = f4251(Value(4.0), sd_36866, i_36874, j_36870, side8_36873); Value q2_36886 = ({ const Value t69164 = element(T6_36878, 1.0); ({ const Value t69165[] = {Value(function(w4256, "", 1, {u_36885}, 2))}; invoke(t69164, NM(208), SITE(42689), t69165, uint32_t(1)); }); });
if (((D11_36877 < 7.0) && less(element(q2_36886, 3.0), Value(2.3), 1))) {
continue;
}
(void)({ Value t69167 = get(sc_36854, NM(268), SITE(42690)); Value t69168 = element(q2_36886, 0.0); Value t69169 = ({ const Value t69166[] = {element(q2_36886, 2.0), element(q2_36886, 3.0), f4251(Value(5.0), sd_36866, i_36874, j_36870, side8_36873)}; call(G.mix3_265, undefined, t69166, uint32_t(3)); }); Value t69170 = Value(function(w4257, "", 1, {sd_36866, Value(reinterpret_cast<uint64_t>(i_36874), 0), Value(reinterpret_cast<uint64_t>(j_36870), 0), side8_36873}, 2)); f4226(out10_36855, all6_36858, t69167, p_36879, side8_36873, o_36880, Value(X_36876), h4_36882, (hx7_36883 * 0.8), (hd_36884 * 0.8), t69168, t69169, Value(0.03), t69170, num(i_36874->v), look7_36869, Value(0.0), Value(true), Value((D11_36877 < 17.0))); });
}
} }
}
}
} }
return undefined;
}
// lo 131397
double f4352(Value p_37673) { 
return ((-num(get(p_37673, NM(1784), SITE(43535)))) - 0.5);
}
Value w4352(const Call& c) { (void)c;  return Value(f4352(c[0])); }
// strip6 131399
Value f4355(Value o0_37680, double h0_37681, Value o1_37682, double h1_37683, Value c2_37684, double k_37685, Value L5_37648, Value p_37677, Value q2_37678, Value out10_37649) { if (missing(k_37685)) k_37685 = 3.0; 
return ({ const Value t70463 = L5_37648; ({ const Value t70464[] = {f4351(p_37677, ({ const Value t70465[] = {p_37677}; call(o0_37680, undefined, t70465, uint32_t(1)); }), h0_37681, out10_37649), f4351(q2_37678, ({ const Value t70466[] = {q2_37678}; call(o0_37680, undefined, t70466, uint32_t(1)); }), h0_37681, out10_37649), f4351(q2_37678, ({ const Value t70467[] = {q2_37678}; call(o1_37682, undefined, t70467, uint32_t(1)); }), h1_37683, out10_37649), f4351(p_37677, ({ const Value t70468[] = {p_37677}; call(o1_37682, undefined, t70468, uint32_t(1)); }), h1_37683, out10_37649), c2_37684, Value(k_37685)}; invoke(t70463, NM(1749), SITE(43538), t70464, uint32_t(6)); }); });
}
// function 131406
Value w4361(const Call& c) { (void)c;   const Value lo_37662 = c.fn->held_()[0];  Value p2_37691 = c[0]; 
return Value((f4352(p2_37691) + 0.45));
}
// F6 132019
Value f4386(Value s2_37945, Value C7_37911, Value sc_37903, Value out10_37905) { 
Value p_37946 = ({ const Value t71271 = C7_37911; ({ const Value t71272[] = {s2_37945}; invoke(t71271, NM(75), SITE(43902), t71272, uint32_t(1)); }); });
if (!truthy(p_37946)) {
(void)({ const Value t71273 = C7_37911; ({ const Value t71274[] = {s2_37945, (p_37946 = ({ const Value t71275 = sc_37903; ({ const Value t71276[] = {s2_37945, out10_37905}; invoke(t71275, NM(178), SITE(43903), t71276, uint32_t(2)); }); }))}; invoke(t71273, NM(76), SITE(43904), t71274, uint32_t(2)); }); });
}
return p_37946;
}
// function 132048
Value w4397(const Call& c) { Globals& G = *now_; (void)c;   const Value e_37993 = c.fn->held_()[0]; const double m3_37988 = num(c.fn->held_()[1]);  Value h4_37996 = c[0]; 
return Value((equal(get(h4_37996, NM(271), SITE(43925)), e_37993) && ({ double t71305 = std::fabs((num(get(h4_37996, NM(477), SITE(43926))) - m3_37988)); less(Value(t71305), get(({ const Value t71304[] = {h4_37996}; call(G.niche_1019, undefined, t71304, uint32_t(1)); }), NM(295), SITE(43927)), 0); })));
}
// free4 132255
bool f4416(Value e_38183, Value s2_38184, Value list5_37920) { 
return !truthy(({ const Value t71330 = list5_37920; ({ const Value t71331[] = {Value(function(w4417, "", 1, {e_38183, s2_38184}, 2))}; invoke(t71330, NM(73), SITE(43946), t71331, uint32_t(1)); }); }));
}
// steps2 137351
Value f4584(Value s2_39537) { Globals& G = *now_; 
if (truthy(({ const Value t73549 = ({ const Value t73548 = get(s2_39537, NM(1873), SITE(45283)); !truthy(t73548) ? t73548 : Value(equal(get(s2_39537, NM(83), SITE(45284)), TX(2613))); }); !truthy(t73549) ? t73549 : Value(less(get(s2_39537, NM(1074), SITE(45285)), Value(3.0), 1)); }))) {
{
double m4_39548 = (num(({ Value t73550 = get(s2_39537, NM(321), SITE(45286)); add(t73550, get(s2_39537, NM(322), SITE(45287))); })) / 2.0); Value a3_39549 = add(get(s2_39537, NM(321), SITE(45288)), Value(0.06)); double b2_39550 = (num(get(s2_39537, NM(322), SITE(45289))) - 0.06);
double y2_39551 = (num(get(s2_39537, NM(369), SITE(45290))) - 0.5);
for (Walk t73551(get(s2_39537, NM(124), SITE(45291))); t73551.next();) { const Value t73552 = listOf(t73551.now()); Value x_39553 = element(t73552, 0.0); Value v_39554 = element(t73552, 1.0);
{
double e_39555 = ({ double t73553 = (num(x_39553) - num(a3_39549)); Jmin(t73553, (b2_39550 - num(x_39553))); });
if (((e_39555 > 0.3) && (e_39555 < ((m4_39548 - num(a3_39549)) - 0.2)))) {
(void)(y2_39551 = ({ double t73557 = y2_39551; Jmin(t73557, num(({ Value t73556 = get(s2_39537, NM(368), SITE(45292)); add(t73556, Value((({ double t73555 = Jmax(0.1, ({ double t73554 = (num(v_39554) - 0.12); (t73554 - num(get(s2_39537, NM(368), SITE(45293)))); })); (t73555 * (m4_39548 - num(a3_39549))); }) / e_39555))); }))); }));
}
}
}
if (({ double t73558 = y2_39551; less(Value(t73558), add(get(s2_39537, NM(368), SITE(45294)), Value(0.5)), 0); })) {
return null;
}
Value D12_39552 = get(s2_39537, NM(1074), SITE(45295));
(void)({ const double t73559 = 0.45; set(s2_39537, NM(1074), Value(t73559), SITE(45296)); t73559; });
(void)({ const double t73560 = 1.0; set(s2_39537, NM(162), Value(t73560), SITE(45297)); t73560; });
return ({ Obj* t73561 = object(15); copyInto(t73561, s2_39537); t73561->put(NM(124), listed({listed({a3_39549, get(s2_39537, NM(368), SITE(45298))}), listed({Value(b2_39550), get(s2_39537, NM(368), SITE(45299))}), listed({Value(m4_39548), Value(y2_39551)})})); t73561->put(NM(321), a3_39549); t73561->put(NM(322), Value(b2_39550)); t73561->put(NM(369), Value(y2_39551)); t73561->put(NM(140), Value(({ double t73562 = y2_39551; (t73562 - num(get(s2_39537, NM(368), SITE(45300)))); }))); t73561->put(NM(13), Value(0.0)); t73561->put(NM(433), Value((b2_39550 - num(a3_39549)))); t73561->put(NM(129), add(get(s2_39537, NM(129), SITE(45301)), Value(0.3))); t73561->put(NM(1074), Value((num(D12_39552) - 0.3))); t73561->put(NM(126), Value((num(get(s2_39537, NM(126), SITE(45302))) - 0.5))); t73561->put(NM(1875), Value(1.0)); t73561->put(NM(162), Value(0.0)); t73561->put(NM(1873), Value(0.0)); t73561->put(NM(569), Value(array())); Value{t73561}; });
}
}
if (truthy(({ const Value t73571 = ({ const Value t73570 = ({ const Value t73569 = ({ const Value t73568 = ({ const Value t73567 = ({ const Value t73565 = ({ const Value t73564 = ({ const bool t73563 = !equal(get(s2_39537, NM(83), SITE(45303)), TX(2613)); t73563 ? Value(t73563) : get(s2_39537, NM(565), SITE(45304)); }); truthy(t73564) ? t73564 : get(s2_39537, NM(1266), SITE(45305)); }); truthy(t73565) ? t73565 : Value(equal(get(s2_39537, NM(1869), SITE(45306)), TX(2611))); }); truthy(t73567) ? t73567 : Value(({ Value t73566 = get(s2_39537, NM(13), SITE(45307)); less(t73566, Value((0.5 * num(get(s2_39537, NM(433), SITE(45308))))), 1); })); }); truthy(t73568) ? t73568 : Value(less(lengthOf(get(s2_39537, NM(124), SITE(45309)), SITE(45310)), Value(8.0), 0)); }); truthy(t73569) ? t73569 : Value(less(get(s2_39537, NM(4), SITE(45311)), Value(3.0), 0)); }); truthy(t73570) ? t73570 : Value(less(get(s2_39537, NM(4), SITE(45312)), Value(30.0), 1)); }); truthy(t73571) ? t73571 : Value(less(get(s2_39537, NM(1074), SITE(45313)), Value(3.0), 0)); }))) {
return null;
}
Value p_39538 = ({ const Value t73572[] = {get(s2_39537, NM(124), SITE(45314))}; call(G.ccw_4512, undefined, t73572, uint32_t(1)); });
double n3_39539 = 0.0;
{ double i_39556 = 0.0;
for (; ({ double t73574 = i_39556; less(Value(t73574), lengthOf(p_39538, SITE(45315)), 0); }); (i_39556 = (i_39556 + 1.0))) {
{
Value a3_39557 = element(p_39538, i_39556); Value b2_39558 = element(p_39538, ({ double t73575 = (i_39556 + 1.0); Jmod(t73575, num(lengthOf(p_39538, SITE(45316)))); }));
if (((less(({ const Value t73576[] = {Value(({ Value t73577 = element(a3_39557, 1.0); (num(t73577) - num(element(b2_39558, 1.0))); }))}; call(G.abs10_4496, undefined, t73576, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t73578[] = {Value(({ Value t73579 = element(a3_39557, 0.0); (num(t73579) - num(element(b2_39558, 0.0))); }))}; call(G.abs10_4496, undefined, t73578, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t73580 = element(a3_39557, 1.0); less(t73580, add(get(s2_39537, NM(368), SITE(45317)), Value(0.1)), 1); }))) {
(n3_39539 = (n3_39539 + 1.0));
}
}
} }
if ((n3_39539 < 4.0)) {
return null;
}
double ya_39540 = (-1000000000.0); double yb_39541 = (-1000000000.0);
for (Walk t73581(p_39538); t73581.next();) { Value q2_39559 = t73581.now();
{
if (less(({ const Value t73582[] = {Value(({ Value t73583 = element(q2_39559, 0.0); (num(t73583) - num(get(s2_39537, NM(321), SITE(45318)))); }))}; call(G.abs10_4496, undefined, t73582, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_39540 = ({ double t73584 = ya_39540; Jmax(t73584, num(element(q2_39559, 1.0))); }));
}
if (less(({ const Value t73585[] = {Value(({ Value t73586 = element(q2_39559, 0.0); (num(t73586) - num(get(s2_39537, NM(322), SITE(45319)))); }))}; call(G.abs10_4496, undefined, t73585, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_39541 = ({ double t73587 = yb_39541; Jmax(t73587, num(element(q2_39559, 1.0))); }));
}
}
}
double y_39542 = (({ double t73588 = ya_39540; Jmin(t73588, yb_39541); }) - 0.25); double m3_39543 = (num(({ Value t73589 = get(s2_39537, NM(321), SITE(45320)); add(t73589, get(s2_39537, NM(322), SITE(45321))); })) / 2.0); Value a2_39544 = add(get(s2_39537, NM(321), SITE(45322)), Value(0.06)); double b_39545 = (num(get(s2_39537, NM(322), SITE(45323))) - 0.06);
if ((less(Value(y_39542), add(get(s2_39537, NM(368), SITE(45324)), Value(0.05)), 0) || (y_39542 > (num(get(s2_39537, NM(369), SITE(45325))) - 1.0)))) {
return null;
}
Value D11_39546 = get(s2_39537, NM(1074), SITE(45326));
(void)({ const double t73590 = 0.5; set(s2_39537, NM(1074), Value(t73590), SITE(45327)); t73590; });
(void)({ const double t73591 = 1.0; set(s2_39537, NM(162), Value(t73591), SITE(45328)); t73591; });
Value h4_39547 = ({ Obj* t73592 = object(10); copyInto(t73592, s2_39537); t73592->put(NM(124), listed({listed({a2_39544, get(s2_39537, NM(368), SITE(45329))}), listed({Value(b_39545), get(s2_39537, NM(368), SITE(45330))}), listed({Value(b_39545), Value(y_39542)}), listed({Value(m3_39543), Value((num(get(s2_39537, NM(369), SITE(45331))) - 0.55))}), listed({a2_39544, Value(y_39542)})})); t73592->put(NM(321), a2_39544); t73592->put(NM(322), Value(b_39545)); t73592->put(NM(369), Value((num(get(s2_39537, NM(369), SITE(45332))) - 0.55))); t73592->put(NM(129), add(get(s2_39537, NM(129), SITE(45333)), Value(0.3))); t73592->put(NM(1074), Value((num(D11_39546) - 0.3))); t73592->put(NM(126), Value((num(get(s2_39537, NM(126), SITE(45334))) - 0.5))); t73592->put(NM(1875), Value(1.0)); t73592->put(NM(162), Value(0.0)); Value{t73592}; });
return h4_39547;
}
// p 137711
Value f4639(double t_39793, Value y_39794, double x_39786, Value w_39781, Value z_39787) { 
return listed({Value((x_39786 + ((num(w_39781) / 2.0) * std::sin(t_39793)))), y_39794, Value((num(z_39787) - ((num(w_39781) / 2.0) * std::cos(t_39793))))});
}
// fr 139568
Value f4851(Value q2_41005, Value sc_40876) { 
return ({ const Value t76284 = sc_40876; ({ const Value t76285[] = {q2_41005, Value(0.8)}; invoke(t76284, NM(584), SITE(47359), t76285, uint32_t(2)); }); });
}
// r4 140679
Value f4993(double e_42017, Value sd_41905, bool swamp2_42009, Value n3_42008, double j_42011) { Globals& G = *now_; 
return ({ const Value t77641[] = {sd_41905, Value((((swamp2_42009 ? 1750.0 : 1730.0) + e_42017) + (num(n3_42008) * 7.0))), Value(j_42011)}; call(G.hash_268, undefined, t77641, uint32_t(3)); });
}
// function 140774
Value w5000(const Call& c) { (void)c;   const Value v_42044 = c.fn->held_()[0]; const double i_42045 = num(c.fn->held_()[1]);  Value k_42055 = c[0]; 
return Value(({ Value t77666 = element(v_42044, add(Value((i_42045 + 10.0)), k_42055)); (num(t77666) - num(element(v_42044, add(Value((i_42045 + 5.0)), k_42055)))); }));
}
// function 143981
Value w5040(const Call& c) { (void)c;     Value l2_42285 = c[0]; 
return ({ const Value t78007 = l2_42285; ({ const Value t78008[] = {Value(function(w5041, "", 1, {}, 2))}; invoke(t78007, NM(16), SITE(48424), t78008, uint32_t(1)); }); });
}
// draw 144061
Value w5052(const Call& c) { Globals& G = *now_; (void)c;   const Value o_42347 = c.fn->held_()[0]; const Value A3_42360 = c.fn->held_()[1];  Value c2_42364 = c[0]; Value k_42365 = c[1]; 
(void)({ const Value t78082 = c2_42364; invoke(t78082, NM(35), SITE(48526), nullptr, uint32_t(0)); });
(void)({ Value t78084 = get(o_42347, NM(1510), SITE(48527)); double t78085 = (((-num(get(A3_42360, NM(394), SITE(48528)))) * 100.0) * num(k_42365)); double t78086 = (100.0 * num(k_42365)); f301(c2_42364, t78084, Value(t78085), Value(0.0), Value(t78086), made(SHAPE(756), {Value(1.0), get(o_42347, NM(193), SITE(48529)), Value(function(w5053, "tone", 1, {}, 2)), TX(740), Value(false), Value(true), Value(!truthy(get(o_42347, NM(172), SITE(48530)))), (equal(get(o_42347, NM(1510), SITE(48531)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_42347, NM(680), SITE(48535))) ? ({ const Value t78083[] = {get(o_42347, NM(1510), SITE(48532)), get(get(o_42347, NM(193), SITE(48533)), NM(186), SITE(48534))}; call(G.racer_729, undefined, t78083, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t78087 = c2_42364; invoke(t78087, NM(40), SITE(48536), nullptr, uint32_t(0)); });
return undefined;
}
// fine 144131
Value w5071(const Call& c) { Globals& G = *now_; (void)c;   const double k_42401 = num(c.fn->held_()[0]); const double W9_42402 = num(c.fn->held_()[1]); const double H7_42403 = num(c.fn->held_()[2]); const Value top3_42406 = c.fn->held_()[3]; const Value d_42404 = c.fn->held_()[4];  Value x_42427 = c[0]; 
Value v_42428 = ({ const Value t78184[] = {Value(((num(x_42427) * k_42401) + 4.0)), Value(4.0), Value((W9_42402 - 6.0))}; call(G.clamp4_264, undefined, t78184, uint32_t(3)); }); double i_42429 = std::floor(num(v_42428));
return ({ const Value t78185[] = {f5072(i_42429, H7_42403, top3_42406, k_42401, d_42404, W9_42402), f5072((i_42429 + 1.0), H7_42403, top3_42406, k_42401, d_42404, W9_42402), Value((num(v_42428) - i_42429))}; call(G.mix3_265, undefined, t78185, uint32_t(3)); });
}
// soft9 144335
double f5098(Value t_42579) { Globals& G = *now_; 
return ({ (t_42579 = ({ const Value t79221[] = {t_42579}; call(G.clamp4_264, undefined, t79221, uint32_t(1)); })); (({ double t79223 = ({ Value t79222 = t_42579; (num(t79222) * num(t_42579)); }); (t79223 * (3.0 - (2.0 * num(t_42579)))); })); });
}
// f3 144586
Value w5152(const Call& c) { (void)c;   const double tw_42478 = num(c.fn->held_()[0]); const double kE_42480 = num(c.fn->held_()[1]); const double S44_42468 = num(c.fn->held_()[2]); const double sideY_42477 = num(c.fn->held_()[3]); const double th2_42479 = num(c.fn->held_()[4]); const double TT_42470 = num(c.fn->held_()[5]);  Value p_42891 = c[0]; 
return ({ Value t79515 = element(p_42891, 0.0); f5111(t79515, element(p_42891, 1.0), Value(0.0), tw_42478, kE_42480, S44_42468, sideY_42477, th2_42479, TT_42470); });
}
// at20 144785
Value f5204(double e_43159, Value r4_43160, double x_43161, Value G22_43153, double N8_43155, Value a2_43154) { 
double t_43162 = ((num(({ Value t79709 = element(get(G22_43153, NM(60), SITE(49424)), 0.0); add(t79709, Value(((({ Value t79708 = element(get(G22_43153, NM(60), SITE(49425)), 1.0); (num(t79708) - num(element(get(G22_43153, NM(60), SITE(49426)), 0.0))); }) * e_43159) / N8_43155))); })) * M_PI) / 180.0);
return listed({listed({Value(x_43161), ({ Value t79710 = get(a2_43154, NM(61), SITE(49427)); add(t79710, Value((num(r4_43160) * std::sin(t_43162)))); }), ({ Value t79711 = get(a2_43154, NM(7), SITE(49428)); add(t79711, Value((num(r4_43160) * std::cos(t_43162)))); })}), listed({Value(0.0), Value(std::sin(t_43162)), Value(std::cos(t_43162))})});
}
// function 144958
Value w5235(const Call& c) { (void)c;   const Value wear5_43406 = c.fn->held_()[0]; const Value at__43392 = c.fn->held_()[1]; const Value V32_43393 = c.fn->held_()[2]; const Value x03_43407 = c.fn->held_()[3]; const Value N36_43394 = c.fn->held_()[4]; const Value put7_42516 = c.fn->held_()[5]; const Value names6_43388 = c.fn->held_()[6]; const Value c2_42481 = c.fn->held_()[7]; const double S44_42468 = num(c.fn->held_()[8]); const double TT_42470 = num(c.fn->held_()[9]); const Value V5_42515 = c.fn->held_()[10]; const Value len3_42474 = c.fn->held_()[11];  Value a2_43408 = c[0]; Value b_43409 = c[1]; Value e_43410 = c[2]; Value na_43411 = c[3]; Value nb_43412 = c[4]; Value ne_43413 = c[5]; Value k_43414 = c[6]; 
bool paint4_43415 = equal(k_43414, TX(120)); Value uv_43416 = (paint4_43415 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79772 = at__43392; const Value t79773 = ({ const Value t79774 = element(wear5_43406, k_43414); truthy(t79774) ? t79774 : k_43414; }); Value t79771 = element(t79772, t79773); if (!truthy(t79771)) { t79771 = f5230(k_43414, ({ const Value t79775 = element(wear5_43406, k_43414); truthy(t79775) ? t79775 : k_43414; }), names6_43388, c2_42481, S44_42468, TT_42470); put(t79772, t79773, t79771); } t79771; })); Value A3_43417 = ({ const Value t79778 = ({ const Value t79776 = listed({a2_43408, b_43409, e_43410}); ({ const Value t79777[] = {V32_43393}; invoke(t79776, NM(16), SITE(49448), t79777, uint32_t(1)); }); }); ({ const Value t79779[] = {Value(function(w5236, "", 1, {x03_43407}, 2))}; invoke(t79778, NM(16), SITE(49449), t79779, uint32_t(1)); }); }); Value M32_43418 = ({ const Value t79780 = listed({na_43411, nb_43412, ne_43413}); ({ const Value t79781[] = {N36_43394}; invoke(t79780, NM(16), SITE(49450), t79781, uint32_t(1)); }); }); Value m3_43419 = ({ const Value t79782 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t79783[] = {Value(function(w5237, "", 1, {M32_43418}, 2))}; invoke(t79782, NM(16), SITE(49451), t79783, uint32_t(1)); }); });
Value u_43420 = ({ const Value t79784 = element(A3_43417, 1.0); ({ const Value t79785[] = {Value(function(w5238, "", 2, {A3_43417}, 2))}; invoke(t79784, NM(16), SITE(49452), t79785, uint32_t(1)); }); }); Value w2_43421 = ({ const Value t79786 = element(A3_43417, 2.0); ({ const Value t79787[] = {Value(function(w5239, "", 2, {A3_43417}, 2))}; invoke(t79786, NM(16), SITE(49453), t79787, uint32_t(1)); }); });
for (Walk t79788(((({ double t79802 = ({ double t79797 = ({ double t79792 = ({ double t79791 = ({ Value t79789 = element(u_43420, 1.0); (num(t79789) * num(element(w2_43421, 2.0))); }); (t79791 - ({ Value t79790 = element(u_43420, 2.0); (num(t79790) * num(element(w2_43421, 1.0))); })); }); (t79792 * num(element(m3_43419, 0.0))); }); (t79797 + ({ double t79796 = ({ double t79795 = ({ Value t79793 = element(u_43420, 2.0); (num(t79793) * num(element(w2_43421, 0.0))); }); (t79795 - ({ Value t79794 = element(u_43420, 0.0); (num(t79794) * num(element(w2_43421, 2.0))); })); }); (t79796 * num(element(m3_43419, 1.0))); })); }); (t79802 + ({ double t79801 = ({ double t79800 = ({ Value t79798 = element(u_43420, 0.0); (num(t79798) * num(element(w2_43421, 1.0))); }); (t79800 - ({ Value t79799 = element(u_43420, 1.0); (num(t79799) * num(element(w2_43421, 0.0))); })); }); (t79801 * num(element(m3_43419, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79788.next();) { Value i_43428 = t79788.now();
(void)({ Value t79803 = element(A3_43417, i_43428); f5112(t79803, uv_43416, Value((paint4_43415 ? 1.0 : 0.0)), Value(0.0), element(M32_43418, i_43428), V5_42515, len3_42474); });
}
return undefined;
}
// lamps4 145029
Value f5257(Value l_43504, double dir_43505, Value V5_42515, Value len3_42474, Value E2_42459) { 
return ({ const Value t79864 = l_43504; ({ const Value t79865[] = {Value(function(w5258, "", 1, {Value(dir_43505), V5_42515, len3_42474, E2_42459}, 2))}; invoke(t79864, NM(16), SITE(49468), t79865, uint32_t(1)); }); });
}
// function 162445
Value w5467(const Call& c) { (void)c;   const Value x_45020 = c.fn->held_()[0]; const Value l_45031 = c.fn->held_()[1]; const double W9_45029 = num(c.fn->held_()[2]); const double y_45032 = num(c.fn->held_()[3]);  Value s2_45037 = c[0]; Value n3_45038 = c[1]; 
return ({ const Value t82866 = x_45020; ({ const Value t82867[] = {s2_45037, add(l_45031, Value((W9_45029 / 2.0))), Value(((y_45032 + 15.0) + (num(n3_45038) * 14.0)))}; invoke(t82866, NM(33), SITE(51574), t82867, uint32_t(3)); }); });
}
// function 164733
Value w5495(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45190 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value L5_45185 = c.fn->held_()[1]; const Value e_45173 = c.fn->held_()[2]; const Value l_45172 = c.fn->held_()[3]; const Value x_45170 = c.fn->held_()[4]; Box* short2_45189 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value Y_45187 = c.fn->held_()[6]; Box* z_45188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value grey2_45176 = c.fn->held_()[8];  Value q2_45195 = c[0]; Value i_45196 = c[1]; 
const Value t83137 = listOf(element(T6_45190->v, i_45196)); Value a2_45197 = element(t83137, 0.0); Value n3_45198 = element(t83137, 1.0); Value u_45199 = element(t83137, 2.0); Value all6_45200 = add(add(add(a2_45197, Value(5.0)), n3_45198), u_45199); Value X_45201 = (truthy(({ const Value t83140 = i_45196; !truthy(t83140) ? t83140 : Value(equal(i_45196, Value((num(lengthOf(L5_45185, SITE(51796))) - 1.0)))); })) ? Value((num(e_45173) - num(all6_45200))) : add(l_45172, Value((truthy(({ const bool t83139 = less(lengthOf(L5_45185, SITE(51795)), Value(2.0), 1); !t83139 ? Value(t83139) : i_45196; })) ? ({ double t83138 = (((num(e_45173) - num(l_45172)) - num(all6_45200)) * num(i_45196)); (t83138 / (num(lengthOf(L5_45185, SITE(51794))) - 1.0)); }) : 0.0)))); Value r4_45202 = (less(lengthOf(L5_45185, SITE(51797)), Value(2.0), 0) ? Value((num(e_45173) - num(u_45199))) : add(add(add(X_45201, a2_45197), Value(5.0)), n3_45198));
(void)({ const Value t83141[] = {x_45170, (truthy(({ const Value t83142 = short2_45189->v; !truthy(t83142) ? t83142 : get(q2_45195, NM(302), SITE(51800)); })) ? get(q2_45195, NM(302), SITE(51798)) : get(q2_45195, NM(126), SITE(51799))), X_45201, Y_45187, z_45188->v, grey2_45176}; call(G.label_60, undefined, t83141, uint32_t(6)); });
(void)({ Value t83145 = get(q2_45195, NM(174), SITE(51801)); Value t83146 = ({ const Value t83143[] = {add(z_45188->v, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83143, uint32_t(2)); }); f4(x_45170, t83145, r4_45202, Y_45187, t83146, ({ const Value t83144 = get(q2_45195, NM(186), SITE(51802)); truthy(t83144) ? t83144 : get(G.C_30, NM(39), SITE(51803)); }), undefined); });
if (truthy(get(q2_45195, NM(125), SITE(51804)))) {
(void)({ const Value t83147[] = {x_45170, get(q2_45195, NM(125), SITE(51805)), add(r4_45202, Value(2.5)), Y_45187, z_45188->v, grey2_45176}; call(G.label_60, undefined, t83147, uint32_t(6)); });
}
if (!looseEqual(get(q2_45195, NM(146), SITE(51806)), null)) {
{
if (less(lengthOf(L5_45185, SITE(51807)), Value(2.0), 0)) {
(void)({ const Value t83148[] = {x_45170, add(add(X_45201, a2_45197), Value(7.0)), Value((num(Y_45187) - 6.0)), Value(Jmax(10.0, (((((num(r4_45202) - num(n3_45198)) - 7.0) - num(X_45201)) - num(a2_45197)) - 7.0))), q2_45195}; call(G.bar2_5451, undefined, t83148, uint32_t(5)); });
} else {
(void)({ const Value t83149[] = {x_45170, X_45201, add(Y_45187, Value(3.0)), all6_45200, q2_45195}; call(G.bar2_5451, undefined, t83149, uint32_t(5)); });
}
}
}
return undefined;
}
// P15 165017
Value f5517(Value l_45340) { 
return ({ const Value t83434 = ({ const Value t83432 = l_45340; ({ const Value t83433[] = {Value(function(w5518, "", 1, {}, 2))}; invoke(t83432, NM(16), SITE(52107), t83433, uint32_t(1)); }); }); ({ const Value t83435[] = {TX(67)}; invoke(t83434, NM(17), SITE(52108), t83435, uint32_t(1)); }); });
}
// function 170894
Value w5645(const Call& c) { (void)c;     Value n3_45854 = c[0]; Value x_45855 = c[1]; 
return add(n3_45854, get(x_45855, NM(2173), SITE(53272)));
}
// function 172188
Value w5682(const Call& c) { (void)c;   const Value q2_45970 = c.fn->held_()[0];  Value k2_45978 = c[0]; 
return Value(!truthy(({ const Value t84870 = q2_45970; ({ const Value t84871[] = {k2_45978}; invoke(t84870, NM(443), SITE(53523), t84871, uint32_t(1)); }); })));
}
// function 172459
Value w5748(const Call& c) { (void)c;   const Value D11_46038 = c.fn->held_()[0];  Value c3_46208 = c[0]; 
return ({ const Value t85382 = D11_46038; ({ const Value t85383[] = {get(c3_46208, NM(495), SITE(54039))}; invoke(t85382, NM(2232), SITE(54040), t85383, uint32_t(1)); }); });
}
// function 175472
Value w5977(const Call& c) { (void)c;   const Value day17_47017 = c.fn->held_()[0];  Value r4_47021 = c[0]; 
return Value(equal(get(get(r4_47021, NM(806), SITE(57136)), NM(576), SITE(57137)), day17_47017));
}
// function 177195
Value w6102(const Call& c) { (void)c;   const Value s2_47433 = c.fn->held_()[0];  Value p2_47452 = c[0]; 
return f6105(p2_47452, ({ const Value t89592 = get(s2_47433, NM(1951), SITE(57833)); !t89592.none() ? t89592 : Value(0.4); }));
}
// boots 177512
Value f6117(Value c2_47520, Value what_47521) { Globals& G = *now_; 
const Value t89717 = c2_47520; needObject(t89717); Value G22_47522 = get(t89717, NM(703), SITE(57910)); Value X_47523 = ({ const Value t89718[] = {get(G22_47522, NM(476), SITE(57911)), Value((num(get(G22_47522, NM(186), SITE(57912))) - 1.1)), add(get(G22_47522, NM(186), SITE(57913)), Value(1.1))}; call(G.clamp45_6040, undefined, t89718, uint32_t(3)); }); bool clu_47524 = equal(what_47521, TX(3006)); Value mx_47525 = add(X_47523, Value(0.98));
return made(SHAPE(1007), {what_47521, listed({add(X_47523, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t89719 = get(c2_47520, NM(1473), SITE(57914)); truthy(t89719) ? t89719 : get(c2_47520, NM(425), SITE(57915)); }), what_47521})}), ({ Arr* t89720 = array(2); spread(t89720, ({ const Value t89721[] = {({ const Value t89722[] = {Value(0.05), Value(1.1)}; call(G.backs2_6031, undefined, t89722, uint32_t(2)); }), TX(4241), Value((-2.0))}; call(G.cue_6035, undefined, t89721, uint32_t(3)); })); spread(t89720, ({ const Value t89723[] = {({ const Value t89724[] = {Value(3.8), Value(4.9)}; call(G.backs2_6031, undefined, t89724, uint32_t(2)); }), TX(4241), Value((-2.0))}; call(G.cue_6035, undefined, t89723, uint32_t(3)); })); Value{t89720}; }), Value(function(w6118, "at", 1, {X_47523, c2_47520, mx_47525, G22_47522, Value(clu_47524)}, 0))});
}
// hang3 177909
Value f6160(Value id_47686, Value f3_47687, Value p_47637, Value X_47632, Value B14_47636, Value k_47631, Value P15_47629) { 
Value q3_47688 = f6159(id_47686, P15_47629);
if (truthy(q3_47688)) {
(void)({ const Value t90050 = p_47637; ({ const Value t90051[] = {({ const Value t90052[] = {get(q3_47688, NM(7), SITE(58086))}; call(X_47632, undefined, t90052, uint32_t(1)); }), Value((num(B14_47636) - (num(get(q3_47688, NM(8), SITE(58087))) * num(k_47631)))), f3_47687}; invoke(t90050, NM(81), SITE(58088), t90051, uint32_t(3)); }); });
}
return undefined;
}
// function 178428
Value w6214(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47821 = truthy(c.fn->held_()[0]); const bool fresh5_47827 = truthy(c.fn->held_()[1]);  Value p2_47834 = c[0]; 
return (clu_47821 ? ({ const Value t90443[] = {p2_47834, made(SHAPE(1006), {Value(fresh5_47827)})}; call(G.clutch_2427, undefined, t90443, uint32_t(2)); }) : ({ const Value t90444[] = {p2_47834}; call(G.gears_2464, undefined, t90444, uint32_t(1)); }));
}
// function 180878
Value w6396(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48395 = c.fn->held_()[0]; const Value t0_48386 = c.fn->held_()[1]; const Value G22_48381 = c.fn->held_()[2]; const Value c3_48389 = c.fn->held_()[3]; const double hx7_48392 = num(c.fn->held_()[4]); const double hy2_48393 = num(c.fn->held_()[5]); const Value l_48391 = c.fn->held_()[6]; const Value c22_48388 = c.fn->held_()[7]; const Value d_48379 = c.fn->held_()[8];  Value p_48397 = c[0]; 
if (less(t_48395, add(t0_48386, Value(0.8)), 0)) {
(void)({ const Value t92273[] = {p_48397, G22_48381}; call(G.wiper_6214, undefined, t92273, uint32_t(2)); });
}
if (truthy(({ const Value t92274[] = {t_48395, add(t0_48386, Value(0.9)), c3_48389}; call(G.on7_6196, undefined, t92274, uint32_t(3)); }))) {
(void)({ const Value t92275 = p_48397; ({ const Value t92276[] = {Value(hx7_48392), Value(hy2_48393), Value(function(w6397, "", 1, {l_48391}, 2))}; invoke(t92275, NM(664), SITE(59247), t92276, uint32_t(3)); }); });
}
if (truthy(({ const Value t92278 = ({ const Value t92277[] = {t_48395, c22_48388, c3_48389}; call(G.on7_6196, undefined, t92277, uint32_t(3)); }); !truthy(t92278) ? t92278 : Value(!equal(get(d_48379, NM(152), SITE(59248)), TX(2747))); }))) {
if (equal(get(d_48379, NM(152), SITE(59249)), TX(766))) { (void)({ const Value t92279[] = {p_48397, get(G22_48381, NM(186), SITE(59250)), Value(1.3)}; call(G.backseat_6225, undefined, t92279, uint32_t(3)); });
 } else { (void)({ const Value t92280[] = {p_48397, get(G22_48381, NM(186), SITE(59251)), Value(1.3), Value(equal(get(d_48379, NM(152), SITE(59252)), TX(4699)))}; call(G.onseat_6224, undefined, t92280, uint32_t(4)); });
 }
}
return undefined;
}
// leaves4 181054
Value f6440(Value c2_48537, Value d_48538) { 
const Value t92456 = c2_48537; needObject(t92456); Value P15_48539 = get(t92456, NM(876), SITE(59382)); Value G22_48540 = get(t92456, NM(703), SITE(59383)); Value X_48541 = add(get(G22_48540, NM(166), SITE(59384)), Value(0.42)); double t0_48542 = 5.0; double t1_48543 = 5.55; double len3_48544 = 15.0; double x02_48545 = (num(get(G22_48540, NM(394), SITE(59385))) - 0.3); double mid6_48546 = (num(add(add(Value((num(get(G22_48540, NM(394), SITE(59386))) - 1.2)), X_48541), Value(1.1))) / 2.0);
return made(SHAPE(1050), {Value(len3_48544), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_48544 - 0.1)), Value(function(w6441, "view", 1, {Value(mid6_48546), G22_48540}, 2)), listed({listed({Value(1.4), TX(3051), TX(4706)}), listed({Value(9.4), TX(3051), TX(4707)})}), listed({listed({Value(0.8), TX(4708), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4708), Value(0.0), Value(0.3)}), listed({Value((t0_48542 - 0.5)), TX(4709), Value(4.0), Value(0.4), Value((t0_48542 - 0.2))}), listed({Value(t0_48542), TX(268), Value(5.0), Value(0.3)}), listed({Value(t1_48543), TX(4710), Value(4.0), Value(0.7)}), listed({Value((t1_48543 + 0.02)), TX(4246), Value(2.0), Value(0.7)})}), Value(function(w6442, "at", 1, {Value(t0_48542), Value(t1_48543), X_48541, d_48538, G22_48540, Value(x02_48545)}, 0))});
}
Value w6440(const Call& c) { (void)c;  return Value(f6440(c[0], c[1])); }
// function 181368
Value w6530(const Call& c) { (void)c;     Value p2_48835 = c[0]; 
return ({ const Value t93002 = p2_48835; ({ const Value t93003[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(791), Value(0.6)}; invoke(t93002, NM(61), SITE(59784), t93003, uint32_t(6)); }); });
}
// booth 181392
Value f6534(Value c2_48848, Value from4_48849, Value wild3_48850) { Globals& G = *now_; 
const Value t93015 = c2_48848; needObject(t93015); Value G22_48851 = get(t93015, NM(703), SITE(59789)); Value col_48852 = (truthy(wild3_48850) ? get(({ Value t93018 = G.WILD_374; element(t93018, ({ const Value t93016 = get(c2_48848, NM(1223), SITE(59790)); ({ const Value t93017[] = {Value(2.0)}; invoke(t93016, NM(74), SITE(59791), t93017, uint32_t(1)); }); })); }), NM(186), SITE(59792)) : get(({ const Value t93019[] = {get(G22_48851, NM(495), SITE(59793)), get(c2_48848, NM(1223), SITE(59794))}; call(G.paintOf_378, undefined, t93019, uint32_t(2)); }), NM(186), SITE(59795))); double A3_48853 = 1.52; double B14_48854 = 3.08; Value way4_48855 = f6522(G22_48851, 0.16, A3_48853, (A3_48853 + 0.06), (B14_48854 - 0.06)); Value look7_48856 = (truthy(wild3_48850) ? made(SHAPE(1110), {TX(4776), Value(0.0), TX(4777), Value(0.95)}) : made(SHAPE(1111), {TX(4778), Value(0.45), TX(4449)})); Value base11_48857 = ({ Obj* t93020 = object(4); copyInto(t93020, G.WHITE35_6246); copyInto(t93020, look7_48856); t93020->put(NM(898), Value(1.0)); t93020->put(NM(512), TX(4779)); Value{t93020}; }); double wx_48858 = (num(get(G22_48851, NM(394), SITE(59796))) - 0.8); double high4_48859 = Jmax(2.95, num(add(get(G22_48851, NM(227), SITE(59797)), Value(0.75)))); Value lx2_48860 = ({ Value t93021 = get(G22_48851, NM(166), SITE(59798)); add(t93021, Value((truthy(get(G22_48851, NM(461), SITE(59799))) ? 0.75 : 0.62))); });
Value host5_48861 = made(SHAPE(1112), {get(c2_48848, NM(425), SITE(59800)), Value((wx_48858 + 0.4)), Value((-1.0)), TX(1396), Value(1.0), Value(1.0)});
Value scene3_48862 = Value(function(w6535, "scene3", 7, {G22_48851, Value(high4_48859), Value(wx_48858), host5_48861}, 2));
return made(SHAPE(1098), {TX(557), Value(4.9), listed({Value(0.16), Value((B14_48854 - 0.02))}), listed({Value(A3_48853), Value(B14_48854)}), Value(function(w6536, "view", 1, {G22_48851, Value(B14_48854)}, 2)), listed({listed({Value(0.5), get(c2_48848, NM(425), SITE(59801)), (truthy(wild3_48850) ? TX(2236) : TX(4780))})}), listed({listed({Value(0.0), TX(4780), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1213), Value(0.0), Value(0.5), Value((A3_48853 - 0.02))}), listed({Value((A3_48853 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48854 - 0.06))}), listed({Value((B14_48854 + 0.15)), TX(4250)})}), Value(function(w6537, "at", 1, {Value(B14_48854), way4_48855, base11_48857, Value(A3_48853), from4_48849, scene3_48862, host5_48861, G22_48851, col_48852, lx2_48860}, 0))});
}
// function 181478
Value w6545(const Call& c) { (void)c;   const Value wx_48902 = c.fn->held_()[0]; const Value h4_48899 = c.fn->held_()[1]; const Value y_48907 = c.fn->held_()[2]; const Value k_48906 = c.fn->held_()[3]; const double l_48909 = num(c.fn->held_()[4]); const double W9_48911 = num(c.fn->held_()[5]); const double r4_48910 = num(c.fn->held_()[6]); const Value t_48904 = c.fn->held_()[7];  Value p2_48921 = c[0]; 
(void)({ const Value t93171 = p2_48921; ({ const Value t93172[] = {wx_48902, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t93171, NM(61), SITE(59888), t93172, uint32_t(8)); }); });
double deep4_48922 = (((num(h4_48899) - num(y_48907)) / num(k_48906)) + 0.1);
(void)({ const Value t93173 = p2_48921; ({ const Value t93174[] = {Value(l_48909), Value((-deep4_48922)), Value(W9_48911), Value(deep4_48922), TX(4798), Value(0.0)}; invoke(t93173, NM(61), SITE(59889), t93174, uint32_t(6)); }); });
(void)({ const Value t93175 = p2_48921; ({ const Value t93176[] = {Value(l_48909), Value((-0.42)), Value(W9_48911), Value(0.13), ({ const Value t93177 = p2_48921; ({ const Value t93178[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4137)}), listed({Value(1.0), TX(4799)})}; invoke(t93177, NM(127), SITE(59890), t93178, uint32_t(6)); }); }), Value(1.0)}; invoke(t93175, NM(61), SITE(59891), t93176, uint32_t(6)); }); });
{ double a2_48924 = (std::floor((l_48909 / 0.09)) * 0.09);
for (; (a2_48924 < r4_48910); (void)(a2_48924 = (a2_48924 + 0.09))) {
(void)({ const Value t93180 = p2_48921; ({ const Value t93181[] = {listed({listed({Value(a2_48924), Value((-0.41))}), listed({Value((a2_48924 + 0.045)), Value((-0.3))})}), TX(4800), Value(0.008)}; invoke(t93180, NM(117), SITE(59892), t93181, uint32_t(3)); }); });
} }
(void)({ const Value t93182 = p2_48921; ({ const Value t93183[] = {Value(l_48909), Value((-0.1)), Value(W9_48911), Value(0.1), TX(1840), Value(1.0)}; invoke(t93182, NM(61), SITE(59893), t93183, uint32_t(6)); }); });
{ double a2_48925 = (std::floor((l_48909 / 0.075)) * 0.075);
for (; (a2_48925 < r4_48910); (void)(a2_48925 = (a2_48925 + 0.075))) {
(void)({ const Value t93185 = p2_48921; ({ const Value t93186[] = {Value((a2_48925 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4798), Value(0.0)}; invoke(t93185, NM(61), SITE(59894), t93186, uint32_t(6)); }); });
} }
(void)({ const Value t93187 = p2_48921; ({ const Value t93188[] = {listed({listed({Value(l_48909), Value(0.0)}), listed({Value(r4_48910), Value(0.0)})}), TX(1864), Value(0.014)}; invoke(t93187, NM(117), SITE(59895), t93188, uint32_t(3)); }); });
{ double a2_48926 = ((std::floor((l_48909 / 1.5)) * 1.5) + 0.4);
for (; (a2_48926 < r4_48910); (void)(a2_48926 = (a2_48926 + 1.5))) {
(void)({ const Value t93190 = p2_48921; ({ const Value t93191[] = {Value(a2_48926), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t93190, NM(61), SITE(59896), t93191, uint32_t(6)); }); });
} }
double f3_48923 = Jmod((num(t_48904) * 0.9), 1.0);
{ double a2_48927 = (std::floor((l_48909 / 0.8)) * 0.8); double n3_48928 = 0.0;
for (; (a2_48927 < r4_48910); (void)(a2_48927 = (a2_48927 + 0.8)), (n3_48928 = (n3_48928 + 1.0))) {
{
double u_48929 = Jmod((f3_48923 + (n3_48928 * 0.37)), 1.0);
(void)({ const Value t93193 = p2_48921; ({ const Value t93194[] = {listed({listed({Value((a2_48927 + 0.3)), Value(((-0.14) - (u_48929 * 0.1)))}), listed({Value((a2_48927 + 0.3)), Value(((-0.2) - (u_48929 * 0.1)))})}), glue({TX(4801), Value((0.28 * std::sin((u_48929 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t93193, NM(117), SITE(59897), t93194, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181635
Value w6581(const Call& c) { Globals& G = *now_; (void)c;   const Value what_49039 = c.fn->held_()[0]; const Value t_49046 = c.fn->held_()[1];  Value p2_49055 = c[0]; 
return (equal(what_49039, TX(3006)) ? ({ const Value t93419[] = {p2_49055, made(SHAPE(1006), {Value(less(t_49046, Value(2.3), 1))})}; call(G.clutch_2427, undefined, t93419, uint32_t(2)); }) : (equal(what_49039, TX(2875)) ? ({ const Value t93420 = p2_49055; ({ const Value t93421[] = {Value(0.0), Value((-0.1)), Value(function(w6582, "", 1, {t_49046}, 2))}; invoke(t93420, NM(664), SITE(60004), t93421, uint32_t(3)); }); }) : ({ const Value t93422[] = {p2_49055, t_49046}; call(G.gears_2464, undefined, t93422, uint32_t(2)); })));
}
// function 181813
Value w6624(const Call& c) { (void)c;   const Value wx_49202 = c.fn->held_()[0]; const Value wy_49203 = c.fn->held_()[1]; const Value t_49205 = c.fn->held_()[2]; const Value wux_49208 = c.fn->held_()[3]; const Value arc2_49206 = c.fn->held_()[4]; const Value gx_49211 = c.fn->held_()[5];  Value p_49213 = c[0]; 
(void)({ const Value t93668 = p_49213; ({ const Value t93669[] = {Value((num(wx_49202) - 0.03)), Value((num(wy_49203) - 0.055)), Value(0.27), Value(0.1), (less(t_49205, Value(3.0), 0) ? TX(4830) : TX(4831)), Value(0.6), Value(0.01)}; invoke(t93668, NM(61), SITE(60143), t93669, uint32_t(7)); }); });
if (less(t_49205, Value(0.5), 1)) {
(void)({ const Value t93670 = p_49213; ({ const Value t93671[] = {listed({listed({Value((num(wx_49202) - 0.03)), add(wy_49203, Value(0.045))}), listed({wux_49208, add(wy_49203, Value(0.045))})}), (truthy(arc2_49206) ? TX(4832) : TX(4833)), Value(0.012)}; invoke(t93670, NM(117), SITE(60144), t93671, uint32_t(3)); }); });
}
if (less(t_49205, Value(3.4), 1)) {
(void)({ const Value t93672 = p_49213; ({ const Value t93673[] = {listed({listed({Value((num(wx_49202) - 0.03)), add(wy_49203, Value(0.045))}), listed({gx_49211, add(wy_49203, Value(0.045))})}), TX(1864), Value(0.014)}; invoke(t93672, NM(117), SITE(60145), t93673, uint32_t(3)); }); });
}
return undefined;
}
// make5 181885
Value f6643(Value id_49288, Value c2_49289) { Globals& G = *now_; 
if (truthy(({ const Value t93791 = ({ const bool t93789 = equal(id_49288, TX(4240)); !t93789 ? Value(t93789) : get(c2_49289, NM(806), SITE(60220)); }); !truthy(t93791) ? t93791 : ({ const Value t93790[] = {get(get(c2_49289, NM(806), SITE(60221)), NM(495), SITE(60222))}; call(G.stubs_2499, undefined, t93790, uint32_t(1)); }); }))) {
(void)(id_49288 = TX(4817));
}
Value G22_49290 = get(c2_49289, NM(703), SITE(60223)); Value own9_49291 = ({ Value t93793; t93793 = ({ const Value t93795 = ({ Value t93794 = G.OWN9_6234; element(t93794, get(c2_49289, NM(673), SITE(60224))); }); if (t93795.none()) goto L93792; const Value t93796 = get(t93795, NM(2190), SITE(60225)); if (t93796.none()) goto L93792; ({ const Value t93797[] = {id_49288, c2_49289, G.ACTS2_6270}; call(t93796, t93795, t93797, uint32_t(3)); }); }); L93792: t93793; });
if (truthy(own9_49291)) {
return own9_49291;
}
if (truthy(get(G22_49290, NM(461), SITE(60226)))) {
{
if (truthy(({ const Value t93798 = listed({TX(1563), TX(3005), TX(3006), TX(4239), TX(2875)}); ({ const Value t93799[] = {id_49288}; invoke(t93798, NM(443), SITE(60227), t93799, uint32_t(1)); }); }))) {
return f6575(c2_49289, id_49288);
}
if (truthy(({ const Value t93800 = listed({TX(4817), TX(2582), TX(2557), TX(4240), TX(4822)}); ({ const Value t93801[] = {id_49288}; invoke(t93800, NM(443), SITE(60228), t93801, uint32_t(1)); }); }))) {
return ({ Obj* t93802 = object(2); copyInto(t93802, f6575(c2_49289, TX(4239))); t93802->put(NM(210), listed({listed({Value(1.0), get(c2_49289, NM(425), SITE(60229)), ({ const Value t93804 = ({ Value t93803 = made(SHAPE(1148), {TX(2557), TX(2582), TX(4240), TX(4817)}); element(t93803, id_49288); }); truthy(t93804) ? t93804 : TX(4817); })})})); Value{t93802}; });
}
if (equal(id_49288, TX(3019))) {
{
Value a2_49292 = f6575(c2_49289, TX(1563));
return ({ Obj* t93805 = object(9); copyInto(t93805, a2_49292); t93805->put(NM(80), TX(3019)); t93805->put(NM(34), Value(1.0)); t93805->put(NM(85), Value(8.6)); t93805->put(NM(485), listed({Value(0.0), Value(8.6)})); t93805->put(NM(210), listed({listed({Value(0.8), get(c2_49289, NM(425), SITE(60230)), TX(3019)}), listed({Value(6.6), get(c2_49289, NM(425), SITE(60231)), TX(4393)})})); t93805->put(NM(1139), listed({Value(5.6), Value(6.2)})); t93805->put(NM(2412), ({ Arr* t93806 = array(1); spread(t93806, ({ const Value t93809 = ({ const Value t93807 = get(a2_49292, NM(2412), SITE(60232)); ({ const Value t93808[] = {Value(function(w6644, "", 1, {}, 2))}; invoke(t93807, NM(70), SITE(60233), t93808, uint32_t(1)); }); }); ({ const Value t93810[] = {Value(function(w6645, "", 1, {}, 2))}; invoke(t93809, NM(16), SITE(60234), t93810, uint32_t(1)); }); })); Value{t93806}; })); t93805->put(NM(81), Value(function(w6646, "at", 1, {a2_49292, c2_49289}, 2))); Value{t93805}; });
}
}
}
}
return ({ const Value t93813 = ({ const Value t93812 = ({ Value t93811 = G.ACTS2_6270; element(t93811, id_49288); }); truthy(t93812) ? t93812 : get(G.ACTS2_6270, NM(2417), SITE(60235)); }); ({ const Value t93814[] = {c2_49289}; call(t93813, undefined, t93814, uint32_t(1)); }); });
}
// function 184367
Value w6688(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49525 = c.fn->held_()[0]; const Value what_49523 = c.fn->held_()[1];  Value p_49528 = c[0]; 
return ({ const Value t94239[] = {p_49528, x_49525, Value(1.13), what_49523}; call(G.over23_6357, undefined, t94239, uint32_t(4)); });
}
// filmOf2 184432
Value f6702(Value a2_49587, Value s2_49588, Value n3_49589, Value coat3_49590) { Globals& G = *now_; 
Value l_49591 = ({ const Value t94353 = get(s2_49588, NM(1310), SITE(60652)); ({ const Value t94354[] = {Value(function(w6703, "", 1, {n3_49589}, 2))}; invoke(t94353, NM(208), SITE(60653), t94354, uint32_t(1)); }); }); Value said2_49592 = ({ const Value t94360 = ({ Value t94356; t94356 = ({ const Value t94359 = ({ const Value t94357 = get(n3_49589, NM(2278), SITE(60654)); ({ const Value t94358[] = {Value((-1.0))}; invoke(t94357, NM(81), SITE(60655), t94358, uint32_t(1)); }); }); if (t94359.none()) goto L94355; get(t94359, NM(174), SITE(60656)); }); L94355: t94356; }); truthy(t94360) ? t94360 : TX(2); });
if (equal(a2_49587, TX(4888))) {
{
Value q2_49596 = ({ const Value t94361 = get(n3_49589, NM(1310), SITE(60657)); ({ const Value t94362[] = {Value(function(w6705, "", 1, {s2_49588}, 2))}; invoke(t94361, NM(208), SITE(60658), t94362, uint32_t(1)); }); }); Value o_49597 = ({ const Value t94365 = q2_49596; !truthy(t94365) ? t94365 : ({ const Value t94363 = get(s2_49588, NM(1310), SITE(60659)); ({ const Value t94364[] = {Value(function(w6707, "", 1, {q2_49596}, 2))}; invoke(t94363, NM(208), SITE(60660), t94364, uint32_t(1)); }); }); });
if (truthy(q2_49596)) {
return made(SHAPE(1094), {TX(4888), ({ Obj* t94366 = object(2); copyInto(t94366, ({ const Value t94367[] = {n3_49589, q2_49596, coat3_49590}; call(G.dataOf_6359, undefined, t94367, uint32_t(3)); })); t94366->put(NM(101), (({ Value t94368 = get(q2_49596, NM(774), SITE(60661)); less(t94368, get(o_49597, NM(774), SITE(60662)), 0); }) ? TX(4867) : TX(3488))); Value{t94366}; })});
}
if (truthy(l_49591)) {
return made(SHAPE(1094), {TX(4888), ({ Obj* t94369 = object(2); copyInto(t94369, ({ const Value t94370[] = {n3_49589, l_49591, coat3_49590}; call(G.dataOf_6359, undefined, t94370, uint32_t(3)); })); t94369->put(NM(101), (truthy(({ const Value t94371 = regex(TX(4889), ""); ({ const Value t94372[] = {said2_49592}; invoke(t94371, NM(72), SITE(60663), t94372, uint32_t(1)); }); })) ? TX(4861) : TX(4862))); Value{t94369}; })});
}
}
}
if (truthy(({ const Value t94378 = ({ const Value t94375 = ({ const Value t94373 = listed({TX(4890), TX(4891)}); ({ const Value t94374[] = {a2_49587}; invoke(t94373, NM(443), SITE(60664), t94374, uint32_t(1)); }); }); !truthy(t94375) ? t94375 : l_49591; }); !truthy(t94378) ? t94378 : ({ const Value t94376 = get(n3_49589, NM(1508), SITE(60665)); ({ const Value t94377[] = {Value(function(w6708, "", 1, {l_49591}, 2))}; invoke(t94376, NM(73), SITE(60666), t94377, uint32_t(1)); }); }); }))) {
return made(SHAPE(1094), {TX(4890), ({ Obj* t94379 = object(2); copyInto(t94379, ({ const Value t94380[] = {n3_49589, l_49591, coat3_49590}; call(G.dataOf_6359, undefined, t94380, uint32_t(3)); })); t94379->put(NM(620), Value((equal(a2_49587, TX(4891)) ? 1.0 : 0.0))); Value{t94379}; })});
}
Value gone2_49593 = ({ const Value t94381 = get(s2_49588, NM(1508), SITE(60667)); ({ const Value t94382[] = {Value(function(w6709, "", 1, {n3_49589}, 2))}; invoke(t94381, NM(208), SITE(60668), t94382, uint32_t(1)); }); });
if (truthy(({ const Value t94386 = ({ const Value t94383 = gone2_49593; !truthy(t94383) ? t94383 : Value(!truthy(get(gone2_49593, NM(2146), SITE(60669)))); }); !truthy(t94386) ? t94386 : ({ const bool t94385 = equal(a2_49587, TX(4892)); t94385 ? Value(t94385) : ({ const bool t94384 = equal(a2_49587, TX(3166)); !t94384 ? Value(t94384) : get(gone2_49593, NM(2174), SITE(60670)); }); }); }))) {
{
Value t_49604 = ({ const Value t94391 = ({ const Value t94389 = ({ const Value t94387 = get(n3_49589, NM(2278), SITE(60671)); ({ const Value t94388[] = {Value(function(w6711, "", 1, {}, 2))}; invoke(t94387, NM(16), SITE(60672), t94388, uint32_t(1)); }); }); ({ const Value t94390[] = {TX(2063)}; invoke(t94389, NM(17), SITE(60673), t94390, uint32_t(1)); }); }); ({ const Value t94392[] = {Value((-1600.0))}; invoke(t94391, NM(74), SITE(60674), t94392, uint32_t(1)); }); });
return made(SHAPE(1094), {TX(3888), made(SHAPE(1169), {get(gone2_49593, NM(495), SITE(60675)), ({ const Value t94393[] = {gone2_49593}; call(coat3_49590, undefined, t94393, uint32_t(1)); }), ({ const Value t94394[] = {gone2_49593}; call(G.marks4_6341, undefined, t94394, uint32_t(1)); }), get(n3_49589, NM(2121), SITE(60676)), ({ double t94395 = ((num(get(n3_49589, NM(678), SITE(60677))) - 1.0) * 20.0); add(Value(t94395), get(n3_49589, NM(2121), SITE(60678))); }), (equal(a2_49587, TX(4892)) ? TX(4879) : (truthy(({ const Value t94398 = regex(TX(4895), ""); ({ const Value t94399[] = {t_49604}; invoke(t94398, NM(72), SITE(60680), t94399, uint32_t(1)); }); })) ? TX(1168) : (truthy(({ const Value t94396 = regex(TX(4894), ""); ({ const Value t94397[] = {t_49604}; invoke(t94396, NM(72), SITE(60679), t94397, uint32_t(1)); }); })) ? TX(4212) : TX(4893))))})});
}
}
return null;
}
// function 196280
Value w6882(const Call& c) { (void)c;     Value q2_50225 = c[0]; 
return get(q2_50225, NM(495), SITE(62536));
}
// angle 197671
Value w6917(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6985, NM(2648), SITE(63946));
}
// lens 711
Value w7015(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(64670)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(64671))) - 956.0)) > 0.4)));
}
// function 1121
Value w7102(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_50937 = num(c.fn->held_()[0]); const double foot8_50941 = num(c.fn->held_()[1]); const Value b_50957 = c.fn->held_()[2]; const double fs_50940 = num(c.fn->held_()[3]); const double over25_50942 = num(c.fn->held_()[4]); const Value cw_50936 = c.fn->held_()[5]; const Value row9_50935 = c.fn->held_()[6]; const Value h4_50933 = c.fn->held_()[7]; const double L5_50934 = num(c.fn->held_()[8]); const Value w_50932 = c.fn->held_()[9]; const double y02_50938 = num(c.fn->held_()[10]);  Value c2_50958 = c[0]; Value i_50959 = c[1]; 
const Value t98979 = listOf(f7097(i_50959, row9_50935, cw_50936, h4_50933, ch2_50937, L5_50934, w_50932, y02_50938)); Value px3_50960 = element(t98979, 0.0); Value py2_50961 = element(t98979, 1.0); double y_50962 = (num(add(py2_50961, Value(ch2_50937))) - foot8_50941);
(void)({ const Value t98980[] = {b_50957, element(c2_50958, 1.0), px3_50960, Value(((y_50962 - (fs_50940 * 0.82)) - over25_50942)), Value(13.0)}; call(G.label_60, undefined, t98980, uint32_t(5)); });
(void)({ const Value t98982 = ({ const Value t98981[] = {Value(12.0)}; call(G.F_31, undefined, t98981, uint32_t(1)); }); set(b_50957, NM(26), t98982, SITE(65303)); t98982; });
(void)({ const Value t98983 = get(G.C_30, NM(215), SITE(65304)); set(b_50957, NM(27), t98983, SITE(65305)); t98983; });
(void)({ const Value t98984 = TX(9); set(b_50957, NM(31), t98984, SITE(65306)); t98984; });
(void)({ const Value t98985 = b_50957; ({ const Value t98986[] = {element(c2_50958, 2.0), Value((num(add(px3_50960, cw_50936)) - 2.0)), Value((y_50962 - 6.0))}; invoke(t98985, NM(33), SITE(65307), t98986, uint32_t(3)); }); });
(void)({ const Value t98987 = TX(13); set(b_50957, NM(31), t98987, SITE(65308)); t98987; });
(void)({ const Value t98988 = get(G.C_30, NM(49), SITE(65309)); set(b_50957, NM(27), t98988, SITE(65310)); t98988; });
(void)({ const Value t98989 = b_50957; ({ const Value t98990[] = {px3_50960, Value(y_50962), cw_50936, Value(2.0)}; invoke(t98989, NM(46), SITE(65311), t98990, uint32_t(4)); }); });
{ double k_50963 = 0.0;
for (; (k_50963 <= 10.0); (k_50963 = (k_50963 + 1.0))) {
{
(void)({ const Value t98992 = (truthy(Jmod(k_50963, 5.0)) ? TX(5440) : TX(2925)); set(b_50957, NM(27), t98992, SITE(65312)); t98992; });
(void)({ const Value t98993 = b_50957; ({ const Value t98994[] = {add(px3_50960, Value((({ double t98995 = (num(cw_50936) - 1.0); (t98995 * k_50963); }) / 10.0))), Value((y_50962 + 2.0)), Value(1.0), Value((truthy(Jmod(k_50963, 5.0)) ? 2.0 : 4.0))}; invoke(t98993, NM(46), SITE(65313), t98994, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 1282
Value w7120(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51079 = c.fn->held_()[0]; const double L5_51074 = num(c.fn->held_()[1]); const double lh_51073 = num(c.fn->held_()[2]); const Value w_51071 = c.fn->held_()[3]; const double R6_51075 = num(c.fn->held_()[4]);  const Value t99248 = listOf(c[0]); Value name_51080 = element(t99248, 1.0); Value k_51081 = c[1]; 
(void)({ const Value t99249 = get(G.C_30, NM(49), SITE(65548)); set(b_51079, NM(27), t99249, SITE(65549)); t99249; });
(void)({ const Value t99250 = b_51079; ({ const Value t99251[] = {Value(L5_51074), Value((Jround((num(add(k_51081, Value(1.0))) * lh_51073)) - 1.0)), w_51071, Value(1.0)}; invoke(t99250, NM(46), SITE(65550), t99251, uint32_t(4)); }); });
(void)({ const Value t99252[] = {b_51079, name_51080, Value(((num(w_51071) - R6_51075) + 6.0)), Value(((num(k_51081) * lh_51073) + 14.0)), Value(12.0)}; call(G.label_60, undefined, t99252, uint32_t(5)); });
return undefined;
}
// max 2613
Value w7245(const Call& c) { (void)c;      
return Value(11000.0);
}
// oilt 4384
Value w7356(const Call& c) { (void)c;     Value p_52610 = c[0]; Value x_52611 = c[1]; Value y_52612 = c[2]; Value h4_52613 = c[3]; Value c2_52614 = c[4]; Value w_52615 = c[5]; 
double q2_52616 = (num(h4_52613) / 2.0); double X_52617 = (num(x_52611) - (q2_52616 * 0.5));
(void)({ const Value t102953 = p_52610; ({ const Value t102954[] = {c2_52614, w_52615, Value(X_52617), Value((num(y_52612) - q2_52616)), Value(X_52617), add(y_52612, Value((q2_52616 * 0.4)))}; invoke(t102953, NM(49), SITE(67776), t102954, uint32_t(6)); }); });
(void)({ const Value t102955 = p_52610; ({ const Value t102956[] = {c2_52614, w_52615, Value(X_52617), Value((num(y_52612) - (q2_52616 * 0.8))), Value((X_52617 + (q2_52616 * 0.45))), Value((num(y_52612) - (q2_52616 * 0.8)))}; invoke(t102955, NM(49), SITE(67777), t102956, uint32_t(6)); }); });
(void)({ const Value t102957 = p_52610; ({ const Value t102958[] = {c2_52614, w_52615, Value(X_52617), Value((num(y_52612) - (q2_52616 * 0.3))), Value((X_52617 + (q2_52616 * 0.45))), Value((num(y_52612) - (q2_52616 * 0.3)))}; invoke(t102957, NM(49), SITE(67778), t102958, uint32_t(6)); }); });
(void)({ const Value t102959 = p_52610; ({ const Value t102960[] = {Value(X_52617), add(y_52612, Value((q2_52616 * 0.62))), Value((q2_52616 * 0.34)), c2_52614}; invoke(t102959, NM(349), SITE(67779), t102960, uint32_t(4)); }); });
(void)({ const Value t102961 = p_52610; ({ const Value t102962[] = {c2_52614, w_52615, add(x_52611, Value((q2_52616 * 0.62))), Value((num(y_52612) - (q2_52616 * 0.15))), add(x_52611, Value((q2_52616 * 0.24))), add(y_52612, Value((q2_52616 * 0.5))), add(x_52611, Value((q2_52616 * 0.4))), add(y_52612, Value((q2_52616 * 0.9))), add(x_52611, Value((q2_52616 * 0.84))), add(y_52612, Value((q2_52616 * 0.9))), add(x_52611, Value(q2_52616)), add(y_52612, Value((q2_52616 * 0.5))), add(x_52611, Value((q2_52616 * 0.62))), Value((num(y_52612) - (q2_52616 * 0.15)))}; invoke(t102961, NM(49), SITE(67780), t102962, uint32_t(14)); }); });
return undefined;
}
// rnd5 4727
double f7394(Box* s2_52879) { 
return (num((s2_52879->v = Value(Jmod((num(s2_52879->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// press 5012
Value w7440(const Call& c) { (void)c;     Value t_53111 = c[0]; Value D11_53112 = c[1]; 
return Value((equal(get(get(D11_53112, NM(1137), SITE(68356)), NM(2058), SITE(68357)), TX(1326)) ? (num(({ const Value t103800 = get(t_53111, NM(16), SITE(68352)); truthy(t103800) ? t103800 : Value(0.0); })) / 1.1) : ({ Value t103802 = add(({ const Value t103801 = get(t_53111, NM(2054), SITE(68353)); truthy(t103801) ? t103801 : Value(0.0); }), Value(0.4)); (num(t103802) / ((num(get(get(D11_53112, NM(1137), SITE(68354)), NM(2054), SITE(68355))) * 1.6) + 0.4)); })));
}
// back 5854
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value p_53441 = c[0]; Value S44_53442 = c[1]; 
Value x_53443 = get(p_53441, NM(7), SITE(69166));
Box* s2_53444 = box(Value(9.0));
Value edge7_53446 = Value(array());

(void)f7506((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge7_53446, s2_53444);
(void)f7506(104.0, (-96.0), 111.0, 88.0, 13.0, edge7_53446, s2_53444);
(void)f7506(111.0, 88.0, (-104.0), 95.0, 15.0, edge7_53446, s2_53444);
(void)f7506((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge7_53446, s2_53444);
(void)({ const Value t105091 = p_53441; ({ const Value t105092[] = {({ const Value t105093 = edge7_53446; ({ const Value t105094[] = {Value(function(w7507, "", 2, {}, 2))}; invoke(t105093, NM(16), SITE(69167), t105094, uint32_t(1)); }); }), Value(0.0), TX(6423)}; invoke(t105091, NM(581), SITE(69168), t105092, uint32_t(3)); }); });
(void)({ const Value t105095 = p_53441; ({ const Value t105096[] = {edge7_53446, Value(0.0), TX(6424)}; invoke(t105095, NM(581), SITE(69169), t105096, uint32_t(3)); }); });
(void)({ const Value t105097 = x_53443; invoke(t105097, NM(35), SITE(69170), nullptr, uint32_t(0)); });
(void)({ const Value t105098 = x_53443; invoke(t105098, NM(121), SITE(69171), nullptr, uint32_t(0)); });
{ double i_53458 = (-100.0);
for (; (i_53458 < 100.0); (void)(i_53458 = (i_53458 + 7.0))) {
(void)({ const Value t105100 = p_53441; ({ const Value t105101[] = {TX(6425), Value(1.6), Value((-115.0)), Value(i_53458), Value(115.0), Value((i_53458 + 2.0))}; invoke(t105100, NM(49), SITE(69172), t105101, uint32_t(6)); }); });
} }
(void)({ const Value t105102 = p_53441; ({ const Value t105103[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6426)}; invoke(t105102, NM(476), SITE(69173), t105103, uint32_t(6)); }); });
(void)({ const Value t105104 = x_53443; invoke(t105104, NM(40), SITE(69174), nullptr, uint32_t(0)); });
for (Walk t105105(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t105105.next();) { const Value t105106 = listOf(t105105.now()); Value a2_53459 = element(t105106, 0.0); Value b_53460 = element(t105106, 1.0); Value r4_53461 = element(t105106, 2.0);
{
(void)({ const Value t105107 = x_53443; invoke(t105107, NM(35), SITE(69175), nullptr, uint32_t(0)); });
(void)({ const Value t105108 = x_53443; ({ const Value t105109[] = {a2_53459, b_53460}; invoke(t105108, NM(187), SITE(69176), t105109, uint32_t(2)); }); });
(void)({ const Value t105110 = x_53443; ({ const Value t105111[] = {r4_53461}; invoke(t105110, NM(279), SITE(69177), t105111, uint32_t(1)); }); });
(void)({ const Value t105112 = p_53441; ({ const Value t105113[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6427), TX(6428), Value(0.8)}; invoke(t105112, NM(476), SITE(69178), t105113, uint32_t(8)); }); });
(void)({ const Value t105114 = x_53443; invoke(t105114, NM(40), SITE(69179), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105115 = TX(225); set(x_53443, NM(325), t105115, SITE(69180)); t105115; });
(void)({ const Value t105116 = p_53441; ({ const Value t105117[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(4169), ({ const Value t105118 = p_53441; ({ const Value t105119[] = {S44_53442, Value(0.0)}; invoke(t105118, NM(1502), SITE(69181), t105119, uint32_t(2)); }); }), ({ const Value t105120 = p_53441; ({ const Value t105121[] = {S44_53442, get(S44_53442, NM(130), SITE(69182))}; invoke(t105120, NM(1502), SITE(69183), t105121, uint32_t(2)); }); })}; invoke(t105116, NM(48), SITE(69184), t105117, uint32_t(7)); }); });
(void)({ const Value t105122 = TX(241); set(x_53443, NM(325), t105122, SITE(69185)); t105122; });
(void)({ const Value t105123 = p_53441; ({ const Value t105124[] = {S44_53442, Value(76.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6429), TX(6429), Value(0.0)}), TX(6430)})}; invoke(t105123, NM(2733), SITE(69186), t105124, uint32_t(3)); }); });
(void)({ const Value t105125 = p_53441; ({ const Value t105126[] = {S44_53442, Value(53.0), Value(17.0), TX(6429), made(SHAPE(1296), {made(SHAPE(1365), {Value(0.62), Value(0.13), Value(0.9), TX(225), Value(0.07)}), TX(6430)})}; invoke(t105125, NM(2734), SITE(69187), t105126, uint32_t(5)); }); });
(void)({ const Value t105127 = TX(6430); set(x_53443, NM(289), t105127, SITE(69188)); t105127; });
(void)({ const double t105128 = 2.4; set(x_53443, NM(290), Value(t105128), SITE(69189)); t105128; });
(void)({ const Value t105129 = x_53443; invoke(t105129, NM(119), SITE(69190), nullptr, uint32_t(0)); });
Value A3_53448 = ({ const Value t105130 = p_53441; ({ const Value t105131[] = {S44_53442, get(S44_53442, NM(24), SITE(69191))}; invoke(t105130, NM(1502), SITE(69192), t105131, uint32_t(2)); }); }); Value Z7_53449 = ({ const Value t105132 = p_53441; ({ const Value t105133[] = {S44_53442, get(S44_53442, NM(130), SITE(69193))}; invoke(t105132, NM(1502), SITE(69194), t105133, uint32_t(2)); }); });
{ double i_53462 = 0.0;
for (; (i_53462 <= 22.0); (i_53462 = (i_53462 + 1.0))) {
{
Value q2_53463 = ({ const Value t105135[] = {A3_53448, Z7_53449, Value((i_53462 / 22.0))}; call(G.mix_138, undefined, t105135, uint32_t(3)); }); double k_53464 = (truthy(double(i32(i_53462) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t105136 = x_53443; ({ const Value t105137[] = {Value(((-2.0) + (std::cos(num(q2_53463)) * k_53464))), Value(((-8.0) + (std::sin(num(q2_53463)) * k_53464)))}; invoke(t105136, NM(276), SITE(69195), t105137, uint32_t(2)); }); });
}
} }
(void)({ const Value t105138 = x_53443; invoke(t105138, NM(291), SITE(69196), nullptr, uint32_t(0)); });
(void)({ const Value t105139 = p_53441; ({ const Value t105140[] = {add(TX(6431), get(S44_53442, NM(2735), SITE(69197))), Value((-2.0)), Value(34.0), Value(10.5), TX(6432), made(SHAPE(1343), {TX(4927), Value(700.0), Value(62.0)})}; invoke(t105139, NM(39), SITE(69198), t105140, uint32_t(6)); }); });
for (Walk t105141(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6433)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6434)})})); t105141.next();) { const Value t105142 = listOf(t105141.now()); Value a2_53465 = element(t105142, 0.0); Value b_53466 = element(t105142, 1.0); Value w_53467 = element(t105142, 2.0); Value h4_53468 = element(t105142, 3.0); Value r4_53469 = element(t105142, 4.0); Value c2_53470 = element(t105142, 5.0);
{
(void)({ const Value t105143 = x_53443; invoke(t105143, NM(35), SITE(69199), nullptr, uint32_t(0)); });
(void)({ const Value t105144 = x_53443; ({ const Value t105145[] = {a2_53465, b_53466}; invoke(t105144, NM(187), SITE(69200), t105145, uint32_t(2)); }); });
(void)({ const Value t105146 = x_53443; ({ const Value t105147[] = {r4_53469}; invoke(t105146, NM(279), SITE(69201), t105147, uint32_t(1)); }); });
(void)({ const Value t105148 = p_53441; ({ const Value t105149[] = {Value((((-num(w_53467)) / 2.0) + 1.5)), Value((((-num(h4_53468)) / 2.0) + 2.5)), w_53467, h4_53468, Value(0.0), TX(6435)}; invoke(t105148, NM(476), SITE(69202), t105149, uint32_t(6)); }); });
(void)({ const Value t105150 = p_53441; ({ const Value t105151[] = {Value(((-num(w_53467)) / 2.0)), Value(((-num(h4_53468)) / 2.0)), w_53467, h4_53468, Value(0.0), c2_53470}; invoke(t105150, NM(476), SITE(69203), t105151, uint32_t(6)); }); });
(void)({ const Value t105152 = x_53443; invoke(t105152, NM(40), SITE(69204), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105153 = p_53441; ({ const Value t105154[] = {TX(6436), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t105153, NM(49), SITE(69205), t105154, uint32_t(10)); }); });
(void)({ const Value t105155 = p_53441; ({ const Value t105156[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6436)}; invoke(t105155, NM(476), SITE(69206), t105156, uint32_t(6)); }); });
return undefined;
}
// function 6225
Value w7532(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53610 = c.fn->held_()[0];  Value i_53616 = c[0]; Value f3_53617 = c[1]; 
return ({ const Value t105640 = self; ({ const Value t105641[] = {p_53610, f3_53617, TX(6527)}; invoke(t105640, NM(433), SITE(69514), t105641, uint32_t(3)); }); });
}
// function 6403
Value w7552(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53693 = c.fn->held_()[0]; const Value S44_53694 = c.fn->held_()[1];  Value i_53699 = c[0]; Value f3_53700 = c[1]; 
return ({ const Value t105911 = self; ({ const Value t105912[] = {p_53693, f3_53700, (({ double t105913 = (num(f3_53700) * num(get(S44_53694, NM(130), SITE(69689)))); less(Value(t105913), get(S44_53694, NM(24), SITE(69690)), 3); }) ? TX(6567) : TX(6568))}; invoke(t105911, NM(1726), SITE(69691), t105912, uint32_t(3)); }); });
}
// setCar 6956
Value w7617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_53948 = c[0]; Value t106638 = c[1]; if (t106638.undef()) t106638 = Value(1.0); Value limiter_53949 = t106638; 
(void)({ const Value t106639 = car3_53948; set(self, NM(1137), t106639, SITE(70191)); t106639; });
(void)({ const Value t106640 = limiter_53949; set(self, NM(2765), t106640, SITE(70192)); t106640; });
Value D11_53950 = ({ const Value t106647 = (truthy(get(self, NM(424), SITE(70195))) ? G.PLAIN_172 : ({ const Value t106646 = ({ const Value t106645 = ({ const Value t106641 = G.EXTRA_176; ({ const Value t106642[] = {Value(function(w7618, "", 1, {self}, 2))}; invoke(t106641, NM(208), SITE(70193), t106642, uint32_t(1)); }); }); truthy(t106645) ? t106645 : ({ Value t106644 = G.DIALS_174; element(t106644, ({ const Value t106643[] = {get(car3_53948, NM(495), SITE(70194))}; call(G.bodyOf_127, undefined, t106643, uint32_t(1)); })); }); }); truthy(t106646) ? t106646 : G.PLAIN_172; })); set(self, NM(550), t106647, SITE(70196)); t106647; }); Value red_53951 = get(car3_53948, NM(2005), SITE(70197));
Value major_53952 = ({ const Value t106653 = ({ Value t106649; t106649 = ({ const Value t106650 = D11_53950; const Value t106651 = get(t106650, NM(2755), SITE(70198)); if (t106651.none()) goto L106648; ({ const Value t106652[] = {red_53951}; call(t106651, t106650, t106652, uint32_t(1)); }); }); L106648: t106649; }); truthy(t106653) ? t106653 : Value((less(red_53951, Value(12500.0), 1) ? 2000.0 : (less(red_53951, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_53953 = ({ const Value t106654 = get(D11_53950, NM(1625), SITE(70199)); truthy(t106654) ? t106654 : Value((less(red_53951, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_53954 = (truthy(({ const bool t106657 = ({ Value t106656 = ({ const Value t106655[] = {get(car3_53948, NM(495), SITE(70200))}; call(G.bodyOf_127, undefined, t106655, uint32_t(1)); }); !equal(t106656, get(car3_53948, NM(495), SITE(70201))); }); !t106657 ? Value(t106657) : Value(Jmod(num(major_53952), num(by3_53953))); })) ? Value(100.0) : by3_53953); Value max13_53955 = ({ const Value t106663 = ({ Value t106659; t106659 = ({ const Value t106660 = D11_53950; const Value t106661 = get(t106660, NM(130), SITE(70202)); if (t106661.none()) goto L106658; ({ const Value t106662[] = {red_53951, limiter_53949}; call(t106661, t106660, t106662, uint32_t(2)); }); }); L106658: t106659; }); truthy(t106663) ? t106663 : Value((std::ceil(((num(red_53951) * Jmax(1.1, (num(limiter_53949) * 1.05))) / num(major_53952))) * num(major_53952))); }); Value sc_53956 = ({ const Value t106664 = get(D11_53950, NM(1245), SITE(70203)); truthy(t106664) ? t106664 : Value(object()); });
(void)({ const Value t106674 = ({ Obj* t106665 = object(11); t106665->put(NM(7), Value(0.0)); t106665->put(NM(8), Value(0.0)); t106665->put(NM(61), Value(80.0)); t106665->put(NM(2730), Value((-130.0))); t106665->put(NM(2731), Value(130.0)); copyInto(t106665, sc_53956); t106665->put(NM(708), ({ const Value t106671 = ({ Value t106667; t106667 = ({ const Value t106668 = sc_53956; const Value t106669 = get(t106668, NM(708), SITE(70204)); if (t106669.none()) goto L106666; ({ const Value t106670[] = {red_53951}; call(t106669, t106668, t106670, uint32_t(1)); }); }); L106666: t106667; }); truthy(t106671) ? t106671 : null; })); t106665->put(NM(2755), major_53952); t106665->put(NM(2735), mult_53954); t106665->put(NM(130), max13_53955); t106665->put(NM(24), ({ const Value t106673 = ({ Value t106672 = G.RED_185; element(t106672, get(car3_53948, NM(495), SITE(70205))); }); truthy(t106673) ? t106673 : red_53951; })); Value{t106665}; }); set(self, NM(846), t106674, SITE(70206)); t106674; });
(void)({ const Value t106675 = max13_53955; set(self, NM(130), t106675, SITE(70207)); t106675; });
(void)({ const bool t106676 = true; set(get(self, NM(103), SITE(70208)), NM(2569), Value(t106676), SITE(70209)); t106676; });
(void)({ const double t106677 = 0.0; set(self, NM(298), Value(t106677), SITE(70210)); t106677; });
(void)({ const Value t106678 = get(self, NM(989), SITE(70211)); invoke(t106678, NM(530), SITE(70212), nullptr, uint32_t(0)); });
(void)({ const Value t106679 = get(self, NM(814), SITE(70213)); set(self, NM(610), t106679, SITE(70214)); t106679; });
(void)({ const Value t106680 = get(self, NM(424), SITE(70215)); set(self, NM(2766), t106680, SITE(70216)); t106680; });
return undefined;
}
// v 7511
Value w7677(const Call& c) { Globals& G = *now_; (void)c;     Value t_54291 = c[0]; 
return Value(({ double t107433 = std::fabs(num(({ const Value t107432 = get(t_54291, NM(1991), SITE(71073)); truthy(t107432) ? t107432 : Value(0.0); }))); (t107433 * num(get(G.U_21, NM(152), SITE(71074)))); }));
}
// on 7766
Value w7704(const Call& c) { Globals& G = *now_; (void)c;     Value p_54425 = c[0]; Value v_54426 = c[1]; Value t_54427 = c[2]; 
Value I2_54428 = TX(6747); double n3_54430 = 38.0;
{ double i_54432 = 0.0;
for (; (i_54432 < n3_54430); (i_54432 = (i_54432 + 1.0))) {
(void)({ const Value t107632[] = {p_54425, Value(0.0), Value(4.2), Value((({ double t107634 = (i_54432 / n3_54430); (t107634 >= ({ Value t107633 = get(v_54426, NM(24), SITE(71236)); (num(t107633) / num(get(v_54426, NM(130), SITE(71237)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7705((i_54432 / n3_54430)), Value(0.012)), Value((num(f7705(((i_54432 + 1.0) / n3_54430))) - 0.012)), (({ double t107636 = (i_54432 / n3_54430); (t107636 < ({ Value t107635 = get(v_54426, NM(0), SITE(71238)); (num(t107635) / num(get(v_54426, NM(130), SITE(71239)))); })); }) ? I2_54428 : TX(6748))}; call(G.wedge_217, undefined, t107632, uint32_t(8)); });
} }
{ double i_54433 = 0.0;
for (; ({ double t107638 = i_54433; (t107638 <= (num(get(v_54426, NM(130), SITE(71240))) / 1000.0)); }); (void)(i_54433 = (i_54433 + 2.0))) {
{
Value g_54434 = f7705(({ double t107639 = (i_54433 * 1000.0); (t107639 / num(get(v_54426, NM(130), SITE(71241)))); }));
(void)({ const Value t107640 = p_54425; ({ const Value t107641[] = {Value(i_54433), Value((std::cos(num(g_54434)) * 5.9)), Value((3.8 + (std::sin(num(g_54434)) * 5.7))), Value(1.1), I2_54428}; invoke(t107640, NM(2665), SITE(71242), t107641, uint32_t(5)); }); });
}
} }
(void)({ const Value t107642 = p_54425; ({ const Value t107643[] = {get(v_54426, NM(1110), SITE(71243)), Value(0.0), Value(1.4), Value(2.4), I2_54428, Value(0.0), made(SHAPE(1368), {Value(0.06)})}; invoke(t107642, NM(2739), SITE(71244), t107643, uint32_t(7)); }); });
(void)({ const Value t107644 = p_54425; ({ const Value t107645[] = {get(G.U_21, NM(126), SITE(71245)), Value(0.0), Value(3.6), Value(1.05), I2_54428}; invoke(t107644, NM(2777), SITE(71246), t107645, uint32_t(5)); }); });
(void)({ const Value t107646 = p_54425; ({ const Value t107647[] = {TX(5976), Value((-8.8)), Value((-4.6)), Value(1.5), I2_54428}; invoke(t107646, NM(1622), SITE(71247), t107647, uint32_t(5)); }); });
(void)({ const Value t107648 = p_54425; ({ const Value t107649[] = {Value(Jround(num(get(v_54426, NM(1592), SITE(71248))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_54428, Value(0.0)}; invoke(t107648, NM(2739), SITE(71249), t107649, uint32_t(6)); }); });
(void)({ const Value t107650 = p_54425; ({ const Value t107651[] = {TX(5977), Value(6.0), Value((-4.6)), Value(1.5), I2_54428}; invoke(t107650, NM(1622), SITE(71250), t107651, uint32_t(5)); }); });
(void)({ const Value t107652 = p_54425; ({ const Value t107653[] = {Value(Jround(num(get(v_54426, NM(2533), SITE(71251))))), Value(8.6), Value((-4.6)), Value(1.3), I2_54428, Value(0.0)}; invoke(t107652, NM(2739), SITE(71252), t107653, uint32_t(6)); }); });
return undefined;
}
// function 8007
Value w7724(const Call& c) { (void)c;     Value c2_54495 = c[0]; 
return Value(({ Value t107780 = get(c2_54495, NM(7), SITE(71358)); (num(t107780) - num(f7723(c2_54495))); }));
}
// scale 8375
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54758 = c[0]; Value c2_54759 = c[1]; Value ink2_54760 = c[2]; 
const Value t108373 = c2_54759; needObject(t108373); Value r4_54761 = get(t108373, NM(61), SITE(71928)); Value n3_54762 = get(t108373, NM(798), SITE(71929)); const Value t108374 = listOf(get(c2_54759, NM(103), SITE(71930))); Value lo_54763 = element(t108374, 0.0); Value hi_54764 = element(t108374, 1.0); Value kc_54765 = get(p_54758, NM(2775), SITE(71931)); Value X_54766 = ({ Value t108375 = get(c2_54759, NM(7), SITE(71932)); add(t108375, element(get(c2_54759, NM(442), SITE(71933)), 0.0)); }); Value Y_54767 = ({ Value t108376 = get(c2_54759, NM(560), SITE(71934)); add(t108376, element(get(c2_54759, NM(442), SITE(71935)), 1.0)); }); double ro_54768 = (num(r4_54761) * ((less(get(c2_54759, NM(2790), SITE(71939)), Value(0.9), 1) && !truthy(get(c2_54759, NM(476), SITE(71940)))) ? 0.92 : (truthy(({ const Value t108377 = element(get(c2_54759, NM(442), SITE(71937)), 0.0); truthy(t108377) ? t108377 : element(get(c2_54759, NM(442), SITE(71938)), 1.0); })) ? (truthy(get(c2_54759, NM(476), SITE(71936))) ? 1.0 : 0.8) : 0.9))); Value I2_54769 = get(c2_54759, NM(1294), SITE(71941));
(void)({ const Value t108378 = lo_54763; set(c2_54759, NM(319), t108378, SITE(71942)); t108378; });
(void)({ const Value t108379 = hi_54764; set(c2_54759, NM(320), t108379, SITE(71943)); t108379; });
if (truthy(get(c2_54759, NM(1264), SITE(71944)))) {
{
}
}
if (truthy(get(c2_54759, NM(457), SITE(71945)))) {
{
Value a2_54773 = ({ const Value t108380 = self; ({ const Value t108381[] = {c2_54759, element(get(c2_54759, NM(457), SITE(71946)), 0.0)}; invoke(t108380, NM(2648), SITE(71947), t108381, uint32_t(2)); }); }); Value b_54774 = ({ const Value t108382 = self; ({ const Value t108383[] = {c2_54759, element(get(c2_54759, NM(457), SITE(71948)), 1.0)}; invoke(t108382, NM(2648), SITE(71949), t108383, uint32_t(2)); }); });
(void)({ const Value t108384 = p_54758; ({ const Value t108385[] = {X_54766, Y_54767, Value((ro_54768 - (num(r4_54761) * 0.06))), Value(({ double t108386 = (num(r4_54761) * 0.1); Jmax(t108386, (1.0 / num(kc_54765))); })), ({ const Value t108387[] = {TX(6789), TX(6790)}; call(ink2_54760, undefined, t108387, uint32_t(2)); }), Value(Jmin(num(a2_54773), num(b_54774))), Value(Jmax(num(a2_54773), num(b_54774)))}; invoke(t108384, NM(48), SITE(71950), t108385, uint32_t(7)); }); });
}
}
double many4_54771 = ((({ double t108389 = ((((std::fabs(({ Value t108388 = element(get(c2_54759, NM(60), SITE(71951)), 1.0); (num(t108388) - num(element(get(c2_54759, NM(60), SITE(71952)), 0.0))); })) * M_PI) / 180.0) * ro_54768) * num(kc_54765)); (t108389 / (num(n3_54762) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_54775 = 0.0;
for (; ({ double t108391 = i_54775; (t108391 <= (num(n3_54762) * many4_54771)); }); (i_54775 = (i_54775 + 1.0))) {
{
Value a2_54776 = ({ const Value t108392 = self; ({ const Value t108393[] = {c2_54759, ({ const Value t108394[] = {lo_54763, hi_54764, Value(((i_54775 / num(n3_54762)) / many4_54771))}; call(G.mix2_189, undefined, t108394, uint32_t(3)); })}; invoke(t108392, NM(2648), SITE(71953), t108393, uint32_t(2)); }); }); double C7_54777 = std::cos(num(a2_54776)); double s2_54778 = std::sin(num(a2_54776)); double l_54779 = (num(r4_54761) * (truthy(Jmod(i_54775, many4_54771)) ? 0.09 : 0.16));
(void)({ const Value t108395 = p_54758; ({ const Value t108396[] = {I2_54769, Value(f7781((truthy(Jmod(i_54775, many4_54771)) ? 0.025 : 0.045), r4_54761, kc_54765)), add(X_54766, Value((C7_54777 * ro_54768))), add(Y_54767, Value((s2_54778 * ro_54768))), add(X_54766, Value((C7_54777 * (ro_54768 - l_54779)))), add(Y_54767, Value((s2_54778 * (ro_54768 - l_54779))))}; invoke(t108395, NM(49), SITE(71954), t108396, uint32_t(6)); }); });
}
} }
(void)({ const double t108397 = ro_54768; set(c2_54759, NM(2791), Value(t108397), SITE(71955)); t108397; });
return undefined;
}
// hash 9035
Value w7870(const Call& c) { (void)c;     Value a2_55085 = c[0]; Value t109370 = c[1]; if (t109370.undef()) t109370 = Value(0.0); Value b_55086 = t109370; Value t109371 = c[2]; if (t109371.undef()) t109371 = Value(0.0); Value c2_55087 = t109371; Value t109372 = c[3]; if (t109372.undef()) t109372 = Value(0.0); Value d_55088 = t109372; 
double h4_55089 = ({ double t109375 = ({ double t109374 = ({ double t109373 = Jimul(double(i32(num(a2_55085)) | i32(0.0)), 2654435761.0); double(i32(t109373) ^ i32(Jimul((double(i32(num(b_55086)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t109374) ^ i32(Jimul((double(i32(num(c2_55087)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t109375) ^ i32(Jimul((double(i32(num(d_55088)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_55089 = Jimul(({ double t109376 = h4_55089; double(i32(t109376) ^ i32(double(u32(h4_55089) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_55089 = Jimul(({ double t109377 = h4_55089; double(i32(t109377) ^ i32(double(u32(h4_55089) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_55089 = Jimul(({ double t109378 = h4_55089; double(i32(t109378) ^ i32(double(u32(h4_55089) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t109379 = h4_55089; double(i32(t109379) ^ i32(double(u32(h4_55089) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// constructor 9731
Value w7908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109580 = null; set(self, NM(152), t109580, SITE(72963)); t109580; });
(void)({ const Value t109581 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(876), t109581, SITE(72964)); t109581; });
(void)({ const Value t109582 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(365), t109582, SITE(72965)); t109582; });
(void)({ const Value t109583 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(207), t109583, SITE(72966)); t109583; });
(void)({ const Value t109584 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(529), t109584, SITE(72967)); t109584; });
(void)({ const Value t109585 = made(SHAPE(114), {Value(0.0), Value(0.0)}); set(self, NM(846), t109585, SITE(72968)); t109585; });
(void)({ const Value t109586 = Value(array()); set(self, NM(117), t109586, SITE(72969)); t109586; });
(void)({ const Value t109587 = self; invoke(t109587, NM(2859), SITE(72970), nullptr, uint32_t(0)); });
return self;
}
// line 9966
Value w7923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55376 = c[0]; Value css12_55377 = c[1]; Value x_55378 = c[2]; Value y_55379 = c[3]; Value l_55380 = c[4]; Value col_55381 = c[5]; Value a2_55382 = c[6]; Value w_55383 = c[7]; 
Value g_55384 = ({ const Value t109939 = c2_55376; ({ const Value t109940[] = {x_55378, Value(0.0), add(x_55378, l_55380), Value(0.0)}; invoke(t109939, NM(301), SITE(73288), t109940, uint32_t(4)); }); });
(void)({ const Value t109941 = g_55384; ({ const Value t109942[] = {Value(0.0), ({ const Value t109943[] = {col_55381, a2_55382}; call(css12_55377, undefined, t109943, uint32_t(2)); })}; invoke(t109941, NM(45), SITE(73289), t109942, uint32_t(2)); }); });
(void)({ const Value t109944 = g_55384; ({ const Value t109945[] = {Value(0.35), ({ const Value t109946[] = {col_55381, Value((num(a2_55382) * 0.42))}; call(css12_55377, undefined, t109946, uint32_t(2)); })}; invoke(t109944, NM(45), SITE(73290), t109945, uint32_t(2)); }); });
(void)({ const Value t109947 = g_55384; ({ const Value t109948[] = {Value(1.0), ({ const Value t109949[] = {col_55381, Value(0.0)}; call(css12_55377, undefined, t109949, uint32_t(2)); })}; invoke(t109947, NM(45), SITE(73291), t109948, uint32_t(2)); }); });
(void)({ const Value t109950 = g_55384; set(c2_55376, NM(27), t109950, SITE(73292)); t109950; });
(void)({ const Value t109951 = c2_55376; invoke(t109951, NM(119), SITE(73293), nullptr, uint32_t(0)); });
(void)({ const Value t109952 = c2_55376; ({ const Value t109953[] = {x_55378, Value((num(y_55379) - (num(w_55383) / 2.0)))}; invoke(t109952, NM(326), SITE(73294), t109953, uint32_t(2)); }); });
(void)({ const Value t109954 = c2_55376; ({ const Value t109955[] = {add(x_55378, l_55380), Value((num(y_55379) - (num(w_55383) * 0.2)))}; invoke(t109954, NM(276), SITE(73295), t109955, uint32_t(2)); }); });
(void)({ const Value t109956 = c2_55376; ({ const Value t109957[] = {add(x_55378, l_55380), add(y_55379, Value((num(w_55383) * 0.2)))}; invoke(t109956, NM(276), SITE(73296), t109957, uint32_t(2)); }); });
(void)({ const Value t109958 = c2_55376; ({ const Value t109959[] = {x_55378, add(y_55379, Value((num(w_55383) / 2.0)))}; invoke(t109958, NM(276), SITE(73297), t109959, uint32_t(2)); }); });
(void)({ const Value t109960 = c2_55376; invoke(t109960, NM(204), SITE(73298), nullptr, uint32_t(0)); });
return undefined;
}
// open11 10050
Value w7930(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_55436 = c.fn->held_()[0];  Value X_55472 = c[0]; 
return ({ const Value t110155 = self; ({ const Value t110156[] = {K2_55436, X_55472}; invoke(t110155, NM(137), SITE(73465), t110156, uint32_t(2)); }); });
}
// draw 10437
Value w7956(const Call& c) { (void)c;     Value x_55655 = c[0]; Value w_55656 = c[1]; Value h4_55657 = c[2]; Value r4_55658 = c[3]; 
double W9_55659 = 160.0; double H7_55660 = Jround(((160.0 * num(h4_55657)) / num(w_55656))); Value o_55661 = ({ const Value t110437 = x_55655; ({ const Value t110438[] = {Value(W9_55659), Value(H7_55660)}; invoke(t110437, NM(871), SITE(73673), t110438, uint32_t(2)); }); }); Value q2_55662 = ({ const Value t110439 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110440[] = {Value(function(w7957, "", 0, {r4_55658}, 2))}; invoke(t110439, NM(16), SITE(73674), t110440, uint32_t(1)); }); });
{ double j_55664 = 0.0;
for (; (j_55664 < H7_55660); (j_55664 = (j_55664 + 1.0))) {
{ double i_55665 = 0.0;
for (; (i_55665 < W9_55659); (i_55665 = (i_55665 + 1.0))) {
{
double u_55666 = (i_55665 / 26.0); double v_55667 = (j_55664 / 26.0);
for (Walk t110443(q2_55662); t110443.next();) { const Value t110444 = listOf(t110443.now()); Value a2_55671 = element(t110444, 0.0); Value b_55672 = element(t110444, 1.0); Value c3_55673 = element(t110444, 2.0); Value d_55674 = element(t110444, 3.0);
{
double U2_55675 = ({ double t110445 = u_55666; (t110445 + (0.8 * std::sin(num(add(Value(((v_55667 * num(c3_55673)) * 1.4)), a2_55671))))); });
(void)(v_55667 = ({ double t110446 = v_55667; (t110446 + (0.8 * std::sin(num(add(Value(((u_55666 * num(d_55674)) * 1.4)), b_55672))))); }));
(void)(u_55666 = U2_55675);
}
}
double t_55668 = ({ double t110447 = (u_55666 * 0.55); (t110447 + (v_55667 * 0.4)); }); double k_55669 = (({ double t110448 = (j_55664 * W9_55659); (t110448 + i_55665); }) * 4.0); double dark5_55670 = (0.62 + (0.2 * std::sin(v_55667)));
(void)({ const double t110449 = ((255.0 * dark5_55670) * (0.36 + (0.34 * std::cos((6.283 * t_55668))))); put(get(o_55661, NM(235), SITE(73675)), Value(k_55669), Value(t110449)); t110449; });
(void)({ const double t110450 = ((255.0 * dark5_55670) * (0.36 + (0.34 * std::cos((6.283 * (t_55668 + 0.33)))))); put(get(o_55661, NM(235), SITE(73676)), Value((k_55669 + 1.0)), Value(t110450)); t110450; });
(void)({ const double t110451 = ((255.0 * dark5_55670) * (0.45 + (0.36 * std::cos((6.283 * (t_55668 + 0.62)))))); put(get(o_55661, NM(235), SITE(73677)), Value((k_55669 + 2.0)), Value(t110451)); t110451; });
(void)({ const double t110452 = 255.0; put(get(o_55661, NM(235), SITE(73678)), Value((k_55669 + 3.0)), Value(t110452)); t110452; });
}
} }
} }
Value c2_55663 = ({ const Value t110453 = global(NM(5), SITE(73679)); ({ const Value t110454[] = {TX(19)}; invoke(t110453, NM(41), SITE(73680), t110454, uint32_t(1)); }); });
(void)({ const double t110455 = W9_55659; set(c2_55663, NM(29), Value(t110455), SITE(73681)); t110455; });
(void)({ const double t110456 = H7_55660; set(c2_55663, NM(42), Value(t110456), SITE(73682)); t110456; });
(void)({ const Value t110459 = ({ const Value t110457 = c2_55663; ({ const Value t110458[] = {TX(20)}; invoke(t110457, NM(43), SITE(73683), t110458, uint32_t(1)); }); }); ({ const Value t110460[] = {o_55661, Value(0.0), Value(0.0)}; invoke(t110459, NM(243), SITE(73684), t110460, uint32_t(3)); }); });
(void)({ const Value t110461 = TX(364); set(x_55655, NM(416), t110461, SITE(73685)); t110461; });
(void)({ const Value t110462 = x_55655; ({ const Value t110463[] = {c2_55663, Value(0.0), Value(0.0), w_55656, h4_55657}; invoke(t110462, NM(47), SITE(73686), t110463, uint32_t(5)); }); });
return undefined;
}
// straw 10655
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value o_55797 = c[0]; 
return ({ const Value t110678 = ({ const Value t110676 = ({ const Value t110674[] = {o_55797}; call(G.isLoaded_393, undefined, t110674, uint32_t(1)); }); !truthy(t110676) ? t110676 : Value(!truthy(({ const Value t110675[] = {Value(std::fabs(num(get(o_55797, NM(80), SITE(73783)))))}; call(G.loadOf_391, undefined, t110675, uint32_t(1)); }))); }); !truthy(t110678) ? t110678 : Value(less(({ const Value t110677[] = {Value(std::fabs(num(get(o_55797, NM(80), SITE(73784))))), Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110677, uint32_t(3)); }), Value(0.8), 0)); });
}
// pane 12076
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56293 = c[0]; Value d_56294 = c[1]; Value y02_56295 = c[2]; Value y12_56296 = c[3]; Value t111881 = c[4]; if (t111881.undef()) t111881 = Value(1.2); Value f3_56297 = t111881; 
(void)({ const Value t111882 = P15_56293; ({ const Value t111883[] = {d_56294, Value((2.0 * num(f3_56297))), TX(70), Value(1.0)}; invoke(t111882, NM(128), SITE(74150), t111883, uint32_t(4)); }); });
(void)({ const Value t111884 = P15_56293; ({ const Value t111885[] = {d_56294, y02_56295, y12_56296, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t111884, NM(135), SITE(74151), t111885, uint32_t(4)); }); });
return undefined;
}
// LOG 13532
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56547 = c[0]; Value x_56548 = c[1]; Value y_56549 = c[2]; Value r4_56550 = c[3]; Value i_56551 = c[4]; 
Value c2_56552 = ({ Value t113501 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t113501, Jmod(num(i_56551), 3.0)); });
(void)({ const Value t113502 = P15_56547; ({ const Value t113503[] = {({ const Value t113504[] = {x_56548, y_56549, r4_56550}; call(G.ov3_446, undefined, t113504, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t113502, NM(116), SITE(74596), t113503, uint32_t(2)); }); });
(void)({ const Value t113505 = P15_56547; ({ const Value t113506[] = {({ const Value t113507[] = {x_56548, y_56549, Value((num(r4_56550) * 0.86))}; call(G.ov3_446, undefined, t113507, uint32_t(3)); }), c2_56552}; invoke(t113505, NM(116), SITE(74597), t113506, uint32_t(2)); }); });
for (Walk t113508(listed({Value(0.64), Value(0.42), Value(0.22)})); t113508.next();) { Value q2_56553 = t113508.now();
(void)({ const Value t113509 = P15_56547; ({ const Value t113510[] = {({ const Value t113511[] = {add(x_56548, Value((num(r4_56550) * 0.06))), Value((num(y_56549) - (num(r4_56550) * 0.05))), Value((num(r4_56550) * num(q2_56553)))}; call(G.ov3_446, undefined, t113511, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t113509, NM(117), SITE(74598), t113510, uint32_t(4)); }); });
}
(void)({ const Value t113512 = P15_56547; ({ const Value t113513[] = {glue({TX(89), ({ const Value t113514[] = {x_56548}; call(G.N2_442, undefined, t113514, uint32_t(1)); }), TX(1), ({ const Value t113515[] = {y_56549}; call(G.N2_442, undefined, t113515, uint32_t(1)); }), TX(69), ({ const Value t113516[] = {add(x_56548, Value(({ double t113517 = (num(r4_56550) * 0.7); (t113517 * std::cos((num(i_56551) * 2.1))); })))}; call(G.N2_442, undefined, t113516, uint32_t(1)); }), TX(1), ({ const Value t113518[] = {add(y_56549, Value(({ double t113519 = (num(r4_56550) * 0.7); (t113519 * std::sin((num(i_56551) * 2.1))); })))}; call(G.N2_442, undefined, t113518, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t113512, NM(117), SITE(74599), t113513, uint32_t(4)); }); });
(void)({ const Value t113520 = P15_56547; ({ const Value t113521[] = {({ const Value t113522[] = {x_56548, y_56549, r4_56550}; call(G.ov3_446, undefined, t113522, uint32_t(3)); }), Value((num(y_56549) - num(r4_56550))), add(y_56549, r4_56550), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)})})}; invoke(t113520, NM(127), SITE(74600), t113521, uint32_t(4)); }); });
return undefined;
}
// lid 13566
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56560 = c[0]; 
(void)({ const Value t113533 = P15_56560; ({ const Value t113534[] = {({ const Value t113535[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113535, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t113533, NM(116), SITE(74603), t113534, uint32_t(2)); }); });
return undefined;
}
// nose 13731
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56589 = c[0]; 
(void)f128(P15_56589, 0.0);
(void)({ const Value t113706 = P15_56589; ({ const Value t113707[] = {({ const Value t113708[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx3_445, undefined, t113708, uint32_t(4)); }), TX(119)}; invoke(t113706, NM(129), SITE(74658), t113707, uint32_t(2)); }); });
return undefined;
}
// strip 15387
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56923 = c[0]; Value kind3_56924 = c[1]; Value d_56925 = c[2]; 
(void)({ const Value t115603 = P15_56923; ({ const Value t115604[] = {d_56925, TX(70)}; invoke(t115603, NM(129), SITE(75331), t115604, uint32_t(2)); }); });
(void)({ const Value t115605 = P15_56923; ({ const Value t115606[] = {d_56925, Value(1.8), TX(70), Value(1.0)}; invoke(t115605, NM(128), SITE(75332), t115606, uint32_t(4)); }); });
(void)({ const Value t115607 = P15_56923; ({ const Value t115608[] = {kind3_56924, d_56925}; invoke(t115607, NM(133), SITE(75333), t115608, uint32_t(2)); }); });
if (truthy(({ const Value t115609[] = {P15_56923}; call(G.dim_454, undefined, t115609, uint32_t(1)); }))) {
{
Value n3_56926 = ({ const Value t115614 = ({ const Value t115612 = ({ const Value t115610 = d_56925; ({ const Value t115611[] = {regex(TX(7215), "g")}; invoke(t115610, NM(309), SITE(75334), t115611, uint32_t(1)); }); }); ({ const Value t115613[] = {global(NM(305), SITE(75335))}; invoke(t115612, NM(16), SITE(75336), t115613, uint32_t(1)); }); }); ({ const Value t115615[] = {Value(function(w8375, "", 2, {}, 2))}; invoke(t115614, NM(70), SITE(75337), t115615, uint32_t(1)); }); }); double a2_56927 = num(({ const Value t115616 = global(NM(14), SITE(75338)); ({ Arr* t115617 = array(1); spread(t115617, n3_56926); const Value t115617r = invoke(t115616, NM(134), SITE(75339), t115617->a, uint32_t(t115617->n)); keep(t115617); t115617r; }); })); double b_56928 = num(({ const Value t115618 = global(NM(14), SITE(75340)); ({ Arr* t115619 = array(1); spread(t115619, n3_56926); const Value t115619r = invoke(t115618, NM(130), SITE(75341), t115619->a, uint32_t(t115619->n)); keep(t115619); t115619r; }); }));
(void)({ const Value t115620 = P15_56923; ({ const Value t115621[] = {d_56925, Value(a2_56927), Value(b_56928), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115620, NM(135), SITE(75342), t115621, uint32_t(4)); }); });
}
}
return undefined;
}
// back 15558
Value w8386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56947 = c[0]; 
(void)f144(P15_56947);
(void)({ const Value t115765[] = {P15_56947, TX(60), ({ const Value t115766[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx3_445, undefined, t115766, uint32_t(5)); })}; call(G.strip_564, undefined, t115765, uint32_t(3)); });
(void)({ const Value t115767[] = {P15_56947, TX(143), ({ const Value t115768[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx3_445, undefined, t115768, uint32_t(5)); })}; call(G.strip_564, undefined, t115767, uint32_t(3)); });
(void)({ const Value t115769 = P15_56947; ({ const Value t115770[] = {TX(287), ({ const Value t115771[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx3_445, undefined, t115771, uint32_t(5)); })}; invoke(t115769, NM(133), SITE(75388), t115770, uint32_t(2)); }); });
return undefined;
}
// function 16238
Value w8451(const Call& c) { (void)c;     Value q2_57078 = c[0]; 
Value hard_57079 = ({ const Value t116438 = q2_57078; ({ const Value t116439[] = {TX(253)}; invoke(t116438, NM(202), SITE(75579), t116439, uint32_t(1)); }); }); const Value t116446 = listOf(({ const Value t116444 = ({ const Value t116442 = ({ const Value t116440 = q2_57078; ({ const Value t116441[] = {TX(253), TX(2)}; invoke(t116440, NM(1654), SITE(75580), t116441, uint32_t(2)); }); }); ({ const Value t116443[] = {TX(1)}; invoke(t116442, NM(20), SITE(75581), t116443, uint32_t(1)); }); }); ({ const Value t116445[] = {global(NM(305), SITE(75582))}; invoke(t116444, NM(16), SITE(75583), t116445, uint32_t(1)); }); })); Value x_57080 = element(t116446, 0.0); Value y_57081 = element(t116446, 1.0);
return made(SHAPE(1436), {x_57080, y_57081, hard_57079});
}
// dash 16412
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57138 = c[0]; 
(void)({ const Value t116754 = P15_57138; ({ const Value t116755[] = {({ const Value t116756[] = {TX(7331)}; call(G.s_576, undefined, t116756, uint32_t(1)); }), TX(119)}; invoke(t116754, NM(116), SITE(75691), t116755, uint32_t(2)); }); });
(void)({ const Value t116757 = P15_57138; ({ const Value t116758[] = {({ const Value t116759[] = {TX(7332)}; call(G.s_576, undefined, t116759, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t116757, NM(127), SITE(75692), t116758, uint32_t(4)); }); });
(void)({ const Value t116760 = P15_57138; ({ const Value t116761[] = {({ const Value t116762[] = {TX(7333)}; call(G.s_576, undefined, t116762, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t116760, NM(116), SITE(75693), t116761, uint32_t(2)); }); });
(void)({ const Value t116763 = P15_57138; ({ const Value t116764[] = {({ const Value t116765[] = {TX(7333)}; call(G.s_576, undefined, t116765, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t116763, NM(127), SITE(75694), t116764, uint32_t(4)); }); });
(void)({ const Value t116766 = P15_57138; ({ const Value t116767[] = {({ const Value t116768[] = {TX(7334)}; call(G.s_576, undefined, t116768, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t116766, NM(117), SITE(75695), t116767, uint32_t(4)); }); });
(void)({ const Value t116769 = P15_57138; ({ const Value t116770[] = {({ const Value t116771[] = {TX(7335)}; call(G.s_576, undefined, t116771, uint32_t(1)); }), TX(152)}; invoke(t116769, NM(116), SITE(75696), t116770, uint32_t(2)); }); });
for (Walk t116772(listed({Value(28.6), Value(51.8)})); t116772.next();) { Value a2_57140 = t116772.now();
{
(void)({ const Value t116773 = P15_57138; ({ const Value t116774[] = {({ const Value t116775[] = {glue({a2_57140, TX(7336), add(a2_57140, Value(21.8)), TX(7336), add(a2_57140, Value(21.2)), TX(7337), add(a2_57140, Value(1.0)), TX(7338)})}; call(G.s_576, undefined, t116775, uint32_t(1)); }), TX(70)}; invoke(t116773, NM(116), SITE(75697), t116774, uint32_t(2)); }); });
{ double y_57141 = (-34.2);
for (; (y_57141 > (-41.0)); (void)(y_57141 = (y_57141 - 2.0))) {
(void)({ const Value t116777 = P15_57138; ({ const Value t116778[] = {glue({TX(89), add(a2_57140, Value(0.8)), TX(1), Value(y_57141), TX(69), add(a2_57140, Value(21.0)), TX(1), Value(y_57141)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t116777, NM(117), SITE(75698), t116778, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t116779 = P15_57138; ({ const Value t116780[] = {({ const Value t116781[] = {TX(7339)}; call(G.s_576, undefined, t116781, uint32_t(1)); }), TX(70)}; invoke(t116779, NM(116), SITE(75699), t116780, uint32_t(2)); }); });
(void)({ const Value t116782 = P15_57138; ({ const Value t116783[] = {({ const Value t116784[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box3_580, undefined, t116784, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t116782, NM(116), SITE(75700), t116783, uint32_t(2)); }); });
(void)({ const Value t116785 = P15_57138; ({ const Value t116786[] = {({ const Value t116787[] = {TX(7340)}; call(G.s_576, undefined, t116787, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t116785, NM(116), SITE(75701), t116786, uint32_t(2)); }); });
(void)({ const Value t116788 = P15_57138; ({ const Value t116789[] = {({ const Value t116790[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring_579, undefined, t116790, uint32_t(3)); }), TX(152)}; invoke(t116788, NM(116), SITE(75702), t116789, uint32_t(2)); }); });
(void)({ const Value t116791 = P15_57138; ({ const Value t116792[] = {({ const Value t116793[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring_579, undefined, t116793, uint32_t(3)); }), TX(70)}; invoke(t116791, NM(116), SITE(75703), t116792, uint32_t(2)); }); });
for (Walk t116794(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t116794.next();) { Value y_57142 = t116794.now();
(void)({ const Value t116795 = P15_57138; ({ const Value t116796[] = {glue({TX(89), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_57142, Value(34.0))), 2.0))))), TX(1), y_57142, TX(7341), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_57142, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t116795, NM(117), SITE(75704), t116796, uint32_t(4)); }); });
}
Value F6_57139 = ({ const Value t116797[] = {TX(7342)}; call(G.m_577, undefined, t116797, uint32_t(1)); });
(void)({ const Value t116798 = P15_57138; ({ const Value t116799[] = {F6_57139, TX(119)}; invoke(t116798, NM(116), SITE(75705), t116799, uint32_t(2)); }); });
(void)({ const Value t116800 = P15_57138; ({ const Value t116801[] = {F6_57139, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t116800, NM(127), SITE(75706), t116801, uint32_t(4)); }); });
(void)({ const Value t116802 = P15_57138; ({ const Value t116803[] = {F6_57139, Value(0.4), TX(70), Value(0.6)}; invoke(t116802, NM(117), SITE(75707), t116803, uint32_t(4)); }); });
(void)({ const Value t116804 = P15_57138; ({ const Value t116805[] = {({ const Value t116806[] = {TX(7343)}; call(G.s_576, undefined, t116806, uint32_t(1)); }), TX(70)}; invoke(t116804, NM(129), SITE(75708), t116805, uint32_t(2)); }); });
(void)({ const Value t116807 = P15_57138; ({ const Value t116808[] = {({ const Value t116809[] = {TX(7344)}; call(G.s_576, undefined, t116809, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t116807, NM(116), SITE(75709), t116808, uint32_t(2)); }); });
(void)({ const Value t116810 = P15_57138; ({ const Value t116811[] = {({ const Value t116812[] = {TX(7345)}; call(G.s_576, undefined, t116812, uint32_t(1)); }), TX(70)}; invoke(t116810, NM(116), SITE(75710), t116811, uint32_t(2)); }); });
(void)({ const Value t116813 = P15_57138; ({ const Value t116814[] = {({ const Value t116815[] = {TX(7346)}; call(G.s_576, undefined, t116815, uint32_t(1)); }), TX(70)}; invoke(t116813, NM(116), SITE(75711), t116814, uint32_t(2)); }); });
(void)({ const Value t116816 = P15_57138; ({ const Value t116817[] = {({ const Value t116818[] = {TX(7347)}; call(G.s_576, undefined, t116818, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t116816, NM(116), SITE(75712), t116817, uint32_t(2)); }); });
return undefined;
}
// rear 17013
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57260 = c[0]; 
Value B14_57261 = ({ const Value t118021[] = {G.S46_591, TX(7621)}; call(G.hull_578, undefined, t118021, uint32_t(2)); });
(void)({ const Value t118022 = P15_57260; ({ const Value t118023[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t118022, NM(150), SITE(76127), t118023, uint32_t(3)); }); });
(void)({ const Value t118024 = P15_57260; ({ const Value t118025[] = {({ const Value t118026[] = {TX(7622)}; call(G.m_577, undefined, t118026, uint32_t(1)); }), TX(70)}; invoke(t118024, NM(116), SITE(76128), t118025, uint32_t(2)); }); });
(void)({ const Value t118027 = P15_57260; ({ const Value t118028[] = {B14_57261}; invoke(t118027, NM(116), SITE(76129), t118028, uint32_t(1)); }); });
(void)({ const Value t118029[] = {P15_57260, B14_57261, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round3_581, undefined, t118029, uint32_t(6)); });
(void)({ const Value t118030[] = {P15_57260, B14_57261, Value(112.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118030, uint32_t(6)); });
Value K2_57262 = ({ const Value t118031[] = {TX(7623)}; call(G.m_577, undefined, t118031, uint32_t(1)); });
(void)({ const Value t118032 = P15_57260; ({ const Value t118033[] = {K2_57262, TX(70)}; invoke(t118032, NM(116), SITE(76130), t118033, uint32_t(2)); }); });
(void)({ const Value t118034 = P15_57260; ({ const Value t118035[] = {({ const Value t118036[] = {TX(7624)}; call(G.m_577, undefined, t118036, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t118034, NM(127), SITE(76131), t118035, uint32_t(4)); }); });
(void)({ const Value t118037 = P15_57260; ({ const Value t118038[] = {({ const Value t118039[] = {TX(7625)}; call(G.s_576, undefined, t118039, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118037, NM(128), SITE(76132), t118038, uint32_t(4)); }); });
{ double i_57267 = 0.0;
for (; (i_57267 < 9.0); (i_57267 = (i_57267 + 1.0))) {
{
double f3_57268 = (i_57267 / 9.0); double x_57269 = ((50.6 - (f3_57268 * 9.6)) - ((f3_57268 * f3_57268) * 1.2)); double y_57270 = (95.4 + (f3_57268 * 22.0));
(void)({ const Value t118041 = P15_57260; ({ const Value t118042[] = {({ const Value t118043[] = {glue({Value(x_57269), TX(1), Value(y_57270), TX(7305), Value((x_57269 + 4.6)), TX(1), Value((y_57270 + 0.4)), TX(7305), Value((x_57269 + 3.9)), TX(1), Value((y_57270 + 1.7)), TX(7305), Value((x_57269 - 0.6)), TX(1), Value((y_57270 + 1.4)), TX(7306)})}; call(G.s_576, undefined, t118043, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t118041, NM(129), SITE(76133), t118042, uint32_t(2)); }); });
}
} }
(void)({ const Value t118044 = P15_57260; ({ const Value t118045[] = {({ const Value t118046[] = {TX(7626)}; call(G.m_577, undefined, t118046, uint32_t(1)); }), TX(70)}; invoke(t118044, NM(116), SITE(76134), t118045, uint32_t(2)); }); });
(void)({ const Value t118047 = P15_57260; ({ const Value t118048[] = {TX(287), ({ const Value t118049[] = {TX(7627)}; call(G.m_577, undefined, t118049, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t118047, NM(133), SITE(76135), t118048, uint32_t(3)); }); });
(void)({ const Value t118050 = P15_57260; ({ const Value t118051[] = {({ const Value t118052[] = {TX(7628)}; call(G.s_576, undefined, t118052, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118050, NM(135), SITE(76136), t118051, uint32_t(4)); }); });
(void)({ const Value t118053 = P15_57260; ({ const Value t118054[] = {({ const Value t118055[] = {TX(7629)}; call(G.m_577, undefined, t118055, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118053, NM(127), SITE(76137), t118054, uint32_t(4)); }); });
(void)({ const Value t118056 = P15_57260; ({ const Value t118057[] = {({ const Value t118058[] = {TX(7630)}; call(G.s_576, undefined, t118058, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118056, NM(128), SITE(76138), t118057, uint32_t(4)); }); });
Value G22_57263 = ({ const Value t118059[] = {TX(7631)}; call(G.m_577, undefined, t118059, uint32_t(1)); });
(void)({ const Value t118060 = P15_57260; ({ const Value t118061[] = {G22_57263, TX(70)}; invoke(t118060, NM(116), SITE(76139), t118061, uint32_t(2)); }); });
(void)({ const Value t118062 = P15_57260; ({ const Value t118063[] = {({ const Value t118064[] = {TX(7632)}; call(G.s_576, undefined, t118064, uint32_t(1)); }), Value(0.4), TX(113), Value(0.5)}; invoke(t118062, NM(117), SITE(76140), t118063, uint32_t(4)); }); });
(void)({ const Value t118065 = P15_57260; ({ const Value t118066[] = {({ const Value t118067[] = {TX(7633)}; call(G.s_576, undefined, t118067, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118065, NM(117), SITE(76141), t118066, uint32_t(4)); }); });
Value L5_57264 = TX(7634);
(void)({ const Value t118068 = P15_57260; ({ const Value t118069[] = {({ const Value t118070[] = {L5_57264}; call(G.s_576, undefined, t118070, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t118068, NM(129), SITE(76142), t118069, uint32_t(2)); }); });
(void)({ const Value t118071 = P15_57260; ({ const Value t118072[] = {({ const Value t118073[] = {L5_57264}; call(G.s_576, undefined, t118073, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t118071, NM(135), SITE(76143), t118072, uint32_t(4)); }); });
(void)({ const Value t118074 = P15_57260; ({ const Value t118075[] = {({ const Value t118076[] = {L5_57264}; call(G.s_576, undefined, t118076, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118074, NM(128), SITE(76144), t118075, uint32_t(4)); }); });
(void)({ const Value t118077 = P15_57260; ({ const Value t118078[] = {TX(279), ({ const Value t118079[] = {TX(7635)}; call(G.s_576, undefined, t118079, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t118077, NM(133), SITE(76145), t118078, uint32_t(3)); }); });
for (Walk t118080(listed({Value(60.4), Value(73.4)})); t118080.next();) { Value x_57271 = t118080.now();
{
(void)({ const Value t118081 = P15_57260; ({ const Value t118082[] = {({ const Value t118083[] = {glue({Value((num(x_57271) - 5.0)), TX(7636), add(x_57271, Value(4.6)), TX(7636), add(x_57271, Value(5.6)), TX(7637), add(x_57271, Value(4.0)), TX(7638), Value((num(x_57271) - 4.0)), TX(7639), Value((num(x_57271) - 5.4)), TX(7640)})}; call(G.s_576, undefined, t118083, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t118081, NM(129), SITE(76146), t118082, uint32_t(2)); }); });
(void)({ const Value t118084 = P15_57260; ({ const Value t118085[] = {TX(5217), ({ const Value t118086[] = {glue({Value((num(x_57271) - 3.6)), TX(7641), add(x_57271, Value(3.4)), TX(7641), add(x_57271, Value(4.0)), TX(7642), add(x_57271, Value(2.8)), TX(7643), Value((num(x_57271) - 2.8)), TX(7644), Value((num(x_57271) - 3.8)), TX(7645)})}; call(G.s_576, undefined, t118086, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t118084, NM(133), SITE(76147), t118085, uint32_t(3)); }); });
(void)({ const Value t118087 = P15_57260; ({ const Value t118088[] = {({ const Value t118089[] = {glue({Value((num(x_57271) - 1.9)), TX(7646), add(x_57271, Value(1.8)), TX(7646), add(x_57271, Value(1.8)), TX(7647), Value((num(x_57271) - 1.8)), TX(7648)})}; call(G.s_576, undefined, t118089, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t118087, NM(129), SITE(76148), t118088, uint32_t(2)); }); });
}
}
(void)({ const Value t118090 = P15_57260; ({ const Value t118091[] = {TX(143), ({ const Value t118092[] = {TX(7649)}; call(G.s_576, undefined, t118092, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t118090, NM(133), SITE(76149), t118091, uint32_t(3)); }); });
(void)({ const Value t118093 = P15_57260; ({ const Value t118094[] = {TX(144), ({ const Value t118095[] = {TX(7650)}; call(G.s_576, undefined, t118095, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t118093, NM(133), SITE(76150), t118094, uint32_t(3)); }); });
Value D11_57265 = ({ const Value t118096[] = {TX(7651)}; call(G.m_577, undefined, t118096, uint32_t(1)); });
(void)({ const Value t118097 = P15_57260; ({ const Value t118098[] = {D11_57265, TX(70)}; invoke(t118097, NM(116), SITE(76151), t118098, uint32_t(2)); }); });
(void)({ const Value t118099 = P15_57260; ({ const Value t118100[] = {D11_57265, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t118099, NM(127), SITE(76152), t118100, uint32_t(4)); }); });
(void)({ const Value t118101 = P15_57260; ({ const Value t118102[] = {({ const Value t118103[] = {TX(7652)}; call(G.s_576, undefined, t118103, uint32_t(1)); }), Value(0.6), TX(116), Value(0.8)}; invoke(t118101, NM(117), SITE(76153), t118102, uint32_t(4)); }); });
(void)({ const Value t118104 = P15_57260; ({ const Value t118105[] = {({ const Value t118106[] = {TX(7653)}; call(G.m_577, undefined, t118106, uint32_t(1)); })}; invoke(t118104, NM(116), SITE(76154), t118105, uint32_t(1)); }); });
(void)({ const Value t118107 = P15_57260; ({ const Value t118108[] = {({ const Value t118109[] = {TX(7653)}; call(G.m_577, undefined, t118109, uint32_t(1)); }), Value(40.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118107, NM(127), SITE(76155), t118108, uint32_t(4)); }); });
(void)({ const Value t118110 = P15_57260; ({ const Value t118111[] = {({ const Value t118112[] = {TX(7654)}; call(G.s_576, undefined, t118112, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t118110, NM(128), SITE(76156), t118111, uint32_t(4)); }); });
(void)({ const Value t118113 = P15_57260; ({ const Value t118114[] = {({ const Value t118115[] = {TX(7655)}; call(G.s_576, undefined, t118115, uint32_t(1)); }), Value(0.45), TX(113), Value(0.4)}; invoke(t118113, NM(128), SITE(76157), t118114, uint32_t(4)); }); });
(void)({ const Value t118116 = P15_57260; ({ const Value t118117[] = {({ const Value t118118[] = {TX(7656)}; call(G.s_576, undefined, t118118, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t118116, NM(129), SITE(76158), t118117, uint32_t(2)); }); });
{ double y_57272 = 45.0;
for (; (y_57272 < 65.0); (void)(y_57272 = (y_57272 + 2.1))) {
(void)({ const Value t118120 = P15_57260; ({ const Value t118121[] = {glue({TX(89), ({ const Value t118122[] = {Value((47.4 - ((y_57272 - 43.0) * 0.25)))}; call(G.n2_574, undefined, t118122, uint32_t(1)); }), TX(1), ({ const Value t118123[] = {Value(y_57272)}; call(G.n2_574, undefined, t118123, uint32_t(1)); }), TX(7341), ({ const Value t118124[] = {Value((80.0 + ((y_57272 - 45.0) * 0.36)))}; call(G.n2_574, undefined, t118124, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t118120, NM(128), SITE(76159), t118121, uint32_t(4)); }); });
} }
{ double x_57273 = 46.0;
for (; (x_57273 < 85.0); (void)(x_57273 = (x_57273 + 2.6))) {
(void)({ const Value t118126 = P15_57260; ({ const Value t118127[] = {glue({TX(89), ({ const Value t118128[] = {Value(x_57273)}; call(G.n2_574, undefined, t118128, uint32_t(1)); }), TX(7657), ({ const Value t118129[] = {Value((x_57273 + 1.6))}; call(G.n2_574, undefined, t118129, uint32_t(1)); }), TX(7658)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t118126, NM(128), SITE(76160), t118127, uint32_t(4)); }); });
} }
for (Walk t118130(listed({listed({Value(62.2), Value(41.6), Value(88.4)}), listed({Value(57.4), Value(43.0), Value(87.8)}), listed({Value(52.6), Value(44.3), Value(86.4)}), listed({Value(47.8), Value(45.6), Value(83.4)})})); t118130.next();) { const Value t118131 = listOf(t118130.now()); Value y_57274 = element(t118131, 0.0); Value a2_57275 = element(t118131, 1.0); Value b_57276 = element(t118131, 2.0);
{
(void)({ const Value t118132 = P15_57260; ({ const Value t118133[] = {({ const Value t118134[] = {glue({a2_57275, TX(1), y_57274, TX(7305), b_57276, TX(1), add(y_57274, Value(0.5)), TX(7305), Value((num(b_57276) - 0.6)), TX(1), Value((num(y_57274) - 1.7)), TX(7305), Value((num(a2_57275) - 0.3)), TX(1), Value((num(y_57274) - 1.9)), TX(7306)})}; call(G.s_576, undefined, t118134, uint32_t(1)); }), Value((num(y_57274) - 2.0)), add(y_57274, Value(0.5)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t118132, NM(135), SITE(76161), t118133, uint32_t(4)); }); });
}
}
(void)({ const Value t118135 = P15_57260; ({ const Value t118136[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t118135, NM(136), SITE(76162), t118136, uint32_t(4)); }); });
(void)({ const Value t118137 = P15_57260; ({ const Value t118138[] = {({ const Value t118139[] = {TX(7659)}; call(G.m_577, undefined, t118139, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t118137, NM(127), SITE(76163), t118138, uint32_t(4)); }); });
(void)({ const Value t118140 = P15_57260; ({ const Value t118141[] = {({ const Value t118142[] = {TX(7660)}; call(G.s_576, undefined, t118142, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t118140, NM(128), SITE(76164), t118141, uint32_t(4)); }); });
(void)({ const Value t118143 = P15_57260; ({ const Value t118144[] = {({ const Value t118145[] = {TX(7661)}; call(G.s_576, undefined, t118145, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t118143, NM(129), SITE(76165), t118144, uint32_t(2)); }); });
for (Walk t118146(listed({Value((-1.0)), Value(1.0)})); t118146.next();) { Value k_57277 = t118146.now();
{
(void)({ const Value t118147 = P15_57260; ({ const Value t118148[] = {({ const Value t118149[] = {Value((num(k_57277) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring_579, undefined, t118149, uint32_t(4)); }), TX(281), Value(0.8)}; invoke(t118147, NM(116), SITE(76166), t118148, uint32_t(3)); }); });
(void)({ const Value t118150 = P15_57260; ({ const Value t118151[] = {({ const Value t118152[] = {Value((num(k_57277) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring_579, undefined, t118152, uint32_t(4)); }), TX(70)}; invoke(t118150, NM(116), SITE(76167), t118151, uint32_t(2)); }); });
(void)({ const Value t118153 = P15_57260; ({ const Value t118154[] = {({ const Value t118155[] = {Value((num(k_57277) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring_579, undefined, t118155, uint32_t(4)); }), Value(1.3), TX(116), Value(1.0)}; invoke(t118153, NM(117), SITE(76168), t118154, uint32_t(4)); }); });
(void)({ const Value t118156 = P15_57260; ({ const Value t118157[] = {({ const Value t118158[] = {Value((num(k_57277) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring_579, undefined, t118158, uint32_t(4)); }), Value(0.35), TX(92), Value(0.7)}; invoke(t118156, NM(117), SITE(76169), t118157, uint32_t(4)); }); });
(void)({ const Value t118159 = P15_57260; ({ const Value t118160[] = {({ const Value t118161[] = {Value((num(k_57277) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring_579, undefined, t118161, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t118159, NM(127), SITE(76170), t118160, uint32_t(4)); }); });
}
}
Value U2_57266 = ({ const Value t118162[] = {TX(7662)}; call(G.m_577, undefined, t118162, uint32_t(1)); });
(void)({ const Value t118163 = P15_57260; ({ const Value t118164[] = {U2_57266, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t118163, NM(116), SITE(76171), t118164, uint32_t(2)); }); });
(void)({ const Value t118165 = P15_57260; ({ const Value t118166[] = {U2_57266, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t118165, NM(127), SITE(76172), t118166, uint32_t(4)); }); });
(void)({ const Value t118167 = P15_57260; ({ const Value t118168[] = {({ const Value t118169[] = {TX(7663)}; call(G.s_576, undefined, t118169, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118167, NM(117), SITE(76173), t118168, uint32_t(4)); }); });
(void)({ const Value t118170 = P15_57260; ({ const Value t118171[] = {({ const Value t118172[] = {TX(7664)}; call(G.s_576, undefined, t118172, uint32_t(1)); }), Value(0.45), TX(70), Value(0.9)}; invoke(t118170, NM(117), SITE(76174), t118171, uint32_t(4)); }); });
for (Walk t118173(listed({Value(15.0), Value(34.0)})); t118173.next();) { Value x_57278 = t118173.now();
{
(void)({ const Value t118174 = P15_57260; ({ const Value t118175[] = {({ const Value t118176[] = {glue({Value((num(x_57278) - 0.9)), TX(7665), add(x_57278, Value(0.9)), TX(7665), add(x_57278, Value(1.1)), TX(7666), Value((num(x_57278) - 1.1)), TX(7667)})}; call(G.s_576, undefined, t118176, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118174, NM(129), SITE(76175), t118175, uint32_t(2)); }); });
(void)({ const Value t118177 = P15_57260; ({ const Value t118178[] = {glue({TX(89), add(x_57278, Value(1.0)), TX(7668)}), Value(0.4), TX(70), Value(0.9)}; invoke(t118177, NM(128), SITE(76176), t118178, uint32_t(4)); }); });
}
}
for (Walk t118179(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t118179.next();) { const Value t118180 = listOf(t118179.now()); Value x_57279 = element(t118180, 0.0); Value y_57280 = element(t118180, 1.0);
(void)({ const Value t118181 = P15_57260; ({ const Value t118182[] = {({ const Value t118183[] = {x_57279, y_57280, Value(0.9)}; call(G.ring_579, undefined, t118183, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118181, NM(128), SITE(76177), t118182, uint32_t(4)); }); });
}
return undefined;
}
// ventsOf 20090
Value w8618(const Call& c) { Globals& G = *now_; (void)c;     Value i_57896 = c[0]; Value d_57897 = c[1]; 
Value l_57898 = Value(array()); Value out10_57899 = Value(object());
for (Walk t121368(({ const Value t121369 = element(G.VENTS_668, i_57896); truthy(t121369) ? t121369 : Value(array()); })); t121368.next();) { Value row9_57900 = t121368.now();
{
if (truthy(({ const Value t121370 = row9_57900; ({ const Value t121371[] = {TX(8161)}; invoke(t121370, NM(201), SITE(77415), t121371, uint32_t(1)); }); }))) {
{
const Value t121376 = listOf(({ const Value t121374 = ({ const Value t121372 = row9_57900; ({ const Value t121373[] = {Value(5.0)}; invoke(t121372, NM(74), SITE(77416), t121373, uint32_t(1)); }); }); ({ const Value t121375[] = {TX(115)}; invoke(t121374, NM(20), SITE(77417), t121375, uint32_t(1)); }); })); Value k_57904 = element(t121376, 0.0); Value r4_57905 = element(t121376, 1.0); const Value t121381 = listOf(({ const Value t121379 = ({ const Value t121377 = r4_57905; ({ const Value t121378[] = {TX(114)}; invoke(t121377, NM(20), SITE(77418), t121378, uint32_t(1)); }); }); ({ const Value t121380[] = {global(NM(305), SITE(77419))}; invoke(t121379, NM(16), SITE(77420), t121380, uint32_t(1)); }); })); Value a2_57906 = element(t121381, 0.0); Value t121382 = element(t121381, 1.0); if (t121382.undef()) t121382 = a2_57906; Value b_57907 = t121382;
{ Value n3_57908 = a2_57906;
for (; less(n3_57908, b_57907, 2); (n3_57908 = Value((num(n3_57908) + 1.0)))) {
(void)({ const Value t121387 = ({ const Value t121385 = out10_57899; const Value t121386 = k_57904; Value t121384 = element(t121385, t121386); if (!truthy(t121384)) { t121384 = construct(global(NM(306), SITE(77421)), nullptr, uint32_t(0)); put(t121385, t121386, t121384); } t121384; }); ({ const Value t121388[] = {n3_57908}; invoke(t121387, NM(307), SITE(77422), t121388, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_57901 = ({ const Value t121389 = row9_57900; ({ const Value t121390[] = {regex(TX(8162), "")}; invoke(t121389, NM(309), SITE(77423), t121390, uint32_t(1)); }); });
if (!truthy(m3_57901)) {
throw Thrown{({ const Value t121391[] = {add(add(add(TX(8163), i_57896), TX(2953)), row9_57900)}; call(global(NM(1611), SITE(77424)), undefined, t121391, uint32_t(1)); })};
}
Value v_57902 = ({ const Value t121395 = ({ const Value t121393 = ({ const Value t121392 = element(m3_57901, 2.0); invoke(t121392, NM(328), SITE(77425), nullptr, uint32_t(0)); }); ({ const Value t121394[] = {TX(67)}; invoke(t121393, NM(20), SITE(77426), t121394, uint32_t(1)); }); }); ({ const Value t121396[] = {global(NM(305), SITE(77427))}; invoke(t121395, NM(16), SITE(77428), t121396, uint32_t(1)); }); }); Value q2_57903 = ((equal(element(m3_57901, 1.0), TX(213)) || equal(element(m3_57901, 1.0), TX(212))) ? made(SHAPE(1449), {element(v_57902, 0.0), element(v_57902, 1.0), ({ const Value t121397 = element(v_57902, 2.0); truthy(t121397) ? t121397 : Value(0.0); }), ({ const Value t121398 = element(v_57902, 3.0); truthy(t121398) ? t121398 : Value(1.0); })}) : (equal(element(m3_57901, 1.0), TX(214)) ? made(SHAPE(1396), {element(v_57902, 0.0), element(v_57902, 1.0)}) : made(SHAPE(927), {element(v_57902, 0.0)})));
if (!truthy(({ const Value t121399 = regex(TX(8164), ""); ({ const Value t121400[] = {element(m3_57901, 3.0)}; invoke(t121399, NM(72), SITE(77429), t121400, uint32_t(1)); }); }))) {
{
(void)({ const Value t121401 = l_57898; ({ const Value t121402[] = {({ Obj* t121403 = object(3); t121403->put(NM(83), element(m3_57901, 1.0)); copyInto(t121403, q2_57903); t121403->put(NM(314), element(m3_57901, 3.0)); Value{t121403}; })}; invoke(t121401, NM(2), SITE(77430), t121402, uint32_t(1)); }); });
continue;
}
}
for (Walk t121404(({ const Value t121405 = element(m3_57901, 3.0); ({ const Value t121406[] = {TX(67)}; invoke(t121405, NM(20), SITE(77431), t121406, uint32_t(1)); }); })); t121404.next();) { Value ref_57909 = t121404.now();
{
const Value t121409 = listOf(({ const Value t121407 = ref_57909; ({ const Value t121408[] = {TX(115)}; invoke(t121407, NM(20), SITE(77432), t121408, uint32_t(1)); }); })); Value k_57910 = element(t121409, 0.0); Value r4_57911 = element(t121409, 1.0); const Value t121414 = listOf(({ const Value t121412 = ({ const Value t121410 = r4_57911; ({ const Value t121411[] = {TX(114)}; invoke(t121410, NM(20), SITE(77433), t121411, uint32_t(1)); }); }); ({ const Value t121413[] = {global(NM(305), SITE(77434))}; invoke(t121412, NM(16), SITE(77435), t121413, uint32_t(1)); }); })); Value a2_57912 = element(t121414, 0.0); Value t121415 = element(t121414, 1.0); if (t121415.undef()) t121415 = a2_57912; Value b_57913 = t121415; Value S44_57914 = ({ const Value t121416[] = {element(d_57897, k_57910)}; call(G.split_669, undefined, t121416, uint32_t(1)); });
{ Value n3_57915 = a2_57912;
for (; less(n3_57915, b_57913, 2); (n3_57915 = Value((num(n3_57915) + 1.0)))) {
{
if (!truthy(element(S44_57914, n3_57915))) {
throw Thrown{({ const Value t121418[] = {add(add(add(TX(8163), i_57896), TX(2953)), ref_57909)}; call(global(NM(1611), SITE(77436)), undefined, t121418, uint32_t(1)); })};
}
(void)({ const Value t121422 = ({ const Value t121420 = out10_57899; const Value t121421 = k_57910; Value t121419 = element(t121420, t121421); if (!truthy(t121419)) { t121419 = construct(global(NM(306), SITE(77437)), nullptr, uint32_t(0)); put(t121420, t121421, t121419); } t121419; }); ({ const Value t121423[] = {n3_57915}; invoke(t121422, NM(307), SITE(77438), t121423, uint32_t(1)); }); });
(void)({ const Value t121424 = l_57898; ({ const Value t121425[] = {({ Obj* t121426 = object(3); t121426->put(NM(83), element(m3_57901, 1.0)); copyInto(t121426, q2_57903); t121426->put(NM(314), element(S44_57914, n3_57915)); Value{t121426}; })}; invoke(t121424, NM(2), SITE(77439), t121425, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1450), {l_57898, out10_57899});
}
// at19 23770
Value f8634(Value x_57987, Value y_57988, Value B14_57970, Value P15_57971) { 
(void)({ const double t121564 = Jmin(num(element(B14_57970, 0.0)), num(x_57987)); put(B14_57970, Value(0.0), Value(t121564)); t121564; });
(void)({ const double t121565 = Jmin(num(element(B14_57970, 1.0)), num(y_57988)); put(B14_57970, Value(1.0), Value(t121565)); t121565; });
(void)({ const double t121566 = Jmax(num(element(B14_57970, 2.0)), num(x_57987)); put(B14_57970, Value(2.0), Value(t121566)); t121566; });
(void)({ const double t121567 = Jmax(num(element(B14_57970, 3.0)), num(y_57988)); put(B14_57970, Value(3.0), Value(t121567)); t121567; });
if (less(lengthOf(P15_57971, SITE(77502)), Value(400.0), 0)) {
(void)({ const Value t121568 = P15_57971; ({ const Value t121569[] = {listed({x_57987, y_57988})}; invoke(t121568, NM(2), SITE(77503), t121569, uint32_t(1)); }); });
}
return undefined;
}
// function 25464
Value w8718(const Call& c) { (void)c;   const Value b_58213 = c.fn->held_()[0]; const double t_58214 = num(c.fn->held_()[1]);  Value q2_58215 = c[0]; Value i_58216 = c[1]; 
return add(q2_58215, Value(((num(element(b_58213, i_58216)) - num(q2_58215)) * t_58214)));
}
// front 28108
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58748 = c[0]; 
(void)({ const Value t126416[] = {P15_58748, glue({TX(8965)})}; call(G.draw_786, undefined, t126416, uint32_t(2)); });
(void)({ const Value t126417[] = {P15_58748, Value(10.0), Value(27.0), Value(44.0), Value(8.0)}; call(G.fins_790, undefined, t126417, uint32_t(5)); });
(void)({ const Value t126418[] = {P15_58748, glue({TX(8966)})}; call(G.draw_786, undefined, t126418, uint32_t(2)); });
(void)({ const Value t126419[] = {P15_58748, Value(31.0), Value(7.6), Value(2.0)}; call(G.tyre2_788, undefined, t126419, uint32_t(4)); });
(void)({ const Value t126420[] = {P15_58748, glue({TX(8967)})}; call(G.draw_786, undefined, t126420, uint32_t(2)); });
(void)({ const Value t126421[] = {P15_58748, TX(117), Value(0.0), Value(77.8), Value(4.2)}; call(G.race_793, undefined, t126421, uint32_t(5)); });
return undefined;
}
// rear 30007
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59306 = c[0]; 
(void)({ const Value t129532 = P15_59306; ({ const Value t129533[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t129532, NM(150), SITE(80465), t129533, uint32_t(3)); }); });
(void)({ const Value t129534 = P15_59306; ({ const Value t129535[] = {TX(9600), TX(70)}; invoke(t129534, NM(116), SITE(80466), t129535, uint32_t(2)); }); });
(void)({ const Value t129536[] = {P15_59306, ({ const Value t129537[] = {G.S26_854}; call(G.hull2_835, undefined, t129537, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1469), {Value(0.34)})}; call(G.shell2_839, undefined, t129536, uint32_t(5)); });
(void)({ const Value t129538[] = {P15_59306, ({ const Value t129539[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull2_835, undefined, t129539, uint32_t(1)); }), ({ const Value t129540[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull2_835, undefined, t129540, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane4_840, undefined, t129538, uint32_t(5)); });
(void)({ const Value t129541 = P15_59306; ({ const Value t129542[] = {({ const Value t129543[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull2_835, undefined, t129543, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.7), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129541, NM(127), SITE(80467), t129542, uint32_t(4)); }); });
(void)({ const Value t129544 = P15_59306; ({ const Value t129545[] = {TX(9601), Value(0.5), TX(123), Value(0.75)}; invoke(t129544, NM(128), SITE(80468), t129545, uint32_t(4)); }); });
(void)({ const Value t129546 = P15_59306; ({ const Value t129547[] = {({ const Value t129548[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull2_835, undefined, t129548, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t129546, NM(127), SITE(80469), t129547, uint32_t(4)); }); });
(void)({ const Value t129549 = P15_59306; ({ const Value t129550[] = {TX(9602), Value(0.4), TX(123), Value(0.6)}; invoke(t129549, NM(128), SITE(80470), t129550, uint32_t(4)); }); });
(void)({ const Value t129551 = P15_59306; ({ const Value t129552[] = {({ const Value t129553[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_837, undefined, t129553, uint32_t(5)); }), TX(70)}; invoke(t129551, NM(116), SITE(80471), t129552, uint32_t(2)); }); });
(void)({ const Value t129554 = P15_59306; ({ const Value t129555[] = {({ const Value t129556[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_838, undefined, t129556, uint32_t(3)); }), TX(152)}; invoke(t129554, NM(116), SITE(80472), t129555, uint32_t(2)); }); });
(void)({ const Value t129557 = P15_59306; ({ const Value t129558[] = {TX(9603), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t129557, NM(127), SITE(80473), t129558, uint32_t(4)); }); });
(void)({ const Value t129559 = P15_59306; ({ const Value t129560[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t129559, NM(136), SITE(80474), t129560, uint32_t(4)); }); });
(void)({ const Value t129561 = P15_59306; ({ const Value t129562[] = {TX(9604), TX(70)}; invoke(t129561, NM(129), SITE(80475), t129562, uint32_t(2)); }); });
(void)({ const Value t129563 = P15_59306; ({ const Value t129564[] = {TX(9605), Value(0.7), TX(116), Value(0.85)}; invoke(t129563, NM(128), SITE(80476), t129564, uint32_t(4)); }); });
(void)({ const Value t129565 = P15_59306; ({ const Value t129566[] = {TX(9606), Value(0.7), TX(116), Value(0.85)}; invoke(t129565, NM(128), SITE(80477), t129566, uint32_t(4)); }); });
(void)({ const Value t129567 = P15_59306; ({ const Value t129568[] = {TX(143), TX(9607)}; invoke(t129567, NM(133), SITE(80478), t129568, uint32_t(2)); }); });
(void)({ const Value t129569 = P15_59306; ({ const Value t129570[] = {TX(144), TX(9608)}; invoke(t129569, NM(133), SITE(80479), t129570, uint32_t(2)); }); });
(void)({ const Value t129571 = P15_59306; ({ const Value t129572[] = {TX(9609), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t129571, NM(129), SITE(80480), t129572, uint32_t(2)); }); });
(void)({ const Value t129573 = P15_59306; ({ const Value t129574[] = {TX(9610), Value(0.4), TX(116), Value(0.55)}; invoke(t129573, NM(128), SITE(80481), t129574, uint32_t(4)); }); });
(void)({ const Value t129575 = P15_59306; ({ const Value t129576[] = {TX(5217), TX(9611)}; invoke(t129575, NM(133), SITE(80482), t129576, uint32_t(2)); }); });
(void)({ const Value t129577 = P15_59306; ({ const Value t129578[] = {TX(279), TX(9612)}; invoke(t129577, NM(133), SITE(80483), t129578, uint32_t(2)); }); });
(void)({ const Value t129579 = P15_59306; ({ const Value t129580[] = {TX(9613), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129579, NM(129), SITE(80484), t129580, uint32_t(2)); }); });
for (Walk t129581(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t129581.next();) { Value y_59307 = t129581.now();
(void)({ const Value t129582 = P15_59306; ({ const Value t129583[] = {glue({TX(9614), y_59307, TX(9615), y_59307}), Value(0.22), TX(70), Value(0.28)}; invoke(t129582, NM(128), SITE(80485), t129583, uint32_t(4)); }); });
}
(void)({ const Value t129584 = P15_59306; ({ const Value t129585[] = {TX(9616), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129584, NM(135), SITE(80486), t129585, uint32_t(4)); }); });
(void)({ const Value t129586 = P15_59306; ({ const Value t129587[] = {TX(9617), Value(0.7), TX(123), Value(0.8)}; invoke(t129586, NM(117), SITE(80487), t129587, uint32_t(4)); }); });
(void)({ const Value t129588 = P15_59306; ({ const Value t129589[] = {({ const Value t129590[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull2_835, undefined, t129590, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t129588, NM(127), SITE(80488), t129589, uint32_t(4)); }); });
(void)({ const Value t129591 = P15_59306; ({ const Value t129592[] = {({ const Value t129593[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull2_835, undefined, t129593, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t129591, NM(127), SITE(80489), t129592, uint32_t(4)); }); });
(void)({ const Value t129594 = P15_59306; ({ const Value t129595[] = {TX(9618), Value(0.4), TX(123), Value(0.5)}; invoke(t129594, NM(117), SITE(80490), t129595, uint32_t(4)); }); });
(void)({ const Value t129596 = P15_59306; ({ const Value t129597[] = {TX(9619), Value(0.35), TX(123), Value(0.3)}; invoke(t129596, NM(117), SITE(80491), t129597, uint32_t(4)); }); });
(void)({ const Value t129598 = P15_59306; ({ const Value t129599[] = {TX(9620), TX(70)}; invoke(t129598, NM(116), SITE(80492), t129599, uint32_t(2)); }); });
(void)({ const Value t129600 = P15_59306; ({ const Value t129601[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129600, NM(153), SITE(80493), t129601, uint32_t(5)); }); });
(void)({ const Value t129602 = P15_59306; ({ const Value t129603[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t129602, NM(153), SITE(80494), t129603, uint32_t(5)); }); });
(void)({ const Value t129604 = P15_59306; ({ const Value t129605[] = {TX(9621), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129604, NM(135), SITE(80495), t129605, uint32_t(4)); }); });
return undefined;
}
// front 30042
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59308 = c[0]; 
(void)({ const Value t129606 = P15_59308; ({ const Value t129607[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t129606, NM(150), SITE(80496), t129607, uint32_t(3)); }); });
(void)({ const Value t129608 = P15_59308; ({ const Value t129609[] = {TX(9622), TX(70)}; invoke(t129608, NM(116), SITE(80497), t129609, uint32_t(2)); }); });
Value O2_59309 = ({ const Value t129610[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull2_835, undefined, t129610, uint32_t(1)); });
(void)({ const Value t129611[] = {P15_59308, O2_59309, Value(85.0), Value(141.5), made(SHAPE(1469), {Value(0.34)})}; call(G.shell2_839, undefined, t129611, uint32_t(5)); });
(void)({ const Value t129612[] = {P15_59308, ({ const Value t129613[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull2_835, undefined, t129613, uint32_t(1)); }), ({ const Value t129614[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull2_835, undefined, t129614, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane4_840, undefined, t129612, uint32_t(5)); });
(void)({ const Value t129615 = P15_59308; ({ const Value t129616[] = {TX(9623), Value(1.0), TX(70)}; invoke(t129615, NM(117), SITE(80498), t129616, uint32_t(3)); }); });
(void)({ const Value t129617 = P15_59308; ({ const Value t129618[] = {TX(9624), Value(1.0), TX(70)}; invoke(t129617, NM(117), SITE(80499), t129618, uint32_t(3)); }); });
(void)({ const Value t129619 = P15_59308; ({ const Value t129620[] = {({ const Value t129621[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull2_835, undefined, t129621, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t129619, NM(127), SITE(80500), t129620, uint32_t(4)); }); });
(void)({ const Value t129622 = P15_59308; ({ const Value t129623[] = {TX(9625), Value(0.55), TX(123), Value(0.8)}; invoke(t129622, NM(128), SITE(80501), t129623, uint32_t(4)); }); });
(void)({ const Value t129624 = P15_59308; ({ const Value t129625[] = {TX(9626), Value(0.5), TX(123), Value(0.4)}; invoke(t129624, NM(128), SITE(80502), t129625, uint32_t(4)); }); });
(void)({ const Value t129626 = P15_59308; ({ const Value t129627[] = {TX(9627), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129626, NM(135), SITE(80503), t129627, uint32_t(4)); }); });
(void)({ const Value t129628 = P15_59308; ({ const Value t129629[] = {({ const Value t129630[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129630, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129628, NM(116), SITE(80504), t129629, uint32_t(3)); }); });
(void)({ const Value t129631 = P15_59308; ({ const Value t129632[] = {({ const Value t129633[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t129633, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t129631, NM(116), SITE(80505), t129632, uint32_t(3)); }); });
(void)({ const Value t129634 = P15_59308; ({ const Value t129635[] = {({ const Value t129636[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull2_835, undefined, t129636, uint32_t(1)); }), TX(70)}; invoke(t129634, NM(116), SITE(80506), t129635, uint32_t(2)); }); });
{ double y_59310 = 55.8;
for (; (y_59310 < 73.6); (void)(y_59310 = (y_59310 + 2.0))) {
(void)({ const Value t129638 = P15_59308; ({ const Value t129639[] = {glue({TX(9576), Value(y_59310), TX(69), Value((((y_59310 > 57.0) && (y_59310 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_59310)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t129638, NM(128), SITE(80507), t129639, uint32_t(4)); }); });
} }
(void)({ const Value t129640[] = {P15_59308, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_845, undefined, t129640, uint32_t(4)); });
(void)({ const Value t129641[] = {P15_59308, Value(62.0), Value(63.0), Value(8.3), TX(117)}; call(G.glassRound_845, undefined, t129641, uint32_t(5)); });
(void)({ const Value t129642 = P15_59308; ({ const Value t129643[] = {({ const Value t129644[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129644, uint32_t(5)); }), TX(116)}; invoke(t129642, NM(129), SITE(80508), t129643, uint32_t(2)); }); });
(void)({ const Value t129645 = P15_59308; ({ const Value t129646[] = {({ const Value t129647[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_837, undefined, t129647, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129645, NM(135), SITE(80509), t129646, uint32_t(4)); }); });
(void)({ const Value t129648 = P15_59308; ({ const Value t129649[] = {({ const Value t129650[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_837, undefined, t129650, uint32_t(5)); }), TX(70)}; invoke(t129648, NM(129), SITE(80510), t129649, uint32_t(2)); }); });
for (Walk t129651(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t129651.next();) { Value x_59311 = t129651.now();
(void)({ const Value t129652 = P15_59308; ({ const Value t129653[] = {glue({TX(89), x_59311, TX(9628), x_59311, TX(9629)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129652, NM(128), SITE(80511), t129653, uint32_t(4)); }); });
}
(void)({ const Value t129654 = P15_59308; ({ const Value t129655[] = {({ const Value t129656[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull2_835, undefined, t129656, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t129654, NM(127), SITE(80512), t129655, uint32_t(4)); }); });
(void)({ const Value t129657 = P15_59308; ({ const Value t129658[] = {TX(9630), Value(0.5), TX(70), Value(0.8)}; invoke(t129657, NM(128), SITE(80513), t129658, uint32_t(4)); }); });
(void)({ const Value t129659 = P15_59308; ({ const Value t129660[] = {({ const Value t129661[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull2_835, undefined, t129661, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t129659, NM(127), SITE(80514), t129660, uint32_t(4)); }); });
(void)({ const Value t129662 = P15_59308; ({ const Value t129663[] = {TX(9631), TX(70)}; invoke(t129662, NM(129), SITE(80515), t129663, uint32_t(2)); }); });
(void)({ const Value t129664 = P15_59308; ({ const Value t129665[] = {TX(143), TX(9632)}; invoke(t129664, NM(133), SITE(80516), t129665, uint32_t(2)); }); });
for (Walk t129666(listed({Value(36.8), Value(38.5), Value(40.2)})); t129666.next();) { Value y_59312 = t129666.now();
(void)({ const Value t129667 = P15_59308; ({ const Value t129668[] = {glue({TX(9633), y_59312, TX(8038), y_59312}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129667, NM(128), SITE(80517), t129668, uint32_t(4)); }); });
}
(void)({ const Value t129669 = P15_59308; ({ const Value t129670[] = {({ const Value t129671[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_837, undefined, t129671, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129669, NM(129), SITE(80518), t129670, uint32_t(2)); }); });
{ double x_59313 = 41.0;
for (; (x_59313 < 54.0); (void)(x_59313 = (x_59313 + 1.8))) {
(void)({ const Value t129673 = P15_59308; ({ const Value t129674[] = {glue({TX(89), Value(x_59313), TX(9634), Value(x_59313), TX(9635)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129673, NM(128), SITE(80519), t129674, uint32_t(4)); }); });
} }
(void)({ const Value t129675 = P15_59308; ({ const Value t129676[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t129675, NM(136), SITE(80520), t129676, uint32_t(4)); }); });
(void)({ const Value t129677 = P15_59308; ({ const Value t129678[] = {({ const Value t129679[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull2_835, undefined, t129679, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t129677, NM(127), SITE(80521), t129678, uint32_t(4)); }); });
(void)({ const Value t129680 = P15_59308; ({ const Value t129681[] = {({ const Value t129682[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129682, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129680, NM(129), SITE(80522), t129681, uint32_t(3)); }); });
(void)({ const Value t129683 = P15_59308; ({ const Value t129684[] = {({ const Value t129685[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_837, undefined, t129685, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t129683, NM(116), SITE(80523), t129684, uint32_t(3)); }); });
for (Walk t129686(listed({Value(24.4), Value(26.0)})); t129686.next();) { Value y_59314 = t129686.now();
(void)({ const Value t129687 = P15_59308; ({ const Value t129688[] = {glue({TX(9636), y_59314, TX(9637), y_59314}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t129687, NM(117), SITE(80524), t129688, uint32_t(4)); }); });
}
return undefined;
}
// function 35084
Value w9134(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60608 = c[0]; 
return glue({({ const Value t138678[] = {element(q2_60608, 0.0)}; call(G.N3_922, undefined, t138678, uint32_t(1)); }), TX(1), ({ const Value t138679[] = {element(q2_60608, 1.0)}; call(G.N3_922, undefined, t138679, uint32_t(1)); })});
}
// plain 35138
Value w9145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60668 = c[0]; Value L5_60669 = c[1]; Value X_60670 = c[2]; Value t138766 = c[3]; if (t138766.undef()) t138766 = Value(object()); Value o_60671 = t138766; 
const Value t138768 = listOf(({ const Value t138767[] = {P15_60668, L5_60669, X_60670, o_60671}; call(G.gap_926, undefined, t138767, uint32_t(4)); })); Value x_60672 = element(t138768, 0.0); Value y_60673 = element(t138768, 1.0); double a2_60674 = (num(x_60672) * num(({ const Value t138769 = get(o_60671, NM(2730), SITE(83916)); !t138769.none() ? t138769 : Value(0.66); }))); double b_60675 = (num(x_60672) * num(({ const Value t138770 = get(o_60671, NM(1871), SITE(83917)); !t138770.none() ? t138770 : Value(0.46); }))); Value q2_60676 = ({ const Value t138771 = get(o_60671, NM(368), SITE(83918)); !t138771.none() ? t138771 : Value(0.0); });
if (truthy(({ const Value t138772 = get(o_60671, NM(13), SITE(83919)); truthy(t138772) ? t138772 : get(get(P15_60668, NM(171), SITE(83920)), NM(655), SITE(83921)); }))) {
(void)({ const Value t138773[] = {P15_60668, ({ const Value t138774[] = {Value(a2_60674), q2_60676, Value(b_60675), Value((num(y_60673) - 2.0)), ({ const Value t138775 = get(o_60671, NM(2884), SITE(83922)); truthy(t138775) ? t138775 : Value(0.0); })}; call(G.between_937, undefined, t138774, uint32_t(5)); }), q2_60676, y_60673, ({ const Value t138776 = get(o_60671, NM(13), SITE(83923)); truthy(t138776) ? t138776 : Value(0.05); })}; call(G.raise_929, undefined, t138773, uint32_t(5)); });
}
(void)({ const Value t138777[] = {P15_60668, ({ const Value t138778[] = {Value(a2_60674), q2_60676, Value(b_60675), Value((num(y_60673) - 2.0)), ({ const Value t138779 = get(o_60671, NM(2884), SITE(83924)); truthy(t138779) ? t138779 : Value(0.0); })}; call(G.two3_935, undefined, t138778, uint32_t(5)); }), ({ const Value t138780 = get(o_60671, NM(116), SITE(83925)); !t138780.none() ? t138780 : Value(0.3); })}; call(G.fold_928, undefined, t138777, uint32_t(3)); });
if (truthy(get(o_60671, NM(2885), SITE(83926)))) {
(void)({ const Value t138781[] = {P15_60668, Value((num(x_60672) * 0.42)), get(o_60671, NM(2885), SITE(83927))}; call(G.jets_934, undefined, t138781, uint32_t(3)); });
}
return listed({x_60672, y_60673});
}
// draw 35310
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60777 = c[0]; Value L5_60778 = c[1]; Value X_60779 = c[2]; 
const Value t139057 = listOf(({ const Value t139056[] = {P15_60777, L5_60778, X_60779, made(SHAPE(1491), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain_938, undefined, t139056, uint32_t(4)); })); Value x_60780 = element(t139057, 0.0); Value y_60781 = element(t139057, 1.0);
double a2_60782 = 26.0; double b_60783 = (num(y_60781) * 0.5); double c2_60784 = (num(y_60781) * 0.73);
(void)({ const Value t139058[] = {P15_60777, Value((a2_60782 + 2.0)), Value((a2_60782 + 3.0)), Value((num(y_60781) * 0.02)), Value((num(y_60781) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(1486), {Value((num(y_60781) * 0.4)), Value(14.0)})}; call(G.swell_923, undefined, t139058, uint32_t(8)); });
if (!truthy(get(get(P15_60777, NM(171), SITE(83956)), NM(655), SITE(83957)))) {
(void)({ const Value t139059[] = {P15_60777, glue({TX(89), ({ const Value t139060[] = {Value((a2_60782 + 1.0))}; call(G.N3_922, undefined, t139060, uint32_t(1)); }), TX(1), ({ const Value t139061[] = {Value((num(y_60781) * 0.1))}; call(G.N3_922, undefined, t139061, uint32_t(1)); }), TX(69), ({ const Value t139062[] = {Value((a2_60782 + 3.0))}; call(G.N3_922, undefined, t139062, uint32_t(1)); }), TX(1), ({ const Value t139063[] = {Value((c2_60784 + 2.0))}; call(G.N3_922, undefined, t139063, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139059, uint32_t(4)); });
}
(void)({ const Value t139064[] = {P15_60777, listed({listed({Value((-a2_60782)), Value(b_60783)}), listed({Value(a2_60782), Value(b_60783)}), listed({Value((a2_60782 + 1.0)), Value(c2_60784)}), listed({Value(((-a2_60782) - 1.0)), Value(c2_60784)})}), made(SHAPE(1492), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_930, undefined, t139064, uint32_t(3)); });
return undefined;
}
// draw 35381
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60827 = c[0]; Value L5_60828 = c[1]; Value X_60829 = c[2]; 
const Value t139143 = listOf(({ const Value t139142[] = {P15_60827, L5_60828, X_60829, made(SHAPE(1477), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap_926, undefined, t139142, uint32_t(4)); })); Value x_60830 = element(t139143, 0.0); Value y_60831 = element(t139143, 1.0);
(void)({ const Value t139144[] = {P15_60827, ({ const Value t139145[] = {Value((num(x_60830) * 0.66)), Value(0.0), Value((num(x_60830) * 0.6)), Value((num(y_60831) - 8.0))}; call(G.two3_935, undefined, t139145, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_928, undefined, t139144, uint32_t(4)); });
(void)({ const Value t139146[] = {P15_60827, Value((num(x_60830) * 0.66)), Value((num(x_60830) * 0.6)), Value(0.0), Value((num(y_60831) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_923, undefined, t139146, uint32_t(7)); });
(void)({ const Value t139147[] = {P15_60827, Value((num(x_60830) * 0.33)), Value((num(x_60830) * 0.31)), Value((num(L5_60828) * 0.22)), Value((num(L5_60828) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1486), {Value(14.0), Value(12.0)})}; call(G.swell_923, undefined, t139147, uint32_t(8)); });
if (!truthy(get(get(P15_60827, NM(171), SITE(83967)), NM(655), SITE(83968)))) {
(void)({ const Value t139148[] = {P15_60827, ({ const Value t139149[] = {Value((num(x_60830) * 0.33)), Value((num(L5_60828) * 0.22)), Value((num(x_60830) * 0.31)), Value((num(L5_60828) * 0.8))}; call(G.between_937, undefined, t139149, uint32_t(4)); }), Value(0.0), y_60831, Value(0.13)}; call(G.raise_929, undefined, t139148, uint32_t(5)); });
}
double a2_60832 = (num(x_60830) * 0.2); double b_60833 = (num(L5_60828) * 0.42); double c2_60834 = (num(L5_60828) * 0.64);
(void)({ const Value t139150[] = {P15_60827, listed({listed({Value((-a2_60832)), Value(b_60833)}), listed({Value(a2_60832), Value(b_60833)}), listed({Value(a2_60832), Value(c2_60834)}), listed({Value((-a2_60832)), Value(c2_60834)})}), made(SHAPE(1494), {Value(1.0), Value(2.2)})}; call(G.hole3_930, undefined, t139150, uint32_t(3)); });
{ double i_60835 = 1.0;
for (; (i_60835 < 7.0); (i_60835 = (i_60835 + 1.0))) {
{
double e_60836 = (b_60833 + (((c2_60834 - b_60833) * i_60835) / 7.0));
(void)({ const Value t139152 = P15_60827; ({ const Value t139153[] = {glue({TX(89), ({ const Value t139154[] = {Value(((-a2_60832) + 0.6))}; call(G.N3_922, undefined, t139154, uint32_t(1)); }), TX(1), ({ const Value t139155[] = {Value(e_60836)}; call(G.N3_922, undefined, t139155, uint32_t(1)); }), TX(69), ({ const Value t139156[] = {Value((a2_60832 - 0.6))}; call(G.N3_922, undefined, t139156, uint32_t(1)); }), TX(1), ({ const Value t139157[] = {Value(e_60836)}; call(G.N3_922, undefined, t139157, uint32_t(1)); })}), Value(1.3), TX(119), Value(1.0)}; invoke(t139152, NM(117), SITE(83969), t139153, uint32_t(4)); }); });
(void)({ const Value t139158 = P15_60827; ({ const Value t139159[] = {glue({TX(89), ({ const Value t139160[] = {Value(((-a2_60832) + 0.6))}; call(G.N3_922, undefined, t139160, uint32_t(1)); }), TX(1), ({ const Value t139161[] = {Value((e_60836 + 0.5))}; call(G.N3_922, undefined, t139161, uint32_t(1)); }), TX(69), ({ const Value t139162[] = {Value((a2_60832 - 0.6))}; call(G.N3_922, undefined, t139162, uint32_t(1)); }), TX(1), ({ const Value t139163[] = {Value((e_60836 + 0.5))}; call(G.N3_922, undefined, t139163, uint32_t(1)); })}), Value(0.35), TX(129), Value(0.8)}; invoke(t139158, NM(117), SITE(83970), t139159, uint32_t(4)); }); });
}
} }
(void)({ const Value t139164 = P15_60827; ({ const Value t139165[] = {({ const Value t139166[] = {Value(((-num(x_60830)) * 0.74)), Value(1.0), Value((num(x_60830) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139166, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139164, NM(116), SITE(83971), t139165, uint32_t(3)); }); });
return undefined;
}
// R3 35611
Value w9209(const Call& c) { (void)c;     Value n3_61003 = c[0]; 
return Value((Jround((num(n3_61003) * 100.0)) / 100.0));
}
// speaker 35860
Value w9263(const Call& c) { (void)c;     Value D11_61271 = c[0]; Value b_61272 = c[1]; Value h4_61273 = c[2]; Value r4_61274 = c[3]; Value t140024 = c[4]; if (t140024.undef()) t140024 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61275 = t140024; 
(void)({ const Value t140025 = D11_61271; ({ const Value t140026[] = {({ const Value t140027 = D11_61271; ({ const Value t140028[] = {b_61272, h4_61273, r4_61274}; invoke(t140027, NM(15), SITE(84289), t140028, uint32_t(3)); }); }), col_61275}; invoke(t140025, NM(116), SITE(84290), t140026, uint32_t(2)); }); });
(void)({ const Value t140029 = D11_61271; ({ const Value t140030[] = {({ const Value t140031 = D11_61271; ({ const Value t140032[] = {b_61272, h4_61273, r4_61274}; invoke(t140031, NM(15), SITE(84291), t140032, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140029, NM(48), SITE(84292), t140030, uint32_t(4)); }); });
(void)({ const Value t140033 = D11_61271; ({ const Value t140034[] = {({ const Value t140035 = D11_61271; ({ const Value t140036[] = {b_61272, h4_61273, Value((num(r4_61274) * 0.72))}; invoke(t140035, NM(15), SITE(84293), t140036, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140033, NM(48), SITE(84294), t140034, uint32_t(4)); }); });
return undefined;
}
// door 36178
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61326 = c[0]; 
(void)({ const Value t140409 = D11_61326; ({ const Value t140410[] = {TX(11392), Value(0.45), TX(70), Value(0.7)}; invoke(t140409, NM(117), SITE(84471), t140410, uint32_t(4)); }); });
Value I2_61327 = TX(11393);
(void)({ const Value t140411 = D11_61326; ({ const Value t140412[] = {I2_61327, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t140411, NM(116), SITE(84472), t140412, uint32_t(2)); }); });
(void)({ const Value t140413 = D11_61326; ({ const Value t140414[] = {I2_61327, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140413, NM(127), SITE(84473), t140414, uint32_t(2)); }); });
for (Walk t140415(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t140415.next();) { Value h4_61328 = t140415.now();
(void)({ const Value t140416 = D11_61326; ({ const Value t140417[] = {listed({listed({Value(25.0), h4_61328}), listed({Value(70.0), h4_61328})}), Value(0.35), TX(70), Value(0.45)}; invoke(t140416, NM(117), SITE(84474), t140417, uint32_t(4)); }); });
}
(void)({ const Value t140418 = D11_61326; ({ const Value t140419[] = {I2_61327, Value(0.4), TX(70), Value(0.7)}; invoke(t140418, NM(48), SITE(84475), t140419, uint32_t(4)); }); });
(void)({ const Value t140420 = D11_61326; ({ const Value t140421[] = {({ const Value t140422 = D11_61326; ({ const Value t140423[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140422, NM(476), SITE(84476), t140423, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140420, NM(116), SITE(84477), t140421, uint32_t(2)); }); });
(void)({ const Value t140424 = D11_61326; ({ const Value t140425[] = {({ const Value t140426 = D11_61326; ({ const Value t140427[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140426, NM(476), SITE(84478), t140427, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t140424, NM(48), SITE(84479), t140425, uint32_t(4)); }); });
(void)({ const Value t140428 = D11_61326; ({ const Value t140429[] = {({ const Value t140430 = D11_61326; ({ const Value t140431[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t140430, NM(476), SITE(84480), t140431, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t140428, NM(116), SITE(84481), t140429, uint32_t(4)); }); });
(void)({ const Value t140432 = D11_61326; ({ const Value t140433[] = {TX(11394), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t140432, NM(116), SITE(84482), t140433, uint32_t(4)); }); });
(void)({ const Value t140434 = D11_61326; ({ const Value t140435[] = {TX(11395), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t140434, NM(117), SITE(84483), t140435, uint32_t(5)); }); });
(void)({ const Value t140436[] = {D11_61326, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_956, undefined, t140436, uint32_t(4)); });
return undefined;
}
// id 37615
Value w9377(const Call& c) { Globals& G = *now_; (void)c;     Value p_61665 = c[0]; 
return ({ const Value t142038[] = {Value((Jround((num(p_61665) * 58.2)) * 100.0)), TX(2883)}; call(G.dots_994, undefined, t142038, uint32_t(2)); });
}
// function 38840
Value w9503(const Call& c) { (void)c;   const Value c2_62141 = c.fn->held_()[0];   
return ({ const Value t142872 = c2_62141; invoke(t142872, NM(204), SITE(85930), nullptr, uint32_t(0)); });
}
// gateAt 38956
Value w9518(const Call& c) { Globals& G = *now_; (void)c;     Value i_62212 = c[0]; Value time_62213 = c[1]; 
double t_62214 = Jmod(num(add(time_62213, Value((74.0 * num(({ const Value t142915[] = {get(i_62212, NM(492), SITE(85963)), Value(4.0)}; call(G.hash_268, undefined, t142915, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1515), {Value(t_62214), Value(((t_62214 > 4.0) && (t_62214 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// sunLean 39594
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62323 = c[0]; 
return Value(((num(({ const Value t143058[] = {s2_62323, Value((-0.26)), Value(0.26)}; call(G.ease_267, undefined, t143058, uint32_t(3)); })) * 2.0) - 1.0));
}
// function 42053
Value w9723(const Call& c) { (void)c;   const Value y_63393 = c.fn->held_()[0];   
return y_63393;
}
// bandsOf 42146
Value w9747(const Call& c) { Globals& G = *now_; (void)c;     Value w_63431 = c[0]; Value s2_63432 = c[1]; 
return ({ const Value t145767 = ({ Value t145766 = G.BANDS_1309; element(t145766, ({ const Value t145765[] = {w_63431, s2_63432}; call(G.peopleAt_991, undefined, t145765, uint32_t(2)); })); }); truthy(t145767) ? t145767 : get(G.BANDS_1309, NM(2918), SITE(87872)); });
}
// q2 42890
Value f9842(Value l_63832, Value f3_63833, Value c2_63825, Value x_63819, Value m3_63821, Value y_63820) { 
(void)({ const Value t146829 = c2_63825; invoke(t146829, NM(119), SITE(88510), nullptr, uint32_t(0)); });
(void)({ const Value t146830 = l_63832; ({ const Value t146831[] = {Value(function(w9843, "", 2, {c2_63825, x_63819, m3_63821, y_63820}, 2))}; invoke(t146830, NM(21), SITE(88511), t146831, uint32_t(1)); }); });
(void)({ const Value t146832 = c2_63825; invoke(t146832, NM(277), SITE(88512), nullptr, uint32_t(0)); });
(void)({ const Value t146833 = f3_63833; set(c2_63825, NM(27), t146833, SITE(88513)); t146833; });
(void)({ const Value t146834 = c2_63825; invoke(t146834, NM(204), SITE(88514), nullptr, uint32_t(0)); });
(void)({ const Value t146835 = c2_63825; invoke(t146835, NM(291), SITE(88515), nullptr, uint32_t(0)); });
return undefined;
}
// port 45899
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65353 = c[0]; Value X_65354 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t151601[] = {sd_65353, Value(1421.0), Value((num(X_65354) / 2200.0))}; call(G.noise_269, undefined, t151601, uint32_t(3)); })))));
}
// sandstone 45922
Value w10050(const Call& c) { Globals& G = *now_; (void)c;     Value X_65392 = c[0]; Value z_65393 = c[1]; Value base11_65394 = c[2]; Value k_65395 = c[3]; Value sd_65396 = c[4]; Value w_65397 = c[5]; 
Value V5_65398 = get(G.LEVEL2_1385, NM(2921), SITE(91724)); Value B14_65399 = ({ const Value t151642[] = {w_65397, X_65392}; call(G.far3_1205, undefined, t151642, uint32_t(2)); }); Value R6_65400 = ({ const Value t151643[] = {sd_65396, add(Value(1430.0), k_65395), Value((num(X_65392) / ((num(z_65393) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151643, uint32_t(3)); }); Value q2_65401 = ({ const Value t151644[] = {sd_65396, add(Value(1440.0), k_65395), Value((num(X_65392) / ((num(z_65393) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t151644, uint32_t(3)); });
if (less(z_65393, Value(62.0), 0)) {
return Value(({ double t151646 = ({ Value t151645 = add(V5_65398, Value(2.0)); Jmax(num(t151645), (num(base11_65394) - 5.0)); }); (t151646 + (0.4 * num(q2_65401))); }));
}
if (less(z_65393, Value(80.0), 0)) {
return Value(({ double t151648 = ({ Value t151647 = add(V5_65398, Value(1.6)); Jmax(num(t151647), (num(base11_65394) - 7.0)); }); (t151648 + (0.4 * num(q2_65401))); }));
}
if ((less(z_65393, Value(262.0), 0) && less(z_65393, B14_65399, 0))) {
return Value((num(V5_65398) - 4.0));
}
if (less(z_65393, Value(400.0), 0)) {
return ({ Value t151649 = add(V5_65398, Value(4.0)); add(t151649, Value((2.0 * num(q2_65401)))); });
}
if (less(z_65393, Value(700.0), 0)) {
return ({ Value t151651 = ({ Value t151650 = add(V5_65398, Value(15.0)); add(t151650, Value((9.0 * num(add(R6_65400, Value(0.5)))))); }); add(t151651, Value((3.0 * num(q2_65401)))); });
}
Value M7_65402 = ({ const Value t151652[] = {sd_65396, X_65392, z_65393}; call(G.mesa_1388, undefined, t151652, uint32_t(3)); });
if (less(z_65393, Value(1200.0), 0)) {
return ({ Value t151655 = ({ Value t151654 = ({ Value t151653 = add(V5_65398, Value(44.0)); add(t151653, Value((18.0 * num(R6_65400)))); }); add(t151654, Value((116.0 * num(M7_65402)))); }); add(t151655, Value((7.0 * num(q2_65401)))); });
}
if (less(z_65393, Value(2400.0), 0)) {
return ({ Value t151658 = ({ Value t151657 = ({ Value t151656 = add(V5_65398, Value(105.0)); add(t151656, Value((26.0 * num(R6_65400)))); }); add(t151657, Value((100.0 * num(M7_65402)))); }); add(t151658, Value((6.0 * num(q2_65401)))); });
}
return ({ Value t151661 = ({ Value t151660 = ({ Value t151659 = add(V5_65398, Value(190.0)); add(t151659, Value((30.0 * num(R6_65400)))); }); add(t151660, Value((((less(z_65393, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_65402)) * num(M7_65402)))); }); add(t151661, Value((7.0 * num(q2_65401)))); });
}
// W9 46108
double f10063(double b_65535, double w_65522) { 
return (w_65522 * (1.12 - (0.1 * b_65535)));
}
// has 46266
Value w10089(const Call& c) { (void)c;   const Value k_65662 = c.fn->held_()[0];  Value R6_65668 = c[0]; 
return element(R6_65668, k_65662);
}
// kiosk 47290
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65912 = c[0]; Value q2_65913 = c[1]; Value T6_65914 = c[2]; 
Value P15_65915 = f477(K2_65912, T6_65914, undefined); Value c1_65916 = ({ Value t152620 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t152620, double(i32((num(({ const Value t152618 = T6_65914; ({ const Value t152619[] = {Value(1.0)}; invoke(t152618, NM(61), SITE(92365), t152619, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152621 = T6_65914; ({ const Value t152622[] = {get(T6_65914, NM(7), SITE(92366)), get(T6_65914, NM(8), SITE(92367)), Value(2.4)}; invoke(t152621, NM(239), SITE(92368), t152622, uint32_t(3)); }); });
(void)({ const Value t152623 = P15_65915; ({ const Value t152624[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t152623, NM(476), SITE(92369), t152624, uint32_t(5)); }); });
(void)({ const Value t152625 = P15_65915; ({ const Value t152626[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t152627 = K2_65912; ({ const Value t152628[] = {({ const Value t152629 = K2_65912; ({ const Value t152630[] = {({ const Value t152631 = get(K2_65912, NM(207), SITE(92370)); ({ const Value t152632[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t152631, NM(193), SITE(92371), t152632, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t152633 = get(K2_65912, NM(207), SITE(92372)); ({ const Value t152634[] = {({ const Value t152635 = T6_65914; ({ const Value t152636[] = {Value(2.0)}; invoke(t152635, NM(61), SITE(92373), t152636, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152633, NM(220), SITE(92374), t152634, uint32_t(4)); }); }))))}; invoke(t152629, NM(556), SITE(92375), t152630, uint32_t(3)); }); })}; invoke(t152627, NM(555), SITE(92376), t152628, uint32_t(1)); }); })}; invoke(t152625, NM(476), SITE(92377), t152626, uint32_t(5)); }); });
(void)({ const Value t152637[] = {P15_65915, K2_65912, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_65913, NM(495), SITE(92378))}; call(G.inside4_1451, undefined, t152637, uint32_t(7)); });
(void)({ const Value t152638 = P15_65915; ({ const Value t152639[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t152638, NM(476), SITE(92379), t152639, uint32_t(5)); }); });
(void)({ const Value t152640 = P15_65915; ({ const Value t152641[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t152640, NM(476), SITE(92380), t152641, uint32_t(5)); }); });
(void)({ const Value t152642[] = {P15_65915, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_65916, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes3_1447, undefined, t152642, uint32_t(9)); });
(void)({ const Value t152643 = P15_65915; ({ const Value t152644[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t152643, NM(476), SITE(92381), t152644, uint32_t(5)); }); });
(void)({ const Value t152645 = P15_65915; ({ const Value t152646[] = {TX(11746), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t152645, NM(39), SITE(92382), t152646, uint32_t(5)); }); });
{ double e_65917 = 0.0;
for (; (e_65917 < 4.0); (e_65917 = (e_65917 + 1.0))) {
(void)({ const Value t152648 = P15_65915; ({ const Value t152649[] = {Value(((-1.8) + (e_65917 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t152650 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t152650, Jmod(e_65917, 3.0)); }), Value(false)}; invoke(t152648, NM(476), SITE(92383), t152649, uint32_t(6)); }); });
} }
if ((less(get(get(K2_65912, NM(207), SITE(92384)), NM(630), SITE(92385)), Value((-9.0)), 1) && less(get(get(K2_65912, NM(501), SITE(92386)), NM(489), SITE(92387)), Value(0.4), 0))) {
{
(void)({ const Value t152651[] = {K2_65912, q2_65913, Value(2.9), made(SHAPE(298), {TX(1074), Value((-1.0))})}; call(G.one5_1445, undefined, t152651, uint32_t(4)); });
(void)({ const Value t152652[] = {K2_65912, q2_65913, Value(3.8), made(SHAPE(1578), {TX(1074), Value((-1.0)), Value(1.0), TX(11747)}), Value(1.0)}; call(G.one5_1445, undefined, t152652, uint32_t(5)); });
if (less(({ const Value t152653 = T6_65914; ({ const Value t152654[] = {Value(3.0)}; invoke(t152653, NM(61), SITE(92388), t152654, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152655[] = {K2_65912, q2_65913, Value((-2.8)), made(SHAPE(1579), {Value(1.0), TX(500)}), Value(2.0)}; call(G.one5_1445, undefined, t152655, uint32_t(5)); });
}
}
}
return undefined;
}
// function 47816
Value w10205(const Call& c) { Globals& G = *now_; (void)c;   const double R6_66202 = num(c.fn->held_()[0]);  Value __66204 = c[0]; Value e_66205 = c[1]; 
double u_66206 = ((num(e_66205) * G.TAU8_1155) / 10.0);
return listed({listed({Value(((-std::cos(u_66206)) * R6_66202)), Value(((R6_66202 + 0.7) - (std::sin(u_66206) * R6_66202)))}), listed({Value((std::cos(u_66206) * R6_66202)), Value(((R6_66202 + 0.7) + (std::sin(u_66206) * R6_66202)))})});
}
// scouts 47999
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66308 = c[0]; Value q2_66309 = c[1]; Value T6_66310 = c[2]; 
Value P15_66311 = f477(K2_66308, T6_66310, undefined);
for (Walk t153823(listed({Value((-5.0)), Value(1.6)})); t153823.next();) { Value a2_66312 = t153823.now();
{
(void)({ const Value t153824 = P15_66311; ({ const Value t153825[] = {listed({listed({Value((num(a2_66312) - 2.3)), Value(0.0)}), listed({Value((num(a2_66312) - 1.7)), Value(1.7)}), listed({Value((num(a2_66312) - 0.15)), Value(3.0)}), listed({add(a2_66312, Value(0.15)), Value(3.0)}), listed({add(a2_66312, Value(1.7)), Value(1.7)}), listed({add(a2_66312, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t153824, NM(562), SITE(93135), t153825, uint32_t(2)); }); });
(void)({ const Value t153826 = P15_66311; ({ const Value t153827[] = {listed({listed({Value((num(a2_66312) - 0.4)), Value(0.0)}), listed({a2_66312, Value(1.9)}), listed({add(a2_66312, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153826, NM(562), SITE(93136), t153827, uint32_t(2)); }); });
(void)({ const Value t153828 = P15_66311; ({ const Value t153829[] = {listed({listed({listed({Value((num(a2_66312) - 0.3)), Value(2.8)}), listed({add(a2_66312, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_66312, Value(0.3)), Value(2.8)}), listed({Value((num(a2_66312) - 0.4)), Value(3.5)})})}), get(P15_66311, NM(190), SITE(93137)), Value(1.0)}; invoke(t153828, NM(210), SITE(93138), t153829, uint32_t(3)); }); });
}
}
(void)({ const Value t153830 = P15_66311; ({ const Value t153831[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_66311, NM(190), SITE(93139)), Value(1.2)}; invoke(t153830, NM(210), SITE(93140), t153831, uint32_t(3)); }); });
(void)({ const Value t153832 = P15_66311; ({ const Value t153833[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_66308, NM(502), SITE(93141))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_66308, NM(502), SITE(93142))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t153832, NM(562), SITE(93143), t153833, uint32_t(2)); }); });
if (truthy(({ const Value t153835 = ({ const Value t153834[] = {K2_66308}; call(G.warm3_1444, undefined, t153834, uint32_t(1)); }); !truthy(t153835) ? t153835 : Value(less(get(get(K2_66308, NM(207), SITE(93144)), NM(630), SITE(93145)), Value((-12.0)), 1)); }))) {
{
{ double e_66313 = 0.0;
for (; (e_66313 < 5.0); (e_66313 = (e_66313 + 1.0))) {
(void)({ const Value t153837 = K2_66308; ({ const Value t153838[] = {Value(({ double t153839 = (num(get(q2_66309, NM(103), SITE(93146))) - 2.0); (t153839 + (e_66313 * 1.4)); })), get(q2_66309, NM(493), SITE(93147)), ({ const Value t153840[] = {K2_66308, ({ Value t153841 = get(q2_66309, NM(495), SITE(93148)); add(t153841, Value(e_66313)); }), made(SHAPE(1600), {TX(11795), TX(11796), Value(0.0), (truthy(double(i32(e_66313) & i32(1.0))) ? TX(1320) : TX(500)), TX(2171), Value(((e_66313 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_1166, undefined, t153840, uint32_t(3)); })}; invoke(t153837, NM(505), SITE(93149), t153838, uint32_t(3)); }); });
} }
(void)({ const Value t153842 = P15_66311; ({ const Value t153843[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t153842, NM(572), SITE(93150), t153843, uint32_t(6)); }); });
(void)({ const Value t153844 = P15_66311; ({ const Value t153845[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t153844, NM(133), SITE(93151), t153845, uint32_t(6)); }); });
}
}
return undefined;
}
// rimmed 49265
Value w10259(const Call& c) { (void)c;     Value w_66419 = c[0]; Value X_66420 = c[1]; 
return ({ const Value t153982 = w_66419; ({ const Value t153983[] = {X_66420, Value(function(w10260, "", 1, {}, 2))}; invoke(t153982, NM(267), SITE(93202), t153983, uint32_t(2)); }); });
}
// sits 49759
Value w10286(const Call& c) { Globals& G = *now_; (void)c;     Value w_66534 = c[0]; Value k_66535 = c[1]; 
return ({ const Value t154124 = G.SITS2_1556; const Value t154125 = add(w_66534, k_66535); Value t154123 = element(t154124, t154125); if (t154123.none()) { t154123 = ({ const Value t154126 = Value(function(w10287, "", 1, {}, 2)); ({ const Value t154127[] = {f185((truthy(w_66534) ? made(SHAPE(1446), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1603), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_66535) ? 3.0 : (-4.0))), Value((truthy(k_66535) ? 8.0 : 0.0)), listed({Value((truthy(k_66535) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_66535) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t154126, undefined, t154127, uint32_t(1)); }); }); put(t154124, t154125, t154123); } t154123; });
}
// quick 50662
Value w10357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_66699 = c[0]; 
return ((equal(how_66699, Value(G.LONG2_1620)) && !truthy(({ Value t154460 = get(get(self, NM(1253), SITE(93440)), NM(2075), SITE(93441)); element(t154460, G.LONG2_1620); }))) ? Value((less(({ const Value t154459 = self; invoke(t154459, NM(1383), SITE(93439), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1621 : G.SHORT4_1619)) : how_66699);
}
// badge 51478
Value w10411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66948 = c[0]; 
(void)({ const Value t155164 = global(NM(50), SITE(94167)); ({ const Value t155165[] = {o_66948, ({ const Value t155166[] = {get(get(self, NM(790), SITE(94168)), NM(790), SITE(94169)), ({ const Value t155167[] = {get(get(self, NM(790), SITE(94170)), NM(4), SITE(94171)), get(o_66948, NM(103), SITE(94172))}; call(G.policeAt_1650, undefined, t155167, uint32_t(2)); })}; call(G.cop_1674, undefined, t155166, uint32_t(2)); })}; invoke(t155164, NM(55), SITE(94173), t155165, uint32_t(2)); }); });
return undefined;
}
// function 51520
Value w10418(const Call& c) { (void)c;   const Value s2_66950 = c.fn->held_()[0];  Value o_66974 = c[0]; 
return Value(({ Value t155249 = get(o_66974, NM(103), SITE(94275)); less(t155249, add(s2_66950, Value(200.0)), 1); }));
}
// function 51991
Value w10470(const Call& c) { (void)c;   const Value o_67233 = c.fn->held_()[0];  Value q2_67237 = c[0]; 
return ({ const Value t155937 = ({ const Value t155935 = ({ const Value t155933 = get(q2_67237, NM(20), SITE(95013)); !truthy(t155933) ? t155933 : Value(less(get(q2_67237, NM(370), SITE(95014)), Value(0.0), 1)); }); !truthy(t155935) ? t155935 : Value(({ Value t155934 = get(q2_67237, NM(103), SITE(95015)); less(t155934, get(o_67233, NM(103), SITE(95016)), 1); })); }); !truthy(t155937) ? t155937 : Value((({ Value t155936 = get(q2_67237, NM(103), SITE(95017)); (num(t155936) - num(get(o_67233, NM(103), SITE(95018)))); }) < 30.0)); });
}
// stop 52226
Value w10488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67297 = c[0]; Value ds_67298 = c[1]; Value v_67299 = c[2]; 
Value T6_67300 = get(self, NM(790), SITE(95195));
if (((!truthy(get(T6_67300, NM(732), SITE(95196))) || !truthy(ds_67298)) || less(get(T6_67300, NM(224), SITE(95197)), Value(6.0), 1))) {
return ds_67298;
}
Value room9_67301 = Value(std::fabs(num(ds_67298))); Value who3_67302 = null; Value what_67303 = TX(2);
if (less(ds_67298, Value(0.0), 0)) {
{
Value me_67305 = ({ const Value t156109[] = {T6_67300}; call(G.mine2_1689, undefined, t156109, uint32_t(1)); }); double h4_67306 = ((num(get(T6_67300, NM(85), SITE(95198))) / 2.0) + 0.03); double y02_67307 = ({ Value t156110 = get(me_67305, NM(8), SITE(95199)); (num(t156110) - (std::tan(num(get(me_67305, NM(60), SITE(95200)))) * h4_67306)); });
for (Walk t156111(get(T6_67300, NM(117), SITE(95201))); t156111.next();) { Value o_67308 = t156111.now();
{
if (!({ double t156113 = std::fabs((num(get(o_67308, NM(103), SITE(95202))) - num(s2_67297))); (t156113 < (({ double t156112 = (num(get(o_67308, NM(85), SITE(95203))) / 2.0); (t156112 + (num(get(T6_67300, NM(85), SITE(95204))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t156114(f896(T6_67300, o_67308, G.B_1695)); t156114.next();) { Value b_67309 = t156114.now();
{
double g_67310 = ({ double t156116 = ({ double t156115 = (num(s2_67297) - h4_67306); (t156115 - num(get(b_67309, NM(103), SITE(95205)))); }); (t156116 - num(get(b_67309, NM(140), SITE(95206)))); });
if ((((less(get(b_67309, NM(103), SITE(95207)), s2_67297, 1) || less(Value(g_67310), room9_67301, 1)) || (g_67310 < (-1.2))) || !(({ Value t156120 = ({ Value t156117 = get(me_67305, NM(4), SITE(95208)); add(t156117, get(b_67309, NM(4), SITE(95209))); }); (num(t156120) - std::fabs((num(({ Value t156119 = get(b_67309, NM(8), SITE(95210)); add(t156119, Value(({ double t156118 = std::tan(num(get(b_67309, NM(60), SITE(95211)))); (t156118 * num(get(b_67309, NM(140), SITE(95212)))); }))); })) - y02_67307))); }) > 0.05))) {
continue;
}
(void)(room9_67301 = Value(Jmax(0.0, g_67310)));
(void)(who3_67302 = o_67308);
}
}
}
}
if (truthy(who3_67302)) {
(void)({ const Value t156121 = get(T6_67300, NM(502), SITE(95213)); set(self, NM(1499), t156121, SITE(95214)); t156121; });
}
}
} else {
if (less(v_67299, Value(3.0), 0)) {
{
Value E2_67311 = ({ const Value t156122 = get(T6_67300, NM(1512), SITE(95215)); ({ const Value t156123[] = {s2_67297, add(ds_67298, Value(1.0))}; invoke(t156122, NM(101), SITE(95216), t156123, uint32_t(2)); }); });
if (truthy(({ const Value t156125 = E2_67311; !truthy(t156125) ? t156125 : Value(({ Value t156124 = get(E2_67311, NM(550), SITE(95217)); less(t156124, room9_67301, 0); })); }))) {
{
(void)(room9_67301 = get(E2_67311, NM(550), SITE(95218)));
(void)(what_67303 = get(E2_67311, NM(478), SITE(95219)));
}
}
}
}
}
if ((!truthy(who3_67302) && !truthy(what_67303))) {
return ds_67298;
}
double k_67304 = (std::fabs(num(v_67299)) * 3.6);
if (((k_67304 > 0.7) && !((({ Value t156127 = get(T6_67300, NM(502), SITE(95220)); (num(t156127) - num(({ const Value t156126 = get(self, NM(1286), SITE(95221)); !t156126.none() ? t156126 : Value((-9.0)); }))); }) < 0.8) && ({ Value t156128 = get(T6_67300, NM(502), SITE(95222)); less(t156128, get(self, NM(1286), SITE(95223)), 3); })))) {
{
(void)({ const Value t156129 = made(SHAPE(1640), {Value(k_67304), what_67303, who3_67302}); set(self, NM(1070), t156129, SITE(95224)); t156129; });
if (truthy(who3_67302)) {
{
(void)({ Value t156131 = who3_67302; ({ const Value t156130 = get(T6_67300, NM(502), SITE(95225)); set(t156131, NM(1070), t156130, SITE(95226)); t156130; }); });
({ const Value t156132 = self; const Value t156134 = get(t156132, NM(1972), SITE(95227)); const double t156135 = (num(t156134) + 1.0); set(t156132, NM(1972), Value(t156135), SITE(95228)); t156135; });
}
}
}
}
if ((k_67304 > 0.7)) {
(void)({ const Value t156136 = get(T6_67300, NM(502), SITE(95229)); set(self, NM(1286), t156136, SITE(95230)); t156136; });
}
return Value((Jsign(num(ds_67298)) * num(room9_67301)));
}
// fresh 53804
Value w10615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t158335 = G.GONE_1727; set(self, NM(12), Value(t158335), SITE(97466)); t158335; });
(void)({ const Value t158336 = null; set(self, NM(8), t158336, SITE(97467)); t158336; });
(void)({ const double t158337 = 0.0; set(self, NM(125), Value(t158337), SITE(97468)); t158337; });
(void)({ const bool t158338 = false; set(self, NM(1154), Value(t158338), SITE(97469)); t158338; });
return undefined;
}
// down 55433
Value w10722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68799 = c[0]; Value dt_68800 = c[1]; Value s2_68801 = c[2]; Value v_68802 = c[3]; const Value t160724 = c[4]; needObject(t160724); Value want_68803 = get(t160724, NM(2526), SITE(100357)); Value odd3_68804 = get(t160724, NM(2947), SITE(100358)); Value idler_68805 = get(t160724, NM(2948), SITE(100359)); Value inLane2_68806 = get(t160724, NM(3098), SITE(100360)); Value m3_68807 = get(t160724, NM(302), SITE(100361)); Value me_68808 = get(t160724, NM(1062), SITE(100362)); Value q2_68809 = get(t160724, NM(806), SITE(100363)); 
if ((less(get(o_68799, NM(3062), SITE(100364)), Value(0.0), 1) && ({ Value t160726 = get(o_68799, NM(103), SITE(100365)); less(t160726, add(({ Value t160725 = add(s2_68801, me_68808); add(t160725, Value((num(get(o_68799, NM(85), SITE(100366))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t160730 = m3_68807; !truthy(t160730) ? t160730 : Value((std::fabs(({ Value t160729 = get(o_68799, NM(81), SITE(100367)); (num(t160729) - num(({ const Value t160727 = self; ({ const Value t160728[] = {o_68799, get(o_68799, NM(776), SITE(100368)), q2_68809}; invoke(t160727, NM(715), SITE(100369), t160728, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_68810 = less(get(o_68799, NM(370), SITE(100370)), Value(0.0), 1); Value B14_68811 = ({ const Value t160731 = self; ({ const Value t160732[] = {o_68799, (truthy(m3_68807) ? ({ const Value t160733 = self; ({ const Value t160734[] = {o_68799, Value((num(get(o_68799, NM(776), SITE(100371))) - 1.0)), q2_68809}; invoke(t160733, NM(715), SITE(100372), t160734, uint32_t(3)); }); }) : Value(0.0)), G.F25_1766}; invoke(t160731, NM(256), SITE(100373), t160732, uint32_t(3)); }); });
bool clear2_68812 = (((({ Value t160737 = get(B14_68811, NM(149), SITE(100374)); less(t160737, Value(({ double t160736 = (9.0 + (0.35 * num(get(o_68799, NM(296), SITE(100375))))); (t160736 + (Jmax(0.0, ({ Value t160735 = get(o_68799, NM(296), SITE(100376)); (num(t160735) - num(get(B14_68811, NM(3069), SITE(100377)))); })) * 6.0)); })), 1); }) && ({ Value t160740 = get(B14_68811, NM(158), SITE(100378)); less(t160740, Value(({ double t160739 = (4.0 + (0.16 * num(get(o_68799, NM(296), SITE(100379))))); (t160739 + (Jmax(0.0, ({ Value t160738 = get(B14_68811, NM(3075), SITE(100380)); (num(t160738) - num(get(o_68799, NM(296), SITE(100381)))); })) * 3.0)); })), 1); })) && less(get(o_68799, NM(2517), SITE(100382)), Value(1.2), 1)) && ((!truthy(m3_68807) || less(want_68803, add(get(B14_68811, NM(3069), SITE(100383)), Value(1.5)), 0)) || ({ Value t160744 = get(B14_68811, NM(149), SITE(100384)); less(t160744, Value(({ double t160743 = (34.0 + (({ Value t160741 = get(o_68799, NM(296), SITE(100385)); (num(t160741) * num(get(o_68799, NM(359), SITE(100386)))); }) * 1.35)); (t160743 + (Jmax(0.0, ({ Value t160742 = get(o_68799, NM(296), SITE(100387)); (num(t160742) - num(get(B14_68811, NM(3069), SITE(100388)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t160747 = ({ const Value t160746 = ({ const bool t160745 = !clear2_68812; !t160745 ? Value(t160745) : m3_68807; }); !truthy(t160746) ? t160746 : Value(less(get(o_68799, NM(2517), SITE(100389)), Value(0.6), 1)); }); !truthy(t160747) ? t160747 : Value(!truthy(get(o_68799, NM(822), SITE(100390)))); }))) {
{
Value C7_68813 = ({ const Value t160748 = self; ({ const Value t160749[] = {o_68799, ({ const Value t160750 = self; ({ const Value t160751[] = {o_68799, get(o_68799, NM(776), SITE(100391)), q2_68809}; invoke(t160750, NM(715), SITE(100392), t160751, uint32_t(3)); }); }), G.F1_1765}; invoke(t160748, NM(256), SITE(100393), t160749, uint32_t(3)); }); }); double behind6_68814 = (truthy(({ const Value t160755 = ({ const bool t160754 = ours3_68810; !t160754 ? Value(t160754) : inLane2_68806; }); !truthy(t160755) ? t160755 : Value(less(s2_68801, get(o_68799, NM(103), SITE(100397)), 0)); })) ? ({ double t160753 = ({ double t160752 = ((num(get(o_68799, NM(103), SITE(100394))) - num(s2_68801)) - num(me_68808)); (t160752 - (num(get(o_68799, NM(85), SITE(100395))) / 2.0)); }); (t160753 / Jmax(0.1, (num(v_68802) - num(get(o_68799, NM(296), SITE(100396)))))); }) : 99.0);
if (((((({ Value t160756 = get(C7_68813, NM(158), SITE(100398)); less(t160756, get(C7_68813, NM(1062), SITE(100399)), 0); }) && (({ Value t160758 = get(C7_68813, NM(158), SITE(100400)); (num(t160758) / Jmax(0.1, ({ Value t160757 = get(C7_68813, NM(3075), SITE(100401)); (num(t160757) - num(get(o_68799, NM(296), SITE(100402)))); }))); }) < 6.0)) && ({ Value t160759 = get(C7_68813, NM(3075), SITE(100403)); less(t160759, add(get(o_68799, NM(296), SITE(100404)), Value(1.0)), 1); })) || ((behind6_68814 > 0.0) && less(Value(behind6_68814), (truthy(get(get(self, NM(1512), SITE(100407)), NM(220), SITE(100408))) ? ({ const Value t160760 = get(self, NM(1512), SITE(100405)); ({ const Value t160761[] = {o_68799}; invoke(t160760, NM(1764), SITE(100406), t160761, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_68799, NM(2958), SITE(100409)), Value(0.0), 1))) {
(void)(clear2_68812 = (({ Value t160764 = get(B14_68811, NM(149), SITE(100410)); less(t160764, Value(({ double t160763 = (6.0 + (0.22 * num(get(o_68799, NM(296), SITE(100411))))); (t160763 + (Jmax(0.0, ({ Value t160762 = get(o_68799, NM(296), SITE(100412)); (num(t160762) - num(get(B14_68811, NM(3069), SITE(100413)))); })) * 1.8)); })), 1); }) && ({ Value t160767 = get(B14_68811, NM(158), SITE(100414)); less(t160767, Value(({ double t160766 = (3.0 + (0.1 * num(get(o_68799, NM(296), SITE(100415))))); (t160766 + (Jmax(0.0, ({ Value t160765 = get(B14_68811, NM(3075), SITE(100416)); (num(t160765) - num(get(o_68799, NM(296), SITE(100417)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t160780 = ({ const Value t160775 = ({ const Value t160773 = ({ const Value t160772 = ({ const Value t160771 = ({ const Value t160770 = ({ const Value t160769 = ({ const bool t160768 = clear2_68812; !t160768 ? Value(t160768) : get(get(self, NM(1512), SITE(100418)), NM(220), SITE(100419)); }); !truthy(t160769) ? t160769 : m3_68807; }); !truthy(t160770) ? t160770 : Value(ours3_68810); }); !truthy(t160771) ? t160771 : inLane2_68806; }); !truthy(t160772) ? t160772 : Value(less(s2_68801, get(o_68799, NM(103), SITE(100420)), 0)); }); !truthy(t160773) ? t160773 : Value(less(v_68802, get(o_68799, NM(296), SITE(100421)), 1)); }); !truthy(t160775) ? t160775 : Value((std::fabs(({ Value t160774 = get(get(self, NM(1512), SITE(100422)), NM(776), SITE(100423)); (num(t160774) - num(get(o_68799, NM(776), SITE(100424)))); })) < 0.6)); }); !truthy(t160780) ? t160780 : ({ const Value t160776 = get(self, NM(1512), SITE(100425)); ({ const Value t160777[] = {o_68799, Value(({ double t160779 = ({ double t160778 = ((num(get(o_68799, NM(103), SITE(100426))) - num(s2_68801)) - num(me_68808)); (t160778 - (num(get(o_68799, NM(85), SITE(100427))) / 2.0)); }); (t160779 / (num(v_68802) - num(get(o_68799, NM(296), SITE(100428))))); }))}; invoke(t160776, NM(1713), SITE(100429), t160777, uint32_t(2)); }); }); }))) {
(void)(clear2_68812 = false);
}
if (({ Value t160781 = get(B14_68811, NM(1062), SITE(100430)); less(t160781, Value((3.0 + (Jmax(0.0, (num(v_68802) - num(get(o_68799, NM(296), SITE(100431))))) * 2.0))), 0); })) {
(void)(clear2_68812 = false);
}
if (truthy(({ const Value t160785 = ({ const Value t160784 = odd3_68804; !truthy(t160784) ? t160784 : Value(({ Value t160783 = get(o_68799, NM(103), SITE(100432)); less(t160783, ({ Value t160782 = add(s2_68801, Value(9.0)); add(t160782, Value((num(get(o_68799, NM(85), SITE(100433))) / 2.0))); }), 0); })); }); !truthy(t160785) ? t160785 : Value(((num(s2_68801) - num(get(o_68799, NM(103), SITE(100434)))) < 90.0)); }))) {
(void)(clear2_68812 = false);
}
if (truthy(({ const Value t160789 = ({ const Value t160787 = ({ const Value t160786 = idler_68805; !truthy(t160786) ? t160786 : Value(!truthy(odd3_68804)); }); !truthy(t160787) ? t160787 : Value(ours3_68810); }); !truthy(t160789) ? t160789 : Value(({ double t160788 = std::fabs((num(get(o_68799, NM(103), SITE(100435))) - num(s2_68801))); (t160788 < (14.0 + (num(get(o_68799, NM(85), SITE(100436))) / 2.0))); })); }))) {
(void)(clear2_68812 = false);
}
if (truthy(({ const Value t160790 = get(o_68799, NM(1123), SITE(100437)); truthy(t160790) ? t160790 : Value(less(get(o_68799, NM(2959), SITE(100438)), Value(0.0), 1)); }))) {
(void)(clear2_68812 = false);
}
(void)({ const Value t160791 = o_68799; const Value t160793 = get(t160791, NM(2959), SITE(100439)); const double t160794 = (num(t160793) - num(dt_68800)); set(t160791, NM(2959), Value(t160794), SITE(100440)); t160794; });
if (clear2_68812) {
{
({ const Value t160795 = o_68799; const Value t160797 = get(t160795, NM(776), SITE(100441)); const double t160798 = (num(t160797) - 1.0); set(t160795, NM(776), Value(t160798), SITE(100442)); t160798; });
(void)({ const double t160799 = 0.0; set(o_68799, NM(2517), Value(t160799), SITE(100443)); t160799; });
}
}
}
return undefined;
}
// area6 56173
Value f10788(Value p_69052, Value f3_69053, Value o_69054, Value out10_69022) { Globals& G = *now_; if (missing(o_69054)) o_69054 = Value(object()); 
Value a2_69055 = Value(1000000000000.0); Value b_69056 = Value((-1000000000000.0));
for (Walk t161329(p_69052); t161329.next();) { Value q2_69057 = t161329.now();
{
(void)(a2_69055 = ({ const Value t161330[] = {a2_69055, element(q2_69057, 0.0)}; call(G.min2_1822, undefined, t161330, uint32_t(2)); }));
(void)(b_69056 = ({ const Value t161331[] = {b_69056, element(q2_69057, 0.0)}; call(G.max2_1823, undefined, t161331, uint32_t(2)); }));
}
}
(void)({ const Value t161332 = out10_69022; ({ const Value t161333[] = {({ Obj* t161334 = object(8); t161334->put(NM(174), TX(1956)); t161334->put(NM(124), p_69052); t161334->put(NM(116), (equal(Value(kindOf(f3_69053)), TX(1960)) ? listed({f3_69053, f3_69053, f3_69053}) : f3_69053)); t161334->put(NM(60), a2_69055); t161334->put(NM(129), b_69056); t161334->put(NM(68), Value(0.0)); t161334->put(NM(433), Value(0.0)); copyInto(t161334, o_69054); Value{t161334}; })}; invoke(t161332, NM(2), SITE(100837), t161333, uint32_t(1)); }); });
return undefined;
}
Value w10788(const Call& c) { (void)c; const Value out10_69022 = c.fn->held_()[0]; return Value(f10788(c[0], c[1], c[2], out10_69022)); }
// function 56255
Value w10807(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value area6_69031 = c.fn->held_()[3]; const Value w_69023 = c.fn->held_()[4]; const Value free4_69033 = c.fn->held_()[5]; const Value N8_69026 = c.fn->held_()[6]; const Value out10_69022 = c.fn->held_()[7];  Value h4_69140 = c[0]; 
double X_69141 = (S03_69025 + (5.0 * num(({ const Value t161429[] = {Value((1.0 + (9.0 * num(({ const Value t161430[] = {Value(0.0)}; call(h4_69140, undefined, t161430, uint32_t(1)); })))))}; call(G.floor_1820, undefined, t161429, uint32_t(1)); })))); double o_69142 = ({ double t161435 = f10798(Value(X_69141), ({ const Value t161431[] = {Value(1.0)}; call(h4_69140, undefined, t161431, uint32_t(1)); }), w_69023); (t161435 + ({ double t161434 = (less(({ const Value t161432[] = {Value(2.0)}; call(h4_69140, undefined, t161432, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161434 * (1.25 + (0.3 * num(({ const Value t161433[] = {Value(3.0)}; call(h4_69140, undefined, t161433, uint32_t(1)); }))))); })); }); double a2_69143 = (0.3 + (0.4 * num(({ const Value t161436[] = {Value(4.0)}; call(h4_69140, undefined, t161436, uint32_t(1)); })))); double b_69144 = (0.25 + (0.3 * num(({ const Value t161437[] = {Value(5.0)}; call(h4_69140, undefined, t161437, uint32_t(1)); }))));
if (truthy(f10805(Value((X_69141 - 2.0)), Value((X_69141 + 2.0)), free4_69033, N8_69026))) {
(void)f10788(listed({listed({Value((X_69141 - a2_69143)), Value((o_69142 - b_69144))}), listed({Value((X_69141 + (a2_69143 * 0.8))), Value((o_69142 - (b_69144 * 0.9)))}), listed({Value((X_69141 + a2_69143)), Value((o_69142 + (b_69144 * 0.8)))}), listed({Value((X_69141 - (a2_69143 * 0.7))), Value((o_69142 + b_69144))})}), Value(0.66), undefined, out10_69022);
}
return undefined;
}
// moon 56451
Value w10837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69360 = c[0]; Value S03_69361 = c[1]; Value k_69362 = c[2]; Value throwN_69363 = c[3]; Value area6_69364 = c[4]; Value line10_69365 = c[5]; Value near15_69366 = c[6]; Value far8_69367 = c[7]; Value on14_69368 = c[8]; 
Value w_69369 = get(self, NM(4), SITE(100940)); Value K2_69370 = get(self, NM(1195), SITE(100941)); Value rate_69371 = get(k_69362, NM(1715), SITE(100942));
{ double X_69372 = (std::ceil((num(S03_69361) / 8.0)) * 8.0);
for (; ({ double t161814 = X_69372; less(Value(t161814), add(S03_69361, Value(G.CELL6_1813)), 0); }); (void)(X_69372 = (X_69372 + 8.0))) {
if (({ Value t161817 = get(({ const Value t161815 = self; ({ const Value t161816[] = {Value(X_69372)}; invoke(t161815, NM(256), SITE(100943), t161816, uint32_t(1)); }); }), NM(221), SITE(100944)); equal(t161817, get(k_69362, NM(221), SITE(100945))); })) {
{
Value Q6_69373 = ({ const Value t161818 = w_69369; ({ const Value t161819[] = {Value(X_69372)}; invoke(t161818, NM(497), SITE(100946), t161819, uint32_t(1)); }); }); Value e_69374 = (less(get(Q6_69373, NM(763), SITE(100948)), Value(0.5), 1) ? Value(({ double t161820 = G.LANE_288; (t161820 * (num(get(Q6_69373, NM(126), SITE(100947))) - 0.5)); })) : ({ const Value t161821[] = {Value(X_69372)}; call(far8_69367, undefined, t161821, uint32_t(1)); }));
(void)({ const Value t161822[] = {listed({listed({Value(X_69372), ({ const Value t161823[] = {Value(X_69372)}; call(near15_69366, undefined, t161823, uint32_t(1)); })}), listed({Value(X_69372), e_69374})}), Value(0.035), Value(0.72), made(SHAPE(1681), {Value(1.0)})}; call(line10_69365, undefined, t161822, uint32_t(4)); });
}
}
} }
(void)({ const Value t161824[] = {Value(({ Value t161826 = get(K2_69370, NM(136), SITE(100949)); (num(t161826) * num(({ const Value t161825[] = {Value(0.2), rate_69371}; call(G.max2_1823, undefined, t161825, uint32_t(2)); }))); })), Value(0.0), Value(function(w10838, "", 1, {S03_69361, on14_69368, area6_69364, self}, 2))}; call(throwN_69363, undefined, t161824, uint32_t(3)); });
(void)({ const Value t161827[] = {Value((equal(get(({ const Value t161828 = self; ({ const Value t161829[] = {add(S03_69361, Value(25.0))}; invoke(t161828, NM(256), SITE(100951), t161829, uint32_t(1)); }); }), NM(83), SITE(100952)), TX(2302)) ? 0.0 : (num(get(K2_69370, NM(534), SITE(100950))) * 0.7))), Value(8.0), Value(function(w10839, "", 1, {S03_69361, on14_69368, near15_69366, far8_69367, j_69360, area6_69364, k_69362, self}, 2))}; call(throwN_69363, undefined, t161827, uint32_t(3)); });
(void)({ const Value t161830 = self; ({ const Value t161831[] = {j_69360, S03_69361, K2_69370, throwN_69363, on14_69368, line10_69365, Value(function(w10842, "", 2, {self}, 2))}; invoke(t161830, NM(3107), SITE(100953), t161831, uint32_t(7)); }); });
(void)({ const Value t161832 = self; ({ const Value t161833[] = {({ const Value t161834 = self; ({ const Value t161835[] = {add(S03_69361, Value(1.0))}; invoke(t161834, NM(1477), SITE(100954), t161835, uint32_t(1)); }); }), S03_69361, line10_69365, area6_69364}; invoke(t161832, NM(1028), SITE(100955), t161833, uint32_t(4)); }); });
return undefined;
}
// sneeze 56582
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value t_69485 = c[0]; 
Value a2_69486 = ({ const Value t162027[] = {t_69485, Value(0.1), Value(0.9)}; call(G.ease3_1852, undefined, t162027, uint32_t(3)); }); double j_69487 = ({ Value t162030 = ({ const Value t162028[] = {t_69485, Value(1.0), Value(1.12)}; call(G.ease3_1852, undefined, t162028, uint32_t(3)); }); (num(t162030) * (1.0 - num(({ const Value t162029[] = {t_69485, Value(1.3), Value(1.9)}; call(G.ease3_1852, undefined, t162029, uint32_t(3)); })))); });
return made(SHAPE(1694), {Value(((((-0.12) * num(a2_69486)) * (1.0 - j_69487)) + (0.5 * j_69487))), ({ const Value t162031[] = {G.D4_1855, listed({Value(0.13), Value(0.1)}), a2_69486}; call(G.mid2_1854, undefined, t162031, uint32_t(3)); }), G.E_1856, Value(((((-0.35) * num(a2_69486)) * (1.0 - j_69487)) + (0.5 * j_69487)))});
}
// bend 56602
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value t_69496 = c[0]; 
return made(SHAPE(1702), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t162046[] = {Value((num(t_69496) * 2.0))}; call(G.sin3_1842, undefined, t162046, uint32_t(1)); })))))});
}
// under 56631
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value t_69516 = c[0]; 
return made(SHAPE(1707), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t162073[] = {Value((num(t_69516) * 5.0))}; call(G.sin3_1842, undefined, t162073, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// spines 60015
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value from4_69805 = c[0]; Value to2_69806 = c[1]; Value n3_69807 = c[2]; Value h4_69808 = c[3]; Value y_69809 = c[4]; 
Value s2_69810 = TX(2);
{ double i_69811 = 0.0;
for (; less(Value(i_69811), n3_69807, 0); (i_69811 = (i_69811 + 1.0))) {
{
double u_69812 = ({ double t162555 = i_69811; (t162555 / (num(n3_69807) - 1.0)); }); Value X_69813 = ({ const Value t162556[] = {from4_69805, to2_69806, Value(u_69812)}; call(G.mix3_265, undefined, t162556, uint32_t(3)); }); Value Y_69814 = ({ const Value t162557[] = {X_69813}; call(y_69809, undefined, t162557, uint32_t(1)); }); double H7_69815 = ({ Value t162560 = ({ const Value t162558[] = {Value(u_69812)}; call(h4_69808, undefined, t162558, uint32_t(1)); }); (num(t162560) * (0.8 + (0.4 * num(({ const Value t162559[] = {Value(i_69811), Value(77.0)}; call(G.hash_268, undefined, t162559, uint32_t(2)); }))))); }); double w_69816 = ((num(({ const Value t162561[] = {Value((num(to2_69806) - num(from4_69805)))}; call(G.abs4_1920, undefined, t162561, uint32_t(1)); })) / num(n3_69807)) * 0.62);
(void)(s2_69810 = ({ Value t162582 = s2_69810; add(t162582, glue({TX(89), ({ const Value t162562 = add(X_69813, Value(w_69816)); ({ const Value t162563[] = {Value(4.0)}; invoke(t162562, NM(437), SITE(101169), t162563, uint32_t(1)); }); }), TX(67), ({ const Value t162564 = Value((num(Y_69814) - 0.008)); ({ const Value t162565[] = {Value(4.0)}; invoke(t162564, NM(437), SITE(101170), t162565, uint32_t(1)); }); }), TX(393), ({ const Value t162566 = add(X_69813, Value(0.002)); ({ const Value t162567[] = {Value(4.0)}; invoke(t162566, NM(437), SITE(101171), t162567, uint32_t(1)); }); }), TX(67), ({ const Value t162568 = add(Y_69814, Value((H7_69815 * 0.6))); ({ const Value t162569[] = {Value(4.0)}; invoke(t162568, NM(437), SITE(101172), t162569, uint32_t(1)); }); }), TX(67), ({ const Value t162570 = Value((num(X_69813) - (H7_69815 * 0.62))); ({ const Value t162571[] = {Value(4.0)}; invoke(t162570, NM(437), SITE(101173), t162571, uint32_t(1)); }); }), TX(67), ({ const Value t162572 = add(Y_69814, Value(H7_69815)); ({ const Value t162573[] = {Value(4.0)}; invoke(t162572, NM(437), SITE(101174), t162573, uint32_t(1)); }); }), TX(393), ({ const Value t162574 = Value((num(X_69813) - (w_69816 * 0.9))); ({ const Value t162575[] = {Value(4.0)}; invoke(t162574, NM(437), SITE(101175), t162575, uint32_t(1)); }); }), TX(67), ({ const Value t162576 = add(Y_69814, Value((H7_69815 * 0.3))); ({ const Value t162577[] = {Value(4.0)}; invoke(t162576, NM(437), SITE(101176), t162577, uint32_t(1)); }); }), TX(67), ({ const Value t162578 = Value((num(X_69813) - w_69816)); ({ const Value t162579[] = {Value(4.0)}; invoke(t162578, NM(437), SITE(101177), t162579, uint32_t(1)); }); }), TX(67), ({ const Value t162580 = Value((num(Y_69814) - 0.008)); ({ const Value t162581[] = {Value(4.0)}; invoke(t162580, NM(437), SITE(101178), t162581, uint32_t(1)); }); }), TX(4007)})); }));
}
} }
return s2_69810;
}
// tight 61119
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70157 = c[0]; 
return ({ const Value t163251[] = {Value(1.9), Value((0.92 * num(len3_70157)))}; call(G.max6_1996, undefined, t163251, uint32_t(2)); });
}
// function 61417
Value w11158(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_70273 = c.fn->held_()[0];  Value a2_70276 = c[0]; 
return Value(((((((!truthy(get(a2_70276, NM(1135), SITE(101868))) && !truthy(get(a2_70276, NM(1158), SITE(101869)))) && !truthy(get(a2_70276, NM(1143), SITE(101870)))) && less(({ const Value t163518[] = {Value((num(get(a2_70276, NM(7), SITE(101871))) - num(D11_70273)))}; call(G.abs6_2049, undefined, t163518, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_70276, NM(493), SITE(101872)), Value(23.5), 1)) && less(get(a2_70276, NM(493), SITE(101873)), Value(26.3), 0)) && (({ Value t163519 = get(a2_70276, NM(496), SITE(101874)); !equal(t163519, ({ 0.0; undefined; })); }) || (less(get(a2_70276, NM(493), SITE(101875)), Value(24.6), 1) && less(get(a2_70276, NM(493), SITE(101876)), Value(25.5), 0)))));
}
// function 61421
Value w11160(const Call& c) { (void)c;     Value a2_70278 = c[0]; 
return (truthy(({ const Value t163522 = ({ const Value t163521 = a2_70278; !truthy(t163521) ? t163521 : Value(!truthy(get(a2_70278, NM(1135), SITE(101881)))); }); !truthy(t163522) ? t163522 : lengthOf(get(get(a2_70278, NM(846), SITE(101882)), NM(1615), SITE(101883)), SITE(101884)); })) ? a2_70278 : null);
}
// function 61426
Value w11162(const Call& c) { (void)c;     Value u_70283 = c[0]; 
return Value((!equal(get(u_70283, NM(152), SITE(101898)), TX(1088)) && !equal(get(u_70283, NM(152), SITE(101899)), TX(1091))));
}
// pot 61937
Value w11188(const Call& c) { (void)c;     Value B14_70380 = c[0]; Value T6_70381 = c[1]; Value x_70382 = c[2]; Value w_70383 = c[3]; Value c2_70384 = c[4]; Value f3_70385 = c[5]; 
(void)({ const Value t163944 = B14_70380; ({ const Value t163945[] = {x_70382, Value(0.0), w_70383, Value(((0.5 * num(w_70383)) + 0.14)), ({ const Value t163946 = T6_70381; ({ const Value t163947[] = {c2_70384}; invoke(t163946, NM(876), SITE(102225), t163947, uint32_t(1)); }); })}; invoke(t163944, NM(120), SITE(102226), t163945, uint32_t(5)); }); });
{ double e_70386 = 0.0;
for (; (e_70386 < 6.0); (e_70386 = (e_70386 + 1.0))) {
(void)({ const Value t163949 = B14_70380; ({ const Value t163950[] = {add(x_70382, Value((num(w_70383) * (0.1 + (e_70386 * 0.16))))), Value(({ double t163951 = ((0.6 * num(w_70383)) + 0.22); (t163951 + (0.1 * double(i32(e_70386) & i32(1.0)))); })), Value(((0.2 * num(w_70383)) + 0.02)), ({ const Value t163952 = T6_70381; ({ const Value t163953[] = {(truthy(Jmod(e_70386, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_70385)}; invoke(t163952, NM(876), SITE(102227), t163953, uint32_t(1)); }); })}; invoke(t163949, NM(349), SITE(102228), t163950, uint32_t(4)); }); });
} }
return undefined;
}
// function 68245
static Sleeper g11406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71251 = c[0]; 
Value a2_71252 = ({ const Value t167621 = S44_71251; ({ const Value t167622[] = {TX(1131)}; invoke(t167621, NM(1129), SITE(104912), t167622, uint32_t(1)); }); }); Value n3_71253 = ({ const Value t167623 = S44_71251; ({ const Value t167624[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t167623, NM(1128), SITE(104913), t167624, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167625 = a2_71252; ({ const Value t167626[] = {get(S44_71251, NM(7), SITE(104914)), get(S44_71251, NM(493), SITE(104915))}; invoke(t167625, NM(1127), SITE(104916), t167626, uint32_t(2)); }); })});
{ double i_71254 = 0.0;
for (; less(Value(i_71254), n3_71253, 0); (i_71254 = (i_71254 + 1.0))) {
{
(void)({ const Value t167628 = S44_71251; ({ const Value t167629[] = {TX(1470), Value((-14.0)), a2_71252, Value(1.0)}; invoke(t167628, NM(1113), SITE(104917), t167629, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167630 = a2_71252; ({ const Value t167631[] = {TX(1470), Value(2.0)}; invoke(t167630, NM(1131), SITE(104918), t167631, uint32_t(2)); }); })});
}
} }
if (less(n3_71253, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t167632 = a2_71252; ({ const Value t167633[] = {TX(1382), Value(1.6)}; invoke(t167632, NM(1131), SITE(104919), t167633, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t167634 = a2_71252; ({ const Value t167635[] = {TX(1138), Value(1.4), made(SHAPE(184), {TX(1227), TX(519)})}; invoke(t167634, NM(1131), SITE(104920), t167635, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167636 = a2_71252; invoke(t167636, NM(143), SITE(104921), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68366
Value w11420(const Call& c) { (void)c;     Value a2_71290 = c[0]; 
return ({ const Value t167911 = a2_71290; ({ const Value t167912[] = {Value(1.0)}; invoke(t167911, NM(143), SITE(105108), t167912, uint32_t(1)); }); });
}
// function 68723
static Sleeper g11460(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71397 = c[0]; 
Value s2_71398 = ({ const Value t168631 = S44_71397; ({ const Value t168632[] = {TX(13), TX(9)}; invoke(t168631, NM(1128), SITE(105615), t168632, uint32_t(2)); }); }); Value a2_71399 = ({ const Value t168633 = S44_71397; ({ const Value t168634[] = {({ const Value t168635 = S44_71397; ({ const Value t168636[] = {TX(1368), TX(1342), TX(1119)}; invoke(t168635, NM(1128), SITE(105616), t168636, uint32_t(3)); }); }), s2_71398}; invoke(t168633, NM(1129), SITE(105617), t168634, uint32_t(2)); }); });
(void)({ const Value t168637 = TX(597); set(a2_71399, NM(84), t168637, SITE(105618)); t168637; });
(void)({ const Value t168640 = ({ const Value t168638 = S44_71397; ({ const Value t168639[] = {TX(1311), TX(513), TX(11933)}; invoke(t168638, NM(1128), SITE(105619), t168639, uint32_t(3)); }); }); set(a2_71399, NM(512), t168640, SITE(105620)); t168640; });
(void)(co_await Each{({ const Value t168641 = a2_71399; ({ const Value t168642[] = {get(S44_71397, NM(7), SITE(105621)), get(S44_71397, NM(493), SITE(105622))}; invoke(t168641, NM(1127), SITE(105623), t168642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168643 = a2_71399; ({ const Value t168644[] = {TX(498), Value(6.0), made(SHAPE(181), {TX(498)})}; invoke(t168643, NM(1131), SITE(105624), t168644, uint32_t(3)); }); })});
if (truthy(({ const Value t168645 = S44_71397; ({ const Value t168646[] = {Value(0.3)}; invoke(t168645, NM(124), SITE(105625), t168646, uint32_t(1)); }); }))) {
{
Value c2_71400 = ({ const Value t168647 = S44_71397; ({ const Value t168648[] = {TX(597), add(get(S44_71397, NM(7), SITE(105626)), Value(0.4)), get(S44_71397, NM(493), SITE(105627))}; invoke(t168647, NM(411), SITE(105628), t168648, uint32_t(3)); }); });
(void)({ const Value t168649 = S44_71397; ({ const Value t168650[] = {TX(1438), Value((-18.0)), c2_71400}; invoke(t168649, NM(1113), SITE(105629), t168650, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168651 = a2_71399; ({ const Value t168652[] = {TX(1382), Value(1.6), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168651, NM(1131), SITE(105630), t168652, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168653 = a2_71399; ({ const Value t168654[] = {TX(1235), Value(4.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168653, NM(1131), SITE(105631), t168654, uint32_t(3)); }); })});
(void)({ const bool t168655 = true; set(c2_71400, NM(1135), Value(t168655), SITE(105632)); t168655; });
}
}
(void)(co_await Each{({ const Value t168656 = a2_71399; ({ const Value t168657[] = {Value((equal(s2_71398, TX(13)) ? 1.0 : (-1.0)))}; invoke(t168656, NM(143), SITE(105633), t168657, uint32_t(1)); }); })});
co_return undefined;
}
Value w11460(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11460(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70426
Value w11612(const Call& c) { (void)c;   Box* z0_71901 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_71903 = c.fn->held_()[1];  const Value t170289 = listOf(c[0]); Value z2_71932 = element(t170289, 0.0); 
return Value((({ double t170290 = (num(z2_71932) - num(z0_71901->v)); (t170290 * (num(z2_71932) - num(z1_71903))); }) < 0.0));
}
// function 70444
Value w11616(const Call& c) { (void)c;     Value a2_71946 = c[0]; 
return ({ const Value t170307 = ({ const Value t170306 = get(a2_71946, NM(664), SITE(107146)); !truthy(t170306) ? t170306 : Value(!truthy(get(a2_71946, NM(1158), SITE(107147)))); }); !truthy(t170307) ? t170307 : Value(!truthy(get(a2_71946, NM(1135), SITE(107148)))); });
}
// function 70444
Value w11617(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71947 = c[0]; 
return ({ const Value t170308 = self; ({ const Value t170309[] = {a2_71947}; invoke(t170308, NM(844), SITE(107149), t170309, uint32_t(1)); }); });
}
// blanket 70713
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72189 = c[0]; Value a2_72190 = c[1]; Value x_72191 = c[2]; Value y_72192 = c[3]; Value m3_72193 = c[4]; Value t_72194 = c[5]; 
Value P15_72195 = ({ const Value t170687[] = {K2_72189, a2_72190, x_72191, y_72192, m3_72193}; call(G.pen2_2212, undefined, t170687, uint32_t(5)); });
(void)({ const Value t170688 = P15_72195; ({ const Value t170689[] = {Value(0.0), Value(0.01), ({ const Value t170690 = get(a2_72190, NM(111), SITE(107374)); truthy(t170690) ? t170690 : Value(1.1); }), Value(0.055), ({ const Value t170691[] = {({ const Value t170692 = get(a2_72190, NM(512), SITE(107375)); truthy(t170692) ? t170692 : TX(1665); })}; call(t_72194, undefined, t170691, uint32_t(1)); })}; invoke(t170688, NM(564), SITE(107376), t170689, uint32_t(5)); }); });
return undefined;
}
// see3 72250
Value f11753(double gap3_72785, Value v2_72786, Value L5_72787, Box* t_72783) { 
if (((gap3_72785 < ((-num(L5_72787)) - 0.8)) || less(v2_72786, Value(0.3), 0))) {
return undefined;
}
if ((gap3_72785 < 0.6)) {
{
(void)(t_72783->v = Value(0.0));
return undefined;
}
}
double q2_72788 = (gap3_72785 / num(v2_72786));
if (((((num(v2_72786) * num(v2_72786)) / (2.0 * gap3_72785)) > 6.5) || (q2_72788 < 0.8))) {
(void)(t_72783->v = Value(Jmin(num(t_72783->v), q2_72788)));
}
return undefined;
}
// basket 72575
Value w11786(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_2454;
}
// turbo 72624
Value w11835(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_2428;
}
// cells 72654
Value w11843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72860 = c[0]; Value seed2_72861 = c[1]; 
Value g_72862 = ({ const Value t172170[] = {Value(((num(P15_72860) * num(P15_72860)) * 2.0))}; construct(global(NM(205), SITE(108493)), t172170, uint32_t(1)); });
{ double i_72863 = 0.0;
for (; ({ double t172172 = i_72863; (t172172 < ((num(P15_72860) * num(P15_72860)) * 2.0)); }); (i_72863 = (i_72863 + 1.0))) {
(void)({ double t172175 = i_72863; ({ const Value t172174 = ({ const Value t172173[] = {seed2_72861, P15_72860, Value(i_72863)}; call(G.hash_268, undefined, t172173, uint32_t(3)); }); put(g_72862, Value(t172175), t172174); t172174; }); });
} }
return Value(function(w11844, "", 2, {P15_72860, g_72862}, 2));
}
// deck 73274
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73405 = c[0]; Value ph_73406 = c[1]; Value r4_73407 = c[2]; Value p_73408 = c[3]; 
Value a2_73409 = ({ const Value t172922[] = {Value((-0.5)), Value(0.5)}; call(r4_73407, undefined, t172922, uint32_t(2)); }); double ca_73410 = std::cos(num(a2_73409)); double sa_73411 = std::sin(num(a2_73409)); Value s0_73412 = ({ const Value t172923[] = {s2_73405, Value(7.0)}; call(G.hash_268, undefined, t172923, uint32_t(2)); }); Value s1_73413 = ({ const Value t172924[] = {s2_73405, Value(8.0)}; call(G.hash_268, undefined, t172924, uint32_t(2)); }); Value torn_73414 = ({ const Value t172925[] = {Value(0.6), Value(1.25)}; call(r4_73407, undefined, t172925, uint32_t(2)); }); Value gap3_73415 = ({ const Value t172926 = get(p_73408, NM(359), SITE(108525)); !t172926.none() ? t172926 : Value(0.12); });
return Value(function(w11898, "", 3, {Value(ca_73410), Value(sa_73411), s0_73412, s1_73413, ph_73406, torn_73414, p_73408, gap3_73415}, 2));
}
// function 73815
Value w11917(const Call& c) { (void)c;     const Value t173067 = listOf(c[0]); Value z_73520 = element(t173067, 0.0); Value gap3_73521 = element(t173067, 1.0); Value share9_73522 = element(t173067, 2.0); Value i_73523 = c[1]; 
return made(SHAPE(1836), {TX(12029), z_73520, gap3_73521, listed({Value((420.0 + (num(z_73520) * 0.12))), Value((900.0 + (num(z_73520) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_73522, Value(0.0), Value(0.74), Value(1.7), i_73523});
}
// free 74138
Value w11940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73639 = c[0]; 
(void)({ const Value t173436 = self; const Value t173438 = get(t173436, NM(1567), SITE(108954)); const double t173439 = (num(t173438) - (truthy(get(q2_73639, NM(60), SITE(108958))) ? ({ double t173441 = ({ Value t173440 = get(q2_73639, NM(863), SITE(108955)); (num(t173440) * num(get(q2_73639, NM(1252), SITE(108956)))); }); (t173441 * (truthy(get(q2_73639, NM(129), SITE(108957))) ? 2.0 : 1.0)); }) : 0.0)); set(t173436, NM(1567), Value(t173439), SITE(108959)); t173439; });
(void)({ const Value t173443 = ({ const Value t173442 = null; set(q2_73639, NM(129), t173442, SITE(108960)); t173442; }); set(q2_73639, NM(60), t173443, SITE(108961)); t173443; });
if (equal(({ Value t173445; t173445 = ({ const Value t173446 = get(self, NM(2133), SITE(108962)); if (t173446.none()) goto L173444; get(t173446, NM(806), SITE(108963)); }); L173444: t173445; }), q2_73639)) {
(void)({ const Value t173447 = null; set(self, NM(2133), t173447, SITE(108964)); t173447; });
}
if (equal(({ Value t173449; t173449 = ({ const Value t173450 = get(self, NM(3158), SITE(108965)); if (t173450.none()) goto L173448; get(t173450, NM(806), SITE(108966)); }); L173448: t173449; }), q2_73639)) {
(void)({ const Value t173451 = null; set(self, NM(3158), t173451, SITE(108967)); t173451; });
}
if (equal(get(self, NM(456), SITE(108968)), q2_73639)) {
(void)({ const Value t173452 = null; set(self, NM(456), t173452, SITE(108969)); t173452; });
}
if (equal(get(self, NM(3159), SITE(108970)), q2_73639)) {
{
(void)({ const Value t173453 = null; set(self, NM(3159), t173453, SITE(108971)); t173453; });
(void)({ const double t173454 = 0.0; set(self, NM(2526), Value(t173454), SITE(108972)); t173454; });
}
}
if (truthy(get(q2_73639, NM(907), SITE(108973)))) {
{
(void)({ Value t173455 = get(q2_73639, NM(907), SITE(108974)); f1971(t173455, get(q2_73639, NM(127), SITE(108975))); });
(void)({ const Value t173457 = ({ const Value t173456 = null; set(q2_73639, NM(127), t173456, SITE(108976)); t173456; }); set(q2_73639, NM(907), t173457, SITE(108977)); t173457; });
}
}
if (truthy(get(q2_73639, NM(1318), SITE(108978)))) {
{
(void)({ Value t173458 = get(get(q2_73639, NM(1318), SITE(108979)), NM(907), SITE(108980)); f1971(t173458, get(get(q2_73639, NM(1318), SITE(108981)), NM(127), SITE(108982))); });
(void)({ const Value t173459 = null; set(q2_73639, NM(1318), t173459, SITE(108983)); t173459; });
}
}
if (truthy(get(q2_73639, NM(1317), SITE(108984)))) {
{
(void)({ const Value t173460 = self; ({ const Value t173461[] = {get(q2_73639, NM(1317), SITE(108985))}; invoke(t173460, NM(735), SITE(108986), t173461, uint32_t(1)); }); });
(void)({ const Value t173462 = null; set(q2_73639, NM(1317), t173462, SITE(108987)); t173462; });
}
}
return undefined;
}
// put 74862
Value w11957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_73740 = c[0]; Value t173828 = c[1]; if (t173828.undef()) t173828 = Value(false); Value at19_73741 = t173828; 
(void)({ const Value t173829 = (truthy(element(G.WEATHERS_2337, choice2_73740)) ? choice2_73740 : Value(0.0)); set(self, NM(3175), t173829, SITE(109408)); t173829; });
(void)({ const double t173830 = (truthy(at19_73741) ? 0.0 : 90.0); set(self, NM(1292), Value(t173830), SITE(109409)); t173830; });
if (({ Value t173831 = get(self, NM(3175), SITE(109410)); equal(t173831, Value(G.RANDOM_2339)); })) {
{
(void)({ const double t173832 = 0.0; set(self, NM(3182), Value(t173832), SITE(109411)); t173832; });
(void)({ const double t173833 = 3.0; set(self, NM(113), Value(t173833), SITE(109412)); t173833; });
if (truthy(at19_73741)) {
(void)({ const Value t173834 = self; ({ const Value t173835[] = {TX(12031), Value(0.0)}; invoke(t173834, NM(639), SITE(109413), t173835, uint32_t(2)); }); });
}
(void)({ const double t173836 = (truthy(at19_73741) ? 1.0 : 20.0); set(self, NM(3183), Value(t173836), SITE(109414)); t173836; });
return undefined;
}
}
(void)({ const Value t173837 = self; ({ const Value t173838[] = {(({ Value t173840 = get(self, NM(3175), SITE(109417)); equal(t173840, Value(G.LIVE2_2338)); }) ? (truthy(get(self, NM(1015), SITE(109415))) ? TX(12032) : TX(3548)) : ({ Value t173839 = G.WEATHERS_2337; element(t173839, get(self, NM(3175), SITE(109416))); })), Value((truthy(at19_73741) ? 0.0 : 9.0))}; invoke(t173837, NM(639), SITE(109418), t173838, uint32_t(2)); }); });
if (!truthy(at19_73741)) {
(void)({ const Value t173842 = add(({ const Value t173841 = get(self, NM(3162), SITE(109419)); truthy(t173841) ? t173841 : Value(0.0); }), Value(1.0)); set(self, NM(3162), t173842, SITE(109420)); t173842; });
}
return undefined;
}
// field 74993
Value w11977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_73790 = c[0]; Value s2_73791 = c[1]; Value t_73792 = c[2]; Value o_73793 = c[3]; Value F6_73794 = c[4]; 
Value n12_73795 = ({ const Value t173961[] = {get(self, NM(492), SITE(109540)), Value(111.0), Value(({ double t173962 = (num(t_73792) * 0.31); (t173962 + (num(s2_73791) / 61000.0)); }))}; call(G.noise_269, undefined, t173961, uint32_t(3)); }); Value n22_73796 = ({ const Value t173963[] = {get(self, NM(492), SITE(109541)), Value(112.0), Value(({ double t173964 = (num(t_73792) * 0.23); (t173964 - (num(s2_73791) / 83000.0)); }))}; call(G.noise_269, undefined, t173963, uint32_t(3)); }); Value n3_73797 = ({ const Value t173965[] = {get(self, NM(492), SITE(109542)), Value(113.0), Value(({ double t173966 = (num(t_73792) * 0.37); (t173966 + (num(s2_73791) / 47000.0)); }))}; call(G.noise_269, undefined, t173965, uint32_t(3)); });
if (equal(name_73790, TX(3548))) {
{
(void)({ const Value t173967 = get(o_73793, NM(533), SITE(109543)); set(F6_73794, NM(533), t173967, SITE(109544)); t173967; });
(void)({ const Value t173968 = get(o_73793, NM(481), SITE(109545)); set(F6_73794, NM(489), t173968, SITE(109546)); t173968; });
(void)({ const Value t173969 = get(o_73793, NM(641), SITE(109547)); set(F6_73794, NM(641), t173969, SITE(109548)); t173969; });
(void)({ const Value t173970 = get(o_73793, NM(490), SITE(109549)); set(F6_73794, NM(490), t173970, SITE(109550)); t173970; });
(void)({ const Value t173971 = get(o_73793, NM(600), SITE(109551)); set(F6_73794, NM(578), t173971, SITE(109552)); t173971; });
(void)({ const Value t173972 = get(o_73793, NM(370), SITE(109553)); set(F6_73794, NM(370), t173972, SITE(109554)); t173972; });
(void)({ const double t173977 = ({ const double t173976 = ({ const double t173975 = ({ const double t173974 = ({ const double t173973 = 0.0; set(F6_73794, NM(433), Value(t173973), SITE(109555)); t173973; }); set(F6_73794, NM(1458), Value(t173974), SITE(109556)); t173974; }); set(F6_73794, NM(3174), Value(t173975), SITE(109557)); t173975; }); set(F6_73794, NM(534), Value(t173976), SITE(109558)); t173976; }); set(F6_73794, NM(1368), Value(t173977), SITE(109559)); t173977; });
(void)({ const Value t173979 = ({ const Value t173978[] = {Value(((num(get(o_73793, NM(600), SITE(109560))) - 4.0) / 9.0))}; call(G.clamp4_264, undefined, t173978, uint32_t(1)); }); set(F6_73794, NM(1369), t173979, SITE(109561)); t173979; });
(void)({ const double t173980 = ((less(get(o_73793, NM(481), SITE(109563)), Value(0.75), 1) && less(get(o_73793, NM(490), SITE(109564)), Value(7.0), 1)) ? (0.67 * (num(get(o_73793, NM(481), SITE(109562))) - 0.55)) : 0.0); set(F6_73794, NM(1262), Value(t173980), SITE(109565)); t173980; });
double h4_73800 = Jmod(num(t_73792), 24.0); double early3_73801 = ({ Value t173983 = ({ const Value t173981[] = {Value(h4_73800), Value(2.5), Value(5.0)}; call(G.ease_267, undefined, t173981, uint32_t(3)); }); (num(t173983) * (1.0 - num(({ const Value t173982[] = {Value(h4_73800), Value(8.2), Value(10.5)}; call(G.ease_267, undefined, t173982, uint32_t(3)); })))); });
(void)({ const double t173997 = (((early3_73801 > 0.0) && less(get(o_73793, NM(481), SITE(109574)), Value(0.1), 0)) ? ({ double t173996 = ({ double t173994 = ({ double t173991 = ((truthy(({ Value t173985; t173985 = ({ const Value t173987 = ({ const Value t173986 = get(get(self, NM(104), SITE(109566)), NM(675), SITE(109567)); if (t173986.none()) goto L173984; element(t173986, get(o_73793, NM(650), SITE(109568))); }); if (t173987.none()) goto L173984; get(t173987, NM(744), SITE(109569)); }); L173984: t173985; })) ? 0.0 : 0.8) * early3_73801); (t173991 * num(({ const Value t173988[] = {({ const Value t173989[] = {get(self, NM(492), SITE(109570)), Value(91.0), Value(({ double t173990 = (num(s2_73791) / 7000.0); (t173990 + (std::floor((num(t_73792) / 24.0)) * 3.7)); }))}; call(G.noise_269, undefined, t173989, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t173988, uint32_t(3)); }))); }); (t173994 * (1.0 - num(({ const Value t173992[] = {({ const Value t173993 = get(o_73793, NM(989), SITE(109571)); !t173993.none() ? t173993 : get(o_73793, NM(600), SITE(109572)); }), Value(3.5), Value(6.0)}; call(G.ease_267, undefined, t173992, uint32_t(3)); })))); }); (t173996 * (1.0 - num(({ const Value t173995[] = {get(o_73793, NM(533), SITE(109573)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t173995, uint32_t(3)); })))); }) : 0.0); set(F6_73794, NM(1246), Value(t173997), SITE(109575)); t173997; });
Value c2_73802 = get(o_73793, NM(533), SITE(109576)); Value w_73803 = get(o_73793, NM(481), SITE(109577));
(void)({ const Value t174001 = ({ const Value t173998[] = {Value(({ double t174000 = ({ double t173999 = ((num(c2_73802) * 1.25) - 0.3); (t173999 + (0.2 * num(n12_73795))); }); (t174000 + (0.5 * num(w_73803))); }))}; call(G.clamp4_264, undefined, t173998, uint32_t(1)); }); set(F6_73794, NM(1366), t174001, SITE(109578)); t174001; });
(void)({ const Value t174006 = ({ const Value t174002[] = {Value(({ double t174005 = (num(c2_73802) * 0.8); (t174005 + ({ double t174004 = (0.25 * num(n22_73796)); (t174004 * num(({ const Value t174003[] = {c2_73802, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174003, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174002, uint32_t(1)); }); set(F6_73794, NM(1367), t174006, SITE(109579)); t174006; });
(void)({ const Value t174009 = ({ const Value t174007[] = {Value(({ double t174008 = (0.42 + (0.75 * num(n3_73797))); (t174008 * (1.0 - (0.8 * num(w_73803)))); }))}; call(G.clamp4_264, undefined, t174007, uint32_t(1)); }); set(F6_73794, NM(532), t174009, SITE(109580)); t174009; });
(void)({ const Value t174015 = ({ const Value t174010[] = {Value(({ double t174014 = ({ double t174011 = (1.12 - (0.95 * num(c2_73802))); (t174011 - (0.3 * num(w_73803))); }); (t174014 + ({ double t174013 = (0.3 * num(n22_73796)); (t174013 * num(({ const Value t174012[] = {c2_73802, Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t174012, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174010, uint32_t(1)); }); set(F6_73794, NM(730), t174015, SITE(109581)); t174015; });
(void)({ const Value t174021 = ({ const Value t174016[] = {Value(({ double t174020 = ({ double t174017 = (1.05 - (0.8 * num(c2_73802))); (t174017 - (0.35 * num(w_73803))); }); (t174020 + ({ double t174019 = (0.55 * num(n12_73795)); (t174019 * num(({ const Value t174018[] = {c2_73802, Value(0.15), Value(0.5)}; call(G.ease_267, undefined, t174018, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174016, uint32_t(1)); }); set(F6_73794, NM(359), t174021, SITE(109582)); t174021; });
return F6_73794;
}
}
if (equal(name_73790, TX(12030))) {
{
Value q2_73804 = get(self, NM(3164), SITE(109583)); Value w_73805 = get(q2_73804, NM(489), SITE(109584)); double c2_73806 = ({ Value t174023 = get(q2_73804, NM(1063), SITE(109585)); double t174024 = (0.92 * num(({ const Value t174022[] = {w_73805, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t174022, uint32_t(3)); }))); Jmax(Jmax(num(t174023), t174024), (0.5 * num(get(q2_73804, NM(1278), SITE(109586))))); });
(void)({ const double t174025 = c2_73806; set(F6_73794, NM(533), Value(t174025), SITE(109587)); t174025; });
(void)({ const Value t174026 = w_73805; set(F6_73794, NM(489), t174026, SITE(109588)); t174026; });
(void)({ const double t174027 = (0.12 * c2_73806); set(F6_73794, NM(641), Value(t174027), SITE(109589)); t174027; });
(void)({ const Value t174028 = get(o_73793, NM(490), SITE(109590)); set(F6_73794, NM(490), t174028, SITE(109591)); t174028; });
(void)({ const double t174029 = (30.0 * Jpow(num(get(q2_73804, NM(578), SITE(109592))), 1.4)); set(F6_73794, NM(578), Value(t174029), SITE(109593)); t174029; });
(void)({ const double t174032 = ({ double t174031 = (258.0 + (34.0 * num(({ const Value t174030[] = {get(self, NM(492), SITE(109594)), Value(92.0), Value((num(get(self, NM(502), SITE(109595))) / 420.0))}; call(G.noise_269, undefined, t174030, uint32_t(3)); })))); (t174031 * G.RAD6_2336); }); set(F6_73794, NM(370), Value(t174032), SITE(109596)); t174032; });
(void)({ const double t174036 = ({ const double t174035 = ({ const double t174034 = ({ const double t174033 = 0.0; set(F6_73794, NM(1458), Value(t174033), SITE(109597)); t174033; }); set(F6_73794, NM(3174), Value(t174034), SITE(109598)); t174034; }); set(F6_73794, NM(534), Value(t174035), SITE(109599)); t174035; }); set(F6_73794, NM(1368), Value(t174036), SITE(109600)); t174036; });
(void)({ const double t174040 = ({ Value t174039 = ({ const Value t174037[] = {get(F6_73794, NM(578), SITE(109601)), Value(25.0), Value(34.0)}; call(G.ease_267, undefined, t174037, uint32_t(3)); }); (num(t174039) * num(({ const Value t174038[] = {w_73805, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174038, uint32_t(3)); }))); }); set(F6_73794, NM(433), Value(t174040), SITE(109602)); t174040; });
(void)({ const Value t174042 = ({ const Value t174041[] = {Value(((num(get(F6_73794, NM(578), SITE(109603))) - 4.0) / 14.0))}; call(G.clamp4_264, undefined, t174041, uint32_t(1)); }); set(F6_73794, NM(1369), t174042, SITE(109604)); t174042; });
(void)({ const Value t174043 = get(q2_73804, NM(1278), SITE(109605)); set(F6_73794, NM(1262), t174043, SITE(109606)); t174043; });
(void)({ const double t174044 = (0.95 * Jpow(num(get(q2_73804, NM(1246), SITE(109607))), 1.7)); set(F6_73794, NM(1246), Value(t174044), SITE(109608)); t174044; });
(void)({ const Value t174046 = ({ const Value t174045[] = {Value((((c2_73806 * 1.25) - 0.3) + (0.5 * num(w_73805))))}; call(G.clamp4_264, undefined, t174045, uint32_t(1)); }); set(F6_73794, NM(1366), t174046, SITE(109609)); t174046; });
(void)({ const Value t174048 = ({ const Value t174047[] = {Value((c2_73806 * 0.8))}; call(G.clamp4_264, undefined, t174047, uint32_t(1)); }); set(F6_73794, NM(1367), t174048, SITE(109610)); t174048; });
(void)({ const Value t174051 = ({ const Value t174049[] = {Value(({ double t174050 = (0.42 + (0.4 * num(n3_73797))); (t174050 * (1.0 - (0.8 * num(w_73805)))); }))}; call(G.clamp4_264, undefined, t174049, uint32_t(1)); }); set(F6_73794, NM(532), t174051, SITE(109611)); t174051; });
(void)({ const Value t174053 = ({ const Value t174052[] = {Value(((1.12 - (0.95 * c2_73806)) - (0.3 * num(w_73805))))}; call(G.clamp4_264, undefined, t174052, uint32_t(1)); }); set(F6_73794, NM(730), t174053, SITE(109612)); t174053; });
(void)({ const Value t174055 = ({ const Value t174054[] = {Value(((1.05 - (0.8 * c2_73806)) - (0.35 * num(w_73805))))}; call(G.clamp4_264, undefined, t174054, uint32_t(1)); }); set(F6_73794, NM(359), t174055, SITE(109613)); t174055; });
return F6_73794;
}
}
Value p_73798 = (equal(name_73790, TX(12032)) ? ({ const Value t174056 = get(self, NM(1015), SITE(109614)); truthy(t174056) ? t174056 : get(G.P10_2343, NM(3196), SITE(109615)); }) : element(G.P10_2343, name_73790));
for (Walk t174057(G.KEYS_2346); t174057.next();) { Value k_73807 = t174057.now();
(void)({ const Value t174059 = ({ const Value t174058 = element(p_73798, k_73807); truthy(t174058) ? t174058 : Value(0.0); }); put(F6_73794, k_73807, t174059); t174059; });
}
{
Value l_73808 = (equal(name_73790, TX(12032)) ? null : element(G.LAYERS_2344, name_73790));
if (truthy(l_73808)) {
{
(void)({ const Value t174060 = element(l_73808, 0.0); set(F6_73794, NM(1366), t174060, SITE(109616)); t174060; });
(void)({ const Value t174063 = ({ const Value t174061[] = {Value(({ Value t174062 = element(l_73808, 1.0); (num(t174062) * (1.0 + (0.3 * num(n22_73796)))); }))}; call(G.clamp4_264, undefined, t174061, uint32_t(1)); }); set(F6_73794, NM(1367), t174063, SITE(109617)); t174063; });
(void)({ const Value t174066 = ({ const Value t174064[] = {Value(({ Value t174065 = element(l_73808, 2.0); (num(t174065) * (1.0 + (1.1 * num(n3_73797)))); }))}; call(G.clamp4_264, undefined, t174064, uint32_t(1)); }); set(F6_73794, NM(532), t174066, SITE(109618)); t174066; });
(void)({ const Value t174070 = ({ const Value t174067[] = {({ Value t174069 = element(l_73808, 3.0); add(t174069, Value(({ double t174068 = (0.22 * num(n22_73796)); (t174068 * num(element(l_73808, 1.0))); }))); })}; call(G.clamp4_264, undefined, t174067, uint32_t(1)); }); set(F6_73794, NM(730), t174070, SITE(109619)); t174070; });
(void)({ const Value t174075 = ({ const Value t174071[] = {({ Value t174074 = element(l_73808, 4.0); add(t174074, Value(({ double t174073 = ({ double t174072 = (0.4 * num(n12_73795)); (t174072 * Jmin(1.0, (3.0 * num(element(l_73808, 4.0))))); }); (t174073 * (less(element(l_73808, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_264, undefined, t174071, uint32_t(1)); }); set(F6_73794, NM(359), t174075, SITE(109620)); t174075; });
}
} else {
if (equal(({ Value t174077 = ({ Value t174076 = get(F6_73794, NM(1366), SITE(109621)); add(t174076, get(F6_73794, NM(1367), SITE(109622))); }); add(t174077, get(F6_73794, NM(532), SITE(109623))); }), Value(0.0))) {
{
(void)({ const Value t174078 = get(F6_73794, NM(533), SITE(109624)); set(F6_73794, NM(1366), t174078, SITE(109625)); t174078; });
}
}
}
}
(void)({ const Value t174080 = ({ const Value t174079 = get(p_73798, NM(641), SITE(109626)); !t174079.none() ? t174079 : Value((0.12 * num(get(F6_73794, NM(533), SITE(109627))))); }); set(F6_73794, NM(641), t174080, SITE(109628)); t174080; });
Value T6_73799 = (equal(name_73790, TX(12032)) ? ({ Value t174083 = get(p_73798, NM(490), SITE(109629)); add(t174083, Value((0.0065 * ({ Value t174082 = ({ const Value t174081 = get(p_73798, NM(1370), SITE(109630)); !t174081.none() ? t174081 : Value(500.0); }); (num(t174082) - num(get(o_73793, NM(42), SITE(109631)))); })))); }) : get(o_73793, NM(490), SITE(109632)));
if ((!equal(name_73790, TX(12032)) && ({ Value t174084 = get(self, NM(3175), SITE(109633)); !equal(t174084, Value(G.RANDOM_2339)); }))) {
{
if ((({ Value t174085 = get(p_73798, NM(458), SITE(109634)); !equal(t174085, ({ 0.0; undefined; })); }) && ({ Value t174086 = T6_73799; less(t174086, get(p_73798, NM(458), SITE(109635)), 1); }))) {
(void)(T6_73799 = Value(({ Value t174088 = get(p_73798, NM(458), SITE(109636)); Jmax(num(t174088), ({ Value t174087 = T6_73799; (num(t174087) - num(get(p_73798, NM(1122), SITE(109637)))); })); })));
}
if ((({ Value t174089 = get(p_73798, NM(457), SITE(109638)); !equal(t174089, ({ 0.0; undefined; })); }) && ({ Value t174090 = T6_73799; less(t174090, get(p_73798, NM(457), SITE(109639)), 0); }))) {
(void)(T6_73799 = Value(({ Value t174092 = get(p_73798, NM(457), SITE(109640)); Jmin(num(t174092), num(({ Value t174091 = T6_73799; add(t174091, get(p_73798, NM(882), SITE(109641))); }))); })));
}
if ((({ Value t174093 = get(p_73798, NM(2949), SITE(109642)); !equal(t174093, ({ 0.0; undefined; })); }) && ({ Value t174094 = T6_73799; less(t174094, get(p_73798, NM(2949), SITE(109643)), 0); }))) {
(void)(T6_73799 = Value(({ Value t174095 = get(p_73798, NM(2949), SITE(109644)); Jmin(num(t174095), num(add(T6_73799, Value(10.0)))); })));
}
}
} else {
if (({ Value t174096 = get(self, NM(3175), SITE(109645)); equal(t174096, Value(G.RANDOM_2339)); })) {
{
Value H7_73809 = get(self, NM(3182), SITE(109646)); Value a2_73810 = ({ const Value t174097[] = {get(self, NM(492), SITE(109647)), Value(131.0), Value((num(H7_73809) / 1.7))}; call(G.noise_269, undefined, t174097, uint32_t(3)); }); Value b_73811 = ({ const Value t174098[] = {get(self, NM(492), SITE(109648)), Value(132.0), Value((num(H7_73809) / 2.6))}; call(G.noise_269, undefined, t174098, uint32_t(3)); });
(void)({ const Value t174099 = F6_73794; const Value t174101 = get(t174099, NM(489), SITE(109649)); const double t174102 = (num(t174101) * (0.82 + (0.4 * num(a2_73810)))); set(t174099, NM(489), Value(t174102), SITE(109650)); t174102; });
(void)({ const Value t174106 = ({ const Value t174103[] = {({ Value t174105 = get(F6_73794, NM(533), SITE(109651)); add(t174105, Value(({ double t174104 = (0.16 * num(b_73811)); (t174104 * Jmin(1.0, (4.0 * num(get(F6_73794, NM(533), SITE(109652)))))); }))); })}; call(G.clamp4_264, undefined, t174103, uint32_t(1)); }); set(F6_73794, NM(533), t174106, SITE(109653)); t174106; });
(void)({ const Value t174110 = ({ const Value t174107[] = {({ Value t174109 = get(F6_73794, NM(1366), SITE(109654)); add(t174109, Value(({ double t174108 = (0.16 * num(b_73811)); (t174108 * Jmin(1.0, (4.0 * num(get(F6_73794, NM(1366), SITE(109655)))))); }))); })}; call(G.clamp4_264, undefined, t174107, uint32_t(1)); }); set(F6_73794, NM(1366), t174110, SITE(109656)); t174110; });
(void)({ const Value t174111 = F6_73794; const Value t174113 = get(t174111, NM(578), SITE(109657)); const double t174114 = (num(t174113) * (1.0 + (0.35 * num(a2_73810)))); set(t174111, NM(578), Value(t174114), SITE(109658)); t174114; });
if (truthy(get(p_73798, NM(457), SITE(109659)))) {
(void)(T6_73799 = add(T6_73799, Value(4.0)));
}
(void)(T6_73799 = Value(({ Value t174116 = T6_73799; (num(t174116) - (1.5 * num(({ const Value t174115[] = {get(F6_73794, NM(489), SITE(109660)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t174115, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t174117 = T6_73799; set(F6_73794, NM(490), t174117, SITE(109661)); t174117; });
(void)({ const Value t174121 = ({ const Value t174120 = get(p_73798, NM(370), SITE(109662)); !t174120.none() ? t174120 : Value(({ double t174119 = (258.0 + (34.0 * num(({ const Value t174118[] = {get(self, NM(492), SITE(109663)), Value(92.0), Value((num(get(self, NM(502), SITE(109664))) / 420.0))}; call(G.noise_269, undefined, t174118, uint32_t(3)); })))); (t174119 * G.RAD6_2336); })); }); set(F6_73794, NM(370), t174121, SITE(109665)); t174121; });
if (truthy(get(p_73798, NM(1735), SITE(109666)))) {
{
Value q0_73812 = ({ const Value t174122[] = {Value(({ double t174126 = (num(({ const Value t174123[] = {get(self, NM(492), SITE(109667)), Value(93.0), Value(({ Value t174124 = add(s2_73791, Value((num(get(self, NM(502), SITE(109668))) * 9.0))); (num(t174124) / num(get(p_73798, NM(1735), SITE(109669)))); }))}; call(G.noise_269, undefined, t174123, uint32_t(3)); })) * 0.8); (t174126 + (num(({ const Value t174125[] = {get(self, NM(492), SITE(109670)), Value(94.0), Value((num(s2_73791) / (num(get(p_73798, NM(1735), SITE(109671))) * 0.3)))}; call(G.noise_269, undefined, t174125, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_267, undefined, t174122, uint32_t(3)); }); Value k_73813 = get(self, NM(1308), SITE(109672)); Value beat3_73814 = (less(k_73813, Value(0.0), 1) ? ({ const Value t174127[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t174129 = (num(get(self, NM(502), SITE(109673))) / 96.0); (t174129 + (0.1 * num(({ const Value t174128[] = {get(self, NM(492), SITE(109674)), Value(97.0), Value((num(get(self, NM(502), SITE(109675))) / 140.0))}; call(G.noise_269, undefined, t174128, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t174127, uint32_t(3)); }) : Value(0.0)); Value q2_73815 = ({ const Value t174130[] = {q0_73812, Value(Jmax(num(q0_73812), num(beat3_73814))), k_73813}; call(G.mix3_265, undefined, t174130, uint32_t(3)); });
(void)({ const Value t174131 = F6_73794; const Value t174133 = get(t174131, NM(489), SITE(109676)); const double t174134 = (num(t174133) * num(({ const Value t174135[] = {Value((0.12 + (0.88 * num(q2_73815)))), Value((0.34 + (0.66 * num(q2_73815)))), k_73813}; call(G.mix3_265, undefined, t174135, uint32_t(3)); }))); set(t174131, NM(489), Value(t174134), SITE(109677)); t174134; });
(void)({ const Value t174136 = F6_73794; const Value t174138 = get(t174136, NM(1368), SITE(109678)); const double t174139 = (num(t174138) * num((less(q2_73815, Value(0.6), 1) ? Value(1.0) : ({ const Value t174140[] = {q2_73815, Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174140, uint32_t(3)); })))); set(t174136, NM(1368), Value(t174139), SITE(109679)); t174139; });
}
}
if (truthy(get(F6_73794, NM(1246), SITE(109680)))) {
{
Value k_73816 = ({ const Value t174141[] = {Value(({ double t174144 = (0.78 + (0.34 * num(({ const Value t174142[] = {get(self, NM(492), SITE(109681)), Value(95.0), Value((num(s2_73791) / 900.0))}; call(G.noise_269, undefined, t174142, uint32_t(3)); })))); (t174144 + (0.3 * num(({ const Value t174143[] = {get(self, NM(492), SITE(109682)), Value(96.0), Value((num(s2_73791) / 260.0))}; call(G.noise_269, undefined, t174143, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t174141, uint32_t(1)); });
(void)({ const Value t174145 = F6_73794; const Value t174147 = get(t174145, NM(1246), SITE(109683)); const double t174148 = (num(t174147) * num(({ const Value t174149[] = {k_73816, Value((0.72 + (0.3 * (num(k_73816) - 0.72)))), get(self, NM(1308), SITE(109684))}; call(G.mix3_265, undefined, t174149, uint32_t(3)); }))); set(t174145, NM(1246), Value(t174148), SITE(109685)); t174148; });
}
}
if (equal(name_73790, TX(12038))) {
{
Value e_73817 = get(self, NM(287), SITE(109686));
(void)({ const Value t174150 = F6_73794; const Value t174152 = get(t174150, NM(578), SITE(109687)); const double t174153 = (num(t174152) * num(({ const Value t174154[] = {Value(1.0), Value(0.07), e_73817}; call(G.mix3_265, undefined, t174154, uint32_t(3)); }))); set(t174150, NM(578), Value(t174153), SITE(109688)); t174153; });
(void)({ const Value t174155 = F6_73794; const Value t174157 = get(t174155, NM(489), SITE(109689)); const double t174158 = (num(t174157) * (1.0 - num(e_73817))); set(t174155, NM(489), Value(t174158), SITE(109690)); t174158; });
(void)({ const Value t174160 = ({ const Value t174159[] = {Value(1.0), Value(0.32), e_73817}; call(G.mix3_265, undefined, t174159, uint32_t(3)); }); set(F6_73794, NM(533), t174160, SITE(109691)); t174160; });
(void)({ const Value t174162 = ({ const Value t174161[] = {get(F6_73794, NM(1366), SITE(109692)), Value(0.2), e_73817}; call(G.mix3_265, undefined, t174161, uint32_t(3)); }); set(F6_73794, NM(1366), t174162, SITE(109693)); t174162; });
(void)({ const Value t174164 = ({ const Value t174163[] = {get(F6_73794, NM(1367), SITE(109694)), Value(0.2), e_73817}; call(G.mix3_265, undefined, t174163, uint32_t(3)); }); set(F6_73794, NM(1367), t174164, SITE(109695)); t174164; });
(void)({ const Value t174166 = ({ const Value t174165[] = {get(F6_73794, NM(532), SITE(109696)), Value(0.5), e_73817}; call(G.mix3_265, undefined, t174165, uint32_t(3)); }); set(F6_73794, NM(532), t174166, SITE(109697)); t174166; });
(void)({ const Value t174168 = ({ const Value t174167[] = {get(F6_73794, NM(730), SITE(109698)), Value(0.8), e_73817}; call(G.mix3_265, undefined, t174167, uint32_t(3)); }); set(F6_73794, NM(730), t174168, SITE(109699)); t174168; });
(void)({ const Value t174170 = ({ const Value t174169[] = {get(F6_73794, NM(359), SITE(109700)), Value(0.1), e_73817}; call(G.mix3_265, undefined, t174169, uint32_t(3)); }); set(F6_73794, NM(359), t174170, SITE(109701)); t174170; });
(void)({ const Value t174171 = F6_73794; const Value t174173 = get(t174171, NM(1369), SITE(109702)); const double t174174 = (num(t174173) * (1.0 - num(e_73817))); set(t174171, NM(1369), Value(t174174), SITE(109703)); t174174; });
if (({ Value t174175 = get(self, NM(1236), SITE(109704)); less(t174175, Value((G.EYE3_2365 + 100.0)), 1); })) {
(void)({ const Value t174176 = F6_73794; const Value t174178 = get(t174176, NM(370), SITE(109705)); const Value t174179 = add(t174178, Value(M_PI)); set(t174176, NM(370), t174179, SITE(109706)); t174179; });
}
}
}
return F6_73794;
}
// paint 75618
Value w12021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74024 = c[0]; Value z_74025 = c[1]; Value col_74026 = c[2]; Value t174858 = c[3]; if (t174858.undef()) t174858 = Value(1.0); Value a2_74027 = t174858; 
return ({ const Value t174859 = K2_74024; ({ const Value t174860[] = {({ const Value t174861 = K2_74024; ({ const Value t174862[] = {({ const Value t174863 = K2_74024; ({ const Value t174864[] = {(less(z_74025, Value(52.0), 1) ? z_74025 : Value(0.0)), ({ const Value t174865 = get(K2_74024, NM(207), SITE(110316)); ({ const Value t174866[] = {col_74026}; invoke(t174865, NM(193), SITE(110317), t174866, uint32_t(1)); }); })}; invoke(t174863, NM(372), SITE(110318), t174864, uint32_t(2)); }); }), get(get(K2_74024, NM(207), SITE(110319)), NM(104), SITE(110320)), Value((0.3 * num(get(get(K2_74024, NM(207), SITE(110321)), NM(65), SITE(110322)))))}; invoke(t174861, NM(556), SITE(110323), t174862, uint32_t(3)); }); }), a2_74027}; invoke(t174859, NM(555), SITE(110324), t174860, uint32_t(2)); }); });
}
// tiles 75880
Value w12039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74144 = c[0]; Value e_74145 = c[1]; Value c2_74146 = c[2]; Value P15_74147 = c[3]; Value t_74148 = c[4]; 
(void)({ const Value t175268 = ({ const Value t175267[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_74147, undefined, t175267, uint32_t(1)); }); set(c2_74146, NM(27), t175268, SITE(110637)); t175268; });
{ double i_74149 = 0.0;
for (; (i_74149 < 5.0); (i_74149 = (i_74149 + 1.0))) {
{
(void)({ const Value t175270 = c2_74146; invoke(t175270, NM(35), SITE(110638), nullptr, uint32_t(0)); });
(void)({ const Value t175271 = c2_74146; ({ const Value t175272[] = {Value(({ double t175274 = ((-i_74149) * 0.9); (t175274 + (0.5 * std::sin(({ double t175273 = (num(t_74148) * 2.0); (t175273 + (i_74149 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t175275 = (num(t_74148) * 1.7); (t175275 + (i_74149 * 1.3)); }))))}; invoke(t175271, NM(187), SITE(110639), t175272, uint32_t(2)); }); });
(void)({ const Value t175276 = c2_74146; ({ const Value t175277[] = {Value(({ double t175278 = (num(t_74148) * (4.0 + i_74149)); (t175278 + i_74149); }))}; invoke(t175276, NM(279), SITE(110640), t175277, uint32_t(1)); }); });
(void)({ const Value t175279 = c2_74146; invoke(t175279, NM(119), SITE(110641), nullptr, uint32_t(0)); });
(void)({ const Value t175280 = c2_74146; ({ const Value t175281[] = {Value((-0.2)), Value((-0.06))}; invoke(t175280, NM(326), SITE(110642), t175281, uint32_t(2)); }); });
(void)({ const Value t175282 = c2_74146; ({ const Value t175283[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t175282, NM(327), SITE(110643), t175283, uint32_t(4)); }); });
(void)({ const Value t175284 = c2_74146; ({ const Value t175285[] = {Value(0.2), Value(0.02)}; invoke(t175284, NM(276), SITE(110644), t175285, uint32_t(2)); }); });
(void)({ const Value t175286 = c2_74146; ({ const Value t175287[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t175286, NM(327), SITE(110645), t175287, uint32_t(4)); }); });
(void)({ const Value t175288 = c2_74146; invoke(t175288, NM(277), SITE(110646), nullptr, uint32_t(0)); });
(void)({ const Value t175289 = c2_74146; invoke(t175289, NM(204), SITE(110647), nullptr, uint32_t(0)); });
(void)({ const Value t175290 = c2_74146; invoke(t175290, NM(40), SITE(110648), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 77065
Value w12135(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_74848 = c.fn->held_()[0]; const Value world_74849 = c.fn->held_()[1]; const Value o_74860 = c.fn->held_()[2]; const Value z_74861 = c.fn->held_()[3]; const Value time_74852 = c.fn->held_()[4]; const Value c2_74842 = c.fn->held_()[5]; const Value x_74863 = c.fn->held_()[6]; const double m3_74862 = num(c.fn->held_()[7]); const double big4_74864 = num(c.fn->held_()[8]); const Value cloud3_74858 = c.fn->held_()[9]; const double a2_74865 = num(c.fn->held_()[10]);   
Value y_74866 = ({ const Value t177096[] = {({ const Value t177097 = world_74849; ({ const Value t177098[] = {get(o_74860, NM(103), SITE(112166))}; invoke(t177097, NM(42), SITE(112167), t177098, uint32_t(1)); }); }), z_74861}; call(PY_74848, undefined, t177096, uint32_t(2)); });
{ double j_74867 = 0.0;
for (; (j_74867 < 4.0); (j_74867 = (j_74867 + 1.0))) {
{
Value go4_74868 = ({ double t177103 = ({ double t177101 = (num(time_74852) * 2.0); (t177101 * (0.8 + (0.4 * num(({ const Value t177100[] = {Value(j_74867), Value(91.0)}; call(G.hash_268, undefined, t177100, uint32_t(2)); }))))); }); add(Value(t177103), ({ const Value t177102[] = {Value(j_74867), Value(92.0)}; call(G.hash_268, undefined, t177102, uint32_t(2)); })); }); Value u_74869 = ({ const Value t177104[] = {go4_74868}; call(G.frac2_2387, undefined, t177104, uint32_t(1)); }); Value w_74870 = ({ const Value t177105[] = {Value(j_74867), Value(93.0), Value(std::floor(num(go4_74868)))}; call(G.hash_268, undefined, t177105, uint32_t(3)); });
(void)({ double t177109 = (num(x_74863) - (({ Value t177106 = get(o_74860, NM(370), SITE(112168)); (num(t177106) * (0.6 + ((num(u_74869) * num(get(o_74860, NM(296), SITE(112169)))) * 0.16))); }) * m3_74862)); double t177110 = (num(y_74866) - ((({ double t177107 = (0.15 + (0.2 * num(w_74870))); (t177107 + ((0.4 + (0.6 * num(w_74870))) * num(u_74869))); }) * m3_74862) * big4_74864)); double t177111 = ((({ double t177108 = (0.55 + (0.5 * num(w_74870))); (t177108 + (num(add(Value(1.2), w_74870)) * num(u_74869))); }) * m3_74862) * big4_74864); double t177112 = (((0.5 + (0.8 * num(u_74869))) * m3_74862) * big4_74864); f2028(c2_74842, Value(t177109), Value(t177110), Value(t177111), Value(t177112), cloud3_74858, Value(((0.42 * (1.0 - num(u_74869))) * a2_74865))); });
}
} }
return undefined;
}
// high4 77240
double f12147(Value z_75031, Value box11_75015, double E2_75021, Value f3_75016) { 
return ((({ Value t177382 = get(box11_75015, NM(140), SITE(112444)); (num(t177382) * num(add(z_75031, Value(E2_75021)))); }) / num(f3_75016)) + 4.0);
}
// fires 77793
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75501 = c[0]; 
Value i_75502 = ({ const Value t178135[] = {place9_75501}; call(G.engineOf_128, undefined, t178135, uint32_t(1)); });
if (truthy(element(G.OWN5_2423, i_75502))) {
return element(G.OWN5_2423, i_75502);
}
const Value t178137 = listOf(({ const Value t178136 = element(G.ENGINES_2421, i_75502); truthy(t178136) ? t178136 : listed({Value(4.0), TX(1825)}); })); Value n3_75503 = element(t178137, 0.0); Value k_75504 = element(t178137, 1.0);
return ({ const Value t178139 = ({ Value t178138 = G.FIRES_2422; element(t178138, add(k_75504, n3_75503)); }); truthy(t178139) ? t178139 : TX(2); });
}
// engineSize 77799
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75505 = c[0]; 
Value i_75506 = ({ const Value t178140[] = {place9_75505}; call(G.engineOf_128, undefined, t178140, uint32_t(1)); }); const Value t178142 = listOf(({ const Value t178141 = element(G.ENGINES_2421, i_75506); truthy(t178141) ? t178141 : listed({Value(4.0), TX(1825)}); })); Value n3_75507 = element(t178142, 0.0); Value k_75508 = element(t178142, 1.0); Value across4_75509 = element(t178142, 2.0); Value bank7_75510 = ((equal(k_75508, TX(1826)) || equal(k_75508, TX(1827))) ? Value((num(n3_75507) / 2.0)) : n3_75507);
return (truthy(({ const Value t178143 = across4_75509; !truthy(t178143) ? t178143 : Value(equal(k_75508, TX(1825))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_75508, TX(1845)) ? listed({Value((0.26 + (0.13 * num(n3_75507)))), Value(0.46)}) : (equal(k_75508, TX(1827)) ? listed({Value((0.3 + (0.12 * num(bank7_75510)))), Value(0.4)}) : (equal(k_75508, TX(17)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_75508, TX(1826)) ? listed({Value((truthy(across4_75509) ? 0.5 : (0.26 + (0.115 * num(bank7_75510))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_75510)))), Value(0.6)}))))));
}
// extinguisher 78168
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value p_75622 = c[0]; Value t178584 = c[1]; if (t178584.undef()) t178584 = Value(object()); Value s2_75623 = t178584; 
(void)({ const Value t178585 = p_75622; ({ const Value t178586[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3997), Value(1.0), Value(0.035)}; invoke(t178585, NM(61), SITE(113205), t178586, uint32_t(7)); }); });
(void)({ const Value t178587 = p_75622; ({ const Value t178588[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK6_2411}; invoke(t178587, NM(61), SITE(113206), t178588, uint32_t(5)); }); });
(void)({ const Value t178589 = p_75622; ({ const Value t178590[] = {TX(12165), Value(0.0), G.BLACK6_2411, Value(0.018)}; invoke(t178589, NM(550), SITE(113207), t178590, uint32_t(4)); }); });
(void)({ const Value t178591 = p_75622; ({ const Value t178592[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2643), Value(0.7)}; invoke(t178591, NM(61), SITE(113208), t178592, uint32_t(6)); }); });
(void)({ const Value t178593 = p_75622; ({ const Value t178594[] = {({ const Value t178595 = get(s2_75623, NM(39), SITE(113209)); truthy(t178595) ? t178595 : TX(12166); }), Value(0.078), Value(0.225), Value(0.02), TX(4134), TX(11), Value(600.0)}; invoke(t178593, NM(174), SITE(113210), t178594, uint32_t(7)); }); });
(void)({ const Value t178596 = p_75622; ({ const Value t178597[] = {({ const Value t178598 = get(s2_75623, NM(678), SITE(113211)); truthy(t178598) ? t178598 : TX(12167); }), Value(0.078), Value(0.18), Value(0.036), G.RED8_2412}; invoke(t178596, NM(174), SITE(113212), t178597, uint32_t(5)); }); });
return undefined;
}
// function 78587
Value w12302(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_75809 = truthy(c.fn->held_()[0]);  Value p3_75820 = c[0]; 
(void)({ const Value t179074 = p3_75820; ({ const Value t179075[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t179074, NM(117), SITE(113487), t179075, uint32_t(3)); }); });
(void)({ const Value t179076 = p3_75820; ({ const Value t179077[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1840), Value(0.03)}; invoke(t179076, NM(117), SITE(113488), t179077, uint32_t(3)); }); });
(void)({ const Value t179078 = p3_75820; ({ const Value t179079[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f12299(TX(12297), TX(12298), late3_75809), G.INK5_2470, Value(0.01)}; invoke(t179078, NM(61), SITE(113489), t179079, uint32_t(7)); }); });
(void)({ const Value t179080 = p3_75820; ({ const Value t179081[] = {TX(12299), Value(0.0), Value(0.89), Value(0.25), TX(12300)}; invoke(t179080, NM(174), SITE(113490), t179081, uint32_t(5)); }); });
return undefined;
}
// fetchOut 78748
Value w12319(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t179224 = G.asked3_2495; if (!truthy(t179224)) { t179224 = ({ const Value t179227 = ({ const Value t179225 = global(NM(3240), SITE(113561)); ({ const Value t179226[] = {G.shopwrecks_exports_2250}; invoke(t179225, NM(3241), SITE(113562), t179226, uint32_t(1)); }); }); ({ const Value t179228[] = {Value(function(w12320, "", 1, {}, 2))}; invoke(t179227, NM(1332), SITE(113563), t179228, uint32_t(1)); }); }); G.asked3_2495 = t179224; } t179224; });
}
// front7 81349
double f12458(double q2_76626, Value free4_76620) { 
return ((q2_76626 > 0.0) ? ((q2_76626 * q2_76626) / (q2_76626 + (2.5 * num(free4_76620)))) : 0.0);
}
// function 81577
Value w12481(const Call& c) { (void)c;   const double X_76784 = num(c.fn->held_()[0]); const double half6_76788 = num(c.fn->held_()[1]);  Value b2_76790 = c[0]; 
return Value((less(get(b2_76790, NM(450), SITE(114747)), Value(1300.0), 0) && ({ double t181025 = std::fabs((num(get(b2_76790, NM(103), SITE(114748))) - X_76784)); less(Value(t181025), add(get(b2_76790, NM(295), SITE(114749)), Value(half6_76788)), 0); })));
}
// function 89060
Value w12769(const Call& c) { (void)c;   const Value K2_78349 = c.fn->held_()[0]; const Value q2_78350 = c.fn->held_()[1];  Value X_78352 = c[0]; 
return ({ const Value t184585 = get(K2_78349, NM(104), SITE(116876)); ({ const Value t184586[] = {X_78352, get(q2_78350, NM(493), SITE(116877))}; invoke(t184585, NM(81), SITE(116878), t184586, uint32_t(2)); }); });
}
// freight 90792
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79070 = c[0]; Value i_79071 = c[1]; Value T6_79072 = c[2]; 
const Value t186613 = K2_79070; needObject(t186613); Value c2_79073 = get(t186613, NM(186), SITE(118053)); Value css12_79074 = get(t186613, NM(555), SITE(118054)); Value L5_79075 = get(t186613, NM(207), SITE(118055)); const Value t186614 = T6_79072; needObject(t186614); Value r4_79076 = get(t186614, NM(61), SITE(118056)); const Value t186615 = f422(i_79071, get(K2_79070, NM(502), SITE(118057))); needObject(t186615); Value X0_79077 = get(t186615, NM(7), SITE(118058)); Value dir_79078 = get(t186615, NM(370), SITE(118059)); Value n3_79079 = get(t186615, NM(126), SITE(118060)); Value span7_79080 = get(t186615, NM(527), SITE(118061)); double engines_79081 = (2.0 + double(i32((num(({ const Value t186616[] = {Value(5.0)}; call(r4_79076, undefined, t186616, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_79082 = 20.4; Value z_79083 = get(i_79071, NM(493), SITE(118062)); double m3_79084 = ({ Value t186617 = get(K2_79070, NM(116), SITE(118063)); (num(t186617) / num(add(z_79083, get(K2_79070, NM(587), SITE(118064))))); }); Value kind3_79085 = (less(({ const Value t186619[] = {Value(6.0)}; call(r4_79076, undefined, t186619, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t186618[] = {Value(6.0)}; call(r4_79076, undefined, t186618, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double W9_79086 = (L1_79082 * m3_79084);
double first4_79087 = (std::floor(((less(dir_79078, Value(0.0), 1) ? (num(X0_79077) - num(({ Value t186623 = get(K2_79070, NM(103), SITE(118065)); add(t186623, Value((({ Value t186622 = get(K2_79070, NM(595), SITE(118066)); (num(t186622) - num(({ const Value t186620 = K2_79070; ({ const Value t186621[] = {get(K2_79070, NM(103), SITE(118067)), z_79083}; invoke(t186620, NM(592), SITE(118068), t186621, uint32_t(2)); }); }))); }) / m3_79084))); }))) : (({ Value t186627 = get(K2_79070, NM(103), SITE(118069)); (num(t186627) - (({ Value t186626 = ({ const Value t186624 = K2_79070; ({ const Value t186625[] = {get(K2_79070, NM(103), SITE(118070)), z_79083}; invoke(t186624, NM(592), SITE(118071), t186625, uint32_t(2)); }); }); (num(t186626) - num(get(get(K2_79070, NM(476), SITE(118072)), NM(7), SITE(118073)))); }) / m3_79084)); }) - num(X0_79077))) / (L1_79082 + 0.8))) - 2.0);
(void)(first4_79087 = Jmax(0.0, first4_79087));
(void)({ const double t186628 = 0.7; set(c2_79073, NM(290), Value(t186628), SITE(118074)); t186628; });
Value cont_79088 = ({ const Value t186629 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t186630[] = {Value(function(w12913, "", 1, {T6_79072}, 2))}; invoke(t186629, NM(16), SITE(118075), t186630, uint32_t(1)); }); }); Value steel_79089 = ({ const Value t186631 = T6_79072; ({ const Value t186632[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t186631, NM(559), SITE(118076), t186632, uint32_t(1)); }); });
{ double j_79091 = first4_79087;
for (; less(Value(j_79091), n3_79079, 0); (j_79091 = (j_79091 + 1.0))) {
{
double wx_79092 = (num(X0_79077) - ((num(dir_79078) * j_79091) * (L1_79082 + 0.8))); Value x_79093 = ({ const Value t186634 = K2_79070; ({ const Value t186635[] = {Value(wx_79092), z_79083}; invoke(t186634, NM(592), SITE(118077), t186635, uint32_t(2)); }); });
if ((less(dir_79078, Value(0.0), 1) ? less(x_79093, Value((num(get(get(K2_79070, NM(476), SITE(118078)), NM(7), SITE(118079))) - W9_79086)), 0) : less(x_79093, add(get(K2_79070, NM(595), SITE(118080)), Value(W9_79086)), 1))) {
break;
}
if ((less(dir_79078, Value(0.0), 1) ? less(x_79093, add(get(K2_79070, NM(595), SITE(118081)), Value(W9_79086)), 1) : less(x_79093, Value((num(get(get(K2_79070, NM(476), SITE(118082)), NM(7), SITE(118083))) - W9_79086)), 0))) {
continue;
}
if (({ double t186636 = std::fabs((wx_79092 - num(get(i_79071, NM(103), SITE(118084))))); (t186636 > ((num(span7_79080) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t186638 = (1.0 - num(({ const Value t186637[] = {Value(std::fabs((wx_79092 - num(get(i_79071, NM(103), SITE(118085)))))), Value(((num(span7_79080) / 2.0) - 460.0)), Value(((num(span7_79080) / 2.0) - 60.0))}; call(G.ease_267, undefined, t186637, uint32_t(3)); }))); set(c2_79073, NM(30), Value(t186638), SITE(118086)); t186638; });
double y_79094 = (num(({ const Value t186639 = K2_79070; ({ const Value t186640[] = {({ const Value t186641 = get(K2_79070, NM(104), SITE(118087)); ({ const Value t186642[] = {Value(wx_79092), z_79083}; invoke(t186641, NM(81), SITE(118088), t186642, uint32_t(2)); }); }), z_79083}; invoke(t186639, NM(593), SITE(118089), t186640, uint32_t(2)); }); })) - (0.5 * m3_79084)); Value P15_79095 = ({ const Value t186643[] = {K2_79070, x_79093, Value(y_79094), Value(m3_79084), get(T6_79072, NM(49), SITE(118090)), dir_79078}; call(G.pen4_2825, undefined, t186643, uint32_t(6)); }); double h4_79096 = (L1_79082 / 2.0);
if ((j_79091 < engines_79081)) {
{
(void)({ const Value t186644 = P15_79095; ({ const Value t186645[] = {Value((-h4_79096)), Value(0.5), Value(L1_79082), Value(0.9), steel_79089}; invoke(t186644, NM(476), SITE(118091), t186645, uint32_t(5)); }); });
(void)({ const Value t186646 = P15_79095; ({ const Value t186647[] = {listed({listed({Value((-h4_79096)), Value(1.4)}), listed({Value((-h4_79096)), Value(4.0)}), listed({Value((h4_79096 - 4.6)), Value(4.0)}), listed({Value((h4_79096 - 4.4)), Value(4.5)}), listed({Value((h4_79096 - 2.0)), Value(4.5)}), listed({Value((h4_79096 - 1.6)), Value(3.0)}), listed({Value((h4_79096 - 0.2)), Value(2.7)}), listed({Value((h4_79096 - 0.2)), Value(1.4)})}), ({ const Value t186648 = T6_79072; ({ const Value t186649[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t186648, NM(559), SITE(118092), t186649, uint32_t(1)); }); })}; invoke(t186646, NM(562), SITE(118093), t186647, uint32_t(2)); }); });
(void)({ const Value t186650 = P15_79095; ({ const Value t186651[] = {Value((-h4_79096)), Value(1.4), Value((L1_79082 - 0.2)), Value(0.7), ({ const Value t186652 = T6_79072; ({ const Value t186653[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t186652, NM(559), SITE(118094), t186653, uint32_t(1)); }); }), Value(false)}; invoke(t186650, NM(476), SITE(118095), t186651, uint32_t(6)); }); });
(void)({ const Value t186654 = P15_79095; ({ const Value t186655[] = {Value((h4_79096 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t186656[] = {G.BLACK9_2820, Value(0.7)}; call(css12_79074, undefined, t186656, uint32_t(2)); }), Value(false)}; invoke(t186654, NM(476), SITE(118096), t186655, uint32_t(6)); }); });
if ((m3_79084 > 1.0)) {
(void)({ const Value t186657 = P15_79095; ({ const Value t186658[] = {listed({listed({listed({Value(((-h4_79096) + 1.0)), Value(3.5)}), listed({Value((h4_79096 - 5.4)), Value(3.5)})})}), ({ const Value t186659[] = {G.BLACK9_2820, Value(0.3)}; call(css12_79074, undefined, t186659, uint32_t(2)); }), Value(0.7)}; invoke(t186657, NM(210), SITE(118097), t186658, uint32_t(3)); }); });
}
if (!truthy(j_79091)) {
{
(void)({ const Value t186661 = ({ const Value t186660[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L5_79075, NM(65), SITE(118098))))))}; call(css12_79074, undefined, t186660, uint32_t(2)); }); set(c2_79073, NM(27), t186661, SITE(118099)); t186661; });
(void)({ const Value t186662 = c2_79073; ({ const Value t186663[] = {Value((num(({ const Value t186664 = P15_79095; ({ const Value t186665[] = {Value((h4_79096 - 0.9))}; invoke(t186664, NM(477), SITE(118100), t186665, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t186666 = P15_79095; ({ const Value t186667[] = {Value(3.2)}; invoke(t186666, NM(560), SITE(118101), t186667, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t186662, NM(46), SITE(118102), t186663, uint32_t(4)); }); });
if (less(get(L5_79075, NM(65), SITE(118103)), Value(0.01), 1)) {
(void)({ const Value t186668[] = {K2_79070, ({ const Value t186669 = P15_79095; ({ const Value t186670[] = {Value(h4_79096)}; invoke(t186669, NM(477), SITE(118104), t186670, uint32_t(1)); }); }), ({ const Value t186671 = P15_79095; ({ const Value t186672[] = {Value(3.0)}; invoke(t186671, NM(560), SITE(118105), t186672, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L5_79075, NM(65), SITE(118106)))))}; call(G.glow2_2826, undefined, t186668, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_79085, TX(71)) || (Jmod(j_79091, 9.0) < 3.0))) {
{
(void)({ const Value t186673 = P15_79095; ({ const Value t186674[] = {Value((-h4_79096)), Value(0.5), Value(L1_79082), Value(0.5), steel_79089, Value(false)}; invoke(t186673, NM(476), SITE(118107), t186674, uint32_t(6)); }); });
Value a2_79097 = ({ const Value t186675[] = {Value((10.0 + j_79091))}; call(r4_79076, undefined, t186675, uint32_t(1)); }); bool one11_79098 = less(a2_79097, Value(0.16), 0);
(void)({ const Value t186676 = P15_79095; ({ const Value t186677[] = {Value(((-h4_79096) + 0.7)), Value(0.8), Value((L1_79082 - 1.4)), Value(2.6), element(cont_79088, double(i32((num(({ const Value t186678[] = {Value((20.0 + j_79091))}; call(r4_79076, undefined, t186678, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t186676, NM(476), SITE(118108), t186677, uint32_t(5)); }); });
if (!one11_79098) {
(void)({ const Value t186679 = P15_79095; ({ const Value t186680[] = {Value((((-h4_79096) + 0.7) + (less(a2_79097, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_79082 - 1.4) - (less(a2_79097, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_79088, double(i32((num(({ const Value t186681[] = {Value((60.0 + j_79091))}; call(r4_79076, undefined, t186681, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t186679, NM(476), SITE(118109), t186680, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_79085, TX(12533))) {
{
(void)({ const Value t186682 = P15_79095; ({ const Value t186683[] = {Value((-h4_79096)), Value(0.5), Value(L1_79082), Value(0.5), steel_79089, Value(false)}; invoke(t186682, NM(476), SITE(118110), t186683, uint32_t(6)); }); });
(void)({ const Value t186684 = P15_79095; ({ const Value t186685[] = {listed({listed({Value(((-h4_79096) + 1.0)), Value(1.4)}), listed({Value(((-h4_79096) + 1.0)), Value(3.6)}), listed({Value(((-h4_79096) + 2.0)), Value(4.1)}), listed({Value((h4_79096 - 2.0)), Value(4.1)}), listed({Value((h4_79096 - 1.0)), Value(3.6)}), listed({Value((h4_79096 - 1.0)), Value(1.4)}), listed({Value((h4_79096 - 2.0)), Value(1.0)}), listed({Value(((-h4_79096) + 2.0)), Value(1.0)})}), element(cont_79088, (truthy(Jmod(j_79091, 5.0)) ? 6.0 : 4.0))}; invoke(t186684, NM(562), SITE(118111), t186685, uint32_t(2)); }); });
(void)({ const Value t186686 = P15_79095; ({ const Value t186687[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_79089, Value(false)}; invoke(t186686, NM(476), SITE(118112), t186687, uint32_t(6)); }); });
}
} else {
(void)({ const Value t186688 = P15_79095; ({ const Value t186689[] = {listed({listed({Value(((-h4_79096) + 0.4)), Value(4.3)}), listed({Value((h4_79096 - 0.4)), Value(4.3)}), listed({Value((h4_79096 - 0.4)), Value(2.0)}), listed({Value((h4_79096 - 3.0)), Value(0.8)}), listed({Value(((-h4_79096) + 3.0)), Value(0.8)}), listed({Value(((-h4_79096) + 0.4)), Value(2.0)})}), element(cont_79088, (truthy(Jmod(j_79091, 4.0)) ? 4.0 : 5.0))}; invoke(t186688, NM(562), SITE(118113), t186689, uint32_t(2)); }); });
}
}
}
(void)({ const Value t186690 = steel_79089; set(c2_79073, NM(27), t186690, SITE(118114)); t186690; });
(void)({ const Value t186691 = c2_79073; ({ const Value t186692[] = {Value((num(({ const Value t186693 = P15_79095; ({ const Value t186694[] = {Value(0.0)}; invoke(t186693, NM(477), SITE(118115), t186694, uint32_t(1)); }); })) - (0.42 * W9_79086))), Value((y_79094 - (0.5 * m3_79084))), Value((0.14 * W9_79086)), Value((0.7 * m3_79084))}; invoke(t186691, NM(46), SITE(118116), t186692, uint32_t(4)); }); });
(void)({ const Value t186695 = c2_79073; ({ const Value t186696[] = {add(({ const Value t186697 = P15_79095; ({ const Value t186698[] = {Value(0.0)}; invoke(t186697, NM(477), SITE(118117), t186698, uint32_t(1)); }); }), Value((0.28 * W9_79086))), Value((y_79094 - (0.5 * m3_79084))), Value((0.14 * W9_79086)), Value((0.7 * m3_79084))}; invoke(t186695, NM(46), SITE(118118), t186696, uint32_t(4)); }); });
}
} }
(void)({ const double t186699 = 1.0; set(c2_79073, NM(30), Value(t186699), SITE(118119)); t186699; });
return undefined;
}
// X 90852
Value f12921(double b_79138, Value a2_79126) { 
return add(a2_79126, Value(b_79138));
}
// function 90986
Value w12945(const Call& c) { (void)c;   const Value K2_79237 = c.fn->held_()[0]; const Value q2_79238 = c.fn->held_()[1]; const double go4_79243 = num(c.fn->held_()[2]); const double dir_79244 = num(c.fn->held_()[3]);   
return ({ const Value t187049 = K2_79237; ({ const Value t187050[] = {TX(966), Value((num(add(get(q2_79238, NM(103), SITE(118389)), Value(go4_79243))) - 17.0)), get(q2_79238, NM(493), SITE(118390)), made(SHAPE(481), {Value(dir_79244), Value((go4_79243 / 0.3)), ({ Value t187051 = listed({TX(12574), TX(12575), TX(12576)}); element(t187051, Jmod(num(get(q2_79238, NM(495), SITE(118391))), 3.0)); }), Value((num(get(K2_79237, NM(502), SITE(118392))) * 5.0))})}; invoke(t187049, NM(1152), SITE(118393), t187050, uint32_t(4)); }); });
}
// R6 93465
Value w13126(const Call& c) { (void)c;   const Value a2_79986 = c.fn->held_()[0]; const Value up6_79989 = c.fn->held_()[1]; const Value k_79988 = c.fn->held_()[2]; const Value b_79987 = c.fn->held_()[3];  Value x_79992 = c[0]; Value y_79993 = c[1]; 
return listed({add(a2_79986, Value((({ double t188464 = (num(x_79992) * std::cos(num(up6_79989))); (t188464 - (num(y_79993) * std::sin(num(up6_79989)))); }) * num(k_79988)))), add(b_79987, Value((({ double t188465 = (num(x_79992) * std::sin(num(up6_79989))); (t188465 + (num(y_79993) * std::cos(num(up6_79989)))); }) * num(k_79988))))});
}
// minetown 94571
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80658 = c[0]; Value i_80659 = c[1]; Value T6_80660 = c[2]; 
Value g_80661 = ({ const Value t190381 = K2_80658; ({ const Value t190382[] = {Value(1.0), get(T6_80660, NM(302), SITE(120372))}; invoke(t190381, NM(34), SITE(120373), t190382, uint32_t(2)); }); }); Value P15_80662 = ({ const Value t190383[] = {K2_80658, T6_80660, made(SHAPE(1565), {g_80661, Value((less(({ const Value t190384 = T6_80660; ({ const Value t190385[] = {Value(1.0)}; invoke(t190384, NM(61), SITE(120374), t190385, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190383, uint32_t(3)); }); Value s2_80663 = get(i_80659, NM(492), SITE(120375));
(void)({ const Value t190386 = P15_80662; ({ const Value t190387[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t190388 = K2_80658; ({ const Value t190389[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t190388, NM(584), SITE(120376), t190389, uint32_t(2)); }); })}; invoke(t190386, NM(562), SITE(120377), t190387, uint32_t(2)); }); });

{ double q2_80666 = 3.0;
for (; (q2_80666 >= 0.0); (q2_80666 = (q2_80666 - 1.0))) {
{ double e_80667 = 0.0;
for (; ({ double t190392 = e_80667; (t190392 < (8.0 - q2_80666)); }); (e_80667 = (e_80667 + 1.0))) {
{
double a2_80668 = ({ double t190395 = ({ double t190393 = ((-56.0) + (e_80667 * 14.0)); (t190393 + (q2_80666 * 7.0)); }); (t190395 + (5.0 * num(({ const Value t190394[] = {s2_80663, Value(e_80667), Value(q2_80666)}; call(G.hash_268, undefined, t190394, uint32_t(3)); })))); }); double b_80669 = ((({ double t190397 = ({ Value t190396 = f13231(a2_80668); Jmin(num(t190396), num(f13231((a2_80668 + 8.0)))); }); (t190397 * (q2_80666 + 0.2)); }) / 3.6) - 1.0); double w_80670 = (7.0 + (2.4 * num(({ const Value t190398[] = {s2_80663, Value(e_80667), Value((q2_80666 + 5.0))}; call(G.hash_268, undefined, t190398, uint32_t(3)); })))); Value c2_80671 = ({ Value t190400 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t190400, double(i32((num(({ const Value t190399[] = {s2_80663, Value(e_80667), Value((q2_80666 + 9.0))}; call(G.hash_268, undefined, t190399, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t190401 = P15_80662; ({ const Value t190402[] = {Value(a2_80668), Value((b_80669 - 2.0)), Value(w_80670), Value(5.6), Value(2.2), c2_80671, ({ Value t190404 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t190404, double(i32((num(({ const Value t190403[] = {s2_80663, Value(e_80667), Value((q2_80666 + 11.0))}; call(G.hash_268, undefined, t190403, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t190401, NM(568), SITE(120378), t190402, uint32_t(8)); }); });
(void)({ const Value t190405 = P15_80662; ({ const Value t190406[] = {Value((a2_80668 + 1.0)), Value((b_80669 + 0.8)), Value(2.0), Value(1.0), Value((w_80670 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t190407 = add(s2_80663, Value(e_80667)); add(t190407, Value((q2_80666 * 9.0))); })}; invoke(t190405, NM(569), SITE(120379), t190406, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t190408 = P15_80662; ({ const Value t190409[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t190408, NM(210), SITE(120380), t190409, uint32_t(3)); }); });
(void)({ const Value t190410 = P15_80662; ({ const Value t190411[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t190410, NM(476), SITE(120381), t190411, uint32_t(5)); }); });
(void)({ const Value t190412 = P15_80662; ({ const Value t190413[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t190412, NM(476), SITE(120382), t190413, uint32_t(5)); }); });
(void)({ const Value t190414 = P15_80662; ({ const Value t190415[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_80663, Value(object())}; invoke(t190414, NM(569), SITE(120383), t190415, uint32_t(10)); }); });
(void)({ const Value t190416 = P15_80662; ({ const Value t190417[] = {TX(11678), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t190416, NM(39), SITE(120384), t190417, uint32_t(5)); }); });
(void)({ const Value t190418 = P15_80662; ({ const Value t190419[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190418, NM(476), SITE(120385), t190419, uint32_t(5)); }); });
(void)({ const Value t190420 = P15_80662; ({ const Value t190421[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t190420, NM(476), SITE(120386), t190421, uint32_t(5)); }); });
(void)({ const Value t190422 = P15_80662; ({ const Value t190423[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t190422, NM(562), SITE(120387), t190423, uint32_t(2)); }); });
return undefined;
}
// saltphoto 94994
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80979 = c[0]; Value q2_80980 = c[1]; Value T6_80981 = c[2]; 
(void)({ const Value t191191[] = {K2_80979, q2_80980, Value((-2.6)), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191191, uint32_t(4)); });
(void)({ const Value t191192[] = {K2_80979, q2_80980, Value(1.0), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(2.0), TX(11780)}), Value(1.0)}; call(G.one7_3004, undefined, t191192, uint32_t(5)); });
(void)({ const Value t191193[] = {K2_80979, q2_80980, Value(2.6), made(SHAPE(56), {((std::sin(num(({ double t191194 = (num(get(K2_80979, NM(502), SITE(120886))) * 0.4); add(Value(t191194), get(q2_80980, NM(495), SITE(120887))); }))) > 0.4) ? TX(1413) : TX(500)), Value((-1.0))}), Value(2.0)}; call(G.one7_3004, undefined, t191193, uint32_t(5)); });
(void)({ const Value t191195[] = {K2_80979, q2_80980, Value(9.0), TX(186), Value(4.8), ({ Value t191196 = G.PAINT2_3008; element(t191196, Jmod(std::fabs(num(get(q2_80980, NM(495), SITE(120888)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191195, uint32_t(7)); });
return undefined;
}
// boardwalk 95879
Value w13383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81502 = c[0]; Value q2_81503 = c[1]; Value T6_81504 = c[2]; 
Value P15_81505 = f477(K2_81502, T6_81504, undefined); Value l_81506 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t192478 = P15_81505; ({ const Value t192479[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t192478, NM(476), SITE(121678), t192479, uint32_t(5)); }); });
{ double a2_81507 = (-9.0);
for (; (a2_81507 <= 9.0); (void)(a2_81507 = (a2_81507 + 2.25))) {
(void)({ const Value t192481 = l_81506; ({ const Value t192482[] = {listed({listed({Value(a2_81507), Value(0.0)}), listed({Value(a2_81507), Value(1.15)})})}; invoke(t192481, NM(2), SITE(121679), t192482, uint32_t(1)); }); });
} }
(void)({ const Value t192483 = P15_81505; ({ const Value t192484[] = {l_81506, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t192483, NM(210), SITE(121680), t192484, uint32_t(3)); }); });
if ((less(get(get(K2_81502, NM(501), SITE(121681)), NM(489), SITE(121682)), Value(0.3), 0) && less(get(get(K2_81502, NM(207), SITE(121683)), NM(630), SITE(121684)), Value((-4.0)), 1))) {
(void)({ const Value t192485 = K2_81502; ({ const Value t192486[] = {({ Obj* t192487 = object(1); copyInto(t192487, q2_81503); Value{t192487}; }), Value(7.0), Value(0.8), ({ const Value t192488 = K2_81502; ({ const Value t192489[] = {get(q2_81503, NM(495), SITE(121685))}; invoke(t192488, NM(631), SITE(121686), t192489, uint32_t(1)); }); }), Value(0.0), ({ const Value t192490 = K2_81502; ({ const Value t192491[] = {add(get(q2_81503, NM(495), SITE(121687)), Value(2.0))}; invoke(t192490, NM(631), SITE(121688), t192491, uint32_t(1)); }); })}; invoke(t192485, NM(1598), SITE(121689), t192486, uint32_t(6)); }); });
}
(void)({ const Value t192492[] = {P15_81505, TX(12958), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192492, uint32_t(7)); });
return undefined;
}
// function 96122
Value w13414(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_81663 = c.fn->held_()[0]; const Value i_81664 = c.fn->held_()[1]; const Value z_81665 = c.fn->held_()[2];  const Value t192909 = listOf(c[0]); Value d_81667 = element(t192909, 0.0); Value o_81668 = element(t192909, 1.0); Value e_81669 = c[1]; 
if (equal(get(o_81668, NM(361), SITE(121972)), TX(1320))) {
(void)({ const Value t192910[] = {K2_81663, add(get(i_81664, NM(103), SITE(121973)), d_81667), z_81665, ({ const Value t192911 = get(o_81668, NM(370), SITE(121974)); truthy(t192911) ? t192911 : Value(1.0); }), add(get(i_81664, NM(492), SITE(121975)), e_81669)}; call(G.chair_2998, undefined, t192910, uint32_t(5)); });
}
(void)({ const Value t192912 = K2_81663; ({ const Value t192913[] = {add(get(i_81664, NM(103), SITE(121976)), d_81667), z_81665, ({ Obj* t192914 = object(2); copyInto(t192914, ({ const Value t192915 = K2_81663; ({ const Value t192916[] = {({ Value t192917 = get(i_81664, NM(492), SITE(121977)); add(t192917, Value((num(e_81669) * 7.0))); })}; invoke(t192915, NM(631), SITE(121978), t192916, uint32_t(1)); }); })); copyInto(t192914, o_81668); Value{t192914}; })}; invoke(t192912, NM(505), SITE(121979), t192913, uint32_t(3)); }); });
return undefined;
}
// function 97369
Value w13492(const Call& c) { (void)c;     Value k_82143 = c[0]; 
return listed({k_82143, listed({listed({TX(12994), TX(12995), TX(12996), TX(12997), TX(12998), TX(12999), TX(13000), TX(13001), TX(13002), TX(13003), TX(13004), TX(13005), TX(13006), TX(13007), TX(13008), TX(13009), TX(13010), TX(13011), TX(13012), TX(13013), TX(13014), TX(13015), TX(13016), TX(13017)}), listed({TX(13018), TX(13019), TX(13020), TX(13021), TX(13022), TX(13023), TX(13024), TX(13025), TX(13026), TX(13027), TX(13028), TX(13004), TX(13029), TX(13030)})})});
}
// far4 97453
Value w13501(const Call& c) { (void)c;     Value g_82185 = c[0]; Value l_82186 = c[1]; 
(void)({ const Value t194187 = l_82186; set(g_82185, NM(57), t194187, SITE(122730)); t194187; });
return g_82185;
}
// h4 97558
Value f13519(Value n4_82320, Value s2_82308, Box* i_82311) { Globals& G = *now_; 
return ({ const Value t194365[] = {({ double t194366 = (num(s2_82308) * 13.0); add(Value(t194366), i_82311->v); }), n4_82320}; call(G.hash_268, undefined, t194365, uint32_t(2)); });
}
// umbrella 97656
Value w13533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194444[] = {Value(7.0), G.umbrella4_3061}; call(G.set6_3053, undefined, t194444, uint32_t(2)); });
}
// jackal 98085
Value w13610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82655 = c[0]; Value q2_82656 = c[1]; Value T6_82657 = c[2]; 
(void)f2983(K2_82655, q2_82656, T6_82657, TX(13035), ({ const Value t194819[] = {T6_82657, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3098, undefined, t194819, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// boardgame 98377
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82897 = c[0]; Value q2_82898 = c[1]; Value T6_82899 = c[2]; 
Value P15_82900 = ({ const Value t195526[] = {K2_82897, q2_82898, T6_82899}; call(G.straight3_3097, undefined, t195526, uint32_t(3)); });
(void)({ const Value t195527 = K2_82897; ({ const Value t195528[] = {Value((num(get(q2_82898, NM(103), SITE(123426))) - 0.8)), get(q2_82898, NM(493), SITE(123427)), ({ Obj* t195529 = object(4); copyInto(t195529, ({ const Value t195530 = K2_82897; ({ const Value t195531[] = {get(q2_82898, NM(495), SITE(123428))}; invoke(t195530, NM(631), SITE(123429), t195531, uint32_t(1)); }); })); t195529->put(NM(361), TX(1320)); t195529->put(NM(801), TX(1384)); t195529->put(NM(370), Value(1.0)); Value{t195529}; })}; invoke(t195527, NM(505), SITE(123430), t195528, uint32_t(3)); }); });
(void)({ const Value t195532 = K2_82897; ({ const Value t195533[] = {add(get(q2_82898, NM(103), SITE(123431)), Value(0.9)), get(q2_82898, NM(493), SITE(123432)), ({ Obj* t195534 = object(6); copyInto(t195534, ({ const Value t195535 = K2_82897; ({ const Value t195536[] = {add(get(q2_82898, NM(495), SITE(123433)), Value(1.0))}; invoke(t195535, NM(631), SITE(123434), t195536, uint32_t(1)); }); })); t195534->put(NM(361), TX(1320)); t195534->put(NM(801), TX(1384)); t195534->put(NM(370), Value((-1.0))); t195534->put(NM(297), Value(2.0)); t195534->put(NM(469), TX(1190)); Value{t195534}; })}; invoke(t195532, NM(505), SITE(123435), t195533, uint32_t(3)); }); });
(void)({ const Value t195537 = P15_82900; ({ const Value t195538[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t195539 = T6_82899; ({ const Value t195540[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t195539, NM(204), SITE(123436), t195540, uint32_t(1)); }); })}; invoke(t195537, NM(476), SITE(123437), t195538, uint32_t(5)); }); });
(void)({ const Value t195541 = P15_82900; ({ const Value t195542[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T6_82899, NM(190), SITE(123438)), Value(1.6)}; invoke(t195541, NM(210), SITE(123439), t195542, uint32_t(3)); }); });
{ double e_82901 = 0.0;
for (; (e_82901 < 4.0); (e_82901 = (e_82901 + 1.0))) {
(void)({ const Value t195544 = P15_82900; ({ const Value t195545[] = {Value(((-0.28) + (e_82901 * 0.2))), Value(0.63), Value(0.035), ({ const Value t195546 = T6_82899; ({ const Value t195547[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t195546, NM(204), SITE(123440), t195547, uint32_t(1)); }); })}; invoke(t195544, NM(349), SITE(123441), t195545, uint32_t(4)); }); });
} }
{ double j_82902 = 0.0;
for (; (j_82902 < 2.0); (j_82902 = (j_82902 + 1.0))) {
(void)({ const Value t195549 = K2_82897; ({ const Value t195550[] = {Value(({ double t195551 = (num(get(q2_82898, NM(103), SITE(123442))) - 0.4); (t195551 + (j_82902 * 1.0)); })), add(get(q2_82898, NM(493), SITE(123443)), Value(0.8)), ({ Obj* t195552 = object(1); copyInto(t195552, ({ const Value t195553 = K2_82897; ({ const Value t195554[] = {({ Value t195555 = add(get(q2_82898, NM(495), SITE(123444)), Value(2.0)); add(t195555, Value(j_82902)); })}; invoke(t195553, NM(631), SITE(123445), t195554, uint32_t(1)); }); })); Value{t195552}; })}; invoke(t195549, NM(505), SITE(123446), t195550, uint32_t(3)); }); });
} }
return undefined;
}
// plastic 100081
Value w13824(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83724 = c[0]; 
const Value t198090 = S44_83724; needObject(t198090); Value P15_83725 = get(t198090, NM(876), SITE(125126)); Value mat5_83726 = get(t198090, NM(559), SITE(125127)); Value r4_83727 = get(t198090, NM(61), SITE(125128));
(void)({ const Value t198091 = S44_83724; ({ const Value t198092[] = {Value(function(w13825, "", 0, {r4_83727, S44_83724, P15_83725, mat5_83726}, 2))}; invoke(t198091, NM(233), SITE(125129), t198092, uint32_t(1)); }); });
(void)({ const Value t198093 = P15_83725; ({ const Value t198094[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S44_83724, NM(53), SITE(125130)), get(S44_83724, NM(407), SITE(125131))}; invoke(t198093, NM(210), SITE(125132), t198094, uint32_t(3)); }); });
(void)({ const Value t198095[] = {S44_83724, Value(0.2)}; call(G.seller_3152, undefined, t198095, uint32_t(2)); });
(void)({ const Value t198096[] = {S44_83724, listed({Value(1.2)})}; call(G.buyers_3153, undefined, t198096, uint32_t(2)); });
return undefined;
}
// function 100086
Value w13826(const Call& c) { (void)c;     Value v_83733 = c[0]; 
return Value((num(v_83733) * 0.88));
}
// function 100369
Value w13864(const Call& c) { (void)c;   const Value K2_83860 = c.fn->held_()[0]; const Value S44_83857 = c.fn->held_()[1];   
(void)({ const Value t198560 = K2_83860; ({ const Value t198561[] = {made(SHAPE(520), {TX(2164), add(get(S44_83857, NM(477), SITE(125399)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2165), Value(0.0), Value(1.0), Value(true)}), get(S44_83857, NM(493), SITE(125400)), get(get(K2_83860, NM(500), SITE(125401)), NM(42), SITE(125402))}; invoke(t198560, NM(1596), SITE(125403), t198561, uint32_t(3)); }); });
(void)({ const Value t198562 = S44_83857; ({ const Value t198563[] = {Value(1.6), made(SHAPE(2070), {Value(0.2), TX(1076), Value((-1.0))})}; invoke(t198562, NM(505), SITE(125404), t198563, uint32_t(2)); }); });
return undefined;
}
// chir 100833
Value w13924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84185 = c[0]; 
double b_84186 = (0.05 * (num(({ const Value t199130[] = {s2_84185, Value(1.0)}; call(G.hash_268, undefined, t199130, uint32_t(2)); })) - 0.5)); double top3_84187 = 0.97; double low9_84188 = (0.52 + (0.1 * num(({ const Value t199131[] = {s2_84185, Value(2.0)}; call(G.hash_268, undefined, t199131, uint32_t(2)); })))); Value bark2_84189 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_84186 - 0.006)), Value(0.93)}), listed({Value((b_84186 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_84190 = listed({bark2_84189}); double n3_84191 = (9.0 + double(i32((num(({ const Value t199132[] = {s2_84185, Value(3.0)}; call(G.hash_268, undefined, t199132, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84193 = 0.0;
for (; (i_84193 < n3_84191); (i_84193 = (i_84193 + 1.0))) {
{
double u_84194 = ((i_84193 + 0.5) / n3_84191); Value y_84195 = ({ const Value t199134[] = {Value((low9_84188 + 0.02)), Value((top3_84187 - 0.07)), Value(u_84194)}; call(G.mix3_265, undefined, t199134, uint32_t(3)); }); double d_84196 = (truthy(double(i32(i_84193) & i32(1.0))) ? 1.0 : (-1.0)); double r4_84197 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_84194 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t199135[] = {s2_84185, Value(i_84193), Value(4.0)}; call(G.hash_268, undefined, t199135, uint32_t(3)); }))))); double x_84198 = ((b_84186 * num(y_84195)) + (d_84196 * r4_84197));
(void)({ const Value t199136 = m3_84190; ({ const Value t199137[] = {({ const Value t199138[] = {Value((b_84186 * num(y_84195))), Value((num(y_84195) - 0.035)), Value(x_84198), y_84195, Value(0.006), Value(0.004)}; call(G.stick3_3184, undefined, t199138, uint32_t(6)); })}; invoke(t199136, NM(2), SITE(125668), t199137, uint32_t(1)); }); });
(void)({ const Value t199139 = m3_84190; ({ const Value t199140[] = {({ const Value t199141[] = {Value(({ double t199142 = (num(s2_84185) * 7.0); (t199142 + i_84193); })), Value(x_84198), add(y_84195, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t199143[] = {s2_84185, Value(i_84193), Value(5.0)}; call(G.hash_268, undefined, t199143, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t199144[] = {s2_84185, Value(i_84193), Value(6.0)}; call(G.hash_268, undefined, t199144, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_3187, undefined, t199141, uint32_t(7)); })}; invoke(t199139, NM(2), SITE(125669), t199140, uint32_t(1)); }); });
}
} }
(void)({ const Value t199145 = m3_84190; ({ const Value t199146[] = {({ const Value t199147[] = {Value((num(s2_84185) * 3.0)), Value(b_84186), Value((top3_84187 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_3187, undefined, t199147, uint32_t(7)); })}; invoke(t199145, NM(2), SITE(125670), t199146, uint32_t(1)); }); });
Value g_84192 = ({ const Value t199148[] = {m3_84190}; call(G.many3_3183, undefined, t199148, uint32_t(1)); });
(void)({ const Value t199149 = bark2_84189; set(g_84192, NM(52), t199149, SITE(125671)); t199149; });
(void)({ const double t199150 = 12.0; set(g_84192, NM(56), Value(t199150), SITE(125672)); t199150; });
(void)({ const Value t199151 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_84186 - 0.008)), Value(low9_84188)}), listed({Value((-0.13)), Value((low9_84188 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_84186), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_84188 + 0.05))}), listed({Value((b_84186 + 0.008)), Value(low9_84188)}), listed({Value(0.014), Value(0.0)})}); set(g_84192, NM(57), t199151, SITE(125673)); t199151; });
return g_84192;
}
// function 100885
Value w13931(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84230 = c.fn->held_()[0];  Value s2_84231 = c[0]; 
Value g_84232 = ({ const Value t199200[] = {s2_84231}; call(f3_84230, undefined, t199200, uint32_t(1)); });
(void)(G.FINE2_3185 = 0.0);
(void)({ const Value t199202 = ({ const Value t199201[] = {s2_84231}; call(f3_84230, undefined, t199201, uint32_t(1)); }); set(g_84232, NM(58), t199202, SITE(125685)); t199202; });
(void)(G.FINE2_3185 = 1.0);
return g_84232;
}
// bank4 101573
Value w13961(const Call& c) { (void)c;     Value q2_84281 = c[0]; Value land2_84282 = c[1]; 
return (less(get(q2_84281, NM(493), SITE(125774)), Value(60.0), 0) ? get(q2_84281, NM(493), SITE(125770)) : (less(({ const Value t199331 = land2_84282; ({ const Value t199332[] = {get(q2_84281, NM(103), SITE(125772)), Value(95.0)}; invoke(t199331, NM(81), SITE(125773), t199332, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_84281, NM(493), SITE(125771))));
}
// mirrorOf 101630
Value w13968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84326 = c[0]; Value x_84327 = c[1]; Value y_84328 = c[2]; Value w_84329 = c[3]; Value h4_84330 = c[4]; Value t199391 = c[5]; if (t199391.undef()) t199391 = Value(0.3); Value a2_84331 = t199391; 
const Value t199392 = K2_84326; needObject(t199392); Value c2_84332 = get(t199392, NM(186), SITE(125810)); double r4_84333 = (num(w_84329) / 2.0);
(void)(h4_84330 = Value(Jmax(1.0, num(h4_84330))));
(void)({ const Value t199397 = ({ const Value t199393 = K2_84326; ({ const Value t199394[] = {({ const Value t199395 = K2_84326; ({ const Value t199396[] = {get(get(K2_84326, NM(207), SITE(125811)), NM(104), SITE(125812)), G.BLACK12_3166, Value(0.2)}; invoke(t199395, NM(556), SITE(125813), t199396, uint32_t(3)); }); }), a2_84331}; invoke(t199393, NM(555), SITE(125814), t199394, uint32_t(2)); }); }); set(c2_84332, NM(27), t199397, SITE(125815)); t199397; });
(void)({ const Value t199398 = c2_84332; invoke(t199398, NM(119), SITE(125816), nullptr, uint32_t(0)); });
(void)({ const Value t199399 = c2_84332; ({ const Value t199400[] = {Value((num(x_84327) - r4_84333)), y_84328}; invoke(t199399, NM(326), SITE(125817), t199400, uint32_t(2)); }); });
(void)({ const Value t199401 = c2_84332; ({ const Value t199402[] = {Value((num(x_84327) - (r4_84333 * 0.94))), add(y_84328, Value((num(h4_84330) * 0.9))), Value((num(x_84327) - (r4_84333 * 0.62))), add(y_84328, h4_84330)}; invoke(t199401, NM(327), SITE(125818), t199402, uint32_t(4)); }); });
(void)({ const Value t199403 = c2_84332; ({ const Value t199404[] = {add(x_84327, Value((r4_84333 * 0.62))), add(y_84328, h4_84330)}; invoke(t199403, NM(276), SITE(125819), t199404, uint32_t(2)); }); });
(void)({ const Value t199405 = c2_84332; ({ const Value t199406[] = {add(x_84327, Value((r4_84333 * 0.94))), add(y_84328, Value((num(h4_84330) * 0.9))), add(x_84327, Value(r4_84333)), y_84328}; invoke(t199405, NM(327), SITE(125820), t199406, uint32_t(4)); }); });
(void)({ const Value t199407 = c2_84332; invoke(t199407, NM(277), SITE(125821), nullptr, uint32_t(0)); });
(void)({ const Value t199408 = c2_84332; invoke(t199408, NM(204), SITE(125822), nullptr, uint32_t(0)); });
return undefined;
}
// function 103099
Value w14065(const Call& c) { (void)c;     Value y_85294 = c[0]; 
return listed({listed({Value((-6.0)), y_85294}), listed({Value((-2.1)), y_85294})});
}
// mat5 103156
Value f14072(Value q2_85314, Value K2_85302, Value T6_85305) { 
return ({ const Value t202380 = K2_85302; ({ const Value t202381[] = {({ const Value t202382 = T6_85305; ({ const Value t202383[] = {q2_85314}; invoke(t202382, NM(876), SITE(127841), t202383, uint32_t(1)); }); })}; invoke(t202380, NM(555), SITE(127842), t202381, uint32_t(1)); }); });
}
Value w14072(const Call& c) { (void)c; const Value K2_85302 = c.fn->held_()[0]; const Value T6_85305 = c.fn->held_()[1]; return Value(f14072(c[0], K2_85302, T6_85305)); }
// region 103287
Value w14082(const Call& c) { (void)c;     Value K2_85356 = c[0]; Value X_85357 = c[1]; 
return get(({ const Value t202480 = get(K2_85356, NM(500), SITE(127910)); ({ const Value t202481[] = {X_85357}; invoke(t202480, NM(480), SITE(127911), t202481, uint32_t(1)); }); }), NM(329), SITE(127912));
}
// species 106689
Value w14347(const Call& c) { (void)c;     Value r4_87194 = c[0]; Value d_87195 = c[1]; 
return (less(r4_87194, Value(0.3), 0) ? listed({TX(512), Value(5.0), Value(10.0)}) : (less(r4_87194, Value(0.5), 0) ? listed({TX(2228), Value(3.0), Value(6.5)}) : (less(r4_87194, Value(0.56), 0) ? listed({TX(13076), Value(6.0), Value(11.0)}) : (less(r4_87194, Value((0.6 + (num(d_87195) * 0.02))), 0) ? listed({TX(13209), Value(6.0), Value(10.0)}) : (less(r4_87194, Value(0.84), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2569), Value(1.6), Value(3.6)}))))));
}
// softly 108322
Value w14469(const Call& c) { (void)c;     Value z_87545 = c[0]; Value f3_87546 = c[1]; 
if (less(z_87545, Value(100.0), 0)) {
return ({ const Value t208392[] = {Value(0.0)}; call(f3_87546, undefined, t208392, uint32_t(1)); });
}
double r4_87547 = Jmin((num(z_87545) * 0.42), 520.0);
return Value((num(({ Value t208403 = ({ Value t208401 = ({ Value t208399 = ({ Value t208397 = ({ Value t208395 = ({ const Value t208393[] = {Value((-r4_87547))}; call(f3_87546, undefined, t208393, uint32_t(1)); }); add(t208395, ({ const Value t208394[] = {Value(((-r4_87547) * 0.6))}; call(f3_87546, undefined, t208394, uint32_t(1)); })); }); add(t208397, ({ const Value t208396[] = {Value(((-r4_87547) * 0.2))}; call(f3_87546, undefined, t208396, uint32_t(1)); })); }); add(t208399, ({ const Value t208398[] = {Value((r4_87547 * 0.2))}; call(f3_87546, undefined, t208398, uint32_t(1)); })); }); add(t208401, ({ const Value t208400[] = {Value((r4_87547 * 0.6))}; call(f3_87546, undefined, t208400, uint32_t(1)); })); }); add(t208403, ({ const Value t208402[] = {Value(r4_87547)}; call(f3_87546, undefined, t208402, uint32_t(1)); })); })) / 6.0));
}
// sabal 109331
Value w14534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208695[] = {Value(6.0), Value(function(w14535, "", 1, {}, 2))}; call(G.set7_3181, undefined, t208695, uint32_t(2)); });
}
// parasol2 110591
Value w14622(const Call& c) { (void)c;     Value K2_88384 = c[0]; Value P15_88385 = c[1]; Value a2_88386 = c[2]; Value h4_88387 = c[3]; Value col_88388 = c[4]; Value t210817 = c[5]; if (t210817.undef()) t210817 = Value(0.12); Value lean6_88389 = t210817; 
(void)({ const Value t210818 = P15_88385; ({ const Value t210819[] = {listed({listed({listed({a2_88386, Value(0.0)}), listed({add(a2_88386, Value((num(lean6_88389) * num(h4_88387)))), h4_88387})})}), ({ const Value t210820 = K2_88384; ({ const Value t210821[] = {({ const Value t210822 = K2_88384; ({ const Value t210823[] = {({ const Value t210824 = get(K2_88384, NM(207), SITE(132728)); ({ const Value t210825[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t210824, NM(193), SITE(132729), t210825, uint32_t(1)); }); }), get(get(K2_88384, NM(207), SITE(132730)), NM(104), SITE(132731)), Value(0.15)}; invoke(t210822, NM(556), SITE(132732), t210823, uint32_t(3)); }); })}; invoke(t210820, NM(555), SITE(132733), t210821, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_88385, NM(302), SITE(132734))))))}; invoke(t210818, NM(210), SITE(132735), t210819, uint32_t(3)); }); });
Value x_88390 = add(a2_88386, Value((num(lean6_88389) * num(h4_88387)))); Value l_88391 = Value(array());
{ double e_88392 = 0.0;
for (; (e_88392 <= 6.0); (e_88392 = (e_88392 + 1.0))) {
{
double u_88393 = (((e_88392 / 6.0) * 2.0) - 1.0);
(void)({ const Value t210827 = l_88391; ({ const Value t210828[] = {listed({add(x_88390, Value((u_88393 * 1.35))), Value(({ double t210829 = ((num(h4_88387) - 0.12) + (0.42 * (1.0 - (u_88393 * u_88393)))); (t210829 - ((num(lean6_88389) * u_88393) * 0.9)); }))})}; invoke(t210827, NM(2), SITE(132736), t210828, uint32_t(1)); }); });
}
} }
(void)({ const Value t210830 = P15_88385; ({ const Value t210831[] = {({ Arr* t210832 = array(4); spread(t210832, l_88391); t210832->push(listed({add(x_88390, Value(1.0)), Value(({ double t210833 = (num(h4_88387) - 0.02); (t210833 - (num(lean6_88389) * 0.9)); }))})); t210832->push(listed({x_88390, add(h4_88387, Value(0.02))})); t210832->push(listed({Value((num(x_88390) - 1.0)), Value(({ double t210834 = (num(h4_88387) - 0.02); (t210834 + (num(lean6_88389) * 0.9)); }))})); Value{t210832}; }), col_88388}; invoke(t210830, NM(562), SITE(132737), t210831, uint32_t(2)); }); });
return undefined;
}
// fruitstand 111043
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88765 = c[0]; Value q2_88766 = c[1]; Value T6_88767 = c[2]; 
Value P15_88768 = ({ const Value t211852[] = {K2_88765, T6_88767}; call(G.small6_3422, undefined, t211852, uint32_t(2)); }); Value f3_88769 = get(T6_88767, NM(204), SITE(133441)); const Value t211853 = T6_88767; needObject(t211853); Value r4_88770 = get(t211853, NM(61), SITE(133442));
(void)({ const Value t211854 = T6_88767; ({ const Value t211855[] = {get(T6_88767, NM(7), SITE(133443)), get(T6_88767, NM(8), SITE(133444)), Value(3.0)}; invoke(t211854, NM(239), SITE(133445), t211855, uint32_t(3)); }); });
(void)({ const Value t211856 = P15_88768; ({ const Value t211857[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t211858[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_88769, undefined, t211858, uint32_t(1)); }), Value(1.6)}; invoke(t211856, NM(210), SITE(133446), t211857, uint32_t(3)); }); });
(void)({ const Value t211859 = P15_88768; ({ const Value t211860[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t211861[] = {listed({Value(115.0), Value(141.0), Value(97.0)})}; call(f3_88769, undefined, t211861, uint32_t(1)); })}; invoke(t211859, NM(562), SITE(133447), t211860, uint32_t(2)); }); });
{ double e_88771 = 0.0;
for (; (e_88771 < 6.0); (e_88771 = (e_88771 + 1.0))) {
if (truthy(double(i32(e_88771) & i32(1.0)))) {
(void)({ const Value t211863 = P15_88768; ({ const Value t211864[] = {listed({listed({Value(((-2.9) + (e_88771 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_88771 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_88771 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_88771 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t211865[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88769, undefined, t211865, uint32_t(1)); }), Value(false)}; invoke(t211863, NM(562), SITE(133448), t211864, uint32_t(3)); }); });
}
} }
(void)({ const Value t211866 = K2_88765; ({ const Value t211867[] = {add(get(q2_88766, NM(103), SITE(133449)), Value(0.4)), add(get(q2_88766, NM(493), SITE(133450)), Value(0.6)), ({ Obj* t211868 = object(3); copyInto(t211868, ({ const Value t211869 = K2_88765; ({ const Value t211870[] = {get(q2_88766, NM(495), SITE(133451))}; invoke(t211869, NM(631), SITE(133452), t211870, uint32_t(1)); }); })); t211868->put(NM(297), Value(2.0)); t211868->put(NM(469), TX(13434)); Value{t211868}; })}; invoke(t211866, NM(505), SITE(133453), t211867, uint32_t(3)); }); });
(void)({ const Value t211871 = P15_88768; ({ const Value t211872[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t211873[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_88769, undefined, t211873, uint32_t(1)); })}; invoke(t211871, NM(476), SITE(133454), t211872, uint32_t(5)); }); });
{ double e_88772 = 0.0;
for (; (e_88772 < 11.0); (e_88772 = (e_88772 + 1.0))) {
(void)({ const Value t211875 = P15_88768; ({ const Value t211876[] = {Value(((-2.05) + (e_88772 * 0.41))), Value((1.08 + (double(i32(e_88772) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t211877[] = {({ Value t211878 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(133.0), Value(153.0), Value(97.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t211878, Jmod(double(i32((e_88772 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_88769, undefined, t211877, uint32_t(1)); }), Value(false)}; invoke(t211875, NM(349), SITE(133455), t211876, uint32_t(5)); }); });
} }
(void)({ const Value t211879 = P15_88768; ({ const Value t211880[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t211881[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_88769, undefined, t211881, uint32_t(1)); })}; invoke(t211879, NM(476), SITE(133456), t211880, uint32_t(5)); }); });
(void)({ const Value t211882 = P15_88768; ({ const Value t211883[] = {({ Value t211885 = listed({TX(13435), TX(13436), TX(13437), TX(13438)}); element(t211885, double(i32((num(({ const Value t211884[] = {Value(1.0)}; call(r4_88770, undefined, t211884, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t211886 = K2_88765; ({ const Value t211887[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t211886, NM(555), SITE(133457), t211887, uint32_t(1)); }); })}; invoke(t211882, NM(39), SITE(133458), t211883, uint32_t(5)); }); });
(void)({ const Value t211888[] = {K2_88765, made(SHAPE(520), {TX(1735), Value((num(get(q2_88766, NM(103), SITE(133459))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t211889 = G.COATS5_3426; element(t211889, double(i32(num(get(q2_88766, NM(495), SITE(133460)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88766, NM(493), SITE(133461))) - 0.4)), (less(get(q2_88766, NM(493), SITE(133464)), Value(52.0), 0) ? get(get(K2_88765, NM(500), SITE(133462)), NM(42), SITE(133463)) : Value(function(w14675, "", 1, {K2_88765, q2_88766}, 2)))}; call(G.park_3425, undefined, t211888, uint32_t(4)); });
return undefined;
}
// function 112390
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value __89228 = c[0]; Value e_89229 = c[1]; 
double a2_89230 = ({ double t213112 = (num(e_89229) / 10.0); (t213112 * G.TAU45_3475); });
return listed({listed({Value(((-14.0) + (std::cos(a2_89230) * 1.3))), Value((2.0 + (std::sin(a2_89230) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_89230) * 1.65))), Value((2.0 + (std::sin(a2_89230) * 1.65)))})});
}
// oakcamp 112849
Value w14791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89530 = c[0]; Value i_89531 = c[1]; Value T6_89532 = c[2]; 
Value P15_89533 = ({ const Value t214104[] = {K2_89530, T6_89532}; call(G.P04_3484, undefined, t214104, uint32_t(2)); }); const Value t214105 = T6_89532; needObject(t214105); Value mat5_89534 = get(t214105, NM(559), SITE(134709)); Value r4_89535 = get(t214105, NM(61), SITE(134710));
for (Walk t214106(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t214106.next();) { const Value t214107 = listOf(t214106.now()); Value x_89537 = element(t214107, 0.0); Value h4_89538 = element(t214107, 1.0);
(void)({ double t214109 = double(i32(num(add(get(i_89531, NM(492), SITE(134711)), x_89537))) & i32(1023.0)); f3284(K2_89530, P15_89533, x_89537, h4_89538, Value(t214109), ({ const Value t214108[] = {G.OAK_3481}; call(mat5_89534, undefined, t214108, uint32_t(1)); }), TX(2241)); });
}
(void)({ const Value t214110 = P15_89533; ({ const Value t214111[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t214112[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_89534, undefined, t214112, uint32_t(1)); })}; invoke(t214110, NM(747), SITE(134712), t214111, uint32_t(2)); }); });
for (Walk t214113(listed({Value((-15.6)), Value((-11.0))})); t214113.next();) { Value x_89539 = t214113.now();
(void)({ const Value t214114 = P15_89533; ({ const Value t214115[] = {x_89539, Value(1.6), Value(2.0), Value(0.9), ({ const Value t214116[] = {K2_89530, ({ const Value t214117[] = {add(x_89539, Value(20.0))}; call(r4_89535, undefined, t214117, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214116, uint32_t(2)); })}; invoke(t214114, NM(476), SITE(134713), t214115, uint32_t(5)); }); });
}
(void)({ const Value t214118 = P15_89533; ({ const Value t214119[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t214120[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_89534, undefined, t214120, uint32_t(1)); })}; invoke(t214118, NM(476), SITE(134714), t214119, uint32_t(5)); }); });
(void)({ const Value t214121 = P15_89533; ({ const Value t214122[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t214123[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_89534, undefined, t214123, uint32_t(1)); })}; invoke(t214121, NM(349), SITE(134715), t214122, uint32_t(4)); }); });
(void)({ const Value t214124 = P15_89533; ({ const Value t214125[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t214126[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_89534, undefined, t214126, uint32_t(1)); })}; invoke(t214124, NM(562), SITE(134716), t214125, uint32_t(2)); }); });
for (Walk t214127(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t214127.next();) { const Value t214128 = listOf(t214127.now()); Value x_89540 = element(t214128, 0.0); Value q2_89541 = element(t214128, 1.0);
{
(void)({ const Value t214129 = P15_89533; ({ const Value t214130[] = {listed({listed({Value((num(x_89540) - 2.2)), Value(0.0)}), listed({Value((num(x_89540) - 1.6)), Value(1.8), x_89540, Value(2.0)}), listed({add(x_89540, Value(1.6)), Value(1.8), add(x_89540, Value(2.2)), Value(0.0)})}), ({ const Value t214131[] = {q2_89541}; call(mat5_89534, undefined, t214131, uint32_t(1)); })}; invoke(t214129, NM(747), SITE(134717), t214130, uint32_t(2)); }); });
(void)({ const Value t214132 = P15_89533; ({ const Value t214133[] = {listed({listed({Value((num(x_89540) - 0.6)), Value(0.0)}), listed({x_89540, Value(1.5)}), listed({add(x_89540, Value(0.6)), Value(0.0)})}), ({ const Value t214134[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_89534, undefined, t214134, uint32_t(1)); })}; invoke(t214132, NM(562), SITE(134718), t214133, uint32_t(2)); }); });
if ((less(get(get(K2_89530, NM(207), SITE(134719)), NM(65), SITE(134720)), Value(0.02), 1) && less(({ const Value t214135[] = {x_89540}; call(r4_89535, undefined, t214135, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t214136[] = {K2_89530, ({ const Value t214137 = P15_89533; ({ const Value t214138[] = {x_89540}; invoke(t214137, NM(477), SITE(134721), t214138, uint32_t(1)); }); }), ({ const Value t214139 = P15_89533; ({ const Value t214140[] = {Value(0.9)}; invoke(t214139, NM(560), SITE(134722), t214140, uint32_t(1)); }); }), Value((2.6 * num(get(P15_89533, NM(302), SITE(134723))))), G.WARM19_3477, Value((0.4 * num(get(get(K2_89530, NM(207), SITE(134724)), NM(65), SITE(134725)))))}; call(G.glow3_3175, undefined, t214136, uint32_t(6)); });
}
}
}
(void)({ const Value t214141 = P15_89533; ({ const Value t214142[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t214143[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_89534, undefined, t214143, uint32_t(1)); })}; invoke(t214141, NM(562), SITE(134726), t214142, uint32_t(2)); }); });
Value n3_89536 = get(get(K2_89530, NM(207), SITE(134727)), NM(65), SITE(134728));
if (less(n3_89536, Value(0.1), 1)) {
{
{ double e_89542 = 0.0;
for (; (e_89542 < 5.0); (e_89542 = (e_89542 + 1.0))) {
{
double h4_89543 = (1.0 + (0.5 * std::sin(({ double t214145 = (num(get(K2_89530, NM(502), SITE(134729))) * 9.0); (t214145 + (e_89542 * 2.0)); }))));
(void)({ const Value t214146 = P15_89533; ({ const Value t214147[] = {listed({listed({Value(((-1.4) + (e_89542 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_89542 * 0.4))), Value(h4_89543)}), listed({Value(((-0.9) + (e_89542 * 0.4))), Value(0.0)})}), ({ const Value t214148 = K2_89530; ({ const Value t214149[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_89542))), Value(80.0)}), Value(0.9)}; invoke(t214148, NM(555), SITE(134730), t214149, uint32_t(2)); }); }), Value(false)}; invoke(t214146, NM(562), SITE(134731), t214147, uint32_t(3)); }); });
}
} }
(void)({ const Value t214150[] = {K2_89530, ({ const Value t214151 = P15_89533; ({ const Value t214152[] = {Value((-0.4))}; invoke(t214151, NM(477), SITE(134732), t214152, uint32_t(1)); }); }), ({ const Value t214153 = P15_89533; ({ const Value t214154[] = {Value(0.7)}; invoke(t214153, NM(560), SITE(134733), t214154, uint32_t(1)); }); }), Value((7.0 * num(get(P15_89533, NM(302), SITE(134734))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_89536)))}; call(G.glow3_3175, undefined, t214150, uint32_t(6)); });
}
}
{ double e_89544 = 0.0;
for (; (e_89544 < 4.0); (e_89544 = (e_89544 + 1.0))) {
(void)({ const Value t214156 = K2_89530; ({ const Value t214157[] = {Value(({ double t214159 = ({ double t214158 = (num(get(i_89531, NM(103), SITE(134735))) - 4.0); (t214158 + (e_89544 * 2.4)); }); (t214159 + ((e_89544 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_89531, NM(493), SITE(134736))) - 1.0)), ({ Obj* t214160 = object(5); copyInto(t214160, ({ const Value t214161 = K2_89530; ({ const Value t214162[] = {({ Value t214163 = get(i_89531, NM(492), SITE(134737)); add(t214163, Value(e_89544)); })}; invoke(t214161, NM(631), SITE(134738), t214162, uint32_t(1)); }); })); t214160->put(NM(361), TX(1320)); t214160->put(NM(801), TX(2171)); t214160->put(NM(370), Value(((e_89544 > 1.0) ? (-1.0) : 1.0))); t214160->put(NM(84), ((e_89544 == 1.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t214160}; })}; invoke(t214156, NM(505), SITE(134739), t214157, uint32_t(3)); }); });
} }
return undefined;
}
// carriage 113538
Value w14868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90040 = c[0]; Value q2_90041 = c[1]; Value T6_90042 = c[2]; 
double dir_90043 = (less(({ const Value t215764 = T6_90042; ({ const Value t215765[] = {Value(1.0)}; invoke(t215764, NM(61), SITE(135611), t215765, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215767 = listOf(({ const Value t215766[] = {K2_90040, T6_90042, Value(1.5), Value(36.0)}; call(G.pace3_3527, undefined, t215766, uint32_t(4)); })); Value u_90044 = element(t215767, 0.0); Value a2_90045 = element(t215767, 1.0); Value f3_90046 = get(T6_90042, NM(204), SITE(135612));
(void)({ const Value t215768[] = {K2_90040, a2_90045, Value(function(w14869, "", 0, {q2_90041, Value(dir_90043), u_90044, K2_90040, T6_90042, f3_90046}, 2))}; call(G.faded2_3528, undefined, t215768, uint32_t(3)); });
return undefined;
}
// function 113548
Value w14870(const Call& c) { (void)c;     Value __90054 = c[0]; Value e_90055 = c[1]; 
return listed({Value(((-2.2) + (num(e_90055) * 0.2))), Value((truthy(double(i32(num(e_90055)) & i32(1.0))) ? 2.26 : 2.42))});
}
// ghostwalk 113589
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90074 = c[0]; Value q2_90075 = c[1]; Value T6_90076 = c[2]; 
double dir_90077 = (less(({ const Value t215868 = T6_90076; ({ const Value t215869[] = {Value(1.0)}; invoke(t215868, NM(61), SITE(135661), t215869, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215871 = listOf(({ const Value t215870[] = {K2_90074, T6_90076, Value(0.7), Value(34.0)}; call(G.pace3_3527, undefined, t215870, uint32_t(4)); })); Value u_90078 = element(t215871, 0.0); Value a2_90079 = element(t215871, 1.0);
(void)({ const Value t215872[] = {K2_90074, a2_90079, Value(function(w14874, "", 0, {K2_90074, q2_90075, Value(dir_90077), u_90078, T6_90076}, 2))}; call(G.faded2_3528, undefined, t215872, uint32_t(3)); });
return undefined;
}
// ok 114006
Value w14918(const Call& c) { Globals& G = *now_; (void)c;     Value e_90274 = c[0]; 
return ({ const Value t216394 = ({ const Value t216393[] = {e_90274}; call(G.day14_3555, undefined, t216393, uint32_t(1)); }); !truthy(t216394) ? t216394 : Value(less(get(get(e_90274, NM(501), SITE(135963)), NM(489), SITE(135964)), Value(0.15), 0)); });
}
// function 114846
Value w14977(const Call& c) { (void)c;     Value e_90369 = c[0]; 
return Value(less(get(get(e_90369, NM(501), SITE(136026)), NM(489), SITE(136027)), Value(0.2), 0));
}
// glass 115300
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90468 = c[0]; const Value t216607 = c[1]; needObject(t216607); Value put7_90469 = get(t216607, NM(716), SITE(136154)); Value r4_90470 = get(t216607, NM(61), SITE(136155)); Value name_90471 = get(t216607, NM(91), SITE(136156)); Value fuel2_90472 = get(t216607, NM(710), SITE(136157)); Value seed2_90473 = get(t216607, NM(492), SITE(136158)); 
double R6_90474 = ({ Value t216611 = ({ const Value t216608[] = {Value((((num(get(c2_90468, NM(207), SITE(136159))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_264, undefined, t216608, uint32_t(3)); }); (num(t216611) * num(({ const Value t216609[] = {Value(0.7), Value(1.0), ({ const Value t216610[] = {seed2_90473, Value(7010.0), get(c2_90468, NM(80), SITE(136160))}; call(G.hash_268, undefined, t216610, uint32_t(3)); })}; call(G.mix3_265, undefined, t216609, uint32_t(3)); }))); }); double zc_90475 = (0.3 * R6_90474); double half6_90476 = std::sqrt(((R6_90474 * R6_90474) - Jpow((zc_90475 - 31.0), 2.0))); double cx_90477 = (num(get(c2_90468, NM(207), SITE(136161))) / 2.0);
(void)({ const Value t216612[] = {TX(492), Value(((cx_90477 - half6_90476) + 98.0)), made(SHAPE(2140), {TX(2), Value((num(add(add(get(c2_90468, NM(486), SITE(136162)), Value(cx_90477)), Value(half6_90476))) - 98.0)), Value(true)})}; call(put7_90469, undefined, t216612, uint32_t(3)); });
Value d_90478 = ({ const Value t216613[] = {TX(775), Value((cx_90477 - half6_90476)), made(SHAPE(2141), {Value((2.0 * half6_90476)), add(add(get(c2_90468, NM(486), SITE(136163)), Value(cx_90477)), Value(half6_90476)), add(get(c2_90468, NM(486), SITE(136164)), Value(cx_90477)), Value(zc_90475), Value(R6_90474), Value((0.36 * R6_90474)), Value(half6_90476), call(name_90471, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t216614[] = {seed2_90473, Value(7003.0), get(c2_90468, NM(80), SITE(136165))}; call(G.hash_268, undefined, t216614, uint32_t(3)); })))))})}; call(put7_90469, undefined, t216613, uint32_t(3)); });
(void)({ Value t216618 = ({ const Value t216615 = get(c2_90468, NM(663), SITE(136167)); ({ const Value t216616[] = {Value(function(w15010, "", 1, {}, 2))}; invoke(t216615, NM(208), SITE(136168), t216616, uint32_t(1)); }); }); ({ const Value t216617 = get(d_90478, NM(91), SITE(136166)); set(t216618, NM(91), t216617, SITE(136169)); t216617; }); });
(void)({ const Value t216619 = d_90478; set(c2_90468, NM(1060), t216619, SITE(136170)); t216619; });
(void)({ const Value t216620 = f3370(d_90478, TX(273)); set(d_90478, NM(3333), t216620, SITE(136171)); t216620; });
for (Walk t216621(listed({listed({Value(0.0), Value(((cx_90477 - half6_90476) - 1250.0))}), listed({Value(1.0), Value(((cx_90477 + half6_90476) + 1250.0))})})); t216621.next();) { const Value t216622 = listOf(t216621.now()); Value i_90480 = element(t216622, 0.0); Value x_90481 = element(t216622, 1.0);
if ((less(x_90481, Value(120.0), 1) && less(x_90481, Value((num(get(c2_90468, NM(207), SITE(136172))) - 60.0)), 0))) {
{
Value what_90482 = (truthy(i_90480) ? ({ Value t216624 = listed({TX(13561), TX(13562), TX(12617)}); element(t216624, double(i32((num(({ const Value t216623[] = {seed2_90473, Value(7015.0), get(c2_90468, NM(80), SITE(136173))}; call(G.hash_268, undefined, t216623, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(13563));
(void)({ const Value t216625[] = {TX(616), x_90481, made(SHAPE(106), {what_90482, Value((truthy(i_90480) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t216626[] = {seed2_90473, Value(7014.0), get(c2_90468, NM(80), SITE(136174))}; call(G.hash_268, undefined, t216626, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t216627[] = {seed2_90473, add(Value(7016.0), i_90480), get(c2_90468, NM(80), SITE(136175))}; call(G.hash_268, undefined, t216627, uint32_t(3)); }))))), TX(2)})}; call(put7_90469, undefined, t216625, uint32_t(3)); });
}
}
}
(void)({ const Value t216628[] = {Value((cx_90477 + ({ double t216630 = ((less(call(r4_90470, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_90476); (t216630 * num(({ const Value t216629[] = {Value(0.34), Value(0.55), call(r4_90470, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t216629, uint32_t(3)); }))); }))), TX(273)}; call(fuel2_90472, undefined, t216628, uint32_t(2)); });
return d_90478;
}
// function 115333
Value w15016(const Call& c) { (void)c;   const Value s2_90498 = c.fn->held_()[0];  Value h4_90499 = c[0]; 
return Value((less(s2_90498, get(h4_90499, NM(60), SITE(136204)), 3) && less(s2_90498, get(h4_90499, NM(129), SITE(136205)), 2)));
}
// function 115910
Value w15091(const Call& c) { (void)c;     Value p_90906 = c[0]; 
return element(p_90906, 1.0);
}
// hives 116145
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91045 = c[0]; 
for (Walk t217711(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t217711.next();) { const Value t217712 = listOf(t217711.now()); Value x_91046 = element(t217712, 0.0); Value q2_91047 = element(t217712, 1.0);
{
for (Walk t217713(listed({Value((-0.3)), Value(0.3)})); t217713.next();) { Value e_91048 = t217713.now();
(void)({ const Value t217714 = B14_91045; ({ const Value t217715[] = {Value((num(add(x_91046, e_91048)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3664}; invoke(t217714, NM(476), SITE(136678), t217715, uint32_t(5)); }); });
}
{ double i_91049 = 0.0;
for (; (i_91049 < 3.0); (i_91049 = (i_91049 + 1.0))) {
(void)({ const Value t217717 = B14_91045; ({ const Value t217718[] = {Value((num(x_91046) - 0.42)), Value((0.3 + (i_91049 * 0.32))), Value(0.84), Value(0.3), q2_91047}; invoke(t217717, NM(476), SITE(136679), t217718, uint32_t(5)); }); });
} }
(void)({ const Value t217719 = B14_91045; ({ const Value t217720[] = {Value((num(x_91046) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t217719, NM(476), SITE(136680), t217720, uint32_t(5)); }); });
(void)({ const Value t217721 = B14_91045; ({ const Value t217722[] = {Value((num(x_91046) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t217721, NM(476), SITE(136681), t217722, uint32_t(6)); }); });
}
}
return undefined;
}
// easel 116237
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91087 = c[0]; 
(void)({ const Value t217853 = B14_91087; ({ const Value t217854[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3664, Value(0.05)}; invoke(t217853, NM(49), SITE(136735), t217854, uint32_t(3)); }); });
(void)({ const Value t217855 = B14_91087; ({ const Value t217856[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE19_3644, Value(0.4)}; invoke(t217855, NM(476), SITE(136736), t217856, uint32_t(6)); }); });
(void)({ const Value t217857 = B14_91087; ({ const Value t217858[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t217857, NM(476), SITE(136737), t217858, uint32_t(6)); }); });
(void)({ const Value t217859 = B14_91087; ({ const Value t217860[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t217859, NM(476), SITE(136738), t217860, uint32_t(6)); }); });
(void)({ const Value t217861 = B14_91087; ({ const Value t217862[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t217861, NM(349), SITE(136739), t217862, uint32_t(4)); }); });
return undefined;
}
// function 116608
Value w15172(const Call& c) { (void)c;   const Value e_91279 = c.fn->held_()[0];  Value q2_91281 = c[0]; 
return Value(equal(element(q2_91281, 0.0), e_91279));
}
// function 118990
Value w15276(const Call& c) { (void)c;     Value p_91580 = c[0]; 
return ({ const Value t218914 = p_91580; ({ const Value t218915[] = {Value(0.0), Value(4.0)}; invoke(t218914, NM(74), SITE(137447), t218915, uint32_t(2)); }); });
}
// observatory 121035
Value w15409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92331 = c[0]; Value i_92332 = c[1]; Value T6_92333 = c[2]; 
Value P15_92334 = ({ const Value t221036[] = {K2_92331, i_92332, T6_92333}; call(G.begin2_3838, undefined, t221036, uint32_t(3)); }); Value mat5_92335 = ({ const Value t221037[] = {K2_92331, T6_92333}; call(G.matOf_3855, undefined, t221037, uint32_t(2)); }); const Value t221038 = K2_92331; needObject(t221038); Value L5_92336 = get(t221038, NM(207), SITE(138680)); Value c2_92337 = get(t221038, NM(186), SITE(138681)); double a2_92338 = (0.75 + (0.15 * std::sin(num(({ double t221039 = (num(get(K2_92331, NM(502), SITE(138682))) * 0.02); add(Value(t221039), get(i_92332, NM(492), SITE(138683))); })))));
(void)({ const Value t221040 = P15_92334; ({ const Value t221041[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t221042[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92335, undefined, t221042, uint32_t(1)); })}; invoke(t221040, NM(476), SITE(138684), t221041, uint32_t(5)); }); });
(void)({ const Value t221043 = P15_92334; ({ const Value t221044[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t221045[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_92335, undefined, t221045, uint32_t(1)); })}; invoke(t221043, NM(747), SITE(138685), t221044, uint32_t(2)); }); });
(void)({ const Value t221046 = P15_92334; ({ const Value t221047[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t221048[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_92335, undefined, t221048, uint32_t(1)); })}; invoke(t221046, NM(562), SITE(138686), t221047, uint32_t(2)); }); });
double u_92339 = std::cos(a2_92338); double v_92340 = std::sin(a2_92338);
(void)({ const Value t221049 = P15_92334; ({ const Value t221050[] = {listed({f15410((-2.0), (-1.4), u_92339, v_92340), f15410(13.0, (-1.4), u_92339, v_92340), f15410(13.0, 1.4, u_92339, v_92340), f15410((-2.0), 1.4, u_92339, v_92340)}), ({ const Value t221051[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_92335, undefined, t221051, uint32_t(1)); })}; invoke(t221049, NM(562), SITE(138687), t221050, uint32_t(2)); }); });
(void)({ const Value t221052 = P15_92334; ({ const Value t221053[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t221054[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_92335, undefined, t221054, uint32_t(1)); })}; invoke(t221052, NM(476), SITE(138688), t221053, uint32_t(5)); }); });
{ double e_92344 = 0.0;
for (; (e_92344 < 5.0); (e_92344 = (e_92344 + 1.0))) {
{
(void)({ const Value t221058 = ({ const Value t221056[] = {K2_92331, ({ const Value t221057[] = {get(i_92332, NM(492), SITE(138689)), Value(e_92344)}; call(G.hash_268, undefined, t221057, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane7_3173, undefined, t221056, uint32_t(3)); }); set(c2_92337, NM(27), t221058, SITE(138690)); t221058; });
(void)({ const Value t221059 = c2_92337; ({ const Value t221060[] = {({ const Value t221061 = P15_92334; ({ const Value t221062[] = {Value(((-13.0) + (e_92344 * 5.4)))}; invoke(t221061, NM(477), SITE(138691), t221062, uint32_t(1)); }); }), ({ const Value t221063 = P15_92334; ({ const Value t221064[] = {Value(6.4)}; invoke(t221063, NM(560), SITE(138692), t221064, uint32_t(1)); }); }), Value((2.0 * num(get(P15_92334, NM(302), SITE(138693))))), Value((2.0 * num(get(P15_92334, NM(302), SITE(138694)))))}; invoke(t221059, NM(46), SITE(138695), t221060, uint32_t(4)); }); });
}
} }
(void)({ const Value t221065 = P15_92334; ({ const Value t221066[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t221065, NM(210), SITE(138696), t221066, uint32_t(3)); }); });
(void)({ Value t221069 = ({ const Value t221067[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92335, undefined, t221067, uint32_t(1)); }); f3722(K2_92331, P15_92334, 40.0, Value(9.0), Value(5.0), Value(1.1), t221069, ({ const Value t221068[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_92335, undefined, t221068, uint32_t(1)); })); });
(void)({ L5_92336; undefined; });
return undefined;
}
// function 121716
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value o_92631 = c[0]; Value w_92632 = c[1]; Value s2_92633 = c[2]; 
for (Walk t221715(G.NONE3_3882); t221715.next();) { Value k_92634 = t221715.now();
if (equal(Value(kindOf(element(o_92631, k_92634))), TX(1960))) {
(void)({ const double t221716 = 0.0; put(o_92631, k_92634, Value(t221716)); t221716; });
}
}
(void)({ const bool t221717 = false; set(o_92631, NM(561), Value(t221717), SITE(139086)); t221717; });
(void)({ const double t221718 = 4000000.0; set(o_92631, NM(531), Value(t221718), SITE(139087)); t221718; });
(void)({ const Value t221720 = ({ const Value t221719[] = {w_92632, s2_92633}; call(G.roofOver_3609, undefined, t221719, uint32_t(2)); }); set(o_92631, NM(565), t221720, SITE(139088)); t221720; });
(void)({ const bool t221721 = !!truthy(get(o_92631, NM(565), SITE(139089))); set(o_92631, NM(756), Value(t221721), SITE(139090)); t221721; });
return undefined;
}
// meadow2 121778
Value w15488(const Call& c) { (void)c;     Value t221766 = c[0]; if (t221766.undef()) t221766 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_92685 = t221766; Value t221767 = c[1]; if (t221767.undef()) t221767 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_92686 = t221767; 
return Value(function(w15489, "", 1, {g_92685, w_92686}, 2));
}
// function 121917
Value w15504(const Call& c) { Globals& G = *now_; (void)c;   const Value x_92784 = c.fn->held_()[0]; const Value W9_92793 = c.fn->held_()[1]; const Value R6_92795 = c.fn->held_()[2]; const Value y_92786 = c.fn->held_()[3]; const Value h4_92787 = c.fn->held_()[4];  Value u_92815 = c[0]; 
return listed({listed({Value((num(x_92784) - num(({ const Value t222034[] = {W9_92793, R6_92795, u_92815}; call(G.mix3_265, undefined, t222034, uint32_t(3)); })))), add(y_92786, Value(((num(h4_92787) * num(u_92815)) * 0.96)))}), listed({add(x_92784, ({ const Value t222035[] = {W9_92793, R6_92795, u_92815}; call(G.mix3_265, undefined, t222035, uint32_t(3)); })), add(y_92786, Value(((num(h4_92787) * num(u_92815)) * 0.96)))})});
}
// go4 122035
Value f15523(double x_92942, double y_92943, double a2_92944, Value len3_92945, double w_92946, double n3_92947, Value m3_92939, Value rise_92937, Value wide4_92935, Value s2_92938) { Globals& G = *now_; 
double x12_92948 = (x_92942 + (std::sin(a2_92944) * num(len3_92945))); double y12_92949 = Jmin(1.0, (y_92943 + (std::cos(a2_92944) * num(len3_92945))));
(void)({ const Value t222239 = m3_92939; ({ const Value t222240[] = {({ const Value t222241[] = {Value(x_92942), Value(y_92943), Value(x12_92948), Value(y12_92949), Value(w_92946), Value((w_92946 * 0.6))}; call(G.stick3_3184, undefined, t222241, uint32_t(6)); })}; invoke(t222239, NM(2), SITE(139337), t222240, uint32_t(1)); }); });
if (truthy(n3_92947)) {
{ double i_92950 = 0.0;
for (; (i_92950 < ((n3_92947 > 2.0) ? 3.0 : 2.0)); (i_92950 = (i_92950 + 1.0))) {
(void)({ double t222247 = ({ double t222245 = (a2_92944 * num(rise_92937)); (t222245 + ({ double t222244 = ((i_92950 - ((n3_92947 > 2.0) ? 1.0 : 0.5)) * num(wide4_92935)); (t222244 * (0.8 + (0.5 * num(({ const Value t222243[] = {s2_92938, Value(((n3_92947 * 7.0) + i_92950)), lengthOf(m3_92939, SITE(139338))}; call(G.hash_268, undefined, t222243, uint32_t(3)); }))))); })); }); f15523(x12_92948, y12_92949, t222247, Value((num(len3_92945) * (0.64 + (0.14 * num(({ const Value t222246[] = {s2_92938, Value(i_92950), lengthOf(m3_92939, SITE(139339))}; call(G.hash_268, undefined, t222246, uint32_t(3)); })))))), (w_92946 * 0.56), (n3_92947 - 1.0), m3_92939, rise_92937, wide4_92935, s2_92938); });
} }
}
return undefined;
}
// deckAt 123705
Value w15602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93325 = c[0]; Value X_93326 = c[1]; 
Value q2_93327 = ({ const Value t222822[] = {K2_93325, X_93326}; call(G.lookAt2_3961, undefined, t222822, uint32_t(2)); });
return ({ const Value t222827 = ({ const bool t222824 = ((!!truthy(q2_93327) && equal(get(q2_93327, NM(256), SITE(139590)), TX(773))) && (std::fabs((num(X_93326) - num(get(q2_93327, NM(58), SITE(139591))))) > 130.0)); !t222824 ? Value(t222824) : ({ const Value t222823[] = {K2_93325, X_93326}; call(G.stretch_3993, undefined, t222823, uint32_t(2)); }); }); !truthy(t222827) ? t222827 : ({ const Value t222825 = K2_93325; ({ const Value t222826[] = {X_93326, Value(40.0)}; invoke(t222825, NM(598), SITE(139592), t222826, uint32_t(2)); }); }); });
}
// keitruckpark 126200
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94390 = c[0]; Value q2_94391 = c[1]; Value T6_94392 = c[2]; 
(void)({ const Value t225685[] = {K2_94390, get(q2_94391, NM(103), SITE(141056)), get(q2_94391, NM(493), SITE(141057)), TX(2528), Value((less(({ const Value t225686 = T6_94392; ({ const Value t225687[] = {Value(1.0)}; invoke(t225686, NM(61), SITE(141058), t225687, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_94391, NM(495), SITE(141059))}; call(G.park3_4015, undefined, t225685, uint32_t(6)); });
Value P15_94393 = ({ const Value t225688[] = {K2_94390, T6_94392}; call(G.at11_4051, undefined, t225688, uint32_t(2)); }); Value f3_94394 = ({ const Value t225689[] = {K2_94390}; call(G.near6_3171, undefined, t225689, uint32_t(1)); });
{ double e_94395 = 0.0;
for (; (e_94395 < 3.0); (e_94395 = (e_94395 + 1.0))) {
(void)({ const Value t225691 = P15_94393; ({ const Value t225692[] = {Value((2.2 + (e_94395 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t225693[] = {({ Value t225694 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t225694, e_94395); })}; call(f3_94394, undefined, t225693, uint32_t(1)); })}; invoke(t225691, NM(476), SITE(141060), t225692, uint32_t(5)); }); });
} }
if (less(get(get(K2_94390, NM(207), SITE(141061)), NM(576), SITE(141062)), Value(0.3), 1)) {
(void)({ const Value t225695 = K2_94390; ({ const Value t225696[] = {Value((num(get(q2_94391, NM(103), SITE(141063))) - 2.4)), get(q2_94391, NM(493), SITE(141064)), ({ Obj* t225697 = object(6); copyInto(t225697, ({ const Value t225698 = K2_94390; ({ const Value t225699[] = {get(q2_94391, NM(495), SITE(141065))}; invoke(t225698, NM(631), SITE(141066), t225699, uint32_t(1)); }); })); t225697->put(NM(297), Value(2.0)); t225697->put(NM(469), TX(13093)); t225697->put(NM(361), TX(1076)); t225697->put(NM(370), Value(1.0)); t225697->put(NM(502), Value((num(get(K2_94390, NM(502), SITE(141067))) * 0.3))); Value{t225697}; })}; invoke(t225695, NM(505), SITE(141068), t225696, uint32_t(3)); }); });
}
return undefined;
}
// kamakura 127033
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95030 = c[0]; Value q2_95031 = c[1]; Value T6_95032 = c[2]; 
Value P15_95033 = ({ const Value t227564[] = {K2_95030, T6_95032}; call(G.at11_4051, undefined, t227564, uint32_t(2)); }); Value w_95034 = ({ const Value t227565 = K2_95030; ({ const Value t227566[] = {({ const Value t227567 = K2_95030; ({ const Value t227568[] = {({ const Value t227569 = get(K2_95030, NM(207), SITE(142143)); ({ const Value t227570[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227569, NM(193), SITE(142144), t227570, uint32_t(1)); }); }), get(get(K2_95030, NM(207), SITE(142145)), NM(104), SITE(142146)), Value(0.1)}; invoke(t227567, NM(556), SITE(142147), t227568, uint32_t(3)); }); })}; invoke(t227565, NM(555), SITE(142148), t227566, uint32_t(1)); }); }); double n3_95035 = Jmax(0.25, num(({ const Value t227571[] = {K2_95030}; call(G.eve3_3904, undefined, t227571, uint32_t(1)); })));
(void)({ const Value t227572 = T6_95032; ({ const Value t227573[] = {get(T6_95032, NM(7), SITE(142149)), get(T6_95032, NM(8), SITE(142150)), Value(1.7)}; invoke(t227572, NM(239), SITE(142151), t227573, uint32_t(3)); }); });
(void)({ const Value t227574 = P15_95033; ({ const Value t227575[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_95034}; invoke(t227574, NM(747), SITE(142152), t227575, uint32_t(2)); }); });
(void)({ const Value t227576 = P15_95033; ({ const Value t227577[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t227578 = K2_95030; ({ const Value t227579[] = {({ const Value t227580 = K2_95030; ({ const Value t227581[] = {({ const Value t227582 = get(K2_95030, NM(207), SITE(142153)); ({ const Value t227583[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t227582, NM(193), SITE(142154), t227583, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_95035)}; invoke(t227580, NM(556), SITE(142155), t227581, uint32_t(3)); }); })}; invoke(t227578, NM(555), SITE(142156), t227579, uint32_t(1)); }); }), Value(false)}; invoke(t227576, NM(747), SITE(142157), t227577, uint32_t(3)); }); });
(void)({ const Value t227584[] = {K2_95030, ({ const Value t227585 = P15_95033; ({ const Value t227586[] = {Value(0.0)}; invoke(t227585, NM(477), SITE(142158), t227586, uint32_t(1)); }); }), ({ const Value t227587 = P15_95033; ({ const Value t227588[] = {Value(0.6)}; invoke(t227587, NM(560), SITE(142159), t227588, uint32_t(1)); }); }), Value((2.6 * num(get(P15_95033, NM(302), SITE(142160))))), G.WARM25_3885, Value(((0.6 * n3_95035) * num(({ const Value t227589[] = {K2_95030}; call(G.eve3_3904, undefined, t227589, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227584, uint32_t(6)); });
(void)({ const Value t227590[] = {K2_95030, get(q2_95031, NM(103), SITE(142161)), get(q2_95031, NM(493), SITE(142162)), ({ Obj* t227591 = object(4); copyInto(t227591, ({ const Value t227592 = K2_95030; ({ const Value t227593[] = {get(q2_95031, NM(495), SITE(142163))}; invoke(t227592, NM(631), SITE(142164), t227593, uint32_t(1)); }); })); t227591->put(NM(152), Value(0.62)); t227591->put(NM(361), TX(13604)); t227591->put(NM(460), TX(13812)); Value{t227591}; })}; call(G.onFloor_4050, undefined, t227590, uint32_t(4)); });
return undefined;
}
// high3 127534
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value X_95234 = c[0]; Value z_95235 = c[1]; Value base11_95236 = c[2]; Value k_95237 = c[3]; Value sd_95238 = c[4]; 
return Value(({ double t227988 = (less(z_95235, Value(52.0), 0) ? (num(base11_95236) - 1.0) : (num(base11_95236) - 14.0)); (t227988 + (less(z_95235, Value(9000.0), 1) ? (260.0 * num(({ const Value t227987[] = {sd_95238, add(k_95237, Value(100.0)), X_95234, Value((num(z_95235) * 0.3))}; call(G.ribs2_4103, undefined, t227987, uint32_t(4)); }))) : 0.0)); }));
}
// species 127894
Value w15922(const Call& c) { (void)c;     Value r4_95324 = c[0]; 
return (less(r4_95324, Value(0.3), 0) ? listed({TX(2477), Value(4.0), Value(8.0)}) : (less(r4_95324, Value(0.56), 0) ? listed({TX(2439), Value(6.0), Value(12.0)}) : (less(r4_95324, Value(0.78), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : (less(r4_95324, Value(0.9), 0) ? listed({TX(2388), Value(6.0), Value(11.0)}) : listed({TX(2387), Value(10.0), Value(16.0)})))));
}
// species 127989
Value w15924(const Call& c) { (void)c;     Value r4_95326 = c[0]; 
return (less(r4_95326, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95326, Value(0.7), 0) ? listed({TX(2477), Value(5.0), Value(8.0)}) : (less(r4_95326, Value(0.86), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2538), Value(3.0), Value(5.0)}))));
}
// function 130190
Value w16072(const Call& c) { (void)c;   const Value side8_95917 = c.fn->held_()[0]; const Value X_95915 = c.fn->held_()[1]; const Value D11_95916 = c.fn->held_()[2];  Value q2_95918 = c[0]; 
return Value((((equal(element(q2_95918, 2.0), side8_95917) && (std::fabs((num(X_95915) - num(element(q2_95918, 0.0)))) < 6.0)) && less(D11_95916, add(element(q2_95918, 1.0), Value(7.0)), 0)) && (less(D11_95916, Value((num(element(q2_95918, 1.0)) - 7.0)), 1) || less(element(q2_95918, 1.0), Value(30.0), 0))));
}
// beneath 130711
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95979 = c[0]; Value n3_95980 = c[1]; Value lamps4_95981 = c[2]; Value mid6_95982 = c[3]; 
if (!truthy(lengthOf(lamps4_95981, SITE(143277)))) {
return undefined;
}
double low9_95983 = 1000000000.0;
Value mx_95984 = element(mid6_95982, 0.0); Value mz_95985 = element(mid6_95982, 2.0);
for (Walk t229231(lamps4_95981); t229231.next();) { Value q2_95987 = t229231.now();
(void)(low9_95983 = ({ double t229232 = low9_95983; Jmin(t229232, num(element(get(q2_95987, NM(124), SITE(143278)), 1.0))); }));
}
Value F6_95986 = get(L5_95979, NM(116), SITE(143279));
{ for (; ({ Value t229234 = add(n3_95980, Value(2.0)); less(t229234, get(L5_95979, NM(126), SITE(143280)), 0); }); (void)(n3_95980 = add(n3_95980, Value(3.0)))) {
{
double a2_95988 = (num(n3_95980) * 7.0); double b_95989 = (a2_95988 + 7.0); double c2_95990 = (b_95989 + 7.0);
if (((!equal(({ Value t229235 = get(L5_95979, NM(125), SITE(143281)); element(t229235, ((num(n3_95980) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t229238 = ({ Value t229236 = element(F6_95986, (a2_95988 + 1.0)); Value t229237 = element(F6_95986, (b_95989 + 1.0)); Jmin(Jmin(num(t229236), num(t229237)), num(element(F6_95986, (c2_95990 + 1.0)))); }); (t229238 > (low9_95983 - 0.4)); })) || ({ double t229244 = ({ double t229242 = ({ double t229239 = (num(element(F6_95986, a2_95988)) - num(mx_95984)); Jhypot(t229239, (num(element(F6_95986, (a2_95988 + 2.0))) - num(mz_95985))); }); double t229243 = ({ double t229240 = (num(element(F6_95986, b_95989)) - num(mx_95984)); Jhypot(t229240, (num(element(F6_95986, (b_95989 + 2.0))) - num(mz_95985))); }); Jmax(Jmax(t229242, t229243), ({ double t229241 = (num(element(F6_95986, c2_95990)) - num(mx_95984)); Jhypot(t229241, (num(element(F6_95986, (c2_95990 + 2.0))) - num(mz_95985))); })); }); (t229244 > G.REACH5_4281); }))) {
continue;
}
double ux_95991 = ({ Value t229245 = element(F6_95986, b_95989); (num(t229245) - num(element(F6_95986, a2_95988))); }); double uy_95992 = ({ Value t229246 = element(F6_95986, (b_95989 + 1.0)); (num(t229246) - num(element(F6_95986, (a2_95988 + 1.0)))); }); double uz_95993 = ({ Value t229247 = element(F6_95986, (b_95989 + 2.0)); (num(t229247) - num(element(F6_95986, (a2_95988 + 2.0)))); }); double vx_95994 = ({ Value t229248 = element(F6_95986, c2_95990); (num(t229248) - num(element(F6_95986, a2_95988))); }); double vy_95995 = ({ Value t229249 = element(F6_95986, (c2_95990 + 1.0)); (num(t229249) - num(element(F6_95986, (a2_95988 + 1.0)))); }); double vz_95996 = ({ Value t229250 = element(F6_95986, (c2_95990 + 2.0)); (num(t229250) - num(element(F6_95986, (a2_95988 + 2.0)))); }); double x_95997 = ((uy_95992 * vz_95996) - (uz_95993 * vy_95995)); double y_95998 = ((uz_95993 * vx_95994) - (ux_95991 * vz_95996)); double z_95999 = ((ux_95991 * vy_95995) - (uy_95992 * vx_95994)); double l_96000 = ({ const double t229251 = Jhypot({x_95997, y_95998, z_95999}); truthy(t229251) ? t229251 : 1.0; }); double far8_96001 = (((((ux_95991 * ux_95991) + (uz_95993 * uz_95993)) > 64.0) || (((vx_95994 * vx_95994) + (vz_95996 * vz_95996)) > 64.0)) ? 0.45 : 0.0);
{ double e_96002 = 0.0;
for (; (e_96002 < 3.0); (e_96002 = (e_96002 + 1.0))) {
{
double i_96003 = (a2_95988 + (e_96002 * 7.0));
double g_96004 = 0.0;
Value px3_96005 = ({ Value t229253 = element(F6_95986, i_96003); add(t229253, Value(((num(mx_95984) - num(element(F6_95986, i_96003))) * far8_96001))); }); Value pz_96006 = ({ Value t229254 = element(F6_95986, (i_96003 + 2.0)); add(t229254, Value(((num(mz_95985) - num(element(F6_95986, (i_96003 + 2.0)))) * far8_96001))); });
for (Walk t229255(lamps4_95981); t229255.next();) { Value q2_96007 = t229255.now();
{
double dx_96008 = (num(element(get(q2_96007, NM(124), SITE(143282)), 0.0)) - num(px3_96005)); double dy_96009 = Jmax(0.3, ({ Value t229256 = element(get(q2_96007, NM(124), SITE(143283)), 1.0); (num(t229256) - num(element(F6_95986, (i_96003 + 1.0)))); })); double dz_96010 = (num(element(get(q2_96007, NM(124), SITE(143284)), 2.0)) - num(pz_96006)); double r4_96011 = (((dx_96008 * dx_96008) + (dy_96009 * dy_96009)) + (dz_96010 * dz_96010));
(void)(g_96004 = (g_96004 + ((Jmax(0.0, ((((dx_96008 * x_95997) + (dy_96009 * y_95998)) + (dz_96010 * z_95999)) / l_96000)) * dy_96009) / (r4_96011 * r4_96011))));
}
}
(void)({ Value t229259 = get(L5_95979, NM(125), SITE(143285)); double t229260 = ((num(({ Value t229257 = n3_95980; add(t229257, Value(e_96002)); })) * 28.0) + 15.0); ({ const double t229258 = G.LITE_4280; put(t229259, Value(t229260), Value(t229258)); t229258; }); });
(void)({ const double t229264 = ({ double t229263 = G.TOP4_4279; Jmin(t229263, ({ double t229262 = G.BACK3_4277; (t229262 + (({ double t229261 = G.POWER2_4278; (t229261 * g_96004); }) * (truthy(far8_96001) ? 0.5 : 1.0))); })); }); put(F6_95986, Value((i_96003 + 4.0)), Value(t229264)); t229264; });
(void)({ const double t229265 = 0.0; put(F6_95986, Value((i_96003 + 5.0)), Value(t229265)); t229265; });
}
} }
}
} }
return undefined;
}
// function 130813
Value w16100(const Call& c) { (void)c;     const Value t229462 = listOf(c[0]); Value x_96137 = element(t229462, 0.0); Value o_96138 = element(t229462, 1.0); 
return listed({Value((-num(x_96137))), o_96138});
}
// g 130950
Value f16130(Value p_96320, Value q2_96321, Value L5_96277, Value a2_96279, Value m3_96281, Value c0_96290) { Globals& G = *now_; 
return ({ const Value t229781 = L5_96277; ({ const Value t229782[] = {({ const Value t229783[] = {add(m3_96281, element(p_96320, 0.0)), element(p_96320, 1.0), add(c0_96290, Value(1.36))}; call(a2_96279, undefined, t229783, uint32_t(3)); }), ({ const Value t229784[] = {add(m3_96281, element(q2_96321, 0.0)), element(q2_96321, 1.0), add(c0_96290, Value(1.36))}; call(a2_96279, undefined, t229784, uint32_t(3)); }), ({ const Value t229785[] = {add(m3_96281, element(q2_96321, 0.0)), element(q2_96321, 1.0), add(c0_96290, Value(1.58))}; call(a2_96279, undefined, t229785, uint32_t(3)); }), ({ const Value t229786[] = {add(m3_96281, element(p_96320, 0.0)), element(p_96320, 1.0), add(c0_96290, Value(1.58))}; call(a2_96279, undefined, t229786, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER3_4273)}; invoke(t229781, NM(1749), SITE(143540), t229782, uint32_t(6)); }); });
}
// constructor 131444
Value w16158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_96443 = c[0]; 
(void)({ const Value t229913 = scene3_96443; set(self, NM(186), t229913, SITE(143597)); t229913; });
(void)({ const Value t229914 = construct(global(NM(679), SITE(143598)), nullptr, uint32_t(0)); set(self, NM(302), t229914, SITE(143599)); t229914; });
return self;
}
// function 131664
Value w16194(const Call& c) { (void)c;   const double len3_96677 = num(c.fn->held_()[0]);  Value v_96700 = c[0]; 
return Value((num(v_96700) / len3_96677));
}
// box 132680
Value w16232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96866 = c[0]; Value X1_96867 = c[1]; Value d0_96868 = c[2]; Value d1_96869 = c[3]; Value y02_96870 = c[4]; Value y12_96871 = c[5]; Value c2_96872 = c[6]; 
(void)({ const Value t230442 = self; ({ const Value t230443[] = {X0_96866, d0_96868, d1_96869, y02_96870, y12_96871, ({ const Value t230444[] = {c2_96872, Value(0.74)}; call(G.dim10_4378, undefined, t230444, uint32_t(2)); })}; invoke(t230442, NM(271), SITE(143965), t230443, uint32_t(6)); }); });
(void)({ const Value t230445 = self; ({ const Value t230446[] = {X1_96867, d0_96868, d1_96869, y02_96870, y12_96871, ({ const Value t230447[] = {c2_96872, Value(0.82)}; call(G.dim10_4378, undefined, t230447, uint32_t(2)); })}; invoke(t230445, NM(271), SITE(143966), t230446, uint32_t(6)); }); });
(void)({ const Value t230448 = self; ({ const Value t230449[] = {X0_96866, X1_96867, y02_96870, y12_96871, d0_96868, ({ const Value t230450[] = {c2_96872, Value(0.92)}; call(G.dim10_4378, undefined, t230450, uint32_t(2)); })}; invoke(t230448, NM(621), SITE(143967), t230449, uint32_t(6)); }); });
(void)({ const Value t230451 = self; ({ const Value t230452[] = {X0_96866, X1_96867, d0_96868, d1_96869, y12_96871, y12_96871, ({ const Value t230453[] = {c2_96872, Value(1.06)}; call(G.dim10_4378, undefined, t230453, uint32_t(2)); })}; invoke(t230451, NM(700), SITE(143968), t230452, uint32_t(7)); }); });
return undefined;
}
// bore2 136013
Value w16498(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_98351 = c.fn->held_()[0]; Box* kit5_98366 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_98414 = c[0]; Value b_98415 = c[1]; 
Value x_98416 = a2_98414;
for (Walk t234030(({ const Value t234032 = ({ Arr* t234031 = array(1); spread(t234031, get(M7_98351, NM(3333), SITE(145964))); Value{t234031}; }); ({ const Value t234033[] = {Value(function(w16499, "", 2, {}, 2))}; invoke(t234032, NM(78), SITE(145965), t234033, uint32_t(1)); }); })); t234030.next();) { Value q2_98419 = t234030.now();
if (((!equal(get(q2_98419, NM(83), SITE(145966)), TX(273)) && ({ Value t234034 = get(q2_98419, NM(129), SITE(145967)); less(t234034, x_98416, 1); })) && less(get(q2_98419, NM(60), SITE(145968)), b_98415, 0))) {
{
(void)({ const Value t234035 = self; ({ const Value t234036[] = {kit5_98366->v, get(M7_98351, NM(174), SITE(145969)), x_98416, Value(Jmin(num(b_98415), num(get(q2_98419, NM(60), SITE(145970)))))}; invoke(t234035, NM(1987), SITE(145971), t234036, uint32_t(4)); }); });
(void)(x_98416 = Value(({ Value t234037 = x_98416; Jmax(num(t234037), num(get(q2_98419, NM(129), SITE(145972)))); })));
}
}
}
(void)({ const Value t234038 = self; ({ const Value t234039[] = {kit5_98366->v, get(M7_98351, NM(174), SITE(145973)), x_98416, b_98415}; invoke(t234038, NM(1987), SITE(145974), t234039, uint32_t(4)); }); });
return undefined;
}
// sub3 136390
Value f16583(Value p_98901, Value q2_98902) { 
return listed({Value(({ Value t234795 = element(p_98901, 0.0); (num(t234795) - num(element(q2_98902, 0.0))); })), Value(({ Value t234796 = element(p_98901, 1.0); (num(t234796) - num(element(q2_98902, 1.0))); })), Value(({ Value t234797 = element(p_98901, 2.0); (num(t234797) - num(element(q2_98902, 2.0))); }))});
}
// at19 136515
Value f16616(Value p_99070, Value o2_99071, Value y_99072, Value pt_99060) { 
return ({ const Value t235014[] = {p_99070, o2_99071, Value((num(y_99072) - num(get(p_99070, NM(542), SITE(146458)))))}; call(pt_99060, undefined, t235014, uint32_t(3)); });
}
Value w16616(const Call& c) { (void)c; const Value pt_99060 = c.fn->held_()[0]; return Value(f16616(c[0], c[1], c[2], pt_99060)); }
// canopy 138504
Value w16798(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy3_4628;
}
// a2 140963
double f16917(Value q2_100216, Value l_100213, Value X_100210, Value H7_100214) { 
return ({ Value t237120 = ({ const Value t237117 = l_100213; ({ const Value t237118[] = {X_100210, q2_100216}; invoke(t237117, NM(81), SITE(148154), t237118, uint32_t(2)); }); }); Jmin(num(t237120), num(({ Value t237119 = add(H7_100214, Value(5.0)); add(t237119, Value(((num(q2_100216) - 45.0) * 1.05))); }))); });
}
// colours 141382
Value w16967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100573 = c[0]; Value z_100574 = c[1]; Value h4_100575 = c[2]; Value side8_100576 = c[3]; Value s0_100577 = c[4]; 
Value w_100578 = get(self, NM(4), SITE(148652)); const Value t237773 = listOf(({ const Value t237771 = w_100578; ({ const Value t237772[] = {X_100573}; invoke(t237771, NM(684), SITE(148653), t237772, uint32_t(1)); }); })); Value a2_100579 = element(t237773, 0.0); Value b_100580 = element(t237773, 1.0); Value t_100581 = element(t237773, 2.0); Value R6_100582 = ({ Value t237774 = get(get(self, NM(104), SITE(148654)), NM(646), SITE(148655)); element(t237774, (less(t_100581, Value(0.5), 0) ? a2_100579 : b_100580)); }); Value both2_100583 = Value(function(w16968, "both2", 1, {a2_100579, t_100581, b_100580, self}, 2));
Value c2_100584 = undefined;
if (truthy(get(self, NM(606), SITE(148656)))) {
{
Value A3_100595 = element(get(get(self, NM(104), SITE(148657)), NM(646), SITE(148658)), a2_100579); Value B14_100596 = element(get(get(self, NM(104), SITE(148659)), NM(646), SITE(148660)), b_100580); double d2_100597 = ({ double t237779 = (1.0 + (0.07 * num(({ const Value t237775[] = {get(w_100578, NM(492), SITE(148661)), Value(22.0), Value((num(X_100573) / 52.0)), Value((num(z_100574) / 60.0))}; call(G.noise2_270, undefined, t237775, uint32_t(4)); })))); (t237779 + ({ double t237778 = (0.035 * (1.0 - num(({ const Value t237776[] = {z_100574, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t237776, uint32_t(3)); })))); (t237778 * num(({ const Value t237777[] = {get(w_100578, NM(492), SITE(148662)), Value(23.0), Value((num(X_100573) / 17.0)), Value((num(z_100574) / 19.0))}; call(G.noise2_270, undefined, t237777, uint32_t(4)); }))); })); });
Value g_100598 = ({ const Value t237780[] = {({ const Value t237781 = self; ({ const Value t237782[] = {get(A3_100595, NM(640), SITE(148663))}; invoke(t237781, NM(219), SITE(148664), t237782, uint32_t(1)); }); }), ({ const Value t237783 = self; ({ const Value t237784[] = {get(B14_100596, NM(640), SITE(148665))}; invoke(t237783, NM(219), SITE(148666), t237784, uint32_t(1)); }); }), t_100581}; call(G.mixc12_4698, undefined, t237780, uint32_t(3)); }); Value r4_100599 = ({ const Value t237785[] = {({ const Value t237788 = ({ const Value t237786 = self; ({ const Value t237787[] = {get(A3_100595, NM(619), SITE(148667))}; invoke(t237786, NM(219), SITE(148668), t237787, uint32_t(1)); }); }); truthy(t237788) ? t237788 : G.ROCK3_4703; }), ({ const Value t237791 = ({ const Value t237789 = self; ({ const Value t237790[] = {get(B14_100596, NM(619), SITE(148669))}; invoke(t237789, NM(219), SITE(148670), t237790, uint32_t(1)); }); }); truthy(t237791) ? t237791 : G.ROCK3_4703; }), t_100581}; call(G.mixc12_4698, undefined, t237785, uint32_t(3)); }); double q2_100600 = ({ Value t237796 = ({ Value t237793 = ({ Value t237792 = element(r4_100599, 0.0); add(t237792, element(r4_100599, 1.0)); }); add(t237793, element(r4_100599, 2.0)); }); (num(t237796) / num(({ Value t237795 = ({ Value t237794 = element(g_100598, 0.0); add(t237794, element(g_100598, 1.0)); }); add(t237795, element(g_100598, 2.0)); }))); });
return made(SHAPE(2313), {({ const Value t237797 = g_100598; ({ const Value t237798[] = {Value(function(w16969, "", 1, {Value(d2_100597)}, 2))}; invoke(t237797, NM(16), SITE(148671), t237798, uint32_t(1)); }); }), ({ const Value t237799 = g_100598; ({ const Value t237800[] = {Value(function(w16970, "", 1, {Value(q2_100600)}, 2))}; invoke(t237799, NM(16), SITE(148672), t237800, uint32_t(1)); }); }), ({ Value t237801 = get(get(self, NM(104), SITE(148673)), NM(646), SITE(148674)); element(t237801, (less(t_100581, Value(0.5), 0) ? a2_100579 : b_100580)); })});
}
}
Value over25_100585 = ({ const Value t237802[] = {w_100578, X_100573}; call(G.over19_4345, undefined, t237802, uint32_t(2)); }); Value gv_100586 = (truthy(over25_100585) ? Value(0.0) : ({ const Value t237803[] = {w_100578, X_100573, Value((num(z_100574) - num(({ const Value t237804[] = {w_100578, X_100573, side8_100576}; call(G.tarAt_1498, undefined, t237804, uint32_t(3)); })))), side8_100576}; call(G.woodAt_1499, undefined, t237803, uint32_t(4)); })); Value F6_100587 = (truthy(({ const Value t237814 = ({ const Value t237812 = ({ const bool t237811 = less(z_100574, Value(57.0), 1); t237811 ? Value(t237811) : ({ const Value t237810[] = {self, X_100573, z_100574, side8_100576}; call(G.closeTo_4168, undefined, t237810, uint32_t(4)); }); }); !truthy(t237812) ? t237812 : Value(less(gv_100586, Value(0.3), 0)); }); !truthy(t237814) ? t237814 : Value(!truthy(({ const Value t237813 = over25_100585; !truthy(t237813) ? t237813 : Value(less(z_100574, Value(280.0), 0)); }))); })) ? (truthy(({ const Value t237809 = get(R6_100582, NM(1695), SITE(148679)); !truthy(t237809) ? t237809 : Value(!truthy(get(R6_100582, NM(724), SITE(148680)))); })) ? ((less(z_100574, Value(1300.0), 0) && !truthy(get(w_100578, NM(482), SITE(148676)))) ? ({ const Value t237805 = self; ({ const Value t237806[] = {X_100573, z_100574, side8_100576}; invoke(t237805, NM(1310), SITE(148675), t237806, uint32_t(3)); }); }) : null) : (!truthy(get(R6_100582, NM(487), SITE(148678))) ? ({ const Value t237807 = self; ({ const Value t237808[] = {f4054(self, X_100573, z_100574, side8_100576), X_100573, z_100574, side8_100576}; invoke(t237807, NM(483), SITE(148677), t237808, uint32_t(4)); }); }) : null)) : null);
(void)(c2_100584 = (truthy(F6_100587) ? ({ const Value t237815[] = {({ const Value t237816 = self; ({ const Value t237817[] = {({ const Value t237818[] = {TX(1079)}; call(both2_100583, undefined, t237818, uint32_t(1)); })}; invoke(t237816, NM(628), SITE(148681), t237817, uint32_t(1)); }); }), get(F6_100587, NM(186), SITE(148682)), ({ const Value t237819 = get(F6_100587, NM(1783), SITE(148683)); truthy(t237819) ? t237819 : Value(0.85); })}; call(G.mixc12_4698, undefined, t237815, uint32_t(3)); }) : ({ const Value t237820 = self; ({ const Value t237821[] = {({ const Value t237822[] = {TX(1079)}; call(both2_100583, undefined, t237822, uint32_t(1)); })}; invoke(t237820, NM(628), SITE(148684), t237821, uint32_t(1)); }); })));
(void)(c2_100584 = ({ const Value t237823[] = {get(get(w_100578, NM(104), SITE(148685)), NM(80), SITE(148686)), c2_100584, get(self, NM(614), SITE(148687)), h4_100575}; call(G.straw2_1510, undefined, t237823, uint32_t(4)); }));
if (less(gv_100586, Value(0.01), 1)) {
(void)(c2_100584 = ({ const Value t237824[] = {c2_100584, ({ Value t237825 = G.FLOOR2_1491; element(t237825, get(get(w_100578, NM(104), SITE(148688)), NM(80), SITE(148689))); }), Value((0.8 * num(gv_100586)))}; call(G.mixc12_4698, undefined, t237824, uint32_t(3)); }));
}
Value sb_100588 = (truthy(F6_100587) ? null : ({ const Value t237826[] = {w_100578, X_100573}; call(G.shrubsAt_1502, undefined, t237826, uint32_t(2)); }));
if (truthy(sb_100588)) {
(void)(c2_100584 = ({ const Value t237827[] = {c2_100584, element(sb_100588, 2.0), Value(({ Value t237830 = element(sb_100588, 3.0); (num(t237830) * num(({ const Value t237828[] = {Value((num(z_100574) - num(({ const Value t237829[] = {w_100578, X_100573, side8_100576}; call(G.tarAt_1498, undefined, t237829, uint32_t(3)); })))), Value(8.0), Value(90.0)}; call(G.ease_267, undefined, t237828, uint32_t(3)); }))); }))}; call(G.mixc12_4698, undefined, t237827, uint32_t(3)); }));
}
double d_100589 = ({ double t237836 = (1.0 + ({ double t237832 = (less(z_100574, Value(57.0), 0) ? 0.03 : 0.06); (t237832 * num(({ const Value t237831[] = {get(w_100578, NM(492), SITE(148690)), Value(22.0), Value((num(X_100573) / (40.0 + (num(z_100574) * 0.12)))), Value((num(z_100574) / (36.0 + (num(z_100574) * 0.16))))}; call(G.noise2_270, undefined, t237831, uint32_t(4)); }))); })); (t237836 + ({ double t237835 = (0.025 * (1.0 - num(({ const Value t237833[] = {z_100574, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t237833, uint32_t(3)); })))); (t237835 * num(({ const Value t237834[] = {get(w_100578, NM(492), SITE(148691)), Value(23.0), Value((num(X_100573) / 15.0)), Value((num(z_100574) / 17.0))}; call(G.noise2_270, undefined, t237834, uint32_t(4)); }))); })); });
Value far8_100590 = (truthy(get(R6_100582, NM(1461), SITE(148694))) ? ({ Arr* t237837 = array(2); t237837->push(z_100574); spread(t237837, (truthy(get(R6_100582, NM(1408), SITE(148693))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R6_100582, NM(1493), SITE(148692))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t237837r = call(G.ease_267, undefined, t237837->a, uint32_t(t237837->n)); keep(t237837); t237837r; }) : Value(0.0));
if (less(far8_100590, Value(0.0), 1)) {
(void)(c2_100584 = ({ const Value t237838[] = {c2_100584, ({ const Value t237839[] = {TX(1081)}; call(both2_100583, undefined, t237839, uint32_t(1)); }), far8_100590}; call(G.mixc12_4698, undefined, t237838, uint32_t(3)); }));
}
(void)(c2_100584 = listed({Value((num(element(c2_100584, 0.0)) * d_100589)), Value((num(element(c2_100584, 1.0)) * d_100589)), Value((num(element(c2_100584, 2.0)) * d_100589))}));
Value rock3_100591 = ({ const Value t237840[] = {TX(1966)}; call(both2_100583, undefined, t237840, uint32_t(1)); });
return made(SHAPE(2314), {c2_100584, rock3_100591, R6_100582, over25_100585, F6_100587, ({ Value t237842; t237842 = ({ const Value t237843 = F6_100587; if (t237843.none()) goto L237841; get(t237843, NM(754), SITE(148695)); }); L237841: t237842; }), ({ Value t237845; t237845 = ({ const Value t237846 = F6_100587; if (t237846.none()) goto L237844; get(t237846, NM(855), SITE(148696)); }); L237844: t237845; }), ({ Value t237848; t237848 = ({ const Value t237849 = F6_100587; if (t237849.none()) goto L237847; get(t237849, NM(869), SITE(148697)); }); L237847: t237848; }), ({ Value t237851; t237851 = ({ const Value t237852 = F6_100587; if (t237852.none()) goto L237850; get(t237852, NM(993), SITE(148698)); }); L237850: t237851; })});
}
// o 142165
Value w17122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_101309 = c.fn->held_()[0]; const Value side8_101292 = c.fn->held_()[1];  Value p_101320 = c[0]; 
double u_101321 = 0.0;
for (Walk t239393(to2_101309); t239393.next();) { Value i_101322 = t239393.now();
(void)(u_101321 = ({ double t239399 = u_101321; Jmax(t239399, (1.0 - num(({ const Value t239394[] = {Value((({ Value t239398 = get(p_101320, NM(103), SITE(150057)); less(t239398, get(i_101322, NM(103), SITE(150058)), 0); }) ? ({ Value t239395 = get(i_101322, NM(103), SITE(150051)); (num(t239395) - num(get(p_101320, NM(103), SITE(150052)))); }) : (({ Value t239397 = get(p_101320, NM(103), SITE(150055)); less(t239397, get(i_101322, NM(101), SITE(150056)), 1); }) ? ({ Value t239396 = get(p_101320, NM(103), SITE(150053)); (num(t239396) - num(get(i_101322, NM(101), SITE(150054)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t239394, uint32_t(3)); })))); }));
}
return Value((num(side8_101292) * num(({ Value t239406 = (less(side8_101292, Value(0.0), 0) ? get(p_101320, NM(1784), SITE(150059)) : get(p_101320, NM(1788), SITE(150060))); add(t239406, ({ const Value t239400[] = {({ const Value t239401[] = {({ const Value t239403 = p_101320; Value t239402 = get(t239403, NM(806), SITE(150061)); if (!truthy(t239402)) { t239402 = ({ const Value t239404 = get(self, NM(4), SITE(150063)); ({ const Value t239405[] = {get(p_101320, NM(103), SITE(150064))}; invoke(t239404, NM(497), SITE(150065), t239405, uint32_t(1)); }); }); set(t239403, NM(806), t239402, SITE(150062)); } t239402; }), side8_101292}; call(G.railOff_1980, undefined, t239401, uint32_t(2)); }), Value(0.24), Value(u_101321)}; call(G.mix3_265, undefined, t239400, uint32_t(3)); })); }))));
}
// back3 142911
Value w17218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102019 = c[0]; Value out10_102020 = c[1]; Value H7_102021 = c[2]; Value solid3_102022 = c[3]; 
Value c2_102023 = get(i_102019, NM(1820), SITE(151607)); Value V5_102024 = Value(array()); Value S44_102025 = Value(array()); Value sg_102026 = get(i_102019, NM(271), SITE(151608)); double lat2_102027 = (num(sg_102026) * (num(get(i_102019, NM(493), SITE(151609))) - 30.0)); Value hs_102028 = construct(global(NM(679), SITE(151610)), nullptr, uint32_t(0)); Value rise_102029 = Value(function(w17219, "rise", 1, {hs_102028, out10_102020, Value(lat2_102027), sg_102026, i_102019, self}, 2)); Value r0_102030 = ({ const Value t240773[] = {get(i_102019, NM(477), SITE(151611))}; call(rise_102029, undefined, t240773, uint32_t(1)); }); Value r12_102031 = ({ const Value t240774[] = {({ Value t240775 = get(i_102019, NM(477), SITE(151612)); add(t240775, get(i_102019, NM(997), SITE(151613))); })}; call(rise_102029, undefined, t240774, uint32_t(1)); }); bool level2_102032 = ((std::fabs((num(r12_102031) - num(r0_102030))) < 0.8) && (std::fabs((num(({ const Value t240776[] = {({ Value t240777 = get(i_102019, NM(477), SITE(151614)); add(t240777, Value((num(get(i_102019, NM(997), SITE(151615))) / 2.0))); })}; call(rise_102029, undefined, t240776, uint32_t(1)); })) - num(r0_102030))) < 0.8)); double n3_102033 = (level2_102032 ? std::ceil((num(get(i_102019, NM(997), SITE(151616))) / 50.0)) : std::ceil((num(get(i_102019, NM(997), SITE(151617))) / 10.0))); Value up6_102034 = (level2_102032 ? Value(function(w17220, "", 0, {r0_102030}, 2)) : rise_102029); double Y0_102035 = (num(H7_102021) - num(get(out10_102020, NM(8), SITE(151618)))); Value u_102036 = Value(function(w17221, "u", 1, {c2_102023}, 2)); Value at19_102037 = Value(function(w17222, "at19", 2, {out10_102020, Value(Y0_102035), up6_102034, self}, 2));
if (!truthy(solid3_102022)) {
{
{ double j_102057 = 0.0;
for (; (j_102057 < n3_102033); (j_102057 = (j_102057 + 1.0))) {
{
double ma_102058 = ({ double t240780 = ((-num(get(i_102019, NM(997), SITE(151619)))) / 2.0); (t240780 + (({ Value t240779 = get(i_102019, NM(997), SITE(151620)); (num(t240779) * j_102057); }) / n3_102033)); }); double mb_102059 = ({ double t240782 = ((-num(get(i_102019, NM(997), SITE(151621)))) / 2.0); (t240782 + (({ Value t240781 = get(i_102019, NM(997), SITE(151622)); (num(t240781) * (j_102057 + 1.0)); }) / n3_102033)); });
(void)({ Value t240789 = ({ const Value t240783[] = {({ Value t240785 = get(i_102019, NM(477), SITE(151623)); add(t240785, Value((({ Value t240784 = get(i_102019, NM(997), SITE(151624)); (num(t240784) * j_102057); }) / n3_102033))); }), Value(lat2_102027)}; call(at19_102037, undefined, t240783, uint32_t(2)); }); Value t240790 = ({ const Value t240786[] = {({ Value t240788 = get(i_102019, NM(477), SITE(151625)); add(t240788, Value((({ Value t240787 = get(i_102019, NM(997), SITE(151626)); (num(t240787) * (j_102057 + 1.0)); }) / n3_102033))); }), Value(lat2_102027)}; call(at19_102037, undefined, t240786, uint32_t(2)); }); Value t240791 = get(c2_102023, NM(368), SITE(151627)); Value t240792 = get(c2_102023, NM(369), SITE(151628)); double t240793 = f17221(Value((less(sg_102026, Value(0.0), 0) ? ma_102058 : (-ma_102058))), c2_102023); f17223(V5_102024, t240789, t240790, t240791, t240792, t240793, f17221(Value((less(sg_102026, Value(0.0), 0) ? mb_102059 : (-mb_102059))), c2_102023), c2_102023); });
}
} }
for (Walk t240794(({ const Value t240796 = get(c2_102023, NM(621), SITE(151629)); truthy(t240796) ? t240796 : Value(array()); })); t240794.next();) { const Value t240795 = listOf(t240794.now()); Value m3_102060 = element(t240795, 0.0); Value h4_102061 = element(t240795, 1.0); Value s2_102062 = element(t240795, 3.0);
{
if ((((num(s2_102062) * (-num(sg_102026))) < 0.0) || less(h4_102061, Value(5.0), 0))) {
continue;
}
double X_102063 = ({ Value t240798 = ({ Value t240797 = get(i_102019, NM(477), SITE(151630)); add(t240797, Value((num(get(i_102019, NM(997), SITE(151631))) / 2.0))); }); (num(t240798) - (num(sg_102026) * num(m3_102060))); }); double deep4_102064 = Jmin(24.0, (6.0 + (num(h4_102061) * 0.4)));
if ((less(Value(X_102063), get(i_102019, NM(477), SITE(151632)), 0) || less(Value(X_102063), ({ Value t240799 = get(i_102019, NM(477), SITE(151633)); add(t240799, get(i_102019, NM(997), SITE(151634))); }), 1))) {
continue;
}
(void)({ Value t240803 = ({ const Value t240800[] = {Value(X_102063), Value(lat2_102027)}; call(at19_102037, undefined, t240800, uint32_t(2)); }); Value t240804 = ({ const Value t240801[] = {Value(X_102063), Value((lat2_102027 + (num(sg_102026) * deep4_102064)))}; call(at19_102037, undefined, t240801, uint32_t(2)); }); double t240805 = Jmax(num(get(c2_102023, NM(368), SITE(151635))), (-3.0)); double t240806 = ({ Value t240802 = get(c2_102023, NM(369), SITE(151636)); Jmin(num(t240802), num(add(h4_102061, Value(0.4)))); }); double t240807 = f17221(add(m3_102060, Value((num(s2_102062) * 0.3))), c2_102023); f17223(S44_102025, t240803, t240804, Value(t240805), Value(t240806), t240807, f17221(add(m3_102060, Value(((num(s2_102062) * deep4_102064) * 0.7))), c2_102023), c2_102023); });
}
}
(void)({ const Value t240811 = ({ const Value t240808 = get(self, NM(522), SITE(151637)); ({ const Value t240809[] = {TX(2617), ({ const Value t240810[] = {V5_102024}; construct(global(NM(205), SITE(151638)), t240810, uint32_t(1)); })}; invoke(t240808, NM(1889), SITE(151639), t240809, uint32_t(2)); }); }); set(i_102019, NM(302), t240811, SITE(151640)); t240811; });
if (truthy(lengthOf(S44_102025, SITE(151641)))) {
(void)({ const Value t240815 = ({ const Value t240812 = get(self, NM(522), SITE(151642)); ({ const Value t240813[] = {TX(2617), ({ const Value t240814[] = {S44_102025}; construct(global(NM(205), SITE(151643)), t240814, uint32_t(1)); })}; invoke(t240812, NM(1889), SITE(151644), t240813, uint32_t(2)); }); }); set(i_102019, NM(568), t240815, SITE(151645)); t240815; });
}
(void)({ const bool t240816 = true; set(i_102019, NM(3514), Value(t240816), SITE(151646)); t240816; });
}
}
if ((less(get(i_102019, NM(493), SITE(151647)), Value(260.0), 0) && !truthy(solid3_102022))) {
(void)({ const Value t240817 = self; ({ const Value t240818[] = {i_102019, Value(function(w17224, "", 2, {at19_102037, i_102019, sg_102026, Value(lat2_102027)}, 2)), Value((num(get(i_102019, NM(997), SITE(151648))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_102036}; invoke(t240817, NM(3515), SITE(151649), t240818, uint32_t(6)); }); });
}
return undefined;
}
// grad 143679
Value w17298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102497 = c[0]; Value g_102498 = c[1]; Value stops2_102499 = c[2]; 
for (Walk t242008(stops2_102499); t242008.next();) { const Value t242009 = listOf(t242008.now()); Value t_102500 = element(t242009, 0.0); Value col_102501 = element(t242009, 1.0); Value t242010 = element(t242009, 2.0); if (t242010.undef()) t242010 = Value(1.0); Value a2_102502 = t242010;
(void)({ const Value t242011 = g_102498; ({ const Value t242012[] = {t_102500, ({ const Value t242013 = self; ({ const Value t242014[] = {col_102501, a2_102502}; invoke(t242013, NM(555), SITE(152858), t242014, uint32_t(2)); }); })}; invoke(t242011, NM(45), SITE(152859), t242012, uint32_t(2)); }); });
}
(void)({ const Value t242015 = g_102498; set(get(self, NM(186), SITE(152860)), NM(27), t242015, SITE(152861)); t242015; });
(void)({ const Value t242016 = get(self, NM(186), SITE(152862)); ({ const Value t242017[] = {p_102497}; invoke(t242016, NM(204), SITE(152863), t242017, uint32_t(1)); }); });
return undefined;
}
// P15 145201
Value f17382(double r4_102829, double w_102830, double dz_102831, Value D11_102826, Value X_102827, double y_102819, double z_102818) { Globals& G = *now_; 
Value v_102832 = ({ const Value t242545[] = {({ const Value t242546 = D11_102826; ({ const Value t242547[] = {Value(function(w17383, "", 1, {Value(r4_102829)}, 2))}; invoke(t242546, NM(16), SITE(153178), t242547, uint32_t(1)); }); }), X_102827, Value(w_102830)}; call(G.add10_4757, undefined, t242545, uint32_t(3)); });
return listed({element(v_102832, 0.0), add(Value(y_102819), element(v_102832, 1.0)), Value((z_102818 + dz_102831))});
}
// tidy 145677
Value w17439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243010 = c[0]; if (t243010.undef()) t243010 = Value(26.0); Value most2_103000 = t243010; 
if (less(get(get(self, NM(1508), SITE(153698)), NM(111), SITE(153699)), most2_103000, 2)) {
return undefined;
}
Value now4_103001 = ({ const Value t243011 = global(NM(218), SITE(153700)); invoke(t243011, NM(219), SITE(153701), nullptr, uint32_t(0)); }); Value l_103002 = ({ const Value t243015 = ({ const Value t243013 = ({ Arr* t243012 = array(1); spread(t243012, get(self, NM(1508), SITE(153702))); Value{t243012}; }); ({ const Value t243014[] = {Value(function(w17440, "", 1, {now4_103001}, 2))}; invoke(t243013, NM(70), SITE(153703), t243014, uint32_t(1)); }); }); ({ const Value t243016[] = {Value(function(w17441, "", 2, {}, 2))}; invoke(t243015, NM(78), SITE(153704), t243016, uint32_t(1)); }); });
while (truthy(({ const bool t243017 = less(get(get(self, NM(1508), SITE(153705)), NM(111), SITE(153706)), most2_103000, 1); !t243017 ? Value(t243017) : lengthOf(l_103002, SITE(153707)); }))) {
{
const Value t243019 = listOf(({ const Value t243018 = l_103002; invoke(t243018, NM(224), SITE(153708), nullptr, uint32_t(0)); })); Value k_103006 = element(t243019, 0.0); Value q2_103007 = element(t243019, 1.0);
for (Walk t243020(get(q2_103007, NM(798), SITE(153709))); t243020.next();) { Value p_103008 = t243020.now();
{
(void)({ const Value t243021 = get(self, NM(522), SITE(153710)); ({ const Value t243022[] = {get(p_103008, NM(1889), SITE(153711))}; invoke(t243021, NM(735), SITE(153712), t243022, uint32_t(1)); }); });
(void)({ const Value t243023 = get(self, NM(522), SITE(153713)); ({ const Value t243024[] = {get(p_103008, NM(1434), SITE(153714))}; invoke(t243023, NM(1135), SITE(153715), t243024, uint32_t(1)); }); });
}
}
(void)({ const Value t243025 = get(self, NM(1508), SITE(153716)); ({ const Value t243026[] = {k_103006}; invoke(t243025, NM(115), SITE(153717), t243026, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145917
Value w17454(const Call& c) { (void)c;     Value q2_103062 = c[0]; 
return element(q2_103062, 0.0);
}
// light 146285
Value w17514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_103337 = c[0]; Value K2_103338 = c[1]; Value st6_103339 = c[2]; Value s2_103340 = c[3]; 
Value t_103341 = ({ const Value t243797 = ({ const Value t243795 = self; ({ const Value t243796[] = {s2_103340}; invoke(t243795, NM(720), SITE(154379), t243796, uint32_t(1)); }); }); set(self, NM(174), t243797, SITE(154380)); t243797; }); Value day17_103342 = ({ const Value t243798[] = {Value(Jmod((Jmod(num(get(st6_103339, NM(174), SITE(154381))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t243798, uint32_t(1)); });
if (!truthy(t_103341)) {
return undefined;
}
(void)({ const Value t243801 = ({ const Value t243799 = self; ({ const Value t243800[] = {t_103341, st6_103339}; invoke(t243799, NM(176), SITE(154382), t243800, uint32_t(2)); }); }); set(sh4_103337, NM(3573), t243801, SITE(154383)); t243801; });
(void)({ const Value t243802 = day17_103342; set(sh4_103337, NM(3574), t243802, SITE(154384)); t243802; });
Value inn_103343 = ({ const Value t243803[] = {get(self, NM(4), SITE(154385)), s2_103340}; call(G.underAt_3606, undefined, t243803, uint32_t(2)); });
if (!truthy(inn_103343)) {
return undefined;
}
Value H7_103344 = get(t_103341, NM(102), SITE(154386));
Value a2_103345 = element(H7_103344, 0.0); Value b_103346 = element(H7_103344, 0.0); Value k_103347 = Value(0.0);
{ double i_103350 = 0.0;
for (; ({ double t243805 = i_103350; less(Value(t243805), lengthOf(H7_103344, SITE(154387)), 0); }); (i_103350 = (i_103350 + 1.0))) {
{
if (less(s2_103340, get(element(H7_103344, i_103350), NM(60), SITE(154388)), 3)) {
{
(void)(a2_103345 = (b_103346 = element(H7_103344, i_103350)));
(void)(k_103347 = Value(0.0));
if (truthy(({ const bool t243806 = less(s2_103340, get(element(H7_103344, i_103350), NM(129), SITE(154389)), 1); !t243806 ? Value(t243806) : element(H7_103344, (i_103350 + 1.0)); }))) {
{
(void)(b_103346 = element(H7_103344, (i_103350 + 1.0)));
(void)(k_103347 = ({ const Value t243807[] = {s2_103340, get(element(H7_103344, i_103350), NM(129), SITE(154390)), Value((num(get(element(H7_103344, (i_103350 + 1.0)), NM(60), SITE(154391))) - 60.0))}; call(G.ease_267, undefined, t243807, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_103348 = ({ const Value t243811 = ({ const Value t243808[] = {({ const Value t243809[] = {get(a2_103345, NM(83), SITE(154392)), day17_103342}; call(G.fogAt_4483, undefined, t243809, uint32_t(2)); }), ({ const Value t243810[] = {get(b_103346, NM(83), SITE(154393)), day17_103342}; call(G.fogAt_4483, undefined, t243810, uint32_t(2)); }), k_103347}; call(G.mixc14_4811, undefined, t243808, uint32_t(3)); }); ({ const Value t243812[] = {Value(function(w17515, "", 1, {}, 2))}; invoke(t243811, NM(16), SITE(154394), t243812, uint32_t(1)); }); }); double thick_103349 = ({ Value t243815 = ({ const Value t243813[] = {s2_103340, get(t_103341, NM(103), SITE(154395)), add(get(t_103341, NM(103), SITE(154396)), Value(30.0))}; call(G.ease_267, undefined, t243813, uint32_t(3)); }); (num(t243815) * num(({ const Value t243814[] = {Value((num(get(t_103341, NM(101), SITE(154397))) - num(s2_103340))), Value(0.0), Value(120.0)}; call(G.ease_267, undefined, t243814, uint32_t(3)); }))); });
(void)({ const Value t243817 = ({ Arr* t243816 = array(2); spread(t243816, f3_103348); t243816->push(Value((5600.0 / Jmax(0.02, thick_103349)))); Value{t243816}; }); set(sh4_103337, NM(641), t243817, SITE(154398)); t243817; });
(void)({ const Value t243819 = ({ Arr* t243818 = array(2); spread(t243818, f3_103348); t243818->push(Value(0.0)); Value{t243818}; }); set(sh4_103337, NM(3575), t243819, SITE(154399)); t243819; });
(void)({ const Value t243820 = f3_103348; set(sh4_103337, NM(602), t243820, SITE(154400)); t243820; });
(void)({ const Value t243821 = listed({element(get(sh4_103337, NM(524), SITE(154401)), 0.0), element(get(sh4_103337, NM(524), SITE(154402)), 1.0), Value(0.0), Value(0.0)}); set(sh4_103337, NM(524), t243821, SITE(154403)); t243821; });
return undefined;
}
// veils 146508
Value w17536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_103531 = c[0]; Value wide4_103532 = c[1]; Value O2_103533 = c[2]; 
Value gl_103534 = get(self, NM(522), SITE(154654)); Value g_103535 = get(gl_103534, NM(127), SITE(154655));
bool any2_103536 = false;
for (Walk t244204(listed({({ const Value t244206 = ({ Arr* t244205 = array(1); spread(t244205, wide4_103532); Value{t244205}; }); ({ const Value t244207[] = {Value(function(w17537, "", 2, {}, 2))}; invoke(t244206, NM(78), SITE(154656), t244207, uint32_t(1)); }); }), near15_103531})); t244204.next();) { Value l_103539 = t244204.now();
for (Walk t244208(l_103539); t244208.next();) { Value q2_103540 = t244208.now();
for (Walk t244209(get(q2_103540, NM(663), SITE(154657))); t244209.next();) { Value i_103541 = t244209.now();
if (truthy(({ const Value t244213 = ({ Value t244211; t244211 = ({ const Value t244212 = i_103541; if (t244212.none()) goto L244210; get(t244212, NM(302), SITE(154658)); }); L244210: t244211; }); !truthy(t244213) ? t244213 : Value(equal(get(get(i_103541, NM(302), SITE(154659)), NM(83), SITE(154660)), TX(2575))); }))) {
{
if (!any2_103536) {
{
(void)(any2_103536 = true);
(void)({ const Value t244214 = gl_103534; ({ const Value t244215[] = {TX(2575)}; invoke(t244214, NM(839), SITE(154661), t244215, uint32_t(1)); }); });
(void)({ const Value t244216 = g_103535; ({ const Value t244217[] = {Value(false)}; invoke(t244216, NM(1827), SITE(154662), t244217, uint32_t(1)); }); });
}
}
Value k_103542 = ({ const Value t244218 = get(q2_103540, NM(1945), SITE(154663)); !t244218.none() ? t244218 : Value(1.0); });
if ((!equal(l_103539, near15_103531) && less(k_103542, Value(0.0), 0))) {
continue;
}
(void)({ k_103542; undefined; });
(void)({ const Value t244219 = gl_103534; ({ const Value t244220[] = {TX(759), ({ const Value t244221[] = {q2_103540}; call(O2_103533, undefined, t244221, uint32_t(1)); })}; invoke(t244219, NM(76), SITE(154664), t244220, uint32_t(2)); }); });
(void)({ const Value t244222 = gl_103534; ({ const Value t244223[] = {get(i_103541, NM(302), SITE(154665))}; invoke(t244222, NM(451), SITE(154666), t244223, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(100), SITE(154667)), SITE(154668)))) {
{
Value n3_103543 = ({ const Value t244224 = self; invoke(t244224, NM(1711), SITE(154669), nullptr, uint32_t(0)); });
if (truthy(n3_103543)) {
{
if (!any2_103536) {
{
(void)(any2_103536 = true);
(void)({ const Value t244225 = gl_103534; ({ const Value t244226[] = {TX(2575)}; invoke(t244225, NM(839), SITE(154670), t244226, uint32_t(1)); }); });
(void)({ const Value t244227 = g_103535; ({ const Value t244228[] = {Value(false)}; invoke(t244227, NM(1827), SITE(154671), t244228, uint32_t(1)); }); });
}
}
(void)({ const Value t244229 = gl_103534; ({ const Value t244230[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244229, NM(76), SITE(154672), t244230, uint32_t(2)); }); });
(void)({ const Value t244231 = gl_103534; ({ const Value t244232[] = {TX(2575), get(self, NM(1190), SITE(154673)), n3_103543}; invoke(t244231, NM(1015), SITE(154674), t244232, uint32_t(3)); }); });
}
}
}
}
if (any2_103536) {
(void)({ const Value t244233 = g_103535; ({ const Value t244234[] = {Value(true)}; invoke(t244233, NM(1827), SITE(154675), t244234, uint32_t(1)); }); });
}
return undefined;
}
// round 146768
Value w17553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103657 = c[0]; 
double a2_103658 = (num(get(G.WC_2107, NM(60), SITE(154999))) - 0.3); Value b_103659 = add(get(G.WC_2107, NM(129), SITE(155000)), Value(0.3)); double F6_103660 = (num(get(G.WC_2107, NM(493), SITE(155001))) - 0.4);
if ((((!equal(get(get(self, NM(81), SITE(155002)), NM(83), SITE(155003)), TX(55)) || less(({ const Value t244612[] = {get(q2_103657, NM(7), SITE(155004)), get(q2_103657, NM(2777), SITE(155005))}; call(G.max11_4829, undefined, t244612, uint32_t(2)); }), Value(a2_103658), 2)) || less(({ const Value t244613[] = {get(q2_103657, NM(7), SITE(155006)), get(q2_103657, NM(2777), SITE(155007))}; call(G.min11_4828, undefined, t244613, uint32_t(2)); }), b_103659, 3)) || less(({ const Value t244614[] = {get(q2_103657, NM(171), SITE(155008)), get(q2_103657, NM(428), SITE(155009))}; call(G.max11_4829, undefined, t244614, uint32_t(2)); }), Value(F6_103660), 2))) {
return listed({get(q2_103657, NM(2777), SITE(155010)), get(q2_103657, NM(428), SITE(155011))});
}
return (less(get(q2_103657, NM(171), SITE(155014)), Value((F6_103660 + 0.02)), 1) ? listed({get(q2_103657, NM(7), SITE(155012)), Value(F6_103660)}) : listed({get(q2_103657, NM(2777), SITE(155013)), Value(F6_103660)}));
}
// h4 148089
double f17633(double q3_104213, Box* i_104202, Value seed2_104196) { 
double s2_104214 = (std::sin(({ double t246090 = ((num(add(i_104202->v, Value(1.0))) * 12.99) + (q3_104213 * 78.23)); (t246090 + (num(seed2_104196) * 3.7)); })) * 43758.5);
return (s2_104214 - std::floor(s2_104214));
}
// ease8 150178
Value w17832(const Call& c) { Globals& G = *now_; (void)c;     Value x_105336 = c[0]; Value a2_105337 = c[1]; Value b_105338 = c[2]; 
(void)(x_105336 = ({ const Value t249236[] = {Value(({ double t249237 = (num(x_105336) - num(a2_105337)); (t249237 / (num(b_105338) - num(a2_105337))); }))}; call(G.clamp16_4984, undefined, t249236, uint32_t(1)); }));
return Value(({ double t249239 = ({ Value t249238 = x_105336; (num(t249238) * num(x_105336)); }); (t249239 * (3.0 - (2.0 * num(x_105336)))); }));
}
// c2 150609
double f17857(Box* seed2_105610) { 
return (num((seed2_105610->v = Value(Jmod((num(seed2_105610->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// phone 151370
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value o_105915 = c[0]; Value u_105916 = c[1]; 
return ({ const Value t250351[] = {o_105915, Value(G.STAND2_5034), Value((1.0 + (std::sin((num(u_105916) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_105916), 3.4) > 2.0) ? TX(3020) : TX(1209)), TX(12013)}; call(G.pose3_5050, undefined, t250351, uint32_t(6)); });
}
// fetchGear 152438
Value w17997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106275 = c[0]; 
Value i_106276 = ({ const Value t251580 = get(self, NM(38), SITE(160893)); !t251580.none() ? t251580 : Value((-1.0)); }); Value x_106277 = (((less(i_106276, Value(0.0), 3) && ({ Value t251582 = ({ Value t251581 = get(self, NM(365), SITE(160895)); element(t251581, add(i_106276, Value(8.0))); }); equal(t251582, get(G.BIT_4571, NM(38), SITE(160896))); })) && less(({ Value t251583 = get(self, NM(365), SITE(160897)); element(t251583, add(i_106276, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(365), SITE(160894)), i_106276) : Value(NAN)); Value m3_106278 = ((std::fabs((num(x_106277) - num(get(s2_106275, NM(7), SITE(160899))))) < 9.0) ? listed({({ const Value t251584[] = {add(x_106277, Value((less(x_106277, get(s2_106275, NM(7), SITE(160898)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5065, undefined, t251584, uint32_t(1)); }), ({ const Value t251585[] = {TX(1735), Value(1.3)}; call(G.act_5069, undefined, t251585, uint32_t(2)); }), ({ const Value t251586[] = {Value(function(w17998, "", 1, {i_106276, self}, 2))}; call(G.call2_5070, undefined, t251586, uint32_t(1)); }), ({ const Value t251587[] = {TX(625), Value(1.8)}; call(G.act_5069, undefined, t251587, uint32_t(2)); }), ({ const Value t251588[] = {Value(90.0), Value(0.4)}; call(G.turn5_5068, undefined, t251588, uint32_t(2)); }), ({ const Value t251589[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251589, uint32_t(2)); }), ({ const Value t251590[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251590, uint32_t(2)); })}) : listed({({ const Value t251591[] = {TX(1568), Value(2.0)}; call(G.act_5069, undefined, t251591, uint32_t(2)); }), ({ const Value t251592[] = {TX(500), Value(0.4)}; call(G.act_5069, undefined, t251592, uint32_t(2)); })}));
(void)({ const Value t251593 = get(s2_106275, NM(806), SITE(160900)); ({ Arr* t251594 = array(3); t251594->push(add(get(s2_106275, NM(152), SITE(160901)), Value(1.0))); t251594->push(Value(0.0)); spread(t251594, m3_106278); const Value t251594r = invoke(t251593, NM(526), SITE(160902), t251594->a, uint32_t(t251594->n)); keep(t251594); t251594r; }); });
return undefined;
}
// function 153756
Value w18065(const Call& c) { (void)c;   const Value t_106911 = c.fn->held_()[0];  Value i_106912 = c[0]; 
return ({ const Value t253656 = ({ const Value t253654 = Value(Jmin(255.0, (Jround((num(({ const Value t253651[] = {({ const Value t253652 = t_106911; ({ const Value t253653[] = {i_106912, add(i_106912, Value(2.0))}; invoke(t253652, NM(74), SITE(162768), t253653, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162767)), undefined, t253651, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t253655[] = {Value(16.0)}; invoke(t253654, NM(1193), SITE(162769), t253655, uint32_t(1)); }); }); ({ const Value t253657[] = {Value(2.0), TX(10)}; invoke(t253656, NM(1194), SITE(162770), t253657, uint32_t(2)); }); });
}
// m3 154966
Value f18177(Value a2_107615, Value b_107616, double e_107613) { 
return add(a2_107615, Value(((num(b_107616) - num(a2_107615)) * e_107613)));
}
// function 155023
Value w18181(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107697 = c[0]; Value i_107698 = c[1]; Value L5_107699 = c[2]; 
return Value(!truthy(({ const Value t255937 = get(G.HUD_71, NM(2236), SITE(165041)); ({ const Value t255938[] = {(equal(element(q2_107697, 0.0), TX(5198)) ? TX(5410) : element(listed({TX(5435), TX(3024), TX(2863), TX(199)}), i_107698))}; invoke(t255937, NM(443), SITE(165042), t255938, uint32_t(1)); }); })));
}
// function 155637
Value w18215(const Call& c) { (void)c;     Value c2_107901 = c[0]; 
return Value(equal(get(get(c2_107901, NM(1266), SITE(165605)), NM(3861), SITE(165606)), Value(6.0)));
}
// hear 156732
Value w18347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slot_108198 = c[0]; Value a2_108199 = c[1]; 
Value H7_108200 = get(self, NM(542), SITE(166465));
if (!truthy(get(self, NM(450), SITE(166466)))) {
return undefined;
}
if (!truthy(H7_108200)) {
{
if ((less(slot_108198, Value(0.0), 0) && less(lengthOf(get(self, NM(2486), SITE(166467)), SITE(166468)), Value(200.0), 0))) {
(void)({ const Value t257401 = get(self, NM(2486), SITE(166469)); ({ const Value t257402[] = {a2_108199}; invoke(t257401, NM(2), SITE(166470), t257402, uint32_t(1)); }); });
}
return undefined;
}
}
if (less(slot_108198, Value(0.0), 3)) {
{
if (less(slot_108198, Value(3.0), 0)) {
(void)({ const Value t257403 = a2_108199; put(get(self, NM(1390), SITE(166471)), slot_108198, t257403); t257403; });
}
return undefined;
}
}
if (({ Value t257404 = element(a2_108199, 1.0); !equal(t257404, get(self, NM(80), SITE(166472))); })) {
return undefined;
}
Value S44_108201 = G.SAY4_5203; double other2_108202 = (1.0 - num(get(self, NM(1283), SITE(166473))));
if (({ Value t257405 = element(a2_108199, 0.0); equal(t257405, get(S44_108201, NM(3904), SITE(166474))); })) {
{
(void)({ Value t257407 = get(self, NM(1850), SITE(166475)); ({ const bool t257406 = equal(element(a2_108199, 2.0), Value(1.0)); put(t257407, Value(other2_108202), Value(t257406)); t257406; }); });
if (!equal(element(a2_108199, 2.0), Value(1.0))) {
(void)({ const Value t257408 = self; invoke(t257408, NM(1122), SITE(166476), nullptr, uint32_t(0)); });
}
}
} else {
if (({ Value t257409 = element(a2_108199, 0.0); equal(t257409, get(S44_108201, NM(3905), SITE(166477))); })) {
(void)({ const Value t257410 = self; ({ const Value t257411[] = {TX(13)}; invoke(t257410, NM(660), SITE(166478), t257411, uint32_t(1)); }); });
} else {
if ((({ Value t257412 = element(a2_108199, 0.0); equal(t257412, get(S44_108201, NM(3906), SITE(166479))); }) && !truthy(get(self, NM(2415), SITE(166480))))) {
{
Value c2_108203 = get(get(self, NM(153), SITE(166481)), NM(2212), SITE(166482)); Value go4_108204 = element(a2_108199, 2.0); Value first4_108205 = element(a2_108199, 3.0);
if (((less(go4_108204, Value((num(c2_108203) - 10000.0)), 1) && less(go4_108204, add(c2_108203, Value(30000.0)), 0)) && less(first4_108205, go4_108204, 2))) {
{
(void)({ const Value t257413 = go4_108204; set(self, NM(3897), t257413, SITE(166483)); t257413; });
(void)({ const Value t257414 = first4_108205; set(self, NM(123), t257414, SITE(166484)); t257414; });
}
}
}
} else {
if ((({ Value t257415 = element(a2_108199, 0.0); equal(t257415, get(S44_108201, NM(3903), SITE(166485))); }) && !truthy(get(self, NM(2415), SITE(166486))))) {
{
if ((!equal(get(get(H7_108200, NM(219), SITE(166487)), NM(1912), SITE(166488)), TX(2896)) && !equal(get(get(H7_108200, NM(219), SITE(166489)), NM(1912), SITE(166490)), TX(2895)))) {
(void)({ const Value t257416 = null; set(self, NM(3897), t257416, SITE(166491)); t257416; });
}
}
} else {
if (({ Value t257417 = element(a2_108199, 0.0); equal(t257417, get(S44_108201, NM(3907), SITE(166492))); })) {
{
Value b_108206 = ({ const Value t257418 = self; ({ const Value t257419[] = {element(a2_108199, 2.0)}; invoke(t257418, NM(425), SITE(166493), t257419, uint32_t(1)); }); });
if (truthy(({ const bool t257423 = (!truthy(({ Value t257421; t257421 = ({ const Value t257422 = b_108206; if (t257422.none()) goto L257420; get(t257422, NM(2038), SITE(166494)); }); L257420: t257421; })) || !equal(get(b_108206, NM(502), SITE(166495)), null)); t257423 ? Value(t257423) : get(b_108206, NM(143), SITE(166496)); }))) {
return undefined;
}
(void)({ const Value t257425 = ({ const Value t257424[] = {a2_108199, Value(4.0), Value(0.0), Value(60.0)}; call(G.num5_5221, undefined, t257424, uint32_t(4)); }); set(b_108206, NM(2073), t257425, SITE(166497)); t257425; });
(void)({ const Value t257427 = ({ const Value t257426[] = {a2_108199, Value(5.0), Value(0.0), Value(800.0)}; call(G.num5_5221, undefined, t257426, uint32_t(4)); }); set(b_108206, NM(13), t257427, SITE(166498)); t257427; });
(void)({ const Value t257429 = ({ const Value t257428[] = {a2_108199, Value(6.0), Value(0.0), Value(100.0)}; call(G.num5_5221, undefined, t257428, uint32_t(4)); }); set(b_108206, NM(2033), t257429, SITE(166499)); t257429; });
Value out10_108207 = ({ const Value t257431 = ({ Value t257430 = G.OUTS_5216; element(t257430, element(a2_108199, 7.0)); }); truthy(t257431) ? t257431 : TX(2); });
if (truthy(out10_108207)) {
{
(void)({ const Value t257432 = out10_108207; set(b_108206, NM(143), t257432, SITE(166500)); t257432; });
(void)({ const Value t257433 = get(get(H7_108200, NM(219), SITE(166501)), NM(174), SITE(166502)); set(b_108206, NM(3753), t257433, SITE(166503)); t257433; });
}
} else {
{
(void)({ const Value t257435 = ({ const Value t257434[] = {a2_108199, Value(3.0), Value(1.0), Value(36000.0), Value(10000.0)}; call(G.num5_5221, undefined, t257434, uint32_t(5)); }); set(b_108206, NM(502), t257435, SITE(166504)); t257435; });
(void)({ const Value t257436 = get(b_108206, NM(502), SITE(166505)); set(b_108206, NM(732), t257436, SITE(166506)); t257436; });
}
}
if (truthy(get(b_108206, NM(1606), SITE(166507)))) {
(void)({ const bool t257437 = true; set(self, NM(1751), Value(t257437), SITE(166508)); t257437; });
}
}
} else {
if (({ Value t257438 = element(a2_108199, 0.0); equal(t257438, get(S44_108201, NM(3908), SITE(166509))); })) {
(void)({ const Value t257439 = self; ({ const Value t257440[] = {H7_108200, a2_108199}; invoke(t257439, NM(1451), SITE(166510), t257440, uint32_t(2)); }); });
} else {
if (((((({ Value t257441 = element(a2_108199, 0.0); equal(t257441, get(S44_108201, NM(3909), SITE(166511))); }) && !truthy(get(self, NM(2415), SITE(166512)))) && less(element(a2_108199, 2.0), Value(0.0), 3)) && less(element(a2_108199, 2.0), Value(1000000.0), 0)) && less(lengthOf(a2_108199, SITE(166513)), Value(8.0), 1))) {
{
Value t_108208 = ({ const Value t257443 = ({ const Value t257442[] = {a2_108199, Value(8.0), Value(120.0)}; call(G.word4_5219, undefined, t257442, uint32_t(3)); }); ({ const Value t257444[] = {TX(254)}; invoke(t257443, NM(20), SITE(166514), t257444, uint32_t(1)); }); });
(void)({ const Value t257445 = get(H7_108200, NM(1186), SITE(166515)); ({ const Value t257446[] = {element(a2_108199, 2.0), made(SHAPE(2529), {({ const Value t257447 = self; ({ const Value t257448[] = {element(a2_108199, 3.0)}; invoke(t257447, NM(81), SITE(166516), t257448, uint32_t(1)); }); }), ({ const Value t257449[] = {a2_108199, Value(4.0), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5221, undefined, t257449, uint32_t(5)); }), ({ const Value t257450[] = {a2_108199, Value(5.0), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5221, undefined, t257450, uint32_t(5)); }), ({ const Value t257451[] = {a2_108199, Value(6.0), Value(0.5), Value(3.0), Value(100.0)}; call(G.num5_5221, undefined, t257451, uint32_t(5)); }), ({ const Value t257452[] = {a2_108199, Value(7.0), Value(200.0), Value(60000.0)}; call(G.num5_5221, undefined, t257452, uint32_t(4)); }), element(t_108208, 0.0), ({ const Value t257453 = element(t_108208, 1.0); truthy(t257453) ? t257453 : TX(2); }), element(t_108208, 2.0), element(t_108208, 3.0), ({ const Value t257454 = element(t_108208, 4.0); truthy(t257454) ? t257454 : TX(2); }), ({ const Value t257455 = element(t_108208, 5.0); truthy(t257455) ? t257455 : TX(2); })})}; invoke(t257445, NM(307), SITE(166517), t257446, uint32_t(2)); }); });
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
// constructor 157060
Value w18370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257837 = c[0]; if (t257837.undef()) t257837 = Value(object()); Value o_108319 = t257837; 
(void)({ const Value t257838 = self; ({ const Value t257839[] = {o_108319}; invoke(t257838, NM(1960), SITE(166887), t257839, uint32_t(1)); }); });
(void)({ const Value t257840 = self; invoke(t257840, NM(1390), SITE(166888), nullptr, uint32_t(0)); });
return self;
}
// function 157236
Value w18383(const Call& c) { (void)c;   const Value i_108393 = c.fn->held_()[0];  Value c2_108394 = c[0]; 
return Value(equal(get(c2_108394, NM(495), SITE(167093)), i_108393));
}
// page 158323
Value w18485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_108858 = c[0]; 
const Value t259361 = get(self, NM(60), SITE(168395)); needObject(t259361); Value ask2_108859 = get(t259361, NM(774), SITE(168396)); Value group8_108860 = get(t259361, NM(2328), SITE(168397)); Value line10_108861 = get(t259361, NM(49), SITE(168398)); Value distance2_108862 = get(t259361, NM(3956), SITE(168399)); Value S44_108863 = get(t259361, NM(846), SITE(168400)); Value esc4_108864 = get(t259361, NM(3945), SITE(168401)); Value n3_108865 = get(self, NM(1392), SITE(168402)); Value place9_108868 = (truthy(n3_108865) ? get(n3_108865, NM(1136), SITE(168403)) : Value(G.FAILED_5293));
if (!equal(place9_108868, Value(G.TOGETHER_5292))) {
{
return glue({TX(14348), ({ const Value t259362[] = {TX(14349), against_108858, ({ const Value t259363 = self; invoke(t259363, NM(1558), SITE(168404), nullptr, uint32_t(0)); })}; call(group8_108860, undefined, t259362, uint32_t(3)); }), TX(14350), ({ const Value t259364[] = {(equal(get(self, NM(2526), SITE(168405)), TX(14299)) ? TX(14300) : TX(14351)), ({ const Value t259365 = self; ({ const Value t259366[] = {Value(5.0)}; invoke(t259365, NM(686), SITE(168406), t259366, uint32_t(1)); }); })}; call(group8_108860, undefined, t259364, uint32_t(2)); }), TX(2848)});
}
}
Value host5_108869 = get(n3_108865, NM(3936), SITE(168407)); Value i_108870 = get(n3_108865, NM(2027), SITE(168408)); Value level2_108871 = ({ Value t259368; t259368 = ({ const Value t259372 = ({ Value t259371 = G.LEVELS3_4795; element(t259371, num(({ const Value t259369 = n3_108865; ({ const Value t259370[] = {TX(3248)}; invoke(t259369, NM(2028), SITE(168409), t259370, uint32_t(1)); }); }))); }); if (t259372.none()) goto L259367; get(t259372, NM(91), SITE(168410)); }); L259367: t259368; }); Value site_108872 = (truthy(({ const Value t259378 = ({ const Value t259376 = global(NM(50), SITE(168413)); ({ const Value t259377[] = {G.SITES_4393}; invoke(t259376, NM(112), SITE(168414), t259377, uint32_t(1)); }); }); ({ const Value t259379[] = {({ const Value t259380 = n3_108865; ({ const Value t259381[] = {TX(5043)}; invoke(t259380, NM(3953), SITE(168415), t259381, uint32_t(1)); }); })}; invoke(t259378, NM(443), SITE(168416), t259379, uint32_t(1)); }); })) ? get(({ Value t259375 = G.SITES_4393; element(t259375, ({ const Value t259373 = n3_108865; ({ const Value t259374[] = {TX(5043)}; invoke(t259373, NM(3953), SITE(168411), t259374, uint32_t(1)); }); })); }), NM(91), SITE(168412)) : TX(2)); Value LIGHTS3_108873 = listed({TX(14352), TX(14353)}); Value head6_108874 = ({ const Value t259382 = get(self, NM(60), SITE(168417)); invoke(t259382, NM(3957), SITE(168418), nullptr, uint32_t(0)); });
return glue({TX(14348), ({ const Value t259383[] = {TX(14349), (truthy(host5_108869) ? ({ const Value t259384 = get(self, NM(60), SITE(168419)); invoke(t259384, NM(1136), SITE(168420), nullptr, uint32_t(0)); }) : ({ const Value t259385[] = {TX(14354), TX(2898), f18486(site_108872)}; call(line10_108861, undefined, t259385, uint32_t(3)); })), (truthy(host5_108869) ? ({ const Value t259386[] = {TX(14355)}; call(distance2_108862, undefined, t259386, uint32_t(1)); }) : ({ const Value t259387[] = {TX(14356), TX(14355), f18486(({ const Value t259393 = ({ Value t259389; t259389 = ({ const Value t259392 = ({ const Value t259390 = G.DIST2_24; ({ const Value t259391[] = {Value(function(w18488, "", 1, {n3_108865}, 2))}; invoke(t259390, NM(208), SITE(168421), t259391, uint32_t(1)); }); }); if (t259392.none()) goto L259388; get(t259392, NM(91), SITE(168422)); }); L259388: t259389; }); truthy(t259393) ? t259393 : TX(2); }))}; call(line10_108861, undefined, t259387, uint32_t(3)); })), against_108858}; call(group8_108860, undefined, t259383, uint32_t(4)); }), TX(14350), ({ const Value t259394[] = {glue({TX(14357), get(self, NM(425), SITE(168423))}), ({ const Value t259395[] = {TX(14340), get(self, NM(425), SITE(168424)), f18486(((looseEqual(i_108870, null) || !truthy(element(get(get(self, NM(60), SITE(168427)), NM(1508), SITE(168428)), i_108870))) ? TX(14342) : glue({({ const Value t259396[] = {({ const Value t259397 = get(self, NM(60), SITE(168425)); ({ const Value t259398[] = {i_108870}; invoke(t259397, NM(3937), SITE(168426), t259398, uint32_t(1)); }); })}; call(esc4_108864, undefined, t259396, uint32_t(1)); }), (truthy(level2_108871) ? glue({TX(2834), level2_108871}) : TX(2))})))}; call(line10_108861, undefined, t259395, uint32_t(3)); }), (truthy(host5_108869) ? ({ const Value t259399[] = {TX(3654), TX(14358), LIGHTS3_108873, get(S44_108863, NM(1894), SITE(168429))}; call(ask2_108859, undefined, t259399, uint32_t(4)); }) : ({ const Value t259400[] = {TX(14359), TX(14358), f18486(element(LIGHTS3_108873, (truthy(get(n3_108865, NM(1894), SITE(168430))) ? 1.0 : 0.0)))}; call(line10_108861, undefined, t259400, uint32_t(3)); })), (truthy(host5_108869) ? ({ const Value t259401[] = {TX(278), TX(14360), listed({listed({Value(0.0), TX(14361)}), listed({Value(1.0), TX(14362)})}), get(self, NM(255), SITE(168431))}; call(ask2_108859, undefined, t259401, uint32_t(4)); }) : ({ const Value t259402[] = {TX(14363), TX(14360), f18486(({ const Value t259403 = head6_108874; truthy(t259403) ? t259403 : TX(14361); }))}; call(line10_108861, undefined, t259402, uint32_t(3)); })), ({ const Value t259404[] = {TX(14343), (truthy(get(n3_108865, NM(15), SITE(168438))) ? glue({TX(14364), get(n3_108865, NM(3958), SITE(168432)), TX(14365), get(n3_108865, NM(3959), SITE(168433)), TX(67), get(self, NM(425), SITE(168434))}) : (truthy(get(n3_108865, NM(3960), SITE(168437))) ? glue({get(self, NM(425), SITE(168435)), TX(14366)}) : glue({get(self, NM(425), SITE(168436)), TX(14367)}))), f18487(TX(5030), TX(14368), undefined)}; call(line10_108861, undefined, t259404, uint32_t(3)); })}; call(group8_108860, undefined, t259394, uint32_t(5)); }), TX(2848)});
}
// function 158329
Value w18488(const Call& c) { (void)c;   const Value n3_108865 = c.fn->held_()[0];  Value q2_108879 = c[0]; 
return Value((std::fabs(({ Value t259405 = get(q2_108879, NM(302), SITE(168439)); (num(t259405) - num(get(n3_108865, NM(1852), SITE(168440)))); })) < 1.0));
}
// function 159178
Value w18559(const Call& c) { (void)c;     Value a2_109113 = c[0]; Value b_109114 = c[1]; 
return add(a2_109113, b_109114);
}
// function 159649
Value w18703(const Call& c) { Globals& G = *now_; (void)c;     Value e_109371 = c[0]; 
return Value((({ Value t261780 = ({ const Value t261777[] = {e_109371, TX(14451), TX(2100), TX(13074), TX(622)}; call(G.at16_5326, undefined, t261777, uint32_t(5)); }); (num(t261780) * num(({ const Value t261778 = e_109371; ({ const Value t261779[] = {Value((-3.0)), Value(2.0)}; invoke(t261778, NM(651), SITE(170535), t261779, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159660
Value w18713(const Call& c) { (void)c;     Value e_109381 = c[0]; 
return Value((({ Value t261842 = ({ const Value t261838 = e_109381; ({ const Value t261839[] = {TX(492), TX(628), TX(3653)}; invoke(t261838, NM(81), SITE(170566), t261839, uint32_t(3)); }); }); (num(t261842) * num(({ const Value t261840 = e_109381; ({ const Value t261841[] = {Value((-1.0)), Value(4.0)}; invoke(t261840, NM(651), SITE(170567), t261841, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159725
Value w18774(const Call& c) { Globals& G = *now_; (void)c;     Value e_109442 = c[0]; 
return Value((({ Value t262340 = ({ const Value t262339[] = {e_109442, TX(610), TX(14437), TX(11665), TX(14484), TX(1967), TX(2273), TX(14466), TX(14455)}; call(G.at16_5326, undefined, t262339, uint32_t(9)); }); (num(t262340) * (equal(get(e_109442, NM(650), SITE(170777)), TX(14455)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 159852
Value w18841(const Call& c) { (void)c;     Value e_109517 = c[0]; 
return Value((({ double t262619 = ({ Value t262616 = ({ const Value t262612 = e_109517; ({ const Value t262613[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262612, NM(81), SITE(170916), t262613, uint32_t(4)); }); }); (num(t262616) * num(({ const Value t262614 = e_109517; ({ const Value t262615[] = {Value((-2.0)), Value(3.0)}; invoke(t262614, NM(651), SITE(170917), t262615, uint32_t(2)); }); }))); }); (t262619 * num(add(({ const Value t262617 = e_109517; ({ const Value t262618[] = {Value(20.0), Value(170.0)}; invoke(t262617, NM(678), SITE(170918), t262618, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 159926
Value w18911(const Call& c) { (void)c;     Value e_109587 = c[0]; 
return Value(({ Value t263114 = ({ const Value t263109 = e_109587; ({ const Value t263110[] = {TX(3653), TX(628), TX(492), TX(34), TX(496)}; invoke(t263109, NM(81), SITE(171184), t263110, uint32_t(5)); }); }); (num(t263114) * ({ double t263113 = ({ double t263112 = ({ double t263111 = (num(get(e_109587, NM(4064), SITE(171185))) * 2.0); (t263111 + (0.5 * num(get(e_109587, NM(576), SITE(171186))))); }); (t263112 + (0.7 * num(get(e_109587, NM(426), SITE(171187))))); }); (t263113 + (0.08 * num(get(e_109587, NM(607), SITE(171188))))); })); }));
}
// function 159974
Value w18959(const Call& c) { Globals& G = *now_; (void)c;     Value e_109635 = c[0]; 
return Value(({ double t263456 = ({ double t263454 = ({ double t263453 = ({ Value t263450 = ({ const Value t263447 = e_109635; ({ const Value t263448[] = {Value(140.0), Value(215.0)}; invoke(t263447, NM(678), SITE(171372), t263448, uint32_t(2)); }); }); (num(t263450) * num(({ Value t263449 = get(e_109635, NM(426), SITE(171373)); add(t263449, get(e_109635, NM(607), SITE(171374))); }))); }); (t263453 * num(({ const Value t263451 = e_109635; ({ const Value t263452[] = {TX(179)}; invoke(t263451, NM(81), SITE(171375), t263452, uint32_t(1)); }); }))); }); (t263454 * double(less(get(e_109635, NM(140), SITE(171376)), Value(1400.0), 0))); }); (t263456 * num(({ const Value t263455[] = {get(e_109635, NM(490), SITE(171377)), Value(10.0), Value(15.0)}; call(G.up4_5346, undefined, t263455, uint32_t(3)); }))); }));
}
// function 161079
Value w19106(const Call& c) { (void)c;   const Value H7_110138 = c.fn->held_()[0];  Value k2_110154 = c[0]; 
return element(element(H7_110138, k2_110154), 1.0);
}
// cue 161134
Value w19115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110171 = c[0]; Value wait_110172 = c[1]; Value dB_110173 = c[2]; Value t265564 = c[3]; if (t265564.undef()) t265564 = Value(object()); const Value t265565 = t265564; needObject(t265565); Value t265566 = get(t265565, NM(971), SITE(173304)); if (t265566.undef()) t265566 = Value(0.0); Value pan3_110174 = t265566; Value t265567 = get(t265565, NM(57), SITE(173305)); if (t265567.undef()) t265567 = Value(0.0); Value far8_110175 = t265567; Value t265568 = get(t265565, NM(1715), SITE(173306)); if (t265568.undef()) t265568 = null; Value rate_110176 = t265568; Value t265569 = get(t265565, NM(2328), SITE(173307)); if (t265569.undef()) t265569 = TX(2); Value group8_110177 = t265569; Value t265570 = get(t265565, NM(4010), SITE(173308)); if (t265570.undef()) t265570 = Value(1.0); Value pri_110178 = t265570; Value t265571 = get(t265565, NM(550), SITE(173309)); if (t265571.undef()) t265571 = Value(0.0); Value d_110179 = t265571; Value t265572 = get(t265565, NM(708), SITE(173310)); if (t265572.undef()) t265572 = Value(0.0); Value bend4_110180 = t265572; Value t265573 = get(t265565, NM(2542), SITE(173311)); if (t265573.undef()) t265573 = Value(false); Value radio3_110181 = t265573; 
if ((!truthy(element(get(self, NM(3979), SITE(173312)), k_110171)) || less(get(self, NM(500), SITE(173313)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t265574 = get(self, NM(142), SITE(173314)); ({ const Value t265575[] = {made(SHAPE(2632), {k_110171, add(get(self, NM(174), SITE(173315)), wait_110172), dB_110173, ({ const Value t265576[] = {pan3_110174, Value((-1.0)), Value(1.0)}; call(G.lim5_5358, undefined, t265576, uint32_t(3)); }), far8_110175, ({ const Value t265578 = rate_110176; !t265578.none() ? t265578 : Value((0.985 + (0.03 * num(({ const Value t265577 = self; invoke(t265577, NM(1383), SITE(173316), nullptr, uint32_t(0)); }))))); }), group8_110177, pri_110178, d_110179, bend4_110180, radio3_110181})}; invoke(t265574, NM(2), SITE(173317), t265575, uint32_t(1)); }); });
if (truthy(({ const Value t265580 = ({ const Value t265579 = self; invoke(t265579, NM(4030), SITE(173318), nullptr, uint32_t(0)); }); !truthy(t265580) ? t265580 : Value(equal(get(get(get(self, NM(140), SITE(173319)), NM(2205), SITE(173320)), NM(777), SITE(173321)), TX(14432))); }))) {
(void)({ const Value t265581 = self; ({ const Value t265582[] = {k_110171}; invoke(t265581, NM(1321), SITE(173322), t265582, uint32_t(1)); }); });
}
return undefined;
}
// F6 161262
Value f19137(Value type_110226, Value f3_110227, Value q2_110228, Value c2_110217) { 
Value b_110229 = ({ const Value t265829 = c2_110217; invoke(t265829, NM(4045), SITE(173601), nullptr, uint32_t(0)); });
(void)({ const Value t265830 = type_110226; set(b_110229, NM(199), t265830, SITE(173602)); t265830; });
(void)({ const Value t265831 = f3_110227; set(get(b_110229, NM(4046), SITE(173603)), NM(114), t265831, SITE(173604)); t265831; });
if (truthy(q2_110228)) {
(void)({ const Value t265832 = q2_110228; set(get(b_110229, NM(1253), SITE(173605)), NM(114), t265832, SITE(173606)); t265832; });
}
return b_110229;
}
// function 161902
Value w19193(const Call& c) { (void)c;   const Value c2_110504 = c.fn->held_()[0]; const Value b_110507 = c.fn->held_()[1];  Value ok2_110515 = c[0]; Value no_110516 = c[1]; 
Value p_110517 = ({ const Value t266710 = c2_110504; ({ const Value t266711[] = {b_110507, ok2_110515, no_110516}; invoke(t266710, NM(4047), SITE(174444), t266711, uint32_t(3)); }); });
(void)({ Value t266713; t266713 = ({ const Value t266714 = p_110517; if (t266714.none()) goto L266712; const Value t266715 = get(t266714, NM(1332), SITE(174445)); if (t266715.none()) goto L266712; ({ const Value t266716[] = {ok2_110515, no_110516}; call(t266715, t266714, t266716, uint32_t(2)); }); }); L266712: t266713; });
return undefined;
}
// says 162706
Value w19333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110939 = c[0]; Value w_110940 = c[1]; 
Value T6_110941 = get(self, NM(2503), SITE(175542));
if (truthy(T6_110941)) {
(void)({ Value t267955 = get(T6_110941, NM(103), SITE(175543)); Value t267956 = ({ const Value t267949 = get(self, NM(296), SITE(175544)); ({ const Value t267950[] = {get(get(self, NM(1778), SITE(175545)), NM(7), SITE(175546))}; invoke(t267949, NM(477), SITE(175547), t267950, uint32_t(1)); }); }); double t267957 = ({ Value t267951 = get(get(self, NM(296), SITE(175548)), NM(8), SITE(175549)); (num(t267951) - (1.92 * num(get(get(self, NM(296), SITE(175550)), NM(152), SITE(175551))))); }); f5465(x_110939, t267955, t267956, t267957, w_110940, ({ Value t267954 = ({ const Value t267952[] = {Value((num(get(T6_110941, NM(174), SITE(175552))) * 4.0))}; call(G.clamp26_5401, undefined, t267952, uint32_t(1)); }); (num(t267954) * num(({ const Value t267953[] = {Value(((3.4 - num(get(T6_110941, NM(174), SITE(175553)))) * 6.0))}; call(G.clamp26_5401, undefined, t267953, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// X 164279
Value f19479(Value q2_111851, Value box11_111835, Value K2_111833, Value s2_111837, Value k_111838) { 
return ({ Value t270475 = ({ Value t270474 = get(box11_111835, NM(7), SITE(177575)); add(t270474, Value(({ Value t270473 = get(box11_111835, NM(4), SITE(177576)); (num(t270473) * num(get(K2_111833, NM(81), SITE(177577)))); }))); }); add(t270475, Value(((num(q2_111851) - num(s2_111837)) * num(k_111838)))); });
}
// clamp35 166673
Value w19676(const Call& c) { (void)c;     Value x_112787 = c[0]; Value t273218 = c[1]; if (t273218.undef()) t273218 = Value(0.0); Value a2_112788 = t273218; Value t273219 = c[2]; if (t273219.undef()) t273219 = Value(1.0); Value b_112789 = t273219; 
return (less(x_112787, a2_112788, 0) ? a2_112788 : (less(x_112787, b_112789, 1) ? b_112789 : x_112787));
}
// waits 166950
Value w19703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2592), SITE(180659)))) {
return made(SHAPE(2485), {get(self, NM(2592), SITE(180660))});
}
return ((!truthy(get(self, NM(1849), SITE(180665))) || !truthy(get(self, NM(500), SITE(180666)))) ? null : (truthy(get(self, NM(1595), SITE(180664))) ? ({ const Value t273564 = get(self, NM(1595), SITE(180661)); invoke(t273564, NM(1713), SITE(180662), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(143), SITE(180663))) ? null : made(SHAPE(2382), {G.START_252}))));
}
// function 167777
Value w19783(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0];  Value s2_113281 = c[0]; Value q2_113282 = c[1]; 
return add(add(s2_113281, f19782(q2_113282, x_113137)), Value(9.0));
}
// clock 169099
Value w19928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113862 = c[0]; Value used_113863 = c[1]; 
Value now4_113864 = ({ const Value t276720 = global(NM(218), SITE(184063)); invoke(t276720, NM(219), SITE(184064), nullptr, uint32_t(0)); });
(void)({ const Value t276721 = get(p_113862, NM(2679), SITE(184065)); ({ const Value t276722[] = {Value(function(w19929, "", 2, {used_113863, now4_113864, self}, 2))}; invoke(t276721, NM(21), SITE(184066), t276722, uint32_t(1)); }); });
if (({ Value t276726 = get(self, NM(16), SITE(184067)); !equal(t276726, ({ Value t276724; t276724 = ({ const Value t276725 = get(self, NM(3577), SITE(184068)); if (t276725.none()) goto L276723; get(t276725, NM(267), SITE(184069)); }); L276723: t276724; })); })) {
(void)({ const Value t276736 = made(SHAPE(2772), {get(self, NM(16), SITE(184070)), ({ const Value t276727[] = {({ const Value t276734 = ({ const Value t276732 = ({ const Value t276730 = ({ const Value t276728 = global(NM(50), SITE(184071)); ({ const Value t276729[] = {get(self, NM(16), SITE(184072))}; invoke(t276728, NM(1411), SITE(184073), t276729, uint32_t(1)); }); }); ({ const Value t276731[] = {G.codes_5586}; invoke(t276730, NM(206), SITE(184074), t276731, uint32_t(1)); }); }); ({ const Value t276733[] = {Value(function(w19930, "", 1, {}, 2))}; invoke(t276732, NM(70), SITE(184075), t276733, uint32_t(1)); }); }); ({ const Value t276735[] = {Value(function(w19931, "", 1, {}, 2))}; invoke(t276734, NM(16), SITE(184076), t276735, uint32_t(1)); }); })}; construct(global(NM(306), SITE(184077)), t276727, uint32_t(1)); })}); set(self, NM(3577), t276736, SITE(184078)); t276736; });
}
return undefined;
}
// on3 169875
Value w19983(const Call& c) { (void)c;     Value g_114136 = c[0]; Value dt_114137 = c[1]; 
(void)({ const Value t277662 = g_114136; const Value t277664 = get(t277662, NM(1236), SITE(184950)); const Value t277665 = add(t277664, dt_114137); set(t277662, NM(1236), t277665, SITE(184951)); t277665; });
if (less(get(g_114136, NM(1236), SITE(184952)), Value(0.25), 0)) {
{
Value v_114138 = get(g_114136, NM(296), SITE(184953));
(void)({ const Value t277666 = g_114136; const Value t277668 = get(t277666, NM(296), SITE(184954)); const Value t277669 = add(t277668, Value((num(get(g_114136, NM(60), SITE(184955))) * num(dt_114137)))); set(t277666, NM(296), t277669, SITE(184956)); t277669; });
if ((less(v_114138, Value(0.0), 1) && less(get(g_114136, NM(296), SITE(184957)), Value(0.0), 0))) {
(void)({ const double t277670 = 0.0; set(g_114136, NM(296), Value(t277670), SITE(184958)); t277670; });
}
}
}
if (less(get(g_114136, NM(1236), SITE(184959)), Value(0.3), 1)) {
(void)({ const Value t277671 = g_114136; const Value t277673 = get(t277671, NM(850), SITE(184960)); const double t277674 = (num(t277673) * std::exp(((-num(dt_114137)) / 0.15))); set(t277671, NM(850), Value(t277674), SITE(184961)); t277674; });
}
(void)({ const Value t277675 = g_114136; const Value t277677 = get(t277675, NM(103), SITE(184962)); const Value t277678 = add(t277677, Value((num(get(g_114136, NM(296), SITE(184963))) * num(dt_114137)))); set(t277675, NM(103), t277678, SITE(184964)); t277678; });
(void)({ const Value t277679 = g_114136; const Value t277681 = get(t277679, NM(8), SITE(184965)); const Value t277682 = add(t277681, Value((num(get(g_114136, NM(850), SITE(184966))) * num(dt_114137)))); set(t277679, NM(8), t277682, SITE(184967)); t277682; });
return undefined;
}
// night9 172010
Value w20314(const Call& c) { (void)c;     Value x_114628 = c[0]; 
return Value(equal(({ Value t278684; t278684 = ({ const Value t278685 = get(get(x_114628, NM(103), SITE(186365)), NM(2197), SITE(186366)); if (t278685.none()) goto L278683; get(t278685, NM(101), SITE(186367)); }); L278683: t278684; }), TX(3238)));
}
// trapOf 172864
Value w20414(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114800 = c[0]; Value et_114801 = c[1]; Value t278917 = c[2]; if (t278917.undef()) t278917 = Value(2.0); Value dist_114802 = t278917; 
return Value((({ Value t278920 = element(get(({ Value t278918 = G.T5_5725; element(t278918, get(car3_114800, NM(495), SITE(186529))); }), NM(2022), SITE(186530)), dist_114802); (num(t278920) * num(element(get(({ Value t278919 = G.T5_5725; element(t278919, get(car3_114800, NM(495), SITE(186531))); }), NM(2021), SITE(186532)), dist_114802))); }) / num(et_114801)));
}
// shortK 172869
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value i_114807 = c[0]; 
return Value((truthy(element(G.T5_5725, i_114807)) ? (1.0 - ({ double t278939 = ({ double t278938 = G.SHORT5_5811; (t278938 / (num(element(get(element(G.T5_5725, i_114807), NM(2022), SITE(186538)), 2.0)) / 3.6)); }); (t278939 / num(element(get(element(G.T5_5725, i_114807), NM(2021), SITE(186539)), 2.0))); })) : 1.0));
}
// ok 173466
Value w20599(const Call& c) { (void)c;      
return Value(true);
}
// bottle 173904
Value w20651(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115194 = c[0]; Value id_115195 = c[1]; 
(void)({ const Value t279938[] = {s2_115194}; call(G.free2_5897, undefined, t279938, uint32_t(1)); });
Value c2_115196 = ({ const Value t279939[] = {s2_115194, id_115195}; call(G.own8_5824, undefined, t279939, uint32_t(2)); });
(void)({ const Value t279940[] = {({ const Value t279944 = ({ Value t279942; t279942 = get(({ const Value t279943 = c2_115196; if (t279943.none()) goto L279941; get(t279943, NM(798), SITE(187278)); }), NM(2289), SITE(187279)); L279941: t279942; }); !truthy(t279944) ? t279944 : Value(less(get(c2_115196, NM(908), SITE(187280)), Value(5.0), 0)); }), TX(16085)}; call(G.need2_5896, undefined, t279940, uint32_t(2)); });
(void)({ const Value t279945[] = {s2_115194, Value(90.0)}; call(G.cash_5899, undefined, t279945, uint32_t(2)); });
(void)f5767(s2_115194, Value((-90.0)), TX(3193));
(void)({ const double t279946 = 5.0; set(c2_115196, NM(908), Value(t279946), SITE(187281)); t279946; });
return undefined;
}
// function 174547
Value w20739(const Call& c) { Globals& G = *now_; (void)c;     const Value t280712 = listOf(c[0]); Value k_115399 = element(t280712, 0.0); Value v_115400 = element(t280712, 1.0); 
return glue({k_115399, TX(67), ({ const Value t280713[] = {v_115400}; call(G.money_5709, undefined, t280713, uint32_t(1)); })});
}
// function 175560
Value w20804(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115533 = c[0]; 
return ({ const Value t281069[] = {glue({TX(16312), ({ const Value t281070[] = {get(c2_115533, NM(495), SITE(188287))}; call(G.the_5730, undefined, t281070, uint32_t(1)); })}), listed({TX(16313), get(c2_115533, NM(80), SITE(188288))}), made(SHAPE(2846), {Value(G.RUNIN_5772), glue({Value(Jround((800.0 - num(get(c2_115533, NM(1620), SITE(188289)))))), TX(16314)}), Value(1.0)})}; call(G.ch_5966, undefined, t281069, uint32_t(3)); });
}
// season 175644
Value w20838(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115620 = c[0]; 
Value o_115621 = get(s2_115620, NM(159), SITE(188764)); Value k_115622 = ({ const Value t281561 = ({ const Value t281559 = ({ const Value t281557 = global(NM(50), SITE(188765)); ({ const Value t281558[] = {get(o_115621, NM(2164), SITE(188766))}; invoke(t281557, NM(71), SITE(188767), t281558, uint32_t(1)); }); }); ({ const Value t281560[] = {Value(function(w20839, "", 1, {}, 2))}; invoke(t281559, NM(70), SITE(188768), t281560, uint32_t(1)); }); }); ({ const Value t281562[] = {Value(function(w20840, "", 2, {}, 2))}; invoke(t281561, NM(78), SITE(188769), t281562, uint32_t(1)); }); }); Value c2_115623 = element(get(s2_115620, NM(1508), SITE(188770)), 0.0);
return made(SHAPE(2872), {TX(14676), (truthy(lengthOf(get(o_115621, NM(107), SITE(188771)), SITE(188772))) ? TX(16487) : TX(2)), (truthy(get(o_115621, NM(2383), SITE(188774))) ? TX(16488) : glue({TX(16489), get(o_115621, NM(678), SITE(188773))})), ({ Value t281567 = (truthy(get(o_115621, NM(2383), SITE(188775))) ? TX(16490) : TX(2)); add(t281567, ({ const Value t281565 = ({ const Value t281563 = get(o_115621, NM(210), SITE(188776)); ({ const Value t281564[] = {Value(function(w20841, "", 1, {o_115621}, 2))}; invoke(t281563, NM(70), SITE(188777), t281564, uint32_t(1)); }); }); ({ const Value t281566[] = {TX(67)}; invoke(t281565, NM(17), SITE(188778), t281566, uint32_t(1)); }); })); }), ({ Arr* t281568 = array(2); spread(t281568, ({ const Value t281569 = k_115622; ({ const Value t281570[] = {Value(function(w20842, "", 1, {}, 2))}; invoke(t281569, NM(16), SITE(188779), t281570, uint32_t(1)); }); })); t281568->push(listed({TX(16491), ({ const Value t281571[] = {({ const Value t281572[] = {({ const Value t281573 = k_115622; ({ const Value t281574[] = {Value(function(w20843, "", 1, {}, 2))}; invoke(t281573, NM(16), SITE(188780), t281574, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t281572, uint32_t(1)); })}; call(G.money_5709, undefined, t281571, uint32_t(1)); })})); Value{t281568}; }), listed({made(SHAPE(848), {TX(16492), TX(16493), listed({({ const Value t281575[] = {TX(16494), listed({TX(4371), TX(1076)}), made(SHAPE(2873), {Value(G.WINTERPAY_5770), Value(true)})}; call(G.ch_5966, undefined, t281575, uint32_t(3)); }), ({ const Value t281576[] = {TX(16495), listed({TX(4371), TX(16496)}), made(SHAPE(853), {(truthy(({ const Value t281582 = get(s2_115620, NM(1508), SITE(188784)); ({ const Value t281583[] = {Value(function(w20844, "", 1, {}, 2))}; invoke(t281582, NM(73), SITE(188785), t281583, uint32_t(1)); }); })) ? ({ const Value t281577[] = {element(({ const Value t281580 = ({ const Value t281578 = get(s2_115620, NM(1508), SITE(188781)); ({ const Value t281579[] = {Value(function(w20845, "", 1, {}, 2))}; invoke(t281578, NM(70), SITE(188782), t281579, uint32_t(1)); }); }); ({ const Value t281581[] = {Value(function(w20846, "", 2, {}, 2))}; invoke(t281580, NM(78), SITE(188783), t281581, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_5946, undefined, t281577, uint32_t(1)); }) : Value(0.0)), TX(16497), (truthy(({ const Value t281584 = get(s2_115620, NM(1508), SITE(188786)); ({ const Value t281585[] = {Value(function(w20847, "", 1, {}, 2))}; invoke(t281584, NM(73), SITE(188787), t281585, uint32_t(1)); }); })) ? TX(2) : TX(3922))})}; call(G.ch_5966, undefined, t281576, uint32_t(3)); }), ({ const Value t281586[] = {TX(16498), listed({TX(4371), TX(608)}), made(SHAPE(853), {Value(G.SOUTH3_5771), glue({TX(16499), Value(Jround((num(get(({ const Value t281587[] = {s2_115620}; call(G.southern_5947, undefined, t281587, uint32_t(1)); }), NM(124), SITE(188788))) * 100.0))), TX(16500), ({ const Value t281588[] = {get(({ const Value t281589[] = {s2_115620}; call(G.southern_5947, undefined, t281589, uint32_t(1)); }), NM(1075), SITE(188789))}; call(G.money_5709, undefined, t281588, uint32_t(1)); }), TX(16501)}), (truthy(({ const Value t281590 = get(s2_115620, NM(1508), SITE(188790)); ({ const Value t281591[] = {Value(function(w20848, "", 1, {}, 2))}; invoke(t281590, NM(73), SITE(188791), t281591, uint32_t(1)); }); })) ? TX(2) : TX(3925))})}; call(G.ch_5966, undefined, t281586, uint32_t(3)); })})})})});
}
// function 175668
Value w20865(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115640 = c.fn->held_()[0];  Value t_115669 = c[0]; 
return ({ const Value t281913[] = {({ const Value t281914[] = {get(c2_115640, NM(495), SITE(189106)), t_115669}; call(G.tyreName_5740, undefined, t281914, uint32_t(2)); }), listed({TX(3302), get(c2_115640, NM(80), SITE(189107)), t_115669}), made(SHAPE(2883), {({ const Value t281915[] = {get(c2_115640, NM(495), SITE(189108)), t_115669, get(get(c2_115640, NM(798), SITE(189109)), NM(62), SITE(189110))}; call(G.tyrePrice_5902, undefined, t281915, uint32_t(3)); }), glue({get(element(G.TYRES2_5739, t_115669), NM(742), SITE(189111)), TX(16582), get(element(G.TYRES2_5739, t_115669), NM(1083), SITE(189112)), TX(16583)})})}; call(G.ch_5966, undefined, t281913, uint32_t(3)); });
}
// function 175728
Value w20909(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115743 = c.fn->held_()[0];  const Value t282166 = listOf(c[0]); Value id_115744 = element(t282166, 0.0); Value r4_115745 = element(t282166, 1.0); 
Value m3_115746 = element(get(s2_115743, NM(2166), SITE(189397)), id_115744);
return made(SHAPE(2897), {TX(4931), get(r4_115745, NM(126), SITE(189398)), get(r4_115745, NM(126), SITE(189399)), ({ const Value t282167[] = {get(r4_115745, NM(495), SITE(189400))}; call(G.carName_5726, undefined, t282167, uint32_t(1)); }), glue({get(r4_115745, NM(49), SITE(189401)), TX(67), (truthy(({ Value t282168 = get(m3_115746, NM(4), SITE(189405)); add(t282168, get(m3_115746, NM(117), SITE(189406))); })) ? glue({TX(14364), get(m3_115746, NM(117), SITE(189402)), TX(2834), (equal(get(r4_115745, NM(4314), SITE(189403)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_115746, NM(4), SITE(189404)), TX(2883)}) : TX(16664)), (({ Value t282170 = get(m3_115746, NM(143), SITE(189407)); less(t282170, ({ const Value t282169[] = {s2_115743}; call(G.stamp2_5823, undefined, t282169, uint32_t(1)); }), 1); }) ? TX(16665) : TX(2)), (less(get(m3_115746, NM(2282), SITE(189408)), Value(3.0), 3) ? glue({TX(67), ({ const Value t282171[] = {({ const Value t282172[] = {r4_115745}; call(G.he_5781, undefined, t282172, uint32_t(1)); })}; call(G.cap3_5783, undefined, t282171, uint32_t(1)); }), TX(3411), ({ const Value t282173[] = {r4_115745}; call(G.his_5782, undefined, t282173, uint32_t(1)); }), TX(16666)}) : TX(2)), (truthy(get(m3_115746, NM(2285), SITE(189409))) ? glue({TX(67), ({ const Value t282174[] = {({ const Value t282175[] = {r4_115745}; call(G.he_5781, undefined, t282175, uint32_t(1)); })}; call(G.cap3_5783, undefined, t282174, uint32_t(1)); }), TX(3441)}) : TX(2))}), get(r4_115745, NM(495), SITE(189410)), Value(array())});
}
// constructor 175810
Value w20954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_115817 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_115818 = c[0]; 
(void)({ const Value t282321 = app_115818; set(self, NM(3851), t282321, SITE(189537)); t282321; });
(void)({ const Value t282322 = self; set(_Runs_115817->v, NM(219), t282322, SITE(189538)); t282322; });
(void)({ const Value t282323[] = {Value(function(w20955, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2548), SITE(189539)), undefined, t282323, uint32_t(2)); });
return self;
}
// function 177239
Value w21104(const Call& c) { (void)c;     Value c2_116237 = c[0]; 
return ({ const Value t283537 = get(c2_116237, NM(1613), SITE(190967)); ({ const Value t283538[] = {get(c2_116237, NM(7), SITE(190968))}; invoke(t283537, NM(2212), SITE(190969), t283538, uint32_t(1)); }); });
}
// function 177419
Value w21146(const Call& c) { (void)c;     Value q2_116325 = c[0]; 
return get(q2_116325, NM(174), SITE(191172));
}
// stove 177694
Value w21201(const Call& c) { Globals& G = *now_; (void)c;     Value p_116384 = c[0]; Value t_116385 = c[1]; Value t283848 = c[2]; if (t283848.undef()) t283848 = Value(object()); Value s2_116386 = t283848; 
double f3_116387 = (0.7 + ({ double t283849 = (0.3 * std::sin((num(t_116385) * 7.0))); (t283849 * std::sin((num(t_116385) * 4.3))); }));
(void)({ const Value t283850 = p_116384; ({ const Value t283851[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t283850, NM(239), SITE(191246), t283851, uint32_t(3)); }); });
for (Walk t283852(listed({Value(0.07), Value(0.35)})); t283852.next();) { Value a2_116388 = t283852.now();
(void)({ const Value t283853 = p_116384; ({ const Value t283854[] = {listed({listed({a2_116388, Value(0.0)}), listed({add(a2_116388, Value((less(a2_116388, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_6072, Value(0.035)}; invoke(t283853, NM(117), SITE(191247), t283854, uint32_t(3)); }); });
}
(void)({ const Value t283855 = p_116384; ({ const Value t283856[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_6072}; invoke(t283855, NM(61), SITE(191248), t283856, uint32_t(5)); }); });
(void)({ const Value t283857 = p_116384; ({ const Value t283858[] = {TX(16829), ({ const Value t283859 = p_116384; ({ const Value t283860[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16830)}), listed({Value(0.35), TX(16831)}), listed({Value(1.0), TX(5597)})}; invoke(t283859, NM(127), SITE(191249), t283860, uint32_t(7)); }); })}; invoke(t283857, NM(550), SITE(191250), t283858, uint32_t(2)); }); });
(void)({ const Value t283861 = p_116384; ({ const Value t283862[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16832)}; invoke(t283861, NM(61), SITE(191251), t283862, uint32_t(5)); }); });
(void)({ const Value t283863 = p_116384; ({ const Value t283864[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5789)}; invoke(t283863, NM(61), SITE(191252), t283864, uint32_t(5)); }); });
(void)({ const Value t283865 = p_116384; ({ const Value t283866[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16833)}; invoke(t283865, NM(61), SITE(191253), t283866, uint32_t(5)); }); });
(void)({ const Value t283867 = p_116384; ({ const Value t283868[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16834), Value(1.0), Value(0.02)}; invoke(t283867, NM(61), SITE(191254), t283868, uint32_t(7)); }); });
{ double n3_116389 = 0.0;
for (; (n3_116389 < 4.0); (n3_116389 = (n3_116389 + 1.0))) {
(void)({ const Value t283870 = p_116384; ({ const Value t283871[] = {Value((0.145 + (n3_116389 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(348), Value(double(i32((130.0 + (60.0 * f3_116387))) | i32(0.0))), TX(16835), Value((0.6 + (0.4 * f3_116387))), TX(22)}), Value(0.0)}; invoke(t283870, NM(61), SITE(191255), t283871, uint32_t(6)); }); });
} }
(void)({ const Value t283872 = p_116384; ({ const Value t283873[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_6069}; invoke(t283872, NM(171), SITE(191256), t283873, uint32_t(4)); }); });
(void)({ const Value t283874 = p_116384; ({ const Value t283875[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4366), Value(0.008)}; invoke(t283874, NM(117), SITE(191257), t283875, uint32_t(3)); }); });
(void)({ const Value t283876 = p_116384; ({ const Value t283877[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_116387))}; invoke(t283876, NM(524), SITE(191258), t283877, uint32_t(5)); }); });
return undefined;
}
// function 178438
Value w21288(const Call& c) { (void)c;   const Value i_116648 = c.fn->held_()[0]; const Value s2_116654 = c.fn->held_()[1];  Value p2_116661 = c[0]; 
return f2035(p2_116661, i_116648, ({ Obj* t284529 = object(2); t284529->put(NM(239), Value(0.0)); copyInto(t284529, s2_116654); Value{t284529}; }));
}
// function 178585
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116736 = c[0]; 
const Value t284744 = c2_116736; needObject(t284744); Value P15_116737 = get(t284744, NM(876), SITE(191874)); Value w_116738 = ({ const Value t284745[] = {TX(3159), get(P15_116737, NM(715), SITE(191875))}; construct(G.Way2_6036, t284745, uint32_t(2)); });
(void)({ const Value t284754 = ({ const Value t284752 = ({ const Value t284750 = ({ const Value t284748 = ({ const Value t284746 = w_116738; ({ const Value t284747[] = {Value(1.0)}; invoke(t284746, NM(169), SITE(191876), t284747, uint32_t(1)); }); }); ({ const Value t284749[] = {TX(500), Value(3.4), made(SHAPE(2940), {made(SHAPE(1697), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4247)})}; invoke(t284748, NM(1131), SITE(191877), t284749, uint32_t(3)); }); }); ({ const Value t284751[] = {TX(4669), Value(2.4), made(SHAPE(1039), {made(SHAPE(2941), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t284750, NM(1131), SITE(191878), t284751, uint32_t(3)); }); }); ({ const Value t284753[] = {TX(1261), Value(1.6)}; invoke(t284752, NM(1131), SITE(191879), t284753, uint32_t(2)); }); }); invoke(t284754, NM(101), SITE(191880), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116738, NM(174), SITE(191881)), listed({listed({Value(4.0), TX(3159), TX(16941)})}), ({ const Value t284755 = G.RING_6114; ({ const Value t284756[] = {Value(function(w21325, "", 1, {}, 2))}; invoke(t284755, NM(16), SITE(191882), t284756, uint32_t(1)); }); }), Value(function(w21326, "at", 1, {w_116738, P15_116737}, 2))});
}
// function 179168
Value w21421(const Call& c) { (void)c;   const Value r4_116869 = c.fn->held_()[0]; const Value c2_116863 = c.fn->held_()[1]; Box* n3_116867 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_116872 = c[0]; 
return ({ const Value t285114 = p_116872; ({ const Value t285115[] = {Value(0.0), Value(0.0), Value(function(w21422, "", 1, {r4_116869}, 2)), ({ double t285118 = ({ Value t285117 = get(c2_116863, NM(174), SITE(192202)); (num(t285117) * (1.4 + (1.2 * num(({ const Value t285116[] = {Value(3.0)}; call(r4_116869, undefined, t285116, uint32_t(1)); }))))); }); add(Value(t285118), n3_116867->v); })}; invoke(t285114, NM(664), SITE(192203), t285115, uint32_t(4)); }); });
}
// function 179783
Value w21470(const Call& c) { (void)c;   const Value q2_117000 = c.fn->held_()[0]; const Value c2_116999 = c.fn->held_()[1]; const Value d_116984 = c.fn->held_()[2];  Value p3_117001 = c[0]; 
return ({ const Value t285580 = p3_117001; ({ const Value t285581[] = {q2_117000, f21466(c2_116999, d_116984), Value(0.0)}; invoke(t285580, NM(550), SITE(192465), t285581, uint32_t(3)); }); });
}
// function 179825
Value w21481(const Call& c) { (void)c;   const double o_117023 = num(c.fn->held_()[0]);  Value p2_117027 = c[0]; 
(void)({ const Value t285621 = p2_117027; ({ const Value t285622[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(17067), Value(0.012)}; invoke(t285621, NM(117), SITE(192501), t285622, uint32_t(3)); }); });
(void)({ const Value t285623 = p2_117027; ({ const Value t285624[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(4445)}; invoke(t285623, NM(61), SITE(192502), t285624, uint32_t(5)); }); });
(void)({ const Value t285625 = p2_117027; ({ const Value t285626[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_117023 > 0.3) ? TX(16908) : TX(16763))}; invoke(t285625, NM(171), SITE(192503), t285626, uint32_t(4)); }); });
(void)({ const Value t285627 = p2_117027; ({ const Value t285628[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(17068), Value(0.005)}; invoke(t285627, NM(117), SITE(192504), t285628, uint32_t(3)); }); });
(void)({ const Value t285629 = p2_117027; ({ const Value t285630[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(4205)}; invoke(t285629, NM(171), SITE(192505), t285630, uint32_t(4)); }); });
if ((o_117023 > 0.3)) {
{
(void)({ const Value t285631 = p2_117027; ({ const Value t285632[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_117023))}; invoke(t285631, NM(524), SITE(192506), t285632, uint32_t(5)); }); });
(void)({ const Value t285633 = p2_117027; ({ const Value t285634[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_117023)), Value(1.6)}; invoke(t285633, NM(524), SITE(192507), t285634, uint32_t(6)); }); });
}
}
return undefined;
}
// function 180546
Value w21613(const Call& c) { (void)c;     Value c2_117346 = c[0]; 
const Value t286600 = c2_117346; needObject(t286600); Value V5_117347 = get(t286600, NM(789), SITE(193183)); Value P15_117348 = get(t286600, NM(876), SITE(193184));
{ Box* n3_117349 = box(Value(0.0));
for (bool t286601 = false;; t286601 = true) { if (t286601) { n3_117349 = box(n3_117349->v); (n3_117349->v = Value((num(n3_117349->v) + 1.0)));
 } if (!less(n3_117349->v, Value(7.0), 0)) break;
{
Value a2_117350 = ({ Value t286603 = ({ Value t286602 = add(get(P15_117348, NM(12), SITE(193185)), Value(0.5)); add(t286602, Value((num(n3_117349->v) * 1.05))); }); add(t286603, Value((0.2 * std::sin((num(n3_117349->v) * 7.0))))); }); double j_117351 = (truthy(({ const Value t286604 = get(get(c2_117346, NM(103), SITE(193186)), NM(256), SITE(193187)); !truthy(t286604) ? t286604 : Value(Jmod(num(n3_117349->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t286605 = get(c2_117346, NM(124), SITE(193188)); ({ const Value t286606[] = {({ const Value t286607 = c2_117346; ({ const Value t286608[] = {a2_117350}; invoke(t286607, NM(477), SITE(193189), t286608, uint32_t(1)); }); }), Value(({ Value t286611 = get(V5_117347, NM(481), SITE(193190)); (num(t286611) - ({ double t286610 = (0.62 + (0.05 * std::sin(num(({ double t286609 = (num(get(c2_117346, NM(174), SITE(193191))) * 2.0); add(Value(t286609), n3_117349->v); }))))); (t286610 * num(get(V5_117347, NM(152), SITE(193192)))); })); })), Value(function(w21614, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117349), 0)}, 2))}; invoke(t286605, NM(81), SITE(193193), t286606, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181878
Value w21721(const Call& c) { Globals& G = *now_; (void)c;     const Value t287211 = listOf(c[0]); Value t_117665 = element(t287211, 0.0); Value q2_117666 = tail(t287211, 1); 
return ({ Arr* t287212 = array(2); t287212->push(Value(Jmax(0.6, (num(t_117665) - G.HALF9_6268)))); spread(t287212, q2_117666); Value{t287212}; });
}
// function 182422
Value w21800(const Call& c) { (void)c;     Value p2_117872 = c[0]; 
return ({ const Value t287676 = p2_117872; ({ const Value t287677[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t287676, NM(239), SITE(193916), t287677, uint32_t(3)); }); });
}
// at 182431
Value w21804(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117876 = c.fn->held_()[0]; const Value w_117877 = c.fn->held_()[1];  Value t_117878 = c[0]; 
Value x02_117879 = add(get(P15_117876, NM(715), SITE(193929)), Value(0.95)); Value hit3_117880 = add(get(P15_117876, NM(715), SITE(193930)), Value(0.3)); Value u_117881 = (less(t_117878, Value(3.0), 0) ? ({ const Value t287690[] = {add(x02_117879, Value(0.4)), hit3_117880, ({ const Value t287691[] = {Value((num(t_117878) / 3.0))}; call(G.clamp52_6276, undefined, t287691, uint32_t(1)); })}; call(G.mix27_6277, undefined, t287690, uint32_t(3)); }) : (less(t_117878, Value(3.5), 0) ? add(hit3_117880, Value(((num(t_117878) - 3.0) * 0.16))) : (less(t_117878, Value(4.4), 0) ? ({ const Value t287692[] = {add(hit3_117880, Value(0.08)), hit3_117880, Value(((num(t_117878) - 3.5) / 0.9))}; call(G.mix27_6277, undefined, t287692, uint32_t(3)); }) : (less(t_117878, Value(5.0), 0) ? add(hit3_117880, Value(((num(t_117878) - 4.4) * 0.2))) : ({ const Value t287693[] = {add(hit3_117880, Value(0.12)), add(x02_117879, Value(0.6)), ({ const Value t287694[] = {Value(((num(t_117878) - 5.0) / 4.0))}; call(G.clamp52_6276, undefined, t287694, uint32_t(1)); })}; call(G.mix27_6277, undefined, t287693, uint32_t(3)); })))));
return made(SHAPE(2933), {({ const Value t287695 = w_117877; ({ const Value t287696[] = {t_117878}; invoke(t287695, NM(81), SITE(193931), t287696, uint32_t(1)); }); }), made(SHAPE(2993), {Value(1.0)}), listed({Value(function(w21805, "", 1, {u_117881, t_117878}, 2))})});
}
// at 182496
Value w21824(const Call& c) { Globals& G = *now_; (void)c;   const Value k_117938 = c.fn->held_()[0]; const Value t0_117939 = c.fn->held_()[1]; const Value t1_117940 = c.fn->held_()[2]; const double a2_117936 = num(c.fn->held_()[3]);  Value t_117941 = c[0]; 
Value m3_117942 = ({ const Value t287876 = k_117938; ({ const Value t287877[] = {t_117941}; invoke(t287876, NM(81), SITE(194076), t287877, uint32_t(1)); }); });
return made(SHAPE(1012), {listed({m3_117942}), (truthy(({ const Value t287879 = ({ const Value t287878[] = {t_117941, Value((num(t0_117939) - 0.5)), add(t1_117940, Value(2.6))}; call(G.on10_6281, undefined, t287878, uint32_t(3)); }); !truthy(t287879) ? t287879 : m3_117942; })) ? listed({Value(function(w21825, "", 1, {m3_117942, Value(a2_117936)}, 2))}) : Value(array()))});
}
// function 182581
Value w21861(const Call& c) { (void)c;      
return Value(1.0);
}
// open 183027
Value w21904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118113 = c[0]; Value t288354 = c[1]; if (t288354.undef()) t288354 = null; Value only2_118114 = t288354; 
(void)({ const Value t288355 = room9_118113; set(self, NM(673), t288355, SITE(194501)); t288355; });
Value c2_118115 = get(self, NM(2205), SITE(194502));
if ((!truthy(c2_118115) || !truthy(get(self, NM(870), SITE(194503))))) {
return get(self, NM(4402), SITE(194504));
}
if (!equal(get(self, NM(2178), SITE(194505)), c2_118115)) {
{
(void)({ const Value t288356 = c2_118115; set(self, NM(2178), t288356, SITE(194506)); t288356; });
(void)({ const Value t288357 = get(self, NM(4400), SITE(194507)); invoke(t288357, NM(530), SITE(194508), nullptr, uint32_t(0)); });
(void)({ const Value t288358 = get(self, NM(280), SITE(194509)); invoke(t288358, NM(530), SITE(194510), nullptr, uint32_t(0)); });
(void)({ const Value t288359 = construct(global(NM(306), SITE(194511)), nullptr, uint32_t(0)); set(self, NM(2254), t288359, SITE(194512)); t288359; });
}
}
Value id_118116 = (truthy(only2_118114) ? ({ const Value t288362 = ({ const Value t288361 = ({ Arr* t288360 = array(1); spread(t288360, only2_118114); Value{t288360}; }); invoke(t288361, NM(78), SITE(194513), nullptr, uint32_t(0)); }); invoke(t288362, NM(17), SITE(194514), nullptr, uint32_t(0)); }) : room9_118113);
if (truthy(({ const Value t288367 = ({ const Value t288363 = get(self, NM(280), SITE(194515)); ({ const Value t288364[] = {id_118116}; invoke(t288363, NM(84), SITE(194516), t288364, uint32_t(1)); }); }); truthy(t288367) ? t288367 : Value(({ Value t288366 = get(self, NM(1683), SITE(194517)); less(t288366, ({ const Value t288365 = global(NM(768), SITE(194518)); invoke(t288365, NM(219), SITE(194519), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4402), SITE(194520));
}
(void)({ const Value t288368 = get(self, NM(280), SITE(194521)); ({ const Value t288369[] = {id_118116}; invoke(t288368, NM(307), SITE(194522), t288369, uint32_t(1)); }); });
return ({ const Value t288374 = ({ const Value t288372 = ({ const Value t288370 = self; ({ const Value t288371[] = {c2_118115, room9_118113, only2_118114}; invoke(t288370, NM(818), SITE(194523), t288371, uint32_t(3)); }); }); ({ const Value t288373[] = {Value(function(w21905, "", 1, {id_118116, self}, 2))}; invoke(t288372, NM(2816), SITE(194524), t288373, uint32_t(1)); }); }); set(self, NM(4402), t288374, SITE(194525)); t288374; });
}
// function 183375
Value w21946(const Call& c) { (void)c;     Value id_118255 = c[0]; Value n3_118256 = c[1]; 
return made(SHAPE(3010), {id_118255, Value((truthy(n3_118256) ? 38.0 : 8.5))});
}
// X 183647
Value w21995(const Call& c) { (void)c;   const double cx_118369 = num(c.fn->held_()[0]); const double k_118365 = num(c.fn->held_()[1]);  Value m3_118371 = c[0]; 
return Value((cx_118369 + (num(m3_118371) * k_118365)));
}
// haggle 184427
Value w22141(const Call& c) { Globals& G = *now_; (void)c;     Value d_118791 = c[0]; 
return made(SHAPE(2964), {({ Value t290561 = made(SHAPE(1161), {TX(17368), TX(17369), TX(17370), TX(17371)}); element(t290561, get(d_118791, NM(101), SITE(196652))); }), listed({({ const Value t290562[] = {d_118791, Value(function(w22142, "", 1, {d_118791}, 2)), Value(15.6)}; call(G.scene2_6352, undefined, t290562, uint32_t(3)); })})});
}
// sky 184903
Value w22220(const Call& c) { Globals& G = *now_; (void)c;     Value p_118982 = c[0]; Value b_118983 = c[1]; 
return ({ const Value t291051 = p_118982; ({ const Value t291052[] = {element(b_118983, 0.0), Value(G.DEEP6_6399), Value(({ Value t291053 = element(b_118983, 1.0); (num(t291053) - num(element(b_118983, 0.0))); })), Value(({ double t291054 = G.HIGH11_6398; (t291054 - G.DEEP6_6399); })), ({ const Value t291055 = p_118982; ({ const Value t291056[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH11_6398), listed({Value(0.0), TX(17408)}), listed({Value(0.5), TX(17409)}), listed({Value(1.0), TX(17410)})}; invoke(t291055, NM(127), SITE(197039), t291056, uint32_t(7)); }); }), Value(0.0)}; invoke(t291051, NM(61), SITE(197040), t291052, uint32_t(6)); }); });
}
// function 185734
Value w22330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119450 = c[0]; 
return Value(({ Value t292275 = element(q2_119450, 0.0); less(t292275, get(self, NM(174), SITE(197748)), 3); }));
}
// wob 186231
Value f22367(double v_119696, Value V5_119666, Value r4_119691, Box* j_119689, double s2_119669) { 
return ({ Value t293047 = ({ Value t293043 = get(V5_119666, NM(7), SITE(198551)); add(t293043, Value(({ Value t293042 = ({ const Value t293041[] = {Value(1.0)}; call(r4_119691, undefined, t293041, uint32_t(1)); }); (num(t293042) * num(get(V5_119666, NM(4), SITE(198552)))); }))); }); add(t293047, Value((({ double t293046 = (2.6 * std::sin(({ double t293044 = ((v_119696 * num(get(V5_119666, NM(140), SITE(198553)))) * 0.021); (t293044 + (num(j_119689->v) * 2.0)); }))); (t293046 + (1.1 * std::sin(num(({ double t293045 = ((v_119696 * num(get(V5_119666, NM(140), SITE(198554)))) * 0.057); add(Value(t293045), j_119689->v); }))))); }) * s2_119669))); });
}
// function 186481
Value w22413(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_119890 = c.fn->held_()[0]; const double u_119885 = num(c.fn->held_()[1]); const Value vv_119891 = c.fn->held_()[2]; const Value r4_119889 = c.fn->held_()[3]; Box* i_119884 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_119896 = c[0]; 
return ({ const Value t293451 = p_119896; ({ const Value t293452[] = {Value((num(uu_119890) * u_119885)), Value((num(vv_119891) * u_119885)), Value(function(w22414, "", 1, {self}, 2)), Value(({ double t293454 = (num(r4_119889) * u_119885); (t293454 + (((num(({ const Value t293453[] = {Value(5.0), i_119884->v}; call(G.hash_268, undefined, t293453, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_119885 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_119885 * M_PI))) * num(({ const Value t293455[] = {Value(6.0), i_119884->v}; call(G.hash_268, undefined, t293455, uint32_t(2)); })))))}; invoke(t293451, NM(664), SITE(198803), t293452, uint32_t(6)); }); });
}
// constructor 186800
Value w22457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120037 = c[0]; 
(void)({ const Value t293766[] = {app_120037, TX(17733), listed({TX(1139), TX(1405), TX(1120), TX(4713), TX(4708)})}; superCall(self, c.fn, t293766, uint32_t(3), fresh); });
return self;
}
// f3 187287
Value f22523(Value s2_120327, Value a2_120315, double e_120322, double v_120323, Value b_120316) { 
double z_120328 = (1.0 - std::exp(((-3.1) * num(s2_120327))));
return listed({add(a2_120315, Value(((std::cos(e_120322) * v_120323) * z_120328))), Value(({ Value t294531 = add(b_120316, Value(((std::sin(e_120322) * v_120323) * z_120328))); (num(t294531) - ((0.34 * num(s2_120327)) * num(s2_120327))); }))});
}
// function 187631
Value w22571(const Call& c) { Globals& G = *now_; (void)c;   const double C7_120553 = num(c.fn->held_()[0]); const Value q2_120549 = c.fn->held_()[1];  Value p2_120568 = c[0]; 
(void)({ const Value t295069 = p2_120568; ({ const Value t295070[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1840)}; invoke(t295069, NM(61), SITE(199813), t295070, uint32_t(5)); }); });
{ double a2_120569 = (-2.2);
for (; (a2_120569 < 2.2); (void)(a2_120569 = (a2_120569 + 0.5))) {
(void)({ const Value t295072 = p2_120568; ({ const Value t295073[] = {Value(a2_120569), Value(0.19), Value(0.3), Value(0.04), ((a2_120569 > 1.6) ? TX(17888) : TX(945)), Value(0.0)}; invoke(t295072, NM(61), SITE(199814), t295073, uint32_t(6)); }); });
} }
(void)({ const Value t295074 = p2_120568; ({ const Value t295075[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(12075)}; invoke(t295074, NM(124), SITE(199815), t295075, uint32_t(2)); }); });
(void)({ const Value t295076 = p2_120568; ({ const Value t295077[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1829)}; invoke(t295076, NM(61), SITE(199816), t295077, uint32_t(5)); }); });
if (truthy(C7_120553)) {
(void)({ const Value t295078[] = {p2_120568, get(q2_120549, NM(2960), SITE(199817)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_6534, undefined, t295078, uint32_t(6)); });
} else {
{
for (Walk t295079(listed({Value((-2.3)), Value(2.28)})); t295079.next();) { Value a2_120570 = t295079.now();
(void)({ const Value t295080 = p2_120568; ({ const Value t295081[] = {a2_120570, Value(0.28), Value(0.05), Value(0.5), TX(1840)}; invoke(t295080, NM(61), SITE(199818), t295081, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 187763
Value w22586(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120605 = c[0]; 
(void)({ const Value t295205 = p2_120605; ({ const Value t295206[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17913), G.INK21_6520, Value(0.004)}; invoke(t295205, NM(61), SITE(199860), t295206, uint32_t(7)); }); });
(void)({ const Value t295207 = p2_120605; ({ const Value t295208[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17914)}; invoke(t295207, NM(124), SITE(199861), t295208, uint32_t(2)); }); });
return undefined;
}
// back 187907
Value w22614(const Call& c) { Globals& G = *now_; (void)c;     Value p_120663 = c[0]; Value w_120664 = c[1]; Value h4_120665 = c[2]; 
return ({ const Value t295336[] = {p_120663, w_120664, h4_120665, made(SHAPE(3097), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_6546, undefined, t295336, uint32_t(4)); });
}
// function 187937
Value w22621(const Call& c) { (void)c;   const double w_120682 = num(c.fn->held_()[0]);  const Value t295361 = listOf(c[0]); Value x_120685 = element(t295361, 0.0); Value l_120686 = tail(t295361, 1); 
return ({ Arr* t295362 = array(2); t295362->push(Value(((num(x_120685) * w_120682) / 10.6))); spread(t295362, l_120686); Value{t295362}; });
}
// live 187994
Value w22631(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120705 = c.fn->held_()[0];  Value p_120712 = c[0]; Value t_120713 = c[1]; 
return ({ const Value t295415 = p_120712; ({ const Value t295416[] = {({ const Value t295417[] = {Value(0.72), Value(0.56), ({ const Value t295418[] = {t_120713, Value(1.15), Value(2.1)}; call(G.st5_6477, undefined, t295418, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295417, uint32_t(3)); }), Value(0.045), Value(function(w22632, "", 1, {q2_120705}, 2)), Value(0.05)}; invoke(t295415, NM(664), SITE(199950), t295416, uint32_t(4)); }); });
}
// lamppost 189154
Value w22789(const Call& c) { (void)c;     Value p_121184 = c[0]; Value a2_121185 = c[1]; Value y_121186 = c[2]; Value h4_121187 = c[3]; 
(void)({ const Value t296665 = p_121184; ({ const Value t296666[] = {listed({listed({a2_121185, y_121186}), listed({a2_121185, add(y_121186, h4_121187)}), listed({add(a2_121185, Value(0.5)), add(add(y_121186, h4_121187), Value(0.1))})}), TX(1840), Value(0.06)}; invoke(t296665, NM(570), SITE(200534), t296666, uint32_t(3)); }); });
(void)({ const Value t296667 = p_121184; ({ const Value t296668[] = {add(a2_121185, Value(0.36)), add(add(y_121186, h4_121187), Value(0.02)), Value(0.34), Value(0.1), TX(5932)}; invoke(t296667, NM(61), SITE(200535), t296668, uint32_t(5)); }); });
(void)({ const Value t296669 = p_121184; ({ const Value t296670[] = {add(a2_121185, Value(0.4)), add(y_121186, h4_121187), Value(0.26), Value(0.03), TX(18117), Value(0.0)}; invoke(t296669, NM(61), SITE(200536), t296670, uint32_t(6)); }); });
return undefined;
}
// live 190782
Value w23085(const Call& c) { Globals& G = *now_; (void)c;     Value p_122035 = c[0]; Value t_122036 = c[1]; Value q3_122037 = c[2]; 
double y_122038 = (num(get(q3_122037, NM(542), SITE(201600))) * 0.44);
(void)({ const Value t299019 = p_122035; ({ const Value t299020[] = {Value((-0.1)), Value(y_122038), Value(function(w23086, "", 1, {}, 2)), Value(0.02)}; invoke(t299019, NM(664), SITE(201601), t299020, uint32_t(4)); }); });
(void)({ const Value t299021 = p_122035; ({ const Value t299022[] = {listed({listed({Value(0.4), Value((y_122038 + 0.07))}), listed({Value(0.405), Value((num(get(q3_122037, NM(542), SITE(201602))) * 0.7))})}), TX(4332), Value(0.012)}; invoke(t299021, NM(117), SITE(201603), t299022, uint32_t(3)); }); });
(void)f6779(p_122035, TX(5016), Value(0.14), Value((y_122038 - 0.12)), Value(0.55), 1.1, get(G.CUFF_6628, NM(2199), SITE(201604)));
(void)({ const Value t299023 = p_122035; ({ const Value t299024[] = {listed({listed({Value((-0.1)), Value((y_122038 - 0.32))}), listed({Value(0.12), Value((y_122038 - 0.19))}), listed({Value(0.1), Value((y_122038 - 0.1))}), listed({Value((-0.1)), Value((y_122038 - 0.16))})}), TX(4995), G.INK22_6575, Value(0.003)}; invoke(t299023, NM(124), SITE(201605), t299024, uint32_t(4)); }); });
(void)f6779(p_122035, TX(5016), Value(0.62), Value((y_122038 + 0.24)), Value(0.64), 1.0, ({ Obj* t299025 = object(2); copyInto(t299025, get(G.CUFF_6628, NM(2199), SITE(201606))); t299025->put(NM(370), Value((-1.0))); Value{t299025}; }));
(void)({ const Value t299026 = p_122035; ({ const Value t299027[] = {Value(0.415), Value(((num(get(q3_122037, NM(542), SITE(201607))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4332), G.INK22_6575, Value(0.002), Value(0.001)}; invoke(t299026, NM(61), SITE(201608), t299027, uint32_t(8)); }); });
(void)({ const Value t299028[] = {p_122035, t_122036, Value(0.9), get(q3_122037, NM(542), SITE(201609)), Value(26.0)}; call(G.drops2_6597, undefined, t299028, uint32_t(5)); });
return undefined;
}
// gate94 190801
Value w23087(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122042 = c[0]; 
return ({ const Value t299047[] = {Value(2.0), Value(0.0), Value(function(w23088, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4897), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(18251), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23090, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299047, uint32_t(4)); });
}
// function 191713
Value w23262(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122541 = c.fn->held_()[0];  Value w_122550 = c[0]; 
return glue({TX(14161), ({ const Value t300480[] = {element(w_122550, 0.0)}; call(G.clock6_6651, undefined, t300480, uint32_t(1)); }), TX(18684), ({ const Value t300481[] = {({ const Value t300482[] = {element(w_122550, 1.0)}; call(G.ours2_5729, undefined, t300482, uint32_t(1)); })}; call(h4_122541, undefined, t300481, uint32_t(1)); })});
}
// function 191713
Value w23263(const Call& c) { (void)c;   const Value V5_122540 = c.fn->held_()[0];  Value c3_122551 = c[0]; 
return ({ const Value t300483 = V5_122540; ({ const Value t300484[] = {c3_122551}; invoke(t300483, NM(1494), SITE(202739), t300484, uint32_t(1)); }); });
}
// spruce 191799
Value w23280(const Call& c) { (void)c;     Value p_122625 = c[0]; Value a2_122626 = c[1]; Value y_122627 = c[2]; Value s2_122628 = c[3]; Value t300654 = c[4]; if (t300654.undef()) t300654 = TX(18729); Value c2_122629 = t300654; 
(void)({ const Value t300655 = p_122625; ({ const Value t300656[] = {Value((num(a2_122626) - (0.035 * num(s2_122628)))), y_122627, Value((0.07 * num(s2_122628))), Value((0.2 * num(s2_122628))), TX(18576), Value(0.0)}; invoke(t300655, NM(61), SITE(202910), t300656, uint32_t(6)); }); });
{ double i_122630 = 0.0;
for (; (i_122630 < 4.0); (i_122630 = (i_122630 + 1.0))) {
{
Value b_122631 = add(y_122627, Value(((0.16 + (i_122630 * 0.3)) * num(s2_122628)))); double r4_122632 = ((0.42 - (i_122630 * 0.09)) * num(s2_122628));
(void)({ const Value t300658 = p_122625; ({ const Value t300659[] = {listed({listed({Value((num(a2_122626) - r4_122632)), b_122631}), listed({add(a2_122626, Value(r4_122632)), b_122631}), listed({a2_122626, add(b_122631, Value((0.52 * num(s2_122628))))})}), c2_122629, Value(0.0)}; invoke(t300658, NM(124), SITE(202911), t300659, uint32_t(3)); }); });
(void)({ const Value t300660 = p_122625; ({ const Value t300661[] = {listed({listed({a2_122626, b_122631}), listed({add(a2_122626, Value(r4_122632)), b_122631}), listed({a2_122626, add(b_122631, Value((0.52 * num(s2_122628))))})}), TX(18730), Value(0.0)}; invoke(t300660, NM(124), SITE(202912), t300661, uint32_t(3)); }); });
}
} }
return undefined;
}
// last 192166
Value w23346(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122879 = c[0]; 
Value W9_122880 = ({ const Value t301171[] = {q2_122879, Value(9.2)}; call(G.fit4_6706, undefined, t301171, uint32_t(2)); }); double c2_122881 = (0.9 + (num(({ const Value t301172[] = {get(q2_122879, NM(1062), SITE(203110))}; call(G.long3_6532, undefined, t301172, uint32_t(1)); })) / 2.0)); Value e_122882 = add(Value(0.9), ({ const Value t301173[] = {get(q2_122879, NM(1062), SITE(203111))}; call(G.long3_6532, undefined, t301173, uint32_t(1)); }));
return ({ const Value t301174[] = {q2_122879, W9_122880, made(SHAPE(3233), {Value(7.0), listed({listed({Value(0.6), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(2.6), TX(4708), Value((-7.0)), Value(0.7)})}), Value(function(w23347, "live", 2, {q2_122879, W9_122880, e_122882, Value(c2_122881)}, 2))})}; call(G.base10_6709, undefined, t301174, uint32_t(3)); });
}
// live 192215
Value w23359(const Call& c) { (void)c;      
return Value(0.0);
}
// function 192749
Value w23451(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t301989 = self; ({ const Value t301990[] = {Value(true)}; invoke(t301989, NM(451), SITE(203785), t301990, uint32_t(1)); }); });
}
// function 192947
Value w23470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123129 = c[0]; 
double i_123130 = num(get(get(c2_123129, NM(105), SITE(204050)), NM(495), SITE(204051))); Value d_123131 = get(c2_123129, NM(105), SITE(204052));
(void)f5407(c2_123129, Value(i_123130), made(SHAPE(3252), {get(G.C_30, NM(39), SITE(204053)), (truthy(get(d_123131, NM(336), SITE(204061))) ? ({ Value t302182 = get(get(get(self, NM(695), SITE(204054)), NM(219), SITE(204055)), NM(984), SITE(204056)); element(t302182, num(get(d_123131, NM(336), SITE(204057)))); }) : (truthy(get(d_123131, NM(1625), SITE(204060))) ? ({ const Value t302183[] = {Value(i_123130), Value(num(get(d_123131, NM(1625), SITE(204058)))), null}; call(G.other_387, undefined, t302183, uint32_t(3)); }) : ({ const Value t302184[] = {Value(i_123130), ({ const Value t302185[] = {({ const Value t302186 = get(d_123131, NM(1223), SITE(204059)); truthy(t302186) ? t302186 : TX(10); })}; call(G.coatIn_6716, undefined, t302185, uint32_t(1)); })}; call(G.paintOf_378, undefined, t302184, uint32_t(2)); })))}));
return undefined;
}
// function 193044
Value w23526(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123257 = c[0]; 
return ({ const Value t302618 = self; ({ const Value t302619[] = {c2_123257}; invoke(t302618, NM(1494), SITE(204502), t302619, uint32_t(1)); }); });
}
// function 193820
Value w23690(const Call& c) { (void)c;     Value q2_123566 = c[0]; 
return Value(equal(element(q2_123566, 0.0), Value(3.0)));
}
// keyDown 194679
Value w23772(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6912 = ({ const Value t304365 = global(NM(218), SITE(206179)); invoke(t304365, NM(219), SITE(206180), nullptr, uint32_t(0)); }));
Value t_123685 = get(G.host4_6744, NM(219), SITE(206181));
(void)({ const Value t304366[] = {G.keyT_6910}; call(global(NM(1327), SITE(206182)), undefined, t304366, uint32_t(1)); });
(void)(G.keyT_6910 = Value(0.0));
if (((less(get(t_123685, NM(2000), SITE(206183)), Value(0.0), 2) && !truthy(get(G.S43_6763, NM(680), SITE(206184)))) && !truthy(get(G.tour_7080, NM(2529), SITE(206185))))) {
{
(void)(G.keyIs_6911 = TX(2));
bool st6_123686 = equal(get(G.S43_6763, NM(1221), SITE(206186)), TX(52));
if ((!st6_123686 || less(get(get(G.S43_6763, NM(2537), SITE(206187)), NM(2538), SITE(206188)), Value(1.0), 1))) {
(void)f6823();
}
if (st6_123686) {
(void)f6843();
}
return undefined;
}
}
(void)(G.keyIs_6911 = (!less(get(t_123685, NM(449), SITE(206190)), Value(0.0), 1) ? TX(2612) : (less(get(t_123685, NM(2532), SITE(206189)), Value(0.0), 1) ? TX(3560) : TX(3026))));
if (equal(G.keyIs_6911, TX(2612))) {
{
(void)({ const Value t304367[] = {Value(true)}; call(G.power_6916, undefined, t304367, uint32_t(1)); });
if (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t304368[] = {Value(true)}; call(G.crank7_6924, undefined, t304368, uint32_t(1)); });
} else {
(void)(G.keyT_6910 = ({ const Value t304369[] = {Value(function(w23773, "", 0, {}, 2)), Value(650.0)}; call(global(NM(223), SITE(206191)), undefined, t304369, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6911, TX(3026))) {
{
if (truthy(G.cranking_6923)) {
return undefined;
}
(void)(G.keyT_6910 = (truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0))) ? ({ const Value t304370[] = {Value(function(w23774, "", 0, {}, 2)), Value(600.0)}; call(global(NM(223), SITE(206192)), undefined, t304370, uint32_t(2)); }) : ({ const Value t304371[] = {Value(function(w23775, "", 0, {}, 2)), Value(280.0)}; call(global(NM(223), SITE(206193)), undefined, t304371, uint32_t(2)); })));
}
} else {
if (less(get(t_123685, NM(1991), SITE(206194)), Value(3.0), 0)) {
(void)({ const Value t304372[] = {Value(false)}; call(G.power_6916, undefined, t304372, uint32_t(1)); });
} else {
(void)(G.keyT_6910 = ({ const Value t304373[] = {Value(function(w23776, "", 0, {}, 2)), Value(350.0)}; call(global(NM(223), SITE(206195)), undefined, t304373, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 194831
Value w23804(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6935;
}
// voices 196192
Value w24084(const Call& c) { Globals& G = *now_; (void)c;     Value room9_124041 = c[0]; 
return ({ const Value t306054 = get(G.S43_6763, NM(2547), SITE(207659)); !truthy(t306054) ? t306054 : ({ const Value t306052 = G.voice2_6301; ({ const Value t306053[] = {get(G.host4_6744, NM(2205), SITE(207660)), room9_124041}; invoke(t306052, NM(818), SITE(207661), t306053, uint32_t(2)); }); }); });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f2, "draw.js:31 speak"},
{(const void*)f58, "roadshape.js:73 lightAt"},
{(const void*)w371, "sides.js:10 function"},
{(const void*)w396, "townfolk.js:50 function"},
{(const void*)w481, "germanykit.js:8 shift"},
{(const void*)w514, "germanykit.js:64 function"},
{(const void*)w534, "waterface.js:43 function"},
{(const void*)w553, "germanyview.js:120 function"},
{(const void*)f554, "germanyview.js:120 y"},
{(const void*)f580, "germanystation.js:117 lit8"},
{(const void*)w666, "road.js:10 function"},
{(const void*)f788, "road.js:183 end0"},
{(const void*)w809, "road.js:206 function"},
{(const void*)f836, "roadlean.js:21 ride2"},
{(const void*)w888, "roadkit.js:58 function"},
{(const void*)w1014, "figure.js:212 flowers"},
{(const void*)w1049, "figure.js:215 box"},
{(const void*)w1063, "fauna.js:140 function"},
{(const void*)w1097, "fauna.js:221 function"},
{(const void*)f1110, "fauna.js:294 nk2"},
{(const void*)f1208, "stationkinds.js:138 face7"},
{(const void*)f1211, "stationkinds.js:142 R6"},
{(const void*)w1247, "roadstop.js:45 function"},
{(const void*)g1478, "stationlocal.js:141 function"}, {(const void*)w1478, "stationlocal.js:141 function"},
{(const void*)g1516, "stationlocal.js:169 function"}, {(const void*)w1516, "stationlocal.js:169 function"},
{(const void*)g1692, "stationrest.js:53 function"}, {(const void*)w1692, "stationrest.js:53 function"},
{(const void*)g1729, "stationrest.js:66 function"}, {(const void*)w1729, "stationrest.js:66 function"},
{(const void*)g1814, "stationplays.js:46 bought"}, {(const void*)w1814, "stationplays.js:46 bought"},
{(const void*)w1890, "stationmoon.js:35 function"},
{(const void*)f2004, "clouds.js:309 h4"},
{(const void*)w2024, "weather.js:263 function"},
{(const void*)w2103, "groundwork.js:19 function"},
{(const void*)f2138, "roadpaint.js:47 dirt"},
{(const void*)f2155, "roadpaint.js:63 to2"},
{(const void*)w2190, "roadpaint.js:85 function"},
{(const void*)f2191, "roadpaint.js:86 in1"},
{(const void*)w2203, "roadpaint.js:88 function"},
{(const void*)f2204, "roadpaint.js:89 zw"}, {(const void*)w2204, "roadpaint.js:89 zw"},
{(const void*)w2208, "roadpaint.js:95 function"},
{(const void*)w2240, "light.js:134 function"},
{(const void*)f2246, "light.js:176 paintSky"},
{(const void*)w2353, "roadview.js:488 function"},
{(const void*)f2454, "roadview.js:659 herd"}, {(const void*)w2454, "roadview.js:659 herd"},
{(const void*)f2614, "roadview.js:234 orb"},
{(const void*)w2645, "roadview.js:329 laneSign"},
{(const void*)w2801, "nevadaview.js:137 function"},
{(const void*)w2877, "nevadaland.js:130 function"},
{(const void*)f2918, "nevadacanyon.js:47 side8"},
{(const void*)w2967, "africahouses.js:15 rondavel"},
{(const void*)w3042, "stalls.js:32 function"},
{(const void*)f3136, "asiaview.js:202 H7"},
{(const void*)f3141, "asiaview.js:419 under13"},
{(const void*)w3150, "asiaview.js:445 function"},
{(const void*)f3153, "asiaplaces.js:30 plume"},
{(const void*)w3246, "africaplaces.js:108 function"},
{(const void*)f3350, "floridaplaces.js:122 rooster"},
{(const void*)w3369, "grains.js:13 function"},
{(const void*)f3382, "moonlock.js:52 soon2"},
{(const void*)w3498, "mooncity.js:118 function"},
{(const void*)f3660, "moonlockview.js:95 at19"},
{(const void*)w3717, "dreamview.js:78 function"},
{(const void*)w3720, "dreamview.js:90 function"},
{(const void*)f3726, "dreamview.js:100 rocket"},
{(const void*)w3752, "japankit.js:130 function"},
{(const void*)f3781, "japankit.js:176 there2"},
{(const void*)w3872, "japantokyo.js:176 function"},
{(const void*)f3965, "japansights.js:66 cardealer"}, {(const void*)w3965, "japansights.js:66 cardealer"},
{(const void*)w4028, "coarse.js:13 function"},
{(const void*)w4250, "stand.js:25 scrub2"},
{(const void*)f4352, "gallery.js:15 lo"}, {(const void*)w4352, "gallery.js:15 lo"},
{(const void*)f4355, "gallery.js:16 strip6"},
{(const void*)w4361, "gallery.js:17 function"},
{(const void*)f4386, "borewall.js:6 F6"},
{(const void*)w4397, "borewall.js:16 function"},
{(const void*)f4416, "borewall.js:55 free4"},
{(const void*)f4584, "form3.js:60 steps2"},
{(const void*)f4639, "form3.js:156 p"},
{(const void*)f4851, "meet.js:17 fr"},
{(const void*)f4993, "wetland.js:20 r4"},
{(const void*)w5000, "scene.js:31 function"},
{(const void*)w5040, "skin.js:32 function"},
{(const void*)w5052, "solid.js:8 draw"},
{(const void*)w5071, "solid.js:21 fine"},
{(const void*)f5098, "solid.js:49 soft9"},
{(const void*)w5152, "solid.js:80 f3"},
{(const void*)f5204, "solid.js:114 at20"},
{(const void*)w5235, "solid.js:145 function"},
{(const void*)f5257, "solid.js:160 lamps4"},
{(const void*)w5467, "stage.js:15 function"},
{(const void*)w5495, "board.js:70 function"},
{(const void*)f5517, "board.js:140 P15"},
{(const void*)w5645, "builder.js:59 function"},
{(const void*)w5682, "story.js:573 function"},
{(const void*)w5748, "careerroad.js:66 function"},
{(const void*)w5977, "career.js:930 function"},
{(const void*)w6102, "shopmarta.js:22 function"},
{(const void*)f6117, "shopunder.js:24 boots"},
{(const void*)f6160, "shopollie.js:64 hang3"},
{(const void*)w6214, "shopollie.js:144 function"},
{(const void*)w6396, "shopshed.js:173 function"},
{(const void*)f6440, "shopshed.js:229 leaves4"}, {(const void*)w6440, "shopshed.js:229 leaves4"},
{(const void*)w6530, "shoppaint.js:32 function"},
{(const void*)f6534, "shoppaint.js:40 booth"},
{(const void*)w6545, "shoppaint.js:67 function"},
{(const void*)w6581, "shopacts.js:56 function"},
{(const void*)w6624, "shopacts.js:133 function"},
{(const void*)f6643, "shopacts.js:175 make5"},
{(const void*)w6688, "shopdeal.js:84 function"},
{(const void*)f6702, "shopdeal.js:111 filmOf2"},
{(const void*)w6882, "main.js:565 function"},
{(const void*)w6917, "main.js:814 angle"},
{(const void*)w7015, "draw.js:178 lens"},
{(const void*)w7102, "draw.js:292 function"},
{(const void*)w7120, "draw.js:322 function"},
{(const void*)w7245, "dials2.js:234 max"},
{(const void*)w7356, "dials.js:29 oilt"},
{(const void*)f7394, "dials.js:91 rnd5"},
{(const void*)w7440, "dials.js:151 press"},
{(const void*)w7504, "dials.js:316 back"},
{(const void*)w7532, "dials.js:379 function"},
{(const void*)w7552, "dials.js:405 function"},
{(const void*)w7617, "dials.js:487 setCar"},
{(const void*)w7677, "clocks.js:23 v"},
{(const void*)w7704, "clocks.js:114 on"},
{(const void*)w7724, "clocks.js:213 function"},
{(const void*)w7780, "clocks.js:301 scale"},
{(const void*)w7870, "noise.js:3 hash"},
{(const void*)w7908, "motion.js:38 constructor"},
{(const void*)w7923, "motion.js:102 line"},
{(const void*)w7930, "motion.js:121 open11"},
{(const void*)w7956, "paint.js:79 draw"},
{(const void*)w7989, "loads.js:14 straw"},
{(const void*)w8137, "traffic.js:148 pane"},
{(const void*)w8242, "traffic.js:348 LOG"},
{(const void*)w8245, "traffic.js:355 lid"},
{(const void*)w8261, "traffic.js:374 nose"},
{(const void*)w8374, "traffic.js:585 strip"},
{(const void*)w8386, "traffic.js:606 back"},
{(const void*)w8451, "eight.js:4 function"},
{(const void*)w8467, "eight.js:80 dash"},
{(const void*)w8486, "eight.js:298 rear"},
{(const void*)w8618, "carvents.js:39 ventsOf"},
{(const void*)f8634, "carart.js:1429 at19"},
{(const void*)w8718, "young.js:22 function"},
{(const void*)w8836, "bikes.js:525 front"},
{(const void*)w8940, "icons.js:120 rear"},
{(const void*)w8941, "icons.js:139 front"},
{(const void*)w9134, "hoods.js:16 function"},
{(const void*)w9145, "hoods.js:31 plain"},
{(const void*)w9166, "hoods.js:66 draw"},
{(const void*)w9175, "hoods.js:79 draw"},
{(const void*)w9209, "room.js:9 R3"},
{(const void*)w9263, "young.js:2 speaker"},
{(const void*)w9280, "street.js:23 door"},
{(const void*)w9377, "peoples.js:21 id"},
{(const void*)w9503, "townside.js:87 function"},
{(const void*)w9518, "trains.js:15 gateAt"},
{(const void*)w9544, "sunside.js:4 sunLean"},
{(const void*)w9723, "slabs.js:4 function"},
{(const void*)w9747, "pumproofs.js:33 bandsOf"},
{(const void*)f9842, "alpsview.js:33 q2"},
{(const void*)w10040, "germanyland.js:6 port"},
{(const void*)w10050, "germanyland.js:17 sandstone"},
{(const void*)f10063, "germanyland.js:37 W9"},
{(const void*)w10089, "germanyland.js:67 has"},
{(const void*)w10162, "germanylittles.js:18 kiosk"},
{(const void*)w10205, "germanylittles.js:96 function"},
{(const void*)w10219, "germanylittles.js:118 scouts"},
{(const void*)w10259, "groves.js:16 rimmed"},
{(const void*)w10286, "roadfine.js:39 sits"},
{(const void*)w10357, "roadhorn.js:20 quick"},
{(const void*)w10411, "roadfast.js:53 badge"},
{(const void*)w10418, "roadfast.js:62 function"},
{(const void*)w10470, "roadclose.js:85 function"},
{(const void*)w10488, "roadsolid.js:39 stop"},
{(const void*)w10615, "roadpast.js:12 fresh"},
{(const void*)w10722, "traffic.js:257 down"},
{(const void*)f10788, "roadage.js:88 area6"}, {(const void*)w10788, "roadage.js:88 area6"},
{(const void*)w10807, "roadage.js:109 function"},
{(const void*)w10837, "roadage.js:158 moon"},
{(const void*)w10882, "figure.js:29 sneeze"},
{(const void*)w10887, "figure.js:34 bend"},
{(const void*)w10903, "figure.js:51 under"},
{(const void*)w11026, "wildkin.js:90 spines"},
{(const void*)w11119, "roadyard.js:41 tight"},
{(const void*)w11158, "stationroom.js:24 function"},
{(const void*)w11160, "stationroom.js:24 function"},
{(const void*)w11162, "stationroom.js:26 function"},
{(const void*)w11188, "stationkinds.js:24 pot"},
{(const void*)g11406, "stationplays.js:100 function"}, {(const void*)w11406, "stationplays.js:100 function"},
{(const void*)w11420, "stationplays.js:107 function"},
{(const void*)g11460, "stationplays.js:132 function"}, {(const void*)w11460, "stationplays.js:132 function"},
{(const void*)w11612, "stationlife.js:213 function"},
{(const void*)w11616, "stationlife.js:217 function"},
{(const void*)w11617, "stationlife.js:217 function"},
{(const void*)w11665, "stationlife.js:262 blanket"},
{(const void*)f11753, "roadherd.js:40 see3"},
{(const void*)w11786, "shopthings.js:1 basket"},
{(const void*)w11835, "shopthings.js:1 turbo"},
{(const void*)w11843, "cloudpaint.js:11 cells"},
{(const void*)w11897, "cloudpaint.js:194 deck"},
{(const void*)w11917, "clouds.js:93 function"},
{(const void*)w11940, "clouds.js:173 free"},
{(const void*)w11957, "weather.js:67 put"},
{(const void*)w11977, "weather.js:108 field"},
{(const void*)w12021, "wild.js:30 paint"},
{(const void*)w12039, "wild.js:70 tiles"},
{(const void*)w12135, "weatherview.js:116 function"},
{(const void*)f12147, "weatherview.js:152 high4"},
{(const void*)w12198, "shopthings.js:68 fires"},
{(const void*)w12199, "shopthings.js:69 engineSize"},
{(const void*)w12230, "shopthings.js:115 extinguisher"},
{(const void*)w12302, "shopwrecks.js:88 function"},
{(const void*)w12319, "outside.js:8 fetchOut"},
{(const void*)f12458, "roadview.js:67 front7"},
{(const void*)w12481, "roadview.js:128 function"},
{(const void*)w12769, "alpslittles.js:68 function"},
{(const void*)w12912, "nevadaview.js:243 freight"},
{(const void*)f12921, "nevadaview.js:260 X"},
{(const void*)w12945, "nevadaview.js:282 function"},
{(const void*)w13126, "nevadasights.js:22 R6"},
{(const void*)w13230, "nevadasights.js:137 minetown"},
{(const void*)w13286, "nevadalittles.js:34 saltphoto"},
{(const void*)w13383, "nevadalittles.js:156 boardwalk"},
{(const void*)w13414, "nevadacity.js:7 function"},
{(const void*)w13492, "nevada.js:65 function"},
{(const void*)w13501, "africaplants.js:8 far4"},
{(const void*)f13519, "africaplants.js:23 h4"},
{(const void*)w13533, "africaplants.js:35 umbrella"},
{(const void*)w13610, "africalittles.js:44 jackal"},
{(const void*)w13660, "africalittles.js:82 boardgame"},
{(const void*)w13824, "africamarket.js:19 plastic"},
{(const void*)w13826, "africamarket.js:19 function"},
{(const void*)w13864, "africamarket.js:47 function"},
{(const void*)w13924, "asiaview.js:57 chir"},
{(const void*)w13931, "asiaview.js:64 function"},
{(const void*)w13961, "asiaview.js:218 bank4"},
{(const void*)w13968, "asiaview.js:231 mirrorOf"},
{(const void*)w14065, "asiaview.js:450 function"},
{(const void*)f14072, "asiaview.js:461 mat5"}, {(const void*)w14072, "asiaview.js:461 mat5"},
{(const void*)w14082, "asiaplaces.js:9 region"},
{(const void*)w14347, "africa.js:55 species"},
{(const void*)w14469, "asia.js:17 softly"},
{(const void*)w14534, "floridaview.js:30 sabal"},
{(const void*)w14622, "floridaview.js:222 parasol2"},
{(const void*)w14674, "floridaview.js:278 fruitstand"},
{(const void*)w14754, "floridaplaces.js:161 function"},
{(const void*)w14791, "floridaplaces.js:204 oakcamp"},
{(const void*)w14868, "floridaplaces.js:278 carriage"},
{(const void*)w14870, "floridaplaces.js:278 function"},
{(const void*)w14873, "floridaplaces.js:282 ghostwalk"},
{(const void*)w14918, "floridacity.js:57 ok"},
{(const void*)w14977, "florida.js:109 function"},
{(const void*)w15009, "moonplace.js:16 glass"},
{(const void*)w15016, "moonplace.js:28 function"},
{(const void*)w15091, "moontown.js:16 function"},
{(const void*)w15112, "moontown.js:52 hives"},
{(const void*)w15125, "moontown.js:64 easel"},
{(const void*)w15172, "moontown.js:134 function"},
{(const void*)w15276, "moonlockview.js:25 function"},
{(const void*)w15409, "dreamview.js:119 observatory"},
{(const void*)w15460, "dream.js:69 function"},
{(const void*)w15488, "japankit.js:21 meadow2"},
{(const void*)w15504, "japankit.js:66 function"},
{(const void*)f15523, "japankit.js:96 go4"},
{(const void*)w15602, "japantokyo.js:210 deckAt"},
{(const void*)w15756, "japanlittles.js:55 keitruckpark"},
{(const void*)w15851, "japanlittles.js:147 kamakura"},
{(const void*)w15900, "japan.js:13 high3"},
{(const void*)w15922, "japan.js:73 species"},
{(const void*)w15924, "japan.js:80 species"},
{(const void*)w16072, "gorge.js:63 function"},
{(const void*)w16089, "roofs.js:13 beneath"},
{(const void*)w16100, "roofs.js:43 function"},
{(const void*)f16130, "roofs.js:80 g"},
{(const void*)w16158, "rails.js:9 constructor"},
{(const void*)w16194, "rails.js:74 function"},
{(const void*)w16232, "sites.js:27 box"},
{(const void*)w16498, "moon.js:52 bore2"},
{(const void*)f16583, "moon.js:130 sub3"},
{(const void*)f16616, "moon.js:152 at19"}, {(const void*)w16616, "moon.js:152 at19"},
{(const void*)w16798, "meet.js:1 canopy"},
{(const void*)f16917, "scene.js:57 a2"},
{(const void*)w16967, "scene.js:155 colours"},
{(const void*)w17122, "scene.js:296 o"},
{(const void*)w17218, "scene.js:431 back3"},
{(const void*)w17298, "pen.js:29 grad"},
{(const void*)f17382, "out.js:54 P15"},
{(const void*)w17439, "mirror.js:21 tidy"},
{(const void*)w17454, "rules.js:40 function"},
{(const void*)w17514, "moonview.js:53 light"},
{(const void*)w17536, "moonview.js:99 veils"},
{(const void*)w17553, "yard.js:22 round"},
{(const void*)f17633, "fall.js:38 h4"},
{(const void*)w17832, "glass.js:7 ease8"},
{(const void*)f17857, "glass.js:86 c2"},
{(const void*)w17917, "scene.js:137 phone"},
{(const void*)w17997, "scene.js:404 fetchGear"},
{(const void*)w18065, "scene.js:666 function"},
{(const void*)f18177, "strip.js:38 m3"},
{(const void*)w18181, "strip.js:43 function"},
{(const void*)w18215, "order.js:4 function"},
{(const void*)w18347, "link.js:25 hear"},
{(const void*)w18370, "wheel.js:24 constructor"},
{(const void*)w18383, "pace.js:9 function"},
{(const void*)w18485, "evening.js:73 page"},
{(const void*)w18488, "evening.js:79 function"},
{(const void*)w18559, "crowd.js:231 function"},
{(const void*)w18703, "surroundlife.js:104 function"},
{(const void*)w18713, "surroundlife.js:115 function"},
{(const void*)w18774, "surroundlife.js:179 function"},
{(const void*)w18841, "surround.js:40 function"},
{(const void*)w18911, "surround.js:113 function"},
{(const void*)w18959, "surround.js:161 function"},
{(const void*)w19106, "station.js:127 function"},
{(const void*)w19115, "station.js:138 cue"},
{(const void*)f19137, "station.js:162 F6"},
{(const void*)w19193, "radio.js:49 function"},
{(const void*)w19333, "stage.js:72 says"},
{(const void*)f19479, "venue.js:156 X"},
{(const void*)w19676, "tour.js:18 clamp35"},
{(const void*)w19703, "tour.js:65 waits"},
{(const void*)w19783, "tour.js:256 function"},
{(const void*)w19928, "pad.js:47 clock"},
{(const void*)w19983, "fed.js:10 on3"},
{(const void*)w20314, "story.js:505 night9"},
{(const void*)w20414, "career.js:234 trapOf"},
{(const void*)w20417, "career.js:239 shortK"},
{(const void*)w20599, "career.js:505 ok"},
{(const void*)w20651, "career.js:582 bottle"},
{(const void*)w20739, "career.js:710 function"},
{(const void*)w20804, "career.js:974 function"},
{(const void*)w20838, "career.js:1015 season"},
{(const void*)w20865, "career.js:1025 function"},
{(const void*)w20909, "career.js:1054 function"},
{(const void*)w20954, "careerrun.js:18 constructor"},
{(const void*)w21104, "shopmarta.js:34 function"},
{(const void*)w21146, "shopway.js:28 function"},
{(const void*)w21201, "shopollie.js:30 stove"},
{(const void*)w21288, "shopollie.js:148 function"},
{(const void*)w21324, "shopollie.js:184 function"},
{(const void*)w21421, "shopdrive.js:67 function"},
{(const void*)w21470, "shophome.js:80 function"},
{(const void*)w21481, "shophome.js:89 function"},
{(const void*)w21613, "shopshed.js:72 function"},
{(const void*)w21721, "shopacts.js:169 function"},
{(const void*)w21800, "shoplife.js:36 function"},
{(const void*)w21804, "shoplife.js:37 at"},
{(const void*)w21824, "shoplife.js:44 at"},
{(const void*)w21861, "shoplife.js:57 function"},
{(const void*)w21904, "shopsound.js:25 open"},
{(const void*)w21946, "shop.js:22 function"},
{(const void*)w21995, "shop.js:69 X"},
{(const void*)w22141, "shopdeal.js:105 haggle"},
{(const void*)w22220, "firstplaces.js:15 sky"},
{(const void*)w22330, "firstevening.js:48 function"},
{(const void*)f22367, "firstevening.js:140 wob"},
{(const void*)w22413, "firstevening.js:182 function"},
{(const void*)w22457, "tin.js:69 constructor"},
{(const void*)f22523, "lastweek.js:77 f3"},
{(const void*)w22571, "weekcard.js:68 function"},
{(const void*)w22586, "weekcard.js:88 function"},
{(const void*)w22614, "weekcard.js:110 back"},
{(const void*)w22621, "weekcard.js:113 function"},
{(const void*)w22631, "weekcard.js:120 live"},
{(const void*)w22789, "storyart.js:33 lamppost"},
{(const void*)w23085, "storyart.js:201 live"},
{(const void*)w23087, "storyart.js:203 gate94"},
{(const void*)w23262, "roadpages.js:42 function"},
{(const void*)w23263, "roadpages.js:42 function"},
{(const void*)w23280, "roadcards.js:26 spruce"},
{(const void*)w23346, "roadcards.js:80 last"},
{(const void*)w23359, "roadcards.js:85 live"},
{(const void*)w23451, "careerview.js:110 function"},
{(const void*)w23470, "careerview.js:142 function"},
{(const void*)w23526, "careerview.js:194 function"},
{(const void*)w23690, "main.js:137 function"},
{(const void*)w23772, "main.js:293 keyDown"},
{(const void*)w23804, "main.js:311 function"},
{(const void*)w24084, "main.js:552 voices"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
