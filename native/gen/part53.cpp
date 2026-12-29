#include "game.hpp"
// f0 9794
Value f157(double X_7527, Value PY_7518, Value land_7516) { 
return ({ const Value t2148[] = {({ const Value t2149 = land_7516; ({ const Value t2150[] = {Value(X_7527), Value(112.0)}; invoke(t2149, NM(6), SITE(1425), t2150, uint32_t(2)); }); }), Value(112.0)}; call(PY_7518, undefined, t2148, uint32_t(2)); });
}
// crest2 11735
double f207(double u_7904, double H5_7892, Value i_7879) { Globals& G = *now_; 
return ((u_7904 < 1.0) ? (((H5_7892 * Jpow(Jmax(0.0, u_7904), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3069[] = {get(i_7879, NM(72), SITE(1967)), Value(21.0), Value((u_7904 * 5.0))}; call(G.noise_30, undefined, t3069, uint32_t(3)); }))) * Jmin(1.0, (u_7904 * 4.0)))) : (((H5_7892 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_7904 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3070[] = {get(i_7879, NM(72), SITE(1968)), Value(21.0), Value((u_7904 * 5.0))}; call(G.noise_30, undefined, t3070, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_7904 - 1.0) / 1.5))))));
}
// shopfront 14708
Value f239(Value K_8179, Value P14_8180, double w_8181, double sign4_8182, Value r_8183) { Globals& G = *now_; 
const Value t3615 = K_8179; needObject(t3615); Value L2_8184 = get(t3615, NM(190), SITE(2338)); Value css11_8185 = get(t3615, NM(188), SITE(2339)); Value mixc12_8186 = get(t3615, NM(189), SITE(2340)); Value t_8187 = element(G.STREET_475, Jmod((Jmod(sign4_8182, 15.0) + 15.0), 15.0)); double open__8188 = ({ Value t3621 = ({ const Value t3616 = L2_8184; ({ const Value t3617[] = {({ const Value t3618[] = {Value(14.0)}; call(r_8183, undefined, t3618, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3616, NM(171), SITE(2341), t3617, uint32_t(4)); }); }); (num(t3621) * ((({ Value t3620 = get(K_8179, NM(68), SITE(2342)); less(t3620, add(Value(21.0), ({ const Value t3619[] = {Value(15.0)}; call(r_8183, undefined, t3619, uint32_t(1)); })), 1); }) || less(get(K_8179, NM(68), SITE(2343)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_8189 = ({ Value t3623 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t3623, double(i32((num(({ const Value t3622[] = {Value(16.0)}; call(r_8183, undefined, t3622, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3624 = P14_8180; ({ const Value t3625[] = {Value(0.3), Value(0.3), Value((w_8181 - 0.6)), Value(2.7), ({ const Value t3626[] = {({ const Value t3627[] = {({ const Value t3628 = L2_8184; ({ const Value t3629[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t3628, NM(229), SITE(2344), t3629, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__8188))}; call(mixc12_8186, undefined, t3627, uint32_t(3)); })}; call(css11_8185, undefined, t3626, uint32_t(1)); })}; invoke(t3624, NM(204), SITE(2345), t3625, uint32_t(5)); }); });
(void)({ const Value t3630 = P14_8180; ({ const Value t3631[] = {listed({listed({listed({Value((w_8181 * 0.34)), Value(0.3)}), listed({Value((w_8181 * 0.34)), Value(3.0)})}), listed({listed({Value((w_8181 * 0.7)), Value(0.3)}), listed({Value((w_8181 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t3630, NM(205), SITE(2346), t3631, uint32_t(3)); }); });
(void)({ const Value t3632 = P14_8180; ({ const Value t3633[] = {Value(((w_8181 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t3632, NM(204), SITE(2347), t3633, uint32_t(5)); }); });
(void)({ const Value t3634 = P14_8180; ({ const Value t3635[] = {Value((-0.1)), Value(3.0), Value((w_8181 + 0.2)), Value(1.25), q2_8189}; invoke(t3634, NM(204), SITE(2348), t3635, uint32_t(5)); }); });
(void)({ const Value t3636 = P14_8180; ({ const Value t3637[] = {t_8187, Value((w_8181 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_8181 * 0.9) / num(lengthOf(t_8187, SITE(2349)))) * 1.9))), (less(get(L2_8184, NM(179), SITE(2350)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t3636, NM(60), SITE(2351), t3637, uint32_t(5)); }); });
(void)({ const Value t3638 = P14_8180; ({ const Value t3639[] = {Value((w_8181 / 2.0)), Value(1.6), Value((w_8181 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__8188))}; invoke(t3638, NM(219), SITE(2352), t3639, uint32_t(5)); }); });
return undefined;
}
// function 16550
Value w249(const Call& c) { (void)c;   const Value s2_8242 = c.fn->held_()[0];  Value a2_8245 = c[0]; Value b_8246 = c[1]; 
return Value(({ double t3751 = std::fabs((num(get(a2_8245, NM(81), SITE(2422))) - num(s2_8242))); (t3751 - std::fabs((num(get(b_8246, NM(81), SITE(2423))) - num(s2_8242)))); }));
}
// room7 16611
double f334(Value c2_8694, Box* REG_8253) { 
Value R3_8695 = element(REG_8253->v, get(c2_8694, NM(67), SITE(2947)));
return (truthy(get(R3_8695, NM(390), SITE(2952))) ? 1000000000.0 : ({ double t4570 = ((num((truthy(get(R3_8695, NM(387), SITE(2950))) ? Value(Jmin(num(get(R3_8695, NM(252), SITE(2948))), 4.5)) : get(R3_8695, NM(252), SITE(2949)))) / 100.0) * 0.7); (t4570 * Jmax(200.0, (num(get(c2_8694, NM(190), SITE(2951))) - 1300.0))); }));
}
// under 18111
Value f438(Value c2_9251, Value o_9252, Value x_9253, double y_9254, double m3_9255, double a2_9256, Value dark4_9257, Value time_9258, bool lit6_9259) { Globals& G = *now_; 
if ((!truthy(get(o_9252, NM(546), SITE(3779))) && !truthy(({ const Value t5590 = get(o_9252, NM(547), SITE(3780)); !truthy(t5590) ? t5590 : get(o_9252, NM(26), SITE(3781)); })))) {
return undefined;
}
(void)({ const Value t5591 = c2_9251; invoke(t5591, NM(54), SITE(3782), nullptr, uint32_t(0)); });
(void)({ const Value t5592 = c2_9251; ({ const Value t5593[] = {x_9253, Value(y_9254)}; invoke(t5592, NM(153), SITE(3783), t5593, uint32_t(2)); }); });
(void)({ const Value t5594 = c2_9251; ({ const Value t5595[] = {Value((-a2_9256))}; invoke(t5594, NM(526), SITE(3784), t5595, uint32_t(1)); }); });
(void)({ const Value t5596 = TX(283); set(c2_9251, NM(273), t5596, SITE(3785)); t5596; });

if (truthy(get(o_9252, NM(546), SITE(3786)))) {
{
(void)({ const Value t5597 = TX(98); set(c2_9251, NM(273), t5597, SITE(3787)); t5597; });
Value q2_9268 = ({ const Value t5598[] = {get(o_9252, NM(546), SITE(3788))}; call(G.hexOf_587, undefined, t5598, uint32_t(1)); }); double A3_9269 = (0.1 + (0.62 * num(dark4_9257))); double L2_9270 = (num(get(o_9252, NM(11), SITE(3789))) * m3_9255);
(void)f439(0.0, (0.1 * m3_9255), (L2_9270 * 0.62), (0.85 * m3_9255), q2_9268, A3_9269, c2_9251);
(void)({ const Value t5600 = ({ const Value t5599[] = {q2_9268, Value((0.25 + (0.7 * num(dark4_9257))))}; call(G.rgba_586, undefined, t5599, uint32_t(2)); }); set(c2_9251, NM(49), t5600, SITE(3790)); t5600; });
(void)({ const Value t5601 = c2_9251; ({ const Value t5602[] = {Value(((-L2_9270) * 0.27)), Value(((-0.17) * m3_9255)), Value((L2_9270 * 0.54)), Value(Jmax(1.2, (0.05 * m3_9255)))}; invoke(t5601, NM(235), SITE(3791), t5602, uint32_t(4)); }); });
(void)({ const Value t5603 = TX(283); set(c2_9251, NM(273), t5603, SITE(3792)); t5603; });
}
}
if (truthy(({ const Value t5604 = get(o_9252, NM(547), SITE(3793)); !truthy(t5604) ? t5604 : get(o_9252, NM(26), SITE(3794)); }))) {
{
Value C22_9271 = ({ Value t5605 = G.COLS_585; element(t5605, get(o_9252, NM(26), SITE(3795))); }); double t_9272 = ({ double t5606 = (num(time_9258) * 2.0); (t5606 * G.TAU12_561); }); double s2_9273 = (0.5 + (0.5 * std::sin(num(add(Value(t_9272), ({ const Value t5607 = get(o_9252, NM(1), SITE(3796)); truthy(t5607) ? t5607 : Value(0.0); })))))); double A3_9274 = (0.05 + ((lit6_9259 ? 0.13 : (truthy(get(o_9252, NM(497), SITE(3797))) ? 0.2 : 0.32)) * num(dark4_9257)));
(void)({ double t5608 = (((-num(get(o_9252, NM(85), SITE(3798)))) * 1.2) * m3_9255); f439(t5608, ((-0.2) * m3_9255), (9.0 * m3_9255), (2.6 * m3_9255), element(C22_9271, 0.0), (A3_9274 * (0.35 + (0.65 * s2_9273))), c2_9251); });
(void)({ double t5609 = ((num(get(o_9252, NM(85), SITE(3799))) * 1.2) * m3_9255); f439(t5609, ((-0.2) * m3_9255), (9.0 * m3_9255), (2.6 * m3_9255), element(C22_9271, 1.0), (A3_9274 * (1.0 - (0.65 * s2_9273))), c2_9251); });
}
}
(void)({ const Value t5610 = c2_9251; invoke(t5610, NM(61), SITE(3800), nullptr, uint32_t(0)); });
return undefined;
}
// function 22068
Value w490(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value Rh_9639 = c.fn->held_()[1];   
return f493(kit5_9624, TX(308), listed({Value((num(element(Rh_9639, 0.0)) - 0.02)), element(Rh_9639, 1.0)}), false, undefined);
}
// leg3 24102
Value f635(bool far6_10280, Value lx2_10242, Value bx2_10216, Value b_10219, Value H5_10193, Value legs_10228, Value q2_10190, Value a2_10218, Value heel_10243, double by2_10223, double hipY_10246, bool step3_10204, Value o_10189, double crouch_10221, Value LEG_10247, Value c2_10184, Value lt_10244, Value chick_10192, double m3_10191, bool fine_10197, Value ct_10225, Value st4_10226) { Globals& G = *now_; 
Value hip_10281 = ({ double t9385 = (num(lx2_10242) - num(bx2_10216)); f632(Value(t9385), Value(((-num(b_10219)) * 0.55)), bx2_10216, ct_10225, st4_10226, by2_10223); });
Value ft_10282 = undefined; Value k_10283 = undefined;
double e_10284 = (far6_10280 ? (0.035 * num(H5_10193)) : 0.0);
if (less(legs_10228, Value(0.5), 1)) {
{
if (!truthy(get(q2_10190, NM(123), SITE(6149)))) {
return undefined;
}
(void)(ft_10282 = listed({Value(({ double t9386 = (num(bx2_10216) - num(a2_10218)); (t9386 - (num(heel_10243) * 1.4)); })), Value(((by2_10223 - (num(b_10219) * 0.1)) - (far6_10280 ? 0.02 : 0.0)))}));
(void)(k_10283 = listed({Value((num(bx2_10216) - (num(a2_10218) * 0.7))), Value((by2_10223 - (num(b_10219) * 0.5)))}));
}
} else {
if (less(legs_10228, Value((-0.05)), 0)) {
{
double n3_10285 = (-num(legs_10228));
(void)(ft_10282 = listed({add(({ Value t9388 = element(hip_10281, 0.0); add(t9388, ({ const Value t9387[] = {Value(0.0), Value((hipY_10246 * 0.62)), Value(n3_10285)}; call(G.mix_26, undefined, t9387, uint32_t(3)); })); }), Value(e_10284)), Value(({ Value t9390 = element(hip_10281, 1.0); (num(t9390) - num(({ const Value t9389[] = {Value(hipY_10246), Value((hipY_10246 * 0.72)), Value(n3_10285)}; call(G.mix_26, undefined, t9389, uint32_t(3)); }))); }))}));
(void)(k_10283 = listed({Value(({ Value t9392 = ({ const Value t9391[] = {element(hip_10281, 0.0), element(ft_10282, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9391, uint32_t(3)); }); (num(t9392) - (num(heel_10243) * 0.22)); })), ({ const Value t9393[] = {element(hip_10281, 1.0), element(ft_10282, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9393, uint32_t(3)); })}));
}
} else {
{
Value sx_10286 = Value(0.0); Value up6_10287 = Value(0.0);
if (step3_10204) {
(void)({ const Value t9394 = ({ const Value t9396[] = {Value((({ Value t9397 = get(o_10189, NM(79), SITE(6150)); (num(t9397) / G.TAU15_687); }) + (far6_10280 ? 0.5 : 0.0))), Value((num(get(q2_10190, NM(370), SITE(6151))) * 0.5)), Value(0.6), Value((num(heel_10243) * 0.7))}; call(G.foot__726, undefined, t9396, uint32_t(4)); }); const Value t9395 = listOf(t9394); sx_10286 = element(t9395, 0.0); up6_10287 = element(t9395, 1.0); t9394; });
}
(void)(ft_10282 = listed({({ Value t9398 = add(lx2_10242, Value(e_10284)); add(t9398, sx_10286); }), up6_10287}));
(void)(k_10283 = listed({Value(({ double t9402 = ({ Value t9401 = ({ Value t9399 = add(lx2_10242, Value((e_10284 * 0.6))); add(t9399, Value((num(sx_10286) * 0.45))); }); (num(t9401) - (num(heel_10243) * (0.22 + (num(({ const Value t9400 = get(o_10189, NM(602), SITE(6152)); truthy(t9400) ? t9400 : Value(0.0); })) * 0.8)))); }); (t9402 - (num(up6_10287) * 0.4)); })), Value(({ double t9403 = (num(heel_10243) - (crouch_10221 * 0.6)); (t9403 + (num(up6_10287) * 0.75)); }))}));
}
}
}
(void)({ const Value t9405 = (far6_10280 ? ({ const Value t9404[] = {LEG_10247, TX(438), Value(0.3)}; call(G.blend2_702, undefined, t9404, uint32_t(3)); }) : LEG_10247); set(c2_10184, NM(131), t9405, SITE(6153)); t9405; });
(void)({ const Value t9407 = ({ const Value t9406[] = {Value((num(lt_10244) * (truthy(chick_10192) ? 1.4 : 1.0))), Value((0.8 / m3_10191))}; call(G.max3_691, undefined, t9406, uint32_t(2)); }); set(c2_10184, NM(135), t9407, SITE(6154)); t9407; });
(void)({ const Value t9408 = c2_10184; invoke(t9408, NM(132), SITE(6155), nullptr, uint32_t(0)); });
(void)({ const Value t9409 = c2_10184; ({ const Value t9410[] = {element(hip_10281, 0.0), element(hip_10281, 1.0)}; invoke(t9409, NM(139), SITE(6156), t9410, uint32_t(2)); }); });
(void)({ const Value t9411 = c2_10184; ({ const Value t9412[] = {element(k_10283, 0.0), element(k_10283, 1.0)}; invoke(t9411, NM(138), SITE(6157), t9412, uint32_t(2)); }); });
(void)({ const Value t9413 = c2_10184; ({ const Value t9414[] = {element(ft_10282, 0.0), ({ Value t9415 = element(ft_10282, 1.0); add(t9415, Value((num(lt_10244) * 0.3))); })}; invoke(t9413, NM(138), SITE(6158), t9414, uint32_t(2)); }); });
(void)({ const Value t9416 = c2_10184; invoke(t9416, NM(136), SITE(6159), nullptr, uint32_t(0)); });
if (fine_10197) {
{
Value t_10288 = add(Value((num(heel_10243) * 0.5)), lt_10244);
(void)({ const Value t9417 = c2_10184; invoke(t9417, NM(132), SITE(6160), nullptr, uint32_t(0)); });
if (less(legs_10228, Value(0.5), 1)) {
{
(void)({ const Value t9418 = c2_10184; ({ const Value t9419[] = {element(ft_10282, 0.0), element(ft_10282, 1.0)}; invoke(t9418, NM(139), SITE(6161), t9419, uint32_t(2)); }); });
(void)({ const Value t9420 = c2_10184; ({ const Value t9421[] = {Value((num(element(ft_10282, 0.0)) - num(t_10288))), add(element(ft_10282, 1.0), Value(0.01))}; invoke(t9420, NM(138), SITE(6162), t9421, uint32_t(2)); }); });
}
} else {
if (less(legs_10228, Value((-0.05)), 0)) {
{
for (Walk t9422(listed({Value(0.5), Value(1.0), Value(1.4)})); t9422.next();) { Value d_10289 = t9422.now();
{
(void)({ const Value t9423 = c2_10184; ({ const Value t9424[] = {element(ft_10282, 0.0), element(ft_10282, 1.0)}; invoke(t9423, NM(139), SITE(6163), t9424, uint32_t(2)); }); });
(void)({ const Value t9425 = c2_10184; ({ const Value t9426[] = {({ Value t9428 = element(ft_10282, 0.0); add(t9428, Value(((num(({ const Value t9427[] = {d_10289}; call(G.cos3_689, undefined, t9427, uint32_t(1)); })) * num(t_10288)) * 0.8))); }), ({ Value t9430 = element(ft_10282, 1.0); add(t9430, Value(((num(({ const Value t9429[] = {d_10289}; call(G.sin3_688, undefined, t9429, uint32_t(1)); })) * num(t_10288)) * 0.8))); })}; invoke(t9425, NM(138), SITE(6164), t9426, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_10290 = (less(element(ft_10282, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t9431(listed({Value(f4_10290), Value((f4_10290 - 0.25))})); t9431.next();) { Value d_10291 = t9431.now();
{
(void)({ const Value t9432 = c2_10184; ({ const Value t9433[] = {element(ft_10282, 0.0), ({ Value t9434 = element(ft_10282, 1.0); add(t9434, Value((num(lt_10244) * 0.3))); })}; invoke(t9432, NM(139), SITE(6165), t9433, uint32_t(2)); }); });
(void)({ const Value t9435 = c2_10184; ({ const Value t9436[] = {({ Value t9438 = element(ft_10282, 0.0); add(t9438, Value((num(({ const Value t9437[] = {d_10291}; call(G.cos3_689, undefined, t9437, uint32_t(1)); })) * num(t_10288)))); }), ({ const Value t9439[] = {Value(0.0), ({ Value t9442 = ({ Value t9440 = element(ft_10282, 1.0); add(t9440, Value((num(lt_10244) * 0.3))); }); add(t9442, Value(((num(({ const Value t9441[] = {d_10291}; call(G.sin3_688, undefined, t9441, uint32_t(1)); })) * num(t_10288)) * 0.5))); })}; call(G.max3_691, undefined, t9439, uint32_t(2)); })}; invoke(t9435, NM(138), SITE(6166), t9436, uint32_t(2)); }); });
}
}
(void)({ const Value t9443 = c2_10184; ({ const Value t9444[] = {element(ft_10282, 0.0), ({ Value t9445 = element(ft_10282, 1.0); add(t9445, Value((num(lt_10244) * 0.3))); })}; invoke(t9443, NM(139), SITE(6167), t9444, uint32_t(2)); }); });
(void)({ const Value t9446 = c2_10184; ({ const Value t9447[] = {Value(({ Value t9448 = element(ft_10282, 0.0); (num(t9448) - (num(t_10288) * 0.4)); })), element(ft_10282, 1.0)}; invoke(t9446, NM(138), SITE(6168), t9447, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9450 = ({ const Value t9449[] = {Value((num(lt_10244) * 0.75)), Value((0.7 / m3_10191))}; call(G.max3_691, undefined, t9449, uint32_t(2)); }); set(c2_10184, NM(135), t9450, SITE(6169)); t9450; });
(void)({ const Value t9451 = c2_10184; invoke(t9451, NM(136), SITE(6170), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9452 = element(get(q2_10190, NM(781), SITE(6171)), 4.0); !truthy(t9452) ? t9452 : Value(less(legs_10228, Value(0.5), 2)); }))) {
{
(void)({ const Value t9453 = c2_10184; invoke(t9453, NM(132), SITE(6172), nullptr, uint32_t(0)); });
(void)({ const Value t9454 = c2_10184; ({ const Value t9455[] = {Value((num(element(ft_10282, 0.0)) - num(lt_10244))), ({ Value t9456 = element(ft_10282, 1.0); add(t9456, Value((num(lt_10244) * 0.8))); })}; invoke(t9454, NM(139), SITE(6173), t9455, uint32_t(2)); }); });
(void)({ const Value t9457 = c2_10184; ({ const Value t9458[] = {add(element(ft_10282, 0.0), t_10288), ({ Value t9459 = element(ft_10282, 1.0); add(t9459, Value((less(legs_10228, Value(0.0), 0) ? (num(t_10288) * 0.7) : 0.0))); })}; invoke(t9457, NM(138), SITE(6174), t9458, uint32_t(2)); }); });
(void)({ const Value t9460 = c2_10184; ({ const Value t9461[] = {({ Value t9462 = element(ft_10282, 0.0); add(t9462, Value((num(t_10288) * 0.2))); }), Value(({ Value t9463 = element(ft_10282, 1.0); (num(t9463) - (less(legs_10228, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t9460, NM(138), SITE(6175), t9461, uint32_t(2)); }); });
(void)({ const Value t9464 = c2_10184; invoke(t9464, NM(137), SITE(6176), nullptr, uint32_t(0)); });
(void)({ const Value t9465 = get(c2_10184, NM(131), SITE(6177)); set(c2_10184, NM(49), t9465, SITE(6178)); t9465; });
(void)({ const Value t9466 = c2_10184; invoke(t9466, NM(134), SITE(6179), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 26442
Value w699(const Call& c) { (void)c;   const Value o2_10900 = c.fn->held_()[0]; const double k_10901 = num(c.fn->held_()[1]); const Value v_10899 = c.fn->held_()[2]; const Value n3_10883 = c.fn->held_()[3];  Value e_10902 = c[0]; 
return Value(({ double t11697 = ((num(element(o2_10900, e_10902)) * 0.62) * (1.0 - k_10901)); (t11697 + ({ double t11696 = (({ Value t11695 = element(v_10899, e_10902); (num(t11695) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_10902))); }) * k_10901); (t11696 * (0.86 + (0.1 * num(n3_10883)))); })); }));
}
// far6 26711
Value f726(Value X_11073, Value i_11049) { Globals& G = *now_; 
double d_11074 = std::fabs((num(X_11073) - num(get(i_11049, NM(81), SITE(7602)))));
return ({ const Value t11838[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t11841 = ({ const Value t11839[] = {Value(d_11074), get(G.STOP_527, NM(820), SITE(7603))}; call(G.laneZ_871, undefined, t11839, uint32_t(2)); }); add(t11841, ({ const Value t11840[] = {Value(d_11074)}; call(G.inner_820, undefined, t11840, uint32_t(1)); })); })))), ({ const Value t11842[] = {Value(d_11074), Value(54.0), Value(74.0)}; call(G.ease_28, undefined, t11842, uint32_t(3)); })}; call(G.mix_26, undefined, t11838, uint32_t(3)); });
}
Value w726(const Call& c) { (void)c; const Value i_11049 = c.fn->held_()[0]; return Value(f726(c[0], i_11049)); }
// function 27533
Value w779(const Call& c) { (void)c;   const Value c2_11334 = c.fn->held_()[0]; const Value draw4_11356 = c.fn->held_()[1]; const Value B8_11357 = c.fn->held_()[2];   
(void)({ const Value t12414 = c2_11334; invoke(t12414, NM(54), SITE(8009), nullptr, uint32_t(0)); });
(void)({ const Value t12415[] = {B8_11357}; call(draw4_11356, undefined, t12415, uint32_t(1)); });
(void)({ const Value t12416 = c2_11334; invoke(t12416, NM(61), SITE(8010), nullptr, uint32_t(0)); });
return undefined;
}
// function 27719
Value w812(const Call& c) { (void)c;     Value v_11495 = c[0]; 
return Value((num(v_11495) * 0.7));
}
// function 28672
Value w935(const Call& c) { (void)c;   const Value S37_11784 = c.fn->held_()[0];  Value i_11789 = c[0]; 
return ({ const Value t14513 = S37_11784; ({ const Value t14514[] = {TX(909), add(get(S37_11784, NM(0), SITE(9284)), Value(0.9)), Value(({ Value t14515 = get(S37_11784, NM(74), SITE(9285)); (num(t14515) - (0.02 * num(i_11789))); })), made(SHAPE(193), {Value((num(i_11789) * 0.36)), TX(1014)})}; invoke(t14513, NM(895), SITE(9286), t14514, uint32_t(4)); }); });
}
// function 29098
static Sleeper g1013(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11945 = c[0]; 
const Value t15471 = listOf(({ const Value t15468[] = {S37_11945, ({ const Value t15469 = S37_11945; ({ const Value t15470[] = {TX(16), TX(867), TX(653)}; invoke(t15469, NM(887), SITE(9922), t15470, uint32_t(3)); }); }), Value(2.0)}; call(G.group_920, undefined, t15468, uint32_t(3)); })); Value a2_11946 = element(t15471, 0.0); Value b_11947 = element(t15471, 1.0);
(void)(co_await Each{({ const Value t15472 = S37_11945; ({ const Value t15473[] = {({ const Value t15474 = a2_11946; ({ const Value t15475[] = {add(get(S37_11945, NM(0), SITE(9923)), Value(0.5)), get(S37_11945, NM(74), SITE(9924))}; invoke(t15474, NM(886), SITE(9925), t15475, uint32_t(2)); }); }), ({ const Value t15476 = b_11947; ({ const Value t15477[] = {Value((num(get(S37_11945, NM(0), SITE(9926))) - 0.5)), get(S37_11945, NM(74), SITE(9927))}; invoke(t15476, NM(886), SITE(9928), t15477, uint32_t(2)); }); })}; invoke(t15472, NM(232), SITE(9929), t15473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15478 = a2_11946; ({ const Value t15479[] = {TX(452), Value(2.4)}; invoke(t15478, NM(890), SITE(9930), t15479, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15480 = S37_11945; ({ const Value t15481[] = {({ const Value t15482 = a2_11946; ({ const Value t15483[] = {TX(603), Value(5.0)}; invoke(t15482, NM(890), SITE(9931), t15483, uint32_t(2)); }); }), ({ const Value t15484 = b_11947; ({ const Value t15485[] = {TX(47), Value(5.0)}; invoke(t15484, NM(890), SITE(9932), t15485, uint32_t(2)); }); })}; invoke(t15480, NM(232), SITE(9933), t15481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15486 = S37_11945; ({ const Value t15487[] = {({ const Value t15488 = a2_11946; ({ const Value t15489[] = {TX(47), Value(2.0)}; invoke(t15488, NM(890), SITE(9934), t15489, uint32_t(2)); }); }), ({ const Value t15490 = b_11947; ({ const Value t15491[] = {TX(889), Value(1.7)}; invoke(t15490, NM(890), SITE(9935), t15491, uint32_t(2)); }); })}; invoke(t15486, NM(232), SITE(9936), t15487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15492[] = {S37_11945, a2_11946, b_11947, Value(10.0)}; call(G.chat_5348, undefined, t15492, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15493 = S37_11945; ({ const Value t15494[] = {({ const Value t15495 = a2_11946; ({ const Value t15496[] = {Value(1.0)}; invoke(t15495, NM(892), SITE(9937), t15496, uint32_t(1)); }); }), ({ const Value t15497 = b_11947; ({ const Value t15498[] = {Value(1.0)}; invoke(t15497, NM(892), SITE(9938), t15498, uint32_t(1)); }); })}; invoke(t15493, NM(232), SITE(9939), t15494, uint32_t(2)); }); })});
co_return undefined;
}
Value w1013(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1013(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29300
Value w1042(const Call& c) { (void)c;     Value q2_12007 = c[0]; 
return Value(equal(get(q2_12007, NM(904), SITE(10196)), TX(1101)));
}
// function 30310
static Sleeper g1149(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12256 = c.fn->held_()[0]; const Value v_12253 = c.fn->held_()[1]; Box* i_12255 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12252 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18041 = a2_12256; ({ const Value t18042[] = {Value(({ double t18043 = (num(get(v_12253, NM(0), SITE(11700))) - 3.2); (t18043 + (num(i_12255->v) * 0.95)); })), Value((num(get(v_12253, NM(77), SITE(11701))) - 0.1))}; invoke(t18041, NM(886), SITE(11702), t18042, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18044 = a2_12256; ({ const Value t18045[] = {({ const Value t18046 = S37_12252; ({ const Value t18047[] = {TX(711), TX(1035), TX(667), TX(931)}; invoke(t18046, NM(887), SITE(11703), t18047, uint32_t(4)); }); }), Value(3.0)}; invoke(t18044, NM(890), SITE(11704), t18045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18048 = a2_12256; ({ const Value t18049[] = {({ const Value t18050 = S37_12252; ({ const Value t18051[] = {TX(47), TX(46), TX(656), TX(45)}; invoke(t18050, NM(887), SITE(11705), t18051, uint32_t(4)); }); }), Value(14.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t18048, NM(890), SITE(11706), t18049, uint32_t(3)); }); })});
co_return undefined;
}
Value w1149(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1149(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30323
Value w1152(const Call& c) { (void)c;     Value a2_12258 = c[0]; 
return get(a2_12258, NM(896), SITE(11712));
}
// R3 31172
Value f1252(Value id_12547, double r_12548, Value o_12549, Value f3_12550, Value P14_12539) { 
return f1251(id_12547, r_12548, ({ Obj* t19759 = object(2); t19759->put(NM(6), TX(18)); copyInto(t19759, o_12549); Value{t19759}; }), f3_12550, P14_12539);
}
// function 32993
Value w1324(const Call& c) { (void)c;   const Value S37_12806 = c.fn->held_()[0];  Value a2_12813 = c[0]; 
return ({ const Value t21492 = a2_12813; ({ const Value t21493[] = {({ const Value t21494 = S37_12806; ({ const Value t21495[] = {TX(940), TX(797), TX(743), TX(771)}; invoke(t21494, NM(887), SITE(13888), t21495, uint32_t(4)); }); }), Value(2.6)}; invoke(t21492, NM(890), SITE(13889), t21493, uint32_t(2)); }); });
}
// function 33208
Value w1359(const Call& c) { (void)c;     Value a2_12894 = c[0]; 
return Value(({ const double t22028 = 1.0; set(a2_12894, NM(85), Value(t22028), SITE(14253)); t22028; }));
}
// function 33308
Value w1384(const Call& c) { (void)c;     Value a2_12944 = c[0]; Value i_12945 = c[1]; 
return ({ const Value t22267 = a2_12944; ({ const Value t22268[] = {(truthy(i_12945) ? TX(47) : TX(452)), Value(3.0)}; invoke(t22267, NM(890), SITE(14404), t22268, uint32_t(2)); }); });
}
// cut3 40749
Value f1502(Value a2_13923, Value b_13924, double r_13925) { 
double d_13926 = ({ const double t24438 = ({ double t24437 = ({ Value t24435 = get(b_13924, NM(0), SITE(16076)); (num(t24435) - num(get(a2_13923, NM(0), SITE(16077)))); }); Jhypot(t24437, ({ Value t24436 = get(b_13924, NM(33), SITE(16078)); (num(t24436) - num(get(a2_13923, NM(33), SITE(16079)))); })); }); truthy(t24438) ? t24438 : 1.0; }); double q2_13927 = (Jmin(r_13925, (d_13926 * 0.5)) / d_13926);
return listed({({ Value t24440 = get(a2_13923, NM(0), SITE(16080)); add(t24440, Value((({ Value t24439 = get(b_13924, NM(0), SITE(16081)); (num(t24439) - num(get(a2_13923, NM(0), SITE(16082)))); }) * q2_13927))); }), ({ Value t24442 = get(a2_13923, NM(33), SITE(16083)); add(t24442, Value((({ Value t24441 = get(b_13924, NM(33), SITE(16084)); (num(t24441) - num(get(a2_13923, NM(33), SITE(16085)))); }) * q2_13927))); })});
}
// meet2 40835
double f1512(Value P14_13996, Value Q_13997, Value U2_13998, Value V3_13999) { 
double ux_14000 = ({ Value t24511 = element(Q_13997, 0.0); (num(t24511) - num(element(P14_13996, 0.0))); }); double uy_14001 = ({ Value t24512 = element(Q_13997, 1.0); (num(t24512) - num(element(P14_13996, 1.0))); }); double vx_14002 = ({ Value t24513 = element(V3_13999, 0.0); (num(t24513) - num(element(U2_13998, 0.0))); }); double vy_14003 = ({ Value t24514 = element(V3_13999, 1.0); (num(t24514) - num(element(U2_13998, 1.0))); });
return (({ double t24517 = (({ Value t24515 = element(U2_13998, 0.0); (num(t24515) - num(element(P14_13996, 0.0))); }) * vy_14003); (t24517 - (({ Value t24516 = element(U2_13998, 1.0); (num(t24516) - num(element(P14_13996, 1.0))); }) * vx_14002)); }) / ((ux_14000 * vy_14003) - (uy_14001 * vx_14002)));
}
// function 40897
Value w1517(const Call& c) { (void)c;     Value t_14054 = c[0]; 
return ({ const Value t24668 = t_14054; invoke(t24668, NM(1025), SITE(16192), nullptr, uint32_t(0)); });
}
// disc 42084
Value f1603(double R3_14553, Value S37_14554, Value ctx_14255, double turn4_14548, Value tone3_14273) { Globals& G = *now_; 
(void)({ const Value t26217 = ctx_14255; invoke(t26217, NM(54), SITE(17395), nullptr, uint32_t(0)); });
(void)({ const Value t26218 = ctx_14255; ({ const Value t26219[] = {Value(turn4_14548)}; invoke(t26218, NM(526), SITE(17396), t26219, uint32_t(1)); }); });
Value g_14555 = ({ const Value t26220 = ctx_14255; ({ const Value t26221[] = {Value(0.0), Value(R3_14553), Value(0.0), Value((-R3_14553))}; invoke(t26220, NM(225), SITE(17397), t26221, uint32_t(4)); }); });
(void)({ const Value t26222 = S37_14554; ({ const Value t26223[] = {Value(function(w1604, "", 2, {g_14555, S37_14554, tone3_14273}, 2))}; invoke(t26222, NM(12), SITE(17398), t26223, uint32_t(1)); }); });
(void)({ const Value t26224 = ctx_14255; invoke(t26224, NM(132), SITE(17399), nullptr, uint32_t(0)); });
(void)({ const Value t26225 = ctx_14255; ({ const Value t26226[] = {Value(0.0), Value(0.0), Value(R3_14553), Value(0.0), Value(G.TAU21_1091)}; invoke(t26225, NM(146), SITE(17400), t26226, uint32_t(5)); }); });
(void)({ const Value t26227 = g_14555; set(ctx_14255, NM(49), t26227, SITE(17401)); t26227; });
(void)({ const Value t26228 = ctx_14255; invoke(t26228, NM(134), SITE(17402), nullptr, uint32_t(0)); });
(void)({ const Value t26229 = ctx_14255; invoke(t26229, NM(136), SITE(17403), nullptr, uint32_t(0)); });
(void)({ const Value t26230 = ctx_14255; invoke(t26230, NM(61), SITE(17404), nullptr, uint32_t(0)); });
return undefined;
}
// lay2 42786
Value f1647(Value run10_14876, Value c2_14664) { 
if (less(lengthOf(run10_14876, SITE(17789)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t26972 = run10_14876; ({ const Value t26973[] = {Value(function(w1648, "", 2, {c2_14664}, 2))}; invoke(t26972, NM(12), SITE(17790), t26973, uint32_t(1)); }); });
{ Value i_14881 = lengthOf(run10_14876, SITE(17791));
for (; truthy(({ const double t26975 = num(i_14881); i_14881 = Value((t26975 - 1.0)); t26975; })); ) {
(void)({ const Value t26976 = c2_14664; ({ const Value t26977[] = {element(element(run10_14876, i_14881), 0.0), ({ Value t26978 = element(element(run10_14876, i_14881), 1.0); add(t26978, Value((0.25 * num(element(element(run10_14876, i_14881), 2.0))))); })}; invoke(t26976, NM(138), SITE(17792), t26977, uint32_t(2)); }); });
} }
(void)({ const Value t26979 = c2_14664; invoke(t26979, NM(137), SITE(17793), nullptr, uint32_t(0)); });
return undefined;
}
// slabs 43753
Value f1688(Value K_15160, Value R3_15161, Value a2_15162, Value b_15163, Value calm2_15164, Value near11_15165, Value far6_15166) { Globals& G = *now_; 
const Value t27399 = K_15160; needObject(t27399); Value c2_15167 = get(t27399, NM(99), SITE(18148)); Value PX_15168 = get(t27399, NM(260), SITE(18149)); Value PY_15169 = get(t27399, NM(261), SITE(18150)); Value world_15170 = get(t27399, NM(90), SITE(18151)); Value css11_15171 = get(t27399, NM(188), SITE(18152)); Value BLACK22_15172 = get(t27399, NM(993), SITE(18153)); Value H5_15173 = get(world_15170, NM(338), SITE(18154)); Value Q_15174 = ({ const Value t27400 = world_15170; ({ const Value t27401[] = {Value((num(add(a2_15162, b_15163)) / 2.0))}; invoke(t27400, NM(87), SITE(18155), t27401, uint32_t(1)); }); });
(void)({ const Value t27402 = c2_15167; invoke(t27402, NM(132), SITE(18156), nullptr, uint32_t(0)); });
{ double l_15175 = 1.0;
for (; ({ double t27404 = l_15175; less(Value(t27404), add(get(Q_15174, NM(86), SITE(18157)), Value(0.5)), 0); }); (l_15175 = (l_15175 + 1.0))) {
(void)({ const Value t27405[] = {K_15160, R3_15161, Value(({ double t27407 = G.OURS_33; (t27407 + ({ double t27406 = G.LANE_32; (t27406 * (l_15175 - 0.5)); })); })), Value(function(w1689, "", 1, {R3_15161, a2_15162, b_15163}, 2))}; call(G.path2_1174, undefined, t27405, uint32_t(4)); });
} }
(void)({ const Value t27409 = ({ const Value t27408[] = {BLACK22_15172, Value(0.28)}; call(css11_15171, undefined, t27408, uint32_t(2)); }); set(c2_15167, NM(131), t27409, SITE(18158)); t27409; });
(void)({ const double t27410 = 0.8; set(c2_15167, NM(135), Value(t27410), SITE(18159)); t27410; });
(void)({ const Value t27411 = c2_15167; invoke(t27411, NM(136), SITE(18160), nullptr, uint32_t(0)); });
if (less(calm2_15164, Value(0.03), 1)) {
{
(void)({ const Value t27412 = c2_15167; invoke(t27412, NM(132), SITE(18161), nullptr, uint32_t(0)); });
{ double X_15178 = (std::ceil((num(a2_15162) / 5.0)) * 5.0);
for (; less(Value(X_15178), b_15163, 2); (void)(X_15178 = (X_15178 + 5.0))) {
{
Value n3_15179 = ({ const Value t27414[] = {Value(X_15178)}; call(near11_15165, undefined, t27414, uint32_t(1)); }); Value e_15180 = ({ const Value t27415[] = {Value(X_15178)}; call(far6_15166, undefined, t27415, uint32_t(1)); }); Value y_15181 = ({ const Value t27416[] = {Value(X_15178)}; call(H5_15173, undefined, t27416, uint32_t(1)); });
(void)({ const Value t27417 = c2_15167; ({ const Value t27418[] = {({ const Value t27419[] = {Value(X_15178), n3_15179}; call(PX_15168, undefined, t27419, uint32_t(2)); }), ({ const Value t27420[] = {y_15181, n3_15179}; call(PY_15169, undefined, t27420, uint32_t(2)); })}; invoke(t27417, NM(139), SITE(18162), t27418, uint32_t(2)); }); });
(void)({ const Value t27421 = c2_15167; ({ const Value t27422[] = {({ const Value t27423[] = {Value(X_15178), e_15180}; call(PX_15168, undefined, t27423, uint32_t(2)); }), ({ const Value t27424[] = {y_15181, e_15180}; call(PY_15169, undefined, t27424, uint32_t(2)); })}; invoke(t27421, NM(138), SITE(18163), t27422, uint32_t(2)); }); });
}
} }
(void)({ const Value t27426 = ({ const Value t27425[] = {BLACK22_15172, Value((0.52 * num(calm2_15164)))}; call(css11_15171, undefined, t27425, uint32_t(2)); }); set(c2_15167, NM(131), t27426, SITE(18164)); t27426; });
(void)({ const double t27427 = 1.15; set(c2_15167, NM(135), Value(t27427), SITE(18165)); t27427; });
(void)({ const Value t27428 = c2_15167; invoke(t27428, NM(136), SITE(18166), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44204
Value w1764(const Call& c) { Globals& G = *now_; (void)c;     Value p_15573 = c[0]; 
return ({ const Value t28044[] = {p_15573, Value(71.0)}; call(G.perlin_1190, undefined, t28044, uint32_t(2)); });
}
// heaven 45717
Value f1790(Value K_16187) { Globals& G = *now_; 
const Value t29128 = K_16187; needObject(t29128); Value c2_16188 = get(t29128, NM(99), SITE(18937)); Value L2_16189 = get(t29128, NM(190), SITE(18938)); Value box10_16190 = get(t29128, NM(204), SITE(18939)); Value right_16191 = get(t29128, NM(264), SITE(18940)); Value w_16192 = get(t29128, NM(32), SITE(18941)); Value yh_16193 = get(t29128, NM(574), SITE(18942)); Value f3_16194 = get(t29128, NM(154), SITE(18943)); Value dz_16195 = get(t29128, NM(249), SITE(18944)); Value s2_16196 = get(t29128, NM(81), SITE(18945)); Value st4_16197 = get(t29128, NM(92), SITE(18946)); Value time_16198 = get(t29128, NM(94), SITE(18947)); Value here3_16199 = get(t29128, NM(91), SITE(18948)); Value world_16200 = get(t29128, NM(90), SITE(18949)); Value carX_16201 = get(t29128, NM(1102), SITE(18950)); Value H5_16202 = ({ const Value t29129[] = {world_16200}; call(G.heavenOf_1258, undefined, t29129, uint32_t(1)); });
(void)({ const Value t29131 = K_16187; Value t29130 = get(t29131, NM(288), SITE(18951)); if (t29130.none()) { t29130 = Value((num(({ const Value t29132 = world_16200; ({ const Value t29133[] = {s2_16196}; invoke(t29132, NM(384), SITE(18953), t29133, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29131, NM(288), t29130, SITE(18952)); } t29130; });
(void)({ const Value t29134 = H5_16202; ({ const Value t29135[] = {K_16187}; invoke(t29134, NM(1193), SITE(18954), t29135, uint32_t(1)); }); });
Value a2_16203 = get(get(H5_16202, NM(65), SITE(18955)), NM(100), SITE(18956)); Value cx_16204 = ({ Value t29136 = get(box10_16190, NM(0), SITE(18957)); add(t29136, Value((num(w_16192) / 2.0))); }); double sandy2_16205 = (1.0 - num(({ const Value t29137[] = {({ const Value t29138 = get(here3_16199, NM(163), SITE(18958)); truthy(t29138) ? t29138 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t29137, uint32_t(3)); }))); double clear_16206 = ((1.0 - num(get(L2_16189, NM(1154), SITE(18959)))) * sandy2_16205); Value rain2_16207 = ({ const Value t29139 = get(here3_16199, NM(69), SITE(18960)); truthy(t29139) ? t29139 : Value(0.0); });
if ((clear_16206 < 0.02)) {
{
(void)({ const Value t29140 = H5_16202; invoke(t29140, NM(1194), SITE(18961), nullptr, uint32_t(0)); });
return get(H5_16202, NM(65), SITE(18962));
}
}
if (less(get(get(H5_16202, NM(65), SITE(18963)), NM(1190), SITE(18964)), Value(0.02), 1)) {
(void)f1803(K_16187, (num(get(get(H5_16202, NM(65), SITE(18965)), NM(1190), SITE(18966))) * clear_16206));
}
Value stay_16208 = get(st4_16197, NM(882), SITE(18967)); Value S03_16209 = (truthy(stay_16208) ? get(stay_16208, NM(81), SITE(18968)) : s2_16196); Value da_16210 = (truthy(stay_16208) ? get(stay_16208, NM(1195), SITE(18969)) : Value(0.0)); Value STILL_16211 = made(SHAPE(311), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16213 = (num(w_16192) * 0.3); double up6_16214 = (((num(yh_16193) - num(get(box10_16190, NM(33), SITE(18970)))) / num(f3_16194)) * 1.16); double tall_16216 = ({ const double t29144 = (({ double t29143 = f1792(up6_16214); less(Value(t29143), ({ const Value t29142 = get(H5_16202, NM(969), SITE(18972)); !t29142.none() ? t29142 : Value((-1.0)); }), 1); }) ? f1792(up6_16214) : ({ Value t29141 = get(H5_16202, NM(969), SITE(18971)); Jmin(num(t29141), f1792((up6_16214 * 1.15))); })); set(H5_16202, NM(969), Value(t29144), SITE(18973)); t29144; });
Box* drawn_16217 = box(Value(0.0));
(void)({ const Value t29145 = Value(array()); set(H5_16202, NM(1196), t29145, SITE(18974)); t29145; });
Value calm2_16218 = Value(array());
Value near11_16220 = ({ const Value t29148 = ({ const Value t29146 = G.ROWS2_1245; ({ const Value t29147[] = {Value(function(w1794, "", 1, {a2_16203}, 2))}; invoke(t29146, NM(4), SITE(18975), t29147, uint32_t(1)); }); }); ({ const Value t29149[] = {Value((-1.0))}; invoke(t29148, NM(6), SITE(18976), t29149, uint32_t(1)); }); });
(void)({ const Value t29150 = Value(array()); set(H5_16202, NM(1094), t29150, SITE(18977)); t29150; });
(void)f1781(K_16187, (num(({ const Value t29151[] = {Value(({ double t29153 = (({ Value t29152 = get(a2_16203, NM(1152), SITE(18978)); Jmax(num(t29152), num(get(a2_16203, NM(537), SITE(18979)))); }) * 1.1); (t29153 + (0.35 * num(get(a2_16203, NM(1153), SITE(18980))))); }))}; call(G.clamp_25, undefined, t29151, uint32_t(1)); })) * clear_16206), rain2_16207);
Box* SPOT2_16222 = box(STILL_16211);

for (Walk t29154(G.ROWS2_1245); t29154.next();) { Value r_16296 = t29154.now();
{ double gen_16297 = 0.0;
for (; ({ double t29157 = gen_16297; (t29157 < (truthy(({ const Value t29156 = stay_16208; !truthy(t29156) ? t29156 : Value(!truthy(get(r_16296, NM(1172), SITE(18981)))); })) ? 2.0 : 1.0)); }); (gen_16297 = (gen_16297 + 1.0))) {
{
Value am_16298 = element(a2_16203, get(r_16296, NM(9), SITE(18982)));
if (!less(am_16298, Value(0.015), 1)) {
continue;
}
bool plane2_16299 = !!truthy(get(r_16296, NM(1172), SITE(18983))); Value N8_16300 = (SPOT2_16222->v = f1791(r_16296, gen_16297, stay_16208, STILL_16211, da_16210, dz_16195, H5_16202));
if (truthy(({ const double t29159 = gen_16297; !truthy(t29159) ? Value(t29159) : Value((({ Value t29158 = get(N8_16300, NM(571), SITE(18984)); (num(t29158) * num(get(N8_16300, NM(142), SITE(18985)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16301 = (plane2_16299 ? Value((num(get(r_16296, NM(1172), SITE(18986))) / 0.3)) : get(N8_16300, NM(585), SITE(18987))); double m3_16302 = (num(f3_16194) / num(add(z_16301, dz_16195))); Value gap3_16303 = (plane2_16299 ? Value((({ Value t29160 = get(r_16296, NM(263), SITE(18988)); (num(t29160) * num(get(r_16296, NM(370), SITE(18989)))); }) * num(z_16301))) : get(r_16296, NM(267), SITE(18990))); double t1_16304 = (plane2_16299 ? ({ Value t29161 = element(get(r_16296, NM(93), SITE(18991)), 1.0); Jmax(num(t29161), (equal(get(r_16296, NM(9), SITE(18992)), TX(1599)) ? 0.0 : tall_16216)); }) : 0.0); double wide3_16305 = (plane2_16299 ? ((num(get(r_16296, NM(263), SITE(18993))) * 2.0) * num(f3_16194)) : (num(element(get(r_16296, NM(32), SITE(18994)), 1.0)) * m3_16302)); double dr_16306 = ({ double t29170 = ({ double t29168 = ({ Value t29164 = ({ Value t29162 = get(H5_16202, NM(1197), SITE(18995)); element(t29162, get(r_16296, NM(1198), SITE(18996))); }); (num(t29164) * num(({ const Value t29163 = get(r_16296, NM(499), SITE(18997)); truthy(t29163) ? t29163 : Value(1.0); }))); }); (t29168 + ({ double t29167 = (({ Value t29166 = get(st4_16197, NM(93), SITE(18998)); (num(t29166) * num((truthy(({ const Value t29165 = stay_16208; !truthy(t29165) ? t29165 : Value(!plane2_16299); })) ? Value((num(get(r_16296, NM(74), SITE(18999))) * 0.12)) : z_16301))); }) * 0.5); (t29167 * (truthy(get(r_16296, NM(1198), SITE(19000))) ? 1.0 : 0.8)); })); }); (t29170 + (num(gap3_16303) * num(({ const Value t29169[] = {get(H5_16202, NM(72), SITE(19001)), add(Value(3100.0), get(r_16296, NM(1192), SITE(19002)))}; call(G.hash_29, undefined, t29169, uint32_t(2)); })))); }); double more7_16307 = (1.0 + std::ceil(((((wide3_16305 * 0.5) + soon2_16213) / m3_16302) / num(gap3_16303))));
Value s1_16308 = add(S03_16209, (plane2_16299 ? Value((num(da_16210) * num(add(z_16301, dz_16195)))) : get(N8_16300, NM(80), SITE(19003)))); double i0_16309 = (std::floor((({ Value t29171 = add(s1_16308, Value(dr_16306)); (num(t29171) - ((num(carX_16201) - num(get(box10_16190, NM(0), SITE(19004)))) / m3_16302)); }) / num(gap3_16303))) - more7_16307); double i1_16310 = (std::ceil((num(({ Value t29172 = add(s1_16308, Value(dr_16306)); add(t29172, Value(((num(right_16191) - num(carX_16201)) / m3_16302))); })) / num(gap3_16303))) + more7_16307);
{ double i_16311 = i0_16309;
for (; (i_16311 <= i1_16310); (i_16311 = (i_16311 + 1.0))) {
{
double I2_16312 = ({ double t29174 = i_16311; (t29174 + (num(get(N8_16300, NM(86), SITE(19005))) * 7919.0)); }); bool heap5_16314 = (equal(get(r_16296, NM(9), SITE(19006)), TX(1598)) || equal(get(r_16296, NM(9), SITE(19007)), TX(1597))); double at11_16315 = ({ double t29177 = (i_16311 * num(gap3_16303)); (t29177 + (plane2_16299 ? 0.0 : ({ double t29176 = ((num(f1799(1.0, H5_16202, r_16296, I2_16312)) - 0.5) * num(gap3_16303)); (t29176 * num(({ const Value t29175 = get(r_16296, NM(1199), SITE(19008)); truthy(t29175) ? t29175 : Value((truthy(get(r_16296, NM(1200), SITE(19009))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16316 = (heap5_16314 ? ({ const Value t29178[] = {Value(0.35), Value(1.2), ({ const Value t29179[] = {({ const Value t29180[] = {get(H5_16202, NM(72), SITE(19010)), Value(3305.0), Value(((at11_16315 / 10500.0) + (num(z_16301) / 6100.0)))}; call(G.noise_30, undefined, t29180, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_28, undefined, t29179, uint32_t(3)); })}; call(G.mix_26, undefined, t29178, uint32_t(3)); }) : Value(1.0)); double die2_16317 = ({ Value t29182 = f1799(0.0, H5_16202, r_16296, I2_16312); (num(t29182) / (num(({ const Value t29181 = get(r_16296, NM(14), SITE(19011)); truthy(t29181) ? t29181 : Value(1.0); })) * num(thick_16316))); });
if ((die2_16317 > 1.0)) {
continue;
}
Value X_16318 = add(carX_16201, Value((((at11_16315 - dr_16306) - num(s1_16308)) * m3_16302))); double come_16319 = ({ Value t29186 = (plane2_16299 ? ({ const Value t29183[] = {am_16298, Value((die2_16317 * 0.28)), Value(((die2_16317 * 0.28) + 0.42))}; call(G.ease_28, undefined, t29183, uint32_t(3)); }) : ({ const Value t29184[] = {Value((((num(am_16298) * 1.12) - die2_16317) / 0.16))}; call(G.clamp_25, undefined, t29184, uint32_t(1)); })); (num(t29186) * (equal(get(r_16296, NM(9), SITE(19014)), TX(1587)) ? f1795(r_16296, X_16318, f1799(2.0, H5_16202, r_16296, I2_16312), near11_16220, f3_16194, dz_16195, H5_16202, st4_16197, stay_16208, S03_16209, carX_16201, a2_16203, STILL_16211, da_16210) : (truthy(({ const bool t29185 = heap5_16314; t29185 ? Value(t29185) : get(r_16296, NM(1200), SITE(19013)); })) ? f1793(X_16318, z_16301, get(r_16296, NM(9), SITE(19012)), calm2_16218, stay_16208) : 1.0))); });
if ((come_16319 <= 0.0)) {
continue;
}
double id_16320 = ((num(get(r_16296, NM(1192), SITE(19015))) * 1000000.0) + Jmod((Jmod(I2_16312, 100000.0) + 100000.0), 100000.0)); double seed2_16321 = double(i32((num(({ const Value t29187[] = {get(H5_16202, NM(72), SITE(19016)), add(Value(3190.0), get(r_16296, NM(1192), SITE(19017))), Value(I2_16312)}; call(G.hash_29, undefined, t29187, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16299) {
{
(void)({ Value t29190 = get(r_16296, NM(9), SITE(19018)); Value t29191 = get(r_16296, NM(1201), SITE(19019)); f1797(r_16296, t29190, id_16320, seed2_16321, z_16301, m3_16302, X_16318, Value(0.0), Value(0.0), Value(0.0), come_16319, t29191, ({ Obj* t29188 = object(6); t29188->put(NM(1145), element(get(r_16296, NM(93), SITE(19020)), 0.0)); t29188->put(NM(1146), Value(t1_16304)); t29188->put(NM(263), get(r_16296, NM(263), SITE(19021))); t29188->put(NM(148), ({ const Value t29189 = get(r_16296, NM(148), SITE(19022)); truthy(t29189) ? t29189 : Value(1.0); })); t29188->put(NM(478), Value(0.2)); copyInto(t29188, get(r_16296, NM(571), SITE(19023))); Value{t29188}; }), Value(wide3_16305), Value(t1_16304), f3_16194, yh_16193, dz_16195, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, stay_16208, rain2_16207, carX_16201, SPOT2_16222, drawn_16217, time_16198, c2_16188); });
continue;
}
}
Value u_16322 = f1799(2.0, H5_16202, r_16296, I2_16312); Value ww_16323 = ((heap5_16314 || equal(get(r_16296, NM(9), SITE(19029)), TX(1593))) ? Value(({ Value t29193 = element(get(r_16296, NM(32), SITE(19024)), 0.0); (num(t29193) / (1.0 - (num(u_16322) * (1.0 - ({ Value t29192 = element(get(r_16296, NM(32), SITE(19025)), 0.0); (num(t29192) / num(element(get(r_16296, NM(32), SITE(19026)), 1.0))); }))))); })) : ({ const Value t29194[] = {element(get(r_16296, NM(32), SITE(19027)), 0.0), element(get(r_16296, NM(32), SITE(19028)), 1.0), Value(Jpow(num(u_16322), 1.5))}; call(G.mix_26, undefined, t29194, uint32_t(3)); })); double hh_16324 = ({ Value t29197 = get(r_16296, NM(155), SITE(19030)); (num(t29197) * num((heap5_16314 ? ({ const Value t29195[] = {Value(0.72), Value(1.22), f1799(3.0, H5_16202, r_16296, I2_16312)}; call(G.mix_26, undefined, t29195, uint32_t(3)); }) : (equal(get(r_16296, NM(9), SITE(19031)), TX(1593)) ? ({ const Value t29196[] = {Value(0.78), Value(1.16), f1799(3.0, H5_16202, r_16296, I2_16312)}; call(G.mix_26, undefined, t29196, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16325 = ({ const Value t29198[] = {element(get(r_16296, NM(1202), SITE(19032)), 0.0), element(get(r_16296, NM(1202), SITE(19033)), 1.0), f1799(4.0, H5_16202, r_16296, I2_16312)}; call(G.mix_26, undefined, t29198, uint32_t(3)); });
if (!truthy(get(r_16296, NM(1200), SITE(19034)))) {
{
(void)({ Value t29199 = get(r_16296, NM(9), SITE(19035)); double t29200 = (truthy(get(r_16296, NM(969), SITE(19037))) ? (num(get(r_16296, NM(969), SITE(19036))) / num(ww_16323)) : hh_16324); Value t29201 = get(r_16296, NM(1201), SITE(19038)); f1797(r_16296, t29199, id_16320, seed2_16321, z_16301, m3_16302, X_16318, ww_16323, Value(t29200), alt_16325, come_16319, t29201, ((equal(get(r_16296, NM(9), SITE(19039)), TX(1598)) && less(element(get(r_16296, NM(32), SITE(19040)), 0.0), Value(4000.0), 1)) ? made(SHAPE(312), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16194, yh_16193, dz_16195, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, stay_16208, rain2_16207, carX_16201, SPOT2_16222, drawn_16217, time_16198, c2_16188); });
continue;
}
}
bool cb_16326 = equal(get(r_16296, NM(9), SITE(19041)), TX(1587)); double half5_16327 = ((num(ww_16323) * m3_16302) * (cb_16326 ? 0.62 : 0.9));
if ((({ Value t29202 = add(X_16318, Value((half5_16327 * 4.0))); less(t29202, Value((num(get(box10_16190, NM(0), SITE(19042))) - soon2_16213)), 0); }) || ({ double t29203 = (num(X_16318) - (half5_16327 * 4.0)); less(Value(t29203), add(right_16191, Value(soon2_16213)), 1); }))) {
continue;
}
Value l_16328 = f1787(get(H5_16202, NM(72), SITE(19043)), r_16296, I2_16312, ww_16323);
Value old2_16330 = f1799(6.0, H5_16202, r_16296, I2_16312); double hour_16331 = Jmod((Jmod(num(get(st4_16197, NM(93), SITE(19044))), 24.0) + 24.0), 24.0); Value age2_16332 = (cb_16326 ? ({ const Value t29204[] = {({ Value t29210 = ({ const Value t29205[] = {Value(0.05), Value(1.15), ({ const Value t29206[] = {old2_16330, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29207[] = {Value(hour_16331), Value(13.0), Value(17.0)}; call(G.ease_28, undefined, t29207, uint32_t(3)); })))))}; call(G.ease_28, undefined, t29206, uint32_t(3)); })}; call(G.mix_26, undefined, t29205, uint32_t(3)); }); add(t29210, Value((0.85 * num(({ const Value t29208[] = {old2_16330, Value((0.97 - (0.3 * num(({ const Value t29209[] = {Value(hour_16331), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t29209, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_28, undefined, t29208, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t29204, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29211 = l_16328; ({ const Value t29212[] = {Value(function(w1801, "", 2, {z_16301, f3_16194, dz_16195, r_16296, Value(id_16320), Value(seed2_16321), stay_16208, X_16318, Value(m3_16302), carX_16201, Value(at11_16315), Value(dr_16306), s2_16196, Value(come_16319), yh_16193, box10_16190, Value(soon2_16213), right_16191, here3_16199, Value(clear_16206), L2_16189, H5_16202, K_16187, cx_16204, rain2_16207, Value(reinterpret_cast<uint64_t>(SPOT2_16222), 0), Value(reinterpret_cast<uint64_t>(drawn_16217), 0), time_16198, c2_16188}, 2))}; invoke(t29211, NM(12), SITE(19045), t29212, uint32_t(1)); }); });
(void)({ Value t29213 = get(r_16296, NM(9), SITE(19046)); Value t29214 = get(r_16296, NM(1201), SITE(19047)); f1797(r_16296, t29213, id_16320, seed2_16321, z_16301, m3_16302, X_16318, ww_16323, Value(hh_16324), alt_16325, come_16319, t29214, (cb_16326 ? made(SHAPE(313), {Value(1.0), age2_16332}) : ({ 0.0; undefined; })), undefined, undefined, f3_16194, yh_16193, dz_16195, box10_16190, soon2_16213, right_16191, here3_16199, clear_16206, L2_16189, H5_16202, K_16187, cx_16204, stay_16208, rain2_16207, carX_16201, SPOT2_16222, drawn_16217, time_16198, c2_16188); });
(void)({ const Value t29215 = l_16328; ({ const Value t29216[] = {Value(function(w1802, "", 2, {z_16301, f3_16194, dz_16195, r_16296, Value(id_16320), Value(seed2_16321), stay_16208, X_16318, Value(m3_16302), carX_16201, Value(at11_16315), Value(dr_16306), s2_16196, Value(come_16319), yh_16193, box10_16190, Value(soon2_16213), right_16191, here3_16199, Value(clear_16206), L2_16189, H5_16202, K_16187, cx_16204, rain2_16207, Value(reinterpret_cast<uint64_t>(SPOT2_16222), 0), Value(reinterpret_cast<uint64_t>(drawn_16217), 0), time_16198, c2_16188}, 2))}; invoke(t29215, NM(12), SITE(19048), t29216, uint32_t(1)); }); });
(void)({ const Value t29217 = calm2_16218; ({ const Value t29218[] = {listed({add(X_16318, Value((cb_16326 ? ((num(ww_16323) * m3_16302) * 0.1) : 0.0))), Value((half5_16327 * (cb_16326 ? 1.25 : 1.5))), z_16301, Value((come_16319 * (cb_16326 ? 1.0 : 0.55)))})}; invoke(t29217, NM(5), SITE(19049), t29218, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29219 = 1.0; set(c2_16188, NM(151), Value(t29219), SITE(19050)); t29219; });
(void)({ const Value t29220 = drawn_16217->v; set(H5_16202, NM(1203), t29220, SITE(19051)); t29220; });
(void)({ const Value t29221 = H5_16202; invoke(t29221, NM(1194), SITE(19052), nullptr, uint32_t(0)); });
return get(H5_16202, NM(65), SITE(19053));
}
// tab 48546
Value f1835(Value T4_16693, double n3_16694, double m3_16695, Value el2_16585, Value wa_16609) { Globals& G = *now_; 
Value at11_16696 = ({ const Value t30139[] = {G.SE_1304, el2_16585, G.W4_1327}; call(G.near4_1326, undefined, t30139, uint32_t(3)); }); Value o_16697 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_16698 = 0.0;
for (; (a2_16698 < 3.0); (a2_16698 = (a2_16698 + 1.0))) {
if (less(element(wa_16609, a2_16698), Value(0.001), 1)) {
{ double k_16699 = 0.0;
for (; (k_16699 < 4.0); (k_16699 = (k_16699 + 1.0))) {
{
double g_16700 = ({ Value t30143 = ({ Value t30142 = G.W4_1327; element(t30142, k_16699); }); (num(t30143) * num(element(wa_16609, a2_16698))); });
if (truthy(g_16700)) {
{
double j_16701 = (((({ double t30145 = (num(add(Value(({ double t30144 = a2_16698; (t30144 * num(G.NS_1316)); })), at11_16696)) - 1.0); (t30145 + k_16699); }) * n3_16694) + m3_16695) * 3.0);
(void)({ const Value t30146 = o_16697; const Value t30147 = Value(0.0); const Value t30148 = element(t30146, t30147); const Value t30149 = add(t30148, Value((g_16700 * num(element(T4_16693, j_16701))))); put(t30146, t30147, t30149); t30149; });
(void)({ const Value t30150 = o_16697; const Value t30151 = Value(1.0); const Value t30152 = element(t30150, t30151); const Value t30153 = add(t30152, Value((g_16700 * num(element(T4_16693, (j_16701 + 1.0)))))); put(t30150, t30151, t30153); t30153; });
(void)({ const Value t30154 = o_16697; const Value t30155 = Value(2.0); const Value t30156 = element(t30154, t30155); const Value t30157 = add(t30156, Value((g_16700 * num(element(T4_16693, (j_16701 + 2.0)))))); put(t30154, t30155, t30157); t30157; });
}
}
}
} }
}
} }
return o_16697;
}
// jag 52256
double f2006(Value X_18440, double e_18441, Value world_17095) { Globals& G = *now_; if (missing(e_18441)) e_18441 = 0.0; 
return ({ double t35109 = (0.55 * num(({ const Value t35107[] = {get(world_17095, NM(72), SITE(22610)), Value((985.0 + e_18441)), Value((num(X_18440) / 7.0))}; call(G.noise_30, undefined, t35107, uint32_t(3)); }))); (t35109 + (0.3 * num(({ const Value t35108[] = {get(world_17095, NM(72), SITE(22611)), Value((990.0 + e_18441)), Value((num(X_18440) / 2.3))}; call(G.noise_30, undefined, t35108, uint32_t(3)); })))); });
}
// function 50415
Value w2151(const Call& c) { (void)c;   Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19255 = c[0]; 
return ({ const Value t36962 = land_17111->v; ({ const Value t36963[] = {i_19255, eye3_17118->v}; invoke(t36962, NM(1459), SITE(23690), t36963, uint32_t(2)); }); });
}
// function 50418
Value w2157(const Call& c) { (void)c;     Value p_19261 = c[0]; Value q2_19262 = c[1]; 
return Value(({ Value t36976 = get(q2_19262, NM(74), SITE(23705)); (num(t36976) - num(get(p_19261, NM(74), SITE(23706)))); }));
}
// function 52500
Value w2181(const Call& c) { (void)c;     Value a2_19419 = c[0]; Value b_19420 = c[1]; 
return add(a2_19419, b_19420);
}
// function 53222
Value w2192(const Call& c) { (void)c;   const Value world_17095 = c.fn->held_()[0]; const Value g_19456 = c.fn->held_()[1]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return ({ Value t37092; t37092 = ({ const Value t37093 = get(world_17095, NM(62), SITE(23755)); const Value t37094 = get(t37093, NM(1350), SITE(23756)); if (t37094.none()) goto L37091; ({ const Value t37095[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), g_19456, Value(true)}; call(t37094, t37093, t37095, uint32_t(3)); }); }); L37091: t37092; });
}
// r 59115
Value f2379(double n4_20720, double s2_20710) { Globals& G = *now_; 
return ({ const Value t39751[] = {Value(s2_20710), Value(n4_20720)}; call(G.hash_29, undefined, t39751, uint32_t(2)); });
}
// on13 63749
double f2433(double X_21111, Value K_21092) { 
return (equal(get(({ const Value t40654 = get(K_21092, NM(90), SITE(26059)); ({ const Value t40655[] = {Value(X_21111)}; invoke(t40654, NM(64), SITE(26060), t40655, uint32_t(1)); }); }), NM(67), SITE(26061)), TX(15)) ? 1.0 : 0.0);
}
// function 65304
Value w2475(const Call& c) { (void)c;   const Value K_21349 = c.fn->held_()[0]; const Value X_21350 = c.fn->held_()[1]; const Value z_21351 = c.fn->held_()[2]; const Value i_21352 = c.fn->held_()[3];   
(void)({ const Value t41178 = K_21349; ({ const Value t41179[] = {Value((num(X_21350) - 2.9)), z_21351, ({ Obj* t41180 = object(3); copyInto(t41180, ({ const Value t41181 = K_21349; ({ const Value t41182[] = {i_21352}; invoke(t41181, NM(323), SITE(26363), t41182, uint32_t(1)); }); })); t41180->put(NM(84), TX(847)); t41180->put(NM(512), TX(1025)); Value{t41180}; })}; invoke(t41178, NM(96), SITE(26364), t41179, uint32_t(3)); }); });
(void)({ const Value t41183 = K_21349; ({ const Value t41184[] = {add(X_21350, Value(3.8)), z_21351, ({ Obj* t41185 = object(4); copyInto(t41185, ({ const Value t41186 = K_21349; ({ const Value t41187[] = {add(i_21352, Value(1.0))}; invoke(t41186, NM(323), SITE(26365), t41187, uint32_t(1)); }); })); t41185->put(NM(10), ((Jmod(num(get(K_21349, NM(94), SITE(26366))), 20.0) < 9.0) ? TX(607) : TX(606))); t41185->put(NM(115), Value(2.0)); t41185->put(NM(116), TX(1834)); Value{t41185}; })}; invoke(t41183, NM(96), SITE(26367), t41184, uint32_t(3)); }); });
return undefined;
}
// function 66290
Value w2501(const Call& c) { (void)c;     Value R3_21570 = c[0]; 
return ({ const Value t41693 = get(R3_21570, NM(393), SITE(26694)); truthy(t41693) ? t41693 : Value(0.0); });
}
// function 66704
Value w2529(const Call& c) { (void)c;   const double X_21826 = num(c.fn->held_()[0]); const Value o_21812 = c.fn->held_()[1]; const Value G14_21820 = c.fn->held_()[2];  Value q2_21838 = c[0]; 
return Value(((equal(get(q2_21838, NM(9), SITE(26972)), TX(159)) && less(get(q2_21838, NM(74), SITE(26973)), Value(70.0), 0)) && ({ double t42070 = std::fabs((X_21826 - num(get(q2_21838, NM(81), SITE(26974))))); less(Value(t42070), ({ Value t42069 = ({ const Value t42068 = get(o_21812, NM(267), SITE(26975)); !t42068.none() ? t42068 : Value(9.0); }); add(t42069, Value((num(G14_21820) / 2.0))); }), 0); })));
}
// water3 67825
Value f2579(Value K_22149) { Globals& G = *now_; 
const Value t42700 = K_22149; needObject(t42700); Value c2_22150 = get(t42700, NM(99), SITE(27330)); Value L2_22151 = get(t42700, NM(190), SITE(27331)); Value world_22152 = get(t42700, NM(90), SITE(27332)); Value PX_22153 = get(t42700, NM(260), SITE(27333)); Value PY_22154 = get(t42700, NM(261), SITE(27334)); Value css11_22155 = get(t42700, NM(188), SITE(27335)); Value mixc12_22156 = get(t42700, NM(189), SITE(27336)); Value tone3_22157 = get(t42700, NM(248), SITE(27337)); Value box10_22158 = get(t42700, NM(204), SITE(27338)); Value right_22159 = get(t42700, NM(264), SITE(27339)); Value f3_22160 = get(t42700, NM(154), SITE(27340)); Value dz_22161 = get(t42700, NM(249), SITE(27341)); Value R3_22162 = get((less(({ Value t42704; t42704 = ({ const Value t42706 = get(({ Value t42705 = get(K_22149, NM(344), SITE(27346)); element(t42705, get(K_22149, NM(345), SITE(27347))); }), NM(394), SITE(27348)); if (t42706.none()) goto L42703; get(t42706, NM(395), SITE(27349)); }); L42703: t42704; }), Value(1.0), 1) ? ({ Value t42701 = get(K_22149, NM(344), SITE(27342)); element(t42701, get(K_22149, NM(345), SITE(27343))); }) : ({ Value t42702 = get(K_22149, NM(344), SITE(27344)); element(t42702, get(K_22149, NM(347), SITE(27345))); })), NM(394), SITE(27350)); Value top2_22163 = Value(array()); double step3_22164 = 8.0;
bool any2_22165 = false;
{ double i_22174 = std::floor((num(({ Value t42711 = get(K_22149, NM(81), SITE(27351)); add(t42711, Value((({ double t42710 = ({ double t42709 = (num(get(box10_22158, NM(0), SITE(27352))) - 20.0); (t42709 - num(({ const Value t42708[] = {get(K_22149, NM(81), SITE(27353)), Value(300.0)}; call(PX_22153, undefined, t42708, uint32_t(2)); }))); }); (t42710 * num(add(Value(300.0), dz_22161))); }) / num(f3_22160)))); })) / step3_22164)); Value x_22175 = Value((-9000000000.0));
for (; ({ Value t42712 = x_22175; less(t42712, add(right_22159, Value(20.0)), 2); }); (i_22174 = (i_22174 + 1.0))) {
{
(void)(x_22175 = ({ const Value t42713[] = {Value((i_22174 * step3_22164)), Value(300.0)}; call(PX_22153, undefined, t42713, uint32_t(2)); }));
Value zf_22176 = Value(300.0);
{ double e_22177 = 0.0;
for (; (e_22177 < 2.0); (e_22177 = (e_22177 + 1.0))) {
(void)(zf_22176 = ({ const Value t42715[] = {world_22152, ({ Value t42719 = get(K_22149, NM(81), SITE(27354)); add(t42719, Value((({ double t42718 = ({ Value t42717 = x_22175; (num(t42717) - num(({ const Value t42716[] = {get(K_22149, NM(81), SITE(27355)), Value(30.0)}; call(PX_22153, undefined, t42716, uint32_t(2)); }))); }); (t42718 * num(add(zf_22176, dz_22161))); }) / num(f3_22160)))); })}; call(G.far2_345, undefined, t42715, uint32_t(2)); }));
} }
if (less(({ const Value t42720 = world_22152; ({ const Value t42721[] = {({ Value t42725 = get(K_22149, NM(81), SITE(27356)); add(t42725, Value((({ double t42724 = ({ Value t42723 = x_22175; (num(t42723) - num(({ const Value t42722[] = {get(K_22149, NM(81), SITE(27357)), Value(30.0)}; call(PX_22153, undefined, t42722, uint32_t(2)); }))); }); (t42724 * num(add(Value(120.0), dz_22161))); }) / num(f3_22160)))); })}; invoke(t42720, NM(338), SITE(27358), t42721, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_22176 = Value(78.0));
}
if (less(zf_22176, Value(84.0), 1)) {
(void)(any2_22165 = true);
}
(void)({ const Value t42726 = top2_22163; ({ const Value t42727[] = {listed({x_22175, ({ const Value t42728[] = {get(R3_22162, NM(395), SITE(27359)), zf_22176}; call(PY_22154, undefined, t42728, uint32_t(2)); })})}; invoke(t42726, NM(5), SITE(27360), t42727, uint32_t(1)); }); });
}
} }
if (!any2_22165) {
return undefined;
}
Value y12_22166 = ({ const Value t42729[] = {get(R3_22162, NM(395), SITE(27361)), Value(78.0)}; call(PY_22154, undefined, t42729, uint32_t(2)); }); double y02_22167 = num(({ const Value t42730 = global(NM(39), SITE(27362)); ({ Arr* t42731 = array(1); spread(t42731, ({ const Value t42732 = top2_22163; ({ const Value t42733[] = {Value(function(w2580, "", 1, {}, 2))}; invoke(t42732, NM(41), SITE(27363), t42733, uint32_t(1)); }); })); const Value t42731r = invoke(t42730, NM(251), SITE(27364), t42731->a, uint32_t(t42731->n)); keep(t42731); t42731r; }); })); Value g_22168 = ({ const Value t42734 = c2_22150; ({ const Value t42735[] = {Value(0.0), Value(y02_22167), Value(0.0), Value(Jmax(num(y12_22166), (y02_22167 + 4.0)))}; invoke(t42734, NM(225), SITE(27365), t42735, uint32_t(4)); }); }); Value wood4_22169 = ({ const Value t42736[] = {({ const Value t42737[] = {Value(500.0), ({ const Value t42738 = L2_22151; ({ const Value t42739[] = {listed({Value(66.0), Value(92.0), Value(54.0)})}; invoke(t42738, NM(229), SITE(27366), t42739, uint32_t(1)); }); })}; call(tone3_22157, undefined, t42737, uint32_t(2)); }), get(L2_22151, NM(62), SITE(27367)), Value(0.3)}; call(mixc12_22156, undefined, t42736, uint32_t(3)); }); Value sky2_22170 = ({ const Value t42740[] = {get(L2_22151, NM(38), SITE(27368)), get(L2_22151, NM(238), SITE(27369)), Value(0.7)}; call(mixc12_22156, undefined, t42740, uint32_t(3)); }); Value deep4_22171 = ({ const Value t42741[] = {sky2_22170, ({ const Value t42742 = L2_22151; ({ const Value t42743[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t42742, NM(229), SITE(27370), t42743, uint32_t(1)); }); }), Value(0.42)}; call(mixc12_22156, undefined, t42741, uint32_t(3)); });
(void)({ const Value t42744 = g_22168; ({ const Value t42745[] = {Value(0.0), ({ const Value t42746[] = {({ const Value t42747[] = {wood4_22169, deep4_22171, Value(0.3)}; call(mixc12_22156, undefined, t42747, uint32_t(3)); })}; call(css11_22155, undefined, t42746, uint32_t(1)); })}; invoke(t42744, NM(226), SITE(27371), t42745, uint32_t(2)); }); });
(void)({ const Value t42748 = g_22168; ({ const Value t42749[] = {Value(0.28), ({ const Value t42750[] = {({ const Value t42751[] = {wood4_22169, deep4_22171, Value(0.75)}; call(mixc12_22156, undefined, t42751, uint32_t(3)); })}; call(css11_22155, undefined, t42750, uint32_t(1)); })}; invoke(t42748, NM(226), SITE(27372), t42749, uint32_t(2)); }); });
(void)({ const Value t42752 = g_22168; ({ const Value t42753[] = {Value(0.7), ({ const Value t42754[] = {deep4_22171}; call(css11_22155, undefined, t42754, uint32_t(1)); })}; invoke(t42752, NM(226), SITE(27373), t42753, uint32_t(2)); }); });
(void)({ const Value t42755 = g_22168; ({ const Value t42756[] = {Value(1.0), ({ const Value t42757[] = {({ const Value t42758[] = {deep4_22171, get(L2_22151, NM(62), SITE(27374)), Value(0.3)}; call(mixc12_22156, undefined, t42758, uint32_t(3)); })}; call(css11_22155, undefined, t42757, uint32_t(1)); })}; invoke(t42755, NM(226), SITE(27375), t42756, uint32_t(2)); }); });
(void)f2581(c2_22150, top2_22163, y12_22166);
(void)({ const Value t42759 = g_22168; set(c2_22150, NM(49), t42759, SITE(27376)); t42759; });
(void)({ const Value t42760 = c2_22150; invoke(t42760, NM(134), SITE(27377), nullptr, uint32_t(0)); });
(void)f141(K_22149, 0.7);
(void)({ const Value t42761 = c2_22150; invoke(t42761, NM(132), SITE(27378), nullptr, uint32_t(0)); });
(void)({ const Value t42762 = top2_22163; ({ const Value t42763[] = {Value(function(w2582, "", 2, {c2_22150}, 2))}; invoke(t42762, NM(12), SITE(27379), t42763, uint32_t(1)); }); });
(void)({ const Value t42766 = ({ const Value t42764[] = {({ const Value t42765[] = {get(K_22149, NM(195), SITE(27380)), wood4_22169, Value(0.3)}; call(mixc12_22156, undefined, t42765, uint32_t(3)); }), Value(0.6)}; call(css11_22155, undefined, t42764, uint32_t(2)); }); set(c2_22150, NM(131), t42766, SITE(27381)); t42766; });
(void)({ const double t42767 = 0.9; set(c2_22150, NM(135), Value(t42767), SITE(27382)); t42767; });
(void)({ const Value t42768 = c2_22150; invoke(t42768, NM(136), SITE(27383), nullptr, uint32_t(0)); });
(void)({ const Value t42769 = c2_22150; invoke(t42769, NM(54), SITE(27384), nullptr, uint32_t(0)); });
(void)f2581(c2_22150, top2_22163, y12_22166);
(void)({ const Value t42770 = c2_22150; invoke(t42770, NM(254), SITE(27385), nullptr, uint32_t(0)); });
(void)({ const Value t42771[] = {K_22149, made(SHAPE(419), {get(R3_22162, NM(395), SITE(27386)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5232, undefined, t42771, uint32_t(2)); });
(void)({ const Value t42772 = c2_22150; invoke(t42772, NM(132), SITE(27387), nullptr, uint32_t(0)); });
double T4_22173 = (num(get(K_22149, NM(94), SITE(27388))) * 0.5);
for (Walk t42773(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t42773.next();) { Value zz_22184 = t42773.now();
{
double G14_22185 = (46.0 + (num(zz_22184) * 0.2)); double m3_22186 = (num(f3_22160) / num(add(zz_22184, dz_22161))); Value y_22187 = ({ const Value t42774[] = {get(R3_22162, NM(395), SITE(27389)), zz_22184}; call(PY_22154, undefined, t42774, uint32_t(2)); });
{ double i_22188 = (std::floor(((({ Value t42776 = get(K_22149, NM(81), SITE(27390)); (num(t42776) - ((40.0 * num(zz_22184)) / 30.0)); }) - T4_22173) / G14_22185)) - 1.0);
for (; ({ double t42778 = i_22188; (t42778 <= (std::ceil(((num(({ Value t42777 = get(K_22149, NM(81), SITE(27391)); add(t42777, Value(((60.0 * num(zz_22184)) / 30.0))); })) - T4_22173) / G14_22185)) + 1.0)); }); (i_22188 = (i_22188 + 1.0))) {
{
if (less(({ const Value t42779[] = {get(world_22152, NM(72), SITE(27392)), Value(1460.0), Value(i_22188), zz_22184}; call(G.hash_29, undefined, t42779, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_22189 = ((num(({ double t42781 = i_22188; add(Value(t42781), ({ const Value t42780[] = {get(world_22152, NM(72), SITE(27393)), Value(1461.0), Value(i_22188), zz_22184}; call(G.hash_29, undefined, t42780, uint32_t(4)); })); })) * G14_22185) + T4_22173); Value x_22190 = ({ const Value t42782[] = {Value(X_22189), zz_22184}; call(PX_22153, undefined, t42782, uint32_t(2)); }); double w_22191 = ((1.6 + (5.0 * num(({ const Value t42783[] = {get(world_22152, NM(72), SITE(27394)), Value(1462.0), Value(i_22188), zz_22184}; call(G.hash_29, undefined, t42783, uint32_t(4)); })))) * m3_22186);
if ((less(x_22190, Value((num(get(box10_22158, NM(0), SITE(27395))) - 60.0)), 0) || less(x_22190, add(right_22159, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t42784 = c2_22150; ({ const Value t42785[] = {add(x_22190, Value(w_22191)), y_22187}; invoke(t42784, NM(139), SITE(27396), t42785, uint32_t(2)); }); });
(void)({ const Value t42786 = c2_22150; ({ const Value t42787[] = {x_22190, y_22187, Value(w_22191), Value(Jmax(0.9, (0.2 * m3_22186))), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t42786, NM(133), SITE(27397), t42787, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t42792 = ({ const Value t42788[] = {({ const Value t42789[] = {({ const Value t42790 = L2_22151; ({ const Value t42791[] = {listed({Value(84.0), Value(118.0), Value(56.0)})}; invoke(t42790, NM(229), SITE(27398), t42791, uint32_t(1)); }); }), get(L2_22151, NM(62), SITE(27399)), Value(0.25)}; call(mixc12_22156, undefined, t42789, uint32_t(3)); }), Value(0.9)}; call(css11_22155, undefined, t42788, uint32_t(2)); }); set(c2_22150, NM(49), t42792, SITE(27400)); t42792; });
(void)({ const Value t42793 = c2_22150; invoke(t42793, NM(134), SITE(27401), nullptr, uint32_t(0)); });
(void)({ const Value t42794 = c2_22150; invoke(t42794, NM(61), SITE(27402), nullptr, uint32_t(0)); });
return undefined;
}
// dress 69482
Value f2615(Value K_22472, Value o_22473, Value z_22474, Value H5_22475) { Globals& G = *now_; 
if (!truthy(({ const Value t43382 = G.DRESSED_1975; ({ const Value t43383[] = {get(o_22473, NM(107), SITE(27750))}; invoke(t43382, NM(10), SITE(27751), t43383, uint32_t(1)); }); }))) {
return undefined;
}
Value x_22476 = ({ const Value t43384 = K_22472; ({ const Value t43385[] = {get(o_22473, NM(81), SITE(27752)), z_22474}; invoke(t43384, NM(260), SITE(27753), t43385, uint32_t(2)); }); }); double m3_22477 = ({ Value t43386 = get(K_22472, NM(154), SITE(27754)); (num(t43386) / num(add(z_22474, get(K_22472, NM(249), SITE(27755))))); }); Value y_22478 = ({ const Value t43387 = K_22472; ({ const Value t43388[] = {({ const Value t43389[] = {get(o_22473, NM(81), SITE(27756))}; call(H5_22475, undefined, t43389, uint32_t(1)); }), z_22474}; invoke(t43387, NM(261), SITE(27757), t43388, uint32_t(2)); }); }); const Value t43390 = K_22472; needObject(t43390); Value c2_22479 = get(t43390, NM(99), SITE(27758)); Value L2_22480 = get(t43390, NM(190), SITE(27759)); Value time_22481 = get(t43390, NM(94), SITE(27760));
if (((less(x_22476, Value((num(get(get(K_22472, NM(204), SITE(27761)), NM(0), SITE(27762))) - (9.0 * m3_22477))), 0) || less(x_22476, add(get(K_22472, NM(264), SITE(27763)), Value((9.0 * m3_22477))), 1)) || (m3_22477 < 4.0))) {
return undefined;
}
double id_22482 = std::fabs(num(({ const Value t43391 = get(o_22473, NM(1), SITE(27764)); !t43391.none() ? t43391 : Value(Jround(num(get(o_22473, NM(81), SITE(27765))))); })));
(void)({ const Value t43392 = c2_22479; invoke(t43392, NM(54), SITE(27766), nullptr, uint32_t(0)); });
(void)({ const Value t43393 = c2_22479; ({ const Value t43394[] = {x_22476, y_22478}; invoke(t43393, NM(153), SITE(27767), t43394, uint32_t(2)); }); });
(void)({ const Value t43395 = c2_22479; ({ const Value t43396[] = {Value((-std::atan((({ Value t43399 = ({ const Value t43397[] = {add(get(o_22473, NM(81), SITE(27768)), Value(1.0))}; call(H5_22475, undefined, t43397, uint32_t(1)); }); (num(t43399) - num(({ const Value t43398[] = {Value((num(get(o_22473, NM(81), SITE(27769))) - 1.0))}; call(H5_22475, undefined, t43398, uint32_t(1)); }))); }) / 2.0))))}; invoke(t43395, NM(526), SITE(27770), t43396, uint32_t(1)); }); });
Value ink_22484 = ({ const Value t43400 = K_22472; ({ const Value t43401[] = {get(K_22472, NM(195), SITE(27771)), Value(0.85)}; invoke(t43400, NM(188), SITE(27772), t43401, uint32_t(2)); }); }); Value P14_22485 = ({ const Value t43402[] = {K_22472, Value(0.0), Value(0.0), Value(m3_22477), ink_22484, get(o_22473, NM(85), SITE(27773))}; call(G.pen4_1916, undefined, t43402, uint32_t(6)); }); Value on13_22487 = (truthy(get(o_22473, NM(820), SITE(27775))) ? Value(0.0) : get(L2_22480, NM(179), SITE(27774))); Value n1_22488 = ({ Value t43404 = G.NEON3_1911; element(t43404, ({ Value t43403 = G.COLS3_1912; element(t43403, double(i32((num(f2616(1.0, id_22482)) * 7.0)) | i32(0.0))); })); }); Value n22_22489 = ({ Value t43406 = G.NEON3_1911; element(t43406, ({ Value t43405 = G.COLS3_1912; element(t43405, double(i32((num(f2616(2.0, id_22482)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t43407 = 0.9; set(c2_22479, NM(135), Value(t43407), SITE(27776)); t43407; });

if ((equal(get(o_22473, NM(107), SITE(27777)), TX(1851)) || equal(get(o_22473, NM(107), SITE(27778)), TX(1707)))) {
{
Value A3_22497 = (equal(get(o_22473, NM(107), SITE(27779)), TX(1707)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2616(3.0, id_22482), Value(0.8), 0) && less(on13_22487, Value(0.15), 1))) {
{
(void)({ double t43409 = (({ Value t43408 = element(A3_22497, 1.0); (num(t43408) - num(element(A3_22497, 0.0))); }) * 0.7); f2618(t43409, n22_22489, (0.7 * num(on13_22487)), c2_22479, K_22472, m3_22477); });
(void)({ const Value t43410[] = {K_22472, P14_22485, listed({listed({listed({element(A3_22497, 0.0), element(A3_22497, 2.0)}), listed({element(A3_22497, 1.0), element(A3_22497, 2.0)})})}), n1_22488, Value(1.2), on13_22487}; call(G.tube4_1918, undefined, t43410, uint32_t(6)); });
(void)({ const Value t43411[] = {K_22472, P14_22485, listed({listed({listed({element(A3_22497, 0.0), element(A3_22497, 3.0)}), listed({element(A3_22497, 1.0), element(A3_22497, 3.0)})})}), n22_22489, Value(1.2), on13_22487}; call(G.tube4_1918, undefined, t43411, uint32_t(6)); });
}
}
if (less(on13_22487, Value(0.15), 1)) {
{ double e_22498 = 0.0;
for (; (e_22498 < 7.0); (e_22498 = (e_22498 + 1.0))) {
{
(void)({ const Value t43418 = ({ const Value t43413 = K_22472; ({ const Value t43414[] = {({ Value t43417 = G.NEON3_1911; element(t43417, ({ Value t43416 = G.COLS3_1912; element(t43416, Jmod(({ double t43415 = e_22498; (t43415 + std::floor((num(time_22481) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_22487)))}; invoke(t43413, NM(188), SITE(27780), t43414, uint32_t(2)); }); }); set(c2_22479, NM(49), t43418, SITE(27781)); t43418; });
(void)({ const Value t43419 = c2_22479; ({ const Value t43420[] = {Value((num(({ const Value t43421 = P14_22485; ({ const Value t43422[] = {({ const Value t43423[] = {element(A3_22497, 0.0), element(A3_22497, 1.0), Value((e_22498 / 6.0))}; call(G.mix_26, undefined, t43423, uint32_t(3)); })}; invoke(t43421, NM(76), SITE(27782), t43422, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t43424 = P14_22485; ({ const Value t43425[] = {add(element(A3_22497, 2.0), Value(0.1))}; invoke(t43424, NM(198), SITE(27783), t43425, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t43419, NM(235), SITE(27784), t43420, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_22473, NM(107), SITE(27785)), TX(1851))) {
{
(void)({ const Value t43426 = P14_22485; ({ const Value t43427[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t43428 = K_22472; ({ const Value t43429[] = {({ const Value t43430 = K_22472; ({ const Value t43431[] = {({ const Value t43432 = L2_22480; ({ const Value t43433[] = {n1_22488}; invoke(t43432, NM(229), SITE(27786), t43433, uint32_t(1)); }); }), G.BLACK10_1908, Value(0.25)}; invoke(t43430, NM(189), SITE(27787), t43431, uint32_t(3)); }); }), Value(0.9)}; invoke(t43428, NM(188), SITE(27788), t43429, uint32_t(2)); }); })}; invoke(t43426, NM(456), SITE(27789), t43427, uint32_t(3)); }); });
if (less(f2616(4.0, id_22482), Value(0.45), 0)) {
{
for (Walk t43434(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t43434.next();) { const Value t43435 = listOf(t43434.now()); Value a2_22499 = element(t43435, 0.0); Value w_22500 = element(t43435, 1.0); Value h4_22501 = element(t43435, 2.0); Value q2_22502 = element(t43435, 3.0);
(void)({ const Value t43436 = P14_22485; ({ const Value t43437[] = {a2_22499, Value(2.34), w_22500, h4_22501, f2617(q2_22502, MISSING, K_22472)}; invoke(t43436, NM(204), SITE(27790), t43437, uint32_t(5)); }); });
}
(void)({ const Value t43438 = P14_22485; ({ const Value t43439[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t43438, NM(205), SITE(27791), t43439, uint32_t(1)); }); });
}
} else {
if ((less(f2616(5.0, id_22482), Value(0.16), 0) && !truthy(get(o_22473, NM(820), SITE(27792))))) {
for (Walk t43440(listed({Value((-1.6)), Value((-0.7))})); t43440.next();) { Value a2_22503 = t43440.now();
{
(void)({ const Value t43441 = P14_22485; ({ const Value t43442[] = {listed({listed({Value((num(a2_22503) - 0.2)), Value(2.34)}), listed({Value((num(a2_22503) - 0.16)), Value(2.8)}), listed({add(a2_22503, Value(0.16)), Value(2.8)}), listed({add(a2_22503, Value(0.2)), Value(2.34)})}), f2617((less(a2_22503, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_22472)}; invoke(t43441, NM(203), SITE(27793), t43442, uint32_t(2)); }); });
(void)({ const Value t43443 = P14_22485; ({ const Value t43444[] = {a2_22503, Value(2.95), Value(0.12), f2617(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_22472)}; invoke(t43443, NM(207), SITE(27794), t43444, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_22473, NM(107), SITE(27795)), TX(1852))) {
{
(void)({ const Value t43445 = P14_22485; ({ const Value t43446[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2617(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_22472), Value(Jmax(1.2, (0.1 * m3_22477)))}; invoke(t43445, NM(205), SITE(27796), t43446, uint32_t(3)); }); });
(void)({ const Value t43447 = P14_22485; ({ const Value t43448[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2617(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_22472)}; invoke(t43447, NM(204), SITE(27797), t43448, uint32_t(5)); }); });
if ((less(f2616(1.0, id_22482), Value(0.4), 0) && !truthy(get(o_22473, NM(514), SITE(27798))))) {
{
(void)({ const Value t43449 = P14_22485; ({ const Value t43450[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2617(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_22472), Value(Jmax(2.0, (0.2 * m3_22477)))}; invoke(t43449, NM(205), SITE(27799), t43450, uint32_t(3)); }); });
(void)({ const Value t43451 = P14_22485; ({ const Value t43452[] = {Value((-2.82)), Value(2.02), Value(0.12), f2617(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_22472)}; invoke(t43451, NM(207), SITE(27800), t43452, uint32_t(4)); }); });
(void)({ const Value t43453 = P14_22485; ({ const Value t43454[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2617(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_22472), Value(Jmax(1.2, (0.09 * m3_22477)))}; invoke(t43453, NM(205), SITE(27801), t43454, uint32_t(3)); }); });
}
}
if (less(f2616(2.0, id_22482), Value(0.45), 0)) {
{ double e_22504 = 0.0;
for (; (e_22504 < 3.0); (e_22504 = (e_22504 + 1.0))) {
(void)({ const Value t43456 = P14_22485; ({ const Value t43457[] = {Value(((-2.3) + (e_22504 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t43458[] = {Value(id_22482), Value(e_22504)}; call(G.hash_29, undefined, t43458, uint32_t(2)); }))))), f2617(({ Value t43459 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(96.0), Value(130.0), Value(88.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t43459, e_22504); }), MISSING, K_22472)}; invoke(t43456, NM(204), SITE(27802), t43457, uint32_t(5)); }); });
} }
}
if (less(on13_22487, Value(0.15), 1)) {
{
(void)({ const Value t43460[] = {K_22472, P14_22485, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_22488, Value(1.2), on13_22487}; call(G.tube4_1918, undefined, t43460, uint32_t(6)); });
(void)({ const Value t43463 = ({ const Value t43461 = K_22472; ({ const Value t43462[] = {G.WARM11_1907, Value((0.2 * num(on13_22487)))}; invoke(t43461, NM(188), SITE(27803), t43462, uint32_t(2)); }); }); set(c2_22479, NM(49), t43463, SITE(27804)); t43463; });
(void)({ const Value t43464 = c2_22479; ({ const Value t43465[] = {Value(({ Value t43470 = ({ const Value t43466 = P14_22485; ({ const Value t43467[] = {Value((-2.5))}; invoke(t43466, NM(76), SITE(27805), t43467, uint32_t(1)); }); }); Jmin(num(t43470), num(({ const Value t43468 = P14_22485; ({ const Value t43469[] = {Value((-0.6))}; invoke(t43468, NM(76), SITE(27806), t43469, uint32_t(1)); }); }))); })), ({ const Value t43471 = P14_22485; ({ const Value t43472[] = {Value(2.05)}; invoke(t43471, NM(198), SITE(27807), t43472, uint32_t(1)); }); }), Value((1.9 * m3_22477)), Value(m3_22477)}; invoke(t43464, NM(235), SITE(27808), t43465, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_22473, NM(107), SITE(27809)), TX(1853))) {
{
(void)({ const Value t43473 = P14_22485; ({ const Value t43474[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2617(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_22472)}; invoke(t43473, NM(456), SITE(27810), t43474, uint32_t(3)); }); });
(void)({ const Value t43475 = P14_22485; ({ const Value t43476[] = {({ const Value t43477 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t43478[] = {Value(function(w2619, "", 1, {}, 2))}; invoke(t43477, NM(41), SITE(27811), t43478, uint32_t(1)); }); }), f2617(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_22472), Value(1.0)}; invoke(t43475, NM(205), SITE(27812), t43476, uint32_t(3)); }); });
if (less(on13_22487, Value(0.15), 1)) {
{
(void)({ const Value t43479[] = {K_22472, P14_22485, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_22488, Value(1.2), on13_22487}; call(G.tube4_1918, undefined, t43479, uint32_t(6)); });
(void)f2618(2.6, n22_22489, (0.6 * num(on13_22487)), c2_22479, K_22472, m3_22477);
}
}
}
} else {
if (equal(get(o_22473, NM(107), SITE(27813)), TX(1854))) {
{
Value q1_22506 = ({ Value t43480 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t43480, double(i32((num(f2616(1.0, id_22482)) * 4.0)) | i32(0.0))); });
(void)({ const Value t43481 = P14_22485; ({ const Value t43482[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2617(q1_22506, 0.15, K_22472), Value(Jmax(1.2, (0.13 * m3_22477)))}; invoke(t43481, NM(205), SITE(27814), t43482, uint32_t(3)); }); });
{ double e_22507 = 0.0;
for (; (e_22507 < 5.0); (e_22507 = (e_22507 + 1.0))) {
{
double a2_22508 = ((-3.6) + (e_22507 * 1.2));
(void)({ const Value t43484 = P14_22485; ({ const Value t43485[] = {listed({listed({Value((a2_22508 - 0.34)), Value(1.78)}), listed({Value(a2_22508), Value(2.16)}), listed({Value((a2_22508 + 0.34)), Value(1.78)}), listed({Value(a2_22508), Value(1.4)})}), f2617(({ Value t43486 = G.FRUIT3_1968; element(t43486, Jmod((id_22482 + e_22507), 5.0)); }), 0.15, K_22472), Value(false)}; invoke(t43484, NM(203), SITE(27815), t43485, uint32_t(3)); }); });
if ((m3_22477 > 8.0)) {
(void)({ const Value t43487 = P14_22485; ({ const Value t43488[] = {Value(a2_22508), Value(1.78), Value(0.1), f2617(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_22472), Value(false)}; invoke(t43487, NM(207), SITE(27816), t43488, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t43489 = P14_22485; ({ const Value t43490[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2617(q1_22506, 0.15, K_22472)}; invoke(t43489, NM(204), SITE(27817), t43490, uint32_t(5)); }); });
if (less(on13_22487, Value(0.15), 1)) {
{ double e_22509 = 0.0;
for (; (e_22509 < 5.0); (e_22509 = (e_22509 + 1.0))) {
{
(void)({ const Value t43495 = ({ const Value t43492 = K_22472; ({ const Value t43493[] = {({ Value t43494 = listed({get(G.NEON3_1911, NM(864), SITE(27818)), get(G.NEON3_1911, NM(1067), SITE(27819)), get(G.NEON3_1911, NM(25), SITE(27820))}); element(t43494, Jmod(e_22509, 3.0)); }), on13_22487}; invoke(t43492, NM(188), SITE(27821), t43493, uint32_t(2)); }); }); set(c2_22479, NM(49), t43495, SITE(27822)); t43495; });
(void)({ const Value t43496 = c2_22479; ({ const Value t43497[] = {Value((num(({ const Value t43498 = P14_22485; ({ const Value t43499[] = {Value((2.4 + (e_22509 * 0.26)))}; invoke(t43498, NM(76), SITE(27823), t43499, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t43500 = P14_22485; ({ const Value t43501[] = {Value(3.02)}; invoke(t43500, NM(198), SITE(27824), t43501, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t43496, NM(235), SITE(27825), t43497, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_22473, NM(514), SITE(27826))) && !truthy(get(o_22473, NM(820), SITE(27827))))) {
{
Value k_22510 = f2616(6.0, id_22482);
if (less(k_22510, Value(0.16), 0)) {
{
(void)({ const Value t43502 = P14_22485; ({ const Value t43503[] = {Value((-0.44)), Value(1.46), Value(0.13), f2617(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_22472), Value(true)}; invoke(t43502, NM(207), SITE(27828), t43503, uint32_t(5)); }); });
(void)({ const Value t43504 = P14_22485; ({ const Value t43505[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2617((less(f2616(7.0, id_22482), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_22472)}; invoke(t43504, NM(203), SITE(27829), t43505, uint32_t(2)); }); });
(void)({ const Value t43506 = P14_22485; ({ const Value t43507[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2617(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_22472)}; invoke(t43506, NM(203), SITE(27830), t43507, uint32_t(2)); }); });
(void)({ const Value t43508 = P14_22485; ({ const Value t43509[] = {Value(0.34), Value(1.24), Value(0.11), f2617(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_22472), Value(true)}; invoke(t43508, NM(207), SITE(27831), t43509, uint32_t(5)); }); });
(void)({ const Value t43510 = P14_22485; ({ const Value t43511[] = {Value((-0.2)), Value(1.3), Value(0.1), f2617(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_22472), Value(true)}; invoke(t43510, NM(207), SITE(27832), t43511, uint32_t(5)); }); });
}
} else {
if (less(k_22510, Value(0.28), 0)) {
for (Walk t43512(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t43512.next();) { const Value t43513 = listOf(t43512.now()); Value a2_22511 = element(t43513, 0.0); Value b_22512 = element(t43513, 1.0); Value w_22513 = element(t43513, 2.0); Value h4_22514 = element(t43513, 3.0); Value q2_22515 = element(t43513, 4.0);
{
(void)({ const Value t43514 = P14_22485; ({ const Value t43515[] = {a2_22511, b_22512, w_22513, h4_22514, f2617(q2_22515, MISSING, K_22472)}; invoke(t43514, NM(204), SITE(27833), t43515, uint32_t(5)); }); });
(void)({ const Value t43516 = P14_22485; ({ const Value t43517[] = {listed({listed({listed({add(a2_22511, Value((num(w_22513) / 2.0))), b_22512}), listed({add(a2_22511, Value((num(w_22513) / 2.0))), add(b_22512, h4_22514)})})}), ({ const Value t43518 = K_22472; ({ const Value t43519[] = {G.BLACK10_1908, Value(0.4)}; invoke(t43518, NM(188), SITE(27834), t43519, uint32_t(2)); }); }), Value(0.7)}; invoke(t43516, NM(205), SITE(27835), t43517, uint32_t(3)); }); });
}
}
} else {
if (less(k_22510, Value(0.35), 0)) {
{
(void)({ const Value t43520 = P14_22485; ({ const Value t43521[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2617(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_22472)}; invoke(t43520, NM(204), SITE(27836), t43521, uint32_t(5)); }); });
(void)({ const Value t43522 = P14_22485; ({ const Value t43523[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t43524 = K_22472; ({ const Value t43525[] = {G.BLACK10_1908, Value(0.5)}; invoke(t43524, NM(188), SITE(27837), t43525, uint32_t(2)); }); }), Value(0.8)}; invoke(t43522, NM(205), SITE(27838), t43523, uint32_t(3)); }); });
}
} else {
if (less(k_22510, Value(0.43), 0)) {
{
(void)({ const Value t43526 = P14_22485; ({ const Value t43527[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2617(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_22472)}; invoke(t43526, NM(204), SITE(27839), t43527, uint32_t(5)); }); });
(void)({ const Value t43528 = P14_22485; ({ const Value t43529[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2617(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_22472)}; invoke(t43528, NM(456), SITE(27840), t43529, uint32_t(2)); }); });
(void)({ const Value t43530 = P14_22485; ({ const Value t43531[] = {({ const Value t43532 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t43533[] = {Value(function(w2620, "", 1, {}, 2))}; invoke(t43532, NM(41), SITE(27841), t43533, uint32_t(1)); }); }), f2617(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_22472), Value(1.0)}; invoke(t43530, NM(205), SITE(27842), t43531, uint32_t(3)); }); });
}
} else {
if (less(k_22510, Value(0.49), 0)) {
{
Value l_22518 = Value(array());
{ double e_22520 = 0.0;
for (; (e_22520 < 15.0); (e_22520 = (e_22520 + 1.0))) {
{
const Value t43535 = listOf(f2621(e_22520, id_22482, time_22481)); Value a2_22521 = element(t43535, 0.0); Value b_22522 = element(t43535, 1.0);
(void)({ const Value t43536 = l_22518; ({ const Value t43537[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_22521, Value((num(b_22522) - 0.16))})})}; invoke(t43536, NM(5), SITE(27843), t43537, uint32_t(1)); }); });
}
} }
(void)({ const Value t43538 = P14_22485; ({ const Value t43539[] = {l_22518, ink_22484, Value(0.5)}; invoke(t43538, NM(205), SITE(27844), t43539, uint32_t(3)); }); });
{ double e_22523 = 0.0;
for (; (e_22523 < 15.0); (e_22523 = (e_22523 + 1.0))) {
{
const Value t43541 = listOf(f2621(e_22523, id_22482, time_22481)); Value a2_22524 = element(t43541, 0.0); Value b_22525 = element(t43541, 1.0);
(void)({ const Value t43542 = P14_22485; ({ const Value t43543[] = {a2_22524, b_22525, Value(0.19), ({ const Value t43544 = K_22472; ({ const Value t43545[] = {({ const Value t43546 = K_22472; ({ const Value t43547[] = {({ const Value t43548 = L2_22480; ({ const Value t43549[] = {({ Value t43551 = G.NEON3_1911; element(t43551, ({ Value t43550 = G.COLS3_1912; element(t43550, Jmod(e_22523, 7.0)); })); })}; invoke(t43548, NM(229), SITE(27845), t43549, uint32_t(1)); }); }), G.BLACK10_1908, Value(0.1)}; invoke(t43546, NM(189), SITE(27846), t43547, uint32_t(3)); }); }), Value(0.95)}; invoke(t43544, NM(188), SITE(27847), t43545, uint32_t(2)); }); }), Value(true)}; invoke(t43542, NM(207), SITE(27848), t43543, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_22510, Value(0.58), 0)) {
{ double e_22526 = 0.0;
for (; (e_22526 < 12.0); (e_22526 = (e_22526 + 1.0))) {
{
double a2_22527 = ((-1.5) + (1.3 * num(({ const Value t43553[] = {Value(id_22482), Value(e_22526), Value(5.0)}; call(G.hash_29, undefined, t43553, uint32_t(3)); })))); double b_22528 = (0.62 + (0.75 * num(({ const Value t43554[] = {Value(id_22482), Value(e_22526), Value(6.0)}; call(G.hash_29, undefined, t43554, uint32_t(3)); }))));
(void)({ const Value t43555 = P14_22485; ({ const Value t43556[] = {listed({listed({Value(a2_22527), Value(b_22528)}), listed({Value((a2_22527 + 0.16)), Value((b_22528 + 0.3))}), listed({Value((a2_22527 + 0.34)), Value((b_22528 + 0.02))}), listed({Value((a2_22527 + 0.2)), Value((b_22528 + 0.1))})}), f2617((truthy(Jmod(e_22526, 3.0)) ? listed({Value(112.0), Value(156.0), Value(70.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_22472), Value(false)}; invoke(t43555, NM(203), SITE(27849), t43556, uint32_t(3)); }); });
}
} }
} else {
if (less(k_22510, Value(0.8), 0)) {
(void)({ const Value t43557[] = {K_22472, ({ const Value t43558 = P14_22485; ({ const Value t43559[] = {Value(0.06)}; invoke(t43558, NM(76), SITE(27850), t43559, uint32_t(1)); }); }), Value(0.0), Value(m3_22477), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_1957, undefined, t43557, uint32_t(7)); });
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
(void)({ const Value t43560 = c2_22479; invoke(t43560, NM(61), SITE(27851), nullptr, uint32_t(0)); });
return undefined;
}
Value w2615(const Call& c) { (void)c;  return Value(f2615(c[0], c[1], c[2], c[3])); }
// function 83181
Value w2883(const Call& c) { Globals& G = *now_; (void)c;   const Value k_24900 = c.fn->held_()[0]; const Value w_24903 = c.fn->held_()[1]; const Value h4_24904 = c.fn->held_()[2]; const Value sd_24905 = c.fn->held_()[3];  Value B8_24906 = c[0]; 
return ({ const Value t48777 = G.S10_2398; const Value t48778 = element(t48777, k_24900); ({ const Value t48779[] = {B8_24906, w_24903, h4_24904, sd_24905}; call(t48778, t48777, t48779, uint32_t(4)); }); });
}
// function 83907
Value w2960(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value st4_25297 = c.fn->held_()[2];   
return f2974(K_25295, Q_25296, 40.4, get(st4_25297, NM(1576), SITE(31568)));
}
// PY 84927
Value w3076(const Call& c) { (void)c;     Value h4_26132 = c[0]; 
return Value((-num(h4_26132)));
}
// mixc 84927
Value w3079(const Call& c) { (void)c;     Value p_26135 = c[0]; 
return p_26135;
}
// function 85885
Value w3128(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1]; const Value X_26616 = c.fn->held_()[2];   
return f3133(K_26609, q2_26613, X_26616);
}
// strip4 85897
Value f3134(Value a2_26626, Value b_26627, double d0_26628, double d1_26629, Value col_26630, Value c2_26623, Value p_26624) { 
(void)({ const Value t52744 = c2_26623; invoke(t52744, NM(132), SITE(33263), nullptr, uint32_t(0)); });
(void)({ const Value t52745 = c2_26623; ({ Arr* t52746 = array(1); spread(t52746, ({ const Value t52747[] = {a2_26626, Value(0.02), Value(d0_26628)}; call(p_26624, undefined, t52747, uint32_t(3)); })); const Value t52746r = invoke(t52745, NM(139), SITE(33264), t52746->a, uint32_t(t52746->n)); keep(t52746); t52746r; }); });
(void)({ const Value t52748 = c2_26623; ({ Arr* t52749 = array(1); spread(t52749, ({ const Value t52750[] = {b_26627, Value(0.02), Value(d0_26628)}; call(p_26624, undefined, t52750, uint32_t(3)); })); const Value t52749r = invoke(t52748, NM(138), SITE(33265), t52749->a, uint32_t(t52749->n)); keep(t52749); t52749r; }); });
(void)({ const Value t52751 = c2_26623; ({ Arr* t52752 = array(1); spread(t52752, ({ const Value t52753[] = {b_26627, Value(0.02), Value(d1_26629)}; call(p_26624, undefined, t52753, uint32_t(3)); })); const Value t52752r = invoke(t52751, NM(138), SITE(33266), t52752->a, uint32_t(t52752->n)); keep(t52752); t52752r; }); });
(void)({ const Value t52754 = c2_26623; ({ Arr* t52755 = array(1); spread(t52755, ({ const Value t52756[] = {a2_26626, Value(0.02), Value(d1_26629)}; call(p_26624, undefined, t52756, uint32_t(3)); })); const Value t52755r = invoke(t52754, NM(138), SITE(33267), t52755->a, uint32_t(t52755->n)); keep(t52755); t52755r; }); });
(void)({ const Value t52757 = c2_26623; invoke(t52757, NM(137), SITE(33268), nullptr, uint32_t(0)); });
(void)({ const Value t52758 = col_26630; set(c2_26623, NM(49), t52758, SITE(33269)); t52758; });
(void)({ const Value t52759 = c2_26623; invoke(t52759, NM(134), SITE(33270), nullptr, uint32_t(0)); });
return undefined;
}
// rock 87700
Value f3205(Value K_27163, Value x_27164, double y_27165, double R3_27166, Value sd_27167, double a2_27168, Value col_27169, Value ink_27170) { Globals& G = *now_; 
const Value t53944 = K_27163; needObject(t53944); Value c2_27171 = get(t53944, NM(99), SITE(34027)); Value css11_27172 = get(t53944, NM(188), SITE(34028)); Value mixc12_27173 = get(t53944, NM(189), SITE(34029)); Value L2_27174 = get(t53944, NM(190), SITE(34030)); Value l_27175 = ({ const Value t53945[] = {sd_27167, Value(9.0), Value(1.0)}; call(G.pts_2595, undefined, t53945, uint32_t(3)); }); double C3_27176 = std::cos(a2_27168); double S37_27177 = std::sin(a2_27168); Value q2_27178 = ({ const Value t53946 = l_27175; ({ const Value t53947[] = {Value(function(w3206, "", 1, {x_27164, Value(C3_27176), Value(S37_27177), Value(R3_27166), Value(y_27165)}, 2))}; invoke(t53946, NM(41), SITE(34031), t53947, uint32_t(1)); }); });
(void)({ const Value t53948 = c2_27171; invoke(t53948, NM(132), SITE(34032), nullptr, uint32_t(0)); });
(void)({ const Value t53949 = q2_27178; ({ const Value t53950[] = {Value(function(w3207, "", 2, {c2_27171}, 2))}; invoke(t53949, NM(12), SITE(34033), t53950, uint32_t(1)); }); });
(void)({ const Value t53951 = c2_27171; invoke(t53951, NM(137), SITE(34034), nullptr, uint32_t(0)); });
(void)({ const Value t53953 = ({ const Value t53952[] = {col_27169}; call(css11_27172, undefined, t53952, uint32_t(1)); }); set(c2_27171, NM(49), t53953, SITE(34035)); t53953; });
(void)({ const Value t53954 = c2_27171; invoke(t53954, NM(134), SITE(34036), nullptr, uint32_t(0)); });
if ((R3_27166 > 3.0)) {
{
(void)({ const Value t53955 = c2_27171; invoke(t53955, NM(54), SITE(34037), nullptr, uint32_t(0)); });
(void)({ const Value t53956 = c2_27171; invoke(t53956, NM(254), SITE(34038), nullptr, uint32_t(0)); });
Value s2_27183 = ({ const Value t53957 = get(L2_27174, NM(77), SITE(34039)); truthy(t53957) ? t53957 : Value(0.5); });
(void)({ const Value t53958 = c2_27171; invoke(t53958, NM(132), SITE(34040), nullptr, uint32_t(0)); });
(void)({ const Value t53959 = c2_27171; ({ const Value t53960[] = {Value((num(x_27164) - ((num(s2_27183) * R3_27166) * 0.9))), Value((y_27165 + (R3_27166 * 0.55))), Value((R3_27166 * 1.05)), Value((R3_27166 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t53959, NM(133), SITE(34041), t53960, uint32_t(7)); }); });
(void)({ const Value t53963 = ({ const Value t53961[] = {({ const Value t53962[] = {col_27169, G.BLACK18_2565, Value(0.6)}; call(mixc12_27173, undefined, t53962, uint32_t(3)); }), Value(0.62)}; call(css11_27172, undefined, t53961, uint32_t(2)); }); set(c2_27171, NM(49), t53963, SITE(34042)); t53963; });
(void)({ const Value t53964 = c2_27171; invoke(t53964, NM(134), SITE(34043), nullptr, uint32_t(0)); });
if ((R3_27166 > 9.0)) {
{
(void)({ const Value t53967 = ({ const Value t53965[] = {({ const Value t53966[] = {col_27169, G.BLACK18_2565, Value(0.5)}; call(mixc12_27173, undefined, t53966, uint32_t(3)); }), Value(0.6)}; call(css11_27172, undefined, t53965, uint32_t(2)); }); set(c2_27171, NM(131), t53967, SITE(34044)); t53967; });
(void)({ const double t53968 = 0.8; set(c2_27171, NM(135), Value(t53968), SITE(34045)); t53968; });
{ double e_27184 = 0.0;
for (; (e_27184 < 4.0); (e_27184 = (e_27184 + 1.0))) {
{
double u_27185 = ((num(({ const Value t53970[] = {sd_27167, Value(e_27184), Value(5.0)}; call(G.hash_29, undefined, t53970, uint32_t(3)); })) - 0.5) * 1.1); double v_27186 = ((num(({ const Value t53971[] = {sd_27167, Value(e_27184), Value(6.0)}; call(G.hash_29, undefined, t53971, uint32_t(3)); })) - 0.5) * 1.1); double r_27187 = ((0.08 + (0.12 * num(({ const Value t53972[] = {sd_27167, Value(e_27184), Value(7.0)}; call(G.hash_29, undefined, t53972, uint32_t(3)); })))) * R3_27166);
(void)({ const Value t53973 = c2_27171; invoke(t53973, NM(132), SITE(34046), nullptr, uint32_t(0)); });
(void)({ const Value t53974 = c2_27171; ({ const Value t53975[] = {add(x_27164, Value((((u_27185 * C3_27176) - (v_27186 * S37_27177)) * R3_27166))), Value((y_27165 + (((u_27185 * S37_27177) + (v_27186 * C3_27176)) * R3_27166))), Value(r_27187), Value((r_27187 * 0.8)), Value(a2_27168), Value(0.0), Value(G.TAU49_2562)}; invoke(t53974, NM(133), SITE(34047), t53975, uint32_t(7)); }); });
(void)({ const Value t53976 = c2_27171; invoke(t53976, NM(136), SITE(34048), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t53977 = c2_27171; invoke(t53977, NM(61), SITE(34049), nullptr, uint32_t(0)); });
(void)({ const Value t53978 = c2_27171; invoke(t53978, NM(132), SITE(34050), nullptr, uint32_t(0)); });
(void)({ const Value t53979 = q2_27178; ({ const Value t53980[] = {Value(function(w3208, "", 2, {c2_27171}, 2))}; invoke(t53979, NM(12), SITE(34051), t53980, uint32_t(1)); }); });
(void)({ const Value t53981 = c2_27171; invoke(t53981, NM(137), SITE(34052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53982 = ink_27170; set(c2_27171, NM(131), t53982, SITE(34053)); t53982; });
(void)({ const double t53983 = 0.8; set(c2_27171, NM(135), Value(t53983), SITE(34054)); t53983; });
(void)({ const Value t53984 = c2_27171; invoke(t53984, NM(136), SITE(34055), nullptr, uint32_t(0)); });
return undefined;
}
// villa_ 89889
Value f3331(Value K_28104, Value P14_28105, Value a2_28106, Value w_28107, Value s2_28108, Value X_28109) { Globals& G = *now_; 
const Value t56082 = K_28104; needObject(t56082); Value L2_28110 = get(t56082, NM(190), SITE(35184)); Value f3_28111 = ({ const Value t56083[] = {K_28104}; call(G.near6_1913, undefined, t56083, uint32_t(1)); }); double b_28113 = (num(w_28107) * 0.62); Value ti_28114 = ({ Value t56084 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t56084, double(i32((num(f3332(1.0, s2_28108)) * 4.0)) | i32(0.0))); }); Value tile_28115 = ({ const Value t56085[] = {({ Value t56086 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t56086, double(i32((num(f3332(2.0, s2_28108)) * 4.0)) | i32(0.0))); })}; call(f3_28111, undefined, t56085, uint32_t(1)); }); Value x_28116 = ({ Value t56088 = add(a2_28106, Value(0.5)); add(t56088, Value(({ double t56087 = ((num(w_28107) - b_28113) - 1.0); (t56087 * (less(f3332(3.0, s2_28108), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_28117 = 2.9;
(void)({ const Value t56089[] = {K_28104, P14_28105, X_28109, x_28116, Value(b_28113), Value(5.7), Value(G.FZ_2692), Value(8.0), ({ const Value t56090[] = {({ const Value t56091 = ti_28114; ({ const Value t56092[] = {Value(function(w3333, "", 1, {}, 2))}; invoke(t56091, NM(41), SITE(35185), t56092, uint32_t(1)); }); })}; call(f3_28111, undefined, t56090, uint32_t(1)); })}; call(G.flank2_2700, undefined, t56089, uint32_t(9)); });
(void)({ const Value t56093 = P14_28105; ({ const Value t56094[] = {x_28116, Value(0.0), Value(b_28113), Value(5.7), ({ const Value t56095[] = {ti_28114}; call(f3_28111, undefined, t56095, uint32_t(1)); })}; invoke(t56093, NM(204), SITE(35186), t56094, uint32_t(5)); }); });
(void)({ const Value t56096 = P14_28105; ({ const Value t56097[] = {Value((num(x_28116) - 0.6)), Value((y_28117 - 0.1)), Value((b_28113 + 1.2)), Value(0.2), ({ const Value t56098[] = {({ const Value t56099 = ti_28114; ({ const Value t56100[] = {Value(function(w3334, "", 1, {}, 2))}; invoke(t56099, NM(41), SITE(35187), t56100, uint32_t(1)); }); })}; call(f3_28111, undefined, t56098, uint32_t(1)); })}; invoke(t56096, NM(204), SITE(35188), t56097, uint32_t(5)); }); });
(void)({ const Value t56101 = P14_28105; ({ const Value t56102[] = {listed({listed({Value((num(x_28116) - 0.8)), Value(y_28117)}), listed({Value((num(x_28116) - 0.1)), Value((y_28117 + 0.7))}), listed({add(add(x_28116, Value(b_28113)), Value(0.1)), Value((y_28117 + 0.7))}), listed({add(add(x_28116, Value(b_28113)), Value(0.8)), Value(y_28117)})}), tile_28115}; invoke(t56101, NM(203), SITE(35189), t56102, uint32_t(2)); }); });
(void)({ const Value t56103[] = {K_28104, P14_28105, add(x_28116, Value(0.5)), Value(0.2), Value((b_28113 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_28108, made(SHAPE(512), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2646, undefined, t56103, uint32_t(10)); });
(void)({ const Value t56104[] = {K_28104, P14_28105, add(x_28116, Value(0.5)), Value(3.4), Value((b_28113 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_28108, Value(1.0)), made(SHAPE(512), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2646, undefined, t56104, uint32_t(10)); });
(void)({ const Value t56105 = P14_28105; ({ const Value t56106[] = {add(x_28116, Value((b_28113 * 0.3))), Value((y_28117 + 0.7)), Value((b_28113 * 0.6)), Value(0.8), ({ const Value t56107[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_28111, undefined, t56107, uint32_t(1)); })}; invoke(t56105, NM(204), SITE(35190), t56106, uint32_t(5)); }); });
if (((less(get(get(K_28104, NM(91), SITE(35191)), NM(69), SITE(35192)), Value(0.05), 0) && less(get(L2_28110, NM(223), SITE(35193)), Value(0.4), 1)) && less(f3332(4.0, s2_28108), Value(0.6), 0))) {
{
(void)({ const Value t56108 = P14_28105; ({ const Value t56109[] = {add(x_28116, Value((b_28113 * 0.36))), Value((y_28117 + 0.8)), Value(1.4), Value(1.0), ({ const Value t56110[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_28111, undefined, t56110, uint32_t(1)); }), Value(false)}; invoke(t56108, NM(204), SITE(35194), t56109, uint32_t(6)); }); });
(void)({ const Value t56111 = P14_28105; ({ const Value t56112[] = {add(add(x_28116, Value((b_28113 * 0.36))), Value(1.6)), Value((y_28117 + 0.8)), Value(1.4), Value(1.0), ({ const Value t56113[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_28111, undefined, t56113, uint32_t(1)); }), Value(false)}; invoke(t56111, NM(204), SITE(35195), t56112, uint32_t(6)); }); });
}
}
(void)({ const Value t56114[] = {K_28104, P14_28105, add(x_28116, Value((b_28113 / 2.0))), Value(b_28113), Value(5.6), Value(2.1), tile_28115, made(SHAPE(518), {(less(f3332(5.0, s2_28108), Value(0.6), 0) ? TX(145) : TX(140)), Value(0.8), Value(0.5)})}; call(G.roof2_2648, undefined, t56114, uint32_t(8)); });
Value cx_28118 = (less(f3332(3.0, s2_28108), Value(0.5), 0) ? add(a2_28106, Value(((num(w_28107) - b_28113) / 2.0))) : add(({ Value t56115 = add(a2_28106, Value(b_28113)); add(t56115, Value(((num(w_28107) - b_28113) / 2.0))); }), Value(0.3)));
if (less(f3332(6.0, s2_28108), Value(0.6), 0)) {
{
(void)({ const Value t56116 = K_28104; ({ const Value t56117[] = {made(SHAPE(457), {(less(f3332(7.0, s2_28108), Value(0.5), 0) ? TX(2109) : TX(2110)), s2_28108, add(X_28109, cx_28118), Value((less(f3332(8.0, s2_28108), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t56118 = get(get(get(get(K_28104, NM(90), SITE(35196)), NM(62), SITE(35197)), NM(555), SITE(35198)), NM(229), SITE(35199)); element(t56118, double(i32((num(f3332(9.0, s2_28108)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_2692 - 0.4)), Value(function(w3335, "", 1, {K_28104}, 2))}; invoke(t56116, NM(1442), SITE(35200), t56117, uint32_t(3)); }); });
(void)({ const Value t56119 = P14_28105; ({ const Value t56120[] = {listed({listed({listed({Value((num(cx_28118) - 1.7)), Value(0.0)}), listed({Value((num(cx_28118) - 1.7)), Value(2.3)}), listed({add(cx_28118, Value(1.9)), Value(2.5)})})}), ({ const Value t56121[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_28111, undefined, t56121, uint32_t(1)); }), Value(1.6)}; invoke(t56119, NM(205), SITE(35201), t56120, uint32_t(3)); }); });
}
} else {
(void)({ const Value t56122[] = {K_28104, P14_28105, cx_28118, Value(4.6), TX(2111), ({ const Value t56123[] = {s2_28108, Value(6.0)}; call(G.mod2_2693, undefined, t56123, uint32_t(2)); })}; call(G.grow2_2680, undefined, t56122, uint32_t(6)); });
}
Value l_28119 = ({ const Value t56124[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_28111, undefined, t56124, uint32_t(1)); });
(void)({ const Value t56125 = P14_28105; ({ const Value t56126[] = {Value((num(a2_28106) - 0.2)), Value(0.0), Value((num(w_28107) * 0.4)), Value(1.2), l_28119}; invoke(t56125, NM(204), SITE(35202), t56126, uint32_t(5)); }); });
(void)({ const Value t56127 = P14_28105; ({ const Value t56128[] = {listed({listed({listed({Value((num(a2_28106) - 0.2)), Value(0.4)}), listed({Value(({ double t56129 = (num(a2_28106) - 0.2); (t56129 + (num(w_28107) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_28106) - 0.2)), Value(0.8)}), listed({Value(({ double t56130 = (num(a2_28106) - 0.2); (t56130 + (num(w_28107) * 0.4)); })), Value(0.8)})})}), ({ const Value t56131[] = {K_28104, Value(0.16)}; call(G.shade7_2647, undefined, t56131, uint32_t(2)); }), Value(0.6)}; invoke(t56127, NM(205), SITE(35203), t56128, uint32_t(3)); }); });
{ double e_28124 = 0.0;
for (; (e_28124 < 3.0); (e_28124 = (e_28124 + 1.0))) {
(void)({ const Value t56133 = P14_28105; ({ const Value t56134[] = {({ const Value t56135[] = {Value(({ double t56136 = (num(s2_28108) * 5.0); (t56136 + e_28124); })), ({ Value t56137 = add(a2_28106, Value(0.5)); add(t56137, Value((e_28124 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t56135, uint32_t(7)); }), ({ const Value t56138[] = {listed({Value(74.0), Value(108.0), Value(58.0)})}; call(f3_28111, undefined, t56138, uint32_t(1)); }), Value(false)}; invoke(t56133, NM(203), SITE(35204), t56134, uint32_t(3)); }); });
} }
return undefined;
}
Value w3331(const Call& c) { (void)c;  return Value(f3331(c[0], c[1], c[2], c[3], c[4], c[5])); }
// hut7 91333
Value f3452(Value K_29067, Value x_29068, Value y_29069, Value m3_29070, Value o_29071) { Globals& G = *now_; 
double s2_29072 = std::fabs(({ double t58864 = (num(get(o_29071, NM(78), SITE(36513))) * 7.0); (t58864 + (num(get(o_29071, NM(86), SITE(36514))) * 3.0)); })); Value P14_29074 = ({ const Value t58865[] = {K_29067, x_29068, y_29069, m3_29070, ({ const Value t58866 = K_29067; ({ const Value t58867[] = {get(K_29067, NM(195), SITE(36515)), Value(0.5)}; invoke(t58866, NM(188), SITE(36516), t58867, uint32_t(2)); }); })}; call(G.pen5_2630, undefined, t58865, uint32_t(5)); }); bool snow2_29076 = (equal(get(({ const Value t58868 = get(K_29067, NM(90), SITE(36517)); ({ const Value t58869[] = {get(o_29071, NM(76), SITE(36518))}; invoke(t58868, NM(6), SITE(36519), t58869, uint32_t(1)); }); }), NM(348), SITE(36520)), TX(2212)) && less(f3453(1.0, s2_29072), Value(0.6), 0)); double w_29077 = (11.0 + (4.0 * num(f3453(2.0, s2_29072)))); bool white2_29078 = less(get(K_29067, NM(300), SITE(36521)), Value(0.3), 1);
(void)({ const double t58870 = 0.7; set(get(K_29067, NM(99), SITE(36522)), NM(135), Value(t58870), SITE(36523)); t58870; });
(void)({ const Value t58871 = P14_29074; ({ const Value t58872[] = {Value(((-w_29077) / 2.0)), Value(0.0), Value(w_29077), Value(3.2), f3454(G.PLASTER3_2733, K_29067, o_29071)}; invoke(t58871, NM(204), SITE(36524), t58872, uint32_t(5)); }); });
(void)({ const Value t58873 = P14_29074; ({ const Value t58874[] = {Value(((-w_29077) / 2.0)), Value(0.0), Value(w_29077), Value(1.1), f3454(element(G.WOOD2_2732, Jmod(s2_29072, 3.0)), K_29067, o_29071)}; invoke(t58873, NM(204), SITE(36525), t58874, uint32_t(5)); }); });
Value col_29079 = f3454((white2_29078 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_29076 ? G.THATCH2_2758 : ({ Value t58875 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t58875, double(i32((num(f3453(3.0, s2_29072)) * 4.0)) | i32(0.0))); }))), K_29067, o_29071);
if (snow2_29076) {
(void)({ const Value t58876 = P14_29074; ({ const Value t58877[] = {listed({listed({Value((((-w_29077) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_29077) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_29077 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_29077 / 2.0) + 0.8)), Value(2.8)})}), col_29079}; invoke(t58876, NM(203), SITE(36526), t58877, uint32_t(2)); }); });
} else {
(void)({ const Value t58878[] = {K_29067, P14_29074, Value(0.0), Value(w_29077), Value(3.1), Value(3.2), col_29079, made(SHAPE(524), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2648, undefined, t58878, uint32_t(8)); });
}
if (truthy(get(o_29071, NM(349), SITE(36527)))) {
{
(void)({ const Value t58879 = P14_29074; ({ const Value t58880[] = {Value(((w_29077 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3454(listed({Value(232.0), Value(230.0), Value(222.0)}), K_29067, o_29071)}; invoke(t58879, NM(204), SITE(36528), t58880, uint32_t(5)); }); });
(void)({ const Value t58881 = P14_29074; ({ const Value t58882[] = {listed({listed({Value(((w_29077 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_29077 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_29077 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_29077 / 2.0) + 7.4)), Value(4.1)})}), f3454((white2_29078 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_29067, o_29071)}; invoke(t58881, NM(203), SITE(36529), t58882, uint32_t(2)); }); });
(void)({ const Value t58883 = P14_29074; ({ const Value t58884[] = {Value((((-w_29077) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3454(listed({Value(130.0), Value(120.0), Value(108.0)}), K_29067, o_29071)}; invoke(t58883, NM(204), SITE(36530), t58884, uint32_t(5)); }); });
}
}
if (less(get(o_29071, NM(180), SITE(36531)), Value(0.02), 1)) {
{
(void)({ Value t58888 = get(K_29067, NM(99), SITE(36534)); ({ const Value t58887 = ({ const Value t58885 = K_29067; ({ const Value t58886[] = {G.WARM21_2620, get(o_29071, NM(180), SITE(36532))}; invoke(t58885, NM(188), SITE(36533), t58886, uint32_t(2)); }); }); set(t58888, NM(49), t58887, SITE(36535)); t58887; }); });
(void)({ const Value t58889 = get(K_29067, NM(99), SITE(36536)); ({ const Value t58890[] = {({ const Value t58891 = P14_29074; ({ const Value t58892[] = {Value(((-w_29077) * 0.3))}; invoke(t58891, NM(76), SITE(36537), t58892, uint32_t(1)); }); }), ({ const Value t58893 = P14_29074; ({ const Value t58894[] = {Value(2.4)}; invoke(t58893, NM(198), SITE(36538), t58894, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_29070)))), Value(Jmax(1.2, (1.1 * num(m3_29070))))}; invoke(t58889, NM(235), SITE(36539), t58890, uint32_t(4)); }); });
(void)({ const Value t58895 = get(K_29067, NM(99), SITE(36540)); ({ const Value t58896[] = {({ const Value t58897 = P14_29074; ({ const Value t58898[] = {Value((w_29077 * 0.1))}; invoke(t58897, NM(76), SITE(36541), t58898, uint32_t(1)); }); }), ({ const Value t58899 = P14_29074; ({ const Value t58900[] = {Value(2.4)}; invoke(t58899, NM(198), SITE(36542), t58900, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_29070)))), Value(Jmax(1.2, (1.1 * num(m3_29070))))}; invoke(t58895, NM(235), SITE(36543), t58896, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3452(const Call& c) { (void)c;  return Value(f3452(c[0], c[1], c[2], c[3], c[4])); }
// H5 92431
Value f3473(Value X_29211, Value world_29202) { 
return ({ const Value t59231 = world_29202; ({ const Value t59232[] = {X_29211}; invoke(t59231, NM(338), SITE(36716), t59232, uint32_t(1)); }); });
}
// function 94957
Value w3507(const Call& c) { (void)c; Value self = c.self;  const Value only2_29340 = c.fn->held_()[0]; const Value was_29452 = c.fn->held_()[1]; const Value own__29453 = c.fn->held_()[2];   
return ({ const Value t59670 = (truthy(({ const Value t59669 = only2_29340; !truthy(t59669) ? t59669 : Value(!equal(self, only2_29340)); })) ? was_29452 : own__29453); ({ const Value t59671[] = {self, argumentsOf(c)}; invoke(t59670, NM(1624), SITE(36961), t59671, uint32_t(2)); }); });
}
// fan3 98287
Value f3633(Value l_30289, double k_30290, Value c2_30291, Value n3_30292, Value uv_30293, Value w_30294, Value V3_30094, Box* at11_30118) { Globals& G = *now_; 
{ double i_30295 = 1.0;
for (; ({ double t61401 = (i_30295 + 1.0); less(Value(t61401), lengthOf(l_30289, SITE(38295)), 0); }); (i_30295 = (i_30295 + 1.0))) {
for (Walk t61402(listed({element(l_30289, 0.0), element(l_30289, i_30295), element(l_30289, (i_30295 + 1.0))})); t61402.next();) { Value q2_30296 = t61402.now();
(void)({ const Value t61403 = V3_30094; ({ const Value t61404[] = {({ Arr* t61405 = array(1); spread(t61405, q2_30296); const Value t61405r = call(at11_30118->v, undefined, t61405->a, uint32_t(t61405->n)); keep(t61405); t61405r; }), (truthy(uv_30293) ? ({ Arr* t61406 = array(1); spread(t61406, q2_30296); const Value t61406r = call(uv_30293, undefined, t61406->a, uint32_t(t61406->n)); keep(t61406); t61406r; }) : G.NIL_3005), c2_30291, Value(k_30290), n3_30292, w_30294}; invoke(t61403, NM(421), SITE(38296), t61404, uint32_t(6)); }); });
}
} }
return undefined;
}
// build4 98819
Value f3726(Value sc_30803, Value i_30804, Value out7_30805, Value P14_30806) { 
Value f3_30807 = get(i_30804, NM(355), SITE(38843)); Value c2_30808 = get(i_30804, NM(1653), SITE(38844)); Value t_30809 = get(c2_30808, NM(248), SITE(38845)); Value V3_30810 = ({ Value t62020 = get(P14_30806, NM(31), SITE(38846)); Value t62021 = ({ Obj* t62019 = object(2); copyInto(t62019, t_30809); t62019->put(NM(887), get(c2_30808, NM(887), SITE(38847))); Value{t62019}; }); Value t62022 = ({ 0.0; undefined; }); f3595(f3_30807, c2_30808, t62020, t62021, t62022, get(P14_30806, NM(1657), SITE(38848))); });
if (truthy(get(P14_30806, NM(1658), SITE(38849)))) {
(void)f3722(f3_30807, get(({ const Value t62023 = P14_30806; ({ const Value t62024[] = {element(get(f3_30807, NM(156), SITE(38850)), 0.0)}; invoke(t62023, NM(31), SITE(38851), t62024, uint32_t(1)); }); }), NM(6), SITE(38852)), t_30809, V3_30810);
}
(void)({ const Value t62028 = (truthy(get(V3_30810, NM(86), SITE(38856))) ? ({ const Value t62025 = get(sc_30803, NM(278), SITE(38853)); ({ const Value t62026[] = {TX(641), ({ const Value t62027 = V3_30810; invoke(t62027, NM(594), SITE(38854), nullptr, uint32_t(0)); })}; invoke(t62025, NM(1659), SITE(38855), t62026, uint32_t(2)); }); }) : null); set(i_30804, NM(417), t62028, SITE(38857)); t62028; });
Value L2_30813 = Value(array());
Value S37_30814 = (truthy(get(sc_30803, NM(291), SITE(38858))) ? null : Value(array()));
for (Walk t62029(get(f3_30807, NM(1379), SITE(38859))); t62029.next();) { const Value t62030 = listOf(t62029.now()); Box* x02_30817 = box(element(t62030, 0.0)); Value y02_30818 = element(t62030, 1.0); Box* x12_30819 = box(element(t62030, 2.0)); Value y12_30820 = element(t62030, 3.0); Value b_30821 = element(t62030, 4.0); Value mid6_30822 = element(t62030, 5.0); Value low9_30823 = element(t62030, 6.0); Value leafy_30824 = element(t62030, 7.0);
{
if (truthy(get(P14_30806, NM(1657), SITE(38860)))) {
{
if (equal(mid6_30822, null)) {
{
(void)(x02_30817->v = Value(({ Value t62031 = x02_30817->v; Jmax(num(t62031), num(element(get(P14_30806, NM(1657), SITE(38861)), 0.0))); })));
(void)(x12_30819->v = Value(({ Value t62032 = x12_30819->v; Jmin(num(t62032), num(element(get(P14_30806, NM(1657), SITE(38862)), 1.0))); })));
if ((({ Value t62033 = x12_30819->v; (num(t62033) - num(x02_30817->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_30822, element(get(P14_30806, NM(1657), SITE(38863)), 0.0), 0) || less(mid6_30822, element(get(P14_30806, NM(1657), SITE(38864)), 1.0), 3))) {
continue;
}
}
}
}
Value g_30825 = ({ const Value t62034 = P14_30806; ({ const Value t62035[] = {({ const Value t62037 = mid6_30822; !t62037.none() ? t62037 : Value((num(({ Value t62036 = x02_30817->v; add(t62036, x12_30819->v); })) / 2.0)); }), b_30821, low9_30823}; invoke(t62034, NM(1172), SITE(38865), t62035, uint32_t(3)); }); });
if (truthy(({ const Value t62042 = ({ const Value t62040 = ({ const Value t62039 = ({ const Value t62038 = S37_30814; !truthy(t62038) ? t62038 : low9_30823; }); !truthy(t62039) ? t62039 : Value(less(y12_30820, Value(0.8), 1)); }); !truthy(t62040) ? t62040 : Value(less(get(P14_30806, NM(74), SITE(38866)), Value(420.0), 0)); }); !truthy(t62042) ? t62042 : Value((({ Value t62041 = x12_30819->v; (num(t62041) - num(x02_30817->v)); }) < 60.0)); }))) {
for (Walk t62043(listed({listed({x02_30817->v, y02_30818}), listed({x12_30819->v, y02_30818}), listed({x12_30819->v, y12_30820}), listed({x02_30817->v, y02_30818}), listed({x12_30819->v, y12_30820}), listed({x02_30817->v, y12_30820})})); t62043.next();) { const Value t62044 = listOf(t62043.now()); Value x_30836 = element(t62044, 0.0); Value y_30837 = element(t62044, 1.0);
{
Value q2_30838 = (equal(mid6_30822, null) ? f3730(x_30836, P14_30806, mid6_30822, b_30821, x02_30817, x12_30819, g_30825) : listed({element(g_30825, 0.0), element(g_30825, 2.0)}));
(void)({ const Value t62045 = S37_30814; ({ Arr* t62046 = array(8); t62046->push(element(q2_30838, 0.0)); t62046->push(element(g_30825, 1.0)); t62046->push(element(q2_30838, 1.0)); t62046->push(Value(f3727(x_30836, c2_30808))); t62046->push(Value(f3728(y_30837, c2_30808))); t62046->push(Value((equal(mid6_30822, null) ? 0.0 : (num(x_30836) - num(mid6_30822))))); t62046->push(Value(Jmax(0.0, num(y_30837)))); spread(t62046, get(P14_30806, NM(607), SITE(38867))); const Value t62046r = invoke(t62045, NM(5), SITE(38868), t62046->a, uint32_t(t62046->n)); keep(t62046); t62046r; }); });
}
}
}
if (truthy(leafy_30824)) {
{

(void)({ Value t62047 = f3731(x02_30817->v, g_30825, P14_30806, mid6_30822); f3729(t62047, f3731(x12_30819->v, g_30825, P14_30806, mid6_30822), g_30825, x02_30817, y02_30818, x12_30819, y12_30820, L2_30813, c2_30808); });
continue;
}
}
(void)({ Value t62048 = f3730(x02_30817->v, P14_30806, mid6_30822, b_30821, x02_30817, x12_30819, g_30825); f3729(t62048, f3730(x12_30819->v, P14_30806, mid6_30822, b_30821, x02_30817, x12_30819, g_30825), g_30825, x02_30817, y02_30818, x12_30819, y12_30820, L2_30813, c2_30808); });
if (!equal(mid6_30822, null)) {
{

(void)({ Value t62049 = f3732(x02_30817->v, g_30825, P14_30806, mid6_30822); f3729(t62049, f3732(x12_30819->v, g_30825, P14_30806, mid6_30822), g_30825, x02_30817, y02_30818, x12_30819, y12_30820, L2_30813, c2_30808); });
}
}
}
}
if (truthy(({ Value t62051; t62051 = ({ const Value t62052 = S37_30814; if (t62052.none()) goto L62050; lengthOf(t62052, SITE(38869)); }); L62050: t62051; }))) {
(void)({ const Value t62056 = ({ const Value t62053 = get(sc_30803, NM(278), SITE(38870)); ({ const Value t62054[] = {TX(1338), ({ const Value t62055[] = {S37_30814}; construct(global(NM(485), SITE(38871)), t62055, uint32_t(1)); })}; invoke(t62053, NM(1659), SITE(38872), t62054, uint32_t(2)); }); }); set(i_30804, NM(1004), t62056, SITE(38873)); t62056; });
}
(void)({ const Value t62060 = (truthy(lengthOf(L2_30813, SITE(38877))) ? ({ const Value t62057 = get(sc_30803, NM(278), SITE(38874)); ({ const Value t62058[] = {TX(2248), ({ const Value t62059[] = {L2_30813}; construct(global(NM(485), SITE(38875)), t62059, uint32_t(1)); })}; invoke(t62057, NM(1659), SITE(38876), t62058, uint32_t(2)); }); }) : null); set(i_30804, NM(191), t62060, SITE(38878)); t62060; });
if ((!truthy(get(i_30804, NM(191), SITE(38879))) && !truthy(get(i_30804, NM(417), SITE(38880))))) {
(void)({ const bool t62061 = true; set(i_30804, NM(1660), Value(t62061), SITE(38881)); t62061; });
}
return undefined;
}
// function 101993
Value w3871(const Call& c) { (void)c;   const Value K_31660 = c.fn->held_()[0]; const Value k_31686 = c.fn->held_()[1];  Value X_31688 = c[0]; 
return Value(((num(add(X_31688, Value((num(get(K_31660, NM(11), SITE(39625))) / 2.0)))) * 100.0) * num(k_31686)));
}
// screen3 103510
Value f4056(Value P14_32633, Value v_32634, Value side7_32635, Value o_32636) { Globals& G = *now_; if (missing(o_32636)) o_32636 = Value(object()); 
Value d_32637 = ({ Arr* t65043 = array(1); spread(t65043, v_32634); const Value t65043r = call(G.pan_3164, undefined, t65043->a, uint32_t(t65043->n)); keep(t65043); t65043r; }); Value k_32638 = ({ const Value t65044 = get(o_32636, NM(81), SITE(40440)); truthy(t65044) ? t65044 : Value(0.9); });
(void)({ Value t65048 = element(v_32634, 0.0); Value t65049 = ({ Value t65046 = element(v_32634, 2.0); add(t65046, ({ const Value t65045 = element(v_32634, 6.0); truthy(t65045) ? t65045 : Value(0.0); })); }); f4024(P14_32633, d_32637, t65048, t65049, ({ const Value t65047 = get(o_32636, NM(154), SITE(40441)); !t65047.none() ? t65047 : Value(2.0); })); });
(void)({ const Value t65050[] = {P14_32633, d_32637, Value(function(w4057, "", 0, {o_32636, P14_32633, v_32634, k_32638, side7_32635}, 2))}; call(G.inside7_3169, undefined, t65050, uint32_t(3)); });
if (!equal(get(o_32636, NM(1720), SITE(40442)), Value(0.0))) {
(void)({ const Value t65051[] = {P14_32633, add(element(v_32634, 0.0), Value(1.6)), Value((num(element(v_32634, 1.0)) * 0.96))}; call(G.wipe2_3179, undefined, t65051, uint32_t(3)); });
}
return undefined;
}
// brush 107690
Value f4090(Value P14_32831) { Globals& G = *now_; 
double x_32832 = 82.0;
{ double i_32833 = 0.0;
for (; (i_32833 < 15.0); (i_32833 = (i_32833 + 1.0))) {
{
double a2_32834 = (((i_32833 / 14.0) - 0.5) * 2.0);
(void)({ const Value t65724 = P14_32831; ({ const Value t65725[] = {glue({TX(2295), ({ const Value t65726[] = {Value((x_32832 + (a2_32834 * 9.0)))}; call(G.N4_3159, undefined, t65726, uint32_t(1)); }), TX(2358), ({ const Value t65727[] = {Value((x_32832 + (a2_32834 * 22.0)))}; call(G.N4_3159, undefined, t65727, uint32_t(1)); }), TX(25), ({ const Value t65728[] = {Value((2.0 + ((2.0 * a2_32834) * a2_32834)))}; call(G.N4_3159, undefined, t65728, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_32833) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t65724, NM(1709), SITE(40704), t65725, uint32_t(4)); }); });
}
} }
(void)({ const Value t65729 = P14_32831; ({ const Value t65730[] = {({ const Value t65731[] = {Value(x_32832), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3163, undefined, t65731, uint32_t(4)); }), TX(2318)}; invoke(t65729, NM(169), SITE(40705), t65730, uint32_t(2)); }); });
(void)({ const Value t65732 = P14_32831; ({ const Value t65733[] = {({ const Value t65734[] = {Value(x_32832), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3163, undefined, t65734, uint32_t(4)); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t65732, NM(1709), SITE(40706), t65733, uint32_t(4)); }); });
return undefined;
}
// function 130723
Value w4176(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_33449 = c.fn->held_()[0]; const Value s2_33452 = c.fn->held_()[1]; const double y02_33454 = num(c.fn->held_()[2]);  const Value t67109 = listOf(c[0]); Value X_33468 = element(t67109, 0.0); Value Y_33469 = element(t67109, 1.0); Value i_33470 = c[1]; 
return listed({Value(({ double t67113 = ({ double t67110 = (num(X_33468) * 0.98); (t67110 + (num(mid6_33449) * 0.02)); }); (t67113 + ((num(({ const Value t67111[] = {Value(({ double t67112 = (num(i_33470) * 3.0); (t67112 + (num(element(s2_33452, 4.0)) * 40.0)); }))}; call(G.rand_3894, undefined, t67111, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t67114[] = {Value(y02_33454), Y_33469, Value((0.45 + (0.22 * num(({ const Value t67115[] = {Value(({ double t67116 = (num(i_33470) * 5.0); (t67116 + (num(element(s2_33452, 3.0)) * 30.0)); }))}; call(G.rand_3894, undefined, t67115, uint32_t(1)); })))))}; call(G.mix14_3889, undefined, t67114, uint32_t(3)); })});
}
// function 130746
Value w4180(const Call& c) { (void)c;   const Value x_33444 = c.fn->held_()[0]; const Value P14_33459 = c.fn->held_()[1];  Value p_33480 = c[0]; Value n3_33481 = c[1]; 
return ({ const Value t67136 = x_33444; const Value t67137 = element(t67136, (truthy(n3_33481) ? TX(87) : TX(88))); ({ Arr* t67138 = array(1); spread(t67138, ({ Arr* t67139 = array(1); spread(t67139, p_33480); const Value t67139r = call(P14_33459, undefined, t67139->a, uint32_t(t67139->n)); keep(t67139); t67139r; })); const Value t67138r = call(t67137, t67136, t67138->a, uint32_t(t67138->n)); keep(t67138); t67138r; }); });
}
// much2 135499
Value f4229(Value k_33751, Value said_33730) { 
return lengthOf(({ const Value t67632 = said_33730; ({ const Value t67633[] = {Value(function(w4230, "", 1, {k_33751}, 2))}; invoke(t67632, NM(4), SITE(41798), t67633, uint32_t(1)); }); }), SITE(41799));
}
// page4 139461
Value f4275(Value s2_34003, Value arg_34004, Box* own8_33837, Value K_33823, Box* ours3_33847, Box* cap3_33854, Box* sec6_33859, Box* par_33860, Box* ch2_33843, Box* go4_33844, Box* money2_33856, Box* stamp3_33836, Box* low9_33855, Box* HANDS2_33825, Box* ready6_33838, Box* cond2_33845, Box* round53_33857, Box* clamp50_33858, Box* needs2_33861, Box* GEAR2_33827, Box* die2_33842) { Globals& G = *now_; 
const Value t68071 = listOf(({ const Value t68069 = Value(toStr(arg_34004)); ({ const Value t68070[] = {TX(102)}; invoke(t68069, NM(45), SITE(42303), t68070, uint32_t(1)); }); })); Value id_34005 = element(t68071, 0.0); Value key7_34006 = element(t68071, 1.0); Value c2_34007 = ({ const Value t68072[] = {s2_34003, id_34005}; call(own8_33837->v, undefined, t68072, uint32_t(2)); });
if (!truthy(c2_34007)) {
return null;
}
Value base9_34008 = made(SHAPE(633), {TX(1091), Value(1.0), get(c2_34007, NM(78), SITE(42304)), ({ const Value t68073 = K_33823; ({ const Value t68074[] = {c2_34007}; invoke(t68073, NM(1848), SITE(42305), t68074, uint32_t(1)); }); }), listed({TX(178), get(c2_34007, NM(1), SITE(42306))}), TX(2632), ({ const Value t68075[] = {get(c2_34007, NM(78), SITE(42307))}; call(ours3_33847->v, undefined, t68075, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t68079 = get(c2_34007, NM(422), SITE(42308)); !truthy(t68079) ? t68079 : Value(equal(({ Value t68077; t68077 = ({ const Value t68078 = get(c2_34007, NM(1804), SITE(42309)); if (t68078.none()) goto L68076; get(t68078, NM(140), SITE(42310)); }); L68076: t68077; }), TX(2562))); }))) {
return f4286(s2_34003, c2_34007, base9_34008, stamp3_33836, ch2_33843, low9_33855, HANDS2_33825, sec6_33859, par_33860, round53_33857, money2_33856, clamp50_33858);
}
if (truthy(({ const Value t68083 = ({ const Value t68081 = ({ const Value t68080 = key7_34006; !truthy(t68080) ? t68080 : element(G.KITS_161, key7_34006); }); !truthy(t68081) ? t68081 : element(f4299(s2_34003), key7_34006); }); !truthy(t68083) ? t68083 : Value(({ Value t68082 = get(c2_34007, NM(78), SITE(42311)); equal(t68082, get(element(G.KITS_161, key7_34006), NM(31), SITE(42312))); })); }))) {
return f4280(s2_34003, c2_34007, key7_34006, base9_34008, ready6_33838, ch2_33843, cap3_33854, cond2_33845, ours3_33847, sec6_33859, par_33860, money2_33856, stamp3_33836, needs2_33861, K_33823, GEAR2_33827);
}
if (truthy(({ const Value t68085 = ({ const Value t68084 = key7_34006; !truthy(t68084) ? t68084 : element(G.DOOMED_162, key7_34006); }); !truthy(t68085) ? t68085 : Value(equal(f4307(s2_34003, c2_34007, die2_33842), key7_34006)); }))) {
return f4290(s2_34003, c2_34007, key7_34006, base9_34008, HANDS2_33825, ch2_33843, stamp3_33836);
}
if (truthy(({ const Value t68087 = ({ const Value t68086 = get(c2_34007, NM(359), SITE(42313)); !truthy(t68086) ? t68086 : get(c2_34007, NM(422), SITE(42314)); }); !truthy(t68087) ? t68087 : Value(!truthy(get(c2_34007, NM(1818), SITE(42315)))); }))) {
{
Value k_34012 = get(get(c2_34007, NM(422), SITE(42316)), NM(107), SITE(42317));
return ({ Obj* t68088 = object(4); copyInto(t68088, base9_34008); t68088->put(NM(60), glue({({ const Value t68089[] = {get(element(G.KITS_161, k_34012), NM(112), SITE(42318))}; call(cap3_33854->v, undefined, t68089, uint32_t(1)); }), TX(2635), ({ const Value t68090[] = {get(element(G.KITS_161, k_34012), NM(1205), SITE(42319))}; call(cap3_33854->v, undefined, t68090, uint32_t(1)); }), TX(2636)})); t68088->put(NM(1846), listed({listed({TX(2637), glue({({ const Value t68091[] = {({ const Value t68092[] = {get(element(G.KITS_161, k_34012), NM(31), SITE(42320))}; call(par_33860->v, undefined, t68092, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68091, uint32_t(1)); }), TX(2638)})}), listed({TX(2639), glue({({ const Value t68093[] = {({ const Value t68094[] = {get(c2_34007, NM(78), SITE(42321))}; call(par_33860->v, undefined, t68094, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68093, uint32_t(1)); }), TX(2638)})})})); t68088->put(NM(1847), listed({made(SHAPE(634), {TX(2640), TX(2641), listed({({ const Value t68095[] = {TX(2642), listed({TX(2643), get(c2_34007, NM(1), SITE(42322))}), made(SHAPE(635), {Value(G.GASKETS_4121), Value(3.0), Value(1.0), glue({({ const Value t68096[] = {get(element(G.KITS_161, k_34012), NM(112), SITE(42323))}; call(cap3_33854->v, undefined, t68096, uint32_t(1)); }), TX(2644)}), (!truthy(f4296(s2_34003, c2_34007, stamp3_33836)) ? TX(2631) : (truthy(get(c2_34007, NM(1850), SITE(42325))) ? TX(2645) : (less(lengthOf(f4292(s2_34003), SITE(42324)), Value(1.0), 1) ? TX(2646) : TX(26))))})}; call(ch2_33843->v, undefined, t68095, uint32_t(3)); })})})})); Value{t68088}; });
}
}
Value l_34009 = ({ const Value t68099 = ({ const Value t68097 = global(NM(2), SITE(42326)); ({ const Value t68098[] = {G.KITS_161}; invoke(t68097, NM(415), SITE(42327), t68098, uint32_t(1)); }); }); ({ const Value t68100[] = {Value(function(w4276, "", 1, {c2_34007}, 2))}; invoke(t68099, NM(4), SITE(42328), t68100, uint32_t(1)); }); }); Value g_34010 = get(base9_34008, NM(1847), SITE(42329)); Value d_34011 = f4307(s2_34003, c2_34007, die2_33842);
for (Walk t68101(l_34009); t68101.next();) { Value k_34014 = t68101.now();
if (truthy(element(f4299(s2_34003), k_34014))) {
{
Value q2_34015 = element(G.KITS_161, k_34014); Value from3_34016 = ({ const Value t68106 = ({ const Value t68104 = ({ const Value t68102 = global(NM(2), SITE(42330)); ({ const Value t68103[] = {get(q2_34015, NM(127), SITE(42331))}; invoke(t68102, NM(1114), SITE(42332), t68103, uint32_t(1)); }); }); ({ const Value t68105[] = {Value(function(w4277, "", 1, {}, 2))}; invoke(t68104, NM(4), SITE(42333), t68105, uint32_t(1)); }); }); ({ const Value t68107[] = {Value(function(w4278, "", 1, {}, 2))}; invoke(t68106, NM(41), SITE(42334), t68107, uint32_t(1)); }); });
(void)({ const Value t68108 = g_34010; ({ const Value t68109[] = {made(SHAPE(634), {get(q2_34015, NM(18), SITE(42335)), get(q2_34015, NM(60), SITE(42336)), listed({({ const Value t68110[] = {TX(2647), listed({TX(1091), glue({get(c2_34007, NM(1), SITE(42337)), TX(102), k_34014})}), made(SHAPE(636), {glue({TX(2648), f4354(({ const Value t68111[] = {k_34014}; call(G.eveningsOf_4124, undefined, t68111, uint32_t(1)); })), TX(2649), ({ const Value t68112[] = {({ Value t68116 = ({ const Value t68113[] = {k_34014}; call(G.partsOf_4123, undefined, t68113, uint32_t(1)); }); add(t68116, ({ const Value t68114 = global(NM(39), SITE(42338)); ({ Arr* t68115 = array(1); spread(t68115, from3_34016); const Value t68115r = invoke(t68114, NM(251), SITE(42339), t68115->a, uint32_t(t68115->n)); keep(t68115); t68115r; }); })); })}; call(money2_33856->v, undefined, t68112, uint32_t(1)); }), TX(2650), ({ const Value t68117[] = {({ Value t68121 = ({ const Value t68118[] = {k_34014}; call(G.partsOf_4123, undefined, t68118, uint32_t(1)); }); add(t68121, ({ const Value t68119 = global(NM(39), SITE(42340)); ({ Arr* t68120 = array(1); spread(t68120, from3_34016); const Value t68120r = invoke(t68119, NM(252), SITE(42341), t68120->a, uint32_t(t68120->n)); keep(t68120); t68120r; }); })); })}; call(money2_33856->v, undefined, t68117, uint32_t(1)); }), TX(2621)})})}; call(go4_33844->v, undefined, t68110, uint32_t(3)); })})})}; invoke(t68108, NM(5), SITE(42342), t68109, uint32_t(1)); }); });
}
}
}
if (truthy(d_34011)) {
{
Value D9_34019 = element(G.DOOMED_162, d_34011); Value x_34020 = get(get(s2_34003, NM(1815), SITE(42343)), NM(1818), SITE(42344)); bool struck_34021 = (!!truthy(x_34020) && !equal(get(x_34020, NM(1459), SITE(42345)), TX(40)));
(void)({ const Value t68122 = g_34010; ({ const Value t68123[] = {made(SHAPE(637), {get(D9_34019, NM(18), SITE(42346)), Value(struck_34021), (struck_34021 ? TX(2651) : get(D9_34019, NM(492), SITE(42347))), listed({({ const Value t68124[] = {(struck_34021 ? TX(2652) : TX(2653)), listed({TX(1091), glue({get(c2_34007, NM(1), SITE(42348)), TX(102), d_34011})})}; call(go4_33844->v, undefined, t68124, uint32_t(2)); })})})}; invoke(t68122, NM(5), SITE(42349), t68123, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t68125 = l_34009; ({ const Value t68126[] = {Value(function(w4279, "", 1, {s2_34003}, 2))}; invoke(t68125, NM(8), SITE(42350), t68126, uint32_t(1)); }); }))) {
(void)({ const Value t68127 = g_34010; ({ const Value t68128[] = {made(SHAPE(634), {(truthy(({ const Value t68129 = f4299(s2_34003); !truthy(t68129) ? t68129 : lengthOf(g_34010, SITE(42351)); })) ? TX(2654) : TX(2655)), TX(2656), listed({({ const Value t68130[] = {TX(2657), listed({TX(2658), get(c2_34007, NM(1), SITE(42352))}), made(SHAPE(638), {Value(1.0), TX(2659)})}; call(ch2_33843->v, undefined, t68130, uint32_t(3)); })})})}; invoke(t68127, NM(5), SITE(42353), t68128, uint32_t(1)); }); });
}
return ({ Obj* t68131 = object(2); copyInto(t68131, base9_34008); t68131->put(NM(60), (truthy(lengthOf(g_34010, SITE(42354))) ? TX(2660) : TX(2661))); Value{t68131}; });
}
Value w4275(const Call& c) { (void)c; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_33823 = c.fn->held_()[1]; Box* ours3_33847 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec6_33859 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_33860 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_33844 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_33855 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp50_33858 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_33861 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_33827 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4275(c[0], c[1], own8_33837, K_33823, ours3_33847, cap3_33854, sec6_33859, par_33860, ch2_33843, go4_33844, money2_33856, stamp3_33836, low9_33855, HANDS2_33825, ready6_33838, cond2_33845, round53_33857, clamp50_33858, needs2_33861, GEAR2_33827, die2_33842)); }
// function 139514
Value w4361(const Call& c) { (void)c;     Value t2_34226 = c[0]; 
return get(t2_34226, NM(18), SITE(42916));
}
// function 141994
Value w4528(const Call& c) { (void)c;     Value x_34840 = c[0]; 
return ({ const Value t71053 = regex(TX(3228), ""); ({ const Value t71054[] = {x_34840}; invoke(t71053, NM(186), SITE(45174), t71054, uint32_t(1)); }); });
}
// function 142256
Value w4567(const Call& c) { (void)c;   const Value s2_34929 = c.fn->held_()[0]; const Value q2_34950 = c.fn->held_()[1];  Value r_34954 = c[0]; 
return f4474(s2_34929, get(q2_34950, NM(167), SITE(45673)), r_34954);
}
// function 143225
Value w4641(const Call& c) { (void)c;     Value p2_35220 = c[0]; 
return ({ const Value t72163 = p2_35220; ({ const Value t72164[] = {Value(0.26), Value(0.72), Value(function(w4642, "", 1, {}, 2)), Value(0.05)}; invoke(t72163, NM(404), SITE(46063), t72164, uint32_t(4)); }); });
}
// function 143306
Value w4668(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35273 = c[0]; 
return ({ const Value t72297[] = {p2_35273, Value(0.14), TX(2428)}; call(G.spanner_3742, undefined, t72297, uint32_t(3)); });
}
// function 144141
Value w4711(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35452 = truthy(c.fn->held_()[0]); const Value t_35454 = c.fn->held_()[1];  Value p2_35460 = c[0]; 
return (clu_35452 ? ({ const Value t72671[] = {p2_35460, made(SHAPE(761), {Value(less(t_35454, Value(2.5), 1))})}; call(G.clutch_3730, undefined, t72671, uint32_t(2)); }) : ({ const Value t72672[] = {p2_35460}; call(G.gears_3767, undefined, t72672, uint32_t(1)); }));
}
// function 144552
Value w4755(const Call& c) { (void)c;   const Value p2_35628 = c.fn->held_()[0];  const Value t73024 = listOf(c[0]); Value a2_35629 = element(t73024, 0.0); Value w2_35630 = element(t73024, 1.0); Value h5_35631 = element(t73024, 2.0); Value q3_35632 = element(t73024, 3.0); Value n3_35633 = c[1]; 
(void)({ const Value t73025 = p2_35628; ({ const Value t73026[] = {a2_35629, Value(0.0), w2_35630, h5_35631, TX(3719), TX(3720), Value(0.02)}; invoke(t73025, NM(97), SITE(46596), t73026, uint32_t(7)); }); });
(void)({ const Value t73027 = p2_35628; ({ const Value t73028[] = {add(a2_35629, Value(0.008)), Value(0.006), Value((num(w2_35630) - 0.016)), Value((num(h5_35631) * (0.35 + (0.1 * Jmod((num(n3_35633) * 3.0), 5.0))))), element(listed({TX(3721), TX(3547), TX(3455), TX(3722), TX(3723), TX(3721), TX(3724)}), n3_35633), Value(0.0)}; invoke(t73027, NM(97), SITE(46597), t73028, uint32_t(6)); }); });
(void)({ const Value t73029 = p2_35628; ({ const Value t73030[] = {Value((num(a2_35629) - 0.004)), Value((num(h5_35631) - 0.015)), add(w2_35630, Value(0.008)), Value(0.022), ({ Value t73031 = listed({TX(2396), TX(2404), TX(2398)}); element(t73031, Jmod(num(n3_35633), 3.0)); })}; invoke(t73029, NM(97), SITE(46598), t73030, uint32_t(5)); }); });
(void)({ const Value t73032 = p2_35628; ({ const Value t73033[] = {add(a2_35629, Value(0.012)), Value((num(h5_35631) * 0.3)), Value((num(w2_35630) - 0.024)), Value(0.042), TX(3708), Value(0.0)}; invoke(t73032, NM(97), SITE(46599), t73033, uint32_t(6)); }); });
(void)({ const Value t73034 = p2_35628; ({ const Value t73035[] = {q3_35632, add(a2_35629, Value((num(w2_35630) / 2.0))), Value(((num(h5_35631) * 0.3) + 0.01)), Value(0.026), TX(3710)}; invoke(t73034, NM(93), SITE(46600), t73035, uint32_t(5)); }); });
return undefined;
}
// function 144634
Value w4766(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35658 = c[0]; 
return ({ const Value t73152[] = {p2_35658, made(SHAPE(771), {get(s2_35558, NM(240), SITE(46654))})}; call(G.covered_4451, undefined, t73152, uint32_t(2)); });
}
// function 145004
Value w4792(const Call& c) { (void)c;     Value p3_35733 = c[0]; 
for (Walk t73318(listed({Value((-0.03)), Value(0.03)})); t73318.next();) { Value a2_35734 = t73318.now();
(void)({ const Value t73319 = p3_35733; ({ const Value t73320[] = {a2_35734, Value(0.018), Value(0.024), TX(3788), TX(3720), Value(0.006)}; invoke(t73319, NM(80), SITE(46751), t73320, uint32_t(6)); }); });
}
(void)({ const Value t73321 = p3_35733; ({ const Value t73322[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(3720), Value(0.006)}; invoke(t73321, NM(156), SITE(46752), t73322, uint32_t(3)); }); });
return undefined;
}
// function 146219
Value w4879(const Call& c) { (void)c;     Value p2_36058 = c[0]; 
(void)({ const Value t74391 = p2_36058; ({ const Value t74392[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(3958)}; invoke(t74391, NM(97), SITE(47303), t74392, uint32_t(5)); }); });
(void)({ const Value t74393 = p2_36058; ({ const Value t74394[] = {TX(3959), Value(0.15), Value(0.11), Value(0.07), TX(3928)}; invoke(t74393, NM(93), SITE(47304), t74394, uint32_t(5)); }); });
(void)({ const Value t74395 = p2_36058; ({ const Value t74396[] = {TX(3960), Value(0.15), Value(0.05), Value(0.05), TX(3928)}; invoke(t74395, NM(93), SITE(47305), t74396, uint32_t(5)); }); });
return undefined;
}
// small8 148230
Value f5164(Value c2_36966, Value what_36967) { Globals& G = *now_; 
const Value t76317 = c2_36966; needObject(t76317); Value G14_36968 = get(t76317, NM(398), SITE(48478)); Value ex_36969 = get(G14_36968, NM(1805), SITE(48479)); double y_36970 = 0.42; Value mx_36971 = add(ex_36969, Value(0.62)); bool big3_36972 = equal(what_36967, TX(1091)); Value part_36973 = element(made(SHAPE(881), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_36967);
return made(SHAPE(758), {what_36967, listed({add(ex_36969, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_36966, NM(877), SITE(48480)), ((big3_36972 && equal(get(c2_36966, NM(877), SITE(48481)), TX(2705))) ? TX(4224) : what_36967)})}), ({ Arr* t76318 = array(3); spread(t76318, ({ const Value t76319[] = {({ const Value t76320[] = {Value(0.02), Value(0.9)}; call(G.backs2_4400, undefined, t76320, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76319, uint32_t(2)); })); spread(t76318, (equal(what_36967, TX(3640)) ? listed({listed({Value(1.0), TX(4218), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t76318, (big3_36972 ? listed({listed({Value(2.13), TX(3649), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t76321[] = {({ const Value t76322[] = {Value(3.62), Value(4.6)}; call(G.backs2_4400, undefined, t76322, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76321, uint32_t(2)); }))); Value{t76318}; }), Value(function(w5165, "at", 1, {Value(big3_36972), c2_36966, mx_36971, ex_36969, Value(y_36970), what_36967, G14_36968}, 0))});
}
// function 148317
Value w5188(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37047 = c.fn->held_()[0]; const Value hx7_37054 = c.fn->held_()[1]; const Value hy2_37053 = c.fn->held_()[2];  Value p_37055 = c[0]; 
if (truthy(({ const Value t76455[] = {t_37047, Value(0.75), Value(3.12)}; call(G.on8_4623, undefined, t76455, uint32_t(3)); }))) {
(void)({ const Value t76456 = p_37055; ({ const Value t76457[] = {Value((num(hx7_37054) - 0.02)), Value((num(hy2_37053) - 0.05)), Value(function(w5189, "", 1, {t_37047}, 2)), Value((less(t_37047, Value(2.1), 0) ? ({ double t76459 = (0.14 * std::sin((num(t_37047) * 16.0))); (t76459 * num(({ const Value t76458[] = {t_37047, Value(1.2), Value(1.4)}; call(G.S21_4622, undefined, t76458, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t76460[] = {t_37047, Value(2.05), Value(2.3)}; call(G.on8_4623, undefined, t76460, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_37047) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t76456, NM(404), SITE(48550), t76457, uint32_t(6)); }); });
}
return undefined;
}
// function 151047
Value w5295(const Call& c) { (void)c;   const Value q3_37527 = c.fn->held_()[0];  Value o2_37528 = c[0]; 
return Value(({ Value t77331 = get(o2_37528, NM(1), SITE(49170)); equal(t77331, get(q3_37527, NM(1), SITE(49171))); }));
}
// fx 151134
Value w5322(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37594 = c.fn->held_()[0]; const Value shots_37590 = c.fn->held_()[1];  Value x_37619 = c[0]; Value V3_37620 = c[1]; 
return ({ const Value t77428[] = {x_37619, V3_37620, t_37594, shots_37590}; call(G.flash3_4741, undefined, t77428, uint32_t(4)); });
}
// no 9
Value f5439() { 
return undefined;
}
Value w5439(const Call& c) { (void)c;  return Value(f5439()); }
// function 12
Value w5446(const Call& c) { (void)c;   const Value no_38033 = c.fn->held_()[0];   
return made(SHAPE(969), {Value(false), no_38033, no_38033});
}
// v 1142
Value w5572(const Call& c) { (void)c; Value self = c.self;    Value kmh_38636 = c[0]; Value t80672 = c[1]; if (t80672.undef()) t80672 = Value(0.0); Value d_38637 = t80672; 
return ({ const Value t80673 = Value((num(kmh_38636) * num(get(self, NM(107), SITE(52469))))); ({ const Value t80674[] = {d_38637}; invoke(t80673, NM(145), SITE(52470), t80674, uint32_t(1)); }); });
}
// name 1149
Value w5574(const Call& c) { (void)c; Value self = c.self;    Value kind3_38642 = c[0]; 
return element(element(get(self, NM(524), SITE(52472)), kind3_38642), 1.0);
}
// function 1986
Value w5684(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_39070 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_39037 = c.fn->held_()[1]; const double y02_39071 = num(c.fn->held_()[2]); const double H5_39036 = num(c.fn->held_()[3]); Box* on13_39072 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_39032 = c.fn->held_()[5];  Value q2_39073 = c[0]; Value n3_39074 = c[1]; 
if (!less(n3_39074, Value(3.0), 1)) {
return undefined;
}
Value v_39075 = (truthy(k_39070->v) ? Value(({ double t81723 = ((num(q2_39073) * 30000.0) / M_PI); (t81723 / (num(n3_39074) * 100.0)); })) : q2_39073); Value p_39076 = listed({({ const Value t81724[] = {Value((num(n3_39074) * 100.0))}; call(X_39037, undefined, t81724, uint32_t(1)); }), Value((y02_39071 - (num(({ const Value t81725[] = {Value((num(v_39075) / num(({ Value t81726 = get(self, NM(38), SITE(53438)); element(t81726, k_39070->v); }))))}; call(G.clamp2_117, undefined, t81725, uint32_t(1)); })) * (H5_39036 - 20.0))))});
if (truthy(on13_39072->v)) { (void)({ const Value t81727 = x_39032; ({ Arr* t81728 = array(1); spread(t81728, p_39076); const Value t81728r = invoke(t81727, NM(138), SITE(53439), t81728->a, uint32_t(t81728->n)); keep(t81728); t81728r; }); });
 } else { (void)({ const Value t81729 = x_39032; ({ Arr* t81730 = array(1); spread(t81730, p_39076); const Value t81730r = invoke(t81729, NM(139), SITE(53440), t81730->a, uint32_t(t81730->n)); keep(t81730); t81730r; }); });
 }
(void)(on13_39072->v = Value(true));
return undefined;
}
// X 2016
double f5689(double v_39101, double vmax_39094, Value w_39088) { 
return ((v_39101 / vmax_39094) * num(w_39088));
}
// classics 2049
Value w5692(const Call& c) { (void)c;     const Value t81786 = c[0]; needObject(t81786); Value clk2_39110 = get(t81786, NM(2418), SITE(53484)); Value mix38_39111 = get(t81786, NM(557), SITE(53485)); Value clamp50_39112 = get(t81786, NM(1448), SITE(53486)); Value oilP2_39113 = get(t81786, NM(2419), SITE(53487)); Value oilT2_39114 = get(t81786, NM(2179), SITE(53488)); Value water5_39115 = get(t81786, NM(1439), SITE(53489)); Value fuel2_39116 = get(t81786, NM(414), SITE(53490)); Value press3_39117 = get(t81786, NM(1978), SITE(53491)); Value volt2_39118 = get(t81786, NM(2420), SITE(53492)); Value num22_39119 = get(t81786, NM(2421), SITE(53493)); Value TAU83_39120 = get(t81786, NM(2422), SITE(53494)); Value U2_39121 = get(t81786, NM(824), SITE(53495)); 
Value DIN3_39122 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_39123 = made(SHAPE(995), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_39124 = made(SHAPE(995), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_39125 = ({ Obj* t81787 = object(2); copyInto(t81787, SANS3_39123); t81787->put(NM(2423), Value(0.14)); Value{t81787}; }); Value ITAL_39126 = made(SHAPE(995), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT7_39127 = made(SHAPE(996), {Value(0.6), Value(0.13), Value(1.0), TX(70)}); Value WIDE12_39128 = made(SHAPE(995), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_39129 = made(SHAPE(997), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});


Value W0_39133 = TX(4741); double PI42_39134 = (M_PI / 4.0);

Value figured_39138 = Value(function(w5699, "figured", 6, {SANS3_39123, clk2_39110, mix38_39111, U2_39121}, 2));

return listed({made(SHAPE(998), {Value(1.5), TX(2984), TX(4742), made(SHAPE(999), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w5702, "back", 3, {DIN3_39122, U2_39121, figured_39138, LEAN0_39129}, 0)), Value(function(w5703, "live", 4, {fuel2_39116, oilP2_39113, water5_39115, num22_39119, clk2_39110, SOFT7_39127, clamp50_39112, U2_39121}, 0))}), made(SHAPE(1000), {Value(1.56), TX(2984), TX(4743), Value(function(w5705, "max", 1, {}, 2)), made(SHAPE(1001), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w5706, "bend", 1, {}, 2))}), Value(function(w5707, "back", 3, {LEAN4_39125}, 0)), Value(function(w5708, "live", 4, {clamp50_39112, press3_39117, U2_39121, oilT2_39114, oilP2_39113, water5_39115}, 0))}), made(SHAPE(1002), {Value(1.62), TX(2984), TX(4742), made(SHAPE(999), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(4744), Value(function(w5710, "back", 3, {DIN3_39122, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5711, "live", 4, {fuel2_39116, water5_39115, DIN3_39122, num22_39119, U2_39121, clk2_39110, clamp50_39112}, 0))}), made(SHAPE(1003), {Value(1.46), TX(2984), TX(4745), TX(4742), Value(function(w5712, "max", 1, {}, 2)), made(SHAPE(999), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w5713, "back", 2, {ITAL_39126}, 0)), Value(function(w5715, "live", 4, {oilT2_39114, water5_39115, fuel2_39116, oilP2_39113, volt2_39118, ITAL_39126}, 0))}), made(SHAPE(998), {Value(1.5), TX(2984), TX(4743), made(SHAPE(999), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w5717, "back", 3, {TALL9_39124, U2_39121, figured_39138, LEAN0_39129}, 0)), Value(function(w5719, "live", 4, {press3_39117, oilP2_39113, water5_39115, fuel2_39116, clamp50_39112, TALL9_39124, num22_39119, clk2_39110, U2_39121}, 0))}), made(SHAPE(1004), {Value(1.66), TX(2984), TX(4742), made(SHAPE(999), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w5721, "back", 3, {ITAL_39126}, 0)), Value(function(w5723, "live", 4, {water5_39115, oilP2_39113, fuel2_39116, oilT2_39114, volt2_39118, num22_39119, ITAL_39126}, 0))}), made(SHAPE(1005), {Value(1.44), TX(2984), TX(4742), Value(1000.0), made(SHAPE(999), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w5725, "back", 2, {SOFT7_39127, clk2_39110}, 0)), Value(function(w5726, "live", 4, {fuel2_39116, clk2_39110, clamp50_39112, volt2_39118, SOFT7_39127}, 0))}), made(SHAPE(1006), {Value(1.62), TX(2984), TX(4746), made(SHAPE(999), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w5727, "back", 3, {DIN3_39122, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5728, "live", 4, {fuel2_39116, water5_39115, clk2_39110, clamp50_39112, num22_39119, DIN3_39122, U2_39121}, 0))}), made(SHAPE(1007), {Value(1.62), TX(2984), TX(4743), made(SHAPE(999), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(4747)}), listed({Value(0.0), TX(4748)}), listed({Value(62.0), TX(4749)})}), Value(function(w5729, "back", 3, {SANS3_39123, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5731, "live", 4, {clk2_39110, clamp50_39112, water5_39115, fuel2_39116, oilP2_39113, oilT2_39114, volt2_39118, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1000), {Value(1.5), TX(2984), TX(2795), Value(function(w5733, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w5734, "back", 3, {TAU83_39120}, 0)), Value(function(w5735, "live", 4, {U2_39121, oilT2_39114, water5_39115, fuel2_39116, clamp50_39112, num22_39119}, 0))}), made(SHAPE(1008), {Value(1.56), TX(2984), TX(4743), Value(1000.0), made(SHAPE(999), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(4750), Value(function(w5737, "back", 3, {SANS3_39123, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5738, "live", 4, {clk2_39110, clamp50_39112, fuel2_39116, water5_39115, oilP2_39113, volt2_39118, U2_39121, num22_39119, SANS3_39123}, 0))}), made(SHAPE(1009), {Value(1.6), TX(2984), TX(4742), Value(1000.0), made(SHAPE(999), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w5739, "back", 3, {LEAN4_39125, U2_39121, clk2_39110, figured_39138, LEAN0_39129}, 0)), Value(function(w5741, "live", 4, {clk2_39110, clamp50_39112, water5_39115, fuel2_39116, LEAN4_39125, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1010), {Value(1.96), TX(2984), TX(4742), Value(function(w5742, "max", 0, {}, 2)), made(SHAPE(999), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(4751)}), listed({Value(154.0), Value((-44.0)), TX(4752)}), listed({Value(110.0), Value(22.0), TX(3546)}), listed({Value(154.0), Value(22.0), TX(4753)})}), Value(function(w5743, "back", 3, {TALL9_39124, TAU83_39120, U2_39121, figured_39138, LEAN0_39129}, 0)), Value(function(w5744, "live", 4, {fuel2_39116, water5_39115, oilP2_39113, clamp50_39112, TAU83_39120, clk2_39110, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4743), Value(100.0), Value(function(w5746, "max", 1, {}, 2)), made(SHAPE(999), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(4751)}), listed({Value(139.0), Value((-6.0)), TX(4754)}), listed({Value(139.0), Value(44.0), TX(3546)})}), Value(function(w5747, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5750, "live", 4, {fuel2_39116, water5_39115, oilP2_39113, clk2_39110, clamp50_39112, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1012), {Value(1.5), TX(2984), TX(4742), Value(function(w5752, "max", 0, {}, 2)), Value(100.0), made(SHAPE(999), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(76.0), TX(4755)}), listed({Value((-62.0)), Value(76.0), TX(3546)}), listed({Value(62.0), Value(76.0), TX(4751)}), listed({Value(116.0), Value(76.0), TX(4756)})}), Value(function(w5753, "back", 3, {DIN3_39122, U2_39121, TAU83_39120, figured_39138, LEAN0_39129}, 0)), Value(function(w5754, "live", 4, {water5_39115, oilP2_39113, fuel2_39116, TAU83_39120, clk2_39110, SOFT7_39127, clamp50_39112, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.86), TX(2984), TX(4746), Value(1000.0), Value(function(w5756, "max", 0, {}, 2)), made(SHAPE(999), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(4752), TX(913), TX(1748)}), listed({Value(125.0), Value(48.0), TX(4751), TX(1750), TX(2391)})}), Value(function(w5757, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5758, "live", 4, {water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(2.0), TX(2984), TX(4746), Value(1000.0), Value(function(w5761, "max", 0, {}, 2)), made(SHAPE(999), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1750), TX(2391), TX(4751)}), listed({Value((-112.0)), Value(4.0), TX(913), TX(1748), TX(4752)})}), Value(function(w5762, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5763, "live", 4, {fuel2_39116, water5_39115, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1013), {Value(1.46), TX(1823), listed({TX(4757), Value(9.0)}), TX(4746), Value(1000.0), made(SHAPE(999), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w5766, "back", 3, {DIN3_39122, clk2_39110}, 0)), Value(function(w5768, "live", 4, {num22_39119, U2_39121, DIN3_39122, fuel2_39116, water5_39115, clamp50_39112, clk2_39110}, 0))}), made(SHAPE(1014), {Value(1.8), TX(2984), TX(4746), Value(1000.0), Value(function(w5770, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w5771, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5773, "live", 4, {water5_39115, fuel2_39116, oilP2_39113, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1015), {Value(1.5), TX(2984), TX(2795), Value(1000.0), Value(function(w5776, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w5777, "back", 3, {LEAN4_39125}, 0)), Value(function(w5778, "live", 4, {water5_39115, fuel2_39116, clamp50_39112, LEAN4_39125, num22_39119, U2_39121}, 0))}), made(SHAPE(1015), {Value(1.7), TX(2984), TX(4742), Value(1000.0), Value(function(w5780, "max", 0, {}, 2)), made(SHAPE(999), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w5781, "back", 3, {clk2_39110, SANS3_39123, U2_39121}, 0)), Value(function(w5782, "live", 4, {SANS3_39123, clk2_39110, clamp50_39112}, 0))}), made(SHAPE(1016), {Value(1.68), TX(2984), TX(4746), Value(1000.0), Value(function(w5783, "max", 0, {}, 2)), made(SHAPE(999), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w5784, "back", 3, {figured_39138, U2_39121}, 0)), Value(function(w5785, "live", 4, {fuel2_39116, clamp50_39112, water5_39115, clk2_39110, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4746), Value(1000.0), Value(function(w5787, "max", 0, {}, 2)), made(SHAPE(999), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w5788, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5790, "live", 4, {oilT2_39114, volt2_39118, water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, U2_39121}, 0))}), made(SHAPE(1014), {Value(1.76), TX(2984), TX(4742), Value(1000.0), Value(function(w5792, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w5793, "back", 3, {SANS3_39123, figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5794, "live", 4, {clk2_39110, clamp50_39112, fuel2_39116, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.94), TX(2984), TX(4746), Value(1000.0), Value(function(w5796, "max", 1, {}, 2)), made(SHAPE(999), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w5797, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5798, "live", 4, {water5_39115, fuel2_39116, oilP2_39113, volt2_39118, clk2_39110, clamp50_39112, press3_39117, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1017), {Value(1.82), TX(2984), TX(4742), Value(1000.0), Value(function(w5801, "max", 1, {}, 2)), made(SHAPE(999), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(4758), TX(4759)}), listed({Value((-44.0)), Value(12.0), TX(4760), TX(4755)}), listed({Value((-44.0)), Value(44.0), TX(4761), TX(3546)})}), Value(function(w5802, "back", 3, {U2_39121, clk2_39110, SANS3_39123}, 0)), Value(function(w5804, "live", 4, {water5_39115, clamp50_39112, clk2_39110}, 0))}), made(SHAPE(1015), {Value(1.74), TX(2984), TX(4742), Value(1000.0), Value(function(w5806, "max", 0, {}, 2)), made(SHAPE(999), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w5807, "back", 3, {clk2_39110, SANS3_39123, U2_39121}, 0)), Value(function(w5809, "live", 4, {clk2_39110, clamp50_39112}, 0))}), made(SHAPE(1011), {Value(1.92), TX(2984), TX(4746), Value(100.0), Value(function(w5811, "max", 0, {}, 2)), made(SHAPE(999), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3546), TX(3748), TX(4762), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(4755), TX(3748), TX(4763), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3546), TX(33), TX(4764), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(4765), TX(33), TX(4313), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(26), TX(1750), TX(2391), Value(19.0)})}), Value(function(w5812, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5814, "live", 4, {oilT2_39114, water5_39115, oilP2_39113, clamp50_39112, press3_39117, fuel2_39116, clk2_39110, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.98), TX(2984), TX(4746), Value(100.0), Value(function(w5817, "max", 1, {}, 2)), made(SHAPE(999), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(4749), TX(4764), TX(4766), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3546), TX(3748), TX(4762), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(26), TX(33), TX(4764), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(4755), TX(3748), TX(4763), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(4751), TX(1750), TX(2391), Value(25.0)})}), Value(function(w5818, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5820, "live", 4, {volt2_39118, oilT2_39114, oilP2_39113, water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1010), {Value(1.98), TX(2984), TX(4746), Value(function(w5823, "max", 0, {}, 2)), made(SHAPE(999), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(2805), TX(1686)}), listed({Value((-25.6)), Value(51.0), TX(2390), TX(4767)}), listed({Value(0.0), Value(51.0), TX(17), TX(4313)}), listed({Value(25.6), Value(51.0), TX(4754), TX(4763)}), listed({Value(150.0), Value((-23.0)), TX(4768), TX(4764)}), listed({Value(150.0), Value(37.0), TX(4769), TX(4770)})}), Value(function(w5824, "back", 3, {clk2_39110, U2_39121}, 0)), Value(function(w5827, "live", 4, {clamp50_39112, volt2_39118, fuel2_39116, water5_39115, clk2_39110, SANS3_39123, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.92), TX(2984), TX(4746), Value(1000.0), Value(function(w5829, "max", 1, {}, 2)), made(SHAPE(999), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3546), TX(33), TX(4764)}), listed({Value((-146.0)), Value(40.0), TX(4749), TX(4764), TX(4766)}), listed({Value(146.0), Value((-26.0)), TX(4752), TX(913), TX(1748)}), listed({Value(146.0), Value(40.0), TX(4751), TX(1750), TX(2391)})}), Value(function(w5830, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5831, "live", 4, {oilP2_39113, volt2_39118, water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4746), Value(1000.0), Value(function(w5834, "max", 1, {}, 2)), made(SHAPE(999), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1750), TX(2391)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(913), TX(1748)})}), Value(function(w5835, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5837, "live", 4, {fuel2_39116, water5_39115, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1010), {Value(1.72), TX(2984), TX(4746), Value(function(w5840, "max", 1, {}, 2)), made(SHAPE(999), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1750), TX(2391)}), listed({Value(138.0), Value(34.0), TX(913), TX(1748)}), listed({Value(0.0), Value((-52.0)), TX(33), TX(4771)})}), Value(function(w5841, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5843, "live", 4, {fuel2_39116, water5_39115, oilP2_39113, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.86), TX(2984), TX(4746), Value(100.0), Value(function(w5846, "max", 1, {}, 2)), made(SHAPE(999), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w5847, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5849, "live", 4, {water5_39115, fuel2_39116, clk2_39110, clamp50_39112, SANS3_39123, U2_39121}, 0))}), made(SHAPE(1018), {Value(1.72), TX(2984), TX(4746), Value(100.0), made(SHAPE(999), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w5852, "back", 3, {figured_39138, U2_39121, clk2_39110}, 0)), Value(function(w5854, "live", 4, {oilP2_39113, fuel2_39116, oilT2_39114, water5_39115, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4743), Value(1000.0), Value(function(w5857, "max", 1, {}, 2)), made(SHAPE(999), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(4772), TX(4764), TX(2390)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(4773), TX(4774), TX(4775)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(4774), TX(33), TX(3546)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(2391), TX(1750), TX(4751)})}), Value(function(w5858, "back", 3, {clk2_39110}, 0)), Value(function(w5860, "live", 4, {volt2_39118, water5_39115, oilP2_39113, fuel2_39116, clk2_39110, clamp50_39112, U2_39121, SOFT7_39127}, 0))}), made(SHAPE(1011), {Value(1.86), TX(2984), TX(4746), Value(1000.0), Value(function(w5863, "max", 1, {}, 2)), made(SHAPE(999), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1750), TX(2391), TX(4751)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(913), TX(1748), TX(4752)})}), Value(function(w5864, "back", 3, {clk2_39110, figured_39138, U2_39121}, 0)), Value(function(w5866, "live", 4, {fuel2_39116, water5_39115, clk2_39110, clamp50_39112, SANS3_39123, SOFT7_39127, U2_39121}, 0))}), made(SHAPE(1005), {Value(1.58), TX(2984), TX(4742), Value(1000.0), made(SHAPE(999), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w5869, "back", 3, {figured_39138, SOFT7_39127, U2_39121, Value(PI42_39134)}, 0)), Value(function(w5870, "live", 4, {clamp50_39112, fuel2_39116, W0_39133, SOFT7_39127, clk2_39110, U2_39121}, 0))})});
}
// function 3477
Value w5810(const Call& c) { (void)c;   const Value p_39946 = c.fn->held_()[0]; const Value v_39949 = c.fn->held_()[1]; const Value on13_39953 = c.fn->held_()[2];  const Value t83953 = listOf(c[0]); Value x_39954 = element(t83953, 0.0); Value y_39955 = element(t83953, 1.0); Value c2_39956 = element(t83953, 2.0); Value i_39957 = c[1]; 
(void)({ const Value t83954 = p_39946; ({ const Value t83955[] = {x_39954, y_39955, Value(7.4), TX(4241)}; invoke(t83954, NM(207), SITE(54753), t83955, uint32_t(4)); }); });
(void)({ const Value t83956 = p_39946; ({ const Value t83957[] = {x_39954, y_39955, Value(6.0), c2_39956, ({ const Value t83958 = get(v_39949, NM(186), SITE(54754)); truthy(t83958) ? t83958 : element(on13_39953, i_39957); }), TX(5242)}; invoke(t83956, NM(217), SITE(54755), t83957, uint32_t(6)); }); });
return undefined;
}
// max 3692
Value w5829(const Call& c) { (void)c;     Value r_40091 = c[0]; 
return Value((std::ceil(((num(r_40091) * 1.1) / 1000.0)) * 1000.0));
}
// disc 4846
Value w5893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40546 = c[0]; Value py2_40547 = c[1]; Value r_40548 = c[2]; Value c2_40549 = c[3]; 
Value x_40550 = get(self, NM(0), SITE(55461));
(void)({ const Value t85164 = c2_40549; set(x_40550, NM(49), t85164, SITE(55462)); t85164; });
(void)({ const Value t85165 = x_40550; invoke(t85165, NM(132), SITE(55463), nullptr, uint32_t(0)); });
(void)({ const Value t85166 = x_40550; ({ const Value t85167[] = {px3_40546, py2_40547, r_40548, Value(0.0), Value(G.TAU3_166)}; invoke(t85166, NM(146), SITE(55464), t85167, uint32_t(5)); }); });
(void)({ const Value t85168 = x_40550; invoke(t85168, NM(134), SITE(55465), nullptr, uint32_t(0)); });
return undefined;
}
// live 6524
Value w6043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41346 = c[0]; Value S37_41347 = c[1]; Value D9_41348 = c[2]; Value v_41349 = c[3]; 
(void)({ const Value t87615[] = {Value(46.0), Value(function(w6044, "", 2, {v_41349, S37_41347, p_41346, self}, 2))}; call(G.rowOf_198, undefined, t87615, uint32_t(2)); });
(void)({ const Value t87616 = p_41346; ({ const Value t87617[] = {get(v_41349, NM(867), SITE(57017)), Value(24.0), Value(64.0), Value(30.0), TX(5809), TX(5808), made(SHAPE(1025), {Value(3.0), Value(78.0)})}; invoke(t87616, NM(2438), SITE(57018), t87617, uint32_t(7)); }); });
(void)({ const Value t87618 = p_41346; ({ const Value t87619[] = {get(v_41349, NM(2439), SITE(57019)), Value(75.0), Value(73.0), Value(8.6), TX(5805), made(SHAPE(1024), {Value(24.0)})}; invoke(t87618, NM(60), SITE(57020), t87619, uint32_t(6)); }); });
(void)({ const Value t87620 = p_41346; ({ const Value t87621[] = {get(v_41349, NM(57), SITE(57021)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t87622 = v_41349; ({ const Value t87623[] = {TX(5809), TX(5810)}; invoke(t87622, NM(196), SITE(57022), t87623, uint32_t(2)); }); }), TX(5808), made(SHAPE(1024), {Value(32.0)})}; invoke(t87620, NM(2438), SITE(57023), t87621, uint32_t(7)); }); });
Value f3_41350 = (truthy(get(v_41349, NM(171), SITE(57025))) ? ({ const Value t87624[] = {get(v_41349, NM(93), SITE(57024)), D9_41348}; call(G.fuel_180, undefined, t87624, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t87625[] = {Value(6.0), Value(function(w6045, "", 2, {p_41346, f3_41350, v_41349}, 2))}; call(G.rowOf_198, undefined, t87625, uint32_t(2)); });
return undefined;
}
// pos 6724
Value w6073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41454 = c[0]; Value r_41455 = c[1]; 
return listed({({ const Value t87906 = self; ({ const Value t87907[] = {({ const Value t87908[] = {Value((num(r_41455) / num(get(S37_41454, NM(252), SITE(57223)))))}; call(G.clamp3_167, undefined, t87908, uint32_t(1)); })}; invoke(t87906, NM(76), SITE(57224), t87907, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// frac 7511
Value w6124(const Call& c) { (void)c;     Value x_41745 = c[0]; 
return Value((num(x_41745) - std::floor(num(x_41745))));
}
// transform 8774
Value w6185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41951 = c[0]; Value b_41952 = c[1]; Value d_41953 = c[2]; Value e_41954 = c[3]; Value x_41955 = c[4]; Value y_41956 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)(G.kx_284 = Value((num(G.kx_284) * Jhypot(num(a2_41951), num(b_41952)))));
(void)(G.ky_285 = Value((num(G.ky_285) * Jhypot(num(d_41953), num(e_41954)))));
(void)({ const Value t88987 = get(G.P_274, NM(1462), SITE(58065)); ({ const Value t88988[] = {self, a2_41951, b_41952, d_41953, e_41954, x_41955, y_41956}; invoke(t88987, NM(272), SITE(58066), t88988, uint32_t(7)); }); });
return undefined;
}
// foot7 11520
double f6412(Value a2_43297, Value i_43271, Value K_43270, double w_43281) { Globals& G = *now_; 
return (({ double t92378 = f6411(a2_43297, K_43270, i_43271, w_43281); (t92378 + (1.5 * num(({ const Value t92377[] = {get(i_43271, NM(72), SITE(60363)), Value(7.0), Value((num(a2_43297) * 6.0))}; call(G.noise_30, undefined, t92377, uint32_t(3)); })))); }) - 1.0);
}
Value w6412(const Call& c) { (void)c; const Value i_43271 = c.fn->held_()[0]; const Value K_43270 = c.fn->held_()[1]; const double w_43281 = num(c.fn->held_()[2]); return Value(f6412(c[0], i_43271, K_43270, w_43281)); }
// photo 12537
Value w6465(const Call& c) { Globals& G = *now_; (void)c;     Value K_43707 = c[0]; Value q2_43708 = c[1]; 
(void)({ const Value t93743 = K_43707; ({ const Value t93744[] = {get(q2_43708, NM(81), SITE(61402)), get(q2_43708, NM(74), SITE(61403)), ({ Obj* t93745 = object(4); copyInto(t93745, ({ const Value t93746 = K_43707; ({ const Value t93747[] = {get(q2_43708, NM(78), SITE(61404))}; invoke(t93746, NM(323), SITE(61405), t93747, uint32_t(1)); }); })); t93745->put(NM(10), TX(607)); t93745->put(NM(85), Value(1.0)); t93745->put(NM(115), Value(1.0)); Value{t93745}; })}; invoke(t93743, NM(96), SITE(61406), t93744, uint32_t(3)); }); });
(void)({ const Value t93748 = K_43707; ({ const Value t93749[] = {add(get(q2_43708, NM(81), SITE(61407)), Value(3.2)), get(q2_43708, NM(74), SITE(61408)), ({ Obj* t93750 = object(3); copyInto(t93750, ({ const Value t93751 = K_43707; ({ const Value t93752[] = {add(get(q2_43708, NM(78), SITE(61409)), Value(1.0))}; invoke(t93751, NM(323), SITE(61410), t93752, uint32_t(1)); }); })); t93750->put(NM(84), TX(940)); t93750->put(NM(85), Value((-1.0))); Value{t93750}; })}; invoke(t93748, NM(96), SITE(61411), t93749, uint32_t(3)); }); });
(void)({ const Value t93753 = K_43707; ({ const Value t93754[] = {add(get(q2_43708, NM(81), SITE(61412)), Value(4.0)), get(q2_43708, NM(74), SITE(61413)), ({ const Value t93755[] = {K_43707, add(get(q2_43708, NM(78), SITE(61414)), Value(2.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.kid_425, undefined, t93755, uint32_t(3)); })}; invoke(t93753, NM(96), SITE(61415), t93754, uint32_t(3)); }); });
(void)({ const Value t93756 = K_43707; ({ const Value t93757[] = {made(SHAPE(415), {({ Value t93758 = listed({TX(299), TX(1915), TX(1272), TX(6047)}); element(t93758, Jmod(std::fabs(num(get(q2_43708, NM(78), SITE(61416)))), 4.0)); }), Value((num(get(q2_43708, NM(81), SITE(61417))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6063), Value(0.0), Value(1.0), Value(true)}), get(q2_43708, NM(74), SITE(61418)), get(get(K_43707, NM(90), SITE(61419)), NM(338), SITE(61420))}; invoke(t93756, NM(1442), SITE(61421), t93757, uint32_t(3)); }); });
return undefined;
}
// function 14004
Value w6556(const Call& c) { Globals& G = *now_; (void)c;     Value K_44504 = c[0]; Value i_44505 = c[1]; Value T4_44506 = c[2]; 
Value g_44507 = ({ const Value t96242 = K_44504; ({ const Value t96243[] = {Value(0.3), get(T4_44506, NM(191), SITE(62953))}; invoke(t96242, NM(349), SITE(62954), t96243, uint32_t(2)); }); }); Value P14_44508 = f89(K_44504, T4_44506, made(SHAPE(1143), {g_44507})); double n3_44509 = 22.0;
for (Walk t96244(listed({Value(1.0), Value(0.0)})); t96244.next();) { Value back4_44510 = t96244.now();
{ double e_44511 = 0.0;
for (; (e_44511 < n3_44509); (e_44511 = (e_44511 + 1.0))) {
{
double a2_44512 = ({ double t96248 = ((e_44511 - (n3_44509 / 2.0)) * 25.0); (t96248 + (12.0 * num(({ const Value t96246 = T4_44506; ({ const Value t96247[] = {add(Value(1.0), back4_44510), Value(e_44511)}; invoke(t96246, NM(97), SITE(62955), t96247, uint32_t(2)); }); })))); }); double mid6_44513 = std::exp((-Jpow(((e_44511 - (n3_44509 * 0.45)) / 5.0), 2.0))); double h4_44514 = (truthy(back4_44510) ? ({ double t96253 = (26.0 + ((58.0 * mid6_44513) * num(({ const Value t96249 = T4_44506; ({ const Value t96250[] = {Value(3.0), Value(e_44511)}; invoke(t96249, NM(97), SITE(62956), t96250, uint32_t(2)); }); })))); (t96253 + (8.0 * num(({ const Value t96251 = T4_44506; ({ const Value t96252[] = {Value(4.0), Value(e_44511)}; invoke(t96251, NM(97), SITE(62957), t96252, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t96254 = T4_44506; ({ const Value t96255[] = {Value(5.0), Value(e_44511)}; invoke(t96254, NM(97), SITE(62958), t96255, uint32_t(2)); }); }))))); double w_44515 = (13.0 + (11.0 * num(({ const Value t96256 = T4_44506; ({ const Value t96257[] = {add(Value(6.0), back4_44510), Value(e_44511)}; invoke(t96256, NM(97), SITE(62959), t96257, uint32_t(2)); }); })))); Value q2_44516 = ({ Value t96260 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t96260, double(i32((num(({ const Value t96258 = T4_44506; ({ const Value t96259[] = {add(Value(8.0), back4_44510), Value(e_44511)}; invoke(t96258, NM(97), SITE(62960), t96259, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t96261 = T4_44506; ({ const Value t96262[] = {add(Value(10.0), back4_44510), Value(e_44511)}; invoke(t96261, NM(97), SITE(62961), t96262, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t96263 = P14_44508; ({ const Value t96264[] = {Value(a2_44512), Value((-4.0)), Value(w_44515), Value((h4_44514 + 4.0)), q2_44516}; invoke(t96263, NM(204), SITE(62962), t96264, uint32_t(5)); }); });
if ((!truthy(back4_44510) && less(({ const Value t96265 = T4_44506; ({ const Value t96266[] = {Value(12.0), Value(e_44511)}; invoke(t96265, NM(97), SITE(62963), t96266, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t96267 = P14_44508; ({ const Value t96268[] = {listed({listed({Value((a2_44512 - 0.5)), Value((h4_44514 - 0.2))}), listed({Value((a2_44512 + 3.0)), Value((h4_44514 + 5.0))}), listed({Value(((a2_44512 + w_44515) - 3.0)), Value((h4_44514 + 5.0))}), listed({Value(((a2_44512 + w_44515) + 0.5)), Value((h4_44514 - 0.2))})}), ({ const Value t96269 = P14_44508; ({ const Value t96270[] = {G.TILE_266}; invoke(t96269, NM(209), SITE(62964), t96270, uint32_t(1)); }); })}; invoke(t96267, NM(203), SITE(62965), t96268, uint32_t(2)); }); });
} else {
(void)({ const Value t96271 = P14_44508; ({ const Value t96272[] = {Value((a2_44512 + (w_44515 * 0.3))), Value(h4_44514), Value((w_44515 * 0.3)), Value(2.6), q2_44516, Value(false)}; invoke(t96271, NM(204), SITE(62966), t96272, uint32_t(6)); }); });
}
(void)({ const Value t96273 = P14_44508; ({ const Value t96274[] = {Value((a2_44512 + 1.6)), Value(2.0), Value(std::floor(((w_44515 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_44514 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t96276 = ({ Value t96275 = get(i_44505, NM(72), SITE(62967)); add(t96275, Value(e_44511)); }); add(t96276, Value((num(back4_44510) * 40.0))); }), made(SHAPE(1110), {Value(0.94)})}; invoke(t96273, NM(214), SITE(62968), t96274, uint32_t(10)); }); });
if (truthy(({ const Value t96277 = back4_44510; !truthy(t96277) ? t96277 : Value((h4_44514 > 58.0)); }))) {
(void)({ const Value t96278 = P14_44508; ({ const Value t96279[] = {Value((a2_44512 + (w_44515 / 2.0))), Value((h4_44514 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t96278, NM(217), SITE(62969), t96279, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t96280 = P14_44508; ({ const Value t96281[] = {Value((-58.0)), Value(function(w6557, "", 0, {K_44504, T4_44506, g_44507, i_44505}, 2))}; invoke(t96280, NM(200), SITE(62970), t96281, uint32_t(2)); }); });
return undefined;
}
// has2 14407
Value w6601(const Call& c) { (void)c;     Value K_44818 = c[0]; Value k_44819 = c[1]; 
return ({ const Value t96935 = element(({ Value t96933 = get(K_44818, NM(344), SITE(63364)); element(t96933, get(K_44818, NM(345), SITE(63365))); }), k_44819); truthy(t96935) ? t96935 : element(({ Value t96934 = get(K_44818, NM(344), SITE(63366)); element(t96934, get(K_44818, NM(347), SITE(63367))); }), k_44819); });
}
// has 14411
Value w6604(const Call& c) { (void)c;     Value R3_44833 = c[0]; 
return get(R3_44833, NM(2480), SITE(63393));
}
// hopharvest 15614
Value w6691(const Call& c) { Globals& G = *now_; (void)c;     Value K_45179 = c[0]; Value q2_45180 = c[1]; Value T4_45181 = c[2]; 
Value doy_45182 = ({ const Value t97677[] = {K_45179}; call(G.doyOf_270, undefined, t97677, uint32_t(1)); }); Value P14_45183 = f89(K_45179, T4_45181, undefined); bool on13_45184 = (less(doy_45182, Value(236.0), 1) && less(doy_45182, Value(264.0), 0));
if ((on13_45184 && less(get(get(K_45179, NM(190), SITE(63849)), NM(321), SITE(63850)), Value((-2.0)), 1))) {
{
(void)({ const Value t97678 = K_45179; ({ const Value t97679[] = {made(SHAPE(1135), {TX(1653), get(q2_45180, NM(81), SITE(63851)), Value(1.0), Value(0.0), Value(4.2), TX(6098), Value(0.0), Value(1.0)}), get(q2_45180, NM(74), SITE(63852)), get(T4_45181, NM(1407), SITE(63853))}; invoke(t97678, NM(1442), SITE(63854), t97679, uint32_t(3)); }); });
(void)({ const Value t97680 = P14_45183; ({ const Value t97681[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t97680, NM(204), SITE(63855), t97681, uint32_t(5)); }); });
for (Walk t97682(listed({Value((-7.6)), Value((-4.0))})); t97682.next();) { Value a2_45185 = t97682.now();
(void)({ const Value t97683 = P14_45183; ({ const Value t97684[] = {a2_45185, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t97683, NM(207), SITE(63856), t97684, uint32_t(4)); }); });
}
(void)({ const Value t97685 = P14_45183; ({ const Value t97686[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t97685, NM(203), SITE(63857), t97686, uint32_t(2)); }); });
(void)({ const Value t97687[] = {K_45179, q2_45180, Value((-9.6)), made(SHAPE(1164), {TX(608), Value(1.0), Value(2.0), TX(6083)})}; call(G.one2_498, undefined, t97687, uint32_t(4)); });
(void)({ const Value t97688[] = {K_45179, q2_45180, Value(3.4), made(SHAPE(2), {TX(940), Value((-1.0))}), Value(1.0)}; call(G.one2_498, undefined, t97688, uint32_t(5)); });
}
} else {
{
(void)({ const Value t97689 = P14_45183; ({ const Value t97690[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t97689, NM(204), SITE(63858), t97690, uint32_t(5)); }); });
{ double e_45186 = 0.0;
for (; (e_45186 < 3.0); (e_45186 = (e_45186 + 1.0))) {
(void)({ const Value t97692 = P14_45183; ({ const Value t97693[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_45186 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_45186 * 0.3)))})})}), get(P14_45183, NM(196), SITE(63859)), Value(0.7)}; invoke(t97692, NM(205), SITE(63860), t97693, uint32_t(3)); }); });
} }
(void)({ const Value t97694 = P14_45183; ({ const Value t97695[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t97694, NM(205), SITE(63861), t97695, uint32_t(3)); }); });
}
}
return undefined;
}
// ropes 15668
Value w6696(const Call& c) { Globals& G = *now_; (void)c;     Value K_45209 = c[0]; Value q2_45210 = c[1]; Value T4_45211 = c[2]; 
if (!truthy(({ const Value t97752[] = {K_45209}; call(G.out_496, undefined, t97752, uint32_t(1)); }))) {
return undefined;
}
Value g_45212 = ({ const Value t97753[] = {K_45209, Value(70.0), Value(1.15), Value((num(({ const Value t97754 = T4_45211; ({ const Value t97755[] = {Value(1.0)}; invoke(t97754, NM(97), SITE(63891), t97755, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97753, uint32_t(4)); });
{ double e_45213 = 0.0;
for (; (e_45213 < 2.0); (e_45213 = (e_45213 + 1.0))) {
(void)({ const Value t97757 = K_45209; ({ const Value t97758[] = {Value(({ Value t97761 = ({ Value t97759 = get(q2_45210, NM(81), SITE(63892)); add(t97759, get(g_45212, NM(0), SITE(63893))); }); (num(t97761) - (({ Value t97760 = get(g_45212, NM(85), SITE(63894)); (num(t97760) * e_45213); }) * 1.4)); })), get(q2_45210, NM(74), SITE(63895)), ({ Obj* t97762 = object(7); copyInto(t97762, ({ const Value t97763 = K_45209; ({ const Value t97764[] = {({ Value t97765 = get(q2_45210, NM(78), SITE(63896)); add(t97765, Value(e_45213)); })}; invoke(t97763, NM(323), SITE(63897), t97764, uint32_t(1)); }); })); t97762->put(NM(79), Value(({ double t97766 = (num(get(g_45212, NM(1204), SITE(63898))) * 4.4); (t97766 + e_45213); }))); t97762->put(NM(85), get(g_45212, NM(85), SITE(63899))); t97762->put(NM(10), TX(60)); t97762->put(NM(119), ({ Value t97767 = listed({TX(6056), TX(942)}); element(t97767, e_45213); })); t97762->put(NM(115), Value(4.0)); t97762->put(NM(116), ({ Value t97768 = listed({TX(6101), TX(6034)}); element(t97768, e_45213); })); Value{t97762}; })}; invoke(t97757, NM(96), SITE(63900), t97758, uint32_t(3)); }); });
} }
return undefined;
}
// rest 19125
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_45995 = c[0]; Value t_45996 = c[1]; 
Value T4_45997 = get(self, NM(798), SITE(65552)); Value S37_45998 = get(self, NM(2525), SITE(65553)); Value M6_45999 = get(self, NM(573), SITE(65554)); Value here3_46001 = ({ const Value t99837[] = {get(T4_45997, NM(156), SITE(65555))}; construct(global(NM(428), SITE(65556)), t99837, uint32_t(1)); }); Value drop2_46002 = Value(function(w6886, "drop2", 1, {M6_45999, t_45996, self}, 2));
for (Walk t99838(({ const Value t99839 = M6_45999; invoke(t99839, NM(415), SITE(65557), nullptr, uint32_t(0)); })); t99838.next();) { Value o_46006 = t99838.now();
if (truthy(({ const Value t99846 = ({ const Value t99845 = ({ const bool t99842 = !truthy(({ const Value t99840 = here3_46001; ({ const Value t99841[] = {o_46006}; invoke(t99840, NM(10), SITE(65558), t99841, uint32_t(1)); }); })); t99842 ? Value(t99842) : get(o_46006, NM(497), SITE(65559)); }); truthy(t99845) ? t99845 : ({ const Value t99843 = S37_45998; ({ const Value t99844[] = {o_46006}; invoke(t99843, NM(10), SITE(65560), t99844, uint32_t(1)); }); }); }); truthy(t99846) ? t99846 : Value((f6885(o_46006, T4_45997) > 470.0)); }))) {
(void)({ const Value t99847[] = {o_46006}; call(drop2_46002, undefined, t99847, uint32_t(1)); });
}
}
Value wait_46003 = ({ const Value t99850 = ({ const Value t99848 = get(T4_45997, NM(156), SITE(65561)); ({ const Value t99849[] = {Value(function(w6887, "", 1, {S37_45998, M6_45999, T4_45997}, 2))}; invoke(t99848, NM(4), SITE(65562), t99849, uint32_t(1)); }); }); ({ const Value t99851[] = {Value(function(w6888, "", 2, {T4_45997}, 2))}; invoke(t99850, NM(21), SITE(65563), t99851, uint32_t(1)); }); });
(void)({ const Value t99854 = ({ const Value t99852 = get(self, NM(37), SITE(65564)); ({ const Value t99853[] = {Value(function(w6889, "", 1, {out7_45995, t_45996, self}, 2))}; invoke(t99852, NM(4), SITE(65565), t99853, uint32_t(1)); }); }); set(self, NM(37), t99854, SITE(65566)); t99854; });
for (Walk t99855(wait_46003); t99855.next();) { Value o_46011 = t99855.now();
{
if (!truthy(lengthOf(get(self, NM(445), SITE(65567)), SITE(65568)))) {
{
Value far6_46012 = null;
for (Walk t99856(({ const Value t99857 = M6_45999; invoke(t99857, NM(415), SITE(65569), nullptr, uint32_t(0)); })); t99856.next();) { Value q2_46013 = t99856.now();
if ((!truthy(far6_46012) || ({ double t99858 = f6885(q2_46013, T4_45997); (t99858 > f6885(far6_46012, T4_45997)); }))) {
(void)(far6_46012 = q2_46013);
}
}
if (truthy(({ const Value t99860 = far6_46012; !truthy(t99860) ? t99860 : Value(({ double t99859 = f6885(far6_46012, T4_45997); (t99859 > (f6885(o_46011, T4_45997) + 40.0)); })); }))) {
(void)({ const Value t99861[] = {far6_46012}; call(drop2_46002, undefined, t99861, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t99862 = M6_45999; ({ const Value t99863[] = {o_46011, ({ const Value t99864 = get(self, NM(445), SITE(65570)); invoke(t99864, NM(200), SITE(65571), nullptr, uint32_t(0)); })}; invoke(t99862, NM(150), SITE(65572), t99863, uint32_t(2)); }); });
}
}
for (Walk t99865(M6_45999); t99865.next();) { const Value t99866 = listOf(t99865.now()); Value o_46014 = element(t99866, 0.0); Value id_46015 = element(t99866, 1.0);
{
double full_46016 = ({ Value t99867 = get(o_46014, NM(563), SITE(65573)); (num(t99867) / Jmax(5.0, num(get(o_46014, NM(141), SITE(65574))))); }); Value pull2_46017 = ({ Value t99870 = ({ const Value t99868 = get(o_46014, NM(100), SITE(65575)); truthy(t99868) ? t99868 : Value(0.0); }); add(t99870, Value((full_46016 * Jpow(({ Value t99869 = get(o_46014, NM(141), SITE(65576)); (num(t99869) / num(get(o_46014, NM(38), SITE(65577)))); }), 3.0)))); });
(void)({ const Value t99871 = out7_45995; ({ const Value t99872[] = {made(SHAPE(1197), {id_46015, ({ const Value t99873[] = {o_46014}; call(G.rush_597, undefined, t99873, uint32_t(1)); }), Value(({ Value t99874 = get(o_46014, NM(81), SITE(65578)); (num(t99874) - num(get(T4_45997, NM(81), SITE(65579)))); })), ({ const Value t99875 = get(T4_45997, NM(1296), SITE(65580)); ({ const Value t99876[] = {o_46014}; invoke(t99875, NM(77), SITE(65581), t99876, uint32_t(1)); }); }), Value(({ Value t99877 = get(o_46014, NM(141), SITE(65582)); (num(t99877) * num(get(o_46014, NM(85), SITE(65583)))); })), ({ const Value t99878[] = {Value((num(pull2_46017) / full_46016)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t99878, uint32_t(3)); })})}; invoke(t99871, NM(5), SITE(65584), t99872, uint32_t(1)); }); });
}
}
return undefined;
}
// function 19306
Value w6900(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46064 = c.fn->held_()[0]; const Value v_46065 = c.fn->held_()[1];  Value o_46090 = c[0]; 
return Value((((!truthy(get(o_46090, NM(497), SITE(65840))) && ({ Value t100077 = get(o_46090, NM(81), SITE(65841)); less(t100077, Value((num(s2_46064) - 30.0)), 1); })) && ({ double t100079 = (num(get(o_46090, NM(81), SITE(65842))) - num(s2_46064)); (t100079 < ({ double t100078 = G.FAR_625; (t100078 + (num(v_46065) * 9.0)); })); })) && (less(get(o_46090, NM(85), SITE(65845)), Value(0.0), 1) ? ({ double t100080 = (num(get(o_46090, NM(81), SITE(65843))) - num(s2_46064)); (t100080 < (num(v_46065) * 9.0)); }) : ((num(get(o_46090, NM(81), SITE(65844))) - num(s2_46064)) > 0.0))));
}
// constructor 19507
Value w6920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46197 = c[0]; 
(void)({ const Value t100340 = T4_46197; set(self, NM(798), t100340, SITE(66128)); t100340; });
(void)({ const Value t100341 = construct(global(NM(369), SITE(66129)), nullptr, uint32_t(0)); set(self, NM(445), t100341, SITE(66130)); t100341; });
(void)({ const Value t100342 = Value(array()); set(self, NM(156), t100342, SITE(66131)); t100342; });
Value w_46198 = get(T4_46197, NM(32), SITE(66132));
(void)({ const Value t100343 = Value(function(w6921, "", 1, {w_46198, T4_46197}, 2)); set(w_46198, NM(1617), t100343, SITE(66133)); t100343; });
return self;
}
// lanes 21138
Value w7031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46960 = c[0]; Value dt_46961 = c[1]; Value s2_46962 = c[2]; Value v_46963 = c[3]; const Value t102676 = c[4]; needObject(t102676); Value want_46964 = get(t102676, NM(2169), SITE(68764)); Value lead_46965 = get(t102676, NM(894), SITE(68765)); Value lv_46966 = get(t102676, NM(1084), SITE(68766)); Value odd3_46967 = get(t102676, NM(2500), SITE(68767)); Value idler_46968 = get(t102676, NM(2501), SITE(68768)); Value inLane2_46969 = get(t102676, NM(2605), SITE(68769)); Value hold4_46970 = get(t102676, NM(474), SITE(68770)); Value m3_46971 = get(t102676, NM(191), SITE(68771)); Value me_46972 = get(t102676, NM(815), SITE(68772)); Value q2_46973 = get(t102676, NM(524), SITE(68773)); Value N8_46974 = get(t102676, NM(296), SITE(68774)); 
if (truthy(get(o_46960, NM(2554), SITE(68775)))) {
{
if (({ Value t102677 = get(o_46960, NM(1900), SITE(68776)); !equal(t102677, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_46977 = ({ const Value t102678 = self; ({ const Value t102679[] = {o_46960, Value((-num(get(q2_46973, NM(191), SITE(68777))))), G.F2_651}; invoke(t102678, NM(351), SITE(68778), t102679, uint32_t(3)); }); });
if ((less(get(S37_46977, NM(330), SITE(68779)), Value(45.0), 1) && less(get(S37_46977, NM(508), SITE(68780)), Value(4.0), 1))) {
{
(void)({ const double t102680 = 0.0; set(o_46960, NM(2554), Value(t102680), SITE(68781)); t102680; });
(void)({ const double t102681 = 0.0; set(o_46960, NM(493), Value(t102681), SITE(68782)); t102681; });
(void)({ const Value t102682 = ({ 0.0; undefined; }); set(o_46960, NM(2552), t102682, SITE(68783)); t102682; });
}
}
return undefined;
}
}
if ((less(get(o_46960, NM(85), SITE(68784)), Value(0.0), 0) && !truthy(m3_46971))) {
{
(void)({ const double t102683 = 0.0; set(o_46960, NM(493), Value(t102683), SITE(68785)); t102683; });
return undefined;
}
}
if (!equal(get(o_46960, NM(2566), SITE(68786)), N8_46974)) {
{
(void)({ const Value t102684 = N8_46974; set(o_46960, NM(2566), t102684, SITE(68787)); t102684; });
if (({ Value t102685 = get(o_46960, NM(493), SITE(68788)); less(t102685, Value((num(N8_46974) - 1.0)), 1); })) {
{
(void)({ const double t102686 = Jmax(0.0, (num(N8_46974) - 1.0)); set(o_46960, NM(493), Value(t102686), SITE(68789)); t102686; });
(void)({ const double t102687 = 0.0; set(o_46960, NM(2561), Value(t102687), SITE(68790)); t102687; });
}
}
}
}
if (truthy(get(o_46960, NM(478), SITE(68791)))) {
{
if (((({ Value t102688 = get(o_46960, NM(493), SITE(68792)); less(t102688, get(o_46960, NM(1276), SITE(68793)), 1); }) && ({ Value t102694 = get(({ const Value t102689 = self; ({ const Value t102690[] = {o_46960, ({ const Value t102691 = self; ({ const Value t102692[] = {o_46960, Value((num(get(o_46960, NM(493), SITE(68794))) - 1.0)), q2_46973}; invoke(t102691, NM(420), SITE(68795), t102692, uint32_t(3)); }); }), G.F2_651}; invoke(t102689, NM(351), SITE(68796), t102690, uint32_t(3)); }); }), NM(330), SITE(68797)); less(t102694, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t102693 = get(o_46960, NM(141), SITE(68798)); (num(t102693) - num(get(G.F2_651, NM(2595), SITE(68799)))); })), 2.0) / 5.0))), 1); })) && ({ Value t102696 = get(G.F2_651, NM(508), SITE(68800)); less(t102696, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t102695 = get(G.F2_651, NM(2594), SITE(68801)); (num(t102695) - num(get(o_46960, NM(141), SITE(68802)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t102697 = o_46960; const Value t102699 = get(t102697, NM(493), SITE(68803)); const double t102700 = (num(t102699) - 1.0); set(t102697, NM(493), Value(t102700), SITE(68804)); t102700; });
(void)({ const double t102701 = 0.0; set(o_46960, NM(2561), Value(t102701), SITE(68805)); t102701; });
}
}
if (({ Value t102702 = get(o_46960, NM(493), SITE(68806)); less(t102702, get(o_46960, NM(1276), SITE(68807)), 3); })) {
return undefined;
}
}
}
if (({ Value t102703 = get(o_46960, NM(2546), SITE(68808)); !equal(t102703, ({ 0.0; undefined; })); })) {
return undefined;
}
double dv2_46975 = (num(get(o_46960, NM(141), SITE(68809))) - num(lv_46966)); bool ours3_46976 = less(get(o_46960, NM(85), SITE(68810)), Value(0.0), 1);
if (truthy(({ const Value t102711 = ({ const Value t102709 = ({ const Value t102708 = ({ const bool t102704 = !ours3_46976; !t102704 ? Value(t102704) : m3_46971; }); !truthy(t102708) ? t102708 : Value(({ Value t102707 = ({ const Value t102705 = self; ({ const Value t102706[] = {get(self, NM(892), SITE(68811))}; invoke(t102705, NM(454), SITE(68812), t102706, uint32_t(1)); }); }); less(t102707, Value((num(get(q2_46973, NM(86), SITE(68813))) - 0.6)), 1); })); }); !truthy(t102709) ? t102709 : Value(less(get(o_46960, NM(81), SITE(68814)), s2_46962, 1)); }); !truthy(t102711) ? t102711 : Value(({ double t102710 = (num(get(o_46960, NM(81), SITE(68815))) - num(s2_46962)); (t102710 < (60.0 + (num(add(get(o_46960, NM(141), SITE(68816)), Value(Jmax(0.0, num(v_46963))))) * 6.0))); })); }))) {
return undefined;
}
if (((({ Value t102712 = get(o_46960, NM(493), SITE(68817)); less(t102712, Value((num(N8_46974) - 1.0)), 0); }) && (equal(get(o_46960, NM(493), SITE(68818)), Value(0.0)) || ((equal(get(o_46960, NM(493), SITE(68819)), Value(1.0)) && !truthy(get(o_46960, NM(562), SITE(68820)))) && less(get(o_46960, NM(2561), SITE(68821)), Value(2.0), 1)))) || (!truthy(m3_46971) && equal(get(o_46960, NM(493), SITE(68822)), Value(0.0))))) {
{
Value L2_46978 = add(get(o_46960, NM(493), SITE(68823)), Value(1.0));
if (truthy(({ const Value t102715 = lengthOf(get(self, NM(2545), SITE(68824)), SITE(68825)); !truthy(t102715) ? t102715 : ({ const Value t102713 = get(self, NM(2545), SITE(68826)); ({ const Value t102714[] = {Value(function(w7032, "", 1, {m3_46971, o_46960}, 2))}; invoke(t102713, NM(8), SITE(68827), t102714, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t102722 = ({ const Value t102721 = ({ const bool t102720 = (!truthy(({ const bool t102716 = less(want_46964, add(lv_46966, Value(1.5)), 1); t102716 ? Value(t102716) : odd3_46967; })) || less(lead_46965, Value(((24.0 + (({ Value t102717 = get(o_46960, NM(141), SITE(68828)); (num(t102717) * num(get(o_46960, NM(267), SITE(68829)))); }) * 1.35)) + (Jmax(0.0, dv2_46975) * 7.0))), 1)); t102720 ? Value(t102720) : ({ const Value t102719 = ({ const Value t102718 = hold4_46970; !truthy(t102718) ? t102718 : Value(!truthy(odd3_46967)); }); !truthy(t102719) ? t102719 : Value(!truthy(get(o_46960, NM(2534), SITE(68830)))); }); }); truthy(t102721) ? t102721 : Value(less(get(o_46960, NM(2561), SITE(68831)), Value(1.5), 0)); }); truthy(t102722) ? t102722 : Value((less(get(o_46960, NM(2513), SITE(68832)), Value(0.0), 1) && !truthy(odd3_46967))); }))) {
{
if (less(L2_46978, Value(1.0), 1)) {
(void)({ const Value t102723 = self; ({ const Value t102724[] = {o_46960, dt_46961, s2_46962, v_46963, made(SHAPE(1227), {want_46964, odd3_46967, idler_46968, inLane2_46969, m3_46971, me_46972, q2_46973})}; invoke(t102723, NM(730), SITE(68833), t102724, uint32_t(5)); }); });
}
return undefined;
}
}
Value B8_46979 = ({ const Value t102725 = self; ({ const Value t102726[] = {o_46960, (truthy(m3_46971) ? ({ const Value t102727 = self; ({ const Value t102728[] = {o_46960, L2_46978, q2_46973}; invoke(t102727, NM(420), SITE(68834), t102728, uint32_t(3)); }); }) : Value(1.0)), G.F2_651}; invoke(t102725, NM(351), SITE(68835), t102726, uint32_t(3)); }); }); double dl_46980 = Jmax(1.5, (num(want_46964) - num(lv_46966))); double td_46981 = ((num(add(add(Value(Jmin(num(lead_46965), 60.0)), get(o_46960, NM(11), SITE(68836))), Value(25.0))) / dl_46980) + 3.0);
if (truthy(({ const Value t102730 = ({ const bool t102729 = ours3_46976; !t102729 ? Value(t102729) : inLane2_46969; }); !truthy(t102730) ? t102730 : Value(!truthy(odd3_46967)); }))) {
{
double ds_46983 = ({ double t102731 = ((num(get(o_46960, NM(81), SITE(68837))) - num(s2_46962)) - num(me_46972)); (t102731 - (num(get(o_46960, NM(11), SITE(68838))) / 2.0)); });
if ((((ds_46983 > (-2.0)) && less(v_46963, add(get(o_46960, NM(141), SITE(68839)), Value(0.5)), 1)) && ((ds_46983 / (num(v_46963) - num(get(o_46960, NM(141), SITE(68840))))) < (td_46981 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_46971)) {
{
if (truthy(({ const bool t102736 = ((!ours3_46976 && less(get(q2_46973, NM(86), SITE(68841)), Value(2.0), 0)) && less(({ const Value t102732 = self; ({ const Value t102733[] = {o_46960, L2_46978, q2_46973}; invoke(t102732, NM(420), SITE(68842), t102733, uint32_t(3)); }); }), Value((-1.5)), 1)); !t102736 ? Value(t102736) : ({ const Value t102734 = get(self, NM(156), SITE(68843)); ({ const Value t102735[] = {Value(function(w7033, "", 1, {o_46960}, 2))}; invoke(t102734, NM(8), SITE(68844), t102735, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t102739 = get(B8_46979, NM(330), SITE(68845)); less(t102739, Value(({ double t102738 = (6.0 + (0.3 * num(get(o_46960, NM(141), SITE(68846))))); (t102738 + (Jmax(0.0, ({ Value t102737 = get(o_46960, NM(141), SITE(68847)); (num(t102737) - num(get(B8_46979, NM(2595), SITE(68848)))); })) * 5.0)); })), 0); }) || (({ Value t102740 = get(B8_46979, NM(2595), SITE(68849)); less(t102740, add(lv_46966, Value(0.8)), 0); }) && ({ Value t102741 = get(B8_46979, NM(330), SITE(68850)); less(t102741, add(lead_46965, Value(60.0)), 0); }))) || ({ Value t102747 = get(B8_46979, NM(508), SITE(68851)); less(t102747, Value(({ double t102746 = (5.0 + (0.25 * num(get(o_46960, NM(141), SITE(68852))))); (t102746 + (({ Value t102745 = get(B8_46979, NM(2594), SITE(68857)); less(t102745, get(o_46960, NM(141), SITE(68858)), 1); }) ? ({ double t102744 = (({ Value t102742 = get(B8_46979, NM(2594), SITE(68853)); (num(t102742) - num(get(o_46960, NM(141), SITE(68854)))); }) * 1.4); (t102744 + (Jpow(({ Value t102743 = get(B8_46979, NM(2594), SITE(68855)); (num(t102743) - num(get(o_46960, NM(141), SITE(68856)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L2_46978, Value(1.0), 1)) {
(void)({ const Value t102748 = self; ({ const Value t102749[] = {o_46960, dt_46961, s2_46962, v_46963, made(SHAPE(1227), {want_46964, odd3_46967, idler_46968, inLane2_46969, m3_46971, me_46972, q2_46973})}; invoke(t102748, NM(730), SITE(68859), t102749, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t102751 = (!ours3_46976 || less(get(self, NM(892), SITE(68860)), Value(0.3), 1)); t102751 ? Value(t102751) : ({ const Value t102750 = get(get(self, NM(499), SITE(68861)), NM(2530), SITE(68862)); !truthy(t102750) ? t102750 : Value(!truthy(get(o_46960, NM(2534), SITE(68863)))); }); }))) {
return undefined;
}
double need3_46985 = (truthy(odd3_46967) ? (60.0 + (num(add(get(o_46960, NM(141), SITE(68864)), Value(25.0))) * 4.0)) : (truthy(get(o_46960, NM(2534), SITE(68866))) ? 90.0 : ((num(add(add(get(o_46960, NM(141), SITE(68865)), Value(dl_46980)), Value(25.0))) * Jmin(12.0, td_46981)) + 40.0)));
for (Walk t102752(get(self, NM(156), SITE(68867))); t102752.next();) { Value q3_46987 = t102752.now();
if (((!equal(q3_46987, o_46960) && !truthy(get(q3_46987, NM(497), SITE(68868)))) && (less(get(q3_46987, NM(85), SITE(68878)), Value(0.0), 0) ? (({ Value t102753 = get(q3_46987, NM(81), SITE(68869)); less(t102753, Value((num(get(o_46960, NM(81), SITE(68870))) - 8.0)), 1); }) && (({ Value t102754 = get(q3_46987, NM(81), SITE(68871)); (num(t102754) - num(get(o_46960, NM(81), SITE(68872)))); }) < need3_46985)) : ((less(get(q3_46987, NM(6), SITE(68873)), Value(0.3), 1) && (std::fabs(({ Value t102755 = get(q3_46987, NM(81), SITE(68874)); (num(t102755) - num(get(o_46960, NM(81), SITE(68875)))); })) < 40.0)) && !truthy(({ const Value t102756 = get(o_46960, NM(2534), SITE(68876)); !truthy(t102756) ? t102756 : get(q3_46987, NM(2534), SITE(68877)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_46967) && less(get(o_46960, NM(81), SITE(68879)), s2_46962, 0)) && ((num(s2_46962) - num(get(o_46960, NM(81), SITE(68880)))) > (60.0 + (dv2_46975 * 9.0))))) {
return undefined;
}
Value c2_46986 = ({ const Value t102757 = get(self, NM(1204), SITE(68881)); ({ const Value t102758[] = {add(get(o_46960, NM(81), SITE(68882)), Value(120.0))}; invoke(t102757, NM(6), SITE(68883), t102758, uint32_t(1)); }); });
if (truthy(({ const bool t102763 = (!truthy(odd3_46967) && !truthy(get(o_46960, NM(2534), SITE(68884)))); !t102763 ? Value(t102763) : ({ const Value t102762 = ({ const Value t102761 = ({ const Value t102760 = ({ const bool t102759 = less(get(c2_46986, NM(456), SITE(68885)), Value((1.0 / 350.0)), 1); t102759 ? Value(t102759) : get(c2_46986, NM(376), SITE(68886)); }); truthy(t102760) ? t102760 : get(c2_46986, NM(427), SITE(68887)); }); truthy(t102761) ? t102761 : get(c2_46986, NM(66), SITE(68888)); }); truthy(t102762) ? t102762 : Value(less(get(c2_46986, NM(2515), SITE(68889)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t102764 = L2_46978; set(o_46960, NM(493), t102764, SITE(68890)); t102764; });
(void)({ const double t102765 = 0.0; set(o_46960, NM(2561), Value(t102765), SITE(68891)); t102765; });
(void)({ const double t102771 = (truthy(({ const Value t102770 = ({ const Value t102768 = ({ const Value t102767 = m3_46971; !truthy(t102767) ? t102767 : Value(!truthy(get(o_46960, NM(562), SITE(68893)))); }); !truthy(t102768) ? t102768 : Value(!truthy(get(o_46960, NM(499), SITE(68894)))); }); !truthy(t102770) ? t102770 : Value(less(({ const Value t102769 = self; invoke(t102769, NM(1274), SITE(68895), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t102766 = self; invoke(t102766, NM(1274), SITE(68892), nullptr, uint32_t(0)); })))) : 0.0); set(o_46960, NM(2514), Value(t102771), SITE(68896)); t102771; });
}
} else {
if (truthy(get(o_46960, NM(493), SITE(68897)))) {
(void)({ const Value t102772 = self; ({ const Value t102773[] = {o_46960, dt_46961, s2_46962, v_46963, made(SHAPE(1227), {want_46964, odd3_46967, idler_46968, inLane2_46969, m3_46971, me_46972, q2_46973})}; invoke(t102772, NM(730), SITE(68898), t102773, uint32_t(5)); }); });
}
}
return undefined;
}
// drum 21745
Value w7100(const Call& c) { Globals& G = *now_; (void)c;     Value t_47137 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t103071[] = {Value(0.0), ({ const Value t103072[] = {Value((num(t_47137) * 13.0))}; call(G.sin2_668, undefined, t103072, uint32_t(1)); })}; call(G.max2_671, undefined, t103071, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t103073[] = {Value(0.0), ({ const Value t103074[] = {Value(((num(t_47137) * 13.0) + 2.4))}; call(G.sin2_668, undefined, t103074, uint32_t(1)); })}; call(G.max2_671, undefined, t103073, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t103075[] = {Value((num(t_47137) * 6.5))}; call(G.sin2_668, undefined, t103075, uint32_t(1)); }))))});
}
// cuffed 21761
Value w7110(const Call& c) { Globals& G = *now_; (void)c;     Value t_47149 = c[0]; 
return made(SHAPE(1253), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t103093[] = {t_47149}; call(G.sin2_668, undefined, t103093, uint32_t(1)); })))))});
}
// over 21837
Value w7161(const Call& c) { Globals& G = *now_; (void)c;     Value t_47203 = c[0]; 
return made(SHAPE(1231), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t103181[] = {Value((num(t_47203) * 6.0))}; call(G.sin2_668, undefined, t103181, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// sunbathe 21854
Value w7172(const Call& c) { (void)c;     Value t_47216 = c[0]; 
return made(SHAPE(1270), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// grow3 25772
Value f7247(Value v2_47562, double r_47563, bool on13_47564) { 
return ({ const Value t103782 = v2_47562; ({ const Value t103783[] = {Value(function(w7248, "", 2, {Value(r_47563), v2_47562, Value(on13_47564)}, 2))}; invoke(t103782, NM(41), SITE(69441), t103783, uint32_t(1)); }); });
}
// spot 25871
Value w7264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_47652 = c[0]; Value side7_47653 = c[1]; Value town2_47654 = c[2]; 
return ({ const Value t103981[] = {({ Value t103983 = get(self, NM(766), SITE(69574)); element(t103983, ({ double t103982 = (less(side7_47653, Value(0.0), 1) ? 1.0 : 0.0); (t103982 + (truthy(town2_47654) ? 2.0 : 0.0)); })); }), n3_47652, Value(function(w7265, "", 0, {town2_47654, side7_47653, n3_47652, self}, 2))}; call(G.keep_806, undefined, t103981, uint32_t(3)); });
}
// locked 26214
Value w7314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(839), SITE(69798)), NM(885), SITE(69799))) ? ({ const Value t104284 = ({ const Value t104283 = get(self, NM(839), SITE(69795)); invoke(t104283, NM(232), SITE(69796), nullptr, uint32_t(0)); }); ({ const Value t104285[] = {Value(function(w7315, "", 1, {}, 2))}; invoke(t104284, NM(4), SITE(69797), t104285, uint32_t(1)); }); }) : Value(array()));
}
// step 26217
Value w7316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47804 = c[0]; 
Value D9_47805 = get(get(self, NM(571), SITE(69801)), NM(827), SITE(69802)); Value near11_47806 = (truthy(get(get(self, NM(839), SITE(69809)), NM(885), SITE(69810))) ? ({ const Value t104287 = ({ const Value t104286 = get(self, NM(839), SITE(69803)); invoke(t104286, NM(232), SITE(69804), nullptr, uint32_t(0)); }); ({ const Value t104288[] = {Value(function(w7317, "", 1, {}, 2))}; invoke(t104287, NM(8), SITE(69805), t104288, uint32_t(1)); }); }) : ({ const Value t104290 = ({ const Value t104289 = get(self, NM(839), SITE(69806)); invoke(t104289, NM(232), SITE(69807), nullptr, uint32_t(0)); }); ({ const Value t104291[] = {Value(function(w7318, "", 1, {D9_47805}, 2))}; invoke(t104290, NM(8), SITE(69808), t104291, uint32_t(1)); }); }));
(void)({ const Value t104294 = ({ const Value t104292[] = {({ Value t104293 = get(self, NM(425), SITE(69811)); add(t104293, Value((truthy(near11_47806) ? (num(dt_47804) / 0.45) : ((-num(dt_47804)) / 0.7)))); })}; call(G.clamp4_863, undefined, t104292, uint32_t(1)); }); set(self, NM(425), t104294, SITE(69812)); t104294; });
(void)({ const Value t104297 = ({ const Value t104295 = get(self, NM(524), SITE(69813)); ({ const Value t104296[] = {Value(function(w7319, "", 1, {}, 2))}; invoke(t104295, NM(4), SITE(69814), t104296, uint32_t(1)); }); }); set(self, NM(524), t104297, SITE(69815)); t104297; });
if (truthy(({ Value t104299; t104299 = ({ const Value t104300 = get(self, NM(2614), SITE(69816)); if (t104300.none()) goto L104298; get(t104300, NM(896), SITE(69817)); }); L104298: t104299; }))) {
(void)({ const Value t104301 = null; set(self, NM(2614), t104301, SITE(69818)); t104301; });
}
(void)({ const Value t104304 = ({ const Value t104302 = get(self, NM(926), SITE(69819)); ({ const Value t104303[] = {Value(function(w7320, "", 1, {}, 2))}; invoke(t104302, NM(41), SITE(69820), t104303, uint32_t(1)); }); }); set(self, NM(926), t104304, SITE(69821)); t104304; });
(void)({ const Value t104307 = ({ const Value t104305[] = {Value(0.0), Value((num(({ const Value t104306 = get(self, NM(2615), SITE(69822)); truthy(t104306) ? t104306 : Value(0.0); })) - num(dt_47804)))}; call(G.max6_857, undefined, t104305, uint32_t(2)); }); set(self, NM(2615), t104307, SITE(69823)); t104307; });
return undefined;
}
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
// function 27113
Value w7370(const Call& c) { (void)c;     Value q2_47977 = c[0]; 
return Value(equal(Value(kindOf(element(q2_47977, 0.0))), TX(86)));
}
// function 30511
Value w7466(const Call& c) { (void)c;     Value a2_48323 = c[0]; 
(void)({ const double t106450 = 0.0; set(a2_48323, NM(433), Value(t106450), SITE(71656)); t106450; });
(void)({ const Value t106451 = TX(48); set(a2_48323, NM(84), t106451, SITE(71657)); t106451; });
return undefined;
}
// function 31985
static Sleeper g7488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48373 = c.fn->held_()[0]; const Value c2_48374 = c.fn->held_()[1];  
while ((!truthy(get(a2_48373, NM(896), SITE(71824))) && !truthy(get(a2_48373, NM(919), SITE(71825))))) {
{
(void)({ const Value t106671 = ({ Value t106670 = get(a2_48373, NM(0), SITE(71826)); add(t106670, Value((num(get(a2_48373, NM(85), SITE(71827))) * 0.5))); }); set(c2_48374, NM(0), t106671, SITE(71828)); t106671; });
(void)({ const Value t106672 = get(a2_48373, NM(85), SITE(71829)); set(c2_48374, NM(85), t106672, SITE(71830)); t106672; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w7488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32515
static Sleeper g7527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48500 = c[0]; 
Value n3_48501 = ({ const Value t107738 = S37_48500; ({ const Value t107739[] = {Value(2.0), Value(3.0)}; invoke(t107738, NM(887), SITE(72586), t107739, uint32_t(2)); }); }); Value l_48502 = Value(array());
{ double i_48503 = 0.0;
for (; less(Value(i_48503), n3_48501, 0); (i_48503 = (i_48503 + 1.0))) {
{
Value a2_48504 = ({ const Value t107741 = S37_48500; ({ const Value t107742[] = {({ const Value t107743 = S37_48500; ({ const Value t107744[] = {TX(699), TX(867), TX(653)}; invoke(t107743, NM(887), SITE(72587), t107744, uint32_t(3)); }); }), TX(35)}; invoke(t107741, NM(888), SITE(72588), t107742, uint32_t(2)); }); });
(void)({ const Value t107745 = a2_48504; const Value t107747 = get(t107745, NM(0), SITE(72589)); const double t107748 = (num(t107747) - (i_48503 * 0.8)); set(t107745, NM(0), Value(t107748), SITE(72590)); t107748; });
(void)({ const Value t107749 = l_48502; ({ const Value t107750[] = {a2_48504}; invoke(t107749, NM(5), SITE(72591), t107750, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t107751 = S37_48500; ({ Arr* t107752 = array(1); spread(t107752, ({ const Value t107753 = l_48502; ({ const Value t107754[] = {Value(function(w7528, "", 2, {S37_48500}, 2))}; invoke(t107753, NM(41), SITE(72592), t107754, uint32_t(1)); }); })); const Value t107752r = invoke(t107751, NM(232), SITE(72593), t107752->a, uint32_t(t107752->n)); keep(t107752); t107752r; }); })});
(void)({ const Value t107755 = l_48502; ({ const Value t107756[] = {Value(function(w7529, "", 1, {}, 2))}; invoke(t107755, NM(12), SITE(72594), t107756, uint32_t(1)); }); });
{ double i_48508 = 0.0;
for (; (i_48508 < 3.0); (i_48508 = (i_48508 + 1.0))) {
{
(void)(co_await Each{({ const Value t107758 = S37_48500; ({ Arr* t107759 = array(2); t107759->push(({ const Value t107760 = element(l_48502, 0.0); ({ const Value t107761[] = {TX(972), Value(2.6), made(SHAPE(92), {TX(46)})}; invoke(t107760, NM(890), SITE(72595), t107761, uint32_t(3)); }); })); spread(t107759, ({ const Value t107764 = ({ const Value t107762 = l_48502; ({ const Value t107763[] = {Value(1.0)}; invoke(t107762, NM(187), SITE(72596), t107763, uint32_t(1)); }); }); ({ const Value t107765[] = {Value(function(w7530, "", 1, {S37_48500}, 2))}; invoke(t107764, NM(41), SITE(72597), t107765, uint32_t(1)); }); })); const Value t107759r = invoke(t107758, NM(232), SITE(72598), t107759->a, uint32_t(t107759->n)); keep(t107759); t107759r; }); })});
if (truthy(({ const Value t107766 = S37_48500; ({ const Value t107767[] = {Value(0.5)}; invoke(t107766, NM(571), SITE(72599), t107767, uint32_t(1)); }); }))) {
(void)({ const Value t107768 = S37_48500; ({ const Value t107769[] = {TX(914), Value((-20.0)), element(l_48502, 0.0)}; invoke(t107768, NM(870), SITE(72600), t107769, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t107770 = element(l_48502, 0.0); ({ const Value t107771[] = {TX(46), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t107770, NM(890), SITE(72601), t107771, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107772 = S37_48500; ({ Arr* t107773 = array(1); spread(t107773, ({ const Value t107774 = l_48502; ({ const Value t107775[] = {Value(function(w7531, "", 1, {}, 2))}; invoke(t107774, NM(41), SITE(72602), t107775, uint32_t(1)); }); })); const Value t107773r = invoke(t107772, NM(232), SITE(72603), t107773->a, uint32_t(t107773->n)); keep(t107773); t107773r; }); })});
co_return undefined;
}
Value w7527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 33709
Value w7591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48704 = c[0]; Value v_48705 = c[1]; 
(void)({ const Value t108739 = add(({ const Value t108738 = get(self, NM(1204), SITE(73323)); truthy(t108738) ? t108738 : Value(0.0); }), q2_48704); set(self, NM(1204), t108739, SITE(73324)); t108739; });
(void)({ const bool t108740 = less(v_48705, Value(2.4), 1); set(self, NM(304), Value(t108740), SITE(73325)); t108740; });
(void)({ const Value t108747 = (truthy(get(self, NM(914), SITE(73333))) ? get(self, NM(1204), SITE(73326)) : Value(({ double t108746 = ({ double t108744 = ({ Value t108743 = get(self, NM(1204), SITE(73327)); (num(t108743) / ({ double t108742 = (truthy(get(self, NM(304), SITE(73328))) ? 1.05 : 0.72); (t108742 * (truthy(({ const Value t108741 = get(get(self, NM(839), SITE(73329)), NM(885), SITE(73330)); !truthy(t108741) ? t108741 : Value(!truthy(get(self, NM(404), SITE(73331)))); })) ? 1.5 : 1.0)); })); }); (t108744 * num(G.PI8_977)); }); (t108746 / num(({ const Value t108745 = get(self, NM(107), SITE(73332)); truthy(t108745) ? t108745 : Value(1.0); }))); }))); set(self, NM(79), t108747, SITE(73334)); t108747; });
return undefined;
}
// at11 34547
Value f7722(Value q2_49144, Box* x_49114, Value x12_49104, Box* z_49115, Value z1_49105) { Globals& G = *now_; 
return ({ Value t110079 = x_49114->v; add(t110079, Value(({ double t110078 = (num(x12_49104) - num(x_49114->v)); (t110078 * num(({ const Value t110075[] = {Value(({ double t110077 = (num(q2_49144) - num(z_49115->v)); (t110077 / ({ const double t110076 = (num(z1_49105) - num(z_49115->v)); truthy(t110076) ? t110076 : 0.000001; })); }))}; call(G.clamp5_979, undefined, t110075, uint32_t(1)); }))); }))); });
}
// function 34572
Value w7731(const Call& c) { (void)c;   const Value K_49154 = c.fn->held_()[0]; const Value a2_49152 = c.fn->held_()[1]; const Value X_49155 = c.fn->held_()[2]; const double m3_49156 = num(c.fn->held_()[3]);   
return ({ Value t110109 = ({ const Value t110101 = K_49154; ({ const Value t110102[] = {X_49155, get(a2_49152, NM(74), SITE(74568))}; invoke(t110101, NM(260), SITE(74569), t110102, uint32_t(2)); }); }); f1412(K_49154, a2_49152, t110109, ({ const Value t110103 = K_49154; ({ const Value t110104[] = {({ Value t110108 = ({ const Value t110105 = get(K_49154, NM(90), SITE(74570)); ({ const Value t110106[] = {X_49155}; invoke(t110105, NM(338), SITE(74571), t110106, uint32_t(1)); }); }); add(t110108, ({ const Value t110107 = get(a2_49152, NM(603), SITE(74572)); truthy(t110107) ? t110107 : Value(0.0); })); }), get(a2_49152, NM(74), SITE(74573))}; invoke(t110103, NM(261), SITE(74574), t110104, uint32_t(2)); }); }), m3_49156); });
}
// pieces 36462
Value w7869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50031 = c[0]; 
Value out7_50032 = Value(array());
for (Walk t111909(({ const Value t111910 = get(self, NM(757), SITE(75859)); invoke(t111910, NM(1114), SITE(75860), nullptr, uint32_t(0)); })); t111909.next();) { Value g_50033 = t111909.now();
{
double X_50034 = ({ Value t111911 = get(g_50033, NM(81), SITE(75861)); (num(t111911) - G.SIGN_1025); });
if ((std::fabs((X_50034 - num(get(K_50031, NM(81), SITE(75862))))) < 80.0)) {
(void)({ const Value t111912 = out7_50032; ({ const Value t111913[] = {listed({Value(36.9), Value(function(w7870, "", 0, {K_50031, Value(X_50034), g_50033}, 2))})}; invoke(t111912, NM(5), SITE(75863), t111913, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t111914 = get(g_50033, NM(81), SITE(75864)); (num(t111914) - num(get(K_50031, NM(81), SITE(75865)))); })) > 90.0)) {
continue;
}
const Value t111915 = g_50033; needObject(t111915); Value T4_50035 = get(t111915, NM(956), SITE(75866));
for (Walk t111916(get(g_50033, NM(156), SITE(75867))); t111916.next();) { Value q2_50037 = t111916.now();
{
Value p_50038 = f1441(g_50033, q2_50037, K_50031);
if (truthy(p_50038)) {
(void)({ const Value t111917 = out7_50032; ({ const Value t111918[] = {listed({get(q2_50037, NM(74), SITE(75868)), Value(function(w7871, "", 0, {K_50031, p_50038, q2_50037}, 2))})}; invoke(t111917, NM(5), SITE(75869), t111918, uint32_t(1)); }); });
}
}
}
double up6_50036 = (truthy(get(g_50033, NM(1621), SITE(75873))) ? (1.0 - num(({ const Value t111919 = get(K_50031, NM(190), SITE(75870)); ({ const Value t111920[] = {({ const Value t111921[] = {Value(double(i32(num(get(g_50033, NM(81), SITE(75871)))) | i32(0.0))), Value(771.0)}; call(G.hash_29, undefined, t111921, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t111919, NM(171), SITE(75872), t111920, uint32_t(4)); }); }))) : 0.0);
if ((up6_50036 > 0.01)) {
{
Value m3_50039 = get(g_50033, NM(1621), SITE(75874));
(void)({ const Value t111922 = out7_50032; ({ const Value t111923[] = {listed({get(m3_50039, NM(74), SITE(75875)), Value(function(w7872, "", 0, {K_50031, Value(up6_50036), m3_50039}, 2))})}; invoke(t111922, NM(5), SITE(75876), t111923, uint32_t(1)); }); });
}
}
}
}
return out7_50032;
}
// quadraticCurveTo 36616
Value w7881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50064 = c[0]; Value b_50065 = c[1]; Value x_50066 = c[2]; Value y_50067 = c[3]; 
const Value t111975 = listOf(get(self, NM(6), SITE(75919))); Value X_50068 = element(t111975, 0.0); Value Y_50069 = element(t111975, 1.0);
(void)({ const Value t111976 = self; ({ const Value t111977[] = {add(X_50068, Value((((num(a2_50064) - num(X_50068)) * 2.0) / 3.0))), add(Y_50069, Value((((num(b_50065) - num(Y_50069)) * 2.0) / 3.0))), add(x_50066, Value((((num(a2_50064) - num(x_50066)) * 2.0) / 3.0))), add(y_50067, Value((((num(b_50065) - num(y_50067)) * 2.0) / 3.0))), x_50066, y_50067}; invoke(t111976, NM(334), SITE(75920), t111977, uint32_t(6)); }); });
return undefined;
}
// wear2 38035
Value w7920(const Call& c) { Globals& G = *now_; (void)c;     Value i_50268 = c[0]; Value v_50269 = c[1]; 
(void)({ const Value t112332 = v_50269; put(G.mine_1076, i_50268, t112332); t112332; });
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
// function 44769
Value w8164(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51637 = num(c.fn->held_()[0]); const double sa_51638 = num(c.fn->held_()[1]); const Value s0_51639 = c.fn->held_()[2]; const Value s1_51640 = c.fn->held_()[3]; const Value ph_51633 = c.fn->held_()[4]; const Value torn_51641 = c.fn->held_()[5]; const Value p_51635 = c.fn->held_()[6]; const Value gap3_51642 = c.fn->held_()[7];  Value U2_51643 = c[0]; Value Z5_51644 = c[1]; Value lod_51645 = c[2]; 
double x_51646 = ({ double t114617 = (num(U2_51643) * ca_51637); (t114617 + (num(Z5_51644) * sa_51638)); }); double y_51647 = ({ double t114618 = ((-num(U2_51643)) * sa_51638); (t114618 + (num(Z5_51644) * ca_51637)); }); Value m3_51648 = ({ const Value t114619[] = {add(Value((x_51646 * 0.05)), s0_51639), ({ Value t114620 = add(Value((y_51647 * 0.05)), s1_51640); add(t114620, Value((num(ph_51633) * 0.005))); })}; call(G.fb_1196, undefined, t114619, uint32_t(2)); }); double w_51649 = (0.1 * num(m3_51648)); Value n3_51650 = ({ const Value t114621[] = {add(add(Value(((x_51646 * 0.125) * num(torn_51641))), s1_51640), Value(w_51649)), Value(((y_51647 * 0.135) + w_51649))}; call(G.fb_1196, undefined, t114621, uint32_t(2)); }); Value g_51651 = ({ const Value t114622[] = {({ Value t114623 = add(add(Value((x_51646 * 0.15)), s0_51639), Value((0.5 * w_51649))); add(t114623, Value((0.06 * num(n3_51650)))); }), ({ Value t114624 = add(Value((y_51647 * 0.17)), s1_51640); add(t114624, Value((0.06 * num(n3_51650)))); })}; call(G.wo_1197, undefined, t114622, uint32_t(2)); }); Value g2_51652 = ({ const Value t114625[] = {({ Value t114626 = add(Value((x_51646 * 0.36)), s1_51640); add(t114626, Value((0.05 * num(n3_51650)))); }), ({ Value t114627 = add(Value((y_51647 * 0.4)), s0_51639); add(t114627, Value((0.05 * num(n3_51650)))); })}; call(G.wo_1197, undefined, t114625, uint32_t(2)); }); Value f3_51653 = ({ const Value t114628[] = {Value(((x_51646 * 0.44) + (0.12 * num(n3_51650)))), add(Value((y_51647 * 0.52)), s0_51639)}; call(G.fb_1196, undefined, t114628, uint32_t(2)); }); Value e_51654 = ({ const Value t114629[] = {add(Value((x_51646 * 1.25)), s1_51640), Value((y_51647 * 1.5))}; call(G.fb_1196, undefined, t114629, uint32_t(2)); }); double d_51655 = ({ double t114638 = ({ double t114636 = ({ double t114630 = (truthy(get(p_51635, NM(537), SITE(76997))) ? 0.66 : 0.56); (t114630 + (1.15 * num(m3_51648))); }); (t114636 + ({ double t114635 = ({ double t114633 = ({ double t114631 = (0.66 * num(n3_51650)); (t114631 + (0.72 * (num(g_51651) - 0.52))); }); (t114633 + ({ double t114632 = (0.26 * num(lod_51645)); (t114632 * (num(g2_51652) - 0.5)); })); }); (t114635 * num(({ const Value t114634[] = {Value(0.45), Value(1.0), lod_51645}; call(G.mix_26, undefined, t114634, uint32_t(3)); }))); })); }); (t114638 + ((({ double t114637 = (0.22 * num(f3_51653)); (t114637 + ((0.09 * num(e_51654)) * num(lod_51645))); }) * num(lod_51645)) * num(lod_51645))); });
Value k_51656 = Value(1.0);
if (truthy(get(p_51635, NM(537), SITE(76998)))) {
{
double t_51657 = (1.0 / num(Z5_51644));
(void)(k_51656 = ({ const Value t114639[] = {Value(({ double t114644 = ({ double t114642 = ({ double t114641 = (t_51657 - num(get(p_51635, NM(537), SITE(76999)))); (t114641 - (0.06 * num(({ const Value t114640[] = {Value((((num(U2_51643) * t_51657) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1196, undefined, t114640, uint32_t(2)); })))); }); (t114642 - (0.016 * num(n3_51650))); }); (t114644 - (({ double t114643 = (0.02 * num(f3_51653)); (t114643 + (0.012 * num(e_51654))); }) * num(lod_51645))); })), Value((-0.006)), Value(0.034)}; call(G.ease_28, undefined, t114639, uint32_t(3)); }));
}
}
(void)(G.A_1198 = Value(({ Value t114649 = ({ const Value t114645[] = {Value(({ Value t114648 = ({ const Value t114646[] = {Value(d_51655), Value((num(gap3_51642) - 0.16)), add(gap3_51642, Value(0.34))}; call(G.ease_28, undefined, t114646, uint32_t(3)); }); (num(t114648) * (0.6 + (0.4 * num(({ const Value t114647[] = {Value(d_51655), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t114647, uint32_t(3)); }))))); }))}; call(G.clamp_25, undefined, t114645, uint32_t(1)); }); (num(t114649) * num(k_51656)); })));
(void)(G.H2_1199 = Value(((0.16 * d_51655) * num(lod_51645))));
(void)(G.O_1200 = ({ const Value t114650[] = {({ Value t114652 = ({ const Value t114651[] = {Value(d_51655), Value(0.1), Value(0.92)}; call(G.ease_28, undefined, t114651, uint32_t(3)); }); add(t114652, Value(((0.1 * num(f3_51653)) * num(lod_51645)))); })}; call(G.clamp_25, undefined, t114650, uint32_t(1)); }));
return undefined;
}
// bell2 45217
Value w8177(const Call& c) { (void)c;     Value x_51728 = c[0]; const Value t114749 = listOf(c[1]); Value m3_51729 = element(t114749, 0.0); Value w_51730 = element(t114749, 1.0); 
return Value(std::exp((-Jpow(((num(x_51728) - num(m3_51729)) / num(w_51730)), 2.0))));
}
// relight 45506
static Sleeper g8197(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t114983(({ Arr* t114984 = array(1); spread(t114984, ({ const Value t114985 = get(self, NM(413), SITE(77274)); invoke(t114985, NM(1114), SITE(77275), nullptr, uint32_t(0)); })); Value{t114984}; })); t114983.next();) { Value q2_51815 = t114983.now();
{
if ((((!truthy(get(q2_51815, NM(100), SITE(77276))) || !truthy(get(q2_51815, NM(642), SITE(77277)))) || ({ Value t114986 = get(q2_51815, NM(2676), SITE(77278)); !equal(t114986, get(self, NM(86), SITE(77279))); })) || !truthy(get(q2_51815, NM(233), SITE(77280))))) {
continue;
}
(void)({ const Value t114987 = made(SHAPE(1405), {q2_51815, Value(0.0)}); set(self, NM(2669), t114987, SITE(77281)); t114987; });
(void)({ const Value t114988 = self; ({ const Value t114989[] = {q2_51815}; invoke(t114988, NM(196), SITE(77282), t114989, uint32_t(1)); }); });
Value h4_51816 = get(self, NM(1640), SITE(77283)); Value now3_51817 = ({ Arr* t114990 = array(6); spread(t114990, ({ const Value t114991 = get(self, NM(2672), SITE(77284)); ({ const Value t114992[] = {Value(function(w8198, "", 2, {}, 2))}; invoke(t114991, NM(4), SITE(77285), t114992, uint32_t(1)); }); })); t114990->push(Value((90.0 * num(get(h4_51816, NM(1148), SITE(77286)))))); t114990->push(Value((90.0 * num(get(h4_51816, NM(1149), SITE(77287)))))); t114990->push(Value((90.0 * num(get(h4_51816, NM(1150), SITE(77288)))))); t114990->push(Value((200.0 * num(get(h4_51816, NM(590), SITE(77289)))))); t114990->push(Value((200.0 * num(get(h4_51816, NM(1151), SITE(77290)))))); Value{t114990}; });
if (truthy(({ const Value t114997 = ({ const Value t114994 = get(q2_51815, NM(2678), SITE(77291)); !truthy(t114994) ? t114994 : Value(({ Value t114993 = get(get(q2_51815, NM(2678), SITE(77292)), NM(266), SITE(77293)); equal(t114993, get(q2_51815, NM(100), SITE(77294))); })); }); !truthy(t114997) ? t114997 : ({ const Value t114995 = now3_51817; ({ const Value t114996[] = {Value(function(w8199, "", 2, {q2_51815}, 2))}; invoke(t114995, NM(268), SITE(77295), t114996, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t114998 = null; set(self, NM(2669), t114998, SITE(77296)); t114998; });
continue;
}
}
(void)({ const Value t114999 = now3_51817; set(q2_51815, NM(2678), t114999, SITE(77297)); t114999; });
(void)({ const Value t115000 = get(q2_51815, NM(100), SITE(77298)); set(now3_51817, NM(266), t115000, SITE(77299)); t115000; });
Value img_51818 = ({ const Value t115001 = self; ({ const Value t115002[] = {q2_51815}; invoke(t115001, NM(666), SITE(77300), t115002, uint32_t(1)); }); });
if (truthy(img_51818)) {
{
(void)({ const Value t115003[] = {get(q2_51815, NM(100), SITE(77301)), get(q2_51815, NM(169), SITE(77302)), Value(0.0), get(img_51818, NM(594), SITE(77303)), get(self, NM(2672), SITE(77304)), get(self, NM(1640), SITE(77305)), Value(0.0), Value(({ Value t115004 = get(q2_51815, NM(581), SITE(77306)); (num(t115004) * num(get(q2_51815, NM(1160), SITE(77307)))); }))}; call(G.tint3_5413, undefined, t115003, uint32_t(8)); });
(void)({ const Value t115005 = self; ({ const Value t115006[] = {q2_51815, made(SHAPE(1406), {q2_51815, img_51818, get(get(self, NM(2669), SITE(77308)), NM(86), SITE(77309)), Value(0.0)})}; invoke(t115005, NM(1003), SITE(77310), t115006, uint32_t(2)); }); });
}
}
(void)({ const Value t115007 = null; set(self, NM(2669), t115007, SITE(77311)); t115007; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// work 45537
Value w8201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_51756 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1255, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_51825 = get(_Heaven_51756->v, NM(916), SITE(77324));
double left_51826 = (truthy(rush2_51825) ? 300000.0 : (({ Value t115017 = get(self, NM(86), SITE(77325)); less(t115017, Value(G.WARM6_1253), 0); }) ? G.START2_1252 : G.STEADY_1251)); double guard2_51827 = 0.0;
while ((less(get(self, NM(2671), SITE(77326)), Value(0.0), 1) && (left_51826 > 0.0))) {
{
(void)call(G.tileRow_1194, undefined, nullptr, uint32_t(0));
({ const Value t115018 = self; const Value t115020 = get(t115018, NM(2671), SITE(77327)); const double t115021 = (num(t115020) - 1.0); set(t115018, NM(2671), Value(t115021), SITE(77328)); t115021; });
(void)(left_51826 = (left_51826 - 420.0));
}
}
if (truthy(get(self, NM(2671), SITE(77329)))) {
{
(void)({ const bool t115022 = true; set(self, NM(891), Value(t115022), SITE(77330)); t115022; });
return undefined;
}
}
if ((!truthy(get(self, NM(1804), SITE(77331))) && !truthy(get(self, NM(2670), SITE(77332))))) {
{
for (Walk t115023(({ const Value t115024 = get(self, NM(413), SITE(77333)); invoke(t115024, NM(1114), SITE(77334), nullptr, uint32_t(0)); })); t115023.next();) { Value q2_51828 = t115023.now();
if (truthy(({ const Value t115032 = ({ const Value t115030 = ({ const Value t115028 = ({ const Value t115026 = ({ const Value t115025 = get(q2_51828, NM(100), SITE(77335)); !truthy(t115025) ? t115025 : Value(!truthy(get(q2_51828, NM(169), SITE(77336)))); }); !truthy(t115026) ? t115026 : get(q2_51828, NM(642), SITE(77337)); }); !truthy(t115028) ? t115028 : Value(({ Value t115027 = get(q2_51828, NM(2676), SITE(77338)); less(t115027, Value((num(get(self, NM(86), SITE(77339))) - 1.0)), 3); })); }); !truthy(t115030) ? t115030 : Value((({ Value t115029 = get(self, NM(94), SITE(77340)); (num(t115029) - num(get(q2_51828, NM(1209), SITE(77341)))); }) > 1.5)); }); !truthy(t115032) ? t115032 : Value(({ Value t115031 = get(self, NM(1416), SITE(77342)); less(t115031, Value((G.MOST6_1254 * 0.8)), 0); })); }))) {
{
(void)({ const Value t115034 = made(SHAPE(1407), {q2_51828, Value(true), ({ const Value t115033[] = {get(q2_51828, NM(9), SITE(77343)), get(q2_51828, NM(581), SITE(77344)), get(q2_51828, NM(1160), SITE(77345)), get(q2_51828, NM(72), SITE(77346)), add(get(q2_51828, NM(2361), SITE(77347)), Value(1.0)), get(q2_51828, NM(571), SITE(77348))}; call(G.shape4_5412, undefined, t115033, uint32_t(6)); })}); set(self, NM(1804), t115034, SITE(77349)); t115034; });
break;
}
}
}
}
}
if (truthy(({ const bool t115035 = !truthy(get(self, NM(1804), SITE(77350))); !t115035 ? Value(t115035) : get(self, NM(2670), SITE(77351)); }))) {
{
Value q2_51829 = get(self, NM(2670), SITE(77352));
(void)({ const Value t115037 = made(SHAPE(1408), {q2_51829, ({ const Value t115036[] = {get(q2_51829, NM(9), SITE(77353)), get(q2_51829, NM(581), SITE(77354)), get(q2_51829, NM(1160), SITE(77355)), get(q2_51829, NM(72), SITE(77356)), get(q2_51829, NM(2361), SITE(77357)), get(q2_51829, NM(571), SITE(77358))}; call(G.shape4_5412, undefined, t115036, uint32_t(6)); })}); set(self, NM(1804), t115037, SITE(77359)); t115037; });
}
}
if (truthy(({ const bool t115038 = !truthy(get(self, NM(2669), SITE(77360))); !t115038 ? Value(t115038) : get(self, NM(359), SITE(77361)); }))) {
(void)({ const Value t115039 = made(SHAPE(1405), {get(self, NM(359), SITE(77362)), Value(0.0)}); set(self, NM(2669), t115039, SITE(77363)); t115039; });
}
if (truthy(get(self, NM(2669), SITE(77364)))) {
{
Value d_51830 = get(self, NM(2669), SITE(77365)); Value q2_51831 = get(d_51830, NM(524), SITE(77366)); double all6_51832 = ({ Value t115040 = get(q2_51831, NM(581), SITE(77367)); (num(t115040) * num(get(q2_51831, NM(1160), SITE(77368)))); });
if (!truthy(get(d_51830, NM(1156), SITE(77369)))) {
{
(void)({ const Value t115041 = self; ({ const Value t115042[] = {q2_51831}; invoke(t115041, NM(196), SITE(77370), t115042, uint32_t(1)); }); });
(void)({ const Value t115043 = get(self, NM(2672), SITE(77371)); set(d_51830, NM(2672), t115043, SITE(77372)); t115043; });
(void)({ const Value t115046 = ({ const Value t115044 = self; ({ const Value t115045[] = {q2_51831}; invoke(t115044, NM(666), SITE(77373), t115045, uint32_t(1)); }); }); set(d_51830, NM(1156), t115046, SITE(77374)); t115046; });
(void)({ const Value t115050 = (truthy(get(q2_51831, NM(169), SITE(77379))) ? ({ const Value t115047[] = {Value(({ double t115049 = ({ Value t115048 = get(self, NM(94), SITE(77375)); (num(t115048) - num(get(q2_51831, NM(127), SITE(77376)))); }); (t115049 / num(get(get(q2_51831, NM(810), SITE(77377)), NM(268), SITE(77378)))); }))}; call(G.clamp_25, undefined, t115047, uint32_t(1)); }) : Value(0.0)); set(d_51830, NM(818), t115050, SITE(77380)); t115050; });
}
}
double to_51833 = Jmin(all6_51832, num(({ Value t115053 = get(d_51830, NM(78), SITE(77381)); add(t115053, Value(({ double t115052 = (truthy(rush2_51825) ? all6_51832 : 0.0); Jmax(t115052, (({ Value t115051 = get(self, NM(86), SITE(77382)); less(t115051, Value(G.WARM6_1253), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_51830, NM(1156), SITE(77383)))) {
(void)({ const Value t115054[] = {get(q2_51831, NM(100), SITE(77384)), get(q2_51831, NM(169), SITE(77385)), get(d_51830, NM(818), SITE(77386)), get(get(d_51830, NM(1156), SITE(77387)), NM(594), SITE(77388)), get(self, NM(2672), SITE(77389)), get(self, NM(1640), SITE(77390)), get(d_51830, NM(78), SITE(77391)), Value(to_51833)}; call(G.tint3_5413, undefined, t115054, uint32_t(8)); });
}
(void)(left_51826 = ({ double t115055 = left_51826; (t115055 - ((to_51833 - num(get(d_51830, NM(78), SITE(77392)))) * 0.012)); }));
(void)({ const double t115056 = to_51833; set(d_51830, NM(78), Value(t115056), SITE(77393)); t115056; });
if ((to_51833 >= all6_51832)) {
{
(void)({ const Value t115057 = self; ({ const Value t115058[] = {q2_51831, d_51830}; invoke(t115057, NM(1003), SITE(77394), t115058, uint32_t(2)); }); });
(void)({ const Value t115059 = null; set(self, NM(2669), t115059, SITE(77395)); t115059; });
}
}
}
}
while (truthy(({ const Value t115062 = ({ const Value t115060 = get(self, NM(1804), SITE(77396)); !truthy(t115060) ? t115060 : Value((left_51826 > 0.0)); }); !truthy(t115062) ? t115062 : Value((({ const double t115061 = guard2_51827; guard2_51827 = (t115061 + 1.0); t115061; }) < 4000.0)); }))) {
{
Value j_51834 = get(self, NM(1804), SITE(77397)); Value r_51835 = ({ const Value t115063 = get(j_51834, NM(192), SITE(77398)); invoke(t115063, NM(469), SITE(77399), nullptr, uint32_t(0)); });
if (!truthy(get(r_51835, NM(825), SITE(77400)))) {
{
(void)(left_51826 = ({ double t115065 = left_51826; (t115065 - ({ Value t115064 = get(r_51835, NM(470), SITE(77401)); (num(t115064) * num(get(get(get(j_51834, NM(524), SITE(77402)), NM(810), SITE(77403)), NM(500), SITE(77404)))); })); }));
continue;
}
}
Value q2_51836 = get(j_51834, NM(524), SITE(77405));
(void)({ const Value t115066 = self; const Value t115068 = get(t115066, NM(1416), SITE(77406)); const Value t115069 = add(t115068, Value(({ Value t115070 = get(q2_51836, NM(581), SITE(77407)); (num(t115070) * num(get(q2_51836, NM(1160), SITE(77408)))); }))); set(t115066, NM(1416), t115069, SITE(77409)); t115069; });
if (truthy(get(j_51834, NM(469), SITE(77410)))) {
{
(void)({ const Value t115071 = get(r_51835, NM(470), SITE(77411)); set(q2_51836, NM(169), t115071, SITE(77412)); t115071; });
(void)({ const Value t115072 = get(self, NM(94), SITE(77413)); set(q2_51836, NM(127), t115072, SITE(77414)); t115072; });
}
} else {
{
(void)({ const Value t115073 = get(r_51835, NM(470), SITE(77415)); set(q2_51836, NM(100), t115073, SITE(77416)); t115073; });
(void)({ const Value t115074 = get(self, NM(86), SITE(77417)); set(q2_51836, NM(6), t115074, SITE(77418)); t115074; });
}
}
(void)({ const Value t115075 = null; set(self, NM(1804), t115075, SITE(77419)); t115075; });
}
}
(void)({ const bool t115080 = !!truthy(({ const Value t115079 = ({ const Value t115077 = ({ const Value t115076 = get(self, NM(2670), SITE(77420)); truthy(t115076) ? t115076 : get(self, NM(2669), SITE(77421)); }); truthy(t115077) ? t115077 : get(self, NM(359), SITE(77422)); }); truthy(t115079) ? t115079 : ({ const Value t115078 = get(self, NM(1804), SITE(77423)); !truthy(t115078) ? t115078 : Value(!truthy(get(get(self, NM(1804), SITE(77424)), NM(469), SITE(77425)))); }); })); set(self, NM(891), Value(t115080), SITE(77426)); t115080; });
(void)({ const Value t115081 = null; set(self, NM(2670), t115081, SITE(77427)); t115081; });
(void)({ const double t115082 = 0.0; set(self, NM(2169), Value(t115082), SITE(77428)); t115082; });
(void)({ const Value t115083 = null; set(self, NM(359), t115083, SITE(77429)); t115083; });
(void)({ const double t115084 = 0.0; set(self, NM(1143), Value(t115084), SITE(77430)); t115084; });
if (((Jmod(num(get(self, NM(86), SITE(77431))), 40.0) == 0.0) || ({ Value t115085 = get(self, NM(1416), SITE(77432)); less(t115085, Value(G.MOST6_1254), 1); }))) {
{
for (Walk t115086(get(self, NM(413), SITE(77433))); t115086.next();) { const Value t115087 = listOf(t115086.now()); Value k_51837 = element(t115087, 0.0); Value q2_51838 = element(t115087, 1.0);
if (({ Value t115090 = get(q2_51838, NM(2676), SITE(77434)); less(t115090, Value(({ Value t115089 = get(self, NM(86), SITE(77435)); (num(t115089) - (({ Value t115088 = get(self, NM(1416), SITE(77436)); less(t115088, Value(G.MOST6_1254), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t115091 = self; ({ const Value t115092[] = {k_51837, q2_51838}; invoke(t115091, NM(881), SITE(77437), t115092, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 46946
Value w8285(const Call& c) { (void)c;   const Value P14_52261 = c.fn->held_()[0]; const bool west_52265 = truthy(c.fn->held_()[1]); const Value h4_52263 = c.fn->held_()[2]; const Value c2_52256 = c.fn->held_()[3]; const bool white2_52271 = truthy(c.fn->held_()[4]); const Value snow2_52272 = c.fn->held_()[5]; const Value L2_52258 = c.fn->held_()[6]; const Value K_52252 = c.fn->held_()[7];   
Value wall4_52284 = ({ const Value t116653[] = {(west_52265 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t116655 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t116655, double(i32((num(({ const Value t116654[] = {Value(1.0)}; call(h4_52263, undefined, t116654, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_52261, undefined, t116653, uint32_t(1)); });
(void)({ const Value t116656 = wall4_52284; set(c2_52256, NM(49), t116656, SITE(78812)); t116656; });
if (west_52265) {
{
(void)({ const Value t116657 = c2_52256; invoke(t116657, NM(132), SITE(78813), nullptr, uint32_t(0)); });
(void)({ const Value t116658 = c2_52256; ({ const Value t116659[] = {Value((-3.4)), Value(0.5)}; invoke(t116658, NM(139), SITE(78814), t116659, uint32_t(2)); }); });
(void)({ const Value t116660 = c2_52256; ({ const Value t116661[] = {Value((-3.4)), Value(2.3)}; invoke(t116660, NM(138), SITE(78815), t116661, uint32_t(2)); }); });
(void)({ const Value t116662 = c2_52256; ({ const Value t116663[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t116662, NM(322), SITE(78816), t116663, uint32_t(4)); }); });
(void)({ const Value t116664 = c2_52256; ({ const Value t116665[] = {Value(2.7), Value(2.8)}; invoke(t116664, NM(138), SITE(78817), t116665, uint32_t(2)); }); });
(void)({ const Value t116666 = c2_52256; ({ const Value t116667[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t116666, NM(322), SITE(78818), t116667, uint32_t(4)); }); });
(void)({ const Value t116668 = c2_52256; ({ const Value t116669[] = {Value(3.4), Value(0.5)}; invoke(t116668, NM(138), SITE(78819), t116669, uint32_t(2)); }); });
(void)({ const Value t116670 = c2_52256; invoke(t116670, NM(137), SITE(78820), nullptr, uint32_t(0)); });
(void)({ const Value t116671 = c2_52256; invoke(t116671, NM(134), SITE(78821), nullptr, uint32_t(0)); });
(void)({ const Value t116672 = c2_52256; invoke(t116672, NM(136), SITE(78822), nullptr, uint32_t(0)); });
(void)({ const Value t116674 = ({ const Value t116673[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_52261, undefined, t116673, uint32_t(1)); }); set(c2_52256, NM(49), t116674, SITE(78823)); t116674; });
(void)({ const Value t116675 = c2_52256; ({ const Value t116676[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116675, NM(235), SITE(78824), t116676, uint32_t(4)); }); });
(void)({ const Value t116677 = c2_52256; ({ const Value t116678[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116677, NM(235), SITE(78825), t116678, uint32_t(4)); }); });
(void)({ const Value t116679 = c2_52256; ({ const Value t116680[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t116679, NM(332), SITE(78826), t116680, uint32_t(4)); }); });
if (white2_52271) {
{
(void)({ const Value t116681 = snow2_52272; set(c2_52256, NM(49), t116681, SITE(78827)); t116681; });
(void)({ const Value t116682 = c2_52256; ({ const Value t116683[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t116682, NM(235), SITE(78828), t116683, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t116684 = c2_52256; invoke(t116684, NM(132), SITE(78829), nullptr, uint32_t(0)); });
(void)({ const Value t116685 = c2_52256; ({ const Value t116686[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t116685, NM(227), SITE(78830), t116686, uint32_t(4)); }); });
(void)({ const Value t116687 = c2_52256; invoke(t116687, NM(134), SITE(78831), nullptr, uint32_t(0)); });
(void)({ const Value t116688 = c2_52256; invoke(t116688, NM(136), SITE(78832), nullptr, uint32_t(0)); });
(void)({ const Value t116690 = ({ const Value t116689[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_52261, undefined, t116689, uint32_t(1)); }); set(c2_52256, NM(49), t116690, SITE(78833)); t116690; });
(void)({ const Value t116691 = c2_52256; invoke(t116691, NM(132), SITE(78834), nullptr, uint32_t(0)); });
(void)({ const Value t116692 = c2_52256; ({ const Value t116693[] = {Value((-2.0)), Value(2.05)}; invoke(t116692, NM(139), SITE(78835), t116693, uint32_t(2)); }); });
(void)({ const Value t116694 = c2_52256; ({ const Value t116695[] = {Value(0.0), Value(3.1)}; invoke(t116694, NM(138), SITE(78836), t116695, uint32_t(2)); }); });
(void)({ const Value t116696 = c2_52256; ({ const Value t116697[] = {Value(2.0), Value(2.05)}; invoke(t116696, NM(138), SITE(78837), t116697, uint32_t(2)); }); });
(void)({ const Value t116698 = c2_52256; invoke(t116698, NM(137), SITE(78838), nullptr, uint32_t(0)); });
(void)({ const Value t116699 = c2_52256; invoke(t116699, NM(134), SITE(78839), nullptr, uint32_t(0)); });
(void)({ const Value t116700 = snow2_52272; set(c2_52256, NM(49), t116700, SITE(78840)); t116700; });
(void)({ const Value t116701 = c2_52256; invoke(t116701, NM(134), SITE(78841), nullptr, uint32_t(0)); });
(void)({ const Value t116702 = c2_52256; invoke(t116702, NM(136), SITE(78842), nullptr, uint32_t(0)); });
(void)({ const Value t116707 = ((less(get(L2_52258, NM(179), SITE(78845)), Value(0.4), 1) && less(({ const Value t116706[] = {Value(2.0)}; call(h4_52263, undefined, t116706, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t116703 = K_52252; ({ const Value t116704[] = {get(K_52252, NM(584), SITE(78843)), Value(0.9)}; invoke(t116703, NM(188), SITE(78844), t116704, uint32_t(2)); }); }) : ({ const Value t116705[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_52261, undefined, t116705, uint32_t(1)); })); set(c2_52256, NM(49), t116707, SITE(78846)); t116707; });
(void)({ const Value t116708 = c2_52256; ({ const Value t116709[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116708, NM(235), SITE(78847), t116709, uint32_t(4)); }); });
(void)({ const Value t116710 = c2_52256; ({ const Value t116711[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116710, NM(332), SITE(78848), t116711, uint32_t(4)); }); });
(void)({ const Value t116712 = c2_52256; ({ const Value t116713[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t116712, NM(332), SITE(78849), t116713, uint32_t(4)); }); });
}
}
return undefined;
}
// function 47118
Value w8293(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_52256 = c.fn->held_()[0]; const Value P14_52261 = c.fn->held_()[1]; const Value h4_52263 = c.fn->held_()[2];   
return ({ const Value t116885 = self; ({ const Value t116886[] = {c2_52256, P14_52261, ({ const Value t116887[] = {Value(7.0)}; call(h4_52263, undefined, t116887, uint32_t(1)); }), Value(0.0)}; invoke(t116885, NM(2066), SITE(78941), t116886, uint32_t(4)); }); });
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
// get 48951
Value w8425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53514 = c[0]; 
double i_53515 = 0.0; bool same_53516 = !!truthy(get(self, NM(190), SITE(80778)));
for (Keys t119202(G.STEP6_1360); t119202.next();) { Value k_53518 = t119202.now();
{
Value v_53519 = element(q2_53514, k_53518);
if (equal(v_53519, ({ 0.0; undefined; }))) {
{
(i_53515 = (i_53515 + 1.0));
continue;
}
}
if (!(({ double t119204 = std::fabs((num(v_53519) - num(({ Value t119203 = get(self, NM(167), SITE(80779)); element(t119203, i_53515); })))); (t119204 * num(element(G.STEP6_1360, k_53518))); }) < 1.0)) {
{
(void)(same_53516 = false);
}
}
(i_53515 = (i_53515 + 1.0));
}
}
double s2_53517 = (std::log(Jmax(30.0, num(({ const Value t119205 = get(q2_53514, NM(157), SITE(80780)); !t119205.none() ? t119205 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_53517 - num(({ Value t119206 = get(self, NM(167), SITE(80781)); element(t119206, i_53515); })))) < 1.0)) {
(void)(same_53516 = false);
}
if ((({ Value t119208 = ({ Value t119207 = get(self, NM(167), SITE(80782)); element(t119207, (i_53515 + 1.0)); }); !equal(t119208, get(q2_53514, NM(72), SITE(80783))); }) || ({ Value t119210 = ({ Value t119209 = get(self, NM(167), SITE(80784)); element(t119209, (i_53515 + 2.0)); }); !equal(t119210, get(q2_53514, NM(411), SITE(80785))); }))) {
(void)(same_53516 = false);
}
if (same_53516) {
return get(self, NM(190), SITE(80786));
}
(void)(i_53515 = 0.0);
for (Keys t119211(G.STEP6_1360); t119211.next();) { Value k_53520 = t119211.now();
(void)({ Value t119214 = get(self, NM(167), SITE(80787)); double t119215 = ({ const double t119212 = i_53515; i_53515 = (t119212 + 1.0); t119212; }); ({ const Value t119213 = element(q2_53514, k_53520); put(t119214, Value(t119215), t119213); t119213; }); });
}
(void)({ Value t119217 = get(self, NM(167), SITE(80788)); ({ const double t119216 = s2_53517; put(t119217, Value(i_53515), Value(t119216)); t119216; }); });
(void)({ Value t119219 = get(self, NM(167), SITE(80790)); double t119220 = (i_53515 + 1.0); ({ const Value t119218 = get(q2_53514, NM(72), SITE(80789)); put(t119219, Value(t119220), t119218); t119218; }); });
(void)({ Value t119222 = get(self, NM(167), SITE(80792)); double t119223 = (i_53515 + 2.0); ({ const Value t119221 = get(q2_53514, NM(411), SITE(80791)); put(t119222, Value(t119223), t119221); t119221; }); });
(void)({ const Value t119225 = f1832(({ Obj* t119224 = object(2); copyInto(t119224, q2_53514); t119224->put(NM(1283), get(self, NM(1283), SITE(80793))); Value{t119224}; })); set(self, NM(190), t119225, SITE(80794)); t119225; });
(void)({ Value t119231 = get(self, NM(190), SITE(80797)); ({ const double t119230 = ({ const Value t119226 = self; const Value t119228 = get(t119226, NM(86), SITE(80795)); const double t119229 = (num(t119228) + 1.0); set(t119226, NM(86), Value(t119229), SITE(80796)); t119229; }); set(t119231, NM(86), Value(t119230), SITE(80798)); t119230; }); });
return get(self, NM(190), SITE(80799));
}
// kept4 48996
Value w8433(const Call& c) { (void)c;     Value K_53534 = c[0]; Value key7_53535 = c[1]; Value x_53536 = c[2]; Value y_53537 = c[3]; Value m3_53538 = c[4]; Value box10_53539 = c[5]; Value paint4_53540 = c[6]; Value mk_53541 = c[7]; 
return (truthy(get(K_53534, NM(606), SITE(80824))) ? ({ const Value t119258 = K_53534; ({ const Value t119259[] = {key7_53535, x_53536, y_53537, m3_53538, box10_53539, paint4_53540, mk_53541}; invoke(t119258, NM(606), SITE(80823), t119259, uint32_t(7)); }); }) : ({ const Value t119260[] = {K_53534, ({ const Value t119261[] = {K_53534}; call(mk_53541, undefined, t119261, uint32_t(1)); })}; call(paint4_53540, undefined, t119260, uint32_t(2)); }));
}
// villa 53927
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value K_54075 = c[0]; Value i_54076 = c[1]; Value T4_54077 = c[2]; 
Value A3_54078 = ({ const Value t120339[] = {K_54075, i_54076, T4_54077, Value(20.0)}; call(G.across_1448, undefined, t120339, uint32_t(4)); });
if (!truthy(A3_54078)) {
return undefined;
}
Value P14_54079 = ({ const Value t120340[] = {K_54075, ({ Obj* t120341 = object(2); copyInto(t120341, get(A3_54078, NM(798), SITE(81521))); t120341->put(NM(191), Value((num(get(get(A3_54078, NM(798), SITE(81522)), NM(191), SITE(81523))) * 1.15))); Value{t120341}; }), made(SHAPE(171), {Value((less(({ const Value t120342 = T4_54077; ({ const Value t120343[] = {Value(1.0)}; invoke(t120342, NM(97), SITE(81524), t120343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120340, uint32_t(3)); }); Value q2_54080 = ({ Value t120346 = G.SKIN3_1443; element(t120346, double(i32((num(({ const Value t120344 = T4_54077; ({ const Value t120345[] = {Value(2.0)}; invoke(t120344, NM(97), SITE(81525), t120345, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_54081 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t120347 = P14_54079; ({ const Value t120348[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1445}; invoke(t120347, NM(204), SITE(81526), t120348, uint32_t(5)); }); });
(void)({ const Value t120349 = P14_54079; ({ const Value t120350[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t120349, NM(204), SITE(81527), t120350, uint32_t(5)); }); });
(void)({ const Value t120351 = P14_54079; ({ const Value t120352[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_54081, Value(Jmax(1.0, (0.8 * num(get(P14_54079, NM(191), SITE(81528))))))}; invoke(t120351, NM(205), SITE(81529), t120352, uint32_t(3)); }); });
(void)({ const Value t120353 = P14_54079; ({ const Value t120354[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_54080}; invoke(t120353, NM(204), SITE(81530), t120354, uint32_t(5)); }); });
(void)({ const Value t120355 = P14_54079; ({ const Value t120356[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_54076, NM(72), SITE(81531))}; invoke(t120355, NM(214), SITE(81532), t120356, uint32_t(9)); }); });
(void)({ const Value t120357 = P14_54079; ({ const Value t120358[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_54076, NM(72), SITE(81533)), Value(3.0))}; invoke(t120357, NM(214), SITE(81534), t120358, uint32_t(9)); }); });
(void)({ const Value t120359 = P14_54079; ({ const Value t120360[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_54076, NM(72), SITE(81535)), Value(4.0))}; invoke(t120359, NM(214), SITE(81536), t120360, uint32_t(9)); }); });
(void)({ const Value t120361 = P14_54079; ({ const Value t120362[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t120363 = P14_54079; ({ const Value t120364[] = {G.TERRA_1444}; invoke(t120363, NM(209), SITE(81537), t120364, uint32_t(1)); }); })}; invoke(t120361, NM(203), SITE(81538), t120362, uint32_t(2)); }); });
(void)({ const Value t120365 = P14_54079; ({ const Value t120366[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_54080}; invoke(t120365, NM(204), SITE(81539), t120366, uint32_t(5)); }); });
(void)({ const Value t120367 = P14_54079; ({ const Value t120368[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t120369 = P14_54079; ({ const Value t120370[] = {G.TERRA_1444}; invoke(t120369, NM(209), SITE(81540), t120370, uint32_t(1)); }); })}; invoke(t120367, NM(203), SITE(81541), t120368, uint32_t(2)); }); });
{ double e_54082 = 0.0;
for (; (e_54082 < 5.0); (e_54082 = (e_54082 + 1.0))) {
(void)({ const Value t120372 = P14_54079; ({ const Value t120373[] = {listed({listed({Value(((-7.0) + (e_54082 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_54082 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_54082 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_54082 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_54082 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t120372, NM(203), SITE(81542), t120373, uint32_t(3)); }); });
} }
(void)({ const Value t120374 = P14_54079; ({ const Value t120375[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_54081, Value(1.0)}; invoke(t120374, NM(205), SITE(81543), t120375, uint32_t(3)); }); });
for (Walk t120376(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t120376.next();) { const Value t120377 = listOf(t120376.now()); Value a2_54083 = element(t120377, 0.0); Value h4_54084 = element(t120377, 1.0);
(void)({ const Value t120378[] = {P14_54079, a2_54083, Value(7.0), h4_54084, Value(double(i32(num(a2_54083)) & i32(3.0)))}; call(G.cypress_1451, undefined, t120378, uint32_t(5)); });
}
for (Walk t120379(listed({Value((-25.0)), Value(24.0)})); t120379.next();) { Value a2_54085 = t120379.now();
(void)({ const Value t120380[] = {P14_54079, a2_54085, Value(8.0), Value(9.0), Value(double(i32(num(a2_54085)) & i32(7.0)))}; call(G.palm_1452, undefined, t120380, uint32_t(5)); });
}
(void)({ const Value t120381 = P14_54079; ({ const Value t120382[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(70), Value(1.0)}; invoke(t120381, NM(221), SITE(81544), t120382, uint32_t(5)); }); });
(void)({ const Value t120383 = P14_54079; ({ const Value t120384[] = {Value(56.0), Value(0.0), Value(23.0), TX(70), Value(3.0)}; invoke(t120383, NM(221), SITE(81545), t120384, uint32_t(5)); }); });
(void)({ const Value t120385 = P14_54079; ({ const Value t120386[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t120385, NM(212), SITE(81546), t120386, uint32_t(3)); }); });
{ double e_54086 = 0.0;
for (; (e_54086 < 8.0); (e_54086 = (e_54086 + 1.0))) {
(void)({ const Value t120388 = P14_54079; ({ const Value t120389[] = {Value(((-42.0) + (e_54086 * 12.0))), Value(6.0), Value(1.5), G.WARM3_262, Value(0.9)}; invoke(t120388, NM(217), SITE(81547), t120389, uint32_t(5)); }); });
} }
(void)({ const Value t120390[] = {K_54075, P14_54079, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_273, undefined, t120390, uint32_t(6)); });
return undefined;
}
// function 54262
Value w8545(const Call& c) { (void)c;     const Value t121059 = listOf(c[0]); Value x_54284 = element(t121059, 0.0); Value y_54285 = element(t121059, 1.0); 
return listed({x_54284, y_54285});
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
// low3 56659
Value w8805(const Call& c) { (void)c;     Value g_55475 = c[0]; Value w_55476 = c[1]; 
(void)({ const Value t123760 = listed({listed({Value(((-0.1) * num(w_55476))), Value(0.0)}), listed({Value(((-0.7) * num(w_55476))), Value(0.34)}), listed({Value(((-0.62) * num(w_55476))), Value(0.68)}), listed({Value(((-0.2) * num(w_55476))), Value(0.95)}), listed({Value((0.24 * num(w_55476))), Value(1.0)}), listed({Value((0.66 * num(w_55476))), Value(0.7)}), listed({Value((0.72 * num(w_55476))), Value(0.36)}), listed({Value((0.1 * num(w_55476))), Value(0.0)})}); set(g_55475, NM(305), t123760, SITE(83660)); t123760; });
return g_55475;
}
// function 58080
Value w8929(const Call& c) { (void)c;   const Value a2_56228 = c.fn->held_()[0];  Value e_56229 = c[0]; 
return listed({listed({Value((num(a2_56228) - (std::cos((num(e_56229) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_56229) * 0.785)) * 0.6)))}), listed({add(a2_56228, Value((std::cos((num(e_56229) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_56229) * 0.785)) * 0.6)))})});
}
// function 58893
Value w8998(const Call& c) { (void)c;   const Value t_56517 = c.fn->held_()[0]; const double room7_56519 = num(c.fn->held_()[1]); const Value busy3_56520 = c.fn->held_()[2];  const Value t126518 = listOf(c[0]); Value h4_56525 = element(t126518, 0.0); const Value t126519 = listOf(element(t126518, 1.0)); Value what_56526 = element(t126519, 0.0); Value z_56527 = element(t126519, 1.0); Value i_56528 = c[1]; 
Value s2_56529 = ({ Value t126521 = add(get(t_56517, NM(81), SITE(85327)), Value(350.0)); add(t126521, Value((room7_56519 * num(({ Value t126520 = add(i_56528, Value(0.3)); add(t126520, Value((0.4 * num(h4_56525)))); }))))); });
for (Walk t126522(busy3_56520); t126522.next();) { Value q2_56530 = t126522.now();
if ((std::fabs(({ Value t126523 = get(q2_56530, NM(81), SITE(85328)); (num(t126523) - num(s2_56529)); })) < 190.0)) {
(void)(s2_56529 = ({ Value t126525 = get(q2_56530, NM(81), SITE(85329)); add(t126525, Value((({ Value t126524 = s2_56529; less(t126524, get(q2_56530, NM(81), SITE(85330)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1482), {what_56526, z_56527, s2_56529, Value(double(i32((num(h4_56525) * 10000.0)) | i32(0.0))), TX(159)});
}
// summer2 59200
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value e_56595 = c[0]; 
return ({ const bool t126633 = (less(get(e_56595, NM(301), SITE(85438)), Value(130.0), 1) && less(get(e_56595, NM(301), SITE(85439)), Value(270.0), 0)); !t126633 ? Value(t126633) : ({ const Value t126632[] = {e_56595}; call(G.dry_1679, undefined, t126632, uint32_t(1)); }); });
}
// species 59460
Value w9039(const Call& c) { (void)c;     Value r_56616 = c[0]; Value d_56617 = c[1]; Value H5_56618 = c[2]; 
return (less(r_56616, Value(0.66), 0) ? listed({TX(6945), Value(9.0), Value(19.0)}) : (less(r_56616, Value(0.84), 0) ? listed({TX(90), Value(9.0), Value(20.0)}) : (less(r_56616, Value(0.92), 0) ? listed({TX(1684), Value(0.4), Value(1.0)}) : listed({TX(95), Value(0.7), Value(2.6)}))));
}
// function 61431
Value w9196(const Call& c) { (void)c;   const Value K_57523 = c.fn->held_()[0]; const Value i_57524 = c.fn->held_()[1];  Value X_57531 = c[0]; 
return ({ const Value t129047 = get(K_57523, NM(62), SITE(86852)); ({ const Value t129048[] = {X_57531, Value((num(get(i_57524, NM(74), SITE(86853))) - 1.0))}; invoke(t129047, NM(6), SITE(86854), t129048, uint32_t(2)); }); });
}
// day7 61662
Value w9223(const Call& c) { (void)c;     Value K_57670 = c[0]; 
return Value(less(get(get(K_57670, NM(190), SITE(87113)), NM(321), SITE(87114)), Value((-2.0)), 1));
}
// roadcyclists 62417
Value w9314(const Call& c) { Globals& G = *now_; (void)c;     Value K_58175 = c[0]; Value q2_58176 = c[1]; Value T4_58177 = c[2]; 
Value P14_58178 = f89(K_58175, T4_58177, undefined);
(void)({ const Value t130622 = P14_58178; ({ const Value t130623[] = {({ Arr* t130624 = array(2); t130624->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t130624, ({ const Value t130625 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t130626[] = {Value(function(w9315, "", 1, {}, 2))}; invoke(t130625, NM(41), SITE(87872), t130626, uint32_t(1)); }); })); Value{t130624}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_58177, NM(191), SITE(87873))))))}; invoke(t130622, NM(205), SITE(87874), t130623, uint32_t(3)); }); });
{ double e_58180 = 0.0;
for (; (e_58180 < 3.0); (e_58180 = (e_58180 + 1.0))) {
{
double a2_58181 = ((-2.4) + (e_58180 * 2.2));
(void)({ const Value t130628 = P14_58178; ({ const Value t130629[] = {Value((a2_58181 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t130628, NM(207), SITE(87875), t130629, uint32_t(4)); }); });
(void)({ const Value t130630 = P14_58178; ({ const Value t130631[] = {Value((a2_58181 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t130630, NM(207), SITE(87876), t130631, uint32_t(4)); }); });
(void)({ const Value t130632 = P14_58178; ({ const Value t130633[] = {listed({listed({listed({Value((a2_58181 - 0.5)), Value(0.34)}), listed({Value((a2_58181 - 0.15)), Value(0.85)}), listed({Value((a2_58181 + 0.38)), Value(0.85)}), listed({Value((a2_58181 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_58181 - 0.15)), Value(0.85)}), listed({Value(a2_58181), Value(0.32)}), listed({Value((a2_58181 + 0.38)), Value(0.85)})})}), ({ Value t130634 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t130634, e_58180); }), Value(1.4)}; invoke(t130632, NM(205), SITE(87877), t130633, uint32_t(3)); }); });
(void)({ const Value t130635 = P14_58178; ({ const Value t130636[] = {listed({listed({listed({Value((a2_58181 - 0.15)), Value(0.85)}), listed({Value((a2_58181 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_58181 - 0.3)), Value(0.98)}), listed({Value((a2_58181 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_58181 + 0.38)), Value(0.85)}), listed({Value((a2_58181 + 0.36)), Value(0.98)}), listed({Value((a2_58181 + 0.54)), Value(0.96)}), listed({Value((a2_58181 + 0.52)), Value(0.84)})})}), get(P14_58178, NM(196), SITE(87878)), Value(1.1)}; invoke(t130635, NM(205), SITE(87879), t130636, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t130637[] = {K_58175}; call(G.out4_1740, undefined, t130637, uint32_t(1)); }))) {
{
(void)({ const Value t130638[] = {K_58175, q2_58176, Value(4.0), made(SHAPE(1541), {Value((-1.0)), TX(606), Value(4.0), TX(7067), TX(6602)})}; call(G.one4_1743, undefined, t130638, uint32_t(4)); });
(void)({ const Value t130639[] = {K_58175, q2_58176, Value(4.9), made(SHAPE(1542), {Value((-1.0)), Value(4.0), TX(7068), TX(7069)}), Value(1.0)}; call(G.one4_1743, undefined, t130639, uint32_t(5)); });
(void)({ const Value t130640[] = {K_58175, q2_58176, Value((-4.0)), made(SHAPE(1543), {Value(1.0), TX(46), Value(4.0), TX(6117)}), Value(2.0)}; call(G.one4_1743, undefined, t130640, uint32_t(5)); });
}
}
return undefined;
}
// blast 62609
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value K_58285 = c[0]; Value q2_58286 = c[1]; Value T4_58287 = c[2]; 
double t_58288 = Jmod(num(({ Value t130900 = get(K_58285, NM(94), SITE(88041)); add(t130900, Value((num(({ const Value t130898 = T4_58287; ({ const Value t130899[] = {Value(1.0)}; invoke(t130898, NM(97), SITE(88042), t130899, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_58289 = get(T4_58287, NM(0), SITE(88043)); Value m3_58290 = get(T4_58287, NM(191), SITE(88044));
if ((t_58288 > 30.0)) {
return undefined;
}
Value col_58291 = ({ const Value t130901 = K_58285; ({ const Value t130902[] = {get(get(K_58285, NM(190), SITE(88045)), NM(238), SITE(88046)), ({ const Value t130903 = get(K_58285, NM(190), SITE(88047)); ({ const Value t130904[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t130903, NM(229), SITE(88048), t130904, uint32_t(1)); }); }), Value(0.7)}; invoke(t130901, NM(189), SITE(88049), t130902, uint32_t(3)); }); });
{ double e_58292 = 0.0;
for (; (e_58292 < 9.0); (e_58292 = (e_58292 + 1.0))) {
{
Value u_58293 = ({ const Value t130906[] = {Value(((t_58288 - (e_58292 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t130906, uint32_t(3)); });
if (less(u_58293, Value(0.0), 2)) {
continue;
}
double h4_58294 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_58293) * 3.4))), 3.0))); double a2_58295 = ((e_58292 - 4.0) * 15.0);
(void)({ Value t130911 = get(K_58285, NM(99), SITE(88050)); Value t130912 = add(x_58289, Value(((a2_58295 + (26.0 * num(u_58293))) * num(m3_58290)))); double t130913 = ({ Value t130908 = get(T4_58287, NM(33), SITE(88051)); (num(t130908) - ((6.0 + (h4_58294 * (0.7 + (0.5 * num(({ const Value t130907[] = {Value(e_58292), Value(3.0)}; call(G.hash_29, undefined, t130907, uint32_t(2)); })))))) * num(m3_58290))); }); double t130914 = ((9.0 + (22.0 * num(u_58293))) * num(m3_58290)); double t130915 = ({ double t130910 = (0.62 * (1.0 - num(u_58293))); (t130910 * num(({ const Value t130909[] = {u_58293, Value(0.0), Value(0.02)}; call(G.ease_28, undefined, t130909, uint32_t(3)); }))); }); f52(t130911, t130912, Value(t130913), t130914, col_58291, Value(t130915), Value(e_58292)); });
}
} }
return undefined;
}
// protea 64404
Value w9512(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132930[] = {Value(5.0), G.protea_1815}; call(G.set5_1792, undefined, t132930, uint32_t(2)); });
}
// rhinos 64847
Value w9572(const Call& c) { Globals& G = *now_; (void)c;     Value K_59453 = c[0]; Value q2_59454 = c[1]; Value T4_59455 = c[2]; 
(void)({ Value t133300 = ({ const Value t133299[] = {T4_59455, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133299, uint32_t(4)); }); f2459(K_59453, q2_59454, T4_59455, TX(7178), t133300, 11.0, made(SHAPE(1571), {Value(1.4), Value(0.3)})); });
return undefined;
}
// cheetah 64850
Value w9573(const Call& c) { Globals& G = *now_; (void)c;     Value K_59456 = c[0]; Value q2_59457 = c[1]; Value T4_59458 = c[2]; 
Value P14_59459 = ({ const Value t133301[] = {K_59456, q2_59457, T4_59458}; call(G.straight2_1836, undefined, t133301, uint32_t(3)); });
(void)({ const Value t133302 = P14_59459; ({ const Value t133303[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t133304 = T4_59458; ({ const Value t133305[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t133304, NM(134), SITE(89377), t133305, uint32_t(1)); }); })}; invoke(t133302, NM(203), SITE(89378), t133303, uint32_t(2)); }); });
(void)({ const Value t133306 = K_59456; ({ const Value t133307[] = {TX(7179), get(q2_59457, NM(81), SITE(89379)), get(q2_59457, NM(74), SITE(89380)), made(SHAPE(1582), {Value((less(({ const Value t133308 = T4_59458; ({ const Value t133309[] = {Value(3.0)}; invoke(t133308, NM(97), SITE(89381), t133309, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t133310 = P14_59459; ({ const Value t133311[] = {Value(0.92)}; invoke(t133310, NM(198), SITE(89382), t133311, uint32_t(1)); }); }), Value((num(get(K_59456, NM(94), SITE(89383))) * 0.7))})}; invoke(t133306, NM(914), SITE(89384), t133307, uint32_t(4)); }); });
return undefined;
}
// boardgame 65123
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value K_59678 = c[0]; Value q2_59679 = c[1]; Value T4_59680 = c[2]; 
Value P14_59681 = ({ const Value t133986[] = {K_59678, q2_59679, T4_59680}; call(G.straight2_1836, undefined, t133986, uint32_t(3)); });
(void)({ const Value t133987 = K_59678; ({ const Value t133988[] = {Value((num(get(q2_59679, NM(81), SITE(89813))) - 0.8)), get(q2_59679, NM(74), SITE(89814)), ({ Obj* t133989 = object(4); copyInto(t133989, ({ const Value t133990 = K_59678; ({ const Value t133991[] = {get(q2_59679, NM(78), SITE(89815))}; invoke(t133990, NM(323), SITE(89816), t133991, uint32_t(1)); }); })); t133989->put(NM(84), TX(847)); t133989->put(NM(512), TX(909)); t133989->put(NM(85), Value(1.0)); Value{t133989}; })}; invoke(t133987, NM(96), SITE(89817), t133988, uint32_t(3)); }); });
(void)({ const Value t133992 = K_59678; ({ const Value t133993[] = {add(get(q2_59679, NM(81), SITE(89818)), Value(0.9)), get(q2_59679, NM(74), SITE(89819)), ({ Obj* t133994 = object(6); copyInto(t133994, ({ const Value t133995 = K_59678; ({ const Value t133996[] = {add(get(q2_59679, NM(78), SITE(89820)), Value(1.0))}; invoke(t133995, NM(323), SITE(89821), t133996, uint32_t(1)); }); })); t133994->put(NM(84), TX(847)); t133994->put(NM(512), TX(909)); t133994->put(NM(85), Value((-1.0))); t133994->put(NM(115), Value(2.0)); t133994->put(NM(116), TX(723)); Value{t133994}; })}; invoke(t133992, NM(96), SITE(89822), t133993, uint32_t(3)); }); });
(void)({ const Value t133997 = P14_59681; ({ const Value t133998[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t133999 = T4_59680; ({ const Value t134000[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t133999, NM(134), SITE(89823), t134000, uint32_t(1)); }); })}; invoke(t133997, NM(204), SITE(89824), t133998, uint32_t(5)); }); });
(void)({ const Value t134001 = P14_59681; ({ const Value t134002[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_59680, NM(196), SITE(89825)), Value(1.6)}; invoke(t134001, NM(205), SITE(89826), t134002, uint32_t(3)); }); });
{ double e_59682 = 0.0;
for (; (e_59682 < 4.0); (e_59682 = (e_59682 + 1.0))) {
(void)({ const Value t134004 = P14_59681; ({ const Value t134005[] = {Value(((-0.28) + (e_59682 * 0.2))), Value(0.63), Value(0.035), ({ const Value t134006 = T4_59680; ({ const Value t134007[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t134006, NM(134), SITE(89827), t134007, uint32_t(1)); }); })}; invoke(t134004, NM(207), SITE(89828), t134005, uint32_t(4)); }); });
} }
{ double j_59683 = 0.0;
for (; (j_59683 < 2.0); (j_59683 = (j_59683 + 1.0))) {
(void)({ const Value t134009 = K_59678; ({ const Value t134010[] = {Value(({ double t134011 = (num(get(q2_59679, NM(81), SITE(89829))) - 0.4); (t134011 + (j_59683 * 1.0)); })), add(get(q2_59679, NM(74), SITE(89830)), Value(0.8)), ({ Obj* t134012 = object(1); copyInto(t134012, ({ const Value t134013 = K_59678; ({ const Value t134014[] = {({ Value t134015 = add(get(q2_59679, NM(78), SITE(89831)), Value(2.0)); add(t134015, Value(j_59683)); })}; invoke(t134013, NM(323), SITE(89832), t134014, uint32_t(1)); }); })); Value{t134012}; })}; invoke(t134009, NM(96), SITE(89833), t134010, uint32_t(3)); }); });
} }
return undefined;
}
// bank3 66541
Value w9732(const Call& c) { (void)c;     Value K_60361 = c[0]; Value i_60362 = c[1]; Value T4_60363 = c[2]; Value w_60364 = c[3]; 
const Value t136164 = K_60361; needObject(t136164); Value c2_60365 = get(t136164, NM(99), SITE(91278)); Value m3_60366 = get(T4_60363, NM(191), SITE(91279)); double n3_60367 = 8.0; Value low9_60369 = ({ const Value t136165 = global(NM(126), SITE(91280)); ({ const Value t136166[] = {made(SHAPE(9), {Value((n3_60367 + 1.0))}), Value(function(w9734, "", 2, {K_60361, i_60362, T4_60363, w_60364, Value(n3_60367)}, 2))}; invoke(t136165, NM(127), SITE(91281), t136166, uint32_t(2)); }); });
if (({ Value t136169 = ({ const Value t136167 = global(NM(39), SITE(91282)); ({ Arr* t136168 = array(1); spread(t136168, low9_60369); const Value t136168r = invoke(t136167, NM(252), SITE(91283), t136168->a, uint32_t(t136168->n)); keep(t136168); t136168r; }); }); less(t136169, Value((0.35 * num(m3_60366))), 0); })) {
return undefined;
}
double l_60370 = (Jmax(0.0, num(element(low9_60369, 0.0))) / num(m3_60366)); double r_60371 = (Jmax(0.0, num(element(low9_60369, n3_60367))) / num(m3_60366));
(void)({ const Value t136170 = c2_60365; invoke(t136170, NM(132), SITE(91284), nullptr, uint32_t(0)); });
(void)({ const Value t136171 = c2_60365; ({ const Value t136172[] = {Value(({ Value t136173 = get(T4_60363, NM(76), SITE(91285)); (num(t136173) - (num(w_60364) * num(m3_60366))); })), get(T4_60363, NM(33), SITE(91286))}; invoke(t136171, NM(139), SITE(91287), t136172, uint32_t(2)); }); });
(void)({ const Value t136174 = c2_60365; ({ const Value t136175[] = {({ Value t136176 = get(T4_60363, NM(76), SITE(91288)); add(t136176, Value((num(w_60364) * num(m3_60366)))); }), get(T4_60363, NM(33), SITE(91289))}; invoke(t136174, NM(138), SITE(91290), t136175, uint32_t(2)); }); });
(void)({ const Value t136177 = c2_60365; ({ const Value t136178[] = {({ Value t136179 = get(T4_60363, NM(76), SITE(91291)); add(t136179, Value((num(add(w_60364, Value((1.4 * (r_60371 + 8.0))))) * num(m3_60366)))); }), ({ Value t136180 = get(T4_60363, NM(33), SITE(91292)); add(t136180, Value(((r_60371 + 8.0) * num(m3_60366)))); })}; invoke(t136177, NM(138), SITE(91293), t136178, uint32_t(2)); }); });
{ double e_60375 = n3_60367;
for (; (e_60375 >= 0.0); (e_60375 = (e_60375 - 1.0))) {
(void)({ const Value t136182 = c2_60365; ({ const Value t136183[] = {({ Value t136185 = get(T4_60363, NM(76), SITE(91294)); add(t136185, Value((({ double t136184 = f9733(Value(e_60375), i_60362, w_60364, n3_60367); (t136184 - num(get(i_60362, NM(81), SITE(91295)))); }) * num(m3_60366)))); }), ({ Value t136187 = ({ Value t136186 = get(T4_60363, NM(33), SITE(91296)); add(t136186, Value(Jmax(0.0, num(element(low9_60369, e_60375))))); }); add(t136187, Value((8.0 * num(m3_60366)))); })}; invoke(t136182, NM(138), SITE(91297), t136183, uint32_t(2)); }); });
} }
(void)({ const Value t136188 = c2_60365; ({ const Value t136189[] = {Value(({ Value t136190 = get(T4_60363, NM(76), SITE(91298)); (num(t136190) - (num(add(w_60364, Value((1.4 * (l_60370 + 8.0))))) * num(m3_60366))); })), ({ Value t136191 = get(T4_60363, NM(33), SITE(91299)); add(t136191, Value(((l_60370 + 8.0) * num(m3_60366)))); })}; invoke(t136188, NM(138), SITE(91300), t136189, uint32_t(2)); }); });
(void)({ const Value t136192 = c2_60365; invoke(t136192, NM(137), SITE(91301), nullptr, uint32_t(0)); });
(void)({ const Value t136193 = get(T4_60363, NM(1106), SITE(91302)); set(c2_60365, NM(49), t136193, SITE(91303)); t136193; });
(void)({ const Value t136194 = c2_60365; invoke(t136194, NM(134), SITE(91304), nullptr, uint32_t(0)); });
(void)({ const Value t136197 = ({ const Value t136195 = K_60361; ({ const Value t136196[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t136195, NM(188), SITE(91305), t136196, uint32_t(2)); }); }); set(c2_60365, NM(49), t136197, SITE(91306)); t136197; });
(void)({ const Value t136198 = c2_60365; invoke(t136198, NM(134), SITE(91307), nullptr, uint32_t(0)); });
return undefined;
}
// function 66971
Value w9804(const Call& c) { (void)c;   const Value P14_60581 = c.fn->held_()[0]; const Value mat5_60582 = c.fn->held_()[1]; const Value S37_60580 = c.fn->held_()[2];   
(void)({ const Value t136779 = P14_60581; ({ const Value t136780[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t136781[] = {listed({Value(112.0), Value(148.0), Value(88.0)})}; call(mat5_60582, undefined, t136781, uint32_t(1)); }), Value(false)}; invoke(t136779, NM(204), SITE(91660), t136780, uint32_t(6)); }); });
{ double e_60584 = 0.0;
for (; (e_60584 < 8.0); (e_60584 = (e_60584 + 1.0))) {
{
double x_60585 = ((-1.45) + (e_60584 * 0.41)); Value q2_60586 = ({ Value t136784 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t136784, Jmod(num(({ double t136783 = e_60584; add(Value(t136783), get(S37_60580, NM(78), SITE(91661))); })), 3.0)); });
(void)({ const Value t136785 = P14_60581; ({ const Value t136786[] = {listed({listed({Value((x_60585 - 0.19)), Value(0.82)}), listed({Value((x_60585 - 0.05)), Value(0.92)}), listed({Value((x_60585 + 0.12)), Value(0.84)}), listed({Value((x_60585 + 0.2)), Value(0.92)}), listed({Value((x_60585 + 0.2)), Value(0.76)}), listed({Value((x_60585 + 0.12)), Value(0.8)}), listed({Value((x_60585 - 0.05)), Value(0.75)})}), ({ const Value t136787[] = {q2_60586}; call(mat5_60582, undefined, t136787, uint32_t(1)); })}; invoke(t136785, NM(203), SITE(91662), t136786, uint32_t(2)); }); });
}
} }
(void)f2525(S37_60580, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// turned 67356
Value w9854(const Call& c) { (void)c;     Value l_60764 = c[0]; 
double a2_60765 = 0.0;
{ double i_60766 = 0.0;
for (; ({ double t137259 = i_60766; less(Value(t137259), lengthOf(l_60764, SITE(91956)), 0); }); (i_60766 = (i_60766 + 1.0))) {
{
Value p_60767 = element(l_60764, i_60766); Value q2_60768 = element(l_60764, ({ double t137260 = (i_60766 + 1.0); Jmod(t137260, num(lengthOf(l_60764, SITE(91957)))); }));
(void)(a2_60765 = ({ double t137264 = a2_60765; (t137264 + ({ double t137263 = ({ Value t137261 = element(p_60767, 0.0); (num(t137261) * num(element(q2_60768, 1.0))); }); (t137263 - ({ Value t137262 = element(q2_60768, 0.0); (num(t137262) * num(element(p_60767, 1.0))); })); })); }));
}
} }
return ((a2_60765 < 0.0) ? ({ const Value t137266 = ({ const Value t137265 = l_60764; invoke(t137265, NM(187), SITE(91958), nullptr, uint32_t(0)); }); invoke(t137266, NM(177), SITE(91959), nullptr, uint32_t(0)); }) : l_60764);
}
// lampRow 68250
Value w9897(const Call& c) { Globals& G = *now_; (void)c;     Value K_60994 = c[0]; Value P14_60995 = c[1]; Value l_60996 = c[2]; Value q2_60997 = c[3]; Value t137664 = c[4]; if (t137664.undef()) t137664 = Value(1.0); Value a2_60998 = t137664; Value t137665 = c[5]; if (t137665.undef()) t137665 = Value(0.9); Value r_60999 = t137665; 
Value n3_61000 = get(get(K_60994, NM(190), SITE(92159)), NM(179), SITE(92160));
if (less(n3_61000, Value(0.01), 0)) {
return undefined;
}
const Value t137666 = K_60994; needObject(t137666); Value c2_61001 = get(t137666, NM(99), SITE(92161)); Value w_61002 = ({ const Value t137667[] = {Value((0.14 * num(get(P14_60995, NM(191), SITE(92162))))), Value(1.2), Value(2.6)}; call(G.clamp_25, undefined, t137667, uint32_t(3)); });
for (Walk t137668(l_60996); t137668.next();) { const Value t137669 = listOf(t137668.now()); Value x_61003 = element(t137669, 0.0); Value y_61004 = element(t137669, 1.0);
{
if (truthy(r_60999)) {
(void)({ const Value t137670[] = {K_60994, ({ const Value t137671 = P14_60995; ({ const Value t137672[] = {x_61003}; invoke(t137671, NM(76), SITE(92163), t137672, uint32_t(1)); }); }), ({ const Value t137673 = P14_60995; ({ const Value t137674[] = {y_61004}; invoke(t137673, NM(198), SITE(92164), t137674, uint32_t(1)); }); }), Value(((num(r_60999) * num(get(P14_60995, NM(191), SITE(92165)))) + 3.0)), q2_60997, Value(((0.32 * num(n3_61000)) * num(a2_60998)))}; call(G.glow2_1917, undefined, t137670, uint32_t(6)); });
}
(void)({ const Value t137679 = ({ const Value t137675 = K_60994; ({ const Value t137676[] = {({ const Value t137677 = K_60994; ({ const Value t137678[] = {q2_60997, G.WHITE12_1906, Value(0.3)}; invoke(t137677, NM(189), SITE(92166), t137678, uint32_t(3)); }); }), Value((num(n3_61000) * num(a2_60998)))}; invoke(t137675, NM(188), SITE(92167), t137676, uint32_t(2)); }); }); set(c2_61001, NM(49), t137679, SITE(92168)); t137679; });
(void)({ const Value t137680 = c2_61001; ({ const Value t137681[] = {Value(({ Value t137684 = ({ const Value t137682 = P14_60995; ({ const Value t137683[] = {x_61003}; invoke(t137682, NM(76), SITE(92169), t137683, uint32_t(1)); }); }); (num(t137684) - (num(w_61002) / 2.0)); })), Value(({ Value t137687 = ({ const Value t137685 = P14_60995; ({ const Value t137686[] = {y_61004}; invoke(t137685, NM(198), SITE(92170), t137686, uint32_t(1)); }); }); (num(t137687) - (num(w_61002) / 2.0)); })), w_61002, w_61002}; invoke(t137680, NM(235), SITE(92171), t137681, uint32_t(4)); }); });
}
}
return undefined;
}
// graves 68399
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value K_61110 = c[0]; Value i_61111 = c[1]; Value T4_61112 = c[2]; 
const Value t137994 = T4_61112; needObject(t137994); Value r_61113 = get(t137994, NM(97), SITE(92364)); Value P14_61114 = ({ const Value t137995[] = {K_61110, get(T4_61112, NM(76), SITE(92365)), add(get(T4_61112, NM(33), SITE(92366)), Value(1.0)), get(T4_61112, NM(191), SITE(92367)), get(T4_61112, NM(195), SITE(92368))}; call(G.pen4_1916, undefined, t137995, uint32_t(5)); });
(void)({ const double t137996 = 0.9; set(get(K_61110, NM(99), SITE(92369)), NM(135), Value(t137996), SITE(92370)); t137996; });
{ double j_61115 = 0.0;
for (; (j_61115 < 9.0); (j_61115 = (j_61115 + 1.0))) {
{
Value a2_61116 = ({ double t137999 = ((j_61115 - 4.5) * 3.0); add(Value(t137999), ({ const Value t137998[] = {Value(j_61115)}; call(r_61113, undefined, t137998, uint32_t(1)); })); }); double h4_61117 = (1.0 + (0.9 * num(({ const Value t138000[] = {Value((10.0 + j_61115))}; call(r_61113, undefined, t138000, uint32_t(1)); })))); Value q2_61118 = ({ const Value t138001 = T4_61112; ({ const Value t138002[] = {({ Value t138004 = G.WASH_1956; element(t138004, double(i32((num(({ const Value t138003[] = {Value((20.0 + j_61115))}; call(r_61113, undefined, t138003, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t138001, NM(197), SITE(92371), t138002, uint32_t(1)); }); });
(void)({ const Value t138005 = P14_61114; ({ const Value t138006[] = {a2_61116, Value(0.0), Value(1.8), Value(0.5), ({ const Value t138007 = T4_61112; ({ const Value t138008[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t138007, NM(197), SITE(92372), t138008, uint32_t(1)); }); })}; invoke(t138005, NM(204), SITE(92373), t138006, uint32_t(5)); }); });
(void)({ const Value t138009 = P14_61114; ({ const Value t138010[] = {add(a2_61116, Value(0.3)), Value(0.5), Value(1.1), Value(h4_61117), q2_61118}; invoke(t138009, NM(204), SITE(92374), t138010, uint32_t(5)); }); });
(void)({ const Value t138011 = P14_61114; ({ const Value t138012[] = {listed({listed({a2_61116, Value((0.5 + h4_61117))}), listed({add(a2_61116, Value(0.3)), Value((0.6 + h4_61117)), add(a2_61116, Value(0.8)), Value((1.1 + h4_61117))}), listed({add(a2_61116, Value(1.4)), Value((0.6 + h4_61117)), add(a2_61116, Value(1.8)), Value((0.5 + h4_61117))})}), ({ const Value t138013 = T4_61112; ({ const Value t138014[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t138013, NM(197), SITE(92375), t138014, uint32_t(1)); }); })}; invoke(t138011, NM(456), SITE(92376), t138012, uint32_t(2)); }); });
}
} }
return undefined;
}
// stool 68933
Value w9941(const Call& c) { (void)c;     Value P14_61491 = c[0]; Value a2_61492 = c[1]; Value q2_61493 = c[2]; 
(void)({ const Value t139273 = P14_61491; ({ const Value t139274[] = {listed({listed({Value((num(a2_61492) - 0.16)), Value(0.0)}), listed({Value((num(a2_61492) - 0.12)), Value(0.34)}), listed({add(a2_61492, Value(0.12)), Value(0.34)}), listed({add(a2_61492, Value(0.16)), Value(0.0)})}), q2_61493, Value(false)}; invoke(t139273, NM(203), SITE(93181), t139274, uint32_t(3)); }); });
(void)({ const Value t139275 = P14_61491; ({ const Value t139276[] = {Value((num(a2_61492) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_61493, Value(false)}; invoke(t139275, NM(204), SITE(93182), t139276, uint32_t(6)); }); });
return undefined;
}
// kite 69179
Value w9964(const Call& c) { (void)c;     Value K_61692 = c[0]; Value q2_61693 = c[1]; Value T4_61694 = c[2]; 
const Value t139830 = T4_61694; needObject(t139830); Value m3_61695 = get(t139830, NM(191), SITE(93560)); const Value t139831 = K_61692; needObject(t139831); Value c2_61696 = get(t139831, NM(99), SITE(93561)); Value time_61697 = get(t139831, NM(94), SITE(93562)); Value x12_61698 = ({ Value t139832 = get(T4_61694, NM(0), SITE(93563)); add(t139832, Value(((9.0 + (1.5 * std::sin((num(time_61697) * 0.31)))) * num(m3_61695)))); }); double y12_61699 = ({ Value t139834 = add(get(get(K_61692, NM(204), SITE(93564)), NM(33), SITE(93565)), Value(96.0)); Jmax(num(t139834), ({ Value t139833 = get(T4_61694, NM(33), SITE(93566)); (num(t139833) - ((17.0 + (1.2 * std::sin((num(time_61697) * 0.47)))) * num(m3_61695))); })); }); double a2_61700 = ((-0.3) + (0.16 * std::sin((num(time_61697) * 0.8)))); double s2_61701 = Jmax((1.5 * num(m3_61695)), 7.0);
for (Walk t139835(listed({Value(0.0), Value(1.0)})); t139835.next();) { Value e_61702 = t139835.now();
(void)({ const Value t139836 = K_61692; ({ const Value t139837[] = {({ Value t139838 = get(q2_61693, NM(81), SITE(93567)); add(t139838, Value((num(e_61702) * 0.9))); }), get(q2_61693, NM(74), SITE(93568)), ({ Obj* t139839 = object(4); copyInto(t139839, ({ const Value t139840 = K_61692; ({ const Value t139841[] = {add(get(q2_61693, NM(78), SITE(93569)), e_61702)}; invoke(t139840, NM(323), SITE(93570), t139841, uint32_t(1)); }); })); t139839->put(NM(107), Value(0.7)); t139839->put(NM(84), (truthy(e_61702) ? TX(940) : TX(48))); t139839->put(NM(85), Value(1.0)); Value{t139839}; })}; invoke(t139836, NM(96), SITE(93571), t139837, uint32_t(3)); }); });
}
(void)({ const Value t139842 = c2_61696; invoke(t139842, NM(132), SITE(93572), nullptr, uint32_t(0)); });
(void)({ const Value t139843 = c2_61696; ({ const Value t139844[] = {({ Value t139845 = get(T4_61694, NM(0), SITE(93573)); add(t139845, Value((0.3 * num(m3_61695)))); }), Value(({ Value t139846 = get(T4_61694, NM(33), SITE(93574)); (num(t139846) - (0.8 * num(m3_61695))); }))}; invoke(t139843, NM(139), SITE(93575), t139844, uint32_t(2)); }); });
(void)({ const Value t139847 = c2_61696; ({ const Value t139848[] = {Value(({ double t139849 = (num(add(get(T4_61694, NM(0), SITE(93576)), x12_61698)) / 2.0); (t139849 + (2.0 * num(m3_61695))); })), Value(({ double t139850 = (num(add(get(T4_61694, NM(33), SITE(93577)), Value(y12_61699))) / 2.0); (t139850 + (3.0 * num(m3_61695))); })), x12_61698, Value(y12_61699)}; invoke(t139847, NM(322), SITE(93578), t139848, uint32_t(4)); }); });
(void)({ const Value t139853 = ({ const Value t139851 = K_61692; ({ const Value t139852[] = {get(get(K_61692, NM(190), SITE(93579)), NM(195), SITE(93580)), Value(0.4)}; invoke(t139851, NM(188), SITE(93581), t139852, uint32_t(2)); }); }); set(c2_61696, NM(131), t139853, SITE(93582)); t139853; });
(void)({ const double t139854 = 0.7; set(c2_61696, NM(135), Value(t139854), SITE(93583)); t139854; });
(void)({ const Value t139855 = c2_61696; invoke(t139855, NM(136), SITE(93584), nullptr, uint32_t(0)); });
(void)({ const Value t139856 = c2_61696; invoke(t139856, NM(54), SITE(93585), nullptr, uint32_t(0)); });
(void)({ const Value t139857 = c2_61696; ({ const Value t139858[] = {x12_61698, Value(y12_61699)}; invoke(t139857, NM(153), SITE(93586), t139858, uint32_t(2)); }); });
(void)({ const Value t139859 = c2_61696; ({ const Value t139860[] = {Value(a2_61700)}; invoke(t139859, NM(526), SITE(93587), t139860, uint32_t(1)); }); });
(void)({ const Value t139861 = c2_61696; invoke(t139861, NM(132), SITE(93588), nullptr, uint32_t(0)); });
(void)({ const Value t139862 = c2_61696; ({ const Value t139863[] = {Value(0.0), Value((-s2_61701))}; invoke(t139862, NM(139), SITE(93589), t139863, uint32_t(2)); }); });
(void)({ const Value t139864 = c2_61696; ({ const Value t139865[] = {Value((s2_61701 * 1.5)), Value(((-s2_61701) * 0.3)), Value((s2_61701 * 1.2)), Value((s2_61701 * 0.5))}; invoke(t139864, NM(322), SITE(93590), t139865, uint32_t(4)); }); });
(void)({ const Value t139866 = c2_61696; ({ const Value t139867[] = {Value((s2_61701 * 0.4)), Value((s2_61701 * 0.1)), Value(0.0), Value((s2_61701 * 0.7))}; invoke(t139866, NM(322), SITE(93591), t139867, uint32_t(4)); }); });
(void)({ const Value t139868 = c2_61696; ({ const Value t139869[] = {Value(((-s2_61701) * 0.4)), Value((s2_61701 * 0.1)), Value(((-s2_61701) * 1.2)), Value((s2_61701 * 0.5))}; invoke(t139868, NM(322), SITE(93592), t139869, uint32_t(4)); }); });
(void)({ const Value t139870 = c2_61696; ({ const Value t139871[] = {Value(((-s2_61701) * 1.5)), Value(((-s2_61701) * 0.3)), Value(0.0), Value((-s2_61701))}; invoke(t139870, NM(322), SITE(93593), t139871, uint32_t(4)); }); });
(void)({ const Value t139879 = ({ const Value t139872 = K_61692; ({ const Value t139873[] = {({ const Value t139874 = get(K_61692, NM(190), SITE(93594)); ({ const Value t139875[] = {({ Value t139878 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t139878, double(i32((num(({ const Value t139876 = T4_61694; ({ const Value t139877[] = {Value(3.0)}; invoke(t139876, NM(97), SITE(93595), t139877, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t139874, NM(229), SITE(93596), t139875, uint32_t(1)); }); }), Value(0.95)}; invoke(t139872, NM(188), SITE(93597), t139873, uint32_t(2)); }); }); set(c2_61696, NM(49), t139879, SITE(93598)); t139879; });
(void)({ const Value t139880 = c2_61696; invoke(t139880, NM(134), SITE(93599), nullptr, uint32_t(0)); });
(void)({ const Value t139883 = ({ const Value t139881 = K_61692; ({ const Value t139882[] = {get(K_61692, NM(195), SITE(93600)), Value(0.7)}; invoke(t139881, NM(188), SITE(93601), t139882, uint32_t(2)); }); }); set(c2_61696, NM(131), t139883, SITE(93602)); t139883; });
(void)({ const Value t139884 = c2_61696; invoke(t139884, NM(136), SITE(93603), nullptr, uint32_t(0)); });
(void)({ const Value t139885 = c2_61696; invoke(t139885, NM(132), SITE(93604), nullptr, uint32_t(0)); });
(void)({ const Value t139886 = c2_61696; ({ const Value t139887[] = {Value(0.0), Value((s2_61701 * 0.7))}; invoke(t139886, NM(139), SITE(93605), t139887, uint32_t(2)); }); });
{ double e_61703 = 1.0;
for (; (e_61703 < 9.0); (e_61703 = (e_61703 + 1.0))) {
(void)({ const Value t139889 = c2_61696; ({ const Value t139890[] = {Value(((std::sin(({ double t139891 = (num(time_61697) * 3.0); (t139891 + e_61703); })) * s2_61701) * 0.14)), Value((s2_61701 * (0.7 + (e_61703 * 0.3))))}; invoke(t139889, NM(138), SITE(93606), t139890, uint32_t(2)); }); });
} }
(void)({ const Value t139892 = c2_61696; invoke(t139892, NM(136), SITE(93607), nullptr, uint32_t(0)); });
(void)({ const Value t139893 = c2_61696; invoke(t139893, NM(61), SITE(93608), nullptr, uint32_t(0)); });
return undefined;
}
// fishdry 69389
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value K_61843 = c[0]; Value q2_61844 = c[1]; Value T4_61845 = c[2]; 
Value P14_61846 = ({ const Value t140263[] = {K_61843, get(T4_61845, NM(0), SITE(93908)), get(T4_61845, NM(33), SITE(93909)), get(T4_61845, NM(191), SITE(93910)), get(T4_61845, NM(196), SITE(93911))}; call(G.pen4_1916, undefined, t140263, uint32_t(5)); }); Value f3_61847 = get(T4_61845, NM(134), SITE(93912));
(void)({ const double t140264 = 0.9; set(get(K_61843, NM(99), SITE(93913)), NM(135), Value(t140264), SITE(93914)); t140264; });
{ double j_61848 = 0.0;
for (; (j_61848 < 3.0); (j_61848 = (j_61848 + 1.0))) {
{
double a2_61849 = ((-4.0) + (j_61848 * 2.8)); Value l_61850 = Value(array());
(void)({ const Value t140266 = P14_61846; ({ const Value t140267[] = {listed({listed({Value(a2_61849), Value(0.7)}), listed({Value((a2_61849 + 0.3)), Value(1.05)}), listed({Value((a2_61849 + 2.5)), Value(1.05)}), listed({Value((a2_61849 + 2.3)), Value(0.7)})}), ({ const Value t140268[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_61847, undefined, t140268, uint32_t(1)); })}; invoke(t140266, NM(203), SITE(93915), t140267, uint32_t(2)); }); });
(void)({ const Value t140269 = P14_61846; ({ const Value t140270[] = {listed({listed({listed({Value((a2_61849 + 0.1)), Value(0.0)}), listed({Value((a2_61849 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_61849 + 2.2)), Value(0.0)}), listed({Value((a2_61849 + 2.2)), Value(0.7)})})})}; invoke(t140269, NM(205), SITE(93916), t140270, uint32_t(1)); }); });
{ double e_61851 = 0.0;
for (; (e_61851 < 8.0); (e_61851 = (e_61851 + 1.0))) {
(void)({ const Value t140272 = l_61850; ({ const Value t140273[] = {listed({listed({Value(((a2_61849 + 0.3) + (e_61851 * 0.26))), Value(0.78)}), listed({Value(((a2_61849 + 0.42) + (e_61851 * 0.26))), Value(0.96)})})}; invoke(t140272, NM(5), SITE(93917), t140273, uint32_t(1)); }); });
} }
(void)({ const Value t140274 = P14_61846; ({ const Value t140275[] = {l_61850, ({ const Value t140276[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_61847, undefined, t140276, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_61845, NM(191), SITE(93918))))))}; invoke(t140274, NM(205), SITE(93919), t140275, uint32_t(3)); }); });
}
} }
(void)({ const Value t140277[] = {K_61843, add(get(q2_61844, NM(81), SITE(93920)), Value(5.0)), get(q2_61844, NM(74), SITE(93921)), get(q2_61844, NM(78), SITE(93922)), made(SHAPE(2), {TX(608), Value((-1.0))})}; call(G.farmer_1959, undefined, t140277, uint32_t(5)); });
return undefined;
}
// mat5 69750
Value f9999(Value q2_61959, Value K_61947, Value T4_61950) { 
return ({ const Value t140657 = K_61947; ({ const Value t140658[] = {({ const Value t140659 = T4_61950; ({ const Value t140660[] = {q2_61959}; invoke(t140659, NM(601), SITE(94188), t140660, uint32_t(1)); }); })}; invoke(t140657, NM(188), SITE(94189), t140658, uint32_t(1)); }); });
}
// function 71109
Value w10078(const Call& c) { (void)c;   Box* a2_62533 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_62535 = num(c.fn->held_()[1]); const double up6_62536 = num(c.fn->held_()[2]);  Value __62540 = c[0]; Value e_62541 = c[1]; 
return listed({listed({({ Value t142307 = add(a2_62533->v, Value(0.3)); add(t142307, Value(((num(e_62541) * (w_62535 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t142308 = add(a2_62533->v, Value(0.3)); add(t142308, Value(((num(e_62541) * (w_62535 - 0.6)) / 5.0))); }), Value(up6_62536)})});
}
// date 71638
Value w10121(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143291[] = {Value(6.0), ({ const Value t143292[] = {Value(function(w10122, "", 1, {}, 2))}; call(G.mid3_1941, undefined, t143292, uint32_t(1)); })}; call(G.set6_1924, undefined, t143291, uint32_t(2)); });
}
// griot 72938
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63622 = c[0]; Value q2_63623 = c[1]; Value T4_63624 = c[2]; 
Value P14_63625 = ({ const Value t145400[] = {K_63622, get(T4_63624, NM(0), SITE(96992)), get(T4_63624, NM(33), SITE(96993)), get(T4_63624, NM(191), SITE(96994)), get(T4_63624, NM(196), SITE(96995))}; call(G.pen4_1916, undefined, t145400, uint32_t(5)); }); Value f3_63626 = get(T4_63624, NM(134), SITE(96996));
(void)({ const Value t145401 = K_63622; ({ const Value t145402[] = {get(q2_63623, NM(81), SITE(96997)), get(q2_63623, NM(74), SITE(96998)), ({ Obj* t145403 = object(4); copyInto(t145403, ({ const Value t145404 = K_63622; ({ const Value t145405[] = {get(q2_63623, NM(78), SITE(96999))}; invoke(t145404, NM(323), SITE(97000), t145405, uint32_t(1)); }); })); t145403->put(NM(84), TX(847)); t145403->put(NM(512), TX(1025)); t145403->put(NM(85), Value(1.0)); Value{t145403}; })}; invoke(t145401, NM(96), SITE(97001), t145402, uint32_t(3)); }); });
(void)({ const Value t145406 = P14_63625; ({ const Value t145407[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t145408[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_63626, undefined, t145408, uint32_t(1)); })}; invoke(t145406, NM(207), SITE(97002), t145407, uint32_t(4)); }); });
(void)({ const Value t145409 = P14_63625; ({ const Value t145410[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t145411[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_63626, undefined, t145411, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_63624, NM(191), SITE(97003))))))}; invoke(t145409, NM(205), SITE(97004), t145410, uint32_t(3)); }); });
if (less(get(T4_63624, NM(191), SITE(97005)), Value(5.0), 1)) {
(void)({ const Value t145412 = P14_63625; ({ const Value t145413[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t145414 = K_63622; ({ const Value t145415[] = {G.WHITE14_2019, Value(0.7)}; invoke(t145414, NM(188), SITE(97006), t145415, uint32_t(2)); }); }), Value(0.6)}; invoke(t145412, NM(205), SITE(97007), t145413, uint32_t(3)); }); });
}
{ double j_63627 = 0.0;
for (; (j_63627 < 4.0); (j_63627 = (j_63627 + 1.0))) {
(void)({ const Value t145417 = K_63622; ({ const Value t145418[] = {({ Value t145419 = add(get(q2_63623, NM(81), SITE(97008)), Value(1.8)); add(t145419, Value((j_63627 * 0.7))); }), ({ Value t145420 = get(q2_63623, NM(74), SITE(97009)); add(t145420, Value((double(i32(j_63627) & i32(1.0)) * 0.5))); }), ({ Obj* t145421 = object(4); copyInto(t145421, ({ const Value t145422 = K_63622; ({ const Value t145423[] = {({ Value t145424 = add(get(q2_63623, NM(78), SITE(97010)), Value(3.0)); add(t145424, Value(j_63627)); })}; invoke(t145422, NM(323), SITE(97011), t145423, uint32_t(1)); }); })); t145421->put(NM(107), Value((0.62 + (0.1 * Jmod(j_63627, 3.0))))); t145421->put(NM(85), Value((-1.0))); t145421->put(NM(84), ((std::sin(({ double t145425 = (num(get(K_63622, NM(94), SITE(97012))) * 3.0); (t145425 + j_63627); })) > 0.2) ? TX(940) : TX(48))); Value{t145421}; })}; invoke(t145417, NM(96), SITE(97013), t145418, uint32_t(3)); }); });
} }
return undefined;
}
// scarp 73081
Value w10255(const Call& c) { Globals& G = *now_; (void)c;     Value X_63777 = c[0]; Value z_63778 = c[1]; Value base9_63779 = c[2]; Value k_63780 = c[3]; Value sd_63781 = c[4]; 
Value n3_63782 = ({ const Value t145693[] = {sd_63781, k_63780, X_63777, z_63778}; call(G.roll2_2067, undefined, t145693, uint32_t(4)); }); Value side7_63783 = ({ const Value t145694[] = {Value((num(({ const Value t145695[] = {sd_63781, Value(610.0), Value((num(X_63777) / 2300.0))}; call(G.noise_30, undefined, t145695, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t145694, uint32_t(3)); }); double off3_63784 = Jmax(0.0, (num(z_63778) - 45.0)); Value near11_63785 = ({ Value t145696 = add(base9_63779, Value((Jmin(off3_63784, 620.0) * (less(side7_63783, Value(0.0), 1) ? (0.3 * num(side7_63783)) : (0.42 * num(side7_63783)))))); add(t145696, Value(((off3_63784 * 0.06) * num(n3_63782)))); });
if (less(z_63778, Value(700.0), 0)) {
return near11_63785;
}
double r_63786 = (1.0 - std::fabs(num(({ const Value t145697[] = {sd_63781, k_63780, Value((num(X_63777) / ((num(z_63778) * 0.3) + 1500.0)))}; call(G.noise_30, undefined, t145697, uint32_t(3)); })))); double r22_63787 = (1.0 - std::fabs(num(({ const Value t145698[] = {sd_63781, add(k_63780, Value(40.0)), Value((num(X_63777) / ((num(z_63778) * 0.1) + 420.0)))}; call(G.noise_30, undefined, t145698, uint32_t(3)); })))); Value wall4_63788 = ({ const Value t145699[] = {sd_63781, add(k_63780, Value(300.0)), Value((num(X_63777) / ((num(z_63778) * 0.2) + 700.0)))}; call(G.noise_30, undefined, t145699, uint32_t(3)); }); Value top2_63789 = ({ const Value t145700[] = {Value(((760.0 + ((260.0 * r_63786) * r_63786)) + (90.0 * num(n3_63782)))), Value((((1500.0 + ((560.0 * r_63786) * r_63786)) + ((190.0 * r22_63787) * r22_63787)) + (210.0 * num(({ const Value t145701[] = {wall4_63788, Value(0.05), Value(0.13)}; call(G.ease_28, undefined, t145701, uint32_t(3)); }))))), ({ const Value t145702[] = {({ const Value t145703[] = {Value((num(({ const Value t145704[] = {sd_63781, Value(610.0), Value((num(X_63777) / (1900.0 + (num(z_63778) * 0.6))))}; call(G.noise_30, undefined, t145704, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t145703, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_28, undefined, t145702, uint32_t(3)); })}; call(G.mix_26, undefined, t145700, uint32_t(3)); });
return ({ const Value t145705[] = {near11_63785, top2_63789, ({ const Value t145706[] = {Value(std::log(num(z_63778))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_28, undefined, t145706, uint32_t(3)); })}; call(G.mix_26, undefined, t145705, uint32_t(3)); });
}
// species 74241
Value w10302(const Call& c) { (void)c;     Value r_63859 = c[0]; 
return (less(r_63859, Value(0.2), 0) ? listed({TX(7355), Value(1.2), Value(3.0)}) : (less(r_63859, Value(0.5), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : (less(r_63859, Value(0.72), 0) ? listed({TX(7224), Value(9.0), Value(16.0)}) : (less(r_63859, Value(0.84), 0) ? listed({TX(7214), Value(1.4), Value(3.0)}) : listed({TX(95), Value(0.6), Value(2.4)})))));
}
// steep 74853
Value w10388(const Call& c) { Globals& G = *now_; (void)c;     Value X_64161 = c[0]; Value z_64162 = c[1]; Value base9_64163 = c[2]; Value k_64164 = c[3]; Value sd_64165 = c[4]; 
Value n3_64166 = ({ const Value t146573[] = {sd_64165, k_64164, X_64161, Value(((num(z_64162) * 0.42) + 230.0)), Value(((num(z_64162) * 0.15) + 70.0)), Value(((num(z_64162) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146573, uint32_t(6)); }); double off3_64167 = Jmax(0.0, (num(z_64162) - 38.0)); double s2_64168 = std::tanh(((num(({ const Value t146574[] = {sd_64165, Value(610.0), Value((num(X_64161) / 3000.0))}; call(G.noise_30, undefined, t146574, uint32_t(3)); })) * 1.9) + 0.35)); Value r_64169 = ({ const Value t146575[] = {sd_64165, add(k_64164, Value(100.0)), X_64161, Value(((num(z_64162) * 0.3) + 700.0))}; call(G.ridge4_2124, undefined, t146575, uint32_t(4)); });
if (less(z_64162, Value(60.0), 0)) {
return add(base9_64163, Value(((off3_64167 * 0.1) * s2_64168)));
}
Value near11_64170 = ({ Value t146577 = add(base9_64163, Value(((s2_64168 > 0.0) ? (((Jmin(off3_64167, 1300.0) * 0.28) * s2_64168) * (0.75 + (0.6 * num(n3_64166)))) : ((Jmax(((-off3_64167) * 0.34), (-170.0)) * (-s2_64168)) + ((Jmax(0.0, (off3_64167 - 700.0)) * 0.2) * num(({ const Value t146576[] = {Value((-s2_64168)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t146576, uint32_t(3)); }))))))); add(t146577, Value(((off3_64167 * 0.03) * num(n3_64166)))); });
return ({ const Value t146578[] = {near11_64170, ({ Value t146581 = ({ Value t146580 = ({ Value t146579 = add(base9_64163, Value(260.0)); add(t146579, Value((less(z_64162, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t146580, Value(((700.0 * num(r_64169)) * num(r_64169)))); }); add(t146581, Value((260.0 * num(n3_64166)))); }), ({ const Value t146582[] = {Value(std::log(num(z_64162))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_28, undefined, t146582, uint32_t(3)); })}; call(G.mix_26, undefined, t146578, uint32_t(3)); });
}
// function 75670
Value w10421(const Call& c) { (void)c;   const Value K_64235 = c.fn->held_()[0];  Value q2_64238 = c[0]; 
return Value(((equal(get(q2_64238, NM(9), SITE(97648)), TX(97)) && ({ double t146648 = (num(get(q2_64238, NM(81), SITE(97649))) - 700.0); less(Value(t146648), get(K_64235, NM(81), SITE(97650)), 0); })) && ({ Value t146649 = add(get(q2_64238, NM(82), SITE(97651)), Value(700.0)); less(t146649, get(K_64235, NM(81), SITE(97652)), 1); })));
}
// add4 75890
Value w10459(const Call& c) { Globals& G = *now_; (void)c;     Value name_64392 = c[0]; Value q2_64393 = c[1]; Value can5_64394 = c[2]; 
for (Walk t146910(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t146910.next();) { Value k_64395 = t146910.now();
if (equal(Value(kindOf(element(q2_64393, k_64395))), TX(86))) {
(void)({ const Value t146912 = ({ const Value t146911[] = {element(q2_64393, k_64395)}; call(G.P26_2145, undefined, t146911, uint32_t(1)); }); put(q2_64393, k_64395, t146912); t146912; });
}
}
(void)({ const Value t146914 = G.CARS_574; const Value t146915 = name_64392; Value t146913 = element(t146914, t146915); if (!truthy(t146913)) { t146913 = q2_64393; put(t146914, t146915, t146913); } t146913; });
(void)({ const Value t146917 = G.CAN_606; const Value t146918 = name_64392; Value t146916 = element(t146917, t146918); if (!truthy(t146916)) { t146916 = can5_64394; put(t146917, t146918, t146916); } t146916; });
return undefined;
}
// cruiser 76349
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64481 = c[0]; Value i_64482 = c[1]; Value T4_64483 = c[2]; 
const Value t147116 = T4_64483; needObject(t147116); Value r_64484 = get(t147116, NM(97), SITE(97912)); const Value t147120 = listOf(({ const Value t147117[] = {({ Value t147119 = get(K_64481, NM(94), SITE(97913)); add(t147119, Value((num(({ const Value t147118[] = {Value(2.0)}; call(r_64484, undefined, t147118, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_1712, undefined, t147117, uint32_t(4)); })); Value u_64485 = element(t147120, 0.0); Value off3_64486 = element(t147120, 1.0); Value h4_64487 = element(t147120, 2.0); Value z_64488 = add(get(i_64482, NM(74), SITE(97914)), off3_64486); double m3_64489 = Jmax(({ Value t147121 = get(K_64481, NM(154), SITE(97915)); (num(t147121) / num(add(z_64488, get(K_64481, NM(249), SITE(97916))))); }), 0.05); Value P14_64490 = ({ const Value t147122[] = {K_64481, ({ const Value t147123 = K_64481; ({ const Value t147124[] = {add(get(i_64482, NM(81), SITE(97917)), u_64485), z_64488}; invoke(t147123, NM(260), SITE(97918), t147124, uint32_t(2)); }); }), add(({ const Value t147125 = K_64481; ({ const Value t147126[] = {Value(0.0), z_64488}; invoke(t147125, NM(261), SITE(97919), t147126, uint32_t(2)); }); }), Value(0.5)), Value((m3_64489 * 1.25)), get(T4_64483, NM(195), SITE(97920)), ({ const Value t147127[] = {h4_64487, Value(0.14)}; call(G.broad_1713, undefined, t147127, uint32_t(2)); })}; call(G.pen4_1916, undefined, t147122, uint32_t(6)); }); const Value t147128 = K_64481; needObject(t147128); Value c2_64491 = get(t147128, NM(99), SITE(97921)); Value q2_64492 = ({ const Value t147129 = T4_64483; ({ const Value t147130[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t147129, NM(197), SITE(97922), t147130, uint32_t(1)); }); });
if ((({ double t147136 = ({ Value t147135 = ({ const Value t147131 = P14_64490; ({ const Value t147132[] = {Value(170.0)}; invoke(t147131, NM(76), SITE(97923), t147132, uint32_t(1)); }); }); Jmax(num(t147135), num(({ const Value t147133 = P14_64490; ({ const Value t147134[] = {Value((-170.0))}; invoke(t147133, NM(76), SITE(97924), t147134, uint32_t(1)); }); }))); }); less(Value(t147136), get(get(K_64481, NM(204), SITE(97925)), NM(0), SITE(97926)), 0); }) || ({ double t147142 = ({ Value t147141 = ({ const Value t147137 = P14_64490; ({ const Value t147138[] = {Value(170.0)}; invoke(t147137, NM(76), SITE(97927), t147138, uint32_t(1)); }); }); Jmin(num(t147141), num(({ const Value t147139 = P14_64490; ({ const Value t147140[] = {Value((-170.0))}; invoke(t147139, NM(76), SITE(97928), t147140, uint32_t(1)); }); }))); }); less(Value(t147142), get(K_64481, NM(264), SITE(97929)), 1); }))) {
return undefined;
}
(void)({ const double t147143 = 0.8; set(c2_64491, NM(135), Value(t147143), SITE(97930)); t147143; });
(void)({ const Value t147144 = P14_64490; ({ const Value t147145[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_64492}; invoke(t147144, NM(456), SITE(97931), t147145, uint32_t(2)); }); });
(void)({ const Value t147146 = P14_64490; ({ const Value t147147[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_64492}; invoke(t147146, NM(203), SITE(97932), t147147, uint32_t(2)); }); });
(void)({ const Value t147148 = P14_64490; ({ const Value t147149[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_64492}; invoke(t147148, NM(204), SITE(97933), t147149, uint32_t(5)); }); });
(void)({ const Value t147150 = P14_64490; ({ const Value t147151[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t147152 = T4_64483; ({ const Value t147153[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t147152, NM(197), SITE(97934), t147153, uint32_t(1)); }); })}; invoke(t147150, NM(203), SITE(97935), t147151, uint32_t(2)); }); });
(void)({ const Value t147154 = P14_64490; ({ const Value t147155[] = {Value(20.0), Value(46.0), Value(14.0), Value(4.0), q2_64492}; invoke(t147154, NM(204), SITE(97936), t147155, uint32_t(5)); }); });
(void)({ const Value t147156 = P14_64490; ({ const Value t147157[] = {({ const Value t147158 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t147159[] = {Value(function(w10476, "", 1, {}, 2))}; invoke(t147158, NM(41), SITE(97937), t147159, uint32_t(1)); }); }), ({ const Value t147160 = K_64481; ({ const Value t147161[] = {get(K_64481, NM(195), SITE(97938)), Value(0.45)}; invoke(t147160, NM(188), SITE(97939), t147161, uint32_t(2)); }); }), Value(0.7)}; invoke(t147156, NM(205), SITE(97940), t147157, uint32_t(3)); }); });
(void)({ const Value t147162 = P14_64490; ({ const Value t147163[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t147164 = T4_64483; ({ const Value t147165[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t147164, NM(197), SITE(97941), t147165, uint32_t(1)); }); }), Value(false)}; invoke(t147162, NM(204), SITE(97942), t147163, uint32_t(6)); }); });
if (less(get(get(K_64481, NM(190), SITE(97943)), NM(179), SITE(97944)), Value(0.01), 1)) {
{ double y_64494 = 0.0;
for (; (y_64494 < 6.0); (y_64494 = (y_64494 + 1.0))) {
{ double x_64495 = 0.0;
for (; (x_64495 < 34.0); (x_64495 = (x_64495 + 1.0))) {
{
double on13_64496 = ({ Value t147172 = ({ const Value t147168 = get(K_64481, NM(190), SITE(97945)); ({ const Value t147169[] = {({ const Value t147170[] = {get(i_64482, NM(72), SITE(97946)), Value(x_64495), Value(y_64494)}; call(G.hash_29, undefined, t147170, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t147168, NM(171), SITE(97947), t147169, uint32_t(4)); }); }); (num(t147172) * (less(({ const Value t147171[] = {Value(x_64495), Value(y_64494), get(i_64482, NM(72), SITE(97948))}; call(G.hash_29, undefined, t147171, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_64496 > 0.02)) {
{
(void)({ const Value t147175 = ({ const Value t147173 = K_64481; ({ const Value t147174[] = {G.WARM14_2143, Value((0.9 * on13_64496))}; invoke(t147173, NM(188), SITE(97949), t147174, uint32_t(2)); }); }); set(c2_64491, NM(49), t147175, SITE(97950)); t147175; });
(void)({ const Value t147176 = c2_64491; ({ const Value t147177[] = {({ const Value t147178 = P14_64490; ({ const Value t147179[] = {Value(((-136.0) + (x_64495 * 6.6)))}; invoke(t147178, NM(76), SITE(97951), t147179, uint32_t(1)); }); }), ({ const Value t147180 = P14_64490; ({ const Value t147181[] = {Value((17.0 + (y_64494 * 4.6)))}; invoke(t147180, NM(198), SITE(97952), t147181, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t147176, NM(235), SITE(97953), t147177, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_64481, NM(190), SITE(97954)), NM(179), SITE(97955)), Value(0.2), 1)) {
(void)({ const Value t147182[] = {K_64481, ({ const Value t147183 = P14_64490; ({ const Value t147184[] = {Value(0.0)}; invoke(t147183, NM(76), SITE(97956), t147184, uint32_t(1)); }); }), ({ const Value t147185 = P14_64490; ({ const Value t147186[] = {Value(24.0)}; invoke(t147185, NM(198), SITE(97957), t147186, uint32_t(1)); }); }), Value((150.0 * m3_64489)), G.WARM14_2143, Value((0.22 * num(get(get(K_64481, NM(190), SITE(97958)), NM(179), SITE(97959)))))}; call(G.glow2_1917, undefined, t147182, uint32_t(6)); });
}
(void)({ const double t147187 = 1.0; set(c2_64491, NM(151), Value(t147187), SITE(97960)); t147187; });
return undefined;
}
// bannerplane 76443
Value w10481(const Call& c) { Globals& G = *now_; (void)c;     Value K_64553 = c[0]; Value i_64554 = c[1]; Value T4_64555 = c[2]; 
const Value t147358 = K_64553; needObject(t147358); Value c2_64556 = get(t147358, NM(99), SITE(98057)); Value css11_64557 = get(t147358, NM(188), SITE(98058)); Value L2_64558 = get(t147358, NM(190), SITE(98059)); Value time_64559 = get(t147358, NM(94), SITE(98060)); const Value t147362 = listOf(({ const Value t147359[] = {add(time_64559, Value((num(({ const Value t147360 = T4_64555; ({ const Value t147361[] = {Value(2.0)}; invoke(t147360, NM(97), SITE(98061), t147361, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_1712, undefined, t147359, uint32_t(4)); })); Value u_64560 = element(t147362, 0.0); Value off3_64561 = element(t147362, 1.0); Value h4_64562 = element(t147362, 2.0); double fade__64563 = ({ double t147365 = (1.0 - num(({ const Value t147363[] = {get(L2_64558, NM(179), SITE(98062)), Value(0.25), Value(0.7)}; call(G.ease_28, undefined, t147363, uint32_t(3)); }))); (t147365 * (1.0 - num(({ const Value t147364[] = {get(get(K_64553, NM(91), SITE(98063)), NM(69), SITE(98064)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t147364, uint32_t(3)); })))); });
if ((fade__64563 < 0.02)) {
return undefined;
}
double dir_64564 = (less(h4_64562, Value(0.0), 0) ? (-1.0) : 1.0); Value z_64565 = add(get(i_64554, NM(74), SITE(98065)), off3_64561); double m3_64566 = ({ Value t147366 = get(K_64553, NM(154), SITE(98066)); (num(t147366) / num(add(z_64565, get(K_64553, NM(249), SITE(98067))))); }); Value x_64567 = ({ const Value t147367 = K_64553; ({ const Value t147368[] = {add(get(i_64554, NM(81), SITE(98068)), u_64560), z_64565}; invoke(t147367, NM(260), SITE(98069), t147368, uint32_t(2)); }); }); double y_64568 = ({ double t147374 = ({ Value t147373 = ({ const Value t147369 = K_64553; ({ const Value t147370[] = {add(({ const Value t147371 = get(K_64553, NM(90), SITE(98070)); ({ const Value t147372[] = {get(i_64554, NM(81), SITE(98071))}; invoke(t147371, NM(338), SITE(98072), t147372, uint32_t(1)); }); }), Value(13.0)), z_64565}; invoke(t147369, NM(261), SITE(98073), t147370, uint32_t(2)); }); }); (num(t147373) - Jmin(30.0, ((0.035 * num(get(i_64554, NM(74), SITE(98074)))) * m3_64566))); }); (t147374 + (1.2 * std::sin((num(time_64559) * 0.8)))); }); Value P14_64569 = ({ const Value t147375[] = {K_64553, Value(0.0), Value(0.0), Value((m3_64566 * 1.7)), get(T4_64555, NM(195), SITE(98075)), Value(dir_64564)}; call(G.pen4_1916, undefined, t147375, uint32_t(6)); }); Value t_64570 = ({ Value t147376 = listed({TX(7454), TX(7455), TX(7456), TX(7457), TX(7458)}); element(t147376, Jmod(num(get(i_64554, NM(72), SITE(98076))), 5.0)); });
if ((less(x_64567, Value((num(get(get(K_64553, NM(204), SITE(98077)), NM(0), SITE(98078))) - (60.0 * m3_64566))), 0) || less(x_64567, add(get(K_64553, NM(264), SITE(98079)), Value((60.0 * m3_64566))), 1))) {
return undefined;
}
(void)({ const Value t147377 = c2_64556; invoke(t147377, NM(54), SITE(98080), nullptr, uint32_t(0)); });
(void)({ const Value t147378 = c2_64556; ({ const Value t147379[] = {x_64567, Value(y_64568)}; invoke(t147378, NM(153), SITE(98081), t147379, uint32_t(2)); }); });
(void)({ const Value t147380 = c2_64556; ({ const Value t147381[] = {Value(Jmax(0.12, std::fabs(num(h4_64562)))), Value(1.0)}; invoke(t147380, NM(128), SITE(98082), t147381, uint32_t(2)); }); });
(void)({ const double t147382 = fade__64563; set(c2_64556, NM(151), Value(t147382), SITE(98083)); t147382; });
(void)({ const double t147383 = 0.9; set(c2_64556, NM(135), Value(t147383), SITE(98084)); t147383; });
(void)({ const Value t147384 = P14_64569; ({ const Value t147385[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t147386 = T4_64555; ({ const Value t147387[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t147386, NM(197), SITE(98085), t147387, uint32_t(1)); }); })}; invoke(t147384, NM(456), SITE(98086), t147385, uint32_t(2)); }); });
(void)({ const Value t147388 = P14_64569; ({ const Value t147389[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t147390 = T4_64555; ({ const Value t147391[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t147390, NM(197), SITE(98087), t147391, uint32_t(1)); }); })}; invoke(t147388, NM(203), SITE(98088), t147389, uint32_t(2)); }); });
(void)({ const Value t147392 = P14_64569; ({ const Value t147393[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t147394[] = {get(K_64553, NM(195), SITE(98089)), Value(0.7)}; call(css11_64557, undefined, t147394, uint32_t(2)); })}; invoke(t147392, NM(205), SITE(98090), t147393, uint32_t(2)); }); });
double w_64571 = (num(lengthOf(t_64570, SITE(98091))) * 1.25); double a2_64572 = ((-8.0) - w_64571);
(void)({ const Value t147395 = P14_64569; ({ const Value t147396[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t147397[] = {get(K_64553, NM(195), SITE(98092)), Value(0.5)}; call(css11_64557, undefined, t147397, uint32_t(2)); }), Value(0.7)}; invoke(t147395, NM(205), SITE(98093), t147396, uint32_t(3)); }); });
Value top2_64574 = Value(array()); Value bot_64575 = Value(array());
{ double e_64578 = 0.0;
for (; (e_64578 <= 12.0); (e_64578 = (e_64578 + 1.0))) {
{
double q2_64579 = (a2_64572 + ((w_64571 * e_64578) / 12.0));
(void)({ const Value t147399 = top2_64574; ({ const Value t147400[] = {listed({Value(q2_64579), Value((1.1 + f10482(q2_64579, time_64559)))})}; invoke(t147399, NM(5), SITE(98094), t147400, uint32_t(1)); }); });
(void)({ const Value t147401 = bot_64575; ({ const Value t147402[] = {listed({Value(q2_64579), Value(((-1.1) + f10482(q2_64579, time_64559)))})}; invoke(t147401, NM(5), SITE(98095), t147402, uint32_t(1)); }); });
}
} }
(void)({ const Value t147403 = P14_64569; ({ const Value t147404[] = {({ Arr* t147405 = array(2); spread(t147405, top2_64574); spread(t147405, ({ const Value t147406 = bot_64575; invoke(t147406, NM(177), SITE(98096), nullptr, uint32_t(0)); })); Value{t147405}; }), ({ const Value t147407[] = {({ const Value t147408 = K_64553; ({ const Value t147409[] = {({ const Value t147410 = L2_64558; ({ const Value t147411[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t147410, NM(229), SITE(98097), t147411, uint32_t(1)); }); }), get(L2_64558, NM(238), SITE(98098)), Value(0.15)}; invoke(t147408, NM(189), SITE(98099), t147409, uint32_t(3)); }); }), Value(0.92)}; call(css11_64557, undefined, t147407, uint32_t(2)); })}; invoke(t147403, NM(203), SITE(98100), t147404, uint32_t(2)); }); });
Value n3_64576 = lengthOf(t_64570, SITE(98101));
{ double e_64580 = 0.0;
for (; less(Value(e_64580), n3_64576, 0); (e_64580 = (e_64580 + 1.0))) {
{
double q2_64581 = ((dir_64564 > 0.0) ? (a2_64572 + (((e_64580 + 0.5) * w_64571) / num(n3_64576))) : ((a2_64572 + w_64571) - (((e_64580 + 0.5) * w_64571) / num(n3_64576))));
(void)({ const Value t147413 = P14_64569; ({ const Value t147414[] = {element(t_64570, e_64580), Value(q2_64581), Value(((-0.62) + f10482(q2_64581, time_64559))), Value(1.55), ({ const Value t147415[] = {({ const Value t147416 = K_64553; ({ const Value t147417[] = {({ const Value t147418 = L2_64558; ({ const Value t147419[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t147418, NM(229), SITE(98102), t147419, uint32_t(1)); }); }), get(L2_64558, NM(238), SITE(98103)), Value(0.15)}; invoke(t147416, NM(189), SITE(98104), t147417, uint32_t(3)); }); })}; call(css11_64557, undefined, t147415, uint32_t(1)); })}; invoke(t147413, NM(60), SITE(98105), t147414, uint32_t(5)); }); });
}
} }
(void)({ const Value t147420 = c2_64556; invoke(t147420, NM(61), SITE(98106), nullptr, uint32_t(0)); });
return undefined;
}
// reeflight 76635
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64716 = c[0]; Value i_64717 = c[1]; Value T4_64718 = c[2]; 
Value P14_64719 = ({ const Value t147817[] = {K_64716, i_64717, T4_64718}; call(G.float_2155, undefined, t147817, uint32_t(3)); }); Value q2_64720 = ({ const Value t147818 = T4_64718; ({ const Value t147819[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t147818, NM(197), SITE(98334), t147819, uint32_t(1)); }); }); const Value t147820 = K_64716; needObject(t147820); Value L2_64721 = get(t147820, NM(190), SITE(98335)); Value time_64722 = get(t147820, NM(94), SITE(98336));
(void)({ const Value t147821 = P14_64719; ({ const Value t147822[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_64720, Value(1.1)}; invoke(t147821, NM(205), SITE(98337), t147822, uint32_t(3)); }); });
(void)({ const Value t147823 = P14_64719; ({ const Value t147824[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t147825 = T4_64718; ({ const Value t147826[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t147825, NM(197), SITE(98338), t147826, uint32_t(1)); }); })}; invoke(t147823, NM(204), SITE(98339), t147824, uint32_t(5)); }); });
(void)({ const Value t147827 = P14_64719; ({ const Value t147828[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t147829 = K_64716; ({ const Value t147830[] = {({ const Value t147831 = K_64716; ({ const Value t147832[] = {({ const Value t147833 = L2_64721; ({ const Value t147834[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t147833, NM(229), SITE(98340), t147834, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L2_64721, NM(179), SITE(98341)))))}; invoke(t147831, NM(189), SITE(98342), t147832, uint32_t(3)); }); })}; invoke(t147829, NM(188), SITE(98343), t147830, uint32_t(1)); }); })}; invoke(t147827, NM(204), SITE(98344), t147828, uint32_t(5)); }); });
(void)({ const Value t147835 = P14_64719; ({ const Value t147836[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_64720}; invoke(t147835, NM(203), SITE(98345), t147836, uint32_t(2)); }); });
double a2_64723 = Jpow(Jmax(0.0, std::sin(num(({ double t147837 = (num(time_64722) * 0.9); add(Value(t147837), get(i_64717, NM(72), SITE(98346))); })))), 10.0);
(void)({ const Value t147838[] = {K_64716, ({ const Value t147839 = P14_64719; ({ const Value t147840[] = {Value(0.0)}; invoke(t147839, NM(76), SITE(98347), t147840, uint32_t(1)); }); }), ({ const Value t147841 = P14_64719; ({ const Value t147842[] = {Value(30.0)}; invoke(t147841, NM(198), SITE(98348), t147842, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_64723))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_64723)) * num(get(L2_64721, NM(179), SITE(98349)))))}; call(G.glow2_1917, undefined, t147838, uint32_t(6)); });
return undefined;
}
// vulturemeal 77564
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_65378 = c[0]; Value q2_65379 = c[1]; Value T4_65380 = c[2]; 
{ double j_65381 = 0.0;
for (; (j_65381 < 4.0); (j_65381 = (j_65381 + 1.0))) {
{
Value P14_65382 = ({ const Value t149987[] = {K_65378, ({ Value t149989 = get(T4_65380, NM(0), SITE(99695)); add(t149989, Value(({ double t149988 = ((j_65381 - 1.5) * 0.8); (t149988 * num(get(T4_65380, NM(191), SITE(99696)))); }))); }), get(T4_65380, NM(33), SITE(99697)), get(T4_65380, NM(191), SITE(99698)), get(T4_65380, NM(196), SITE(99699)), Value((truthy(double(i32(j_65381) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t149987, uint32_t(6)); }); double peck_65383 = (Jmax(0.0, std::sin(({ double t149990 = (num(get(K_65378, NM(94), SITE(99700))) * 2.0); (t149990 + (j_65381 * 2.0)); }))) * 0.2);
(void)({ const Value t149991 = P14_65382; ({ const Value t149992[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_65383))})})}), ({ const Value t149993 = T4_65380; ({ const Value t149994[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t149993, NM(134), SITE(99701), t149994, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_65380, NM(191), SITE(99702))))))}; invoke(t149991, NM(205), SITE(99703), t149992, uint32_t(3)); }); });
(void)({ const Value t149995 = P14_65382; ({ const Value t149996[] = {Value(0.38), Value((0.52 - peck_65383)), Value(0.06), ({ const Value t149997 = T4_65380; ({ const Value t149998[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t149997, NM(134), SITE(99704), t149998, uint32_t(1)); }); }), Value(false)}; invoke(t149995, NM(207), SITE(99705), t149996, uint32_t(5)); }); });
(void)({ const Value t149999 = P14_65382; ({ const Value t150000[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_65383))}), listed({Value(0.52), Value((0.45 - peck_65383))})})}), ({ const Value t150001 = T4_65380; ({ const Value t150002[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t150001, NM(134), SITE(99706), t150002, uint32_t(1)); }); }), Value(1.1)}; invoke(t149999, NM(205), SITE(99707), t150000, uint32_t(3)); }); });
(void)({ const Value t150003 = P14_65382; ({ const Value t150004[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t150005 = T4_65380; ({ const Value t150006[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t150005, NM(134), SITE(99708), t150006, uint32_t(1)); }); })}; invoke(t150003, NM(456), SITE(99709), t150004, uint32_t(2)); }); });
(void)({ const Value t150007 = P14_65382; ({ const Value t150008[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_65380, NM(196), SITE(99710))}; invoke(t150007, NM(205), SITE(99711), t150008, uint32_t(2)); }); });
}
} }
return undefined;
}
// roosters 77693
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value K_65485 = c[0]; Value q2_65486 = c[1]; Value T4_65487 = c[2]; 
Value f3_65488 = get(T4_65487, NM(134), SITE(99937));
{ double j_65489 = 0.0;
for (; (j_65489 < 5.0); (j_65489 = (j_65489 + 1.0))) {
{
Value X_65490 = ({ Value t150338 = ({ Value t150336 = get(q2_65486, NM(81), SITE(99938)); add(t150336, Value(((num(({ const Value t150334 = T4_65487; ({ const Value t150335[] = {Value(j_65489)}; invoke(t150334, NM(97), SITE(99939), t150335, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t150338, Value((0.4 * std::sin(({ double t150337 = (num(get(K_65485, NM(94), SITE(99940))) * 0.7); (t150337 + (j_65489 * 2.0)); }))))); }); const Value t150340 = listOf(({ const Value t150339[] = {K_65485, X_65490, get(q2_65486, NM(74), SITE(99941))}; call(G.foot4_1958, undefined, t150339, uint32_t(3)); })); Value x_65491 = element(t150340, 0.0); Value y_65492 = element(t150340, 1.0); Value m3_65493 = element(t150340, 2.0); Value P14_65494 = ({ const Value t150341[] = {K_65485, x_65491, y_65492, m3_65493, get(T4_65487, NM(196), SITE(99942)), Value((less(({ const Value t150342 = T4_65487; ({ const Value t150343[] = {Value((10.0 + j_65489))}; invoke(t150342, NM(97), SITE(99943), t150343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t150341, uint32_t(6)); }); double k_65495 = (truthy(j_65489) ? 0.8 : 1.15); double peck_65496 = (truthy(({ const double t150345 = j_65489; !truthy(t150345) ? Value(t150345) : Value((std::sin(({ double t150344 = (num(get(K_65485, NM(94), SITE(99944))) * 2.2); (t150344 + j_65489); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t150346 = P14_65494; ({ const Value t150347[] = {listed({f10602(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_65495), f10602(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_65495)}), ({ const Value t150348[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_65488, undefined, t150348, uint32_t(1)); }), Value(1.0)}; invoke(t150346, NM(205), SITE(99945), t150347, uint32_t(3)); }); });
(void)({ const Value t150349 = P14_65494; ({ const Value t150350[] = {f10602(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_65496))}), listed({Value(0.26), Value((0.54 - peck_65496))}), listed({Value(0.36), Value((0.48 - peck_65496))}), listed({Value(0.28), Value((0.6 - peck_65496))}), listed({Value(0.14), Value((0.62 - peck_65496)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_65495), ({ const Value t150351[] = {(truthy(j_65489) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_65488, undefined, t150351, uint32_t(1)); }), Value(less(m3_65493, Value(5.0), 1))}; invoke(t150349, NM(456), SITE(99946), t150350, uint32_t(3)); }); });
if (!truthy(j_65489)) {
(void)({ const Value t150352 = P14_65494; ({ const Value t150353[] = {f10602(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_65495), ({ const Value t150354[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_65488, undefined, t150354, uint32_t(1)); })}; invoke(t150352, NM(456), SITE(99947), t150353, uint32_t(2)); }); });
}
(void)({ const Value t150355 = P14_65494; ({ const Value t150356[] = {listed({f10602(listed({listed({Value(0.2), Value((0.62 - peck_65496))}), listed({Value(0.28), Value((0.66 - peck_65496))})}), k_65495)}), ({ const Value t150357[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_65488, undefined, t150357, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_65493))))}; invoke(t150355, NM(205), SITE(99948), t150356, uint32_t(3)); }); });
}
} }
return undefined;
}
// roof 77975
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65545 = c[0]; Value i_65546 = c[1]; Value B8_65547 = c[2]; Value T4_65548 = c[3]; Value box10_65549 = c[4]; 
Value P14_65550 = ({ const Value t150530[] = {K_65545, ({ const Value t150531 = B8_65547; ({ const Value t150532[] = {Value(0.0)}; invoke(t150531, NM(76), SITE(100077), t150532, uint32_t(1)); }); }), ({ const Value t150533 = B8_65547; ({ const Value t150534[] = {Value(0.0)}; invoke(t150533, NM(198), SITE(100078), t150534, uint32_t(1)); }); }), get(B8_65547, NM(191), SITE(100079)), get(T4_65548, NM(196), SITE(100080))}; call(G.pen4_1916, undefined, t150530, uint32_t(5)); }); Value F6_65551 = ({ const Value t150535[] = {Value(22.0)}; call(box10_65549, undefined, t150535, uint32_t(1)); }); double y_65552 = 4.9; const Value t150536 = K_65545; needObject(t150536); Value c2_65554 = get(t150536, NM(99), SITE(100081)); Value L2_65555 = get(t150536, NM(190), SITE(100082));
for (Walk t150537(listed({Value((-11.5)), Value(11.5)})); t150537.next();) { Value a2_65557 = t150537.now();
(void)({ const Value t150538 = P14_65550; ({ const Value t150539[] = {Value((num(a2_65557) - 0.3)), Value(0.0), Value(0.6), Value(y_65552), f10618(listed({Value(238.0), Value(236.0), Value(228.0)}), K_65545, T4_65548)}; invoke(t150538, NM(204), SITE(100083), t150539, uint32_t(5)); }); });
}
(void)({ const Value t150540 = c2_65554; invoke(t150540, NM(132), SITE(100084), nullptr, uint32_t(0)); });
(void)({ const Value t150541 = c2_65554; ({ const Value t150542[] = {({ const Value t150543 = B8_65547; ({ const Value t150544[] = {Value((-13.0))}; invoke(t150543, NM(76), SITE(100085), t150544, uint32_t(1)); }); }), ({ const Value t150545 = B8_65547; ({ const Value t150546[] = {Value(y_65552)}; invoke(t150545, NM(198), SITE(100086), t150546, uint32_t(1)); }); })}; invoke(t150541, NM(139), SITE(100087), t150542, uint32_t(2)); }); });
(void)({ const Value t150547 = c2_65554; ({ const Value t150548[] = {({ const Value t150549 = B8_65547; ({ const Value t150550[] = {Value(13.0)}; invoke(t150549, NM(76), SITE(100088), t150550, uint32_t(1)); }); }), ({ const Value t150551 = B8_65547; ({ const Value t150552[] = {Value(y_65552)}; invoke(t150551, NM(198), SITE(100089), t150552, uint32_t(1)); }); })}; invoke(t150547, NM(138), SITE(100090), t150548, uint32_t(2)); }); });
(void)({ const Value t150553 = c2_65554; ({ const Value t150554[] = {({ const Value t150555 = F6_65551; ({ const Value t150556[] = {Value(13.0)}; invoke(t150555, NM(76), SITE(100091), t150556, uint32_t(1)); }); }), ({ const Value t150557 = F6_65551; ({ const Value t150558[] = {Value(y_65552)}; invoke(t150557, NM(198), SITE(100092), t150558, uint32_t(1)); }); })}; invoke(t150553, NM(138), SITE(100093), t150554, uint32_t(2)); }); });
(void)({ const Value t150559 = c2_65554; ({ const Value t150560[] = {({ const Value t150561 = F6_65551; ({ const Value t150562[] = {Value((-13.0))}; invoke(t150561, NM(76), SITE(100094), t150562, uint32_t(1)); }); }), ({ const Value t150563 = F6_65551; ({ const Value t150564[] = {Value(y_65552)}; invoke(t150563, NM(198), SITE(100095), t150564, uint32_t(1)); }); })}; invoke(t150559, NM(138), SITE(100096), t150560, uint32_t(2)); }); });
(void)({ const Value t150565 = c2_65554; invoke(t150565, NM(137), SITE(100097), nullptr, uint32_t(0)); });
(void)({ const Value t150572 = ({ const Value t150566 = K_65545; ({ const Value t150567[] = {({ const Value t150568 = K_65545; ({ const Value t150569[] = {({ const Value t150570 = T4_65548; ({ const Value t150571[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t150570, NM(601), SITE(100098), t150571, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L2_65555, NM(179), SITE(100099)))))}; invoke(t150568, NM(189), SITE(100100), t150569, uint32_t(3)); }); })}; invoke(t150566, NM(188), SITE(100101), t150567, uint32_t(1)); }); }); set(c2_65554, NM(49), t150572, SITE(100102)); t150572; });
(void)({ const Value t150573 = c2_65554; invoke(t150573, NM(134), SITE(100103), nullptr, uint32_t(0)); });
(void)({ const Value t150574 = P14_65550; ({ const Value t150575[] = {Value((-13.6)), Value((y_65552 - 0.1)), Value(27.2), Value(1.4), f10618(listed({Value(242.0), Value(240.0), Value(232.0)}), K_65545, T4_65548)}; invoke(t150574, NM(204), SITE(100104), t150575, uint32_t(5)); }); });
(void)({ const Value t150576 = P14_65550; ({ const Value t150577[] = {Value((-13.6)), Value((y_65552 + 0.1)), Value(27.2), Value(0.28), ({ const Value t150578 = K_65545; ({ const Value t150579[] = {({ const Value t150580 = T4_65548; ({ const Value t150581[] = {get(T4_65548, NM(833), SITE(100105))}; invoke(t150580, NM(601), SITE(100106), t150581, uint32_t(1)); }); })}; invoke(t150578, NM(188), SITE(100107), t150579, uint32_t(1)); }); }), Value(false)}; invoke(t150576, NM(204), SITE(100108), t150577, uint32_t(6)); }); });
(void)({ const Value t150582 = P14_65550; ({ const Value t150583[] = {Value((-13.6)), Value((y_65552 + 0.5)), Value(27.2), Value(0.28), f10618(listed({Value(92.0), Value(160.0), Value(164.0)}), K_65545, T4_65548), Value(false)}; invoke(t150582, NM(204), SITE(100109), t150583, uint32_t(6)); }); });
(void)({ const Value t150584 = P14_65550; ({ const Value t150585[] = {TX(3825), Value(0.0), Value((y_65552 + 0.16)), Value(0.9), ({ const Value t150586 = K_65545; ({ const Value t150587[] = {({ const Value t150588 = K_65545; ({ const Value t150589[] = {({ const Value t150590 = T4_65548; ({ const Value t150591[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t150590, NM(601), SITE(100110), t150591, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t150592[] = {get(L2_65555, NM(179), SITE(100111)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t150592, uint32_t(3)); })}; invoke(t150588, NM(189), SITE(100112), t150589, uint32_t(3)); }); })}; invoke(t150586, NM(188), SITE(100113), t150587, uint32_t(1)); }); })}; invoke(t150584, NM(60), SITE(100114), t150585, uint32_t(5)); }); });
(void)({ const Value t150593[] = {K_65545, P14_65550, listed({listed({listed({Value((-13.6)), Value((y_65552 + 1.32))}), listed({Value(13.6), Value((y_65552 + 1.32))})})}), ({ Value t150595 = G.NEON3_1911; element(t150595, ({ Value t150594 = G.TUBES_2148; element(t150594, Jmod(num(get(i_65546, NM(72), SITE(100115))), 3.0)); })); }), Value(1.3)}; call(G.tube4_1918, undefined, t150593, uint32_t(5)); });
if (less(get(L2_65555, NM(179), SITE(100116)), Value(0.01), 1)) {
{
(void)({ const Value t150599 = ({ const Value t150596 = K_65545; ({ const Value t150597[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t150598[] = {get(L2_65555, NM(179), SITE(100117)), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t150598, uint32_t(3)); }))))}; invoke(t150596, NM(188), SITE(100118), t150597, uint32_t(2)); }); }); set(c2_65554, NM(49), t150599, SITE(100119)); t150599; });
{ double e_65558 = (-10.0);
for (; (e_65558 <= 10.0); (void)(e_65558 = (e_65558 + 4.0))) {
(void)({ const Value t150601 = c2_65554; ({ const Value t150602[] = {({ const Value t150603 = B8_65547; ({ const Value t150604[] = {Value(e_65558)}; invoke(t150603, NM(76), SITE(100120), t150604, uint32_t(1)); }); }), ({ const Value t150605 = B8_65547; ({ const Value t150606[] = {Value((y_65552 - 0.16))}; invoke(t150605, NM(198), SITE(100121), t150606, uint32_t(1)); }); }), Value((1.8 * num(get(B8_65547, NM(191), SITE(100122))))), Value(1.7)}; invoke(t150601, NM(235), SITE(100123), t150602, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 79256
Value w10694(const Call& c) { (void)c;     Value x_66057 = c[0]; 
return listed({x_66057, Value(3.2)});
}
// minigolf 79820
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value K_66488 = c[0]; Value i_66489 = c[1]; Value T4_66490 = c[2]; 
Value P14_66491 = ({ const Value t153378[] = {K_66488, T4_66490}; call(G.P04_2217, undefined, t153378, uint32_t(2)); }); const Value t153379 = T4_66490; needObject(t153379); Value mat5_66492 = get(t153379, NM(197), SITE(101579)); Value r_66493 = get(t153379, NM(97), SITE(101580)); Value rock2_66494 = ({ const Value t153380[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_66492, undefined, t153380, uint32_t(1)); }); double up6_66495 = Jmod(num(({ Value t153381 = get(K_66488, NM(94), SITE(101581)); add(t153381, Value(Jmod(num(get(i_66489, NM(72), SITE(101582))), 20.0))); })), 20.0);
(void)({ const Value t153382 = P14_66491; ({ const Value t153383[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock2_66494}; invoke(t153382, NM(203), SITE(101583), t153383, uint32_t(2)); }); });
(void)({ const Value t153384 = P14_66491; ({ const Value t153385[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t153386[] = {K_66488, Value(0.12)}; call(G.dark2_2219, undefined, t153386, uint32_t(2)); }), Value(false)}; invoke(t153384, NM(203), SITE(101584), t153385, uint32_t(3)); }); });
Value wtr_66496 = ({ const Value t153387[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_66492, undefined, t153387, uint32_t(1)); });
(void)({ const Value t153388 = P14_66491; ({ const Value t153389[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_66496, Value(false)}; invoke(t153388, NM(203), SITE(101585), t153389, uint32_t(3)); }); });
(void)({ const Value t153390 = P14_66491; ({ const Value t153391[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t153392 = K_66488; ({ const Value t153393[] = {({ const Value t153394 = K_66488; ({ const Value t153395[] = {get(get(K_66488, NM(190), SITE(101586)), NM(238), SITE(101587)), G.WHITE16_2209, Value(0.6)}; invoke(t153394, NM(189), SITE(101588), t153395, uint32_t(3)); }); }), Value(0.7)}; invoke(t153392, NM(188), SITE(101589), t153393, uint32_t(2)); }); }), Value(1.0)}; invoke(t153390, NM(205), SITE(101590), t153391, uint32_t(3)); }); });
if ((up6_66495 < 4.0)) {
{
{ double e_66499 = 0.0;
for (; (e_66499 < 7.0); (e_66499 = (e_66499 + 1.0))) {
{
Value u_66500 = ({ Value t153397 = get(K_66488, NM(94), SITE(101591)); f45(t153397, 1.2, e_66499, Value(7.0), undefined); });
(void)({ Value t153408 = get(K_66488, NM(99), SITE(101592)); Value t153409 = ({ const Value t153398 = P14_66491; ({ const Value t153399[] = {Value(((-4.7) + (((e_66499 - 3.0) * num(u_66500)) * 1.2)))}; invoke(t153398, NM(76), SITE(101593), t153399, uint32_t(1)); }); }); Value t153410 = ({ const Value t153400 = P14_66491; ({ const Value t153401[] = {Value(({ double t153402 = (13.0 + (7.0 * num(u_66500))); (t153402 - ((5.0 * num(u_66500)) * num(u_66500))); }))}; invoke(t153400, NM(198), SITE(101594), t153401, uint32_t(1)); }); }); double t153411 = ({ double t153403 = (0.5 + (1.3 * num(u_66500))); (t153403 * num(get(P14_66491, NM(191), SITE(101595)))); }); Value t153412 = ({ const Value t153404 = K_66488; ({ const Value t153405[] = {get(get(K_66488, NM(190), SITE(101596)), NM(238), SITE(101597)), G.WHITE16_2209, Value(0.7)}; invoke(t153404, NM(189), SITE(101598), t153405, uint32_t(3)); }); }); double t153413 = ({ double t153407 = (0.5 * (1.0 - num(u_66500))); (t153407 * num(({ const Value t153406[] = {Value(Jmin(up6_66495, (4.0 - up6_66495))), Value(0.0), Value(0.8)}; call(G.ease_28, undefined, t153406, uint32_t(3)); }))); }); f52(t153408, t153409, t153410, t153411, t153412, Value(t153413), Value(e_66499)); });
}
} }
}
}
(void)({ const Value t153414 = P14_66491; ({ const Value t153415[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t153416[] = {listed({Value(92.0), Value(158.0), Value(88.0)})}; call(mat5_66492, undefined, t153416, uint32_t(1)); })}; invoke(t153414, NM(204), SITE(101599), t153415, uint32_t(5)); }); });
for (Walk t153417(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t153417.next();) { const Value t153418 = listOf(t153417.now()); Value x_66501 = element(t153418, 0.0); Value q2_66502 = element(t153418, 1.0);
{
(void)({ const Value t153419 = P14_66491; ({ const Value t153420[] = {listed({listed({listed({x_66501, Value(0.4)}), listed({x_66501, Value(2.6)})})}), ({ const Value t153421[] = {G.CREAM3_2216}; call(mat5_66492, undefined, t153421, uint32_t(1)); }), Value(1.2)}; invoke(t153419, NM(205), SITE(101600), t153420, uint32_t(3)); }); });
(void)({ const Value t153422 = P14_66491; ({ const Value t153423[] = {listed({listed({x_66501, Value(2.6)}), listed({add(x_66501, Value(1.1)), Value(2.2)}), listed({x_66501, Value(1.8)})}), ({ const Value t153424[] = {q2_66502}; call(mat5_66492, undefined, t153424, uint32_t(1)); })}; invoke(t153422, NM(203), SITE(101601), t153423, uint32_t(2)); }); });
}
}
Value h4_66497 = ({ const Value t153425[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_66492, undefined, t153425, uint32_t(1)); });
(void)({ const Value t153426 = P14_66491; ({ const Value t153427[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_66497}; invoke(t153426, NM(456), SITE(101602), t153427, uint32_t(2)); }); });
(void)({ const Value t153428 = P14_66491; ({ const Value t153429[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_66497, Value(Jmax(1.4, (0.34 * num(get(P14_66491, NM(191), SITE(101603))))))}; invoke(t153428, NM(205), SITE(101604), t153429, uint32_t(3)); }); });
(void)({ const Value t153430 = P14_66491; ({ const Value t153431[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t153432[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_66492, undefined, t153432, uint32_t(1)); })}; invoke(t153430, NM(203), SITE(101605), t153431, uint32_t(2)); }); });
Value b_66498 = ({ const Value t153433[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_66492, undefined, t153433, uint32_t(1)); });
(void)({ const Value t153434 = P14_66491; ({ const Value t153435[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_66498}; invoke(t153434, NM(456), SITE(101606), t153435, uint32_t(2)); }); });
(void)({ const Value t153436 = P14_66491; ({ const Value t153437[] = {Value((-12.0)), Value(4.4), Value(0.8), b_66498}; invoke(t153436, NM(207), SITE(101607), t153437, uint32_t(4)); }); });
(void)({ const Value t153438 = P14_66491; ({ const Value t153439[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t153440[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_66492, undefined, t153440, uint32_t(1)); }), Value(false)}; invoke(t153438, NM(456), SITE(101608), t153439, uint32_t(3)); }); });
(void)({ const Value t153441 = P14_66491; ({ const Value t153442[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_66498, Value(Jmax(1.8, (0.5 * num(get(P14_66491, NM(191), SITE(101609))))))}; invoke(t153441, NM(205), SITE(101610), t153442, uint32_t(3)); }); });
(void)({ const Value t153443 = P14_66491; ({ const Value t153444[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t153445[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_66492, undefined, t153445, uint32_t(1)); }), Value(1.5)}; invoke(t153443, NM(205), SITE(101611), t153444, uint32_t(3)); }); });
(void)({ const Value t153446 = P14_66491; ({ const Value t153447[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t153448[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_66492, undefined, t153448, uint32_t(1)); })}; invoke(t153446, NM(204), SITE(101612), t153447, uint32_t(5)); }); });
(void)({ const Value t153449 = P14_66491; ({ const Value t153450[] = {({ Value t153451 = listed({TX(7590), TX(7591), TX(7592)}); element(t153451, Jmod(num(get(i_66489, NM(72), SITE(101613))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t153452[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_66492, undefined, t153452, uint32_t(1)); })}; invoke(t153449, NM(60), SITE(101614), t153450, uint32_t(5)); }); });
(void)({ const Value t153453[] = {K_66488, P14_66491, ({ Value t153454 = listed({TX(7590), TX(7591), TX(7592)}); element(t153454, Jmod(num(get(i_66489, NM(72), SITE(101615))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_1911, NM(1067), SITE(101616)), Value((less(get(get(K_66488, NM(190), SITE(101617)), NM(179), SITE(101618)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_1919, undefined, t153453, uint32_t(8)); });
if (less(get(get(K_66488, NM(92), SITE(101619)), NM(93), SITE(101620)), Value(9.0), 1)) {
{ double e_66503 = 0.0;
for (; (e_66503 < 4.0); (e_66503 = (e_66503 + 1.0))) {
(void)({ const Value t153456 = K_66488; ({ const Value t153457[] = {Value(({ double t153458 = (num(get(i_66489, NM(81), SITE(101621))) - 24.0); (t153458 + (e_66503 * 13.0)); })), Value((num(get(i_66489, NM(74), SITE(101622))) - 1.0)), ({ Obj* t153459 = object(4); copyInto(t153459, ({ const Value t153460 = K_66488; ({ const Value t153461[] = {({ Value t153462 = get(i_66489, NM(72), SITE(101623)); add(t153462, Value(e_66503)); })}; invoke(t153460, NM(323), SITE(101624), t153461, uint32_t(1)); }); })); t153459->put(NM(84), (truthy(double(i32(e_66503) & i32(1.0))) ? TX(608) : TX(48))); t153459->put(NM(85), Value((truthy(double(i32(e_66503) & i32(1.0))) ? 1.0 : (-1.0)))); t153459->put(NM(107), Value(((e_66503 == 2.0) ? 0.7 : 1.0))); Value{t153459}; })}; invoke(t153456, NM(96), SITE(101625), t153457, uint32_t(3)); }); });
} }
}
for (Walk t153463(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t153463.next();) { Value x_66504 = t153463.now();
(void)({ double t153466 = (7.0 + (3.0 * num(({ const Value t153464[] = {add(x_66504, Value(30.0))}; call(r_66493, undefined, t153464, uint32_t(1)); })))); double t153467 = double(i32(num(add(get(i_66489, NM(72), SITE(101626)), x_66504))) & i32(1023.0)); f2761(K_66488, P14_66491, x_66504, Value(t153466), Value(t153467), ({ const Value t153465[] = {G.LEAF2_2213}; call(mat5_66492, undefined, t153465, uint32_t(1)); }), undefined); });
}
(void)({ const Value t153468[] = {K_66488, P14_66491, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t153468, uint32_t(6)); });
if (less(get(get(K_66488, NM(190), SITE(101627)), NM(179), SITE(101628)), Value(0.01), 1)) {
(void)({ const Value t153469[] = {K_66488, ({ const Value t153470 = P14_66491; ({ const Value t153471[] = {Value((-5.0))}; invoke(t153470, NM(76), SITE(101629), t153471, uint32_t(1)); }); }), ({ const Value t153472 = P14_66491; ({ const Value t153473[] = {Value(7.0)}; invoke(t153472, NM(198), SITE(101630), t153473, uint32_t(1)); }); }), Value((11.0 * num(get(P14_66491, NM(191), SITE(101631))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_66488, NM(190), SITE(101632)), NM(179), SITE(101633)))))}; call(G.glow2_1917, undefined, t153469, uint32_t(6)); });
}
return undefined;
}
// function 80043
Value w10780(const Call& c) { Globals& G = *now_; (void)c;   const double cx_66657 = num(c.fn->held_()[0]); const double r_66654 = num(c.fn->held_()[1]); const double h4_66655 = num(c.fn->held_()[2]); const double d_66646 = num(c.fn->held_()[3]);  Value __66659 = c[0]; Value e_66660 = c[1]; 
double a2_66661 = ({ double t153884 = (num(e_66660) / 18.0); (t153884 * G.TAU40_2208); });
return listed({Value(f10779((cx_66657 + (std::cos(a2_66661) * r_66654)), d_66646)), Value((h4_66655 + ((std::sin(a2_66661) * r_66654) * 0.4)))});
}
// function 80153
Value w10792(const Call& c) { (void)c;   const double n3_66730 = num(c.fn->held_()[0]); const Value K_66726 = c.fn->held_()[1]; const Value q2_66727 = c.fn->held_()[2]; const double dir_66729 = num(c.fn->held_()[3]); const Value u_66731 = c.fn->held_()[4]; const Value T4_66728 = c.fn->held_()[5];   
{ double e_66733 = 0.0;
for (; (e_66733 < n3_66730); (e_66733 = (e_66733 + 1.0))) {
(void)({ Value t154132 = ({ Value t154128 = get(q2_66727, NM(81), SITE(101993)); add(t154128, Value((dir_66729 * (num(u_66731) - (e_66733 * 3.6))))); }); Value t154133 = ({ Value t154129 = get(q2_66727, NM(74), SITE(101994)); add(t154129, Value((double(i32(e_66733) & i32(1.0)) * 1.2))); }); Value t154134 = ({ Value t154130 = get(q2_66727, NM(78), SITE(101995)); add(t154130, Value(e_66733)); }); f2837(K_66726, t154132, t154133, t154134, dir_66729, ({ double t154131 = (num(u_66731) * 1.3); (t154131 + e_66733); }), T4_66728, false); });
} }
return undefined;
}
// rest 81578
Value w10908(const Call& c) { (void)c;     Value q2_67064 = c[0]; Value i_67065 = c[1]; 
if (!truthy(get(q2_67064, NM(77), SITE(102399)))) {
return Value(1.0);
}
Value u_67066 = (less(get(q2_67064, NM(77), SITE(102401)), Value(0.0), 1) ? i_67065 : Value(((num(get(q2_67064, NM(1548), SITE(102400))) - 1.0) - num(i_67065))));
return ({ const Value t154747 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_67066); !t154747.none() ? t154747 : Value(1.0); });
}
// lockState 81591
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value w_67076 = c[0]; Value q2_67077 = c[1]; 
return ({ const Value t154776 = ({ const Value t154774[] = {w_67076, q2_67077}; call(G.stateOf_2329, undefined, t154774, uint32_t(2)); }); truthy(t154776) ? t154776 : ({ const Value t154775[] = {q2_67077}; call(G.fresh2_2328, undefined, t154775, uint32_t(1)); }); });
}
// W6 82248
double f10980(double u_67384, Value w_67377) { 
return (num(w_67377) * ((0.34 + (0.16 * Jpow(((2.0 * u_67384) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_67384) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// tree 82397
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67489 = c[0]; Value w_67490 = c[1]; Value h4_67491 = c[2]; Value sd_67492 = c[3]; 
double k_67494 = Jmod(num(sd_67492), 3.0); Value tr_67495 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t155503 = B8_67489; ({ const Value t155504[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f10994(1.0, sd_67492)) - 0.5)) * num(w_67490))), Value((num(h4_67491) * 0.5))})}), tr_67495, Value((num(h4_67491) * 0.045))}; invoke(t155503, NM(195), SITE(102819), t155504, uint32_t(3)); }); });
if ((k_67494 == 2.0)) {
{
{ double i_67497 = 0.0;
for (; (i_67497 < 7.0); (i_67497 = (i_67497 + 1.0))) {
{
double y_67498 = (num(h4_67491) * (0.2 + (0.11 * i_67497))); double W6_67499 = ({ double t155506 = (num(w_67490) * 0.42); (t155506 * (1.0 - (i_67497 / 8.0))); });
(void)({ const Value t155507 = B8_67489; ({ const Value t155508[] = {listed({listed({Value((-W6_67499)), Value(y_67498)}), listed({Value(((-W6_67499) * 0.3)), Value((y_67498 + (num(h4_67491) * 0.2)))}), listed({Value((W6_67499 * 0.3)), Value((y_67498 + (num(h4_67491) * 0.2)))}), listed({Value(W6_67499), Value(y_67498)})}), element(G.LEAFS_2363, 2.0), Value(0.16)}; invoke(t155507, NM(203), SITE(102820), t155508, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t155509(listed({Value((-0.2)), Value(0.22)})); t155509.next();) { Value x_67500 = t155509.now();
(void)({ const Value t155510 = B8_67489; ({ const Value t155511[] = {listed({listed({Value(0.0), Value((num(h4_67491) * 0.34))}), listed({Value((num(x_67500) * num(w_67490))), Value((num(h4_67491) * 0.6))})}), tr_67495, Value((num(h4_67491) * 0.025))}; invoke(t155510, NM(195), SITE(102821), t155511, uint32_t(3)); }); });
}
{ double e_67501 = 0.0;
for (; (e_67501 < 3.0); (e_67501 = (e_67501 + 1.0))) {
{
Value c2_67502 = get(B8_67489, NM(99), SITE(102822));
(void)({ const Value t155513 = c2_67502; invoke(t155513, NM(132), SITE(102823), nullptr, uint32_t(0)); });
{ double i_67503 = 0.0;
for (; (i_67503 < 9.0); (i_67503 = (i_67503 + 1.0))) {
{
double a2_67504 = ({ double t155515 = (i_67503 / 9.0); (t155515 * G.TAU42_2353); }); double R3_67505 = (num(w_67490) * (0.13 + (0.07 * num(f10994(({ double t155516 = i_67503; (t155516 + (e_67501 * 9.0)); }), sd_67492))))); double X_67506 = ({ double t155518 = ({ double t155517 = (std::cos(a2_67504) * num(w_67490)); (t155517 * (0.27 - (0.06 * e_67501))); }); (t155518 + (((e_67501 - 1.0) * 0.04) * num(w_67490))); }); double Y_67507 = ({ double t155520 = (num(h4_67491) * (0.66 + (0.03 * e_67501))); (t155520 + ({ double t155519 = (std::sin(a2_67504) * num(h4_67491)); (t155519 * (0.19 - (0.05 * e_67501))); })); });
(void)({ const Value t155521 = c2_67502; ({ const Value t155522[] = {Value((X_67506 + R3_67505)), Value(Y_67507)}; invoke(t155521, NM(139), SITE(102824), t155522, uint32_t(2)); }); });
(void)({ const Value t155523 = c2_67502; ({ const Value t155524[] = {Value(X_67506), Value(Y_67507), Value(R3_67505), Value(0.0), Value(G.TAU42_2353)}; invoke(t155523, NM(146), SITE(102825), t155524, uint32_t(5)); }); });
}
} }
(void)({ const Value t155529 = ({ const Value t155525 = B8_67489; ({ const Value t155526[] = {({ const Value t155527[] = {({ Value t155528 = G.LEAFS_2363; element(t155528, double(i32(num(add(sd_67492, Value(k_67494)))) & i32(3.0))); }), (truthy(e_67501) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_67501) ? (0.1 * e_67501) : 0.3))}; call(G.mixc2_2356, undefined, t155527, uint32_t(3)); })}; invoke(t155525, NM(524), SITE(102826), t155526, uint32_t(1)); }); }); set(c2_67502, NM(49), t155529, SITE(102827)); t155529; });
(void)({ const Value t155530 = c2_67502; invoke(t155530, NM(134), SITE(102828), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// b 84922
Value w11160(const Call& c) { (void)c;   const Value q2_68098 = c.fn->held_()[0];  Value z_68116 = c[0]; 
return Value((num(({ Value t156871 = get(q2_68098, NM(1027), SITE(103638)); add(t156871, Value(f11158(z_68116, q2_68098))); })) - 14.0));
}
// function 86079
Value w11222(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68331 = c.fn->held_()[0]; const Value B8_68332 = c.fn->held_()[1];  Value c2_68333 = c[0]; 
Value K_68334 = ({ const Value t157346[] = {c2_68333, null, add(Value(3.0), i_68331), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2510, undefined, t157346, uint32_t(6)); }); double k_68335 = (1.0 - (0.5 * num(get(B8_68332, NM(86), SITE(103858)))));
(void)({ Value t157348 = get(K_68334, NM(190), SITE(103859)); ({ const Value t157347 = Value(function(w11223, "", 1, {Value(k_68335), B8_68332}, 2)); set(t157348, NM(229), t157347, SITE(103860)); t157347; }); });
(void)f2919(K_68334, Value(0.0), Value(1.0), ({ Obj* t157349 = object(6); copyInto(t157349, f2916(Value(((311.0 * num(i_68331)) + 17.0)))); copyInto(t157349, ((Jmod(num(i_68331), 5.0) == 4.0) ? made(SHAPE(490), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t157349->put(NM(85), Value((truthy(double(i32(num(i_68331)) & i32(1.0))) ? 1.0 : (-1.0)))); t157349->put(NM(84), ({ Value t157350 = listed({TX(45), TX(47), TX(46), TX(45), TX(47), TX(743)}); element(t157350, Jmod(num(i_68331), 6.0)); })); t157349->put(NM(1), Value(Jmod((num(i_68331) * 7.0), 97.0))); t157349->put(NM(1024), Value((0.25 + (0.1 * num(get(B8_68332, NM(86), SITE(103861))))))); Value{t157349}; }), 0.0);
return undefined;
}
// function 87775
Value w11340(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69103 = c.fn->held_()[0];  Value v_69108 = c[0]; 
return ({ const Value t159558 = ({ const Value t159557[] = {K_69103}; call(G.near6_1913, undefined, t159557, uint32_t(1)); }); ({ const Value t159559[] = {v_69108}; call(t159558, undefined, t159559, uint32_t(1)); }); });
}
// species 88185
Value w11372(const Call& c) { (void)c;     Value r_69263 = c[0]; 
return (less(r_69263, Value(0.8), 0) ? listed({TX(7771), Value(0.7), Value(3.4)}) : listed({TX(7772), Value(0.5), Value(1.6)}));
}
// flats2 89688
Value w11488(const Call& c) { Globals& G = *now_; (void)c;     Value l_69885 = restArgs(c, 0); 
return ({ Arr* t160956 = array(3); t160956->push(TX(2070)); t160956->push(G.flats__5752); spread(t160956, l_69885); const Value t160956r = call(G.whole_2697, undefined, t160956->a, uint32_t(t160956->n)); keep(t160956); t160956r; });
}
// drivingrange 91537
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value K_70258 = c[0]; Value i_70259 = c[1]; Value T4_70260 = c[2]; 
Value P14_70261 = ({ const Value t161711[] = {K_70258, T4_70260}; call(G.at6_2743, undefined, t161711, uint32_t(2)); }); Value q2_70262 = get(T4_70260, NM(197), SITE(106267)); Value l_70263 = Value(array()); Value net4_70264 = Value(array());
{ double e_70265 = (-5.0);
for (; (e_70265 <= 5.0); (e_70265 = (e_70265 + 1.0))) {
(void)({ const Value t161713 = l_70263; ({ const Value t161714[] = {listed({listed({Value((e_70265 * 13.0)), Value(0.0)}), listed({Value((e_70265 * 13.0)), Value((28.0 - (({ double t161715 = (0.3 * e_70265); (t161715 * e_70265); }) * 0.4)))})})}; invoke(t161713, NM(5), SITE(106268), t161714, uint32_t(1)); }); });
} }
{ double y_70266 = 4.0;
for (; (y_70266 < 28.0); (void)(y_70266 = (y_70266 + 4.0))) {
(void)({ const Value t161717 = net4_70264; ({ const Value t161718[] = {listed({listed({Value((-65.0)), Value(y_70266)}), listed({Value(65.0), Value(y_70266)})})}; invoke(t161717, NM(5), SITE(106269), t161718, uint32_t(1)); }); });
} }
{ double e_70267 = (-20.0);
for (; (e_70267 <= 20.0); (e_70267 = (e_70267 + 1.0))) {
(void)({ const Value t161720 = net4_70264; ({ const Value t161721[] = {listed({listed({Value((e_70267 * 3.25)), Value(0.0)}), listed({Value((e_70267 * 3.25)), Value(27.4)})})}; invoke(t161720, NM(5), SITE(106270), t161721, uint32_t(1)); }); });
} }
(void)({ const Value t161722 = P14_70261; ({ const Value t161723[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t161724 = K_70258; ({ const Value t161725[] = {({ const Value t161726 = K_70258; ({ const Value t161727[] = {get(i_70259, NM(74), SITE(106271)), ({ const Value t161728 = get(K_70258, NM(190), SITE(106272)); ({ const Value t161729[] = {listed({Value(70.0), Value(122.0), Value(84.0)})}; invoke(t161728, NM(229), SITE(106273), t161729, uint32_t(1)); }); })}; invoke(t161726, NM(248), SITE(106274), t161727, uint32_t(2)); }); }), Value(0.28)}; invoke(t161724, NM(188), SITE(106275), t161725, uint32_t(2)); }); }), Value(false)}; invoke(t161722, NM(204), SITE(106276), t161723, uint32_t(6)); }); });
(void)({ const Value t161730 = P14_70261; ({ const Value t161731[] = {net4_70264, ({ const Value t161732 = K_70258; ({ const Value t161733[] = {({ const Value t161734 = K_70258; ({ const Value t161735[] = {get(i_70259, NM(74), SITE(106277)), ({ const Value t161736 = get(K_70258, NM(190), SITE(106278)); ({ const Value t161737[] = {listed({Value(60.0), Value(108.0), Value(76.0)})}; invoke(t161736, NM(229), SITE(106279), t161737, uint32_t(1)); }); })}; invoke(t161734, NM(248), SITE(106280), t161735, uint32_t(2)); }); }), Value(0.35)}; invoke(t161732, NM(188), SITE(106281), t161733, uint32_t(2)); }); }), Value(0.6)}; invoke(t161730, NM(205), SITE(106282), t161731, uint32_t(3)); }); });
(void)({ const Value t161738 = P14_70261; ({ const Value t161739[] = {l_70263, ({ const Value t161740[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_70262, undefined, t161740, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_70261, NM(191), SITE(106283))))))}; invoke(t161738, NM(205), SITE(106284), t161739, uint32_t(3)); }); });
(void)({ const Value t161741 = P14_70261; ({ const Value t161742[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t161743[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_70262, undefined, t161743, uint32_t(1)); })}; invoke(t161741, NM(204), SITE(106285), t161742, uint32_t(5)); }); });
(void)({ const Value t161744 = P14_70261; ({ const Value t161745[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t161746[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_70262, undefined, t161746, uint32_t(1)); }), Value(false)}; invoke(t161744, NM(204), SITE(106286), t161745, uint32_t(6)); }); });
(void)({ const Value t161747 = P14_70261; ({ const Value t161748[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t161749[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_70262, undefined, t161749, uint32_t(1)); }), Value(false)}; invoke(t161747, NM(204), SITE(106287), t161748, uint32_t(6)); }); });
(void)({ const Value t161750 = P14_70261; ({ const Value t161751[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t161752[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_70262, undefined, t161752, uint32_t(1)); }), Value(false)}; invoke(t161750, NM(204), SITE(106288), t161751, uint32_t(6)); }); });
(void)({ const Value t161753 = P14_70261; ({ const Value t161754[] = {TX(7811), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t161755[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_70262, undefined, t161755, uint32_t(1)); })}; invoke(t161753, NM(60), SITE(106289), t161754, uint32_t(5)); }); });
if (((less(({ const Value t161756[] = {K_70258}; call(G.eve3_2639, undefined, t161756, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t161757[] = {K_70258}; call(G.hourOf_2628, undefined, t161757, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t161758[] = {K_70258}; call(G.hourOf_2628, undefined, t161758, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t161759(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t161759.next();) { Value a2_70268 = t161759.now();
(void)({ const Value t161760 = T4_70260; ({ const Value t161761[] = {({ const Value t161762 = P14_70261; ({ const Value t161763[] = {a2_70268}; invoke(t161762, NM(76), SITE(106290), t161763, uint32_t(1)); }); }), ({ const Value t161764 = P14_70261; ({ const Value t161765[] = {Value(9.0)}; invoke(t161764, NM(198), SITE(106291), t161765, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t161760, NM(180), SITE(106292), t161761, uint32_t(4)); }); });
}
}
return undefined;
}
// function 91916
Value w11588(const Call& c) { (void)c;     Value __70551 = c[0]; Value q2_70552 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_70552) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_70552) * 2.5))), Value(0.9)})});
}
// posts 92356
Value w11629(const Call& c) { (void)c;     Value K_70854 = c[0]; Value a2_70855 = c[1]; Value b_70856 = c[2]; Value z_70857 = c[3]; Value S37_70858 = c[4]; Value h0_70859 = c[5]; Value h1_70860 = c[6]; Value col_70861 = c[7]; Value w_70862 = c[8]; 
const Value t163486 = K_70854; needObject(t163486); Value c2_70863 = get(t163486, NM(99), SITE(107173)); Value PX_70864 = get(t163486, NM(260), SITE(107174)); Value PY_70865 = get(t163486, NM(261), SITE(107175)); Value world_70866 = get(t163486, NM(90), SITE(107176));
(void)({ const Value t163487 = c2_70863; invoke(t163487, NM(132), SITE(107177), nullptr, uint32_t(0)); });
{ Value X_70867 = Value((std::ceil((num(a2_70855) / num(S37_70858))) * num(S37_70858)));
for (; less(X_70867, b_70856, 2); (void)(X_70867 = add(X_70867, S37_70858))) {
{
Value x_70868 = ({ const Value t163489[] = {X_70867, z_70857}; call(PX_70864, undefined, t163489, uint32_t(2)); });
(void)({ const Value t163490 = c2_70863; ({ const Value t163491[] = {x_70868, ({ const Value t163492[] = {add(({ const Value t163493 = world_70866; ({ const Value t163494[] = {X_70867}; invoke(t163493, NM(338), SITE(107178), t163494, uint32_t(1)); }); }), h0_70859), z_70857}; call(PY_70865, undefined, t163492, uint32_t(2)); })}; invoke(t163490, NM(139), SITE(107179), t163491, uint32_t(2)); }); });
(void)({ const Value t163495 = c2_70863; ({ const Value t163496[] = {x_70868, ({ const Value t163497[] = {add(({ const Value t163498 = world_70866; ({ const Value t163499[] = {X_70867}; invoke(t163498, NM(338), SITE(107180), t163499, uint32_t(1)); }); }), h1_70860), z_70857}; call(PY_70865, undefined, t163497, uint32_t(2)); })}; invoke(t163495, NM(138), SITE(107181), t163496, uint32_t(2)); }); });
}
} }
(void)({ const Value t163500 = col_70861; set(c2_70863, NM(131), t163500, SITE(107182)); t163500; });
(void)({ const Value t163501 = w_70862; set(c2_70863, NM(135), t163501, SITE(107183)); t163501; });
(void)({ const Value t163502 = c2_70863; invoke(t163502, NM(136), SITE(107184), nullptr, uint32_t(0)); });
return undefined;
}
// function 92696
Value w11664(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71019 = c.fn->held_()[0]; const Value q2_71020 = c.fn->held_()[1]; const Value C3_71023 = c.fn->held_()[2]; Box* e_71025 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_71027 = c[0]; Value d_71028 = c[1]; Value u_71029 = c[2]; 
return ({ const Value t163919 = K_71019; ({ const Value t163920[] = {TX(891), X_71027, get(q2_71020, NM(74), SITE(107401)), made(SHAPE(1457), {d_71028, Value((num(u_71029) * 9.0)), element(C3_71023, ({ const Value t163921[] = {({ Value t163922 = get(q2_71020, NM(78), SITE(107402)); add(t163922, e_71025->v); }), Value(5.0)}; call(G.mod2_2693, undefined, t163921, uint32_t(2)); }))})}; invoke(t163919, NM(914), SITE(107403), t163920, uint32_t(4)); }); });
}
// cyclepark 92980
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K_71248 = c[0]; Value q2_71249 = c[1]; Value T4_71250 = c[2]; 
Value P14_71251 = ({ const Value t164573[] = {K_71248, T4_71250}; call(G.at7_2782, undefined, t164573, uint32_t(2)); }); Value f3_71252 = ({ const Value t164574[] = {K_71248}; call(G.near6_1913, undefined, t164574, uint32_t(1)); }); double n3_71253 = 7.0; const Value t164575 = K_71248; needObject(t164575); Value c2_71254 = get(t164575, NM(99), SITE(107796));
(void)({ const Value t164576 = T4_71250; ({ const Value t164577[] = {get(T4_71250, NM(0), SITE(107797)), get(T4_71250, NM(33), SITE(107798)), Value(2.6)}; invoke(t164576, NM(281), SITE(107799), t164577, uint32_t(3)); }); });
{ double e_71255 = 0.0;
for (; (e_71255 < n3_71253); (e_71255 = (e_71255 + 1.0))) {
{
double a2_71256 = ((e_71255 - (n3_71253 / 2.0)) * 0.8); Value col_71257 = ({ const Value t164579[] = {({ Value t164582 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t164582, ({ const Value t164580[] = {({ Value t164581 = get(q2_71249, NM(78), SITE(107800)); add(t164581, Value(e_71255)); }), Value(5.0)}; call(G.mod2_2693, undefined, t164580, uint32_t(2)); })); })}; call(f3_71252, undefined, t164579, uint32_t(1)); });
(void)({ const Value t164583 = c2_71254; invoke(t164583, NM(132), SITE(107801), nullptr, uint32_t(0)); });
for (Walk t164584(listed({Value((-0.28)), Value(0.28)})); t164584.next();) { Value w_71258 = t164584.now();
{
(void)({ const Value t164585 = c2_71254; ({ const Value t164586[] = {({ Value t164589 = ({ const Value t164587 = P14_71251; ({ const Value t164588[] = {add(Value(a2_71256), w_71258)}; invoke(t164587, NM(76), SITE(107802), t164588, uint32_t(1)); }); }); add(t164589, Value((0.2 * num(get(P14_71251, NM(191), SITE(107803)))))); }), ({ const Value t164590 = P14_71251; ({ const Value t164591[] = {Value(0.33)}; invoke(t164590, NM(198), SITE(107804), t164591, uint32_t(1)); }); })}; invoke(t164585, NM(139), SITE(107805), t164586, uint32_t(2)); }); });
(void)({ const Value t164592 = c2_71254; ({ const Value t164593[] = {({ const Value t164594 = P14_71251; ({ const Value t164595[] = {add(Value(a2_71256), w_71258)}; invoke(t164594, NM(76), SITE(107806), t164595, uint32_t(1)); }); }), ({ const Value t164596 = P14_71251; ({ const Value t164597[] = {Value(0.33)}; invoke(t164596, NM(198), SITE(107807), t164597, uint32_t(1)); }); }), Value((0.2 * num(get(P14_71251, NM(191), SITE(107808))))), Value((0.33 * num(get(P14_71251, NM(191), SITE(107809))))), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t164592, NM(133), SITE(107810), t164593, uint32_t(7)); }); });
}
}
(void)({ const Value t164599 = ({ const Value t164598[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_71252, undefined, t164598, uint32_t(1)); }); set(c2_71254, NM(131), t164599, SITE(107811)); t164599; });
(void)({ const double t164600 = 1.0; set(c2_71254, NM(135), Value(t164600), SITE(107812)); t164600; });
(void)({ const Value t164601 = c2_71254; invoke(t164601, NM(136), SITE(107813), nullptr, uint32_t(0)); });
(void)({ const Value t164602 = P14_71251; ({ const Value t164603[] = {listed({listed({listed({Value((a2_71256 - 0.28)), Value(0.33)}), listed({Value((a2_71256 - 0.1)), Value(0.74)}), listed({Value((a2_71256 + 0.22)), Value(0.74)}), listed({Value((a2_71256 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_71256 + 0.2)), Value(0.74)}), listed({Value((a2_71256 + 0.18)), Value(1.02)}), listed({Value((a2_71256 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_71256 - 0.12)), Value(0.74)}), listed({Value((a2_71256 - 0.14)), Value(0.92)}), listed({Value((a2_71256 - 0.24)), Value(0.92)})})}), col_71257, Value(1.3)}; invoke(t164602, NM(205), SITE(107814), t164603, uint32_t(3)); }); });
(void)({ const Value t164604 = P14_71251; ({ const Value t164605[] = {Value((a2_71256 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t164606[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_71252, undefined, t164606, uint32_t(1)); }), Value(false)}; invoke(t164604, NM(204), SITE(107815), t164605, uint32_t(6)); }); });
}
} }
return undefined;
}
// kimonos 93000
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K_71262 = c[0]; Value q2_71263 = c[1]; Value T4_71264 = c[2]; 
double n3_71265 = (1.0 + double(i32((num(({ const Value t164609 = T4_71264; ({ const Value t164610[] = {Value(3.0)}; invoke(t164609, NM(97), SITE(107817), t164610, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_71266 = ({ const Value t164611 = G.WHEN_2632; ({ const Value t164612[] = {({ const Value t164613[] = {K_71262}; call(G.dayOf2_2627, undefined, t164613, uint32_t(1)); })}; invoke(t164611, NM(1623), SITE(107818), t164612, uint32_t(1)); }); }); bool still11_71267 = less(({ const Value t164614 = T4_71264; ({ const Value t164615[] = {Value(4.0)}; invoke(t164614, NM(97), SITE(107819), t164615, uint32_t(1)); }); }), Value(0.3), 0); bool par_71268 = ((less(get(get(K_71262, NM(190), SITE(107820)), NM(223), SITE(107821)), Value(0.7), 1) && less(get(get(K_71262, NM(91), SITE(107822)), NM(159), SITE(107823)), Value(0.5), 0)) && less(({ const Value t164616 = T4_71264; ({ const Value t164617[] = {Value(5.0)}; invoke(t164616, NM(97), SITE(107824), t164617, uint32_t(1)); }); }), Value(0.45), 0));
Value one7_71269 = Value(function(w11697, "one7", 4, {K_71262, q2_71263, summer3_71266, Value(par_71268), T4_71264}, 2));
if (still11_71267) {
{ double j_71277 = 0.0;
for (; (j_71277 < n3_71265); (j_71277 = (j_71277 + 1.0))) {
(void)({ Value t164620 = ({ Value t164619 = get(q2_71263, NM(81), SITE(107825)); add(t164619, Value((j_71277 * 0.9))); }); double t164621 = j_71277; f11697(t164620, Value(t164621), Value((truthy(double(i32(j_71277) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_71262, q2_71263, summer3_71266, par_71268, T4_71264); });
} }
} else {
(void)({ const Value t164622[] = {K_71262, q2_71263, T4_71264, Value(n3_71265), Value(44.0), Value(0.75), one7_71269}; call(G.walkers3_2786, undefined, t164622, uint32_t(7)); });
}
return undefined;
}
// constructor 95548
Value w11894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_72168 = c[0]; 
(void)({ const Value t166726 = scene3_72168; set(self, NM(99), t166726, SITE(109117)); t166726; });
(void)({ const Value t166727 = construct(global(NM(369), SITE(109118)), nullptr, uint32_t(0)); set(self, NM(191), t166727, SITE(109119)); t166727; });
return self;
}
// closer 95599
Value w11900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72207 = c[0]; Value F6_72208 = c[1]; 
if (truthy(({ const bool t166807 = less(get(g_72207, NM(74), SITE(109169)), Value(200.0), 0); t166807 ? Value(t166807) : get(F6_72208, NM(103), SITE(109170)); }))) {
return get(g_72207, NM(74), SITE(109171));
}
Value c2_72209 = get(self, NM(99), SITE(109172)); Value w_72210 = get(c2_72209, NM(32), SITE(109173)); double a2_72211 = ({ Value t166808 = get(g_72207, NM(81), SITE(109174)); (num(t166808) - num(get(F6_72208, NM(314), SITE(109175)))); }); Value b_72212 = ({ Value t166809 = get(g_72207, NM(81), SITE(109176)); add(t166809, get(F6_72208, NM(314), SITE(109177))); });
if (truthy(({ const Value t166812 = ({ const Value t166810 = w_72210; ({ const Value t166811[] = {Value((a2_72211 - 900.0)), b_72212, TX(97)}; invoke(t166810, NM(83), SITE(109178), t166811, uint32_t(3)); }); }); ({ const Value t166813[] = {Value(function(w11901, "", 1, {Value(a2_72211)}, 2))}; invoke(t166812, NM(8), SITE(109179), t166813, uint32_t(1)); }); }))) {
return get(g_72207, NM(74), SITE(109180));
}
Value S37_72213 = ({ const Value t166818 = ({ const Value t166816 = ({ const Value t166814 = w_72210; ({ const Value t166815[] = {Value((a2_72211 - 100.0)), add(b_72212, Value(100.0)), TX(159)}; invoke(t166814, NM(83), SITE(109181), t166815, uint32_t(3)); }); }); ({ const Value t166817[] = {Value(function(w11902, "", 1, {g_72207}, 2))}; invoke(t166816, NM(4), SITE(109182), t166817, uint32_t(1)); }); }); ({ const Value t166819[] = {Value(function(w11903, "", 1, {c2_72209}, 2))}; invoke(t166818, NM(41), SITE(109183), t166819, uint32_t(1)); }); });
for (Walk t166820(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t166820.next();) { Value z_72222 = t166820.now();
if (((less(z_72222, Value((num(get(g_72207, NM(74), SITE(109184))) - 20.0)), 0) && !truthy(({ const Value t166821 = S37_72213; ({ const Value t166822[] = {Value(function(w11905, "", 1, {z_72222}, 2))}; invoke(t166821, NM(8), SITE(109185), t166822, uint32_t(1)); }); }))) && !f11904(z_72222, a2_72211, b_72212, c2_72209))) {
return z_72222;
}
}
return get(g_72207, NM(74), SITE(109186));
}
// wr 96799
Value f12077(Value e_73079, double o3_73080, Value r_73081, Value W6_73032) { 
Value v_73082 = ({ const Value t168260[] = {e_73079, Value(o3_73080)}; call(W6_73032, undefined, t168260, uint32_t(2)); });
return listed({({ Value t168261 = element(v_73082, 0.0); add(t168261, Value((num(r_73081) * 0.55))); }), ({ Value t168262 = element(v_73082, 1.0); add(t168262, Value((num(r_73081) * 0.5))); })});
}
// function 96898
Value w12100(const Call& c) { (void)c;   const Value r0_73194 = c.fn->held_()[0];  Value f3_73214 = c[0]; 
return add(f12090(f3_73214), Value(0.06));
}
// function 97020
Value w12126(const Call& c) { Globals& G = *now_; (void)c;   const Value p_73373 = c.fn->held_()[0]; const Value q2_73374 = c.fn->held_()[1];  Value o_73388 = c[0]; 
return ({ const Value t168582[] = {Value(({ double t168584 = (num(o_73388) - num(element(p_73373, 4.0))); (t168584 / ({ Value t168583 = element(q2_73374, 4.0); (num(t168583) - num(element(p_73373, 4.0))); })); }))}; call(G.clamp_25, undefined, t168582, uint32_t(1)); });
}
// ground 97046
Value w12131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73417 = c[0]; Value l_73418 = c[1]; Value st4_73419 = c[2]; Value rows2_73420 = c[3]; Value deep4_73421 = c[4]; Value U2_73422 = c[5]; Value stopNear_73423 = c[6]; Value clip2_73424 = c[7]; 
const Value t168586 = k_73417; needObject(t168586); Value band5_73425 = get(t168586, NM(537), SITE(110288)); Value F6_73426 = get(t168586, NM(247), SITE(110289)); Value fine_73427 = get(t168586, NM(801), SITE(110290));
for (Walk t168587(listed({Value((-1.0)), Value(1.0)})); t168587.next();) { Value side7_73428 = t168587.now();
{
Value o_73429 = Value(function(w12132, "o", 1, {clip2_73424, side7_73428, k_73417}, 2)); Value pave2_73430 = get(st4_73419, NM(1571), SITE(110291)); Value lawn_73431 = ({ const Value t168588 = get(st4_73419, NM(854), SITE(110292)); truthy(t168588) ? t168588 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two6_73432 = ({ const Value t168589 = get(st4_73419, NM(1570), SITE(110293)); truthy(t168589) ? t168589 : lawn_73431; });
(void)({ const Value t168590[] = {l_73418, f12132(Value(35.6), clip2_73424, side7_73428, k_73417), Value(0.0), f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.0), f12135(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_73428, stopNear_73423), add(U2_73422, Value(3.0))}; call(band5_73425, undefined, t168590, uint32_t(7)); });
(void)({ const Value t168591[] = {l_73418, f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.0), f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_73422, Value(3.0))}; call(band5_73425, undefined, t168591, uint32_t(7)); });
(void)({ const Value t168592[] = {l_73418, f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.1), f12132(Value(43.0), clip2_73424, side7_73428, k_73417), Value(0.1), f12135(pave2_73430, side7_73428, stopNear_73423), add(U2_73422, Value(5.0))}; call(band5_73425, undefined, t168592, uint32_t(7)); });
(void)({ const Value t168593[] = {l_73418, f12132(Value(43.0), clip2_73424, side7_73428, k_73417), Value(0.1), f12132(Value(50.5), clip2_73424, side7_73428, k_73417), Value(0.1), f12135(pave2_73430, side7_73428, stopNear_73423), add(U2_73422, Value(5.0))}; call(band5_73425, undefined, t168593, uint32_t(7)); });
(void)({ const Value t168594[] = {l_73418, f12132(Value(50.5), clip2_73424, side7_73428, k_73417), Value(0.1), f12132(Value(53.0), clip2_73424, side7_73428, k_73417), Value(0.08), f12135(two6_73432, side7_73428, stopNear_73423), add(U2_73422, Value((truthy(get(st4_73419, NM(1570), SITE(110294))) ? 5.0 : 0.0)))}; call(band5_73425, undefined, t168594, uint32_t(7)); });
(void)({ const Value t168595[] = {l_73418, f12132(Value(53.0), clip2_73424, side7_73428, k_73417), Value(0.08), f12132(Value(61.5), clip2_73424, side7_73428, k_73417), Value(0.02), f12135(lawn_73431, side7_73428, stopNear_73423), add(U2_73422, Value(((({ Value t168600 = ({ const Value t168596 = global(NM(39), SITE(110295)); ({ Arr* t168597 = array(1); spread(t168597, lawn_73431); const Value t168597r = invoke(t168596, NM(252), SITE(110296), t168597->a, uint32_t(t168597->n)); keep(t168597); t168597r; }); }); (num(t168600) - num(({ const Value t168598 = global(NM(39), SITE(110297)); ({ Arr* t168599 = array(1); spread(t168599, lawn_73431); const Value t168599r = invoke(t168598, NM(251), SITE(110298), t168599->a, uint32_t(t168599->n)); keep(t168599); t168599r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_73425, undefined, t168595, uint32_t(7)); });
(void)({ const Value t168601[] = {l_73418, f12132(Value(61.5), clip2_73424, side7_73428, k_73417), Value(0.02), f12132(Value(62.0), clip2_73424, side7_73428, k_73417), Value((-0.3)), lawn_73431, U2_73422}; call(band5_73425, undefined, t168601, uint32_t(7)); });
Value z_73434 = Value(62.0);
for (Walk t168602(rows2_73420); t168602.next();) { const Value t168603 = listOf(t168602.now()); Value z1_73443 = element(t168603, 0.0); Value q2_73444 = element(t168603, 1.0);
{
if (less(z1_73443, z_73434, 2)) {
continue;
}
double n3_73445 = (truthy(fine_73427) ? Jmax(1.0, Jround(((num(z1_73443) - num(z_73434)) / 60.0))) : 1.0);
if (truthy(q2_73444)) {
{ double e_73446 = 0.0;
for (; (e_73446 < n3_73445); (e_73446 = (e_73446 + 1.0))) {
(void)({ const Value t168605[] = {l_73418, f12132(({ const Value t168606[] = {z_73434, z1_73443, Value((e_73446 / n3_73445))}; call(G.mix_26, undefined, t168606, uint32_t(3)); }), clip2_73424, side7_73428, k_73417), Value((-0.3)), f12132(({ const Value t168607[] = {z_73434, z1_73443, Value(((e_73446 + 1.0) / n3_73445))}; call(G.mix_26, undefined, t168607, uint32_t(3)); }), clip2_73424, side7_73428, k_73417), Value((-0.3)), q2_73444, U2_73422}; call(band5_73425, undefined, t168605, uint32_t(7)); });
} }
} else {
(void)({ const Value t168608 = self; ({ const Value t168609[] = {k_73417, l_73418, o_73429, z_73434, z1_73443, U2_73422}; invoke(t168608, NM(1582), SITE(110299), t168609, uint32_t(6)); }); });
}
(void)(z_73434 = z1_73443);
if (less(z1_73443, deep4_73421, 3)) {
break;
}
}
}
(void)({ F6_73426; undefined; });
}
}
return undefined;
}
// function 97246
Value w12209(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0]; const Value e_73768 = c.fn->held_()[1];  Value f3_73769 = c[0]; 
return add(({ const Value t169022[] = {f3_73769}; call(o_73759, undefined, t169022, uint32_t(1)); }), e_73768);
}
// v 97581
double f12250(Value h4_73981, Value d_73959, Value NH2_73950) { 
return (num(({ Value t169425 = get(d_73959, NM(33), SITE(111041)); add(t169425, Value(({ double t169424 = (num(element(get(d_73959, NM(204), SITE(111042)), 3.0)) - num(h4_73981)); (t169424 * num(get(d_73959, NM(524), SITE(111043)))); }))); })) / num(NH2_73950));
}
// f3 100161
Value f12393(Value X_74517, Value f0_74505, double out7_74509, Value H8_74510) { Globals& G = *now_; 
Value h4_74518 = ({ const Value t170492[] = {X_74517}; call(f0_74505, undefined, t170492, uint32_t(1)); });
return (((out7_74509 > 0.0) && less(h4_74518, H8_74510, 1)) ? ({ const Value t170493[] = {h4_74518, H8_74510, Value(out7_74509)}; call(G.mix_26, undefined, t170493, uint32_t(3)); }) : h4_74518);
}
// function 100235
Value w12406(const Call& c) { (void)c;     Value i_74634 = c[0]; 
return Value(equal(get(i_74634, NM(9), SITE(112077)), TX(41)));
}
// function 100353
Value w12433(const Call& c) { (void)c;     Value v_74736 = c[0]; Value i2_74737 = c[1]; 
return add(v_74736, Value((num(i2_74737) * 7.0)));
}
// gx 101665
Value w12625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75839 = c[0]; Value x02_75840 = c[1]; Value x12_75841 = c[2]; Value stops2_75842 = c[3]; 
(void)({ const Value t173270 = self; ({ const Value t173271[] = {element(({ const Value t173272[] = {d_75839}; call(G.path3_3142, undefined, t173272, uint32_t(1)); }), 0.0), ({ const Value t173273 = get(self, NM(99), SITE(114579)); ({ const Value t173274[] = {x02_75840, Value(0.0), x12_75841, Value(0.0)}; invoke(t173273, NM(225), SITE(114580), t173274, uint32_t(4)); }); }), stops2_75842}; invoke(t173270, NM(2995), SITE(114581), t173271, uint32_t(3)); }); });
return undefined;
}
// spare 103537
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76162 = c[0]; Value x_76163 = c[1]; Value y_76164 = c[2]; Value r_76165 = c[3]; Value t174122 = c[4]; if (t174122.undef()) t174122 = TX(2336); Value hub2_76166 = t174122; 
(void)({ const Value t174123 = P14_76162; ({ const Value t174124[] = {({ const Value t174125[] = {x_76163, y_76164, r_76165}; call(G.ov_3163, undefined, t174125, uint32_t(3)); }), TX(2338)}; invoke(t174123, NM(154), SITE(114867), t174124, uint32_t(2)); }); });
(void)({ const Value t174126 = P14_76162; ({ const Value t174127[] = {({ const Value t174128[] = {x_76163, y_76164, Value((num(r_76165) * 0.97))}; call(G.ov_3163, undefined, t174128, uint32_t(3)); }), Value(0.8), TX(1408), Value(0.8)}; invoke(t174126, NM(156), SITE(114868), t174127, uint32_t(4)); }); });
(void)({ const Value t174129 = P14_76162; ({ const Value t174130[] = {({ const Value t174131[] = {x_76163, y_76164, Value((num(r_76165) * 0.8))}; call(G.ov_3163, undefined, t174131, uint32_t(3)); }), Value(0.7), TX(1408), Value(0.7)}; invoke(t174129, NM(156), SITE(114869), t174130, uint32_t(4)); }); });
(void)({ const Value t174132 = P14_76162; ({ const Value t174133[] = {({ const Value t174134[] = {x_76163, y_76164, Value((num(r_76165) * 0.6))}; call(G.ov_3163, undefined, t174134, uint32_t(3)); }), hub2_76166}; invoke(t174132, NM(154), SITE(114870), t174133, uint32_t(2)); }); });
(void)({ const Value t174135 = P14_76162; ({ const Value t174136[] = {({ const Value t174137[] = {x_76163, y_76164, Value((num(r_76165) * 0.6))}; call(G.ov_3163, undefined, t174137, uint32_t(3)); }), Value((num(y_76164) - (num(r_76165) * 0.6))), add(y_76164, Value((num(r_76165) * 0.6))), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t174135, NM(192), SITE(114871), t174136, uint32_t(4)); }); });
(void)({ const Value t174138 = P14_76162; ({ const Value t174139[] = {({ const Value t174140[] = {x_76163, y_76164, Value((num(r_76165) * 0.2))}; call(G.ov_3163, undefined, t174140, uint32_t(3)); }), TX(2304)}; invoke(t174138, NM(154), SITE(114872), t174139, uint32_t(2)); }); });
{ double i_76167 = 0.0;
for (; (i_76167 < 5.0); (i_76167 = (i_76167 + 1.0))) {
{
double a2_76168 = ((i_76167 * 1.2566) + 0.3);
(void)({ const Value t174142 = P14_76162; ({ const Value t174143[] = {({ const Value t174144[] = {add(x_76163, Value(((std::cos(a2_76168) * num(r_76165)) * 0.34))), add(y_76164, Value(((std::sin(a2_76168) * num(r_76165)) * 0.34))), Value((num(r_76165) * 0.055))}; call(G.ov_3163, undefined, t174144, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t174142, NM(154), SITE(114873), t174143, uint32_t(3)); }); });
}
} }
return undefined;
}
// face 104629
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76346 = c[0]; 
(void)({ const Value t175471 = P14_76346; ({ const Value t175472[] = {({ const Value t175473[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3162, undefined, t175473, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175471, NM(154), SITE(115236), t175472, uint32_t(3)); }); });
return undefined;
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
// back 106278
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76644 = c[0]; 
(void)({ const Value t177103 = P14_76644; ({ const Value t177104[] = {({ const Value t177105[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3162, undefined, t177105, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t177103, NM(154), SITE(115730), t177104, uint32_t(2)); }); });
(void)({ const Value t177106 = P14_76644; ({ const Value t177107[] = {TX(8234), Value(0.7), TX(2299), Value(0.6)}; invoke(t177106, NM(156), SITE(115731), t177107, uint32_t(4)); }); });
Value e_76645 = ({ const Value t177108[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3161, undefined, t177108, uint32_t(6)); });
(void)({ const Value t177109 = P14_76644; ({ const Value t177110[] = {({ const Value t177111[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3162, undefined, t177111, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177109, NM(154), SITE(115732), t177110, uint32_t(2)); }); });
(void)({ const Value t177112 = P14_76644; ({ const Value t177113[] = {e_76645, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177112, NM(154), SITE(115733), t177113, uint32_t(2)); }); });
(void)({ const Value t177114 = P14_76644; ({ const Value t177115[] = {e_76645, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177114, NM(192), SITE(115734), t177115, uint32_t(4)); }); });
(void)({ const Value t177116 = P14_76644; ({ const Value t177117[] = {e_76645, Value(0.6), TX(1408), Value(0.8)}; invoke(t177116, NM(156), SITE(115735), t177117, uint32_t(4)); }); });
(void)({ const Value t177118 = P14_76644; ({ const Value t177119[] = {({ const Value t177120[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3162, undefined, t177120, uint32_t(4)); }), TX(2336), Value(0.6)}; invoke(t177118, NM(154), SITE(115736), t177119, uint32_t(3)); }); });
(void)({ const Value t177121 = P14_76644; ({ const Value t177122[] = {({ const Value t177123[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3161, undefined, t177123, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177121, NM(154), SITE(115737), t177122, uint32_t(2)); }); });
{ double i_76646 = 0.0;
for (; (i_76646 < 3.0); (i_76646 = (i_76646 + 1.0))) {
{
double a2_76647 = ((i_76646 * 2.094) + 0.5);
(void)({ const Value t177125 = P14_76644; ({ const Value t177126[] = {({ const Value t177127[] = {Value((9.0 * std::cos(a2_76647))), Value((72.0 + (9.0 * std::sin(a2_76647)))), Value(8.0), Value(5.6)}; call(G.ov_3163, undefined, t177127, uint32_t(4)); }), TX(2317)}; invoke(t177125, NM(154), SITE(115738), t177126, uint32_t(2)); }); });
}
} }
(void)({ const Value t177128 = P14_76644; ({ const Value t177129[] = {({ const Value t177130[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3163, undefined, t177130, uint32_t(3)); }), TX(2304)}; invoke(t177128, NM(154), SITE(115739), t177129, uint32_t(2)); }); });
(void)({ const Value t177131 = P14_76644; ({ const Value t177132[] = {({ const Value t177133[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3162, undefined, t177133, uint32_t(5)); }), TX(2304)}; invoke(t177131, NM(154), SITE(115740), t177132, uint32_t(2)); }); });
(void)({ const Value t177134[] = {P14_76644, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(8214), Value(false), Value(1.4)}; call(G.lam_5878, undefined, t177134, uint32_t(5)); });
(void)({ const Value t177135 = P14_76644; ({ const Value t177136[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t177135, NM(542), SITE(115741), t177136, uint32_t(4)); }); });
for (Walk t177137(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t177137.next();) { Value x_76648 = t177137.now();
(void)({ const Value t177138 = P14_76644; ({ const Value t177139[] = {({ const Value t177140[] = {Value((num(x_76648) - 4.0)), Value(38.0), add(x_76648, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3162, undefined, t177140, uint32_t(5)); }), TX(22)}; invoke(t177138, NM(154), SITE(115742), t177139, uint32_t(2)); }); });
}
return undefined;
}
// leg 106366
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76660 = c[0]; Value h4_76661 = c[1]; Value k_76662 = c[2]; Value f3_76663 = c[3]; Value col_76664 = c[4]; Value t177177 = c[5]; if (t177177.undef()) t177177 = Value(15.0); Value w_76665 = t177177; Value t177178 = c[6]; if (t177178.undef()) t177178 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_76666 = t177178; 
(void)({ const Value t177179 = P14_76660; ({ const Value t177180[] = {glue({TX(2295), element(f3_76663, 0.0), TX(25), add(element(f3_76663, 1.0), Value(5.0)), TX(2296), element(k_76662, 0.0), TX(25), element(k_76662, 1.0)}), Value((num(w_76665) * 0.82)), col_76664, Value(1.0)}; invoke(t177179, NM(1709), SITE(115756), t177180, uint32_t(4)); }); });
(void)({ const Value t177181 = P14_76660; ({ const Value t177182[] = {glue({TX(2295), element(h4_76661, 0.0), TX(25), element(h4_76661, 1.0), TX(2296), element(k_76662, 0.0), TX(25), element(k_76662, 1.0)}), w_76665, col_76664, Value(1.0)}; invoke(t177181, NM(1709), SITE(115757), t177182, uint32_t(4)); }); });
(void)({ const Value t177183 = P14_76660; ({ const Value t177184[] = {glue({TX(2295), ({ Value t177185 = element(f3_76663, 0.0); add(t177185, Value((num(w_76665) * 0.2))); }), TX(25), add(element(f3_76663, 1.0), Value(6.0)), TX(2296), ({ Value t177186 = element(k_76662, 0.0); add(t177186, Value((num(w_76665) * 0.22))); }), TX(25), element(k_76662, 1.0), TX(2296), ({ Value t177187 = element(h4_76661, 0.0); add(t177187, Value((num(w_76665) * 0.2))); }), TX(25), add(element(h4_76661, 1.0), Value(2.0))}), Value((num(w_76665) * 0.3)), TX(1408), Value(0.22)}; invoke(t177183, NM(1709), SITE(115758), t177184, uint32_t(4)); }); });
(void)({ const Value t177188 = P14_76660; ({ const Value t177189[] = {({ const Value t177190[] = {Value((num(element(f3_76663, 0.0)) - 5.0)), Value((num(element(f3_76663, 1.0)) - 4.0)), add(element(f3_76663, 0.0), Value(6.0)), add(element(f3_76663, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3162, undefined, t177190, uint32_t(5)); }), shoe_76666}; invoke(t177188, NM(169), SITE(115759), t177189, uint32_t(2)); }); });
return undefined;
}
// crowd2 106683
Value w12953(const Call& c) { (void)c;     Value P14_76731 = c[0]; Value l_76732 = c[1]; Value t177678 = c[2]; if (t177678.undef()) t177678 = Value(0.9); Value s2_76733 = t177678; 
return ({ const Value t177679 = l_76732; ({ const Value t177680[] = {Value(function(w12954, "", 1, {P14_76731, s2_76733}, 2))}; invoke(t177679, NM(12), SITE(115936), t177680, uint32_t(1)); }); });
}
// back 106801
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76755 = c[0]; 
(void)({ const Value t177859 = P14_76755; ({ const Value t177860[] = {({ const Value t177861[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3162, undefined, t177861, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t177859, NM(154), SITE(115998), t177860, uint32_t(2)); }); });
(void)({ const Value t177862 = P14_76755; ({ const Value t177863[] = {({ const Value t177864[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3162, undefined, t177864, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t177862, NM(192), SITE(115999), t177863, uint32_t(4)); }); });
(void)({ const Value t177865 = P14_76755; ({ const Value t177866[] = {({ const Value t177867[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3162, undefined, t177867, uint32_t(4)); }), TX(2317)}; invoke(t177865, NM(154), SITE(116000), t177866, uint32_t(2)); }); });
(void)({ const Value t177868 = P14_76755; ({ const Value t177869[] = {({ const Value t177870[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3162, undefined, t177870, uint32_t(5)); }), TX(1407)}; invoke(t177868, NM(169), SITE(116001), t177869, uint32_t(2)); }); });
(void)({ const Value t177871 = P14_76755; ({ const Value t177872[] = {({ const Value t177873[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3162, undefined, t177873, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t177871, NM(169), SITE(116002), t177872, uint32_t(3)); }); });
(void)({ const Value t177874[] = {P14_76755, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(8295), Value(true), Value(1.8), TX(1407)}; call(G.lam_5878, undefined, t177874, uint32_t(6)); });
Value st4_76756 = ({ const Value t177875[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3162, undefined, t177875, uint32_t(5)); });
(void)({ const Value t177876 = P14_76755; ({ const Value t177877[] = {st4_76756, TX(2336)}; invoke(t177876, NM(154), SITE(116003), t177877, uint32_t(2)); }); });
(void)({ const Value t177878 = P14_76755; ({ const Value t177879[] = {st4_76756, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t177878, NM(192), SITE(116004), t177879, uint32_t(4)); }); });
{ double x_76757 = 6.0;
for (; (x_76757 < 50.0); (void)(x_76757 = (x_76757 + 8.0))) {
(void)({ const Value t177881 = P14_76755; ({ const Value t177882[] = {glue({TX(2295), Value(x_76757), TX(8296), Value(x_76757), TX(8297)}), Value(0.8), TX(1408), Value(0.5)}; invoke(t177881, NM(1709), SITE(116005), t177882, uint32_t(4)); }); });
} }
(void)({ const Value t177883 = P14_76755; ({ const Value t177884[] = {TX(8298), Value(2.6), TX(2336), Value(1.0)}; invoke(t177883, NM(1709), SITE(116006), t177884, uint32_t(4)); }); });
(void)({ const Value t177885 = P14_76755; ({ const Value t177886[] = {({ const Value t177887[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3162, undefined, t177887, uint32_t(5)); }), TX(2336)}; invoke(t177885, NM(154), SITE(116007), t177886, uint32_t(2)); }); });
(void)({ const Value t177888 = P14_76755; ({ const Value t177889[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t177888, NM(542), SITE(116008), t177889, uint32_t(4)); }); });
(void)({ const Value t177890 = P14_76755; ({ const Value t177891[] = {TX(8299), Value(2.6), TX(1407), Value(1.0)}; invoke(t177890, NM(1709), SITE(116009), t177891, uint32_t(4)); }); });
(void)({ const Value t177892 = P14_76755; ({ const Value t177893[] = {TX(8300), Value(0.7), TX(1408), Value(0.5)}; invoke(t177892, NM(1709), SITE(116010), t177893, uint32_t(4)); }); });
(void)({ const Value t177894[] = {P14_76755, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3177, undefined, t177894, uint32_t(4)); });
return undefined;
}
// nose 107562
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76899 = c[0]; 
(void)({ const Value t178670[] = {P14_76899, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3284, undefined, t178670, uint32_t(5)); });
(void)({ const Value t178671[] = {P14_76899, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3281, undefined, t178671, uint32_t(5)); });
return undefined;
}
// function 109927
Value w13121(const Call& c) { (void)c;     Value t_77487 = c[0]; 
Value c2_77488 = ({ const Value t183324 = t_77487; ({ const Value t183325[] = {TX(1380)}; invoke(t183324, NM(1028), SITE(117850), t183325, uint32_t(1)); }); }); const Value t183332 = listOf(({ const Value t183330 = ({ const Value t183328 = ({ const Value t183326 = t_77487; ({ const Value t183327[] = {TX(1380), TX(26)}; invoke(t183326, NM(1497), SITE(117851), t183327, uint32_t(2)); }); }); ({ const Value t183329[] = {TX(25)}; invoke(t183328, NM(45), SITE(117852), t183329, uint32_t(1)); }); }); ({ const Value t183331[] = {global(NM(1012), SITE(117853))}; invoke(t183330, NM(41), SITE(117854), t183331, uint32_t(1)); }); })); Value x_77489 = element(t183332, 0.0); Value y_77490 = element(t183332, 1.0);
return listed({x_77489, y_77490, c2_77488});
}
// t 109967
Value f13136(Value m3_77551, Value n3_77552, Value o_77553, Value c2_77554, Value q2_77541, Value p_77540, double l_77545) { 
return (truthy(c2_77554) ? listed({Value(({ Value t183408 = element(q2_77541, 0.0); (num(t183408) - num(element(p_77540, 0.0))); })), Value(({ Value t183409 = element(q2_77541, 1.0); (num(t183409) - num(element(p_77540, 1.0))); }))}) : listed({Value((({ double t183412 = ({ Value t183410 = element(o_77553, 0.0); (num(t183410) - num(element(m3_77551, 0.0))); }); (t183412 / ({ double t183411 = f13135(m3_77551, n3_77552); (t183411 + f13135(n3_77552, o_77553)); })); }) * l_77545)), Value((({ double t183415 = ({ Value t183413 = element(o_77553, 1.0); (num(t183413) - num(element(m3_77551, 1.0))); }); (t183415 / ({ double t183414 = f13135(m3_77551, n3_77552); (t183414 + f13135(n3_77552, o_77553)); })); }) * l_77545))}));
}
// stalks 110011
Value w13146(const Call& c) { (void)c;     Value P14_77607 = c[0]; Value y_77608 = c[1]; Value t183490 = c[2]; if (t183490.undef()) t183490 = Value(24.0); Value l_77609 = t183490; Value t183491 = c[3]; if (t183491.undef()) t183491 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_77610 = t183491; 
(void)({ const Value t183492 = P14_77607; ({ const Value t183493[] = {glue({TX(9256), y_77608, TX(2296), Value((-num(l_77609))), TX(25), add(y_77608, Value(2.6))}), Value(1.7), col_77610, Value(1.0)}; invoke(t183492, NM(156), SITE(117885), t183493, uint32_t(4)); }); });
(void)({ const Value t183494 = P14_77607; ({ const Value t183495[] = {glue({TX(9257), y_77608, TX(2296), l_77609, TX(25), add(y_77608, Value(2.6))}), Value(1.7), col_77610, Value(1.0)}; invoke(t183494, NM(156), SITE(117886), t183495, uint32_t(4)); }); });
return undefined;
}
// draw 112733
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78195 = c[0]; 
Value o_78196 = ({ const Value t188810[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t188810, uint32_t(3)); });
(void)({ const Value t188811 = P14_78195; ({ const Value t188812[] = {o_78196, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t188811, NM(156), SITE(119704), t188812, uint32_t(4)); }); });
(void)({ const Value t188813 = P14_78195; ({ const Value t188814[] = {({ const Value t188815[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t188815, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t188813, NM(156), SITE(119705), t188814, uint32_t(4)); }); });
(void)({ const Value t188816 = P14_78195; ({ const Value t188817[] = {({ const Value t188818[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3370, undefined, t188818, uint32_t(3)); }), Value(0.3), TX(22), Value(0.8)}; invoke(t188816, NM(156), SITE(119706), t188817, uint32_t(4)); }); });
(void)({ const Value t188819 = P14_78195; ({ const Value t188820[] = {TX(10272), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t188819, NM(169), SITE(119707), t188820, uint32_t(2)); }); });
(void)({ const Value t188821 = P14_78195; ({ const Value t188822[] = {TX(10273), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t188821, NM(154), SITE(119708), t188822, uint32_t(2)); }); });
Value H5_78197 = TX(10274);
(void)({ const Value t188823 = P14_78195; ({ const Value t188824[] = {H5_78197, TX(2304)}; invoke(t188823, NM(154), SITE(119709), t188824, uint32_t(2)); }); });
(void)({ const Value t188825 = P14_78195; ({ const Value t188826[] = {H5_78197, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t188825, NM(192), SITE(119710), t188826, uint32_t(4)); }); });
(void)({ const Value t188827 = P14_78195; ({ const Value t188828[] = {H5_78197, Value(0.4), TX(1408), Value(0.8)}; invoke(t188827, NM(156), SITE(119711), t188828, uint32_t(4)); }); });
(void)({ const Value t188829 = P14_78195; ({ const Value t188830[] = {({ const Value t188831[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3370, undefined, t188831, uint32_t(3)); }), TX(1408)}; invoke(t188829, NM(154), SITE(119712), t188830, uint32_t(2)); }); });
(void)({ const Value t188832 = P14_78195; ({ const Value t188833[] = {({ const Value t188834[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3370, undefined, t188834, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.7)}; invoke(t188832, NM(156), SITE(119713), t188833, uint32_t(4)); }); });
return undefined;
}
// draw 112893
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78222 = c[0]; 
Value o_78223 = ({ const Value t189070[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t189070, uint32_t(3)); });
(void)({ const Value t189071 = P14_78222; ({ const Value t189072[] = {o_78223, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t189071, NM(156), SITE(119810), t189072, uint32_t(4)); }); });
(void)({ const Value t189073 = P14_78222; ({ const Value t189074[] = {({ const Value t189075[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t189075, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t189073, NM(156), SITE(119811), t189074, uint32_t(4)); }); });
Value H5_78224 = TX(10334);
(void)({ const Value t189076 = P14_78222; ({ const Value t189077[] = {H5_78224, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t189076, NM(154), SITE(119812), t189077, uint32_t(2)); }); });
(void)({ const Value t189078 = P14_78222; ({ const Value t189079[] = {H5_78224, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t189078, NM(192), SITE(119813), t189079, uint32_t(4)); }); });
(void)({ const Value t189080 = P14_78222; ({ const Value t189081[] = {H5_78224, Value(0.4), TX(1408), Value(0.7)}; invoke(t189080, NM(156), SITE(119814), t189081, uint32_t(4)); }); });
(void)({ const Value t189082 = P14_78222; ({ const Value t189083[] = {TX(10335), Value(0.4), TX(1408), Value(0.6)}; invoke(t189082, NM(156), SITE(119815), t189083, uint32_t(4)); }); });
(void)({ const Value t189084 = P14_78222; ({ const Value t189085[] = {({ const Value t189086[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_3370, undefined, t189086, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t189084, NM(154), SITE(119816), t189085, uint32_t(3)); }); });
(void)({ const Value t189087 = P14_78222; ({ const Value t189088[] = {({ const Value t189089[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_3370, undefined, t189089, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t189087, NM(154), SITE(119817), t189088, uint32_t(2)); }); });
return undefined;
}
// dash 113025
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78248 = c[0]; 
(void)({ const Value t189283 = P14_78248; ({ const Value t189284[] = {TX(10393), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t189283, NM(154), SITE(119899), t189284, uint32_t(2)); }); });
(void)({ const Value t189285 = P14_78248; ({ const Value t189286[] = {TX(10394), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t189285, NM(192), SITE(119900), t189286, uint32_t(4)); }); });
(void)({ const Value t189287 = P14_78248; ({ const Value t189288[] = {TX(10395), TX(1408)}; invoke(t189287, NM(154), SITE(119901), t189288, uint32_t(2)); }); });
(void)({ const Value t189289 = P14_78248; ({ const Value t189290[] = {TX(10396), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t189289, NM(156), SITE(119902), t189290, uint32_t(4)); }); });
(void)({ const Value t189291[] = {P14_78248, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2336)}; call(G.slats2_3397, undefined, t189291, uint32_t(7)); });
(void)({ const Value t189292 = P14_78248; ({ const Value t189293[] = {({ const Value t189294[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box6_3371, undefined, t189294, uint32_t(5)); }), TX(1408)}; invoke(t189292, NM(154), SITE(119903), t189293, uint32_t(2)); }); });
(void)({ const Value t189295 = P14_78248; ({ const Value t189296[] = {({ const Value t189297[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3370, undefined, t189297, uint32_t(3)); }), TX(2304)}; invoke(t189295, NM(154), SITE(119904), t189296, uint32_t(2)); }); });
(void)({ const Value t189298 = P14_78248; ({ const Value t189299[] = {({ const Value t189300[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3370, undefined, t189300, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189298, NM(156), SITE(119905), t189299, uint32_t(4)); }); });
(void)({ const Value t189301 = P14_78248; ({ const Value t189302[] = {TX(10397), Value(0.7), TX(2336), Value(0.9)}; invoke(t189301, NM(156), SITE(119906), t189302, uint32_t(4)); }); });
(void)({ const Value t189303 = P14_78248; ({ const Value t189304[] = {TX(10398), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t189303, NM(154), SITE(119907), t189304, uint32_t(2)); }); });
(void)({ const Value t189305[] = {P14_78248, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189305, uint32_t(7)); });
(void)({ const Value t189306[] = {P14_78248, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189306, uint32_t(7)); });
(void)({ const Value t189307 = P14_78248; ({ const Value t189308[] = {TX(10399), TX(22)}; invoke(t189307, NM(154), SITE(119908), t189308, uint32_t(2)); }); });
(void)({ const Value t189309 = P14_78248; ({ const Value t189310[] = {({ const Value t189311[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box6_3371, undefined, t189311, uint32_t(5)); }), TX(1408)}; invoke(t189309, NM(154), SITE(119909), t189310, uint32_t(2)); }); });
(void)({ const Value t189312 = P14_78248; ({ const Value t189313[] = {({ const Value t189314[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box6_3371, undefined, t189314, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t189312, NM(192), SITE(119910), t189313, uint32_t(4)); }); });
for (Walk t189315(listed({Value(28.6), Value(51.4)})); t189315.next();) { Value x_78249 = t189315.now();
(void)({ const Value t189316 = P14_78248; ({ const Value t189317[] = {({ const Value t189318[] = {x_78249, Value((-40.0)), Value(1.3)}; call(G.ell_3370, undefined, t189318, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t189316, NM(154), SITE(119911), t189317, uint32_t(3)); }); });
}
for (Walk t189319(listed({Value(30.6), Value(40.0), Value(49.4)})); t189319.next();) { Value x_78250 = t189319.now();
{
(void)({ const Value t189320 = P14_78248; ({ const Value t189321[] = {({ const Value t189322[] = {x_78250, Value((-47.4)), Value(2.8)}; call(G.ell_3370, undefined, t189322, uint32_t(3)); }), TX(1408)}; invoke(t189320, NM(154), SITE(119912), t189321, uint32_t(2)); }); });
(void)({ const Value t189323 = P14_78248; ({ const Value t189324[] = {({ const Value t189325[] = {x_78250, Value((-47.4)), Value(2.8)}; call(G.ell_3370, undefined, t189325, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189323, NM(156), SITE(119913), t189324, uint32_t(4)); }); });
}
}
(void)({ const Value t189326 = P14_78248; ({ const Value t189327[] = {TX(10400), TX(1408)}; invoke(t189326, NM(154), SITE(119914), t189327, uint32_t(2)); }); });
(void)({ const Value t189328 = P14_78248; ({ const Value t189329[] = {TX(10401), Value(0.6), TX(2336), Value(0.7)}; invoke(t189328, NM(156), SITE(119915), t189329, uint32_t(4)); }); });
(void)({ const Value t189330[] = {P14_78248, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189330, uint32_t(7)); });
(void)({ const Value t189331 = P14_78248; ({ const Value t189332[] = {TX(10402), Value(0.35), TX(1408), Value(0.7)}; invoke(t189331, NM(156), SITE(119916), t189332, uint32_t(4)); }); });
(void)({ const Value t189333[] = {P14_78248, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3376, undefined, t189333, uint32_t(5)); });
return undefined;
}
// t 113906
Value f13304(Value q2_78463, Value r_78464, Value s3_78465, double z_78466) { 
if ((!truthy(q2_78463) || !truthy(s3_78465))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_78467 = ({ const double t190818 = ({ double t190817 = ({ Value t190815 = element(r_78464, 0.0); (num(t190815) - num(element(q2_78463, 0.0))); }); Jhypot(t190817, ({ Value t190816 = element(r_78464, 1.0); (num(t190816) - num(element(q2_78463, 1.0))); })); }); truthy(t190818) ? t190818 : 1.0; }); double l2_78468 = ({ const double t190822 = ({ double t190821 = ({ Value t190819 = element(s3_78465, 0.0); (num(t190819) - num(element(r_78464, 0.0))); }); Jhypot(t190821, ({ Value t190820 = element(s3_78465, 1.0); (num(t190820) - num(element(r_78464, 1.0))); })); }); truthy(t190822) ? t190822 : 1.0; }); double k_78469 = ((z_78466 / 3.0) / (l1_78467 + l2_78468));
return listed({Value((({ Value t190823 = element(s3_78465, 0.0); (num(t190823) - num(element(q2_78463, 0.0))); }) * k_78469)), Value((({ Value t190824 = element(s3_78465, 1.0); (num(t190824) - num(element(q2_78463, 1.0))); }) * k_78469))});
}
// bonnet 114236
Value w13335(const Call& c) { (void)c;     Value P14_78616 = c[0]; 
Value d_78617 = TX(10821);
(void)({ const Value t191405 = P14_78616; ({ const Value t191406[] = {d_78617, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191405, NM(192), SITE(120737), t191406, uint32_t(4)); }); });
(void)({ const Value t191407 = P14_78616; ({ const Value t191408[] = {TX(10822), Value(0.4), TX(2299), Value(0.4)}; invoke(t191407, NM(156), SITE(120738), t191408, uint32_t(4)); }); });
(void)({ const Value t191409 = P14_78616; ({ const Value t191410[] = {TX(10823), Value(0.4), TX(2299), Value(0.4)}; invoke(t191409, NM(156), SITE(120739), t191410, uint32_t(4)); }); });
(void)({ const Value t191411 = P14_78616; ({ const Value t191412[] = {TX(10824), Value(0.7), TX(1408), Value(0.9)}; invoke(t191411, NM(156), SITE(120740), t191412, uint32_t(4)); }); });
(void)({ const Value t191413 = P14_78616; ({ const Value t191414[] = {TX(10825), Value(0.7), TX(1408), Value(0.9)}; invoke(t191413, NM(156), SITE(120741), t191414, uint32_t(4)); }); });
return undefined;
}
// draw 115500
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78880 = c[0]; 
Value s2_78881 = TX(11241);
(void)({ const Value t193592 = P14_78880; ({ const Value t193593[] = {s2_78881, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t193592, NM(169), SITE(121577), t193593, uint32_t(2)); }); });
(void)({ const Value t193594 = P14_78880; ({ const Value t193595[] = {s2_78881, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t193594, NM(1710), SITE(121578), t193595, uint32_t(4)); }); });
(void)({ const Value t193596 = P14_78880; ({ const Value t193597[] = {s2_78881, Value(0.35), TX(1408), Value(0.8)}; invoke(t193596, NM(1709), SITE(121579), t193597, uint32_t(4)); }); });
(void)({ const Value t193598 = P14_78880; ({ const Value t193599[] = {({ const Value t193600[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3402, undefined, t193600, uint32_t(5)); }), TX(1408)}; invoke(t193598, NM(169), SITE(121580), t193599, uint32_t(2)); }); });
(void)({ const Value t193601 = P14_78880; ({ const Value t193602[] = {({ const Value t193603[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3402, undefined, t193603, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t193601, NM(1709), SITE(121581), t193602, uint32_t(4)); }); });
(void)({ const Value t193604 = P14_78880; ({ const Value t193605[] = {TX(11242), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t193604, NM(154), SITE(121582), t193605, uint32_t(2)); }); });
(void)({ const Value t193606 = P14_78880; ({ const Value t193607[] = {TX(11243), TX(1408)}; invoke(t193606, NM(154), SITE(121583), t193607, uint32_t(2)); }); });
Value r_78882 = TX(11244);
(void)({ const Value t193608 = P14_78880; ({ const Value t193609[] = {r_78882, Value(3.5), TX(1408), Value(1.0)}; invoke(t193608, NM(156), SITE(121584), t193609, uint32_t(4)); }); });
(void)({ const Value t193610 = P14_78880; ({ const Value t193611[] = {r_78882, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t193610, NM(156), SITE(121585), t193611, uint32_t(4)); }); });
(void)({ const Value t193612 = P14_78880; ({ const Value t193613[] = {TX(11245), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t193612, NM(156), SITE(121586), t193613, uint32_t(4)); }); });
(void)({ const Value t193614 = P14_78880; ({ const Value t193615[] = {({ const Value t193616[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3403, undefined, t193616, uint32_t(3)); }), TX(1408)}; invoke(t193614, NM(154), SITE(121587), t193615, uint32_t(2)); }); });
(void)({ const Value t193617 = P14_78880; ({ const Value t193618[] = {({ const Value t193619[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3403, undefined, t193619, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193617, NM(154), SITE(121588), t193618, uint32_t(2)); }); });
(void)({ const Value t193620 = P14_78880; ({ const Value t193621[] = {({ const Value t193622[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3403, undefined, t193622, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t193620, NM(192), SITE(121589), t193621, uint32_t(4)); }); });
(void)({ const Value t193623 = P14_78880; ({ const Value t193624[] = {({ const Value t193625[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3403, undefined, t193625, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t193623, NM(154), SITE(121590), t193624, uint32_t(2)); }); });
(void)({ const Value t193626 = P14_78880; ({ const Value t193627[] = {({ const Value t193628[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3403, undefined, t193628, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t193626, NM(156), SITE(121591), t193627, uint32_t(4)); }); });
return undefined;
}
// bonnet 116107
Value w13404(const Call& c) { (void)c;     Value P14_79062 = c[0]; 
Value N8_79063 = TX(11471);
(void)({ const Value t194620 = P14_79062; ({ const Value t194621[] = {N8_79063, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194620, NM(192), SITE(121981), t194621, uint32_t(4)); }); });
(void)({ const Value t194622 = P14_79062; ({ const Value t194623[] = {TX(11472), Value(0.4), TX(2299), Value(0.6)}; invoke(t194622, NM(156), SITE(121982), t194623, uint32_t(4)); }); });
Value H5_79064 = TX(11473);
(void)({ const Value t194624 = P14_79062; ({ const Value t194625[] = {H5_79064, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1430)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194624, NM(192), SITE(121983), t194625, uint32_t(4)); }); });
(void)({ const Value t194626 = P14_79062; ({ const Value t194627[] = {TX(11474), Value(0.35), TX(2299), Value(0.4)}; invoke(t194626, NM(156), SITE(121984), t194627, uint32_t(4)); }); });
(void)({ const Value t194628 = P14_79062; ({ const Value t194629[] = {TX(11475), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t194628, NM(154), SITE(121985), t194629, uint32_t(2)); }); });
{ double x_79065 = 16.0;
for (; (x_79065 < 37.0); (void)(x_79065 = (x_79065 + 1.6))) {
(void)({ const Value t194631 = P14_79062; ({ const Value t194632[] = {glue({TX(2295), Value(x_79065), TX(11476), Value((26.0 + ((x_79065 - 26.0) * 0.8))), TX(11477)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t194631, NM(156), SITE(121986), t194632, uint32_t(4)); }); });
} }
(void)({ const Value t194633 = P14_79062; ({ const Value t194634[] = {TX(11478), TX(1408), Value(0.85)}; invoke(t194633, NM(154), SITE(121987), t194634, uint32_t(3)); }); });
(void)({ const Value t194635 = P14_79062; ({ const Value t194636[] = {TX(11479), Value(0.9), TX(1408), Value(0.95)}; invoke(t194635, NM(156), SITE(121988), t194636, uint32_t(4)); }); });
return undefined;
}
// rear 118454
Value w13479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79631 = c[0]; 
(void)({ const Value t199016 = P14_79631; ({ const Value t199017[] = {({ const Value t199018[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box5_3321, undefined, t199018, uint32_t(4)); }), TX(1408)}; invoke(t199016, NM(154), SITE(123577), t199017, uint32_t(2)); }); });
(void)({ const Value t199019 = P14_79631; ({ const Value t199020[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t199019, NM(513), SITE(123578), t199020, uint32_t(3)); }); });
(void)({ const Value t199021[] = {P14_79631, ({ const Value t199022[] = {G.E54r_3460}; call(G.half2_3316, undefined, t199022, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3323, undefined, t199021, uint32_t(6)); });
Value T4_79632 = ({ const Value t199023[] = {TX(12296)}; call(G.half2_3316, undefined, t199023, uint32_t(1)); });
(void)({ const Value t199024 = P14_79631; ({ const Value t199025[] = {T4_79632, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199024, NM(154), SITE(123579), t199025, uint32_t(2)); }); });
(void)({ const Value t199026 = P14_79631; ({ const Value t199027[] = {T4_79632, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t199026, NM(192), SITE(123580), t199027, uint32_t(4)); }); });
(void)({ const Value t199028[] = {P14_79631, ({ const Value t199029[] = {TX(12297)}; call(G.half2_3316, undefined, t199029, uint32_t(1)); }), ({ const Value t199030[] = {TX(12298)}; call(G.half2_3316, undefined, t199030, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3325, undefined, t199028, uint32_t(5)); });
for (Walk t199031(listed({Value((-30.0)), Value(30.0)})); t199031.next();) { Value x_79636 = t199031.now();
(void)({ const Value t199032 = P14_79631; ({ const Value t199033[] = {({ const Value t199034[] = {glue({Value((num(x_79636) - 9.0)), TX(12299), Value((num(x_79636) - 8.0)), TX(12300), Value((num(x_79636) - 5.0)), TX(12301), add(x_79636, Value(5.0)), TX(12301), add(x_79636, Value(8.0)), TX(12300), add(x_79636, Value(9.0)), TX(12302)})}; call(G.shut_3318, undefined, t199034, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t199032, NM(169), SITE(123581), t199033, uint32_t(3)); }); });
}
for (Walk t199035(listed({Value(96.0), Value(101.0), Value(106.0)})); t199035.next();) { Value y_79637 = t199035.now();
(void)({ const Value t199036 = P14_79631; ({ const Value t199037[] = {({ const Value t199038[] = {glue({TX(8615), add(y_79637, Value(0.3)), TX(183), Value((66.0 - ((num(y_79637) - 80.0) * 0.74))), TX(25), y_79637})}; call(G.arch_3317, undefined, t199038, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t199036, NM(156), SITE(123582), t199037, uint32_t(4)); }); });
}
Value H5_79633 = ({ const Value t199039[] = {TX(12303)}; call(G.half2_3316, undefined, t199039, uint32_t(1)); });
(void)({ const Value t199040 = P14_79631; ({ const Value t199041[] = {H5_79633, TX(1621)}; invoke(t199040, NM(154), SITE(123583), t199041, uint32_t(2)); }); });
(void)({ const Value t199042 = P14_79631; ({ const Value t199043[] = {({ const Value t199044[] = {TX(12304)}; call(G.half2_3316, undefined, t199044, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1430), Value(0.9)})})}; invoke(t199042, NM(192), SITE(123584), t199043, uint32_t(4)); }); });
(void)({ const Value t199045 = P14_79631; ({ const Value t199046[] = {H5_79633, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t199045, NM(192), SITE(123585), t199046, uint32_t(4)); }); });
Value W6_79634 = ({ const Value t199047[] = {TX(12305)}; call(G.half2_3316, undefined, t199047, uint32_t(1)); });
(void)({ const Value t199048 = P14_79631; ({ const Value t199049[] = {W6_79634}; invoke(t199048, NM(154), SITE(123586), t199049, uint32_t(1)); }); });
(void)({ const Value t199050 = P14_79631; ({ const Value t199051[] = {W6_79634, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.55), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(1.0)})})}; invoke(t199050, NM(192), SITE(123587), t199051, uint32_t(4)); }); });
(void)({ const Value t199052 = P14_79631; ({ const Value t199053[] = {({ const Value t199054[] = {TX(12306)}; call(G.half2_3316, undefined, t199054, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.85)}; invoke(t199052, NM(156), SITE(123588), t199053, uint32_t(4)); }); });
(void)({ const Value t199055 = P14_79631; ({ const Value t199056[] = {({ const Value t199057[] = {TX(12307)}; call(G.arch_3317, undefined, t199057, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t199055, NM(156), SITE(123589), t199056, uint32_t(4)); }); });
Value B8_79635 = ({ const Value t199058[] = {TX(12308)}; call(G.half2_3316, undefined, t199058, uint32_t(1)); });
(void)({ const Value t199059 = P14_79631; ({ const Value t199060[] = {B8_79635, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t199059, NM(154), SITE(123590), t199060, uint32_t(2)); }); });
(void)({ const Value t199061 = P14_79631; ({ const Value t199062[] = {TX(142), ({ const Value t199063[] = {TX(12309)}; call(G.shut_3318, undefined, t199063, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t199061, NM(217), SITE(123591), t199062, uint32_t(3)); }); });
(void)({ const Value t199064 = P14_79631; ({ const Value t199065[] = {TX(142), ({ const Value t199066[] = {TX(12310)}; call(G.shut_3318, undefined, t199066, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t199064, NM(217), SITE(123592), t199065, uint32_t(3)); }); });
(void)({ const Value t199067 = P14_79631; ({ const Value t199068[] = {TX(23), ({ const Value t199069[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199069, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t199067, NM(217), SITE(123593), t199068, uint32_t(3)); }); });
(void)({ const Value t199070 = P14_79631; ({ const Value t199071[] = {TX(1711), ({ const Value t199072[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199072, uint32_t(5)); }), listed({Value(152.0), Value(48.0), Value(32.0)})}; invoke(t199070, NM(217), SITE(123594), t199071, uint32_t(3)); }); });
(void)({ const Value t199073 = P14_79631; ({ const Value t199074[] = {TX(2329), ({ const Value t199075[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199075, uint32_t(5)); }), listed({Value(190.0), Value(128.0), Value(124.0)})}; invoke(t199073, NM(217), SITE(123595), t199074, uint32_t(3)); }); });
(void)({ const Value t199076 = P14_79631; ({ const Value t199077[] = {({ const Value t199078[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199078, uint32_t(5)); }), listed({Value(70.0), Value(14.0), Value(18.0)})}; invoke(t199076, NM(154), SITE(123596), t199077, uint32_t(2)); }); });
(void)({ const Value t199079 = P14_79631; ({ const Value t199080[] = {({ const Value t199081[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box5_3321, undefined, t199081, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t199079, NM(156), SITE(123597), t199080, uint32_t(4)); }); });
for (Walk t199082(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t199082.next();) { Value x_79638 = t199082.now();
(void)({ const Value t199083 = P14_79631; ({ const Value t199084[] = {glue({TX(2295), x_79638, TX(12311)}), Value(0.6), TX(1408), Value(0.85)}; invoke(t199083, NM(1709), SITE(123598), t199084, uint32_t(4)); }); });
}
for (Walk t199085(listed({Value(71.0), Value(73.8), Value(76.6)})); t199085.next();) { Value y_79639 = t199085.now();
(void)({ const Value t199086 = P14_79631; ({ const Value t199087[] = {glue({TX(12312), y_79639, TX(12178)}), Value(0.22), TX(1408), Value(0.45)}; invoke(t199086, NM(1709), SITE(123599), t199087, uint32_t(4)); }); });
}
(void)({ const Value t199088 = P14_79631; ({ const Value t199089[] = {B8_79635, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1551), Value(0.0)}), listed({Value(0.62), TX(1551), Value(0.22)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t199088, NM(192), SITE(123600), t199089, uint32_t(4)); }); });
(void)({ const Value t199090 = P14_79631; ({ const Value t199091[] = {({ const Value t199092[] = {TX(12313)}; call(G.half2_3316, undefined, t199092, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t199090, NM(156), SITE(123601), t199091, uint32_t(4)); }); });
(void)({ const Value t199093 = P14_79631; ({ const Value t199094[] = {({ const Value t199095[] = {TX(12314)}; call(G.half2_3316, undefined, t199095, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t199093, NM(192), SITE(123602), t199094, uint32_t(4)); }); });
(void)({ const Value t199096 = P14_79631; ({ const Value t199097[] = {({ const Value t199098[] = {TX(12315)}; call(G.arch_3317, undefined, t199098, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t199096, NM(156), SITE(123603), t199097, uint32_t(4)); }); });
(void)({ const Value t199099 = P14_79631; ({ const Value t199100[] = {({ const Value t199101[] = {TX(12316)}; call(G.half2_3316, undefined, t199101, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.42)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t199099, NM(192), SITE(123604), t199100, uint32_t(4)); }); });
(void)({ const Value t199102 = P14_79631; ({ const Value t199103[] = {({ const Value t199104[] = {TX(12317)}; call(G.half2_3316, undefined, t199104, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t199102, NM(192), SITE(123605), t199103, uint32_t(4)); }); });
(void)({ const Value t199105 = P14_79631; ({ const Value t199106[] = {({ const Value t199107[] = {TX(12318)}; call(G.half2_3316, undefined, t199107, uint32_t(1)); }), TX(1408)}; invoke(t199105, NM(154), SITE(123606), t199106, uint32_t(2)); }); });
(void)({ const Value t199108 = P14_79631; ({ const Value t199109[] = {({ const Value t199110[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box5_3321, undefined, t199110, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t199108, NM(192), SITE(123607), t199109, uint32_t(4)); }); });
(void)({ const Value t199111 = P14_79631; ({ const Value t199112[] = {({ const Value t199113[] = {TX(12319)}; call(G.arch_3317, undefined, t199113, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t199111, NM(156), SITE(123608), t199112, uint32_t(4)); }); });
(void)({ const Value t199114 = P14_79631; ({ const Value t199115[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t199114, NM(709), SITE(123609), t199115, uint32_t(4)); }); });
(void)({ const Value t199116 = P14_79631; ({ const Value t199117[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t199116, NM(542), SITE(123610), t199117, uint32_t(4)); }); });
(void)({ const Value t199118 = P14_79631; ({ const Value t199119[] = {({ const Value t199120[] = {TX(12320)}; call(G.run4_3319, undefined, t199120, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t199118, NM(1709), SITE(123611), t199119, uint32_t(4)); }); });
return undefined;
}
// mips 119912
Value w13591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80282 = c[0]; 
(void)({ const Value t201524 = self; ({ const Value t201525[] = {TX(12592), get(t_80282, NM(1), SITE(124318))}; invoke(t201524, NM(935), SITE(124319), t201525, uint32_t(2)); }); });
return undefined;
}
// done 120345
Value w13635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80406 = c[0]; Value t202055 = c[1]; if (t202055.undef()) t202055 = Value(260.0); Value far6_80407 = t202055; 
{ double k_80408 = std::floor(((num(s2_80406) - 30.0) / 100.0));
for (; ({ double t202057 = k_80408; (t202057 < std::floor((num(add(s2_80406, far6_80407)) / 100.0))); }); (k_80408 = (k_80408 + 1.0))) {
{
Value q2_80409 = ({ const Value t202058 = get(self, NM(173), SITE(124928)); ({ const Value t202059[] = {Value(k_80408)}; invoke(t202058, NM(147), SITE(124929), t202059, uint32_t(1)); }); });
if (!truthy(q2_80409)) {
return Value(false);
}
double n3_80410 = 0.0;
for (Walk t202060(get(q2_80409, NM(413), SITE(124930))); t202060.next();) { Value i_80411 = t202060.now();
if (!equal(i_80411, ({ 0.0; undefined; }))) {
(n3_80410 = (n3_80410 + 1.0));
}
}
if (({ double t202062 = n3_80410; less(Value(t202062), ({ const Value t202061 = get(q2_80409, NM(86), SITE(124931)); truthy(t202061) ? t202061 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// far 120753
Value w13691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_80678 = c[0]; Value wide3_80679 = c[1]; Value O2_80680 = c[2]; 
Value gl_80681 = get(self, NM(278), SITE(125373)); Value N8_80682 = get(get(get(self, NM(1353), SITE(125374)), NM(1698), SITE(125375)), NM(173), SITE(125376));
(void)({ const Value t202583 = gl_80681; ({ const Value t202584[] = {TX(7730), made(SHAPE(410), {Value(0.0)})}; invoke(t202583, NM(568), SITE(125377), t202584, uint32_t(2)); }); });
Box* was_80683 = box(null);

for (Walk t202585(({ const Value t202587 = ({ Arr* t202586 = array(1); spread(t202586, wide3_80679); Value{t202586}; }); ({ const Value t202588[] = {Value(function(w13693, "", 2, {}, 2))}; invoke(t202587, NM(21), SITE(125378), t202588, uint32_t(1)); }); })); t202585.next();) { Value q2_80689 = t202585.now();
{ Value n3_80690 = lengthOf(get(q2_80689, NM(413), SITE(125379)), SITE(125380));
for (; truthy(({ const double t202590 = num(n3_80690); n3_80690 = Value((t202590 - 1.0)); t202590; })); ) {
{
Value i_80691 = ({ Value t202591 = get(q2_80689, NM(413), SITE(125381)); element(t202591, n3_80690); });
if ((!truthy(({ Value t202593; t202593 = ({ const Value t202594 = i_80691; if (t202594.none()) goto L202592; get(t202594, NM(191), SITE(125382)); }); L202592: t202593; })) || !equal(get(get(i_80691, NM(191), SITE(125383)), NM(9), SITE(125384)), TX(7730)))) {
continue;
}
Value f3_80692 = ({ const Value t202595 = N8_80682; ({ const Value t202596[] = {Value(std::floor(({ Value t202597 = get(i_80691, NM(76), SITE(125385)); (num(t202597) / G.CHUNK_2955); })))}; invoke(t202595, NM(147), SITE(125386), t202596, uint32_t(1)); }); });
if (truthy(({ Value t202599; t202599 = ({ const Value t202601 = ({ const Value t202600 = f3_80692; if (t202600.none()) goto L202598; get(t202600, NM(413), SITE(125387)); }); ({ const Value t202602[] = {Value(function(w13694, "", 1, {}, 2))}; invoke(t202601, NM(8), SITE(125388), t202602, uint32_t(1)); }); }); L202598: t202599; }))) {
continue;
}
(void)f13692(q2_80689, i_80691, was_80683, gl_80681, O2_80680);
}
} }
}
for (Walk t202603(near11_80678); t202603.next();) { Value q2_80694 = t202603.now();
for (Walk t202604(get(q2_80694, NM(413), SITE(125389))); t202604.next();) { Value i_80695 = t202604.now();
if (truthy(({ const Value t202609 = ({ const Value t202608 = ({ Value t202606; t202606 = ({ const Value t202607 = i_80695; if (t202607.none()) goto L202605; get(t202607, NM(191), SITE(125390)); }); L202605: t202606; }); !truthy(t202608) ? t202608 : get(i_80695, NM(93), SITE(125391)); }); !truthy(t202609) ? t202609 : Value(equal(get(get(i_80695, NM(191), SITE(125392)), NM(9), SITE(125393)), TX(7730))); }))) {
(void)f13692(q2_80694, i_80695, was_80683, gl_80681, O2_80680);
}
}
}
(void)({ const Value t202610 = self; invoke(t202610, NM(1547), SITE(125394), nullptr, uint32_t(0)); });
return undefined;
}
// twice 122329
Value f13817(Value f4_81612, bool glowing_81565, Value g_81508) { 
if (!glowing_81565) {
{
(void)({ const Value t205315[] = {Value(0.0)}; call(f4_81612, undefined, t205315, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t205316[] = {Value(1.0)}; call(f4_81612, undefined, t205316, uint32_t(1)); });
(void)({ const Value t205317 = g_81508; ({ const Value t205318[] = {Value(false)}; invoke(t205317, NM(1677), SITE(127754), t205318, uint32_t(1)); }); });
(void)({ const Value t205319[] = {Value(2.0)}; call(f4_81612, undefined, t205319, uint32_t(1)); });
(void)({ const Value t205320 = g_81508; ({ const Value t205321[] = {Value(true)}; invoke(t205320, NM(1677), SITE(127755), t205321, uint32_t(1)); }); });
return undefined;
}
// function 122342
Value w13820(const Call& c) { (void)c;     Value a2_81615 = c[0]; Value b_81616 = c[1]; 
return Value(({ Value t205346 = get(b_81616, NM(74), SITE(127778)); (num(t205346) - num(get(a2_81615, NM(74), SITE(127779)))); }));
}
// function 123247
Value w13914(const Call& c) { (void)c;     Value c2_82081 = c[0]; 
return ({ const Value t206260 = ({ const Value t206259 = get(c2_82081, NM(1852), SITE(128592)); truthy(t206259) ? t206259 : get(c2_82081, NM(843), SITE(128593)); }); !truthy(t206260) ? t206260 : Value(!truthy(get(c2_82081, NM(513), SITE(128594)))); });
}
// clock 123343
Value w13934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_82151 = Jmod((Jmod(num(get(self, NM(68), SITE(128737))), 24.0) + 24.0), 24.0); double m3_82152 = std::floor(Jmod((h4_82151 * 60.0), 60.0));
return glue({Value(std::floor(h4_82151)), ({ const Value t206390 = Value(toStr(Value(m3_82152))); ({ const Value t206391[] = {Value(2.0), TX(33)}; invoke(t206390, NM(955), SITE(128738), t206391, uint32_t(2)); }); })});
}
// w 123556
double f13953(double q2_82306, Value r_82295, Value kc_82299) { 
return ({ double t206745 = (num(r_82295) * q2_82306); Jmax(t206745, (0.7 / num(kc_82299))); });
}
// function 126713
Value w14306(const Call& c) { (void)c;   const Value s2_83438 = c.fn->held_()[0];  Value p2_83442 = c[0]; 
Value q2_83443 = ({ const Value t210503 = get(s2_83438, NM(3138), SITE(131373)); !t210503.none() ? t210503 : Value(0.7); }); Value u_83444 = get(s2_83438, NM(93), SITE(131374));
(void)({ const Value t210504 = p2_83442; ({ const Value t210505[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(13076), Value(0.0)}; invoke(t210504, NM(97), SITE(131375), t210505, uint32_t(6)); }); });
(void)({ const Value t210506 = p2_83442; ({ const Value t210507[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(13077), Value(0.0)}; invoke(t210506, NM(97), SITE(131376), t210507, uint32_t(6)); }); });
(void)({ const Value t210508 = p2_83442; ({ const Value t210509[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(13078), Value(0.0)}; invoke(t210508, NM(97), SITE(131377), t210509, uint32_t(6)); }); });
{ double n3_83449 = 0.0;
for (; (n3_83449 < 9.0); (n3_83449 = (n3_83449 + 1.0))) {
{
double X_83450 = ((0.05 + Jmod((Jmod(({ double t210511 = (n3_83449 * 0.06); (t210511 - (num(u_83444) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t210512 = p2_83442; ({ const Value t210513[] = {Value(X_83450), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_83449) & i32(1.0))) ? TX(2399) : TX(2396)), Value(0.0)}; invoke(t210512, NM(97), SITE(131378), t210513, uint32_t(6)); }); });
}
} }
(void)({ const Value t210514 = p2_83442; ({ const Value t210515[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(13079), Value(0.006)}; invoke(t210514, NM(156), SITE(131379), t210515, uint32_t(3)); }); });
double a2_83445 = (0.16 + (0.03 * std::sin((num(u_83444) * 0.7)))); double b_83446 = (0.15 + (0.04 * std::sin(((num(u_83444) * 0.53) + 1.0))));
(void)({ const Value t210516 = p2_83442; ({ const Value t210517[] = {({ const Value t210518 = get(s2_83438, NM(169), SITE(131380)); !t210518.none() ? t210518 : Value(36.0); }), Value(b_83446), Value(0.2), Value(0.055), made(SHAPE(1981), {({ const Value t210519 = get(s2_83438, NM(3159), SITE(131381)); !t210519.none() ? t210519 : Value(0.0); }), Value(1.0), Value(((-num(u_83444)) * 30.0))})}; invoke(t210516, NM(898), SITE(131382), t210517, uint32_t(5)); }); });
(void)({ const Value t210520 = p2_83442; ({ const Value t210521[] = {({ const Value t210522 = get(s2_83438, NM(100), SITE(131383)); !t210522.none() ? t210522 : Value(0.0); }), Value(a2_83445), Value(0.125), Value(0.068), made(SHAPE(1981), {({ const Value t210523 = get(s2_83438, NM(2666), SITE(131384)); !t210523.none() ? t210523 : Value(0.0); }), Value(1.0), Value(((-num(u_83444)) * 30.0))})}; invoke(t210520, NM(898), SITE(131385), t210521, uint32_t(5)); }); });
if (truthy(get(s2_83438, NM(1115), SITE(131386)))) {
{
(void)({ const Value t210524 = p2_83442; ({ const Value t210525[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(13080), Value(0.0)}; invoke(t210524, NM(97), SITE(131387), t210525, uint32_t(6)); }); });
(void)({ const Value t210526 = p2_83442; ({ const Value t210527[] = {get(s2_83438, NM(1115), SITE(131388)), Value(0.16), Value(0.355), Value(0.036), TX(1445)}; invoke(t210526, NM(93), SITE(131389), t210527, uint32_t(5)); }); });
}
}
double bad_83447 = (1.0 - num(q2_83443));
{ double n3_83451 = 0.0;
for (; (n3_83451 < (70.0 * bad_83447)); (n3_83451 = (n3_83451 + 1.0))) {
{
double r_83452 = Jmod(std::fabs((std::sin(({ double t210529 = (n3_83451 * 91.7); (t210529 + (std::floor((num(u_83444) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_83453 = Jmod(std::fabs((std::sin(({ double t210530 = (n3_83451 * 47.3); (t210530 + (std::floor((num(u_83444) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t210531 = p2_83442; ({ const Value t210532[] = {Value((0.05 + (r_83452 * 0.39))), Value((0.095 + (z_83453 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_83451) & i32(1.0))) ? TX(13081) : TX(13082)), Value(0.0)}; invoke(t210531, NM(97), SITE(131390), t210532, uint32_t(6)); }); });
}
} }
double y_83448 = (0.095 + (0.31 - Jmod((num(u_83444) * (0.05 + (0.2 * bad_83447))), 0.31)));
(void)({ const Value t210533 = p2_83442; ({ const Value t210534[] = {Value(0.05), Value(y_83448), Value(0.39), Value((0.02 + (0.03 * bad_83447))), TX(5024), Value(0.0)}; invoke(t210533, NM(97), SITE(131391), t210534, uint32_t(6)); }); });
if (less(get(p2_83442, NM(107), SITE(131392)), Value(55.0), 1)) {
{ double n3_83454 = 0.0;
for (; (n3_83454 < 15.0); (n3_83454 = (n3_83454 + 1.0))) {
(void)({ const Value t210536 = p2_83442; ({ const Value t210537[] = {Value(0.05), Value((0.1 + (n3_83454 * 0.0205))), Value(0.39), Value(0.006), TX(473), Value(0.0)}; invoke(t210536, NM(97), SITE(131393), t210537, uint32_t(6)); }); });
} }
}
return undefined;
}
// radio 126741
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value p_83455 = c[0]; Value t210538 = c[1]; if (t210538.undef()) t210538 = Value(object()); Value s2_83456 = t210538; 
(void)({ const Value t210539 = p_83455; ({ const Value t210540[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK21_3714, Value(0.014)}; invoke(t210539, NM(146), SITE(131394), t210540, uint32_t(7)); }); });
(void)({ const Value t210541 = p_83455; ({ const Value t210542[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(13083), Value(0.008)}; invoke(t210541, NM(156), SITE(131395), t210542, uint32_t(3)); }); });
(void)({ const Value t210543 = p_83455; ({ const Value t210544[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t210545 = get(s2_83456, NM(99), SITE(131396)); truthy(t210545) ? t210545 : TX(13084); }), Value(1.0), Value(0.015)}; invoke(t210543, NM(97), SITE(131397), t210544, uint32_t(7)); }); });
(void)({ const Value t210546 = p_83455; ({ const Value t210547[] = {Value(0.085), Value(0.085), Value(0.062), TX(4048)}; invoke(t210546, NM(80), SITE(131398), t210547, uint32_t(4)); }); });
(void)({ const Value t210548 = p_83455; ({ const Value t210549[] = {Value(0.085), Value(0.085), Value(0.03), TX(13085), Value(0.0)}; invoke(t210548, NM(80), SITE(131399), t210549, uint32_t(5)); }); });
(void)({ const Value t210550 = p_83455; ({ const Value t210551[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_83456, NM(171), SITE(131400)), Value(false)) ? TX(13086) : TX(13087))}; invoke(t210550, NM(97), SITE(131401), t210551, uint32_t(5)); }); });
(void)({ const Value t210552 = p_83455; ({ const Value t210553[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t210554 = get(s2_83456, NM(1921), SITE(131402)); !t210554.none() ? t210554 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t210555 = get(s2_83456, NM(1921), SITE(131403)); !t210555.none() ? t210555 : Value(0.4); }))))), Value(0.143)})}), G.RED16_3715, Value(0.006)}; invoke(t210552, NM(156), SITE(131404), t210553, uint32_t(3)); }); });
for (Walk t210556(listed({Value(0.185), Value(0.235)})); t210556.next();) { Value a2_83457 = t210556.now();
(void)({ const Value t210557 = p_83455; ({ const Value t210558[] = {a2_83457, Value(0.06), Value(0.016), TX(13083)}; invoke(t210557, NM(80), SITE(131405), t210558, uint32_t(4)); }); });
}
return undefined;
}
// walk2 128328
Value w14462(const Call& c) { (void)c;     Value x_84006 = c[0]; Value o_84007 = c[1]; 
return ({ Obj* t211841 = object(3); t211841->put(NM(886), TX(49)); t211841->put(NM(0), x_84006); copyInto(t211841, o_84007); Value{t211841}; });
}
// flatDrop 128365
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value i_84044 = c[0]; Value at11_84045 = c[1]; 
Value w_84046 = ({ Value t211873 = get(element(G.ART_1119, i_84044), NM(552), SITE(132135)); element(t211873, (truthy(at11_84045) ? (num(lengthOf(get(element(G.ART_1119, i_84044), NM(552), SITE(132136)), SITE(132137))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t211874 = get(w_84046, NM(97), SITE(132138)); (num(t211874) - num(get(w_84046, NM(182), SITE(132139)))); }) - 0.045)));
}
// function 128762
Value w14508(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84236 = c[0]; 
return ({ const Value t212690 = self; ({ const Value t212691[] = {s2_84236}; invoke(t212690, NM(3223), SITE(132755), t212691, uint32_t(1)); }); });
}
// wall 129226
Value w14534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84434 = c[0]; Value v_84435 = c[1]; Value p_84436 = c[2]; 
Value k_84437 = get(v_84435, NM(107), SITE(133533)); Value y_84438 = get(v_84435, NM(33), SITE(133534)); Value c2_84439 = get(self, NM(2003), SITE(133535)); bool soft9_84440 = (equal(get(self, NM(9), SITE(133536)), TX(1209)) || equal(get(self, NM(9), SITE(133537)), TX(3597))); Value push_84441 = (truthy(c2_84439) ? get(c2_84439, NM(192), SITE(133538)) : Value(0.0)); double deep4_84442 = (soft9_84440 ? 2.6 : 3.7); double most_84443 = (soft9_84440 ? 0.9 : 0.55); double squeeze2_84444 = Jmin(num(push_84441), (deep4_84442 * most_84443)); double slide3_84445 = (num(push_84441) - squeeze2_84444); Value X02_84446 = add(p_84436, Value((num(push_84441) * num(k_84437)))); Value X12_84447 = add(p_84436, Value(((deep4_84442 + slide3_84445) * num(k_84437)))); Value Tn_84448 = ({ const Value t213528 = get(self, NM(248), SITE(133539)); truthy(t213528) ? t213528 : Value(function(w14535, "", 1, {}, 2)); });
(void)({ const double t213529 = 1.0; set(x_84434, NM(135), Value(t213529), SITE(133540)); t213529; });
(void)({ const Value t213530 = x_84434; invoke(t213530, NM(54), SITE(133541), nullptr, uint32_t(0)); });
if (soft9_84440) {
{
double h4_84450 = (1.25 * num(k_84437)); double after_84451 = (truthy(c2_84439) ? ({ Value t213531 = get(c2_84439, NM(93), SITE(133542)); (num(t213531) - num(get(c2_84439, NM(798), SITE(133543)))); }) : 0.0); double dent_84452 = (truthy(c2_84439) ? ((num(add(push_84441, Value((0.25 * num(({ const Value t213532[] = {Value((num(get(c2_84439, NM(141), SITE(133544))) / 15.0))}; call(G.clamp18_3810, undefined, t213532, uint32_t(1)); })))))) * num(k_84437)) * ((after_84451 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_84451) * 2.2))))) : 0.0); double wob_84453 = (truthy(c2_84439) ? ((({ double t213533 = std::sin((num(get(c2_84439, NM(93), SITE(133545))) * 21.0)); (t213533 * std::exp(((-num(get(c2_84439, NM(93), SITE(133546)))) * 2.4))); }) * 0.07) * num(k_84437)) : 0.0);
(void)({ const Value t213535 = ({ const Value t213534[] = {TX(3619)}; call(Tn_84448, undefined, t213534, uint32_t(1)); }); set(x_84434, NM(49), t213535, SITE(133547)); t213535; });
(void)({ const Value t213537 = ({ const Value t213536 = get(self, NM(3239), SITE(133548)); truthy(t213536) ? t213536 : G.EDGE2_3848; }); set(x_84434, NM(131), t213537, SITE(133549)); t213537; });
(void)({ const double t213538 = 1.2; set(x_84434, NM(135), Value(t213538), SITE(133550)); t213538; });
(void)({ const Value t213539 = x_84434; invoke(t213539, NM(132), SITE(133551), nullptr, uint32_t(0)); });
(void)({ const Value t213540 = x_84434; ({ const Value t213541[] = {p_84436, y_84438}; invoke(t213540, NM(139), SITE(133552), t213541, uint32_t(2)); }); });
(void)({ const Value t213542 = x_84434; ({ const Value t213543[] = {Value(({ Value t213544 = add(p_84436, Value((dent_84452 * 0.7))); (num(t213544) - (0.1 * num(k_84437))); })), Value((num(y_84438) - (h4_84450 * 0.25))), add(p_84436, Value(dent_84452)), Value((num(y_84438) - (h4_84450 * 0.4))), add(p_84436, Value((dent_84452 * 0.85))), Value((num(y_84438) - (h4_84450 * 0.62)))}; invoke(t213542, NM(334), SITE(133553), t213543, uint32_t(6)); }); });
(void)({ const Value t213545 = x_84434; ({ const Value t213546[] = {add(p_84436, Value((dent_84452 * 0.2))), Value(((num(y_84438) - (h4_84450 * 1.04)) - wob_84453)), add(add(p_84436, Value((0.3 * num(k_84437)))), Value((dent_84452 * 0.1))), Value(((num(y_84438) - h4_84450) - wob_84453))}; invoke(t213545, NM(322), SITE(133554), t213546, uint32_t(4)); }); });
(void)({ const Value t213547 = x_84434; ({ const Value t213548[] = {add(p_84436, Value((deep4_84442 * num(k_84437)))), Value(((num(y_84438) - h4_84450) + wob_84453))}; invoke(t213547, NM(138), SITE(133555), t213548, uint32_t(2)); }); });
(void)({ const Value t213549 = x_84434; ({ const Value t213550[] = {add(p_84436, Value((deep4_84442 * num(k_84437)))), y_84438}; invoke(t213549, NM(138), SITE(133556), t213550, uint32_t(2)); }); });
(void)({ const Value t213551 = x_84434; invoke(t213551, NM(137), SITE(133557), nullptr, uint32_t(0)); });
(void)({ const Value t213552 = x_84434; invoke(t213552, NM(134), SITE(133558), nullptr, uint32_t(0)); });
(void)({ const Value t213553 = x_84434; invoke(t213553, NM(136), SITE(133559), nullptr, uint32_t(0)); });
(void)({ const double t213554 = 0.45; set(x_84434, NM(151), Value(t213554), SITE(133560)); t213554; });
(void)({ const Value t213555 = x_84434; invoke(t213555, NM(132), SITE(133561), nullptr, uint32_t(0)); });
{ double n3_84454 = 1.0;
for (; (n3_84454 < 4.0); (n3_84454 = (n3_84454 + 1.0))) {
{
Value q2_84455 = ({ Value t213558 = add(p_84436, Value((({ double t213557 = (deep4_84442 * num(k_84437)); (t213557 * n3_84454); }) / 4.0))); add(t213558, Value((dent_84452 * (1.0 - (n3_84454 / 4.0))))); });
(void)({ const Value t213559 = x_84434; ({ const Value t213560[] = {q2_84455, y_84438}; invoke(t213559, NM(139), SITE(133562), t213560, uint32_t(2)); }); });
(void)({ const Value t213561 = x_84434; ({ const Value t213562[] = {add(add(q2_84455, Value((0.05 * num(k_84437)))), Value(wob_84453)), Value((num(y_84438) - (h4_84450 * 0.5))), q2_84455, Value(((num(y_84438) - h4_84450) + (wob_84453 * 0.5)))}; invoke(t213561, NM(322), SITE(133563), t213562, uint32_t(4)); }); });
}
} }
(void)({ const Value t213563 = x_84434; invoke(t213563, NM(136), SITE(133564), nullptr, uint32_t(0)); });
}
} else {
{
double rows2_84456 = 6.0; double cw_84457 = ((num(X12_84447) - num(X02_84446)) / rows2_84456); double th_84458 = (0.205 * num(k_84437)); double bulge_84459 = (1.0 + ((0.25 * squeeze2_84444) / (deep4_84442 * most_84443))); Value ink_84460 = ({ const Value t213564 = get(self, NM(3239), SITE(133565)); truthy(t213564) ? t213564 : G.EDGE2_3848; }); Value PAINT3_84461 = listed({({ const Value t213565[] = {TX(13245)}; call(Tn_84448, undefined, t213565, uint32_t(1)); }), ({ const Value t213566[] = {TX(3619)}; call(Tn_84448, undefined, t213566, uint32_t(1)); })}); Value BLACK22_84462 = listed({({ const Value t213567[] = {TX(204)}; call(Tn_84448, undefined, t213567, uint32_t(1)); }), ({ const Value t213568[] = {TX(2513)}; call(Tn_84448, undefined, t213568, uint32_t(1)); }), ({ const Value t213569[] = {TX(5599)}; call(Tn_84448, undefined, t213569, uint32_t(1)); })});

(void)({ const Value t213570 = ink_84460; set(x_84434, NM(131), t213570, SITE(133566)); t213570; });
(void)({ const double t213571 = (less(k_84437, Value(17.0), 1) ? 0.9 : 0.6); set(x_84434, NM(135), Value(t213571), SITE(133567)); t213571; });
{ double r_84468 = 0.0;
for (; (r_84468 < rows2_84456); (r_84468 = (r_84468 + 1.0))) {
{ double n3_84469 = 0.0;
for (; (n3_84469 < 5.0); (n3_84469 = (n3_84469 + 1.0))) {
{
if (truthy(({ double t213574 = r_84468; f14536(t213574, n3_84469, c2_84439); }))) {
continue;
}
double s2_84470 = (truthy(c2_84439) ? (((std::sin(({ double t213575 = (r_84468 * 2.1); (t213575 + (n3_84469 * 1.7)); })) * 0.05) * squeeze2_84444) * num(k_84437)) : 0.0); Value a2_84471 = add(add(add(X02_84446, Value((r_84468 * cw_84457))), Value(s2_84470)), Value(0.5)); double b_84472 = (num(y_84438) - (((n3_84469 + 1.0) * th_84458) * bulge_84459)); double w_84473 = Jmax(2.0, (cw_84457 - 1.0)); double h4_84474 = Jmax(1.0, (th_84458 * bulge_84459));
if ((less(a2_84471, get(v_84435, NM(32), SITE(133568)), 1) || less(add(a2_84471, Value(w_84473)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t213577 = (truthy(r_84468) ? element(BLACK22_84462, Jmod(({ double t213576 = (r_84468 * 5.0); (t213576 + (n3_84469 * 7.0)); }), 3.0)) : element(PAINT3_84461, double(i32(n3_84469) & i32(1.0)))); set(x_84434, NM(49), t213577, SITE(133569)); t213577; });
(void)({ const Value t213578 = x_84434; invoke(t213578, NM(132), SITE(133570), nullptr, uint32_t(0)); });
if (less(k_84437, Value(12.0), 1)) {
(void)({ const Value t213579 = x_84434; ({ const Value t213580[] = {a2_84471, Value((b_84472 + 0.4)), Value(w_84473), Value((h4_84474 - 0.6)), Value((h4_84474 * 0.42))}; invoke(t213579, NM(1468), SITE(133571), t213580, uint32_t(5)); }); });
} else {
(void)({ const Value t213581 = x_84434; ({ const Value t213582[] = {a2_84471, Value(b_84472), Value(w_84473), Value((h4_84474 - 0.5))}; invoke(t213581, NM(227), SITE(133572), t213582, uint32_t(4)); }); });
}
(void)({ const Value t213583 = x_84434; invoke(t213583, NM(134), SITE(133573), nullptr, uint32_t(0)); });
(void)({ const Value t213584 = x_84434; invoke(t213584, NM(136), SITE(133574), nullptr, uint32_t(0)); });
if (less(k_84437, Value(17.0), 1)) {
{
(void)({ const Value t213585 = (truthy(r_84468) ? TX(13246) : TX(13247)); set(x_84434, NM(49), t213585, SITE(133575)); t213585; });
(void)({ const Value t213586 = x_84434; ({ const Value t213587[] = {add(a2_84471, Value((h4_84474 * 0.4))), Value((b_84472 + (h4_84474 * 0.18))), Value((w_84473 - (h4_84474 * 0.8))), Value(Jmax(0.7, (h4_84474 * 0.12)))}; invoke(t213586, NM(235), SITE(133576), t213587, uint32_t(4)); }); });
(void)({ const Value t213588 = (truthy(r_84468) ? TX(13000) : TX(3842)); set(x_84434, NM(131), t213588, SITE(133577)); t213588; });
(void)({ const Value t213589 = x_84434; invoke(t213589, NM(132), SITE(133578), nullptr, uint32_t(0)); });
{ double q2_84475 = 1.0;
for (; (q2_84475 < 7.0); (q2_84475 = (q2_84475 + 1.0))) {
{
Value u_84476 = add(a2_84471, Value(((w_84473 * q2_84475) / 7.0)));
(void)({ const Value t213591 = x_84434; ({ const Value t213592[] = {u_84476, Value((b_84472 + (h4_84474 * 0.3)))}; invoke(t213591, NM(139), SITE(133579), t213592, uint32_t(2)); }); });
(void)({ const Value t213593 = x_84434; ({ const Value t213594[] = {add(u_84476, Value((((truthy(double(i32(q2_84475) & i32(1.0))) ? 1.0 : (-1.0)) * h4_84474) * 0.12))), Value((b_84472 + (h4_84474 * 0.72)))}; invoke(t213593, NM(138), SITE(133580), t213594, uint32_t(2)); }); });
}
} }
(void)({ const Value t213595 = x_84434; invoke(t213595, NM(136), SITE(133581), nullptr, uint32_t(0)); });
(void)({ const Value t213596 = ink_84460; set(x_84434, NM(131), t213596, SITE(133582)); t213596; });
}
}
}
} }
} }
double bend3_84464 = (truthy(c2_84439) ? (num(({ const Value t213597[] = {({ Value t213598 = get(c2_84439, NM(1738), SITE(133583)); add(t213598, Value((num(push_84441) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_3810, undefined, t213597, uint32_t(3)); })) * num(k_84437)) : 0.0);
(void)({ const Value t213600 = ({ const Value t213599 = TX(70); set(x_84434, NM(130), t213599, SITE(133584)); t213599; }); set(x_84434, NM(129), t213600, SITE(133585)); t213600; });
for (Walk t213601(listed({listed({ink_84460, Value(Jmax(3.0, (0.085 * num(k_84437))))}), listed({({ const Value t213603[] = {TX(3603)}; call(Tn_84448, undefined, t213603, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_84437))))})})); t213601.next();) { const Value t213602 = listOf(t213601.now()); Value col_84478 = element(t213602, 0.0); Value lw_84479 = element(t213602, 1.0);
{
(void)({ const Value t213604 = col_84478; set(x_84434, NM(131), t213604, SITE(133586)); t213604; });
(void)({ const Value t213605 = lw_84479; set(x_84434, NM(135), t213605, SITE(133587)); t213605; });
(void)({ const Value t213606 = x_84434; invoke(t213606, NM(132), SITE(133588), nullptr, uint32_t(0)); });
(void)({ const Value t213607 = x_84434; ({ const Value t213608[] = {Value((num(X02_84446) - (0.01 * num(k_84437)))), y_84438}; invoke(t213607, NM(139), SITE(133589), t213608, uint32_t(2)); }); });
(void)({ const Value t213609 = x_84434; ({ const Value t213610[] = {Value(f14537(4.0, X02_84446, k_84437, bend3_84464)), Value((num(y_84438) - (1.12 * num(k_84437))))}; invoke(t213609, NM(138), SITE(133590), t213610, uint32_t(2)); }); });
(void)({ const Value t213611 = x_84434; invoke(t213611, NM(136), SITE(133591), nullptr, uint32_t(0)); });
}
}
for (Walk t213612(listed({listed({ink_84460, Value(Jmax(3.0, (0.075 * num(k_84437))))}), listed({({ const Value t213614[] = {TX(13248)}; call(Tn_84448, undefined, t213614, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_84437))))})})); t213612.next();) { const Value t213613 = listOf(t213612.now()); Value col_84480 = element(t213613, 0.0); Value lw_84481 = element(t213613, 1.0);
{
(void)({ const Value t213615 = col_84480; set(x_84434, NM(131), t213615, SITE(133592)); t213615; });
(void)({ const Value t213616 = lw_84481; set(x_84434, NM(135), t213616, SITE(133593)); t213616; });
(void)({ const Value t213617 = x_84434; invoke(t213617, NM(132), SITE(133594), nullptr, uint32_t(0)); });
{ double i_84482 = 0.0;
for (; (i_84482 < 6.0); (void)(i_84482 = (i_84482 + 2.0))) {
{
double q2_84483 = ({ double t213619 = f14537(i_84482, X02_84446, k_84437, bend3_84464); (t213619 - (0.04 * num(k_84437))); }); double b_84484 = (num(y_84438) - (num(({ Value t213620 = G.RAILS_3878; element(t213620, i_84482); })) * num(k_84437))); double s2_84485 = (0.145 * num(k_84437));
(void)({ const Value t213621 = x_84434; ({ const Value t213622[] = {Value(q2_84483), Value((b_84484 + s2_84485))}; invoke(t213621, NM(139), SITE(133595), t213622, uint32_t(2)); }); });
(void)({ const Value t213623 = x_84434; ({ const Value t213624[] = {Value((q2_84483 - (0.075 * num(k_84437)))), Value((b_84484 + (s2_84485 * 0.55)))}; invoke(t213623, NM(138), SITE(133596), t213624, uint32_t(2)); }); });
(void)({ const Value t213625 = x_84434; ({ const Value t213626[] = {Value(q2_84483), Value(b_84484)}; invoke(t213625, NM(138), SITE(133597), t213626, uint32_t(2)); }); });
(void)({ const Value t213627 = x_84434; ({ const Value t213628[] = {Value((q2_84483 - (0.075 * num(k_84437)))), Value((b_84484 - (s2_84485 * 0.55)))}; invoke(t213627, NM(138), SITE(133598), t213628, uint32_t(2)); }); });
(void)({ const Value t213629 = x_84434; ({ const Value t213630[] = {Value(q2_84483), Value((b_84484 - s2_84485))}; invoke(t213629, NM(138), SITE(133599), t213630, uint32_t(2)); }); });
}
} }
(void)({ const Value t213631 = x_84434; invoke(t213631, NM(136), SITE(133600), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213632 = TX(647); set(x_84434, NM(130), t213632, SITE(133601)); t213632; });
(void)({ const Value t213633 = ink_84460; set(x_84434, NM(131), t213633, SITE(133602)); t213633; });
(void)({ const double t213634 = 1.1; set(x_84434, NM(135), Value(t213634), SITE(133603)); t213634; });
(void)({ const Value t213636 = ({ const Value t213635[] = {TX(1538)}; call(Tn_84448, undefined, t213635, uint32_t(1)); }); set(x_84434, NM(49), t213636, SITE(133604)); t213636; });
(void)({ const Value t213637 = x_84434; invoke(t213637, NM(132), SITE(133605), nullptr, uint32_t(0)); });
(void)({ const Value t213638 = x_84434; ({ const Value t213639[] = {X12_84447, y_84438}; invoke(t213638, NM(139), SITE(133606), t213639, uint32_t(2)); }); });
(void)({ const Value t213640 = x_84434; ({ const Value t213641[] = {add(X12_84447, Value((0.08 * num(k_84437)))), Value((num(y_84438) - (1.05 * num(k_84437))))}; invoke(t213640, NM(138), SITE(133607), t213641, uint32_t(2)); }); });
(void)({ const Value t213642 = x_84434; ({ const Value t213643[] = {add(X12_84447, Value((0.52 * num(k_84437)))), Value((num(y_84438) - (1.05 * num(k_84437))))}; invoke(t213642, NM(138), SITE(133608), t213643, uint32_t(2)); }); });
(void)({ const Value t213644 = x_84434; ({ const Value t213645[] = {add(X12_84447, Value((0.6 * num(k_84437)))), y_84438}; invoke(t213644, NM(138), SITE(133609), t213645, uint32_t(2)); }); });
(void)({ const Value t213646 = x_84434; invoke(t213646, NM(137), SITE(133610), nullptr, uint32_t(0)); });
(void)({ const Value t213647 = x_84434; invoke(t213647, NM(134), SITE(133611), nullptr, uint32_t(0)); });
(void)({ const Value t213648 = x_84434; invoke(t213648, NM(136), SITE(133612), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213649 = x_84434; invoke(t213649, NM(61), SITE(133613), nullptr, uint32_t(0)); });
return undefined;
}
// swapped 129459
Value w14541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84532 = c[0]; Value n3_84533 = c[1]; Value ox_84534 = c[2]; Value y_84535 = c[3]; Value k_84536 = c[4]; Value o_84537 = c[5]; 
if (!truthy(G.WRECKS_3886)) {
{
(void)(G.WRECKS_3886 = Value(1.0));
(void)({ const Value t213831 = ({ const Value t213829 = global(NM(1742), SITE(133817)); ({ const Value t213830[] = {G.shopwrecks_exports_3698}; invoke(t213829, NM(1743), SITE(133818), t213830, uint32_t(1)); }); }); ({ const Value t213832[] = {Value(function(w14542, "", 1, {}, 2))}; invoke(t213831, NM(1224), SITE(133819), t213832, uint32_t(1)); }); });
}
}
if (!truthy(get(G.WRECKS_3886, NM(1747), SITE(133820)))) {
return undefined;
}
Value g_84538 = get(self, NM(2927), SITE(133821));
(void)({ const Value t213835 = ({ const Value t213833 = G.WRECKS_3886; ({ const Value t213834[] = {x_84532, k_84536}; invoke(t213833, NM(1745), SITE(133822), t213834, uint32_t(2)); }); }); ({ const Value t213836[] = {ox_84534, y_84535, Value(function(w14543, "", 1, {n3_84533, g_84538, o_84537, self}, 2))}; invoke(t213835, NM(6), SITE(133823), t213836, uint32_t(3)); }); });
return undefined;
}
// function 129759
Value w14561(const Call& c) { (void)c;   const Value x_84704 = c.fn->held_()[0]; const Value P14_84712 = c.fn->held_()[1]; const Value k_84707 = c.fn->held_()[2]; const Value hx7_84717 = c.fn->held_()[3]; const double C1_84715 = num(c.fn->held_()[4]); const double S110_84716 = num(c.fn->held_()[5]); const double hy2_84718 = num(c.fn->held_()[6]);  Value p_84730 = c[0]; Value i_84731 = c[1]; 
return ({ const Value t214265 = x_84704; ({ Arr* t214266 = array(1); spread(t214266, f14559(p_84730, 0.0, P14_84712, k_84707, hx7_84717, C1_84715, S110_84716, hy2_84718)); const Value t214266r = invoke(t214265, NM(138), SITE(134226), t214266->a, uint32_t(t214266->n)); keep(t214266); t214266r; }); });
}
// rand 130124
Value w14586(const Call& c) { (void)c;     Value n3_84888 = c[0]; 
double s2_84889 = (std::sin(((num(n3_84888) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_84889 - std::floor(s2_84889)));
}
// steam 130648
Value w14621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85260 = c[0]; Value q2_85261 = c[1]; Value L2_85262 = c[2]; 
Value C3_85263 = get(self, NM(99), SITE(135413)); Value f3_85264 = get(self, NM(484), SITE(135414)); Value u_85265 = get(self, NM(93), SITE(135415));
if (truthy(({ const Value t215630 = ({ const Value t215629 = ({ const Value t215628 = ({ const Value t215627 = ({ const Value t215626 = get(A3_85260, NM(3066), SITE(135416)); truthy(t215626) ? t215626 : Value(!equal(get(self, NM(9), SITE(135417)), TX(1091))); }); truthy(t215627) ? t215627 : Value(!less(get(C3_85263, NM(1805), SITE(135418)), Value(0.2), 1)); }); truthy(t215628) ? t215628 : Value(less(u_85265, Value(0.0), 0)); }); truthy(t215629) ? t215629 : Value(less(u_85265, Value(9.0), 1)); }); truthy(t215630) ? t215630 : Value(equal(get(C3_85263, NM(9), SITE(135419)), TX(1209))); }))) {
return undefined;
}
double v_85266 = std::fabs(num(({ const Value t215631 = get(f3_85264, NM(141), SITE(135420)); !t215631.none() ? t215631 : get(self, NM(867), SITE(135421)); }))); double much2_85267 = ({ double t215634 = ({ double t215632 = (0.45 + (0.55 * std::exp(((-num(u_85265)) * 0.7)))); (t215632 * std::exp(((-Jmax(0.0, (num(u_85265) - 4.0))) * 0.6))); }); (t215634 * num(({ const Value t215633[] = {Value((num(u_85265) * 7.0))}; call(G.clamp19_3888, undefined, t215633, uint32_t(1)); }))); }); double T4_85268 = (1.15 / (0.7 + (v_85266 * 0.07))); Value mid6_85269 = (truthy(get(self, NM(1115), SITE(135426))) ? get(get(self, NM(571), SITE(135422)), NM(339), SITE(135423)) : Value(({ Value t215635 = get(f3_85264, NM(297), SITE(135424)); (num(t215635) - num(get(C3_85263, NM(525), SITE(135425)))); }))); Value white2_85270 = ({ const Value t215636 = L2_85262; ({ const Value t215637[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t215636, NM(229), SITE(135427), t215637, uint32_t(1)); }); }); Value blue2_85271 = ({ const Value t215638 = L2_85262; ({ const Value t215639[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t215638, NM(229), SITE(135428), t215639, uint32_t(1)); }); });
Value o_85272 = ({ const Value t215640 = self; ({ const Value t215641[] = {A3_85260, q2_85261, mid6_85269, get(get(self, NM(571), SITE(135429)), NM(77), SITE(135430)), Value(0.0)}; invoke(t215640, NM(6), SITE(135431), t215641, uint32_t(5)); }); }); double eye3_85273 = ({ double t215646 = ({ double t215643 = ({ Value t215642 = element(get(A3_85260, NM(772), SITE(135432)), 0.0); (num(t215642) - num(element(o_85272, 0.0))); }); (t215643 * num(element(get(A3_85260, NM(2227), SITE(135433)), 0.0))); }); (t215646 + ({ double t215645 = ({ Value t215644 = element(get(A3_85260, NM(772), SITE(135434)), 2.0); (num(t215644) - num(element(o_85272, 2.0))); }); (t215645 * num(element(get(A3_85260, NM(2227), SITE(135435)), 2.0))); })); }); double from3_85274 = (num(get(C3_85263, NM(11), SITE(135436))) * 0.44);
{ double i_85275 = 0.0;
for (; (i_85275 < 22.0); (i_85275 = (i_85275 + 1.0))) {
{
double a2_85276 = ({ double t215648 = (num(u_85265) / T4_85268); (t215648 + (i_85275 / 22.0)); }); double w_85277 = Jmod(a2_85276, 1.0); double n3_85278 = ((std::floor(a2_85276) * 22.0) + i_85275); Value x_85279 = ({ const Value t215649[] = {Value((from3_85274 - (0.5 * num(({ const Value t215650[] = {Value((n3_85278 + 5.0))}; call(G.rand_3894, undefined, t215650, uint32_t(1)); }))))), Value((eye3_85273 + 0.8)), Value(w_85277)}; call(G.mix14_3889, undefined, t215649, uint32_t(3)); }); double near11_85280 = (num(x_85279) - eye3_85273);
if ((near11_85280 < 0.75)) {
continue;
}
double side7_85281 = (({ double t215652 = (num(({ const Value t215651[] = {Value((n3_85278 + 9.0))}; call(G.rand_3894, undefined, t215651, uint32_t(1)); })) - 0.5); (t215652 * num(get(C3_85263, NM(32), SITE(135437)))); }) * (0.85 + (0.3 * w_85277))); Value y_85282 = ({ const Value t215653[] = {Value((num(get(C3_85263, NM(155), SITE(135438))) * 0.52)), Value(({ double t215656 = (({ Value t215654 = element(get(A3_85260, NM(772), SITE(135439)), 1.0); (num(t215654) - num(element(o_85272, 1.0))); }) - 0.25); (t215656 + (0.55 * num(({ const Value t215655[] = {Value((n3_85278 + 7.0))}; call(G.rand_3894, undefined, t215655, uint32_t(1)); })))); })), Value(Jpow(w_85277, 0.8))}; call(G.mix14_3889, undefined, t215653, uint32_t(3)); }); Value p_85283 = ({ const Value t215657 = self; ({ const Value t215658[] = {A3_85260, q2_85261, add(mid6_85269, x_85279), add(get(get(self, NM(571), SITE(135440)), NM(77), SITE(135441)), Value(side7_85281)), y_85282}; invoke(t215657, NM(6), SITE(135442), t215658, uint32_t(5)); }); });
(void)({ const Value t215659 = get(A3_85260, NM(2674), SITE(135443)); ({ const Value t215660[] = {element(p_85283, 0.0), element(p_85283, 1.0), element(p_85283, 2.0), Value((0.24 + (0.46 * w_85277))), (less(({ const Value t215661[] = {Value((n3_85278 + 1.0))}; call(G.rand_3894, undefined, t215661, uint32_t(1)); }), Value(0.65), 0) ? white2_85270 : blue2_85271), Value(Jmin(1.0, ({ double t215664 = ((((0.85 * much2_85267) * Jmin(1.0, (w_85277 * 5.0))) * (1.0 - (w_85277 * 0.55))) * num(({ const Value t215662[] = {Value(((near11_85280 - 0.75) / 0.4))}; call(G.clamp19_3888, undefined, t215662, uint32_t(1)); }))); (t215664 / num(({ const Value t215663[] = {Value(((near11_85280 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_3888, undefined, t215663, uint32_t(2)); }))); })))}; invoke(t215659, NM(675), SITE(135444), t215660, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 131515
Value w14693(const Call& c) { (void)c;     Value c2_85643 = c[0]; 
return Value(equal(get(get(c2_85643, NM(1175), SITE(136701)), NM(3288), SITE(136702)), Value(2.0)));
}
// smile 132283
Value w14801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217605 = G.SMILE_3958; ({ const Value t217606[] = {({ const Value t217607[] = {get(self, NM(898), SITE(137531))}; call(G.bodyOf_158, undefined, t217607, uint32_t(1)); })}; invoke(t217605, NM(10), SITE(137532), t217606, uint32_t(1)); }); });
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
// function 133294
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value e_86259 = c[0]; 
return Value((({ double t219461 = ({ Value t219458 = ({ const Value t219455[] = {e_86259, TX(1766)}; call(G.at9_3975, undefined, t219455, uint32_t(2)); }); (num(t219458) * num(({ const Value t219456 = e_86259; ({ const Value t219457[] = {Value((-1.0)), Value(4.0)}; invoke(t219456, NM(350), SITE(139109), t219457, uint32_t(2)); }); }))); }); (t219461 * num(({ const Value t219459 = e_86259; ({ const Value t219460[] = {Value(100.0), Value(200.0)}; invoke(t219459, NM(368), SITE(139110), t219460, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133298
Value w14954(const Call& c) { Globals& G = *now_; (void)c;     Value e_86261 = c[0]; 
return Value(({ double t219477 = ({ double t219475 = ({ Value t219472 = ({ const Value t219468 = e_86261; ({ const Value t219469[] = {TX(13503)}; invoke(t219468, NM(6), SITE(139116), t219469, uint32_t(1)); }); }); (num(t219472) * num(({ Value t219471 = ({ Value t219470 = get(e_86261, NM(292), SITE(139117)); add(t219470, Value((0.7 * num(get(e_86261, NM(3415), SITE(139118)))))); }); add(t219471, Value((0.15 * num(get(e_86261, NM(223), SITE(139119)))))); }))); }); (t219475 * num(({ const Value t219473 = e_86261; ({ const Value t219474[] = {Value(62.0), Value(270.0)}; invoke(t219473, NM(368), SITE(139120), t219474, uint32_t(2)); }); }))); }); (t219477 * num(({ const Value t219476[] = {get(e_86261, NM(70), SITE(139121)), Value(16.0), Value(21.0)}; call(G.up3_3973, undefined, t219476, uint32_t(3)); }))); }));
}
// function 133583
Value w15171(const Call& c) { (void)c;     Value e_86486 = c[0]; 
return Value((({ Value t220869 = ({ Value t220866 = ({ const Value t220862 = e_86486; ({ const Value t220863[] = {TX(1684), TX(177), TX(1617), TX(13493)}; invoke(t220862, NM(6), SITE(139776), t220863, uint32_t(4)); }); }); add(t220866, Value((0.3 * num(({ const Value t220864 = e_86486; ({ const Value t220865[] = {TX(1904)}; invoke(t220864, NM(6), SITE(139777), t220865, uint32_t(1)); }); }))))); }); (num(t220869) * num(({ const Value t220867 = e_86486; ({ const Value t220868[] = {Value(12.0), Value(22.0)}; invoke(t220867, NM(350), SITE(139778), t220868, uint32_t(2)); }); }))); }) * 0.5));
}
// function 134770
Value w15400(const Call& c) { (void)c;   const Value late_87073 = c.fn->held_()[0];  Value k2_87088 = c[0]; 
return Value(!truthy(({ const Value t223452 = late_87073; ({ const Value t223453[] = {k2_87088}; invoke(t223452, NM(241), SITE(141940), t223453, uint32_t(1)); }); })));
}
// out7 135357
Value w15459(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_87357 = c[0]; 
return ({ ({ const Value t224338 = g2_87357; ({ const Value t224339[] = {get(self, NM(2012), SITE(142814))}; invoke(t224338, NM(3386), SITE(142815), t224339, uint32_t(1)); }); }); (g2_87357); });
}
// side7 135627
Value f15488(Value n4_87463, Value p_87464, Value c2_87448) { 
if (!truthy(get(c2_87448, NM(3404), SITE(143191)))) {
return n4_87463;
}
Value s2_87465 = ({ const Value t224707 = c2_87448; invoke(t224707, NM(3404), SITE(143192), nullptr, uint32_t(0)); });
(void)({ const Value t224708 = p_87464; set(get(s2_87465, NM(707), SITE(143193)), NM(470), t224708, SITE(143194)); t224708; });
(void)({ const Value t224709 = n4_87463; ({ const Value t224710[] = {s2_87465}; invoke(t224709, NM(3386), SITE(143195), t224710, uint32_t(1)); }); });
return s2_87465;
}
// busy 135794
Value w15516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t224889 = ({ const Value t224888 = global(NM(997), SITE(143339)); invoke(t224888, NM(907), SITE(143340), nullptr, uint32_t(0)); }); less(t224889, get(self, NM(903), SITE(143341)), 0); }));
}
// function 136791
Value w15608(const Call& c) { (void)c;   const Value x_87974 = c.fn->held_()[0]; const double a2_87987 = num(c.fn->held_()[1]); const Value k_87976 = c.fn->held_()[2]; const double y_87988 = num(c.fn->held_()[3]); const double b_87989 = num(c.fn->held_()[4]); const double shake_87983 = num(c.fn->held_()[5]);   
(void)({ const Value t226216 = x_87974; invoke(t226216, NM(132), SITE(144482), nullptr, uint32_t(0)); });
(void)({ const Value t226217 = x_87974; ({ const Value t226218[] = {Value((a2_87987 - (0.17 * num(k_87976)))), Value(y_87988)}; invoke(t226217, NM(139), SITE(144483), t226218, uint32_t(2)); }); });
(void)({ const Value t226219 = x_87974; ({ const Value t226220[] = {Value((b_87989 + (0.1 * num(k_87976)))), Value(((y_87988 + (0.1 * num(k_87976))) + shake_87983)), Value(b_87989), Value((y_87988 - (0.1 * num(k_87976)))), Value(b_87989), Value((y_87988 - (0.75 * num(k_87976))))}; invoke(t226219, NM(334), SITE(144484), t226220, uint32_t(6)); }); });
(void)({ const Value t226221 = x_87974; ({ const Value t226222[] = {Value((b_87989 + (shake_87983 * 0.4))), Value((-9.0))}; invoke(t226221, NM(138), SITE(144485), t226222, uint32_t(2)); }); });
return undefined;
}
// out 138068
Value w15714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t227876 = ({ Value t227874; t227874 = ({ const Value t227875 = get(self, NM(839), SITE(146107)); if (t227875.none()) goto L227873; get(t227875, NM(1661), SITE(146108)); }); L227873: t227874; }); truthy(t227876) ? t227876 : null; });
}
// guide 138240
Value w15730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_88620 = c[0]; 
if (equal(({ const Value t228181 = ({ Value t228178; t228178 = ({ const Value t228180 = get(({ const Value t228179 = get(self, NM(3283), SITE(146489)); invoke(t228179, NM(3540), SITE(146490), nullptr, uint32_t(0)); }), NM(2184), SITE(146491)); if (t228180.none()) goto L228177; get(t228180, NM(831), SITE(146492)); }); L228177: t228178; }); !t228181.none() ? t228181 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_88621 = !truthy(({ Value t228183; t228183 = ({ const Value t228184 = get(self, NM(3541), SITE(146493)); if (t228184.none()) goto L228182; get(t228184, NM(1661), SITE(146494)); }); L228182: t228183; })); Value D9_88622 = get(self, NM(850), SITE(146495)); Value f3_88623 = get(self, NM(414), SITE(146496)); Value n3_88624 = get(self, NM(831), SITE(146497)); Value fresh4_88625 = ({ const Value t228187 = n3_88624; !truthy(t228187) ? t228187 : Value(({ double t228186 = ({ Value t228185 = get(self, NM(94), SITE(146498)); (num(t228185) - num(get(n3_88624, NM(93), SITE(146499)))); }); less(Value(t228186), get(n3_88624, NM(123), SITE(146500)), 0); })); }); Value booked_88626 = ({ const Value t228189 = ({ const Value t228188 = get(D9_88622, NM(335), SITE(146501)); !truthy(t228188) ? t228188 : Value(!truthy(get(D9_88622, NM(404), SITE(146502)))); }); !truthy(t228189) ? t228189 : Value(!equal(get(f3_88623, NM(494), SITE(146503)), TX(13451))); }); bool rest5_88627 = equal(({ Value t228191; t228191 = ({ const Value t228192 = get(f3_88623, NM(496), SITE(146504)); if (t228192.none()) goto L228190; get(t228192, NM(9), SITE(146505)); }); L228190: t228191; }), TX(18)); Value key7_88628 = (rest5_88627 ? ({ const Value t228197 = ({ Value t228194; t228194 = ({ const Value t228195 = get(self, NM(3283), SITE(146506)); const Value t228196 = get(t228195, NM(167), SITE(146507)); if (t228196.none()) goto L228193; call(t228196, t228195, nullptr, uint32_t(0)); }); L228193: t228194; }); truthy(t228197) ? t228197 : TX(4587); }) : TX(4483));
Value k_88630 = (truthy(booked_88626) ? TX(13695) : (truthy(({ const Value t228198 = fresh4_88625; !truthy(t228198) ? t228198 : Value(!equal(get(n3_88624, NM(107), SITE(146509)), TX(2241))); })) ? get(n3_88624, NM(107), SITE(146508)) : TX(26)));
if (!truthy(k_88630)) {
return null;
}
Value next3_88631 = (equal(k_88630, TX(189)) ? ({ const Value t228199 = get(self, NM(90), SITE(146510)); ({ const Value t228200[] = {get(self, NM(1680), SITE(146511)), TX(17)}; invoke(t228199, NM(371), SITE(146512), t228200, uint32_t(2)); }); }) : null);
if (truthy(({ const Value t228202 = ({ const Value t228201 = booked_88626; !truthy(t228201) ? t228201 : fresh4_88625; }); !truthy(t228202) ? t228202 : Value(equal(get(n3_88624, NM(107), SITE(146513)), TX(2241))); }))) {
return f15731(glue({TX(13696), key7_88628, TX(13697)}), TX(2606), undefined, rest5_88627, n3_88624);
}
if (equal(k_88630, TX(13695))) {
return f15731(glue({TX(13698), ({ const Value t228203[] = {get(f3_88623, NM(3526), SITE(146514))}; call(far6_88620, undefined, t228203, uint32_t(1)); }), (truthy(({ Value t228205; t228205 = ({ const Value t228206 = get(self, NM(3544), SITE(146515)); if (t228206.none()) goto L228204; get(t228206, NM(1657), SITE(146516)); }); L228204: t228205; })) ? TX(13699) : TX(26))}), TX(2606), undefined, rest5_88627, n3_88624);
}
return (equal(k_88630, TX(1406)) ? f15731(glue({TX(13700), (auto3_88621 ? (rest5_88627 ? TX(13701) : TX(13702)) : (rest5_88627 ? TX(13703) : (truthy(({ Value t228208; t228208 = ({ const Value t228210 = get(({ const Value t228209 = get(self, NM(3283), SITE(146517)); invoke(t228209, NM(3540), SITE(146518), nullptr, uint32_t(0)); }), NM(2184), SITE(146519)); if (t228210.none()) goto L228207; get(t228210, NM(850), SITE(146520)); }); L228207: t228208; })) ? TX(13704) : TX(13705))))}), TX(2606), Value(false), rest5_88627, n3_88624) : (equal(k_88630, TX(2984)) ? f15731(TX(13706), TX(26), undefined, rest5_88627, n3_88624) : f15731(glue({TX(13707), (truthy(next3_88631) ? glue({TX(13708), ({ const Value t228211[] = {Value(({ Value t228212 = get(next3_88631, NM(81), SITE(146521)); (num(t228212) - num(get(self, NM(1680), SITE(146522)))); }))}; call(far6_88620, undefined, t228211, uint32_t(1)); })}) : TX(13709))}), TX(26), undefined, rest5_88627, n3_88624)));
}
// put5 138504
Value f15759(double y2_88783, Value L2_88784, Value x_88694, double W0_88781, Value l0_88780, double H5_88705) { 

while ((less(lengthOf(L2_88784, SITE(147143)), Value(2.0), 1) && less(f15760(L2_88784, x_88694), Value(W0_88781), 1))) {
(void)({ const Value t228658 = L2_88784; ({ const Value t228659[] = {(less(({ const Value t228662 = L2_88784; ({ const Value t228663[] = {Value(function(w15762, "", 1, {}, 2))}; invoke(t228662, NM(475), SITE(147145), t228663, uint32_t(1)); }); }), Value(0.0), 0) ? Value(1.0) : ({ const Value t228660 = L2_88784; ({ const Value t228661[] = {Value(function(w15763, "", 1, {}, 2))}; invoke(t228660, NM(475), SITE(147144), t228661, uint32_t(1)); }); })), Value(1.0)}; invoke(t228658, NM(284), SITE(147146), t228659, uint32_t(2)); }); });
}
Value W6_88786 = ({ const Value t228664 = L2_88784; ({ const Value t228665[] = {Value(function(w15764, "", 1, {x_88694}, 2))}; invoke(t228664, NM(41), SITE(147147), t228665, uint32_t(1)); }); }); double gap3_88787 = ({ double t228668 = (W0_88781 - num(({ const Value t228666 = W6_88786; ({ const Value t228667[] = {Value(function(w15765, "", 2, {}, 2)), Value(0.0)}; invoke(t228666, NM(473), SITE(147148), t228667, uint32_t(2)); }); }))); (t228668 / (num(lengthOf(L2_88784, SITE(147149))) - 1.0)); });
Box* X_88788 = box(l0_88780);
(void)({ const Value t228669 = L2_88784; ({ const Value t228670[] = {Value(function(w15766, "", 2, {Value(y2_88783), Value(H5_88705), x_88694, Value(reinterpret_cast<uint64_t>(X_88788), 0), W6_88786, Value(gap3_88787)}, 2))}; invoke(t228669, NM(12), SITE(147150), t228670, uint32_t(1)); }); });
return undefined;
}
// function 138551
Value w15768(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t228695 = self; invoke(t228695, NM(2869), SITE(147167), nullptr, uint32_t(0)); });
}
// carName 139632
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value i_88975 = c[0]; 
return ({ const Value t229187 = ({ Value t229185; t229185 = ({ const Value t229186 = element(G.T3_4148, i_88975); if (t229186.none()) goto L229184; get(t229186, NM(18), SITE(147599)); }); L229184: t229185; }); truthy(t229187) ? t229187 : add(TX(13790), i_88975); });
}
// trapOf 139862
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89056 = c[0]; Value et_89057 = c[1]; Value t229330 = c[2]; if (t229330.undef()) t229330 = Value(2.0); Value dist_89058 = t229330; 
return Value((({ Value t229333 = element(get(({ Value t229331 = G.T3_4148; element(t229331, get(car3_89056, NM(78), SITE(147706))); }), NM(1871), SITE(147707)), dist_89058); (num(t229333) * num(element(get(({ Value t229332 = G.T3_4148; element(t229332, get(car3_89056, NM(78), SITE(147708))); }), NM(1774), SITE(147709)), dist_89058))); }) / num(et_89057)));
}
// function 139969
Value w15912(const Call& c) { (void)c;     Value h4_89112 = c[0]; 
return ({ const bool t229419 = less(get(h4_89112, NM(86), SITE(147769)), Value(0.0), 1); !t229419 ? Value(t229419) : get(h4_89112, NM(18), SITE(147770)); });
}
// tellsOf 139997
Value w15929(const Call& c) { (void)c;     Value car3_89132 = c[0]; 
return ({ const Value t229470 = ({ const Value t229468 = get(car3_89132, NM(1801), SITE(147799)); ({ const Value t229469[] = {Value(function(w15930, "", 1, {car3_89132}, 2))}; invoke(t229468, NM(4), SITE(147800), t229469, uint32_t(1)); }); }); ({ const Value t229471[] = {Value(function(w15931, "", 1, {}, 2))}; invoke(t229470, NM(41), SITE(147801), t229471, uint32_t(1)); }); });
}
// title 140376
Value w15965(const Call& c) { (void)c;     Value r_89196 = c[0]; 
return glue({get(r_89196, NM(86), SITE(147909)), TX(13825)});
}
// text 140387
Value w15994(const Call& c) { (void)c;      
return TX(13848);
}
// gear 140812
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89379 = c[0]; Value k_89380 = c[1]; Value id_89381 = c[2]; 
(void)({ const Value t230201[] = {s2_89379}; call(G.free2_4290, undefined, t230201, uint32_t(1)); });
Value g_89382 = element(G.GEAR_4227, k_89380);
(void)({ const Value t230202[] = {s2_89379, get(g_89382, NM(452), SITE(148357))}; call(G.cash_4292, undefined, t230202, uint32_t(2)); });
if (equal(get(g_89382, NM(877), SITE(148358)), TX(2701))) {
{
(void)({ const Value t230203[] = {Value(!truthy(element(get(s2_89379, NM(57), SITE(148359)), k_89380))), TX(13946)}; call(G.need2_4289, undefined, t230203, uint32_t(2)); });
if (truthy(get(g_89382, NM(1849), SITE(148360)))) {
(void)({ const Value t230204[] = {s2_89379, get(g_89382, NM(1849), SITE(148361))}; call(G.evening_4291, undefined, t230204, uint32_t(2)); });
}
(void)({ const bool t230205 = true; put(get(s2_89379, NM(57), SITE(148362)), k_89380, Value(t230205)); t230205; });
}
} else {
{
Value c2_89383 = ({ const Value t230206[] = {s2_89379, id_89381}; call(G.own7_4226, undefined, t230206, uint32_t(2)); });
(void)({ const Value t230207[] = {({ const Value t230208 = c2_89383; !truthy(t230208) ? t230208 : Value(!truthy(element(get(c2_89383, NM(1915), SITE(148363)), k_89380))); }), TX(13947)}; call(G.need2_4289, undefined, t230207, uint32_t(2)); });
(void)({ const double t230209 = 1.0; put(get(c2_89383, NM(1915), SITE(148364)), k_89380, Value(t230209)); t230209; });
}
}
(void)f4379(s2_89379, Value((-num(get(g_89382, NM(452), SITE(148365))))), TX(13948));
if (equal(k_89380, TX(2800))) {
(void)({ const Value t230210[] = {s2_89379, TX(13949), TX(2606)}; call(G.note_4199, undefined, t230210, uint32_t(3)); });
}
return undefined;
}
// function 142420
Value w16257(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89778 = c[0]; 
return ({ const Value t231884[] = {get(element(G.GEAR_4227, k2_89778), NM(18), SITE(149922)), listed({TX(2520), k2_89778}), made(SHAPE(2263), {get(element(G.GEAR_4227, k2_89778), NM(452), SITE(149923)), ({ const Value t231885 = get(element(G.GEAR_4227, k2_89778), NM(1849), SITE(149924)); truthy(t231885) ? t231885 : Value(0.0); }), glue({TX(14181), get(element(G.GEAR_4227, k2_89778), NM(1922), SITE(149925)), TX(2621)})})}; call(G.ch_4341, undefined, t231884, uint32_t(3)); });
}
// function 143347
Value w16396(const Call& c) { (void)c;     Value c2_90054 = c[0]; 
return ({ const Value t232689 = c2_90054; ({ const Value t232690[] = {TX(1212), Value(function(w16397, "", 1, {c2_90054}, 2))}; invoke(t232689, NM(2073), SITE(150974), t232690, uint32_t(2)); }); });
}
// function 143352
Value w16401(const Call& c) { (void)c;   const Value c2_90058 = c.fn->held_()[0];  Value p_90059 = c[0]; 
return ({ Value t232702 = get(c2_90058, NM(81), SITE(150982)); f4605(p_90059, Value(1.3), Value(0.95), t232702, get(c2_90058, NM(93), SITE(150983)), TX(2669)); });
}
// still 143469
Value w16440(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_6033;
}
// function 143514
Value w16444(const Call& c) { (void)c;   const Value q2_90145 = c.fn->held_()[0]; const Value x_90137 = c.fn->held_()[1]; const Value v_90141 = c.fn->held_()[2]; const Value sc_90140 = c.fn->held_()[3]; const Value k_90142 = c.fn->held_()[4];  Value p_90146 = c[0]; Value n3_90147 = c[1]; 
return ({ const Value t232952 = ({ const Value t232945 = n3_90147; !truthy(t232945) ? t232945 : Value(less(n3_90147, Value((num(lengthOf(q2_90145, SITE(151272))) - 1.0)), 0)); }); !truthy(t232952) ? t232952 : ({ const Value t232946 = x_90137; ({ const Value t232947[] = {({ const Value t232948 = v_90141; ({ const Value t232949[] = {({ Value t232950 = element(p_90146, 0.0); add(t232950, get(sc_90140, NM(297), SITE(151273))); })}; invoke(t232948, NM(76), SITE(151274), t232949, uint32_t(1)); }); }), Value(({ Value t232951 = get(v_90141, NM(33), SITE(151275)); (num(t232951) - ((num(element(p_90146, 1.0)) - 0.035) * num(k_90142))); }))}; invoke(t232946, NM(138), SITE(151276), t232947, uint32_t(2)); }); }); });
}
// function 145774
Value w16783(const Call& c) { (void)c;   const Value u_90896 = c.fn->held_()[0]; const Value c2_90894 = c.fn->held_()[1]; Box* n3_90895 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_90897 = c[0]; 
return ({ const Value t234817 = p_90897; ({ const Value t234818[] = {Value(({ double t234820 = (num(u_90896) * 0.5); (t234820 + (0.05 * std::sin(num(({ Value t234819 = get(c2_90894, NM(93), SITE(152749)); add(t234819, Value((num(n3_90895->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_90896) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_90896))))}; invoke(t234817, NM(280), SITE(152750), t234818, uint32_t(5)); }); });
}
// helmet 146033
Value w16824(const Call& c) { (void)c;     Value p_90999 = c[0]; Value t235184 = c[1]; if (t235184.undef()) t235184 = TX(14833); Value c2_91000 = t235184; 
(void)({ const Value t235185 = p_90999; ({ const Value t235186[] = {TX(14834), ({ const Value t235187 = p_90999; ({ const Value t235188[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(3754)}), listed({Value(1.0), c2_91000})}; invoke(t235187, NM(192), SITE(152962), t235188, uint32_t(6)); }); })}; invoke(t235185, NM(755), SITE(152963), t235186, uint32_t(2)); }); });
(void)({ const Value t235189 = p_90999; ({ const Value t235190[] = {TX(14835), TX(14782)}; invoke(t235189, NM(755), SITE(152964), t235190, uint32_t(2)); }); });
(void)({ const Value t235191 = p_90999; ({ const Value t235192[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3606), Value(0.014)}; invoke(t235191, NM(156), SITE(152965), t235192, uint32_t(3)); }); });
return undefined;
}
// function 146497
Value w16866(const Call& c) { (void)c;   const Value c2_91096 = c.fn->held_()[0];  Value p2_91100 = c[0]; 
return ({ const Value t235440 = p2_91100; ({ const Value t235441[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_91096, NM(81), SITE(153164)), NM(1309), SITE(153165)), TX(3773)) ? TX(14870) : TX(14766)), Value(0.0)}; invoke(t235440, NM(586), SITE(153166), t235441, uint32_t(6)); }); });
}
// function 146693
Value w16892(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91176 = c[0]; 
const Value t235654 = c2_91176; needObject(t235654); Value P14_91177 = get(t235654, NM(601), SITE(153329)); Value w_91178 = ({ const Value t235655[] = {TX(2701), get(P14_91177, NM(420), SITE(153330)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t235655, uint32_t(3)); }); double x_91179 = (num(get(get(get(P14_91177, NM(6), SITE(153331)), NM(3680), SITE(153332)), NM(0), SITE(153333))) - 0.22);
(void)({ const Value t235658 = ({ const Value t235656 = w_91178; ({ const Value t235657[] = {Value(x_91179), Value(1.1)}; invoke(t235656, NM(886), SITE(153334), t235657, uint32_t(2)); }); }); ({ const Value t235659[] = {Value(1.0)}; invoke(t235658, NM(613), SITE(153335), t235659, uint32_t(1)); }); });
Value t0_91180 = get(w_91178, NM(93), SITE(153336));
(void)({ const Value t235668 = ({ const Value t235666 = ({ const Value t235664 = ({ const Value t235662 = ({ const Value t235660 = w_91178; ({ const Value t235661[] = {TX(166), Value(3.6)}; invoke(t235660, NM(890), SITE(153337), t235661, uint32_t(2)); }); }); ({ const Value t235663[] = {TX(743), Value(1.2)}; invoke(t235662, NM(890), SITE(153338), t235663, uint32_t(2)); }); }); ({ const Value t235665[] = {TX(655), Value(2.6), made(SHAPE(95), {TX(606), TX(14792)})}; invoke(t235664, NM(890), SITE(153339), t235665, uint32_t(3)); }); }); ({ const Value t235667[] = {get(P14_91177, NM(420), SITE(153340)), Value(1.1)}; invoke(t235666, NM(886), SITE(153341), t235667, uint32_t(2)); }); }); invoke(t235668, NM(82), SITE(153342), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91178, NM(93), SITE(153343)), Value(array()), listed({listed({add(t0_91180, Value(0.2)), TX(912), Value(2.0), Value(0.9)}), listed({add(t0_91180, Value(3.5)), TX(14718), Value(2.0), Value(0.9)})}), Value(function(w16893, "at", 1, {w_91178, t0_91180}, 2))});
}
// state 147191
Value w16983(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// function 147958
Value w17068(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_91639 = c.fn->held_()[0]; const Value col_91642 = c.fn->held_()[1]; const Value to_91640 = c.fn->held_()[2]; const Value y_91641 = c.fn->held_()[3];  Value p_91643 = c[0]; 
double hx7_91644 = (num(({ Value t236858 = get(m3_91639, NM(0), SITE(154038)); add(t236858, Value(({ Value t236857 = ({ Value t236855 = element(get(get(m3_91639, NM(601), SITE(154039)), NM(65), SITE(154040)), 0.0); add(t236855, Value((std::sin(((num(get(get(m3_91639, NM(601), SITE(154041)), NM(607), SITE(154042))) * 0.6) + 0.04)) * 0.52))); }); (num(t236857) * num(({ const Value t236856 = get(m3_91639, NM(107), SITE(154043)); truthy(t236856) ? t236856 : Value(1.0); }))); }))); })) - 0.02); double hy2_91645 = (num(({ double t236861 = ({ double t236860 = (num(({ const Value t236859 = get(m3_91639, NM(602), SITE(154044)); truthy(t236859) ? t236859 : Value(0.9); })) - 0.02); (t236860 + (std::cos(((num(get(get(m3_91639, NM(601), SITE(154045)), NM(607), SITE(154046))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t236861), element(get(get(m3_91639, NM(601), SITE(154047)), NM(65), SITE(154048)), 1.0)); })) - 0.09); Value X_91646 = get(p_91643, NM(0), SITE(154049));
for (Walk t236862(listed({listed({G.INK5_3704, Value(0.028)}), listed({col_91642, Value(0.016)})})); t236862.next();) { const Value t236863 = listOf(t236862.now()); Value c2_91647 = element(t236863, 0.0); Value w_91648 = element(t236863, 1.0);
{
(void)({ const Value t236864 = c2_91647; set(X_91646, NM(131), t236864, SITE(154050)); t236864; });
(void)({ const Value t236867 = ({ const Value t236865 = p_91643; ({ const Value t236866[] = {w_91648}; invoke(t236865, NM(32), SITE(154051), t236866, uint32_t(1)); }); }); set(X_91646, NM(135), t236867, SITE(154052)); t236867; });
(void)({ const Value t236868 = X_91646; invoke(t236868, NM(132), SITE(154053), nullptr, uint32_t(0)); });
(void)({ const Value t236869 = X_91646; ({ const Value t236870[] = {Value(hx7_91644), Value(hy2_91645)}; invoke(t236869, NM(139), SITE(154054), t236870, uint32_t(2)); }); });
(void)({ const Value t236871 = X_91646; ({ const Value t236872[] = {Value((hx7_91644 - 0.1)), Value(0.25), Value((num(get(m3_91639, NM(0), SITE(154055))) - 0.15)), Value(0.02), Value((num(get(m3_91639, NM(0), SITE(154056))) - 0.7)), Value(0.012)}; invoke(t236871, NM(334), SITE(154057), t236872, uint32_t(6)); }); });
(void)({ const Value t236873 = X_91646; ({ const Value t236874[] = {Value((num(get(m3_91639, NM(0), SITE(154058))) - 1.4)), Value(0.0), add(to_91640, Value(0.5)), Value(0.02), to_91640, y_91641}; invoke(t236873, NM(334), SITE(154059), t236874, uint32_t(6)); }); });
(void)({ const Value t236875 = X_91646; invoke(t236875, NM(136), SITE(154060), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148929
Value w17134(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91808 = c[0]; 
const Value t237150 = c2_91808; needObject(t237150); Value P14_91809 = get(t237150, NM(601), SITE(154268)); Value G14_91810 = get(t237150, NM(398), SITE(154269)); Value r_91811 = get(get(G14_91810, NM(330), SITE(154270)), NM(97), SITE(154271)); Value a2_91812 = add(get(P14_91809, NM(420), SITE(154272)), Value(0.5)); double v_91813 = 1.5; Value w_91814 = ({ const Value t237151[] = {TX(2705), get(P14_91809, NM(420), SITE(154273))}; construct(G.Way2_4405, t237151, uint32_t(2)); }); double stop2_91815 = ((num(get(P14_91809, NM(264), SITE(154274))) - num(r_91811)) - 0.05);

double hit2_91817 = 0.0;
while (((hit2_91817 < 6.0) && less(f17135(Value(hit2_91817), a2_91812, v_91813), Value(stop2_91815), 0))) {
(void)(hit2_91817 = (hit2_91817 + 0.01));
}
(void)({ const Value t237162 = ({ const Value t237160 = ({ const Value t237158 = ({ const Value t237156 = ({ const Value t237154 = ({ const Value t237152 = w_91814; ({ const Value t237153[] = {Value(1.0)}; invoke(t237152, NM(613), SITE(154275), t237153, uint32_t(1)); }); }); ({ const Value t237155[] = {TX(907), Value(0.9)}; invoke(t237154, NM(890), SITE(154276), t237155, uint32_t(2)); }); }); ({ const Value t237157[] = {Value(Jmin((stop2_91815 - 0.5), (num(get(P14_91809, NM(264), SITE(154277))) - 0.9))), Value(1.9), made(SHAPE(179), {Value(1.0)})}; invoke(t237156, NM(886), SITE(154278), t237157, uint32_t(3)); }); }); ({ const Value t237159[] = {TX(166), Value(1.0)}; invoke(t237158, NM(890), SITE(154279), t237159, uint32_t(2)); }); }); ({ const Value t237161[] = {get(P14_91809, NM(420), SITE(154280)), Value(1.0)}; invoke(t237160, NM(886), SITE(154281), t237161, uint32_t(2)); }); }); invoke(t237162, NM(82), SITE(154282), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91814, NM(93), SITE(154283)), listed({listed({Value(0.5), TX(2705), TX(15033)})}), listed({listed({Value(0.0), TX(4088), Value(0.0), Value(0.4), Value(hit2_91817)}), listed({Value(hit2_91817), TX(4129), Value(0.0), Value(1.0)})}), Value(function(w17136, "at", 1, {Value(stop2_91815), P14_91809, w_91814, r_91811, G14_91810, a2_91812, c2_91808, Value(v_91813)}, 0))});
}
// function 149185
Value w17217(const Call& c) { (void)c;     Value c2_92039 = c[0]; 
return Value(!looseEqual(get(c2_92039, NM(431), SITE(154737)), null));
}
// due2 149756
Value w17292(const Call& c) { (void)c;      
return Value(0.0);
}
// tick 149833
Value w17298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t238390 = c[0]; if (t238390.undef()) t238390 = Value(array()); Value alive2_92254 = t238390; 
Value c2_92255 = get(self, NM(3375), SITE(155335));
if (!truthy(c2_92255)) {
{
(void)({ const Value t238391 = get(self, NM(1323), SITE(155336)); invoke(t238391, NM(149), SITE(155337), nullptr, uint32_t(0)); });
(void)({ const Value t238392 = Value(object()); set(self, NM(1416), t238392, SITE(155338)); t238392; });
return undefined;
}
}
if (equal(({ Value t238394; t238394 = ({ const Value t238395 = get(self, NM(3704), SITE(155339)); if (t238395.none()) goto L238393; get(t238395, NM(3385), SITE(155340)); }); L238393: t238394; }), c2_92255)) {
(void)({ const Value t238396 = get(get(self, NM(3704), SITE(155341)), NM(590), SITE(155342)); ({ const Value t238397[] = {Value(({ Value t238398 = get(self, NM(590), SITE(155343)); (num(t238398) * num(get(self, NM(3472), SITE(155344)))); })), get(c2_92255, NM(3376), SITE(155345)), Value((less(get(self, NM(3472), SITE(155346)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t238396, NM(3378), SITE(155347), t238397, uint32_t(3)); }); });
}
(void)({ const Value t238399 = get(c2_92255, NM(3376), SITE(155348)); set(self, NM(788), t238399, SITE(155349)); t238399; });
if (truthy(({ const Value t238400 = get(get(self, NM(1323), SITE(155350)), NM(148), SITE(155351)); !truthy(t238400) ? t238400 : Value(!truthy(get(self, NM(1945), SITE(155352)))); }))) {
(void)({ const Value t238402 = ({ const Value t238401[] = {Value(function(w17299, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2199), SITE(155353)), undefined, t238401, uint32_t(2)); }); set(self, NM(1945), t238402, SITE(155354)); t238402; });
}
for (Walk t238403(({ Arr* t238404 = array(1); spread(t238404, get(self, NM(1323), SITE(155355))); Value{t238404}; })); t238403.next();) { Value v_92256 = t238403.now();
{
if (truthy(get(v_92256, NM(896), SITE(155356)))) {
{
(void)({ const Value t238405 = get(self, NM(1323), SITE(155357)); ({ const Value t238406[] = {v_92256}; invoke(t238405, NM(471), SITE(155358), t238406, uint32_t(1)); }); });
continue;
}
}
Value own8_92257 = get(get(v_92256, NM(80), SITE(155359)), NM(924), SITE(155360)); Value a2_92258 = get(c2_92255, NM(3376), SITE(155361));
if (truthy(({ const Value t238409 = own8_92257; !truthy(t238409) ? t238409 : Value(!truthy(({ const Value t238407 = alive2_92254; ({ const Value t238408[] = {own8_92257}; invoke(t238407, NM(241), SITE(155362), t238408, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t238411 = ({ const Value t238410 = get(own8_92257, NM(3707), SITE(155363)); truthy(t238410) ? t238410 : get(v_92256, NM(82), SITE(155364)); }); truthy(t238411) ? t238411 : Value(less(get(v_92256, NM(127), SITE(155365)), a2_92258, 1)); }))) {
(void)({ const Value t238412 = self; ({ const Value t238413[] = {v_92256, Value((truthy(get(own8_92257, NM(3707), SITE(155366))) ? 0.05 : 0.12))}; invoke(t238412, NM(881), SITE(155367), t238413, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t238414 = get(v_92256, NM(127), SITE(155368)); less(t238414, add(a2_92258, Value(0.02)), 1); }) && ({ double t238417 = std::fabs(num(({ const Value t238415 = self; ({ const Value t238416[] = {v_92256}; invoke(t238415, NM(1197), SITE(155369), t238416, uint32_t(1)); }); }))); (t238417 > G.LATE5_4678); }))) {
{
(void)({ const Value t238418 = null; set(get(v_92256, NM(814), SITE(155370)), NM(3406), t238418, SITE(155371)); t238418; });
{ try {
(void)({ const Value t238420 = get(v_92256, NM(814), SITE(155372)); invoke(t238420, NM(912), SITE(155373), nullptr, uint32_t(0)); });
(void)({ const Value t238421 = get(v_92256, NM(192), SITE(155374)); invoke(t238421, NM(3313), SITE(155375), nullptr, uint32_t(0)); });
}
 catch (Thrown& t238419) { (void)t238419; 
} }
(void)({ const Value t238422 = self; ({ const Value t238423[] = {c2_92255, v_92256}; invoke(t238422, NM(1193), SITE(155376), t238423, uint32_t(2)); }); });
}
}
if (truthy(get(v_92256, NM(82), SITE(155377)))) {
{
double e_92259 = ({ double t238428 = ({ Value t238427 = ({ const Value t238424 = v_92256; invoke(t238424, NM(82), SITE(155378), nullptr, uint32_t(0)); }); (num(t238427) - num(({ const Value t238426 = ({ const Value t238425 = get(c2_92255, NM(3705), SITE(155379)); truthy(t238425) ? t238425 : get(c2_92255, NM(3706), SITE(155380)); }); truthy(t238426) ? t238426 : Value(0.0); }))); }); (t238428 - (num(get(v_92256, NM(59), SITE(155381))) / 2.0)); });
if ((e_92259 < 0.05)) {
{
Value s2_92260 = add(a2_92258, Value(Jmax(0.0, e_92259)));
(void)({ const Value t238429 = get(get(v_92256, NM(192), SITE(155382)), NM(590), SITE(155383)); ({ const Value t238430[] = {a2_92258}; invoke(t238429, NM(3377), SITE(155384), t238430, uint32_t(1)); }); });
(void)({ const Value t238431 = get(get(v_92256, NM(192), SITE(155385)), NM(590), SITE(155386)); ({ const Value t238432[] = {get(v_92256, NM(449), SITE(155387)), a2_92258}; invoke(t238431, NM(3401), SITE(155388), t238432, uint32_t(2)); }); });
(void)({ const Value t238433 = get(get(v_92256, NM(192), SITE(155389)), NM(590), SITE(155390)); ({ const Value t238434[] = {get(v_92256, NM(449), SITE(155391)), s2_92260}; invoke(t238433, NM(3401), SITE(155392), t238434, uint32_t(2)); }); });
(void)({ const Value t238435 = get(get(v_92256, NM(192), SITE(155393)), NM(590), SITE(155394)); ({ const Value t238436[] = {Value(0.0), add(s2_92260, get(v_92256, NM(59), SITE(155395)))}; invoke(t238435, NM(3402), SITE(155396), t238436, uint32_t(2)); }); });
{ try {
(void)({ const Value t238438 = get(v_92256, NM(814), SITE(155397)); ({ const Value t238439[] = {add(add(s2_92260, get(v_92256, NM(59), SITE(155398))), Value(0.02))}; invoke(t238438, NM(912), SITE(155399), t238439, uint32_t(1)); }); });
}
 catch (Thrown& t238437) { (void)t238437; 
} }
(void)({ const Value t238440 = get(self, NM(1323), SITE(155400)); ({ const Value t238441[] = {v_92256}; invoke(t238440, NM(471), SITE(155401), t238441, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// wideOf 149917
Value w17305(const Call& c) { Globals& G = *now_; (void)c;     Value x_92269 = c[0]; Value text2_92270 = c[1]; 
(void)({ const Value t238472 = ({ const Value t238471[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t238471, uint32_t(2)); }); set(x_92269, NM(48), t238472, SITE(155432)); t238472; });
Value all6_92271 = get(({ const Value t238473 = x_92269; ({ const Value t238474[] = {text2_92270}; invoke(t238473, NM(50), SITE(155433), t238474, uint32_t(1)); }); }), NM(51), SITE(155434));
if (less(all6_92271, Value(118.0), 0)) {
return Value(128.0);
}
Value w_92272 = ({ const Value t238475 = text2_92270; ({ const Value t238476[] = {TX(183)}; invoke(t238475, NM(45), SITE(155435), t238476, uint32_t(1)); }); });
double best2_92273 = 1000000000.0;
{ double i_92274 = 1.0;
for (; ({ double t238478 = i_92274; less(Value(t238478), lengthOf(w_92272, SITE(155436)), 0); }); (i_92274 = (i_92274 + 1.0))) {
(void)(best2_92273 = ({ double t238492 = best2_92273; Jmin(t238492, ({ Value t238491 = get(({ const Value t238479 = x_92269; ({ const Value t238480[] = {({ const Value t238483 = ({ const Value t238481 = w_92272; ({ const Value t238482[] = {Value(0.0), Value(i_92274)}; invoke(t238481, NM(187), SITE(155437), t238482, uint32_t(2)); }); }); ({ const Value t238484[] = {TX(183)}; invoke(t238483, NM(42), SITE(155438), t238484, uint32_t(1)); }); })}; invoke(t238479, NM(50), SITE(155439), t238480, uint32_t(1)); }); }), NM(51), SITE(155440)); Jmax(num(t238491), num(get(({ const Value t238485 = x_92269; ({ const Value t238486[] = {({ const Value t238489 = ({ const Value t238487 = w_92272; ({ const Value t238488[] = {Value(i_92274)}; invoke(t238487, NM(187), SITE(155441), t238488, uint32_t(1)); }); }); ({ const Value t238490[] = {TX(183)}; invoke(t238489, NM(42), SITE(155442), t238490, uint32_t(1)); }); })}; invoke(t238485, NM(50), SITE(155443), t238486, uint32_t(1)); }); }), NM(51), SITE(155444)))); })); }));
} }
return Value((best2_92273 + 1.0));
}
// function 150612
Value w17429(const Call& c) { (void)c;   const Value id_92625 = c.fn->held_()[0];  Value q2_92632 = c[0]; 
return Value(({ Value t239867 = get(q2_92632, NM(1), SITE(156830)); equal(t239867, ({ const Value t239866[] = {id_92625}; call(global(NM(1075), SITE(156831)), undefined, t239866, uint32_t(1)); })); }));
}
// box 151558
Value w17590(const Call& c) { (void)c;     Value v_93047 = c[0]; 
return listed({Value((((-num(v_93047)) / 2.0) - 0.4)), Value(((num(v_93047) / 2.0) + 0.4))});
}
// function 151948
Value w17642(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93303 = c.fn->held_()[0]; const Value p_93302 = c.fn->held_()[1];  Value a2_93313 = c[0]; Value n3_93314 = c[1]; 
Value o_93315 = ({ const Value t241445 = G.lot3_4799; ({ const Value t241446[] = {c2_93303, n3_93314}; invoke(t241445, NM(171), SITE(157907), t241446, uint32_t(2)); }); });
for (Walk t241447(listed({Value((-1.0)), Value(1.0)})); t241447.next();) { Value s2_93316 = t241447.now();
{
(void)({ const Value t241448 = p_93302; ({ const Value t241449[] = {listed({listed({add(a2_93313, Value((num(s2_93316) * 0.44))), Value(4.69)}), listed({add(a2_93313, Value((num(s2_93316) * 0.93))), Value(4.61)}), listed({add(a2_93313, Value((num(s2_93316) * 0.92))), Value(4.57)}), listed({add(a2_93313, Value((num(s2_93316) * 0.46))), Value(4.64)})}), (less(o_93315, Value(0.3), 1) ? TX(15314) : TX(2404)), Value(0.0)}; invoke(t241448, NM(571), SITE(157908), t241449, uint32_t(3)); }); });
if (less(o_93315, Value(0.01), 1)) {
(void)({ const Value t241450 = p_93302; ({ const Value t241451[] = {add(a2_93313, Value((num(s2_93316) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_93315)))}; invoke(t241450, NM(280), SITE(157909), t241451, uint32_t(5)); }); });
}
}
}
if (less(o_93315, Value(0.01), 1)) {
{
(void)({ const Value t241452 = p_93302; ({ const Value t241453[] = {a2_93313, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_93315))), Value(2.3)}; invoke(t241452, NM(280), SITE(157910), t241453, uint32_t(6)); }); });
(void)({ const Value t241454 = p_93302; ({ const Value t241455[] = {Value((0.35 * num(o_93315))), Value(function(w17643, "", 1, {a2_93313}, 2))}; invoke(t241454, NM(952), SITE(157911), t241455, uint32_t(2)); }); });
}
}
return undefined;
}
// function 152141
Value w17661(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93392 = c.fn->held_()[0];  Value p3_93399 = c[0]; 
return ({ const Value t241724[] = {p3_93399, made(SHAPE(2467), {get(w_93392, NM(967), SITE(158081)), Value(({ double t241726 = ({ Value t241725 = get(w_93392, NM(76), SITE(158082)); (num(t241725) - num(get(w_93392, NM(88), SITE(158083)))); }); (t241726 / num(get(G.TRUCK2_4806, NM(97), SITE(158084)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_4807, undefined, t241724, uint32_t(2)); });
}
// function 153026
Value w17760(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_93876 = c.fn->held_()[0]; const Value v_93877 = c.fn->held_()[1]; Box* i_93874 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_93871 = c.fn->held_()[3]; const Value r_93875 = c.fn->held_()[4];  Value p_93878 = c[0]; 
return ({ const Value t243081 = p_93878; ({ const Value t243082[] = {u_93876, v_93877, Value(function(w17761, "", 1, {Value(reinterpret_cast<uint64_t>(i_93874), 0), m3_93871, self}, 2)), r_93875}; invoke(t243081, NM(404), SITE(159285), t243082, uint32_t(4)); }); });
}
// cell2 153624
Value w17855(const Call& c) { Globals& G = *now_; (void)c;     Value n3_94173 = c[0]; 
const Value t243828 = listOf(G.CAL_4872); Value x_94174 = element(t243828, 0.0); Value w_94175 = element(t243828, 2.0); double W6_94176 = ((0.92 / 4.0) * num(w_94175)); double H5_94177 = ((1.06 / 5.0) * num(w_94175));
return listed({({ Value t243829 = add(x_94174, Value((0.04 * num(w_94175)))); add(t243829, Value(((Jmod(num(n3_94173), 4.0) + 0.5) * W6_94176))); }), Value(({ double t243832 = ({ Value t243831 = ({ Value t243830 = element(G.CAL_4872, 1.0); add(t243830, Value((1.42 * num(w_94175)))); }); (num(t243831) - (0.32 * num(w_94175))); }); (t243832 - ((double(i32((num(n3_94173) / 4.0)) | i32(0.0)) + 0.5) * H5_94177)); })), Value(W6_94176), Value(H5_94177)});
}
// at11 153751
Value f17868(Value c2_94231, Value f3_94232, double g_94223, double w_94221, double h4_94222) { Globals& G = *now_; 
return ({ const Value t244017 = ({ const Value t244014[] = {({ const Value t244015 = c2_94231; ({ const Value t244016[] = {TX(304)}; invoke(t244015, NM(592), SITE(159940), t244016, uint32_t(1)); }); }), Value(g_94223)}; construct(G.Pen7_4862, t244014, uint32_t(2)); }); ({ const Value t244018[] = {Value((w_94221 / 2.0)), Value((h4_94222 - (G.DOWN3_4871 * g_94223))), f3_94232}; invoke(t244017, NM(6), SITE(159941), t244018, uint32_t(3)); }); });
}
// long2 153991
Value w17898(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94398 = c[0]; 
return lengthOf(({ Value t244330 = G.ART_1119; element(t244330, get(q2_94398, NM(78), SITE(160149))); }), SITE(160150));
}
// back 154652
Value w18001(const Call& c) { Globals& G = *now_; (void)c;     Value p_94753 = c[0]; Value w_94754 = c[1]; Value h4_94755 = c[2]; 
return ({ const Value t245185[] = {p_94753, w_94754, h4_94755, made(SHAPE(2509), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_4910, undefined, t245185, uint32_t(4)); });
}
// function 154852
Value w18037(const Call& c) { (void)c;   const Value t_94839 = c.fn->held_()[0];  Value a2_94842 = c[0]; 
return Value(((less(t_94839, Value((num(a2_94842) - 0.25)), 1) && less(t_94839, add(a2_94842, Value(0.5)), 0)) ? (1.0 - ({ double t245454 = std::fabs((num(t_94839) - num(a2_94842))); (t245454 * (less(t_94839, a2_94842, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 154986
Value w18059(const Call& c) { (void)c;     Value p2_94900 = c[0]; 
(void)({ const Value t245642 = p2_94900; ({ const Value t245643[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t245642, NM(281), SITE(160651), t245643, uint32_t(3)); }); });
for (Walk t245644(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t245644.next();) { Value a2_94901 = t245644.now();
(void)({ const Value t245645 = p2_94900; ({ const Value t245646[] = {Value((num(a2_94901) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(15815)}; invoke(t245645, NM(97), SITE(160652), t245646, uint32_t(5)); }); });
}
(void)({ const Value t245647 = p2_94900; ({ const Value t245648[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(14947)}; invoke(t245647, NM(97), SITE(160653), t245648, uint32_t(5)); }); });
(void)({ const Value t245649 = p2_94900; ({ const Value t245650[] = {Value(0.0), Value(0.13), Value(function(w18060, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t245649, NM(404), SITE(160654), t245650, uint32_t(5)); }); });
return undefined;
}
// hold 155279
Value w18112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t246028 = ({ const Value t246026 = ({ const Value t246025 = get(self, NM(755), SITE(160812)); !truthy(t246025) ? t246025 : get(get(self, NM(204), SITE(160813)), NM(1746), SITE(160814)); }); !truthy(t246026) ? t246026 : get(get(self, NM(99), SITE(160815)), NM(3272), SITE(160816)); }); !truthy(t246028) ? t246028 : Value((!truthy(get(self, NM(799), SITE(160817))) || ({ Value t246027 = get(self, NM(32), SITE(160818)); !equal(t246027, get(get(self, NM(99), SITE(160819)), NM(3272), SITE(160820))); }))); }))) {
{
(void)({ const Value t246029 = get(get(self, NM(99), SITE(160821)), NM(3272), SITE(160822)); set(self, NM(32), t246029, SITE(160823)); t246029; });
(void)({ const Value t246030 = global(NM(1081), SITE(160824)); set(self, NM(2306), t246030, SITE(160825)); t246030; });
(void)({ const Value t246031 = null; set(self, NM(799), t246031, SITE(160826)); t246031; });
(void)({ const Value t246032 = self; invoke(t246032, NM(271), SITE(160827), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 156007
Value w18304(const Call& c) { (void)c;      
return Value(array());
}
// function 156296
Value w18336(const Call& c) { Globals& G = *now_; (void)c;   const Value g_95452 = c.fn->held_()[0]; const Value k_95453 = c.fn->held_()[1];  Value __95454 = c[0]; Value n3_95455 = c[1]; 
return ({ const Value t247607[] = {g_95452, Value((num(n3_95455) * num(k_95453)))}; call(G.along2_3948, undefined, t247607, uint32_t(2)); });
}
// function 156584
Value w18346(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t247844 = G.strip3_4958; invoke(t247844, NM(891), SITE(162694), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t247845 = G.strip3_4958; invoke(t247845, NM(1600), SITE(162695), nullptr, uint32_t(0)); });
if (truthy(get(G.S36_4966, NM(304), SITE(162696)))) {
(void)({ const Value t247847 = get(G.S36_4966, NM(304), SITE(162699)); Value t247846 = get(t247847, NM(822), SITE(162697)); if (truthy(t247846)) { t247846 = Value(1.0); set(t247847, NM(822), t247846, SITE(162698)); } t247846; });
}
}
}
return undefined;
}
// function 156956
Value w18411(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248077 = get(G.body2_4940, NM(43), SITE(162921)); ({ const Value t248078[] = {TX(4428)}; invoke(t248077, NM(2240), SITE(162922), t248078, uint32_t(1)); }); });
}
// rules 157237
Value w18466(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_95581 = ({ const Value t248323[] = {get(G.S36_4966, NM(395), SITE(163176)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t248323, uint32_t(2)); }); Value fr_95582 = get(({ Value t248324 = G.LEVELS3_3519; element(t248324, get(G.S36_4966, NM(395), SITE(163177))); }), NM(445), SITE(163178));
return glue({TX(16301), (truthy(get(G.S36_4966, NM(2158), SITE(163179))) ? TX(4628) : TX(26)), TX(13420), ({ const Value t248325[] = {get(G.S36_4966, NM(395), SITE(163180)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t248325, uint32_t(2)); }), TX(2582), (truthy(lengthOf(m3_95581, SITE(163181))) ? TX(16302) : TX(16303)), TX(4446), ({ const Value t248328 = ({ const Value t248326 = G.GROUPS_3517; ({ const Value t248327[] = {Value(function(w18467, "", 1, {fr_95582, m3_95581}, 2))}; invoke(t248326, NM(41), SITE(163182), t248327, uint32_t(1)); }); }); ({ const Value t248329[] = {TX(26)}; invoke(t248328, NM(42), SITE(163183), t248329, uint32_t(1)); }); })});
}
// onmessage 158708
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_95809 = c[0]; 
if (truthy(get(get(e_95809, NM(594), SITE(164163)), NM(1970), SITE(164164)))) {
{
(void)(G.open9_5179 = Value(({ Value t249391 = G.open9_5179; (num(t249391) - num(get(get(e_95809, NM(594), SITE(164165)), NM(1970), SITE(164166)))); })));
(void)call(G.wake5_5187, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5188 = ({ const Value t249392 = G.row6_5188; ({ const Value t249393[] = {Value(function(w18694, "", 0, {e_95809}, 2))}; invoke(t249392, NM(1224), SITE(164167), t249393, uint32_t(1)); }); }));
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f157, "germanyview.js:106 f0"},
{(const void*)f207, "alpsview.js:108 crest2"},
{(const void*)f239, "germanyland.js:132 shopfront"},
{(const void*)w249, "road.js:10 function"},
{(const void*)f334, "road.js:43 room7"},
{(const void*)f438, "roadcars.js:135 under"},
{(const void*)w490, "figure.js:167 function"},
{(const void*)f635, "fauna.js:283 leg3"},
{(const void*)w699, "stationroom.js:73 function"},
{(const void*)f726, "roadstop.js:16 far6"}, {(const void*)w726, "roadstop.js:16 far6"},
{(const void*)w779, "restplace.js:36 function"},
{(const void*)w812, "restplace.js:75 function"},
{(const void*)w935, "stationlocal.js:121 function"},
{(const void*)g1013, "stationlocal.js:166 function"}, {(const void*)w1013, "stationlocal.js:166 function"},
{(const void*)w1042, "stationwild.js:19 function"},
{(const void*)g1149, "stationwild.js:62 function"}, {(const void*)w1149, "stationwild.js:62 function"},
{(const void*)w1152, "stationwild.js:62 function"},
{(const void*)f1252, "stationmoonrest.js:13 R3"},
{(const void*)w1324, "stationmoon.js:16 function"},
{(const void*)w1359, "stationmoon.js:30 function"},
{(const void*)w1384, "stationmoon.js:35 function"},
{(const void*)f1502, "carart.js:1193 cut3"},
{(const void*)f1512, "carart.js:1220 meet2"},
{(const void*)w1517, "carart.js:1233 function"},
{(const void*)f1603, "carart.js:1419 disc"},
{(const void*)f1647, "roadcut.js:48 lay2"},
{(const void*)f1688, "roadpaint.js:40 slabs"},
{(const void*)w1764, "cloudpaint.js:13 function"},
{(const void*)f1790, "clouds.js:179 heaven"},
{(const void*)f1835, "light.js:64 tab"},
{(const void*)f2006, "roadview.js:503 jag"},
{(const void*)w2151, "roadview.js:261 function"},
{(const void*)w2157, "roadview.js:261 function"},
{(const void*)w2181, "roadview.js:540 function"},
{(const void*)w2192, "roadview.js:653 function"},
{(const void*)f2379, "nevadaland.js:165 r"},
{(const void*)f2433, "nevadacity.js:160 on13"},
{(const void*)w2475, "africalittles.js:107 function"},
{(const void*)w2501, "africaview.js:129 function"},
{(const void*)w2529, "stalls.js:53 function"},
{(const void*)f2579, "asiaview.js:124 water3"},
{(const void*)f2615, "asiaview.js:374 dress"}, {(const void*)w2615, "asiaview.js:374 dress"},
{(const void*)w2883, "moontown.js:142 function"},
{(const void*)w2960, "mooncity.js:110 function"},
{(const void*)w3076, "mooncity.js:247 PY"},
{(const void*)w3079, "mooncity.js:247 mixc"},
{(const void*)w3128, "moonlockview.js:89 function"},
{(const void*)f3134, "moonlockview.js:93 strip4"},
{(const void*)f3205, "dreamview.js:129 rock"},
{(const void*)f3331, "japantokyo.js:163 villa_"}, {(const void*)w3331, "japantokyo.js:163 villa_"},
{(const void*)f3452, "japanplaces.js:6 hut7"}, {(const void*)w3452, "japanplaces.js:6 hut7"},
{(const void*)f3473, "japanroad.js:24 H5"},
{(const void*)w3507, "mould.js:24 function"},
{(const void*)f3633, "form3.js:104 fan3"},
{(const void*)f3726, "houses.js:42 build4"},
{(const void*)w3871, "solid.js:11 function"},
{(const void*)f4056, "traffic.js:156 screen3"},
{(const void*)f4090, "traffic.js:678 brush"},
{(const void*)w4176, "crash.js:130 function"},
{(const void*)w4180, "crash.js:132 function"},
{(const void*)f4229, "radio.js:24 much2"},
{(const void*)f4275, "builder.js:107 page4"}, {(const void*)w4275, "builder.js:107 page4"},
{(const void*)w4361, "builder.js:135 function"},
{(const void*)w4528, "career.js:774 function"},
{(const void*)w4567, "career.js:842 function"},
{(const void*)w4641, "shoprudy.js:36 function"},
{(const void*)w4668, "shoprudy.js:50 function"},
{(const void*)w4711, "shopunder.js:28 function"},
{(const void*)w4755, "shopollie.js:66 function"},
{(const void*)w4766, "shopollie.js:72 function"},
{(const void*)w4792, "shopollie.js:132 function"},
{(const void*)w4879, "shophome.js:56 function"},
{(const void*)f5164, "shopacts.js:52 small8"},
{(const void*)w5188, "shopacts.js:84 function"},
{(const void*)w5295, "shopdeal.js:113 function"},
{(const void*)w5322, "shopbig.js:34 fx"},
{(const void*)f5439, "shim.js:2 no"}, {(const void*)w5439, "shim.js:2 no"},
{(const void*)w5446, "shim.js:2 function"},
{(const void*)w5572, "units.js:18 v"},
{(const void*)w5574, "units.js:20 name"},
{(const void*)w5684, "draw.js:240 function"},
{(const void*)f5689, "draw.js:249 X"},
{(const void*)w5692, "dials2.js:3 classics"},
{(const void*)w5810, "dials2.js:307 function"},
{(const void*)w5829, "dials2.js:348 max"},
{(const void*)w5893, "dials.js:61 disc"},
{(const void*)w6043, "dials.js:361 live"},
{(const void*)w6073, "dials.js:386 pos"},
{(const void*)w6124, "flow.js:5 frac"},
{(const void*)w6185, "form.js:44 transform"},
{(const void*)f6412, "alpsview.js:78 foot7"}, {(const void*)w6412, "alpsview.js:78 foot7"},
{(const void*)w6465, "alpsview.js:158 photo"},
{(const void*)w6556, "germanysights.js:175 function"},
{(const void*)w6601, "germanyland.js:55 has2"},
{(const void*)w6604, "germanyland.js:60 has"},
{(const void*)w6691, "germanylittles.js:52 hopharvest"},
{(const void*)w6696, "germanylittles.js:61 ropes"},
{(const void*)w6884, "roadfast.js:80 rest"},
{(const void*)w6900, "roadclose.js:41 function"},
{(const void*)w6920, "roadclose.js:87 constructor"},
{(const void*)w7031, "traffic.js:142 lanes"},
{(const void*)w7100, "figure.js:64 drum"},
{(const void*)w7110, "figure.js:74 cuffed"},
{(const void*)w7161, "figure.js:126 over"},
{(const void*)w7172, "figure.js:137 sunbathe"},
{(const void*)f7247, "roadside.js:48 grow3"},
{(const void*)w7264, "roadside.js:83 spot"},
{(const void*)w7314, "stationroom.js:23 locked"},
{(const void*)w7316, "stationroom.js:24 step"},
{(const void*)w7352, "roadstop.js:88 roomOf"},
{(const void*)w7370, "roadstop.js:121 function"},
{(const void*)w7466, "stationrest.js:32 function"},
{(const void*)g7488, "stationplays.js:75 function"}, {(const void*)w7488, "stationplays.js:75 function"},
{(const void*)g7527, "stationplays.js:101 function"}, {(const void*)w7527, "stationplays.js:101 function"},
{(const void*)w7591, "stationlife.js:46 moved"},
{(const void*)f7722, "stationlife.js:206 at11"},
{(const void*)w7731, "stationlife.js:213 function"},
{(const void*)w7869, "roadherd.js:61 pieces"},
{(const void*)w7881, "carlines.js:70 quadraticCurveTo"},
{(const void*)w7920, "paint.js:94 wear2"},
{(const void*)w8092, "roadage.js:154 function"},
{(const void*)w8164, "cloudpaint.js:175 function"},
{(const void*)w8177, "clouds.js:50 bell2"},
{(const void*)g8197, "clouds.js:143 relight"}, {(const void*)w8197, "clouds.js:143 relight"},
{(const void*)w8201, "clouds.js:146 work"},
{(const void*)w8285, "wild.js:85 function"},
{(const void*)w8293, "wild.js:96 function"},
{(const void*)w8401, "light.js:27 curve"},
{(const void*)w8425, "light.js:181 get"},
{(const void*)w8433, "stills.js:12 kept4"},
{(const void*)w8520, "alpssights.js:29 villa"},
{(const void*)w8545, "alpssights.js:65 function"},
{(const void*)w8708, "alpslittles.js:11 board3"},
{(const void*)w8805, "nevadaview.js:26 low3"},
{(const void*)w8929, "nevadaview.js:295 function"},
{(const void*)w8998, "nevadaland.js:121 function"},
{(const void*)w9027, "nevadaregions.js:6 summer2"},
{(const void*)w9039, "nevadaregions.js:40 species"},
{(const void*)w9196, "nevadasights.js:146 function"},
{(const void*)w9223, "nevadalittles.js:12 day7"},
{(const void*)w9314, "nevadalittles.js:127 roadcyclists"},
{(const void*)w9337, "nevadalittles.js:151 blast"},
{(const void*)w9512, "africaplants.js:32 protea"},
{(const void*)w9572, "africalittles.js:47 rhinos"},
{(const void*)w9573, "africalittles.js:47 cheetah"},
{(const void*)w9615, "africalittles.js:82 boardgame"},
{(const void*)w9732, "stalls.js:8 bank3"},
{(const void*)w9804, "africamarket.js:37 function"},
{(const void*)w9854, "asiaview.js:33 turned"},
{(const void*)w9897, "asiaview.js:201 lampRow"},
{(const void*)w9906, "asiaview.js:229 graves"},
{(const void*)w9941, "asiaview.js:298 stool"},
{(const void*)w9964, "asiaview.js:334 kite"},
{(const void*)w9979, "asiaview.js:360 fishdry"},
{(const void*)f9999, "asiaview.js:420 mat5"},
{(const void*)w10078, "asiaplaces.js:208 function"},
{(const void*)w10121, "africaplaces.js:11 date"},
{(const void*)w10228, "africaplaces.js:221 griot"},
{(const void*)w10255, "africa.js:24 scarp"},
{(const void*)w10302, "africa.js:172 species"},
{(const void*)w10388, "asia.js:13 steep"},
{(const void*)w10421, "asia.js:143 function"},
{(const void*)w10459, "floridaview.js:46 add4"},
{(const void*)w10475, "floridaview.js:145 cruiser"},
{(const void*)w10481, "floridaview.js:154 bannerplane"},
{(const void*)w10498, "floridaview.js:171 reeflight"},
{(const void*)w10585, "floridaview.js:269 vulturemeal"},
{(const void*)w10601, "floridaview.js:290 roosters"},
{(const void*)w10617, "floridaview.js:351 roof"},
{(const void*)w10694, "floridaplaces.js:188 function"},
{(const void*)w10758, "floridaplaces.js:242 minigolf"},
{(const void*)w10780, "floridaplaces.js:272 function"},
{(const void*)w10792, "floridaplaces.js:284 function"},
{(const void*)w10908, "moonlock.js:23 rest"},
{(const void*)w10917, "moonlock.js:30 lockState"},
{(const void*)f10980, "moonstamp.js:66 W6"},
{(const void*)w10993, "moonstamp.js:82 tree"},
{(const void*)w11160, "mooncity.js:242 b"},
{(const void*)w11222, "moonlockview.js:125 function"},
{(const void*)w11340, "dreamview.js:143 function"},
{(const void*)w11372, "dream.js:34 species"},
{(const void*)w11488, "japantokyo.js:133 flats2"},
{(const void*)w11552, "japanplaces.js:30 drivingrange"},
{(const void*)w11588, "japanplaces.js:62 function"},
{(const void*)w11629, "japanroad.js:13 posts"},
{(const void*)w11664, "japanlittles.js:59 function"},
{(const void*)w11694, "japanlittles.js:87 cyclepark"},
{(const void*)w11696, "japanlittles.js:89 kimonos"},
{(const void*)w11894, "rails.js:9 constructor"},
{(const void*)w11900, "rails.js:18 closer"},
{(const void*)f12077, "moon.js:80 wr"},
{(const void*)w12100, "moon.js:102 function"},
{(const void*)w12126, "moon.js:121 function"},
{(const void*)w12131, "moon.js:126 ground"},
{(const void*)w12209, "moon.js:155 function"},
{(const void*)f12250, "moon.js:210 v"},
{(const void*)f12393, "scene.js:45 f3"},
{(const void*)w12406, "scene.js:70 function"},
{(const void*)w12433, "scene.js:84 function"},
{(const void*)w12625, "pen.js:25 gx"},
{(const void*)w12723, "traffic.js:161 spare"},
{(const void*)w12806, "traffic.js:293 face"},
{(const void*)w12836, "traffic.js:357 back"},
{(const void*)w12933, "traffic.js:516 back"},
{(const void*)w12937, "traffic.js:534 leg"},
{(const void*)w12953, "traffic.js:567 crowd2"},
{(const void*)w12959, "traffic.js:580 back"},
{(const void*)w13026, "traffic.js:667 nose"},
{(const void*)w13121, "young.js:6 function"},
{(const void*)f13136, "young.js:16 t"},
{(const void*)w13146, "young.js:28 stalks"},
{(const void*)w13259, "street.js:157 draw"},
{(const void*)w13264, "street.js:207 draw"},
{(const void*)w13268, "street.js:247 dash"},
{(const void*)f13304, "icons.js:3 t"},
{(const void*)w13335, "icons.js:159 bonnet"},
{(const void*)w13378, "icons.js:655 draw"},
{(const void*)w13404, "cars3.js:142 bonnet"},
{(const void*)w13479, "cars2.js:396 rear"},
{(const void*)w13591, "maker.js:9 mips"},
{(const void*)w13635, "mirror.js:41 done"},
{(const void*)w13691, "moonview.js:59 far"},
{(const void*)f13817, "view.js:62 twice"},
{(const void*)w13820, "view.js:63 function"},
{(const void*)w13914, "clocks.js:207 function"},
{(const void*)w13934, "clocks.js:229 clock"},
{(const void*)f13953, "clocks.js:279 w"},
{(const void*)w14306, "shopthings.js:110 function"},
{(const void*)w14307, "shopthings.js:113 radio"},
{(const void*)w14462, "scene.js:250 walk2"},
{(const void*)w14474, "scene.js:261 flatDrop"},
{(const void*)w14508, "scene.js:389 function"},
{(const void*)w14534, "scene.js:518 wall"},
{(const void*)w14541, "scene.js:551 swapped"},
{(const void*)w14561, "scene.js:597 function"},
{(const void*)w14586, "crash.js:9 rand"},
{(const void*)w14621, "crash.js:111 steam"},
{(const void*)w14693, "order.js:4 function"},
{(const void*)w14801, "crowd.js:56 smile"},
{(const void*)w14809, "crowd.js:99 again"},
{(const void*)w14952, "surroundlife.js:60 function"},
{(const void*)w14954, "surroundlife.js:63 function"},
{(const void*)w15171, "surround.js:80 function"},
{(const void*)w15400, "station.js:127 function"},
{(const void*)w15459, "station.js:226 out7"},
{(const void*)f15488, "radio.js:53 side7"},
{(const void*)w15516, "announcer.js:50 busy"},
{(const void*)w15608, "stage.js:144 function"},
{(const void*)w15714, "tour.js:65 out"},
{(const void*)w15730, "tour.js:100 guide"},
{(const void*)f15759, "tour.js:181 put5"},
{(const void*)w15768, "tilt.js:10 function"},
{(const void*)w15840, "career.js:75 carName"},
{(const void*)w15887, "career.js:222 trapOf"},
{(const void*)w15912, "career.js:278 function"},
{(const void*)w15929, "career.js:299 tellsOf"},
{(const void*)w15965, "career.js:446 title"},
{(const void*)w15994, "career.js:454 text"},
{(const void*)w16085, "career.js:539 gear"},
{(const void*)w16257, "career.js:918 function"},
{(const void*)w16396, "shoprudy.js:61 function"},
{(const void*)w16401, "shoprudy.js:62 function"},
{(const void*)w16440, "shopmarta.js:1 still"},
{(const void*)w16444, "shopcar.js:11 function"},
{(const void*)w16783, "shopdrive.js:65 function"},
{(const void*)w16824, "shophome.js:37 helmet"},
{(const void*)w16866, "shophome.js:98 function"},
{(const void*)w16892, "shophome.js:133 function"},
{(const void*)w16983, "shopshed.js:80 state"},
{(const void*)w17068, "shoppaint.js:23 function"},
{(const void*)w17134, "shoplife.js:28 function"},
{(const void*)w17217, "shoplife.js:56 function"},
{(const void*)w17292, "shopsound.js:45 due2"},
{(const void*)w17298, "shopsound.js:57 tick"},
{(const void*)w17305, "shop.js:12 wideOf"},
{(const void*)w17429, "shopview.js:25 function"},
{(const void*)w17590, "firstplaces.js:29 box"},
{(const void*)w17642, "firstplaces.js:121 function"},
{(const void*)w17661, "firstplaces.js:158 function"},
{(const void*)w17760, "firstevening.js:174 function"},
{(const void*)w17855, "lastweek.js:10 cell2"},
{(const void*)f17868, "lastweek.js:51 at11"},
{(const void*)w17898, "weekcard.js:27 long2"},
{(const void*)w18001, "weekcard.js:121 back"},
{(const void*)w18037, "weekcard.js:143 function"},
{(const void*)w18059, "weekcard.js:163 function"},
{(const void*)w18112, "weekcard.js:198 hold"},
{(const void*)w18304, "main.js:20 function"},
{(const void*)w18336, "main.js:104 function"},
{(const void*)w18346, "main.js:175 function"},
{(const void*)w18411, "main.js:237 function"},
{(const void*)w18466, "main.js:297 rules"},
{(const void*)w18693, "makerwork.js:5 onmessage"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
