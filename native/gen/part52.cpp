#include "game.hpp"
// free4 8554
bool f11(Value a2_7106, Value b_7107, bool all6_7108, Value items_7098) { 
return !truthy(({ const Value t150 = items_7098; ({ const Value t151[] = {Value(function(w12, "", 1, {Value(all6_7108), b_7107, a2_7106}, 2))}; invoke(t150, NM(55), SITE(94), t151, uint32_t(1)); }); }));
}
// function 10131
Value w99(const Call& c) { (void)c;     Value p_7731 = c[0]; Value i_7732 = c[1]; 
return listed({element(p_7731, 0.0), add(element(p_7731, 1.0), Value(0.004))});
}
// chop 11385
Value f171(Value here3_8276, Value t_8277) { Globals& G = *now_; 
double h4_8278 = Jmod((Jmod(num(t_8277), 24.0) + 24.0), 24.0); double day17_8279 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8278 - 14.8) / 4.3), 2.0))))); Value v_8280 = ({ const Value t1869 = get(here3_8276, NM(319), SITE(1211)); !t1869.none() ? t1869 : Value(2.0); }); Value k_8281 = ({ const Value t1870[] = {Value(day17_8279), Value(1.0), ({ const Value t1871[] = {v_8280, Value(5.0), Value(11.0)}; call(G.ease_225, undefined, t1871, uint32_t(3)); })}; call(G.mix3_223, undefined, t1870, uint32_t(3)); });
return ({ const Value t1872[] = {({ const Value t1873[] = {Value(({ double t1875 = (num(v_8280) * num(k_8281)); (t1875 + (0.5 * num(({ const Value t1874 = get(here3_8276, NM(103), SITE(1212)); truthy(t1874) ? t1874 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_225, undefined, t1873, uint32_t(3)); })}; call(G.clamp4_222, undefined, t1872, uint32_t(1)); });
}
// up6 19097
Value f305(Value x2_9562, Value Ha_9499, Box* peak3_9506, Box* top2_9507, Value run9_9559) { Globals& G = *now_; 
return add(Ha_9499, Value(({ double t4759 = (num(peak3_9506->v) - num(Ha_9499)); (t4759 * num(({ const Value t4756[] = {Value(({ Value t4758 = ({ double t4757 = (num(x2_9562) - num(top2_9507->v)); add(Value(t4757), element(run9_9559, 0.0)); }); (num(t4758) / num(element(run9_9559, 0.0))); }))}; call(G.clamp4_222, undefined, t4756, uint32_t(1)); }))); })));
}
// function 19325
Value w340(const Call& c) { (void)c;   const Value seen2_9542 = c.fn->held_()[0]; Box* x2_9718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__9545 = c.fn->held_()[2];  Value q2_9727 = c[0]; 
return Value((!truthy(({ const Value t4922 = seen2_9542; ({ const Value t4923[] = {element(q2_9727, 0.0)}; invoke(t4922, NM(57), SITE(3073), t4923, uint32_t(1)); }); })) && !truthy(({ Value t4924 = element(q2_9727, 0.0); f337(t4924, x2_9718->v, put__9545); }))));
}
// kindOf2 20204
Value f470(Value k_10278, Value rear2_10279) { Globals& G = *now_; if (missing(rear2_10279)) rear2_10279 = TX(2); 
Value id_10280 = add(k_10278, rear2_10279);
Value q2_10281 = ({ const Value t5820 = G.kinds_730; ({ const Value t5821[] = {id_10280}; invoke(t5820, NM(176), SITE(3752), t5821, uint32_t(1)); }); });
if (!truthy(q2_10281)) {
{
Value p_10282 = (truthy(element(G.JOINT_728, k_10278)) ? ({ const Value t5822 = G.JOINT_728; const Value t5823 = element(t5822, k_10278); ({ const Value t5824[] = {({ const Value t5825 = rear2_10279; truthy(t5825) ? t5825 : TX(51); })}; call(t5823, t5822, t5824, uint32_t(1)); }); }) : listed({element(G.CARS_725, k_10278)})); Value nose_10283 = get(element(p_10282, 0.0), NM(532), SITE(3753)); Value back5_10284 = (truthy(element(p_10282, 1.0)) ? ({ Value t5826 = element(get(element(p_10282, 0.0), NM(436), SITE(3754)), 0.0); add(t5826, get(element(p_10282, 1.0), NM(533), SITE(3755))); }) : get(element(p_10282, 0.0), NM(533), SITE(3756)));
(void)({ const Value t5827 = G.kinds_730; ({ const Value t5828[] = {id_10280, (q2_10281 = made(SHAPE(76), {p_10282, Value((num(nose_10283) - num(back5_10284))), Value((num(add(nose_10283, back5_10284)) / 2.0)), ({ const Value t5829 = global(NM(14), SITE(3757)); ({ Arr* t5830 = array(1); spread(t5830, ({ const Value t5831 = p_10282; ({ const Value t5832[] = {Value(function(w471, "", 1, {}, 2))}; invoke(t5831, NM(16), SITE(3758), t5832, uint32_t(1)); }); })); const Value t5830r = invoke(t5829, NM(288), SITE(3759), t5830->a, uint32_t(t5830->n)); keep(t5830); t5830r; }); }), element(p_10282, 0.0)}))}; invoke(t5827, NM(179), SITE(3760), t5828, uint32_t(2)); }); });
}
}
return q2_10281;
}
// function 25320
Value w550(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const Value Rh_10864 = c.fn->held_()[2]; const Value L3_10855 = c.fn->held_()[3];   
return f554(kit5_10849, get(o_10819, NM(57), SITE(5058)), Rh_10864, false, L3_10855);
}
// ear 26369
Value f660(Value e_11213, bool far7_11214, Value sg_11215, Value base11_11216, Value hcol_11098, double flick22_11108, double flick3_11107, Value face4_11146, Value ha_11140, bool step4_11086, double ph_11112, Value eat_11111, Box* c2_11072, bool near13_11088, Value al_11110, Value line8_11091, double lw_11090, double hs_11137) { Globals& G = *now_; if (missing(sg_11215)) sg_11215 = Value(1.0); if (missing(base11_11216)) base11_11216 = hcol_11098; 
const Value t8697 = listOf(e_11213); Value X_11217 = element(t8697, 0.0); Value Y_11218 = element(t8697, 1.0); Value l_11219 = element(t8697, 2.0); Value w_11220 = element(t8697, 3.0); Value a2_11221 = element(t8697, 4.0); Value t_11222 = element(t8697, 5.0);
(void)(a2_11221 = ({ Value t8702 = a2_11221; add(t8702, Value(({ double t8701 = ({ double t8700 = (((far7_11214 ? (-0.22) : 0.0) + ((far7_11214 ? flick22_11108 : flick3_11107) * 0.5)) - (((!equal(t_11222, TX(468)) && !equal(t_11222, TX(469))) && !truthy(face4_11146)) ? (num(ha_11140) * 0.8) : 0.0)); (t8700 + ((equal(t_11222, TX(468)) && !truthy(face4_11146)) ? ({ double t8699 = (-num(ha_11140)); (t8699 + (step4_11086 ? (0.22 * num(({ const Value t8698[] = {Value(((ph_11112 * G.TAU16_867) * 2.0))}; call(G.sin3_868, undefined, t8698, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8701 + (truthy(eat_11111) ? 0.0 : 0.0)); }))); }));
double dx_11223 = (num(({ const Value t8703[] = {a2_11221}; call(G.cos3_869, undefined, t8703, uint32_t(1)); })) * num(sg_11215)); Value dy_11224 = ({ const Value t8704[] = {a2_11221}; call(G.sin3_868, undefined, t8704, uint32_t(1)); }); double nx_11225 = ((-num(dy_11224)) * num(w_11220)); double ny_11226 = (dx_11223 * num(w_11220));
(void)(X_11217 = ({ Value t8705 = X_11217; add(t8705, Value(((far7_11214 && !truthy(face4_11146)) ? 0.035 : 0.0))); }));
(void)({ const Value t8706 = c2_11072->v; invoke(t8706, NM(159), SITE(5639), nullptr, uint32_t(0)); });
if (equal(t_11222, TX(469))) {
{
(void)({ const Value t8707 = c2_11072->v; ({ const Value t8708[] = {({ Value t8709 = X_11217; add(t8709, Value(((dx_11223 * num(l_11219)) * 0.5))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))), w_11220, Value((num(l_11219) * 0.62)), Value((std::atan2(num(dy_11224), dx_11223) - (num(G.PI4_877) / 2.0))), Value(0.0), Value(G.TAU16_867)}; invoke(t8707, NM(160), SITE(5640), t8708, uint32_t(7)); }); });
}
} else {
if (equal(t_11222, TX(82))) {
(void)({ const Value t8710 = c2_11072->v; ({ const Value t8711[] = {({ Value t8712 = X_11217; add(t8712, Value(((dx_11223 * num(l_11219)) * 0.35))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.35))), Value((num(l_11219) * 0.62)), Value(0.0), Value(G.TAU16_867)}; invoke(t8710, NM(175), SITE(5641), t8711, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8713 = c2_11072->v; ({ const Value t8714[] = {Value((num(X_11217) - (nx_11225 * 0.7))), Value((num(Y_11218) - (ny_11226 * 0.7)))}; invoke(t8713, NM(166), SITE(5642), t8714, uint32_t(2)); }); });
(void)({ const Value t8715 = c2_11072->v; ({ const Value t8716[] = {Value(({ Value t8718 = ({ Value t8717 = X_11217; add(t8717, Value(((dx_11223 * num(l_11219)) * 0.5))); }); (num(t8718) - (nx_11225 * (equal(t_11222, TX(470)) ? 0.9 : 1.25))); })), Value(({ Value t8719 = add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))); (num(t8719) - (ny_11226 * (equal(t_11222, TX(470)) ? 0.9 : 1.25))); })), ({ Value t8720 = X_11217; add(t8720, Value((dx_11223 * num(l_11219)))); }), add(Y_11218, Value((num(dy_11224) * num(l_11219))))}; invoke(t8715, NM(212), SITE(5643), t8716, uint32_t(4)); }); });
(void)({ const Value t8721 = c2_11072->v; ({ const Value t8722[] = {({ Value t8724 = ({ Value t8723 = X_11217; add(t8723, Value(((dx_11223 * num(l_11219)) * 0.5))); }); add(t8724, Value((nx_11225 * (equal(t_11222, TX(470)) ? 0.9 : 1.25)))); }), ({ Value t8725 = add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))); add(t8725, Value((ny_11226 * (equal(t_11222, TX(470)) ? 0.9 : 1.25)))); }), add(X_11217, Value((nx_11225 * 0.7))), add(Y_11218, Value((ny_11226 * 0.7)))}; invoke(t8721, NM(212), SITE(5644), t8722, uint32_t(4)); }); });
(void)({ const Value t8726 = c2_11072->v; invoke(t8726, NM(164), SITE(5645), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8729 = c2_11072->v; ({ const Value t8728 = (far7_11214 ? ({ const Value t8727[] = {base11_11216, TX(471), Value(0.28)}; call(G.blend3_882, undefined, t8727, uint32_t(3)); }) : base11_11216); set(t8729, NM(25), t8728, SITE(5646)); t8728; }); });
(void)({ const Value t8730 = c2_11072->v; invoke(t8730, NM(161), SITE(5647), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ Value t8732 = c2_11072->v; ({ const double t8731 = (num(al_11110) * 0.5); set(t8732, NM(45), Value(t8731), SITE(5648)); t8731; }); });
(void)({ const Value t8733 = line8_11091; set(c2_11072->v, NM(158), t8733, SITE(5649)); t8733; });
(void)({ const double t8734 = (lw_11090 / hs_11137); set(c2_11072->v, NM(162), Value(t8734), SITE(5650)); t8734; });
(void)({ const Value t8735 = c2_11072->v; invoke(t8735, NM(163), SITE(5651), nullptr, uint32_t(0)); });
(void)({ const Value t8736 = al_11110; set(c2_11072->v, NM(45), t8736, SITE(5652)); t8736; });
}
}
if (((near13_11088 && !far7_11214) && (equal(t_11222, TX(90)) || equal(t_11222, TX(470))))) {
{
(void)({ const Value t8737 = c2_11072->v; invoke(t8737, NM(159), SITE(5653), nullptr, uint32_t(0)); });
(void)({ const Value t8738 = c2_11072->v; ({ const Value t8739[] = {({ Value t8740 = X_11217; add(t8740, Value(((dx_11223 * num(l_11219)) * 0.18))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.18)))}; invoke(t8738, NM(166), SITE(5654), t8739, uint32_t(2)); }); });
(void)({ const Value t8741 = c2_11072->v; ({ const Value t8742[] = {add(({ Value t8743 = X_11217; add(t8743, Value(((dx_11223 * num(l_11219)) * 0.5))); }), Value((nx_11225 * 0.55))), add(add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))), Value((ny_11226 * 0.55))), ({ Value t8744 = X_11217; add(t8744, Value(((dx_11223 * num(l_11219)) * 0.84))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.84)))}; invoke(t8741, NM(212), SITE(5655), t8742, uint32_t(4)); }); });
(void)({ const Value t8745 = c2_11072->v; ({ const Value t8746[] = {Value((num(({ Value t8747 = X_11217; add(t8747, Value(((dx_11223 * num(l_11219)) * 0.5))); })) - (nx_11225 * 0.4))), Value((num(add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5)))) - (ny_11226 * 0.4))), ({ Value t8748 = X_11217; add(t8748, Value(((dx_11223 * num(l_11219)) * 0.18))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.18)))}; invoke(t8745, NM(212), SITE(5656), t8746, uint32_t(4)); }); });
(void)({ Value t8751 = c2_11072->v; ({ const Value t8750 = ({ const Value t8749[] = {base11_11216, TX(472), Value(0.45)}; call(G.blend3_882, undefined, t8749, uint32_t(3)); }); set(t8751, NM(25), t8750, SITE(5657)); t8750; }); });
(void)({ const Value t8752 = c2_11072->v; invoke(t8752, NM(161), SITE(5658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29062
Value w747(const Call& c) { (void)c;     Value q2_12010 = c[0]; 
return f743(q2_12010, false);
}
// function 31017
Value w872(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0]; const Value r_12640 = c.fn->held_()[1]; const Value i_12627 = c.fn->held_()[2];  Value q2_12695 = c[0]; Value e_12696 = c[1]; 
return ({ const Value t13391 = ({ Value t13390 = get(K_12626, NM(372), SITE(8599)); element(t13390, get(K_12626, NM(373), SITE(8600))); }); ({ const Value t13392[] = {Value(Jmod(num(add(q2_12695, f850(Value(40.0), i_12627))), 1.0)), Value(0.0), ({ const Value t13393 = get(i_12627, NM(428), SITE(8601)); !t13393.none() ? t13393 : Value(200.0); })}; invoke(t13391, NM(892), SITE(8602), t13392, uint32_t(3)); }); });
}
// function 31939
static Sleeper g981(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13034 = c[0]; 
(void)(co_await Each{({ const Value t15009 = ({ const Value t15008[] = {TX(997), made(SHAPE(115), {(equal(get(get(S37_13034, NM(939), SITE(9559)), NM(78), SITE(9560)), TX(35)) ? listed({TX(999)}) : listed({TX(1000)}))})}; call(G.roofBird_1103, undefined, t15008, uint32_t(2)); }); ({ const Value t15010[] = {S37_13034}; call(t15009, undefined, t15010, uint32_t(1)); }); })});
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32103
Value w1006(const Call& c) { (void)c;   const Value S37_13083 = c.fn->held_()[0];  Value a2_13088 = c[0]; Value i_13089 = c[1]; 
return ({ const Value t15342 = a2_13088; ({ const Value t15343[] = {Value((num(get(S37_13083, NM(7), SITE(9802))) - num(i_13089))), get(S37_13083, NM(108), SITE(9803)), made(SHAPE(181), {Value(0.8)})}; invoke(t15342, NM(918), SITE(9804), t15343, uint32_t(3)); }); });
}
// function 32344
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13178 = c[0]; 
Value c2_13179 = listed({({ const Value t15869 = S37_13178; ({ const Value t15870[] = {TX(928), Value((num(get(S37_13178, NM(7), SITE(10172))) - 0.4)), get(S37_13178, NM(108), SITE(10173))}; invoke(t15869, NM(927), SITE(10174), t15870, uint32_t(3)); }); }), ({ const Value t15871 = S37_13178; ({ const Value t15872[] = {TX(928), add(get(S37_13178, NM(7), SITE(10175)), Value(0.5)), get(S37_13178, NM(108), SITE(10176)), made(SHAPE(189), {TX(406)})}; invoke(t15871, NM(927), SITE(10177), t15872, uint32_t(4)); }); }), ({ const Value t15873 = S37_13178; ({ const Value t15874[] = {TX(1046), get(S37_13178, NM(7), SITE(10178)), add(get(S37_13178, NM(108), SITE(10179)), Value(0.1)), made(SHAPE(189), {({ const Value t15875 = S37_13178; ({ const Value t15876[] = {TX(838), TX(835), TX(837)}; invoke(t15875, NM(919), SITE(10180), t15876, uint32_t(3)); }); })})}; invoke(t15873, NM(927), SITE(10181), t15874, uint32_t(4)); }); })}); Value a2_13180 = ({ const Value t15877 = S37_13178; ({ const Value t15878[] = {TX(886), TX(12)}; invoke(t15877, NM(920), SITE(10182), t15878, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15879 = a2_13180; ({ const Value t15880[] = {Value((num(get(S37_13178, NM(7), SITE(10183))) - 1.0)), get(S37_13178, NM(108), SITE(10184))}; invoke(t15879, NM(918), SITE(10185), t15880, uint32_t(2)); }); })});
(void)({ const double t15881 = 1.0; set(a2_13180, NM(114), Value(t15881), SITE(10186)); t15881; });
(void)({ const Value t15882 = TX(866); set(a2_13180, NM(458), t15882, SITE(10187)); t15882; });
Value st4_13181 = ({ const Value t15883 = S37_13178; ({ const Value t15884[] = {TX(1044), Value((num(get(S37_13178, NM(7), SITE(10188))) - 1.0)), add(get(S37_13178, NM(108), SITE(10189)), Value(0.02)), made(SHAPE(189), {TX(382)})}; invoke(t15883, NM(927), SITE(10190), t15884, uint32_t(4)); }); });
{ double i_13182 = 0.0;
for (; (i_13182 < 3.0); (i_13182 = (i_13182 + 1.0))) {
{
Value b_13183 = ({ const Value t15886 = S37_13178; ({ const Value t15887[] = {TX(684), TX(9)}; invoke(t15886, NM(920), SITE(10191), t15887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15888 = S37_13178; ({ const Value t15889[] = {({ const Value t15890 = b_13183; ({ const Value t15891[] = {add(get(S37_13178, NM(7), SITE(10192)), Value(1.2)), get(S37_13178, NM(108), SITE(10193))}; invoke(t15890, NM(918), SITE(10194), t15891, uint32_t(2)); }); }), ({ const Value t15892 = a2_13180; ({ const Value t15893[] = {({ const Value t15894 = S37_13178; ({ const Value t15895[] = {TX(866), TX(1010), TX(1011)}; invoke(t15894, NM(919), SITE(10195), t15895, uint32_t(3)); }); }), Value(7.0)}; invoke(t15892, NM(922), SITE(10196), t15893, uint32_t(2)); }); })}; invoke(t15888, NM(270), SITE(10197), t15889, uint32_t(2)); }); })});
(void)({ const double t15896 = (-1.0); set(b_13183, NM(114), Value(t15896), SITE(10198)); t15896; });
(void)(co_await Each{({ const Value t15897 = b_13183; ({ const Value t15898[] = {TX(470), Value(1.5)}; invoke(t15897, NM(922), SITE(10199), t15898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15899 = b_13183; ({ const Value t15900[] = {TX(180), Value(1.5)}; invoke(t15899, NM(922), SITE(10200), t15900, uint32_t(2)); }); })});
(void)({ const Value t15901 = S37_13178; ({ const Value t15902[] = {TX(951), Value((-24.0)), b_13183}; invoke(t15901, NM(902), SITE(10201), t15902, uint32_t(3)); }); });
(void)({ const Value t15903 = TX(840); set(b_13183, NM(57), t15903, SITE(10202)); t15903; });
(void)({ const Value t15904 = TX(1047); set(b_13183, NM(149), t15904, SITE(10203)); t15904; });
(void)(co_await Each{({ const Value t15905 = b_13183; ({ const Value t15906[] = {TX(675), ({ const Value t15907 = S37_13178; ({ const Value t15908[] = {Value(4.0), Value(8.0)}; invoke(t15907, NM(115), SITE(10204), t15908, uint32_t(2)); }); })}; invoke(t15905, NM(922), SITE(10205), t15906, uint32_t(2)); }); })});
(void)({ const Value t15909 = S37_13178; ({ const Value t15910[] = {({ const Value t15911 = b_13183; ({ const Value t15912[] = {Value(1.0)}; invoke(t15911, NM(924), SITE(10206), t15912, uint32_t(1)); }); })}; invoke(t15909, NM(317), SITE(10207), t15910, uint32_t(1)); }); });
}
} }
(void)({ const double t15913 = 0.0; set(a2_13180, NM(458), Value(t15913), SITE(10208)); t15913; });
(void)(co_await Each{({ const Value t15914 = a2_13180; ({ const Value t15915[] = {TX(730), Value(3.0)}; invoke(t15914, NM(922), SITE(10209), t15915, uint32_t(2)); }); })});
(void)({ const Value t15916 = c2_13179; ({ const Value t15917[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t15916, NM(21), SITE(10210), t15917, uint32_t(1)); }); });
(void)({ const bool t15918 = true; set(st4_13181, NM(928), Value(t15918), SITE(10211)); t15918; });
(void)(co_await Each{({ const Value t15919 = a2_13180; ({ const Value t15920[] = {Value((-1.0))}; invoke(t15919, NM(924), SITE(10212), t15920, uint32_t(1)); }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32509
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13231 = c.fn->held_()[0]; const Value i_13239 = c.fn->held_()[1]; const Value a2_13238 = c.fn->held_()[2]; const Value p_13236 = c.fn->held_()[3]; const Value d_13237 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t16267 = S37_13231; ({ const Value t16268[] = {({ double t16271 = (0.12 * num(i_13239)); add(Value(t16271), ({ const Value t16269 = S37_13231; ({ const Value t16270[] = {Value(0.0), Value(0.2)}; invoke(t16269, NM(115), SITE(10433), t16270, uint32_t(2)); }); })); })}; invoke(t16267, NM(856), SITE(10434), t16268, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16272 = a2_13238; ({ const Value t16273[] = {p_13236, d_13237}; invoke(t16272, NM(922), SITE(10435), t16273, uint32_t(2)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32981
Value w1138(const Call& c) { (void)c;     Value a2_13382 = c[0]; 
return Value(({ const double t17369 = 1.0; set(a2_13382, NM(114), Value(t17369), SITE(11137)); t17369; }));
}
// function 34315
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13749 = c[0]; 
Value a2_13750 = ({ const Value t20031 = S37_13749; ({ const Value t20032[] = {({ const Value t20033 = S37_13749; ({ const Value t20034[] = {TX(672), TX(718), TX(689)}; invoke(t20033, NM(919), SITE(12939), t20034, uint32_t(3)); }); }), TX(9)}; invoke(t20031, NM(920), SITE(12940), t20032, uint32_t(2)); }); });
(void)({ const Value t20035 = TX(151); set(a2_13750, NM(57), t20035, SITE(12941)); t20035; });
(void)(co_await Each{({ const Value t20036 = a2_13750; ({ const Value t20037[] = {get(S37_13749, NM(7), SITE(12942)), get(S37_13749, NM(108), SITE(12943))}; invoke(t20036, NM(918), SITE(12944), t20037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20038 = a2_13750; ({ const Value t20039[] = {TX(180), Value(2.0)}; invoke(t20038, NM(922), SITE(12945), t20039, uint32_t(2)); }); })});
(void)({ const Value t20040 = ({ 0.0; undefined; }); set(a2_13750, NM(57), t20040, SITE(12946)); t20040; });
Value c2_13751 = ({ const Value t20041 = S37_13749; ({ const Value t20042[] = {TX(1006), get(S37_13749, NM(7), SITE(12947)), add(get(S37_13749, NM(108), SITE(12948)), Value(0.04))}; invoke(t20041, NM(927), SITE(12949), t20042, uint32_t(3)); }); }); Value g_13752 = ({ const Value t20043 = S37_13749; ({ const Value t20044[] = {TX(1227), add(get(S37_13749, NM(7), SITE(12950)), Value(1.0)), get(S37_13749, NM(108), SITE(12951))}; invoke(t20043, NM(927), SITE(12952), t20044, uint32_t(3)); }); }); Value k_13753 = ({ const Value t20045 = S37_13749; ({ const Value t20046[] = {TX(763), add(get(S37_13749, NM(7), SITE(12953)), Value(1.0)), Value((num(get(S37_13749, NM(108), SITE(12954))) - 0.04)), made(SHAPE(231), {Value(0.8), Value(0.16)})}; invoke(t20045, NM(927), SITE(12955), t20046, uint32_t(4)); }); });
(void)({ const double t20047 = 1.0; set(a2_13750, NM(114), Value(t20047), SITE(12956)); t20047; });
(void)({ const Value t20048 = TX(866); set(a2_13750, NM(458), t20048, SITE(12957)); t20048; });
{ double i_13754 = 0.0;
for (; ({ double t20052 = i_13754; less(Value(t20052), ({ const Value t20050 = S37_13749; ({ const Value t20051[] = {Value(5.0), Value(7.0)}; invoke(t20050, NM(919), SITE(12958), t20051, uint32_t(2)); }); }), 0); }); (i_13754 = (i_13754 + 1.0))) {
(void)(co_await Each{({ const Value t20053 = a2_13750; ({ const Value t20054[] = {({ const Value t20055 = S37_13749; ({ const Value t20056[] = {TX(866), TX(1166), TX(1009), TX(866)}; invoke(t20055, NM(919), SITE(12959), t20056, uint32_t(4)); }); }), ({ const Value t20057 = S37_13749; ({ const Value t20058[] = {Value(5.0), Value(10.0)}; invoke(t20057, NM(115), SITE(12960), t20058, uint32_t(2)); }); }), made(SHAPE(107), {({ const Value t20059 = S37_13749; ({ const Value t20060[] = {TX(623), ({ 0.0; undefined; }), TX(676)}; invoke(t20059, NM(919), SITE(12961), t20060, uint32_t(3)); }); }), TX(1167)})}; invoke(t20053, NM(922), SITE(12962), t20054, uint32_t(3)); }); })});
} }
(void)({ const double t20061 = 0.0; set(a2_13750, NM(458), Value(t20061), SITE(12963)); t20061; });
(void)({ const bool t20062 = true; set(k_13753, NM(928), Value(t20062), SITE(12964)); t20062; });
(void)(co_await Each{({ const Value t20063 = a2_13750; ({ const Value t20064[] = {TX(180), Value(3.0)}; invoke(t20063, NM(922), SITE(12965), t20064, uint32_t(2)); }); })});
(void)({ const bool t20066 = ({ const bool t20065 = true; set(g_13752, NM(928), Value(t20065), SITE(12966)); t20065; }); set(c2_13751, NM(928), Value(t20066), SITE(12967)); t20066; });
(void)(co_await Each{({ const Value t20067 = a2_13750; ({ const Value t20068[] = {Value(1.0)}; invoke(t20067, NM(924), SITE(12968), t20068, uint32_t(1)); }); })});
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36470
static Sleeper g1408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14142 = c[0]; 
Value r_14143 = ({ const Value t22483 = S37_14142; ({ const Value t22484[] = {TX(1277), Value((num(element(get(S37_14142, NM(322), SITE(14518)), 0.0)) - 2.0)), get(S37_14142, NM(108), SITE(14519)), made(SHAPE(183), {Value(1.0)})}; invoke(t22483, NM(927), SITE(14520), t22484, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22485 = S37_14142; ({ const Value t22486[] = {r_14143, get(S37_14142, NM(7), SITE(14521)), Value(0.9)}; invoke(t22485, NM(969), SITE(14522), t22486, uint32_t(3)); }); })});
Box* t_14144 = box(Value(0.0));
(void)({ const Value t22487 = S37_14142; ({ const Value t22488[] = {({ const Value t22489 = Value(function(w1409, "", 0, {r_14143, Value(reinterpret_cast<uint64_t>(t_14144), 0), S37_14142}, 0)); call(t22489, undefined, nullptr, uint32_t(0)); })}; invoke(t22487, NM(317), SITE(14523), t22488, uint32_t(1)); }); });
Value a2_14145 = ({ const Value t22490 = S37_14142; ({ const Value t22491[] = {TX(679), TX(9)}; invoke(t22490, NM(920), SITE(14524), t22491, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22492 = a2_14145; ({ const Value t22493[] = {add(get(S37_14142, NM(7), SITE(14525)), Value(0.9)), get(S37_14142, NM(108), SITE(14526)), G.slow3_1137}; invoke(t22492, NM(918), SITE(14527), t22493, uint32_t(3)); }); })});
(void)({ const double t22494 = (-1.0); set(a2_14145, NM(114), Value(t22494), SITE(14528)); t22494; });
(void)(co_await Each{({ const Value t22495 = a2_14145; ({ const Value t22496[] = {TX(762), Value(2.5)}; invoke(t22495, NM(922), SITE(14529), t22496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22497 = a2_14145; ({ const Value t22498[] = {TX(1115), Value(5.0)}; invoke(t22497, NM(922), SITE(14530), t22498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22499 = a2_14145; ({ const Value t22500[] = {TX(988), Value(2.0)}; invoke(t22499, NM(922), SITE(14531), t22500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22501 = a2_14145; ({ const Value t22502[] = {TX(1147), Value(1.6)}; invoke(t22501, NM(922), SITE(14532), t22502, uint32_t(2)); }); })});
(void)({ const bool t22503 = true; set(r_14143, NM(470), Value(t22503), SITE(14533)); t22503; });
(void)(co_await Each{({ const Value t22504 = S37_14142; ({ const Value t22505[] = {({ const Value t22506 = S37_14142; ({ const Value t22507[] = {r_14143, add(element(get(S37_14142, NM(322), SITE(14534)), 1.0), Value(2.0)), Value(1.5)}; invoke(t22506, NM(969), SITE(14535), t22507, uint32_t(3)); }); }), ({ const Value t22508 = Value(function(w1410, "", 0, {a2_14145}, 0)); call(t22508, undefined, nullptr, uint32_t(0)); })}; invoke(t22504, NM(270), SITE(14536), t22505, uint32_t(2)); }); })});
(void)({ const bool t22509 = true; set(r_14143, NM(928), Value(t22509), SITE(14537)); t22509; });
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shadow 38073
Value f1485(Value K_14418, Value x_14419, Value y_14420, double w_14421) { Globals& G = *now_; 
if ((less(get(get(K_14418, NM(171), SITE(15182)), NM(262), SITE(15183)), Value(0.05), 1) && !truthy(get(K_14418, NM(872), SITE(15184))))) {
(void)({ Value t23446 = get(K_14418, NM(128), SITE(15185)); Value t23447 = ({ const Value t23445[] = {Value(1.1), Value((w_14421 * 0.09))}; call(G.max8_1163, undefined, t23445, uint32_t(2)); }); Value t23448 = Value(function(w1486, "", 1, {K_14418}, 2)); f71(t23446, x_14419, y_14420, w_14421, t23447, t23448, (0.28 * num(get(get(K_14418, NM(171), SITE(15186)), NM(262), SITE(15187))))); });
}
return undefined;
}
// function 38096
Value w1491(const Call& c) { (void)c;     Value e_14437 = c[0]; 
return ({ const Value t23567 = ({ const Value t23565 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_14437))))); ({ const Value t23566[] = {Value(16.0)}; invoke(t23565, NM(986), SITE(15306), t23566, uint32_t(1)); }); }); ({ const Value t23568[] = {Value(2.0), TX(10)}; invoke(t23567, NM(987), SITE(15307), t23568, uint32_t(2)); }); });
}
// tail3 39426
Value f1504(double T4_14573, Value q2_14501, Value c2_14495, double swing3_14522, Value run9_14509, bool moving_14508, Value o_14500) { 
if (truthy(get(q2_14501, NM(1002), SITE(15592)))) {
{
const Value t23872 = listOf(get(q2_14501, NM(1002), SITE(15593))); Value a2_14579 = element(t23872, 0.0); Value b_14580 = element(t23872, 1.0);
(void)({ const Value t23873 = c2_14495; invoke(t23873, NM(159), SITE(15594), nullptr, uint32_t(0)); });
(void)({ const Value t23874 = c2_14495; ({ const Value t23875[] = {a2_14579, b_14580}; invoke(t23874, NM(166), SITE(15595), t23875, uint32_t(2)); }); });
(void)({ const Value t23876 = c2_14495; ({ const Value t23877[] = {Value((num(a2_14579) - 0.1)), add(b_14580, Value(0.22)), Value((num(a2_14579) - 0.24)), add(b_14580, Value(0.1))}; invoke(t23876, NM(212), SITE(15596), t23877, uint32_t(4)); }); });
(void)({ const Value t23878 = c2_14495; ({ const Value t23879[] = {Value(((num(a2_14579) - 0.32) - (0.02 * swing3_14522))), Value((num(b_14580) - 0.32))}; invoke(t23878, NM(165), SITE(15597), t23879, uint32_t(2)); }); });
(void)({ const double t23880 = (0.045 + T4_14573); set(c2_14495, NM(162), Value(t23880), SITE(15598)); t23880; });
(void)({ const Value t23881 = c2_14495; invoke(t23881, NM(163), SITE(15599), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_14501, NM(122), SITE(15600)))) {
return undefined;
}
const Value t23882 = listOf(get(q2_14501, NM(122), SITE(15601))); Value X_14574 = element(t23882, 0.0); Value Y_14575 = element(t23882, 1.0); Value dx_14576 = element(t23882, 2.0); Value dy_14577 = element(t23882, 3.0); Value t_14578 = element(t23882, 4.0);
(void)({ const Value t23883 = c2_14495; invoke(t23883, NM(159), SITE(15602), nullptr, uint32_t(0)); });
(void)({ const Value t23884 = c2_14495; ({ const Value t23885[] = {X_14574, Y_14575}; invoke(t23884, NM(166), SITE(15603), t23885, uint32_t(2)); }); });
if (truthy(({ const Value t23887 = get(q2_14501, NM(635), SITE(15604)); !truthy(t23887) ? t23887 : ({ const Value t23886 = run9_14509; truthy(t23886) ? t23886 : Value((moving_14508 && !equal(get(o_14500, NM(1003), SITE(15605)), Value(false)))); }); }))) {
{
(void)({ const Value t23888 = c2_14495; ({ const Value t23889[] = {add(X_14574, Value((num(element(get(q2_14501, NM(635), SITE(15606)), 0.0)) * 0.6))), add(Y_14575, Value((num(element(get(q2_14501, NM(635), SITE(15607)), 1.0)) * 0.8)))}; invoke(t23888, NM(165), SITE(15608), t23889, uint32_t(2)); }); });
(void)({ const Value t23890 = c2_14495; ({ const Value t23891[] = {add(X_14574, element(get(q2_14501, NM(635), SITE(15609)), 0.0)), add(Y_14575, element(get(q2_14501, NM(635), SITE(15610)), 1.0))}; invoke(t23890, NM(165), SITE(15611), t23891, uint32_t(2)); }); });
}
} else {
if (truthy(run9_14509)) {
(void)({ const Value t23892 = c2_14495; ({ const Value t23893[] = {Value((num(X_14574) - (0.2 * num(get(q2_14501, NM(428), SITE(15612)))))), add(Y_14575, Value(0.06)), Value((num(X_14574) - (0.42 * num(get(q2_14501, NM(428), SITE(15613)))))), Value((num(Y_14575) - (0.14 * num(get(q2_14501, NM(428), SITE(15614))))))}; invoke(t23892, NM(212), SITE(15615), t23893, uint32_t(4)); }); });
} else {
(void)({ const Value t23894 = c2_14495; ({ const Value t23895[] = {add(X_14574, Value((num(dx_14576) * 1.2))), add(Y_14575, Value((num(dy_14577) * 0.4))), add(add(X_14574, dx_14576), Value(((swing3_14522 * 0.16) * std::fabs(num(dy_14577))))), add(Y_14575, dy_14577)}; invoke(t23894, NM(212), SITE(15616), t23895, uint32_t(4)); }); });
}
}
(void)({ const Value t23896 = add(t_14578, Value(T4_14573)); set(c2_14495, NM(162), t23896, SITE(15617)); t23896; });
(void)({ const Value t23897 = c2_14495; invoke(t23897, NM(163), SITE(15618), nullptr, uint32_t(0)); });
return undefined;
}
// f3 44195
Value f1571(double u_15190, double v_15191, Value x_15179, double c2_15186, double d_15187, Value y_15180) { 
return listed({Value((num(add(x_15179, Value((u_15190 * c2_15186)))) - (v_15191 * d_15187))), add(add(y_15180, Value((u_15190 * d_15187))), Value((v_15191 * c2_15186)))});
}
// shine3 45109
Value f1660(Value S37_15749, Value c2_15750, Value night11_15616, Value ctx_15563, Value tone3_15581) { Globals& G = *now_; 
if (equal(get(c2_15750, NM(193), SITE(17534)), night11_15616)) {
return get(c2_15750, NM(236), SITE(17535));
}
Value g_15751 = ({ const Value t26532 = ctx_15563; ({ Arr* t26533 = array(2); spread(t26533, get(c2_15750, NM(100), SITE(17536))); spread(t26533, get(c2_15750, NM(504), SITE(17537))); const Value t26533r = invoke(t26532, NM(265), SITE(17538), t26533->a, uint32_t(t26533->n)); keep(t26533); t26533r; }); }); Value l_15752 = ({ const Value t26539 = ({ Value t26535; t26535 = ({ const Value t26536 = element(G.STUFF_1299, S37_15749); if (t26536.none()) goto L26534; element(t26536, 0.0); }); L26534: t26535; }); truthy(t26539) ? t26539 : listed({({ const Value t26537[] = {S37_15749, TX(265), Value(0.18)}; call(G.mix5_1318, undefined, t26537, uint32_t(3)); }), S37_15749, ({ const Value t26538[] = {S37_15749, TX(1492), Value(0.45)}; call(G.mix5_1318, undefined, t26538, uint32_t(3)); })}); });
(void)({ const Value t26540 = l_15752; ({ const Value t26541[] = {Value(function(w1661, "", 2, {g_15751, l_15752, tone3_15581}, 2))}; invoke(t26540, NM(21), SITE(17539), t26541, uint32_t(1)); }); });
(void)({ const Value t26542 = night11_15616; set(c2_15750, NM(193), t26542, SITE(17540)); t26542; });
return ({ const Value t26543 = g_15751; set(c2_15750, NM(236), t26543, SITE(17541)); t26543; });
}
// f3 47356
Value w1711(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_16256 = c.fn->held_()[0]; const Value t1_16257 = c.fn->held_()[1]; const double W8_16240 = num(c.fn->held_()[2]); const Value size2_16259 = c.fn->held_()[3]; const Value q2_16255 = c.fn->held_()[4]; const Value wide4_16258 = c.fn->held_()[5]; const Value seed2_16236 = c.fn->held_()[6]; const Value ends4_16260 = c.fn->held_()[7]; const Value p_16238 = c.fn->held_()[8];  Value x_16261 = c[0]; Value y_16262 = c[1]; 
double t_16263 = Jmax(0.02, num(({ const Value t27926[] = {t0_16256, t1_16257, y_16262}; call(G.mix3_223, undefined, t27926, uint32_t(3)); }))); double Z6_16264 = (1.0 / t_16263); double u_16265 = (((num(x_16261) / W8_16240) * 2.0) - 1.0); Value lod_16266 = ({ const Value t27927[] = {Value((t_16263 * num(size2_16259))), Value(0.05), Value(0.2)}; call(G.ease_225, undefined, t27927, uint32_t(3)); });
(void)({ const Value t27928[] = {Value((((u_16265 * num(wide4_16258)) * Z6_16264) * num(size2_16259))), Value((Z6_16264 * num(size2_16259))), lod_16266}; call(q2_16255, undefined, t27928, uint32_t(3)); });
double U2_16267 = std::fabs(u_16265); double e_16268 = ({ double t27942 = ({ double t27939 = (1.0 - num(({ const Value t27929[] = {Value(({ double t27936 = (U2_16267 + (0.22 * num(({ const Value t27930[] = {Value(({ double t27931 = (num(x_16261) * 0.16); (t27931 + (num(seed2_16236) * 0.137)); })), Value(((num(y_16262) * 0.22) + 0.5))}; call(G.fb_1378, undefined, t27930, uint32_t(2)); })))); (t27936 + ((U2_16267 > 0.3) ? ({ double t27935 = (0.34 * num(({ const Value t27932[] = {Value(U2_16267), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t27932, uint32_t(3)); }))); (t27935 * num(({ const Value t27933[] = {Value(({ double t27934 = (num(x_16261) * 0.5); (t27934 + (num(seed2_16236) * 0.071)); })), Value(((num(y_16262) * 2.6) + (0.4 * u_16265)))}; call(G.fb_1378, undefined, t27933, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_16260) * 3.0))), Value(0.97)}; call(G.ease_225, undefined, t27929, uint32_t(3)); }))); (t27939 * num(({ const Value t27937[] = {y_16262, Value((-0.02)), ({ const Value t27938 = get(p_16238, NM(450), SITE(18311)); !t27938.none() ? t27938 : Value(0.22); })}; call(G.ease_225, undefined, t27937, uint32_t(3)); }))); }); (t27942 * (1.0 - num(({ const Value t27940[] = {y_16262, ({ const Value t27941 = get(p_16238, NM(428), SITE(18312)); !t27941.none() ? t27941 : Value(0.86); }), Value(1.02)}; call(G.ease_225, undefined, t27940, uint32_t(3)); })))); });
(void)(G.A_1380 = Value((num(({ const Value t27943[] = {Value(({ double t27944 = (num(G.A_1380) * ((1.25 * e_16268) - (0.25 * (1.0 - e_16268)))); (t27944 - ((0.35 * (1.0 - e_16268)) * (1.0 - num(G.A_1380)))); }))}; call(G.clamp4_222, undefined, t27943, uint32_t(1)); })) * Jmin(1.0, (e_16268 * 4.0)))));
return undefined;
}
// Y02 52324
Value f1790(Value X_17169, Value PY_17137, Value world_17138, Value z_17142) { 
return ({ const Value t29895[] = {({ const Value t29896 = world_17138; ({ const Value t29897[] = {X_17169}; invoke(t29896, NM(40), SITE(19432), t29897, uint32_t(1)); }); }), z_17142}; call(PY_17137, undefined, t29895, uint32_t(2)); });
}
// blob3 52477
Value f1813(Value s2_17294, double dx_17295, double dy_17296, double k_17297, Value m3_17143, Value c2_17132, Value PX_17136, Value z_17142, Value PY_17137, Value world_17138) { Globals& G = *now_; 
const Value t29998 = listOf(s2_17294); Value X_17298 = element(t29998, 0.0); Value v_17299 = element(t29998, 1.0); Value r_17300 = element(t29998, 2.0); Value i_17301 = element(t29998, 3.0); const Value t29999 = listOf(f1808(X_17298, v_17299, PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17302 = element(t29999, 0.0); Value y_17303 = element(t29999, 1.0); double n3_17304 = 6.0; double R3_17305 = ((num(r_17300) * num(m3_17143)) * k_17297);
{ double e_17306 = 0.0;
for (; (e_17306 <= n3_17304); (e_17306 = (e_17306 + 1.0))) {
{
Value w_17307 = ({ double t30003 = ({ double t30001 = (e_17306 / n3_17304); (t30001 * G.TAU30_1593); }); add(Value(t30003), ({ const Value t30002[] = {i_17301, Value(5.0)}; call(G.hash_226, undefined, t30002, uint32_t(2)); })); }); double l_17308 = (R3_17305 * (0.82 + (0.3 * num(({ const Value t30004[] = {i_17301, Value(Jmod(e_17306, n3_17304))}; call(G.hash_226, undefined, t30004, uint32_t(2)); }))))); Value px3_17309 = add(add(x_17302, Value((dx_17295 * num(m3_17143)))), Value(((std::cos(num(w_17307)) * l_17308) * 1.25))); Value py2_17310 = add(add(y_17303, Value((dy_17296 * num(m3_17143)))), Value(((std::sin(num(w_17307)) * l_17308) * 0.82)));
if (truthy(e_17306)) { (void)({ const Value t30005 = c2_17132; ({ const Value t30006[] = {px3_17309, py2_17310}; invoke(t30005, NM(165), SITE(19456), t30006, uint32_t(2)); }); });
 } else { (void)({ const Value t30007 = c2_17132; ({ const Value t30008[] = {px3_17309, py2_17310}; invoke(t30007, NM(166), SITE(19457), t30008, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 52646
Value w1828(const Call& c) { (void)c;   const Value c2_17363 = c.fn->held_()[0];  Value p_17462 = c[0]; Value x_17463 = c[1]; Value y_17464 = c[2]; Value k_17465 = c[3]; 
if (equal(get(p_17462, NM(135), SITE(19575)), TX(1743))) {
(void)f1826(p_17462, x_17463, y_17464, k_17465, (0.05 * num(k_17465)), 1.0, c2_17363);
}
return undefined;
}
// p 55929
Value f2000(double d_19072, Value z_19073, Value H6_19074, Box* PX_18609, Value X_19066, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(add(X_19066, Value(d_19072)), z_19073, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(H6_19074, z_19073, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// see3 56533
Value f2047(Value T5_19457) { Globals& G = *now_; 
return ({ const Value t35022[] = {Value(((num(T5_19457) - 28.0) / 22.0))}; call(G.clamp4_222, undefined, t35022, uint32_t(1)); });
}
// fits3 57168
bool f2080(double X_19733, Value z_19734, Value what_19735, bool far7_19736, Value RR_19737, Value world_18575, Box* land_18591, Value rill_18653, Box* seaNow_18697) { 
return (!truthy(({ const Value t35897 = ({ const bool t35889 = less(z_19734, Value(45.0), 1); !t35889 ? Value(t35889) : (truthy(({ Value t35886; t35886 = ({ const Value t35887 = get(get(world_18575, NM(78), SITE(23025)), NM(1429), SITE(23026)); if (t35887.none()) goto L35885; ({ const Value t35888[] = {what_19735}; invoke(t35887, NM(57), SITE(23027), t35888, uint32_t(1)); }); }); L35885: t35886; })) ? Value(({ Value t35862 = ({ const Value t35859 = land_18591->v; ({ const Value t35860[] = {Value(X_19733), z_19734}; invoke(t35859, NM(53), SITE(23015), t35860, uint32_t(2)); }); }); less(t35862, Value((num(({ const Value t35861 = rill_18653; truthy(t35861) ? t35861 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t35882; t35882 = ({ const Value t35883 = get(get(world_18575, NM(78), SITE(23022)), NM(1428), SITE(23023)); if (t35883.none()) goto L35881; ({ const Value t35884[] = {what_19735}; invoke(t35883, NM(57), SITE(23024), t35884, uint32_t(1)); }); }); L35881: t35882; })) ? Value(({ Value t35866 = ({ const Value t35863 = land_18591->v; ({ const Value t35864[] = {Value(X_19733), z_19734}; invoke(t35863, NM(53), SITE(23016), t35864, uint32_t(2)); }); }); less(t35866, add(({ const Value t35865 = rill_18653; truthy(t35865) ? t35865 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t35880 = ({ const Value t35877 = ({ const Value t35874 = ({ const Value t35869 = seaNow_18697->v; !truthy(t35869) ? t35869 : Value(less(({ const Value t35867 = land_18591->v; ({ const Value t35868[] = {Value(X_19733), z_19734}; invoke(t35867, NM(53), SITE(23017), t35868, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t35874) ? t35874 : ({ const Value t35873 = rill_18653; !truthy(t35873) ? t35873 : Value(({ Value t35872 = ({ const Value t35870 = land_18591->v; ({ const Value t35871[] = {Value(X_19733), z_19734}; invoke(t35870, NM(53), SITE(23018), t35871, uint32_t(2)); }); }); less(t35872, add(rill_18653, Value(1.0)), 0); })); }); }); truthy(t35877) ? t35877 : Value(less(({ const Value t35875 = land_18591->v; ({ const Value t35876[] = {Value(X_19733), z_19734}; invoke(t35875, NM(306), SITE(23019), t35876, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t35880) ? t35880 : ({ const Value t35878 = get(land_18591->v, NM(334), SITE(23020)); ({ const Value t35879[] = {Value(X_19733), z_19734}; invoke(t35878, NM(488), SITE(23021), t35879, uint32_t(2)); }); }); }))); }); truthy(t35897) ? t35897 : ({ const Value t35896 = get(RR_19737, NM(63), SITE(23028)); !truthy(t35896) ? t35896 : Value((truthy(({ const Value t35894 = what_19735; ({ const Value t35895[] = {TX(201)}; invoke(t35894, NM(354), SITE(23031), t35895, uint32_t(1)); }); })) ? less(({ const Value t35890 = land_18591->v; ({ const Value t35891[] = {Value(X_19733)}; invoke(t35890, NM(63), SITE(23029), t35891, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_19735, TX(1790)) && less(({ const Value t35892 = land_18591->v; ({ const Value t35893[] = {Value(X_19733)}; invoke(t35892, NM(63), SITE(23030), t35893, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_19734, Value(52.0), 1) && far7_19736) && !truthy(({ Value t35899; t35899 = ({ const Value t35900 = get(get(world_18575, NM(78), SITE(23032)), NM(1429), SITE(23033)); if (t35900.none()) goto L35898; ({ const Value t35901[] = {what_19735}; invoke(t35900, NM(57), SITE(23034), t35901, uint32_t(1)); }); }); L35898: t35899; }))) && f2079(X_19733, z_19734, world_18575, land_18591)));
}
// go4 55074
Value f2250(Value K_20785, Value paint4_20782, Value mk_20783) { 
return ({ const Value t38597[] = {K_20785, ({ Value t38599; t38599 = ({ const Value t38600 = mk_20783; if (t38600.none()) goto L38598; ({ const Value t38601[] = {K_20785}; call(t38600, undefined, t38601, uint32_t(1)); }); }); L38598: t38599; })}; call(paint4_20782, undefined, t38597, uint32_t(2)); });
}
// seaAt 55083
bool f2254(Value X_20795, Box* land_18591, Value world_18575, Box* RG_18587) { 
if (f2253(X_20795, world_18575, RG_18587)) {
return true;
}
for (Walk t38615(({ const Value t38620 = ({ Value t38618; t38618 = ({ const Value t38619 = get(land_18591->v, NM(1350), SITE(24620)); if (t38619.none()) goto L38617; get(t38619, NM(1306), SITE(24621)); }); L38617: t38618; }); truthy(t38620) ? t38620 : Value(array()); })); t38615.next();) { const Value t38616 = listOf(t38615.now()); Value a2_20796 = element(t38616, 0.0); Value b_20797 = element(t38616, 1.0);
if ((less(X_20795, a2_20796, 3) && less(X_20795, b_20797, 2))) {
return true;
}
}
return false;
}
Value w2254(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2254(c[0], land_18591, world_18575, RG_18587)); }
// function 55554
Value w2275(const Call& c) { (void)c;     Value i_20904 = c[0]; 
return Value(less(get(i_20904, NM(108), SITE(24765)), Value(45.0), 1));
}
// flood2 58977
Value f2327(Value X_21164, Value z_21165, Value dir_21166, double E2_21167, Value reach7_21168, Value hi_21169, double gap3_21170, Box* dz_18586, Box* f3_18594, Box* PX_18609, Box* PY_18610, Value world_18575, Box* right_18608, Value box10_18574, Value pools4_18837, Box* c2_18573, Box* yh_18606, Box* white2_18624, Box* L3_18630, Box* carX_18604, Box* RG_18587, Box* here3_18601, Value edge5_18788, Value A3_18712, Value back5_18789, Value N__18713, Box* bot_18607, Box* s2_18596, Box* H0_18603, Box* ra_18625, Box* rt_18627, Box* rb_18626, double M7_18709, Box* X02_18707, double dX_18706, Value P14_18710) { Globals& G = *now_; if (missing(hi_21169)) hi_21169 = Value(0.0); if (missing(gap3_21170)) gap3_21170 = 0.55; 
Value Z6_21171 = add(z_21165, dz_18586->v); double m3_21172 = (num(f3_18594->v) / num(Z6_21171)); Value x_21173 = f2216(X_21164, z_21165, carX_18604, s2_18596, f3_18594, dz_18586); double y_21174 = f2217(({ const Value t38976 = world_18575; ({ const Value t38977[] = {X_21164}; invoke(t38976, NM(40), SITE(24837), t38977, uint32_t(1)); }); }), z_21165, yh_18606, H0_18603, f3_18594, dz_18586);
if (((E2_21167 < 0.02) || (less(dir_21166, Value(0.0), 1) ? (less(x_21173, right_18608->v, 1) || less(x_21173, Value(({ Value t38978 = get(box10_18574, NM(7), SITE(24838)); (num(t38978) - ((num(reach7_21168) * m3_21172) * 1.2)); })), 0)) : (less(x_21173, get(box10_18574, NM(7), SITE(24839)), 0) || less(x_21173, add(right_18608->v, Value(((num(reach7_21168) * m3_21172) * 1.2))), 1))))) {
return undefined;
}
Value mid5_21175 = add(X_21164, Value(((num(dir_21166) * num(reach7_21168)) * 0.3))); Value had_21176 = ({ const Value t38979 = pools4_18837; ({ const Value t38980[] = {Value(function(w2328, "", 2, {mid5_21175, reach7_21168}, 2)), Value(0.0)}; invoke(t38979, NM(498), SITE(24840), t38980, uint32_t(2)); }); });
(void)({ const Value t38981 = pools4_18837; ({ const Value t38982[] = {listed({mid5_21175, reach7_21168, Value(E2_21167)})}; invoke(t38981, NM(2), SITE(24841), t38982, uint32_t(1)); }); });
Value dodge_21177 = call(G.dodges_1757, undefined, nullptr, uint32_t(0)); double top2_21178 = 5.0; double steps3_21179 = (truthy(({ const Value t38983 = dodge_21177; !truthy(t38983) ? t38983 : Value(!equal(get(c2_18573->v, NM(312), SITE(24842)), Value(true))); })) ? 0.0 : 3.0); Value near__21180 = f2260(X_21164, world_18575); double tall2_21181 = Jmax(0.8, ((y_21174 - num(yh_18606->v)) / m3_21172)); Value T5_21182 = ({ const Value t38984[] = {made(SHAPE(411), {Z6_21171, Value(tall2_21181), f3_18594->v, dir_21166, hi_21169, reach7_21168, Value(gap3_21170), listed({Value((num((less(near__21180, Value(90.0), 0) ? near__21180 : Value((num(z_21165) - 2.0)))) - num(z_21165))), Value((num(f2259(X_21164, world_18575)) - num(z_21165)))}), Value(((less(f2221(TX(1594), RG_18587, ra_18625, rt_18627, rb_18626), Value(0.4), 1) || less(white2_18624->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_21179), get(L3_18630->v, NM(619), SITE(24843)), Value(top2_21178)})}; call(G.patch_6013, undefined, t38984, uint32_t(1)); });
if (!truthy(T5_21182)) {
return undefined;
}
Value k2_21183 = ({ const Value t38985[] = {Value(((E2_21167 / num(add(Value(1.0), had_21176))) / top2_21178))}; call(G.clamp4_222, undefined, t38985, uint32_t(1)); }); double up6_21184 = (({ double t38990 = f2217(({ const Value t38986 = world_18575; ({ const Value t38987[] = {add(X_21164, Value((num(dir_21166) * 25.0)))}; invoke(t38986, NM(40), SITE(24844), t38987, uint32_t(1)); }); }), z_21165, yh_18606, H0_18603, f3_18594, dz_18586); (t38990 - f2217(({ const Value t38988 = world_18575; ({ const Value t38989[] = {X_21164}; invoke(t38988, NM(40), SITE(24845), t38989, uint32_t(1)); }); }), z_21165, yh_18606, H0_18603, f3_18594, dz_18586)); }) / (25.0 * m3_21172)); double lean5_21185 = ((num(x_21173) - num(carX_18604->v)) / (tall2_21181 * m3_21172));

(void)({ const Value t38991 = c2_18573->v; invoke(t38991, NM(31), SITE(24846), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_18587->v, get(here3_18601->v, NM(376), SITE(24847))), NM(127), SITE(24848)))) {
{
(void)({ const Value t38992 = c2_18573->v; invoke(t38992, NM(159), SITE(24849), nullptr, uint32_t(0)); });
(void)f2299(A3_18712, undefined, M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)f2300(N__18713, undefined, M7_18709, c2_18573, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
(void)({ const Value t38993 = c2_18573->v; invoke(t38993, NM(290), SITE(24850), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_18573->v, NM(312), SITE(24851)), Value(true))) {
{
(void)({ const Value t38994 = TX(1866); set(c2_18573->v, NM(220), t38994, SITE(24852)); t38994; });
(void)({ Value t38996 = c2_18573->v; ({ const double t38995 = ((Jpow((1.0 + (num(k2_21183) * top2_21178)), (1.0 / steps3_21179)) - 1.0) / (Jpow((1.0 + top2_21178), (1.0 / steps3_21179)) - 1.0)); set(t38996, NM(45), Value(t38995), SITE(24853)); t38995; }); });
(void)f2329(c2_18573->v, dir_21166, up6_21184, lean5_21185, x_21173, y_21174);
{ double i_21203 = 0.0;
for (; (i_21203 < steps3_21179); (i_21203 = (i_21203 + 1.0))) {
(void)({ const Value t38998 = c2_18573->v; ({ const Value t38999[] = {get(T5_21182, NM(631), SITE(24854)), get(T5_21182, NM(222), SITE(24855)), get(T5_21182, NM(224), SITE(24856)), Value(({ Value t39000 = get(T5_21182, NM(223), SITE(24857)); (num(t39000) - num(get(T5_21182, NM(222), SITE(24858)))); })), Value(({ Value t39001 = get(T5_21182, NM(225), SITE(24859)); (num(t39001) - num(get(T5_21182, NM(224), SITE(24860)))); }))}; invoke(t38998, NM(46), SITE(24861), t38999, uint32_t(5)); }); });
} }
(void)({ const Value t39002 = c2_18573->v; invoke(t39002, NM(38), SITE(24862), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_21177)) {
{
(void)({ const Value t39003 = TX(1867); set(c2_18573->v, NM(220), t39003, SITE(24863)); t39003; });
(void)({ const Value t39004 = k2_21183; set(c2_18573->v, NM(45), t39004, SITE(24864)); t39004; });
(void)f2329(c2_18573->v, dir_21166, up6_21184, lean5_21185, x_21173, y_21174);
(void)({ const Value t39005 = c2_18573->v; ({ const Value t39006[] = {get(T5_21182, NM(631), SITE(24865)), get(T5_21182, NM(222), SITE(24866)), get(T5_21182, NM(224), SITE(24867)), Value(({ Value t39007 = get(T5_21182, NM(223), SITE(24868)); (num(t39007) - num(get(T5_21182, NM(222), SITE(24869)))); })), Value(({ Value t39008 = get(T5_21182, NM(225), SITE(24870)); (num(t39008) - num(get(T5_21182, NM(224), SITE(24871)))); }))}; invoke(t39005, NM(46), SITE(24872), t39006, uint32_t(5)); }); });
(void)({ const Value t39009 = c2_18573->v; invoke(t39009, NM(38), SITE(24873), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_18573->v, NM(1498), SITE(24874))) || !truthy(get(c2_18573->v, NM(215), SITE(24875))))) {
{
(void)({ const Value t39010 = c2_18573->v; invoke(t39010, NM(38), SITE(24876), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_21187 = ({ const Value t39011 = c2_18573->v; invoke(t39011, NM(215), SITE(24877), nullptr, uint32_t(0)); }); Value xs_21188 = ({ const Value t39012 = listed({get(T5_21182, NM(222), SITE(24878)), get(T5_21182, NM(223), SITE(24879))}); ({ const Value t39013[] = {Value(function(w2330, "", 1, {T5_21182, x_21173, dir_21166, Value(lean5_21185)}, 2))}; invoke(t39012, NM(472), SITE(24880), t39013, uint32_t(1)); }); }); Value ys_21189 = ({ const Value t39014 = listed({get(T5_21182, NM(222), SITE(24881)), get(T5_21182, NM(223), SITE(24882))}); ({ const Value t39015[] = {Value(function(w2332, "", 1, {T5_21182, Value(y_21174), Value(up6_21184)}, 2))}; invoke(t39014, NM(472), SITE(24883), t39015, uint32_t(1)); }); }); double x02_21190 = std::floor(num(({ double t39020 = ({ Value t39019 = get(M_2_21187, NM(95), SITE(24884)); (num(t39019) * ({ Value t39018 = get(box10_18574, NM(7), SITE(24885)); Jmax(num(t39018), num(({ const Value t39016 = global(NM(14), SITE(24886)); ({ Arr* t39017 = array(1); spread(t39017, xs_21188); const Value t39017r = invoke(t39016, NM(287), SITE(24887), t39017->a, uint32_t(t39017->n)); keep(t39017); t39017r; }); }))); })); }); add(Value(t39020), get(M_2_21187, NM(216), SITE(24888))); }))); double x2_21191 = std::ceil(num(({ double t39024 = ({ Value t39023 = get(M_2_21187, NM(95), SITE(24889)); (num(t39023) * Jmin(num(right_18608->v), num(({ const Value t39021 = global(NM(14), SITE(24890)); ({ Arr* t39022 = array(1); spread(t39022, xs_21188); const Value t39022r = invoke(t39021, NM(288), SITE(24891), t39022->a, uint32_t(t39022->n)); keep(t39022); t39022r; }); })))); }); add(Value(t39024), get(M_2_21187, NM(216), SITE(24892))); }))); double y02_21192 = std::floor(num(({ double t39029 = ({ Value t39028 = get(M_2_21187, NM(217), SITE(24893)); (num(t39028) * ({ Value t39027 = get(box10_18574, NM(8), SITE(24894)); Jmax(num(t39027), num(({ const Value t39025 = global(NM(14), SITE(24895)); ({ Arr* t39026 = array(1); spread(t39026, ys_21189); const Value t39026r = invoke(t39025, NM(287), SITE(24896), t39026->a, uint32_t(t39026->n)); keep(t39026); t39026r; }); }))); })); }); add(Value(t39029), get(M_2_21187, NM(181), SITE(24897))); }))); double y2_21193 = std::ceil(num(({ double t39033 = ({ Value t39032 = get(M_2_21187, NM(217), SITE(24898)); (num(t39032) * Jmin(num(bot_18607->v), num(({ const Value t39030 = global(NM(14), SITE(24899)); ({ Arr* t39031 = array(1); spread(t39031, ys_21189); const Value t39031r = invoke(t39030, NM(288), SITE(24900), t39031->a, uint32_t(t39031->n)); keep(t39031); t39031r; }); })))); }); add(Value(t39033), get(M_2_21187, NM(181), SITE(24901))); }))); double w0_21194 = (x2_21191 - x02_21190); double h0_21195 = (y2_21193 - y02_21192);
if (((w0_21194 < 2.0) || (h0_21195 < 2.0))) {
{
(void)({ const Value t39034 = c2_18573->v; invoke(t39034, NM(38), SITE(24902), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t39035 = G.pool__1755; if (t39035.none()) { t39035 = ({ const Value t39036 = global(NM(5), SITE(24903)); ({ const Value t39037[] = {TX(18)}; invoke(t39036, NM(39), SITE(24904), t39037, uint32_t(1)); }); }); G.pool__1755 = t39035; } t39035; });
if ((less(get(G.pool__1755, NM(27), SITE(24905)), Value(w0_21194), 0) || less(get(G.pool__1755, NM(40), SITE(24906)), Value(h0_21195), 0))) {
{
(void)({ Value t39039 = G.pool__1755; ({ const double t39038 = Jmax(num(get(G.pool__1755, NM(27), SITE(24907))), w0_21194); set(t39039, NM(27), Value(t39038), SITE(24908)); t39038; }); });
(void)({ Value t39041 = G.pool__1755; ({ const double t39040 = Jmax(num(get(G.pool__1755, NM(40), SITE(24909))), h0_21195); set(t39041, NM(40), Value(t39040), SITE(24910)); t39040; }); });
}
}
Value p_21196 = ({ const Value t39042 = G.pool__1755; ({ const Value t39043[] = {TX(19)}; invoke(t39042, NM(41), SITE(24911), t39043, uint32_t(1)); }); });
(void)({ const Value t39044 = c2_18573->v; ({ const Value t39045[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39044, NM(1039), SITE(24912), t39045, uint32_t(6)); }); });
(void)({ const Value t39046 = TX(296); set(c2_18573->v, NM(220), t39046, SITE(24913)); t39046; });
double part__21197 = ((Jpow((1.0 + (num(k2_21183) * top2_21178)), (1.0 / steps3_21179)) - 1.0) / (Jpow((1.0 + top2_21178), (1.0 / steps3_21179)) - 1.0));
{ double i_21208 = 0.0;
for (; (i_21208 < steps3_21179); (i_21208 = (i_21208 + 1.0))) {
{
(void)({ const Value t39048 = p_21196; ({ const Value t39049[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t39048, NM(1039), SITE(24914), t39049, uint32_t(6)); }); });
(void)({ const Value t39050 = TX(97); set(p_21196, NM(220), t39050, SITE(24915)); t39050; });
(void)({ const Value t39051 = p_21196; ({ const Value t39052[] = {get(c2_18573->v, NM(1498), SITE(24916)), Value(x02_21190), Value(y02_21192), Value(w0_21194), Value(h0_21195), Value(0.0), Value(0.0), Value(w0_21194), Value(h0_21195)}; invoke(t39051, NM(46), SITE(24917), t39052, uint32_t(9)); }); });
(void)({ const Value t39053 = TX(1868); set(p_21196, NM(220), t39053, SITE(24918)); t39053; });
(void)({ const Value t39054 = p_21196; ({ const Value t39055[] = {get(M_2_21187, NM(95), SITE(24919)), get(M_2_21187, NM(96), SITE(24920)), get(M_2_21187, NM(128), SITE(24921)), get(M_2_21187, NM(217), SITE(24922)), Value((num(get(M_2_21187, NM(216), SITE(24923))) - x02_21190)), Value((num(get(M_2_21187, NM(181), SITE(24924))) - y02_21192))}; invoke(t39054, NM(1039), SITE(24925), t39055, uint32_t(6)); }); });
(void)f2329(p_21196, dir_21166, up6_21184, lean5_21185, x_21173, y_21174);
(void)({ const Value t39056 = p_21196; ({ const Value t39057[] = {get(T5_21182, NM(631), SITE(24926)), get(T5_21182, NM(222), SITE(24927)), get(T5_21182, NM(224), SITE(24928)), Value(({ Value t39058 = get(T5_21182, NM(223), SITE(24929)); (num(t39058) - num(get(T5_21182, NM(222), SITE(24930)))); })), Value(({ Value t39059 = get(T5_21182, NM(225), SITE(24931)); (num(t39059) - num(get(T5_21182, NM(224), SITE(24932)))); }))}; invoke(t39056, NM(46), SITE(24933), t39057, uint32_t(5)); }); });
(void)({ const Value t39060 = TX(1869); set(p_21196, NM(220), t39060, SITE(24934)); t39060; });
(void)({ const Value t39061 = TX(1357); set(p_21196, NM(25), t39061, SITE(24935)); t39061; });
(void)({ const Value t39062 = p_21196; ({ const Value t39063[] = {add(get(T5_21182, NM(222), SITE(24936)), Value(2.0)), add(get(T5_21182, NM(224), SITE(24937)), Value(2.0)), Value((({ Value t39064 = get(T5_21182, NM(223), SITE(24938)); (num(t39064) - num(get(T5_21182, NM(222), SITE(24939)))); }) - 4.0)), Value((({ Value t39065 = get(T5_21182, NM(225), SITE(24940)); (num(t39065) - num(get(T5_21182, NM(224), SITE(24941)))); }) - 4.0))}; invoke(t39062, NM(44), SITE(24942), t39063, uint32_t(4)); }); });
(void)({ const double t39066 = part__21197; set(c2_18573->v, NM(45), Value(t39066), SITE(24943)); t39066; });
(void)({ const Value t39067 = c2_18573->v; ({ const Value t39068[] = {G.pool__1755, Value(0.0), Value(0.0), Value(w0_21194), Value(h0_21195), Value(x02_21190), Value(y02_21192), Value(w0_21194), Value(h0_21195)}; invoke(t39067, NM(46), SITE(24944), t39068, uint32_t(9)); }); });
}
} }
(void)({ const Value t39069 = c2_18573->v; invoke(t39069, NM(38), SITE(24945), nullptr, uint32_t(0)); });
return undefined;
}
// function 59160
Value w2355(const Call& c) { (void)c;   const Value marks5_21264 = c.fn->held_()[0]; const double per_21259 = num(c.fn->held_()[1]);  Value q2_21335 = c[0]; 
return ({ const Value t39362 = get(q2_21335, NM(1503), SITE(25211)); !truthy(t39362) ? t39362 : Value(f2345(q2_21335, marks5_21264, per_21259)); });
}
// function 60269
Value w2368(const Call& c) { (void)c;   const Value R3_21369 = c.fn->held_()[0]; Box* u_21389 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_21366 = c.fn->held_()[2]; const Value K_21363 = c.fn->held_()[3];  Value z_21390 = c[0]; Value n3_21391 = c[1]; 
Value X_21392 = ({ Value t39576 = ({ const Value t39571 = R3_21369; ({ const Value t39572[] = {z_21390}; invoke(t39571, NM(83), SITE(25334), t39572, uint32_t(1)); }); }); add(t39576, Value((({ Value t39575 = u_21389->v; (num(t39575) * num(({ const Value t39573 = R3_21369; ({ const Value t39574[] = {z_21390}; invoke(t39573, NM(4), SITE(25335), t39574, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t39577 = c2_21366; const Value t39578 = element(t39577, (truthy(n3_21391) ? TX(102) : TX(103))); ({ const Value t39579[] = {({ const Value t39580 = K_21363; ({ const Value t39581[] = {X_21392, z_21390}; invoke(t39580, NM(296), SITE(25336), t39581, uint32_t(2)); }); }), ({ const Value t39582 = K_21363; ({ const Value t39583[] = {({ const Value t39584 = get(K_21363, NM(78), SITE(25337)); ({ const Value t39585[] = {X_21392, z_21390}; invoke(t39584, NM(53), SITE(25338), t39585, uint32_t(2)); }); }), z_21390}; invoke(t39582, NM(297), SITE(25339), t39583, uint32_t(2)); }); })}; call(t39578, t39577, t39579, uint32_t(2)); }); });
return undefined;
}
// all6 62599
Value f2433(double d_21819, Value c2_21801, Value top2_21811, Value low9_21812) { if (missing(d_21819)) d_21819 = 0.0; 
(void)({ const Value t40359 = c2_21801; invoke(t40359, NM(159), SITE(25870), nullptr, uint32_t(0)); });
(void)({ const Value t40360 = top2_21811; ({ const Value t40361[] = {Value(function(w2434, "", 2, {c2_21801, Value(d_21819)}, 2))}; invoke(t40360, NM(21), SITE(25871), t40361, uint32_t(1)); }); });
{ double i_21822 = (num(lengthOf(low9_21812, SITE(25872))) - 1.0);
for (; (i_21822 >= 0.0); (i_21822 = (i_21822 - 1.0))) {
(void)({ const Value t40363 = c2_21801; ({ const Value t40364[] = {element(element(low9_21812, i_21822), 0.0), element(element(low9_21812, i_21822), 1.0)}; invoke(t40363, NM(165), SITE(25873), t40364, uint32_t(2)); }); });
} }
(void)({ const Value t40365 = c2_21801; invoke(t40365, NM(164), SITE(25874), nullptr, uint32_t(0)); });
return undefined;
}
// googie 62643
Value f2437(Value K_21835, Value P14_21836, double a2_21837, Value o_21838) { Globals& G = *now_; 
const Value t40375 = K_21835; needObject(t40375); Value c2_21839 = get(t40375, NM(128), SITE(25875)); Value L3_21840 = get(t40375, NM(171), SITE(25876)); Value mat5_21841 = ({ const Value t40376[] = {K_21835}; call(G.near5_1890, undefined, t40376, uint32_t(1)); }); Value n3_21842 = ({ Value t40377 = G.COLS2_1922; element(t40377, Jmod(num(get(o_21838, NM(106), SITE(25877))), 6.0)); }); Value n22_21843 = ({ Value t40378 = G.COLS2_1922; element(t40378, Jmod(num(add(get(o_21838, NM(106), SITE(25878)), Value(3.0))), 6.0)); }); Value on13_21844 = ({ const Value t40379[] = {K_21835, get(o_21838, NM(106), SITE(25879))}; call(G.flick_1896, undefined, t40379, uint32_t(2)); }); Value H6_21845 = ({ const Value t40380 = get(o_21838, NM(182), SITE(25880)); truthy(t40380) ? t40380 : Value(13.0); }); Value panel_21846 = ({ const Value t40381[] = {({ Value t40382 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t40382, double(i32(num(get(o_21838, NM(106), SITE(25881)))) & i32(3.0))); })}; call(mat5_21841, undefined, t40381, uint32_t(1)); }); Value cream_21847 = ({ const Value t40383[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_21841, undefined, t40383, uint32_t(1)); });
(void)({ const Value t40384 = P14_21836; ({ const Value t40385[] = {Value((a2_21837 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_21845) - 1.0)), ({ const Value t40386[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21841, undefined, t40386, uint32_t(1)); })}; invoke(t40384, NM(82), SITE(25882), t40385, uint32_t(5)); }); });
(void)({ const Value t40387 = P14_21836; ({ const Value t40388[] = {Value((a2_21837 + 1.0)), Value(0.0), Value(0.34), add(H6_21845, Value(0.6)), ({ const Value t40389[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21841, undefined, t40389, uint32_t(1)); })}; invoke(t40387, NM(82), SITE(25883), t40388, uint32_t(5)); }); });
(void)({ const Value t40390[] = {K_21835, ({ const Value t40391 = P14_21836; ({ const Value t40392[] = {Value(a2_21837)}; invoke(t40391, NM(83), SITE(25884), t40392, uint32_t(1)); }); }), ({ const Value t40393 = P14_21836; ({ const Value t40394[] = {Value((num(H6_21845) - 2.6))}; invoke(t40393, NM(241), SITE(25885), t40394, uint32_t(1)); }); }), Value((11.0 * num(get(P14_21836, NM(235), SITE(25886))))), element(G.NEON2_1889, n3_21842), Value(((0.34 * num(get(L3_21840, NM(203), SITE(25887)))) * num(on13_21844)))}; call(G.glow_1893, undefined, t40390, uint32_t(6)); });
(void)({ const Value t40395 = P14_21836; ({ const Value t40396[] = {listed({listed({Value((a2_21837 - 5.2)), Value((num(H6_21845) - 1.5))}), listed({Value((a2_21837 - 4.4)), Value((num(H6_21845) - 0.1))}), listed({Value((a2_21837 + 4.6)), add(H6_21845, Value(1.1))}), listed({Value((a2_21837 + 5.6)), Value((num(H6_21845) - 0.2))}), listed({Value((a2_21837 + 4.9)), Value((num(H6_21845) - 1.5))}), listed({Value((a2_21837 - 1.0)), Value((num(H6_21845) - 2.9))})}), panel_21846}; invoke(t40395, NM(245), SITE(25888), t40396, uint32_t(2)); }); });
(void)({ const Value t40397[] = {K_21835, P14_21836, get(o_21838, NM(64), SITE(25889)), Value((a2_21837 + 0.1)), Value((num(H6_21845) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_21838, NM(64), SITE(25890)), SITE(25891))))))), get(G.NEON2_1889, NM(332), SITE(25892)), on13_21844}; call(G.neonText_1895, undefined, t40397, uint32_t(8)); });
(void)({ const Value t40398 = P14_21836; ({ const Value t40399[] = {Value((a2_21837 - 3.6)), Value((num(H6_21845) - 5.4)), Value(7.2), Value(2.3), cream_21847}; invoke(t40398, NM(82), SITE(25893), t40399, uint32_t(5)); }); });
(void)({ const Value t40400[] = {K_21835, P14_21836, ({ const Value t40401 = get(o_21838, NM(1516), SITE(25894)); truthy(t40401) ? t40401 : TX(1886); }), Value(a2_21837), Value((num(H6_21845) - 4.95)), Value(1.7), element(G.NEON2_1889, n3_21842), on13_21844}; call(G.neonText_1895, undefined, t40400, uint32_t(8)); });
(void)({ const Value t40402 = P14_21836; ({ const Value t40403[] = {Value((a2_21837 - 2.6)), Value((num(H6_21845) - 7.0)), Value(5.2), Value(1.2), ({ const Value t40404[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_21841, undefined, t40404, uint32_t(1)); })}; invoke(t40402, NM(82), SITE(25895), t40403, uint32_t(5)); }); });
(void)({ const Value t40405[] = {K_21835, P14_21836, ({ const Value t40407 = get(o_21838, NM(1517), SITE(25896)); truthy(t40407) ? t40407 : ({ Value t40406 = listed({TX(1887), TX(1888), TX(1889), TX(1890)}); element(t40406, Jmod(num(get(o_21838, NM(106), SITE(25897))), 4.0)); }); }), Value(a2_21837), Value((num(H6_21845) - 6.7)), Value(0.8), element(G.NEON2_1889, n22_21843)}; call(G.neonText_1895, undefined, t40405, uint32_t(7)); });
Value A3_21848 = listed({listed({Value((a2_21837 + 5.6)), Value((num(H6_21845) - 1.2))}), listed({Value((a2_21837 + 6.6)), Value((num(H6_21845) - 3.6))}), listed({Value((a2_21837 + 5.2)), Value((num(H6_21845) - 6.6))}), listed({Value((a2_21837 + 1.4)), Value((num(H6_21845) - 8.6))}), listed({Value((a2_21837 - 3.0)), Value((num(H6_21845) - 9.4))})});
(void)({ const Value t40408[] = {K_21835, P14_21836, listed({A3_21848}), get(G.NEON2_1889, NM(896), SITE(25898)), Value(1.5)}; call(G.tube3_1894, undefined, t40408, uint32_t(5)); });
(void)({ const Value t40409[] = {K_21835, P14_21836, listed({listed({listed({Value((a2_21837 - 1.6)), Value((num(H6_21845) - 8.4))}), listed({Value((a2_21837 - 3.2)), Value((num(H6_21845) - 9.4))}), listed({Value((a2_21837 - 1.8)), Value((num(H6_21845) - 10.4))})})}), get(G.NEON2_1889, NM(896), SITE(25899)), Value(1.5)}; call(G.tube3_1894, undefined, t40409, uint32_t(5)); });
if ((less(get(L3_21840, NM(203), SITE(25900)), Value(0.01), 1) && less(get(P14_21836, NM(235), SITE(25901)), Value(3.0), 1))) {
{ double e_21851 = 0.0;
for (; (e_21851 < 12.0); (e_21851 = (e_21851 + 1.0))) {
{
double u_21852 = ((e_21851 / 11.0) * 3.999); double q2_21853 = double(i32(u_21852) | i32(0.0)); Value x_21854 = ({ const Value t40411[] = {element(element(A3_21848, q2_21853), 0.0), element(element(A3_21848, (q2_21853 + 1.0)), 0.0), Value((u_21852 - q2_21853))}; call(G.mix3_223, undefined, t40411, uint32_t(3)); }); Value y_21855 = ({ const Value t40412[] = {element(element(A3_21848, q2_21853), 1.0), element(element(A3_21848, (q2_21853 + 1.0)), 1.0), Value((u_21852 - q2_21853))}; call(G.mix3_223, undefined, t40412, uint32_t(3)); });
if ((Jmod(({ double t40413 = e_21851; (t40413 + std::floor((num(get(K_21835, NM(123), SITE(25902))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t40416 = ({ const Value t40414 = K_21835; ({ const Value t40415[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_21840, NM(203), SITE(25903))}; invoke(t40414, NM(233), SITE(25904), t40415, uint32_t(2)); }); }); set(c2_21839, NM(25), t40416, SITE(25905)); t40416; });
(void)({ const Value t40417 = c2_21839; ({ const Value t40418[] = {Value((num(({ const Value t40419 = P14_21836; ({ const Value t40420[] = {x_21854}; invoke(t40419, NM(83), SITE(25906), t40420, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t40421 = P14_21836; ({ const Value t40422[] = {y_21855}; invoke(t40421, NM(241), SITE(25907), t40422, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t40417, NM(44), SITE(25908), t40418, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_21849 = Value(array()); double S210_21850 = 1.5;
{ double e_21856 = 0.0;
for (; (e_21856 < 8.0); (e_21856 = (e_21856 + 1.0))) {
{
double t_21857 = (({ double t40424 = (e_21856 / 8.0); (t40424 * G.TAU34_1884); }) + 0.2); double r_21858 = (truthy(double(i32(e_21856) & i32(1.0))) ? 0.8 : S210_21850);
(void)({ const Value t40425 = S37_21849; ({ const Value t40426[] = {listed({listed({Value((a2_21837 + 1.2)), add(H6_21845, Value(2.4))}), listed({Value(((a2_21837 + 1.2) + (std::cos(t_21857) * r_21858))), add(add(H6_21845, Value(2.4)), Value((std::sin(t_21857) * r_21858)))})})}; invoke(t40425, NM(2), SITE(25909), t40426, uint32_t(1)); }); });
}
} }
(void)({ const Value t40427[] = {K_21835, P14_21836, S37_21849, get(G.NEON2_1889, NM(896), SITE(25910)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t40428 = (num(get(K_21835, NM(123), SITE(25911))) * 2.2); add(Value(t40428), get(o_21838, NM(106), SITE(25912))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1894, undefined, t40427, uint32_t(6)); });
return undefined;
}
// to 63966
Value f2455(Value q2_21978, Value w_21979, double bare6_21976) { 
return ({ const Value t40777 = q2_21978; ({ const Value t40778[] = {Value(function(w2456, "", 2, {w_21979, Value(bare6_21976)}, 2))}; invoke(t40777, NM(16), SITE(26077), t40778, uint32_t(1)); }); });
}
// podium 64466
Value f2512(Value K_22390, Value P14_22391, Value W8_22392, Value H6_22393, double s2_22394) { Globals& G = *now_; 
double k_22395 = Jmod(s2_22394, 5.0); Value wall4_22396 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_22395);
(void)({ const Value t41467 = P14_22391; ({ const Value t41468[] = {Value(0.0), Value((-8.0)), W8_22392, add(H6_22393, Value(8.0)), wall4_22396}; invoke(t41467, NM(82), SITE(26519), t41468, uint32_t(5)); }); });
if ((k_22395 == 0.0)) {
{
{ double a3_22399 = 2.0;
for (; ({ double t41470 = a3_22399; (t41470 < (num(W8_22392) - 1.0)); }); (void)(a3_22399 = (a3_22399 + 4.6))) {
{
(void)({ const Value t41471 = P14_22391; ({ const Value t41472[] = {Value(a3_22399), Value(0.0), Value(1.3), Value((num(H6_22393) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t41471, NM(82), SITE(26520), t41472, uint32_t(6)); }); });
(void)({ const Value t41473 = P14_22391; ({ const Value t41474[] = {Value((a3_22399 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_22393) - 2.6)), Value(0.2)}; invoke(t41473, NM(251), SITE(26521), t41474, uint32_t(5)); }); });
}
} }
(void)({ const Value t41475 = P14_22391; ({ const Value t41476[] = {Value((-1.0)), Value((num(H6_22393) - 2.6)), add(W8_22392, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41475, NM(82), SITE(26522), t41476, uint32_t(5)); }); });
(void)({ const Value t41477 = P14_22391; ({ const Value t41478[] = {listed({listed({Value((num(W8_22392) * 0.3)), H6_22393}), listed({Value((num(W8_22392) * 0.5)), add(H6_22393, Value(4.6))}), listed({Value((num(W8_22392) * 0.7)), H6_22393})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t41477, NM(245), SITE(26523), t41478, uint32_t(2)); }); });
(void)({ const Value t41479 = P14_22391; ({ const Value t41480[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_22393}), listed({W8_22392, H6_22393}), listed({W8_22392, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t41479, NM(252), SITE(26524), t41480, uint32_t(3)); }); });
}
} else {
if (((k_22395 == 1.0) || (k_22395 == 3.0))) {
(void)({ const Value t41481[] = {K_22390, P14_22391, Value(function(w2513, "", 2, {W8_22392, H6_22393, Value(s2_22394)}, 2))}; call(G.alive_1682, undefined, t41481, uint32_t(3)); });
} else {
{
(void)({ const Value t41482 = P14_22391; ({ const Value t41483[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W8_22392) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_22393) * 0.5)), Value(s2_22394), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t41482, NM(254), SITE(26525), t41483, uint32_t(10)); }); });
(void)({ const Value t41484 = P14_22391; ({ const Value t41485[] = {Value((-0.6)), Value((num(H6_22393) - 1.4)), add(W8_22392, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t41484, NM(82), SITE(26526), t41485, uint32_t(5)); }); });
(void)({ const Value t41486[] = {K_22390, P14_22391, listed({listed({listed({Value(0.0), H6_22393}), listed({W8_22392, H6_22393})}), listed({listed({Value(0.0), Value((num(H6_22393) - 1.6))}), listed({W8_22392, Value((num(H6_22393) - 1.6))})})}), ({ Value t41487 = G.NEON2_1889; element(t41487, element(G.COLS2_1922, Jmod(s2_22394, 6.0))); })}; call(G.lightLine_1977, undefined, t41486, uint32_t(4)); });
}
}
}
double a2_22397 = (num(W8_22392) * 0.68); double w_22398 = (num(W8_22392) * 0.3);
(void)({ const Value t41488 = P14_22391; ({ const Value t41489[] = {Value(a2_22397), Value(4.6), Value(w_22398), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t41488, NM(82), SITE(26527), t41489, uint32_t(5)); }); });
for (Walk t41490(listed({Value(0.06), Value(0.94)})); t41490.next();) { Value u_22416 = t41490.now();
(void)({ const Value t41491 = P14_22391; ({ const Value t41492[] = {Value(((a2_22397 + (w_22398 * num(u_22416))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t41491, NM(82), SITE(26528), t41492, uint32_t(6)); }); });
}
if (less(get(get(K_22390, NM(171), SITE(26529)), NM(203), SITE(26530)), Value(0.02), 1)) {
(void)({ const Value t41493[] = {K_22390, P14_22391, Value(function(w2514, "", 2, {Value(a2_22397), Value(w_22398)}, 2))}; call(G.alive_1682, undefined, t41493, uint32_t(3)); });
}
return undefined;
}
// carpet 69225
Value f2572(Value K_22789) { Globals& G = *now_; 
Value v_22790 = get(get(K_22789, NM(171), SITE(27092)), NM(203), SITE(27093));
if (less(v_22790, Value(0.05), 0)) {
return undefined;
}
const Value t42486 = K_22789; needObject(t42486); Value c2_22791 = get(t42486, NM(128), SITE(27094)); double z_22792 = 47.0; double m3_22793 = ({ Value t42487 = get(K_22789, NM(181), SITE(27095)); (num(t42487) / num(add(Value(z_22792), get(K_22789, NM(285), SITE(27096))))); }); Value xl_22794 = ({ const Value t42488 = K_22789; ({ const Value t42489[] = {get(K_22789, NM(77), SITE(27097)), Value(z_22792)}; invoke(t42488, NM(296), SITE(27098), t42489, uint32_t(2)); }); }); double G16_22795 = 19.0; double a2_22796 = (std::floor((({ Value t42490 = get(K_22789, NM(77), SITE(27099)); (num(t42490) - ((num(xl_22794) - num(get(get(K_22789, NM(82), SITE(27100)), NM(7), SITE(27101)))) / m3_22793)); }) / G16_22795)) - 1.0); double b_22797 = (std::ceil((num(({ Value t42491 = get(K_22789, NM(77), SITE(27102)); add(t42491, Value(((num(get(K_22789, NM(300), SITE(27103))) - num(xl_22794)) / m3_22793))); })) / G16_22795)) + 1.0); double wet7_22798 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t42492 = get(get(K_22789, NM(120), SITE(27104)), NM(488), SITE(27105)); truthy(t42492) ? t42492 : Value(0.0); })))));
(void)({ const Value t42493 = c2_22791; invoke(t42493, NM(31), SITE(27106), nullptr, uint32_t(0)); });
(void)({ const Value t42494 = TX(296); set(c2_22791, NM(220), t42494, SITE(27107)); t42494; });
{ double i_22799 = a2_22796;
for (; (i_22799 <= b_22797); (i_22799 = (i_22799 + 1.0))) {
{
double X_22800 = (({ double t42497 = i_22799; (t42497 + (0.5 * num(({ const Value t42496[] = {get(get(K_22789, NM(119), SITE(27108)), NM(106), SITE(27109)), Value(1935.0), Value(i_22799)}; call(G.hash_226, undefined, t42496, uint32_t(3)); })))); }) * G16_22795); Value on13_22801 = ({ const Value t42498 = get(K_22789, NM(119), SITE(27110)); ({ const Value t42499[] = {Value(X_22800), call(G.LIGHTS_2103, undefined, nullptr, uint32_t(0))}; invoke(t42498, NM(302), SITE(27111), t42499, uint32_t(2)); }); });
if (less(on13_22801, Value(0.1), 0)) {
continue;
}
Value x_22802 = ({ const Value t42500 = K_22789; ({ const Value t42501[] = {Value(X_22800), Value(z_22792)}; invoke(t42500, NM(296), SITE(27112), t42501, uint32_t(2)); }); }); Value y_22803 = add(({ const Value t42502 = K_22789; ({ const Value t42503[] = {({ const Value t42504 = get(K_22789, NM(119), SITE(27113)); ({ const Value t42505[] = {Value(X_22800)}; invoke(t42504, NM(40), SITE(27114), t42505, uint32_t(1)); }); }), Value(z_22792)}; invoke(t42502, NM(297), SITE(27115), t42503, uint32_t(2)); }); }), Value(2.0)); double R3_22804 = ((9.0 + (7.0 * num(({ const Value t42506[] = {get(get(K_22789, NM(119), SITE(27116)), NM(106), SITE(27117)), Value(1936.0), Value(i_22799)}; call(G.hash_226, undefined, t42506, uint32_t(3)); })))) * m3_22793); Value q2_22805 = (truthy(double(i32(i_22799) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t42507[] = {K_22789, Value(double(i32(i_22799) & i32(31.0))), Value(24.0)}; call(G.hue2_1976, undefined, t42507, uint32_t(3)); })); Value g_22806 = ({ const Value t42508 = c2_22791; ({ const Value t42509[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_22804)}; invoke(t42508, NM(42), SITE(27118), t42509, uint32_t(6)); }); });
(void)({ const Value t42510 = g_22806; ({ const Value t42511[] = {Value(0.0), ({ const Value t42512 = K_22789; ({ const Value t42513[] = {q2_22805, Value((((0.3 * num(v_22790)) * num(on13_22801)) * wet7_22798))}; invoke(t42512, NM(233), SITE(27119), t42513, uint32_t(2)); }); })}; invoke(t42510, NM(43), SITE(27120), t42511, uint32_t(2)); }); });
(void)({ const Value t42514 = g_22806; ({ const Value t42515[] = {Value(1.0), ({ const Value t42516 = K_22789; ({ const Value t42517[] = {q2_22805, Value(0.0)}; invoke(t42516, NM(233), SITE(27121), t42517, uint32_t(2)); }); })}; invoke(t42514, NM(43), SITE(27122), t42515, uint32_t(2)); }); });
(void)({ const Value t42518 = c2_22791; invoke(t42518, NM(31), SITE(27123), nullptr, uint32_t(0)); });
(void)({ const Value t42519 = c2_22791; ({ const Value t42520[] = {x_22802, y_22803}; invoke(t42519, NM(180), SITE(27124), t42520, uint32_t(2)); }); });
(void)({ const Value t42521 = c2_22791; ({ const Value t42522[] = {Value(1.0), Value(0.17)}; invoke(t42521, NM(155), SITE(27125), t42522, uint32_t(2)); }); });
(void)({ const Value t42523 = g_22806; set(c2_22791, NM(25), t42523, SITE(27126)); t42523; });
(void)({ const Value t42524 = c2_22791; ({ const Value t42525[] = {Value((-R3_22804)), Value((-R3_22804)), Value((2.0 * R3_22804)), Value((2.0 * R3_22804))}; invoke(t42524, NM(44), SITE(27127), t42525, uint32_t(4)); }); });
(void)({ const Value t42526 = c2_22791; invoke(t42526, NM(38), SITE(27128), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42527 = c2_22791; invoke(t42527, NM(38), SITE(27129), nullptr, uint32_t(0)); });
return undefined;
}
// tank2 70032
Value f2602(Value K_22957, Value P14_22958, Value mat5_22959, double x_22960, double up6_22961) { Globals& G = *now_; if (missing(up6_22961)) up6_22961 = 1.6; 
(void)({ const Value t42863 = P14_22958; ({ const Value t42864[] = {listed({listed({listed({Value((x_22960 - 0.7)), Value(0.0)}), listed({Value((x_22960 - 0.6)), Value(up6_22961)})}), listed({listed({Value((x_22960 + 0.7)), Value(0.0)}), listed({Value((x_22960 + 0.6)), Value(up6_22961)})}), listed({listed({Value((x_22960 - 0.7)), Value(0.1)}), listed({Value((x_22960 + 0.6)), Value(up6_22961)})})}), ({ const Value t42865[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_22959, undefined, t42865, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_22958, NM(235), SITE(27347))))))}; invoke(t42863, NM(246), SITE(27348), t42864, uint32_t(3)); }); });
(void)({ const Value t42866 = P14_22958; ({ const Value t42867[] = {listed({listed({Value((x_22960 - 0.8)), Value(up6_22961)}), listed({Value((x_22960 - 0.8)), Value((up6_22961 + 1.5))}), listed({Value((x_22960 - 0.5)), Value((up6_22961 + 1.8))}), listed({Value((x_22960 + 0.5)), Value((up6_22961 + 1.8))}), listed({Value((x_22960 + 0.8)), Value((up6_22961 + 1.5))}), listed({Value((x_22960 + 0.8)), Value(up6_22961)})}), ({ const Value t42868[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_22959, undefined, t42868, uint32_t(1)); })}; invoke(t42866, NM(245), SITE(27349), t42867, uint32_t(2)); }); });
if (truthy(({ const Value t42869[] = {P14_22958}; call(G.all2_2156, undefined, t42869, uint32_t(1)); }))) {
(void)({ const Value t42870 = P14_22958; ({ const Value t42871[] = {listed({listed({listed({Value((x_22960 - 0.8)), Value((up6_22961 + 0.5))}), listed({Value((x_22960 + 0.8)), Value((up6_22961 + 0.5))})}), listed({listed({Value((x_22960 - 0.8)), Value((up6_22961 + 1.0))}), listed({Value((x_22960 + 0.8)), Value((up6_22961 + 1.0))})})}), ({ const Value t42872 = K_22957; ({ const Value t42873[] = {G.BLACK9_2151, Value(0.2)}; invoke(t42872, NM(233), SITE(27350), t42873, uint32_t(2)); }); }), Value(0.7)}; invoke(t42870, NM(246), SITE(27351), t42871, uint32_t(3)); }); });
}
return undefined;
}
// X 71661
Value w2633(const Call& c) { (void)c;   const Value P14_23134 = c.fn->held_()[0];  Value a2_23168 = c[0]; 
return ({ const Value t43345 = P14_23134; ({ const Value t43346[] = {a2_23168}; invoke(t43345, NM(83), SITE(27627), t43346, uint32_t(1)); }); });
}
// function 72180
Value w2671(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23488 = c.fn->held_()[0]; const double out10_23490 = num(c.fn->held_()[1]); const Value P14_23485 = c.fn->held_()[2]; const Value K_23477 = c.fn->held_()[3]; const double m3_23482 = num(c.fn->held_()[4]);  Value x_23511 = c[0]; Value b_23512 = c[1]; Value t44004 = c[2]; if (t44004.undef()) t44004 = Value(2.6); Value R3_23513 = t44004; Value t44005 = c[3]; if (t44005.undef()) t44005 = G.WARM11_2200; Value col_23514 = t44005; 
if (less(get(L3_23488, NM(203), SITE(28080)), Value(0.03), 0)) {
return undefined;
}
double v_23515 = (num(get(L3_23488, NM(203), SITE(28081))) * (0.35 + (0.65 * out10_23490)));
(void)({ const Value t44006 = P14_23485; ({ const Value t44007[] = {x_23511, b_23512, Value(0.1), ({ const Value t44008 = K_23477; ({ const Value t44009[] = {col_23514, Value((0.95 * v_23515))}; invoke(t44008, NM(233), SITE(28082), t44009, uint32_t(2)); }); }), Value(false)}; invoke(t44006, NM(231), SITE(28083), t44007, uint32_t(5)); }); });
(void)({ const Value t44010[] = {K_23477, ({ const Value t44011 = P14_23485; ({ const Value t44012[] = {x_23511}; invoke(t44011, NM(83), SITE(28084), t44012, uint32_t(1)); }); }), ({ const Value t44013 = P14_23485; ({ const Value t44014[] = {b_23512}; invoke(t44013, NM(241), SITE(28085), t44014, uint32_t(1)); }); }), Value((num(R3_23513) * m3_23482)), col_23514, Value((0.34 * v_23515))}; call(G.glow_1893, undefined, t44010, uint32_t(6)); });
return undefined;
}
// function 73148
Value w2710(const Call& c) { (void)c;   const Value c2_23727 = c.fn->held_()[0];   
return ({ const Value t44515 = c2_23727; invoke(t44515, NM(161), SITE(28395), nullptr, uint32_t(0)); });
}
// function 81630
Value w2895(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25435 = c.fn->held_()[0]; const Value css12_25436 = c.fn->held_()[1]; const Value mixc16_25437 = c.fn->held_()[2];  Value l_25481 = c[0]; Value k_25482 = c[1]; 
if (!truthy(lengthOf(l_25481, SITE(30410)))) {
return undefined;
}
(void)({ const Value t48180 = c2_25435; invoke(t48180, NM(159), SITE(30411), nullptr, uint32_t(0)); });
{ double e_25483 = 0.0;
for (; ({ double t48182 = e_25483; less(Value(t48182), lengthOf(l_25481, SITE(30412)), 0); }); (void)(e_25483 = (e_25483 + 2.0))) {
(void)({ const Value t48183 = c2_25435; ({ const Value t48184[] = {element(l_25481, e_25483), element(l_25481, (e_25483 + 1.0)), Value(1.1), Value(1.1)}; invoke(t48183, NM(214), SITE(30413), t48184, uint32_t(4)); }); });
} }
(void)({ const Value t48187 = ({ const Value t48185[] = {({ const Value t48186[] = {G.WARM15_2469, G.WHITE15_2468, Value(0.2)}; call(mixc16_25437, undefined, t48186, uint32_t(3)); }), Value(((0.85 * num(add(k_25482, Value(1.0)))) / 3.0))}; call(css12_25436, undefined, t48185, uint32_t(2)); }); set(c2_25435, NM(25), t48187, SITE(30414)); t48187; });
(void)({ const Value t48188 = c2_25435; invoke(t48188, NM(161), SITE(30415), nullptr, uint32_t(0)); });
return undefined;
}
// bayblock 84078
Value f2965(Value K_26148, Value P14_26149, Value r_26150, Value mat5_26151, Value i_26152, Value W8_26153, Value X_26154) { Globals& G = *now_; 
const Value t49423 = K_26148; needObject(t49423); Value L3_26155 = get(t49423, NM(171), SITE(31180)); Value walls2_26156 = ({ const Value t49427 = ({ const Value t49424[] = {get(K_26148, NM(119), SITE(31181)), ({ const Value t49426 = ({ const Value t49425[] = {K_26148, X_26154}; call(G.townAt_369, undefined, t49425, uint32_t(2)); }); truthy(t49426) ? t49426 : made(SHAPE(452), {Value(0.0), Value(100000.0)}); }), W8_26153, Value(2.0), Value(5.0)}; call(G.once_368, undefined, t49424, uint32_t(5)); }); ({ const Value t49428[] = {i_26152}; invoke(t49427, NM(357), SITE(31182), t49428, uint32_t(1)); }); }); Value u_26157 = (less(walls2_26156, Value(0.0), 3) ? Value(0.8) : ({ const Value t49429[] = {Value(1.0)}; call(r_26150, undefined, t49429, uint32_t(1)); })); double w_26158 = (num(W8_26153) - 2.6); bool big3_26159 = less(get(P14_26149, NM(235), SITE(31183)), Value(3.0), 1);
if (less(u_26157, Value(0.34), 0)) {
{
double fl_26164 = (15.0 + double(i32((num(({ const Value t49430[] = {Value(2.0)}; call(r_26150, undefined, t49430, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_26165 = 10.0; double h4_26166 = (fl_26164 * 3.2); Value wall4_26167 = ({ const Value t49431[] = {({ Value t49434 = G.PASTEL_2472; element(t49434, ({ Value t49433 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t49433, double(i32((num(({ const Value t49432[] = {Value(3.0)}; call(r_26150, undefined, t49432, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_26151, undefined, t49431, uint32_t(1)); }); Value pale2_26168 = ({ const Value t49435[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49435, uint32_t(1)); }); double a2_26169 = 1.6; double ww_26170 = (w_26158 - 3.2); double n3_26171 = (3.0 + double(i32((num(({ const Value t49436[] = {Value(4.0)}; call(r_26150, undefined, t49436, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2966(y02_26165, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_26149, w_26158, mat5_26151, K_26148, L3_26155, i_26152);
(void)({ const Value t49437 = P14_26149; ({ const Value t49438[] = {Value(a2_26169), Value(y02_26165), Value(ww_26170), Value(h4_26166), wall4_26167}; invoke(t49437, NM(82), SITE(31184), t49438, uint32_t(5)); }); });
(void)({ const Value t49439 = P14_26149; ({ const Value t49440[] = {listed({listed({Value((a2_26169 + (ww_26170 * 0.86))), Value(y02_26165)}), listed({Value((a2_26169 + (ww_26170 * 0.86))), Value((y02_26165 + h4_26166))}), listed({Value((a2_26169 + ww_26170)), Value((y02_26165 + h4_26166))}), listed({Value((a2_26169 + ww_26170)), Value(y02_26165)})}), ({ const Value t49441[] = {K_26148, Value(0.1)}; call(G.dark2_2545, undefined, t49441, uint32_t(2)); }), Value(false)}; invoke(t49439, NM(245), SITE(31185), t49440, uint32_t(3)); }); });
(void)({ const Value t49442[] = {K_26148, P14_26149, Value((a2_26169 + 0.5)), Value(y02_26165), Value((ww_26170 - 1.0)), Value(h4_26166), Value((n3_26171 * 2.0)), Value(fl_26164), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_26152)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2552, undefined, t49442, uint32_t(12)); });
if ((big3_26159 || (h4_26166 > 0.0))) {
{
Value l_26172 = Value(array());
{ double e_26173 = 1.0;
for (; (e_26173 <= fl_26164); (e_26173 = (e_26173 + 1.0))) {
for (Walk t49444((less(({ const Value t49445[] = {Value(5.0)}; call(r_26150, undefined, t49445, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t49444.next();) { Value k_26174 = t49444.now();
{
double len2_26175 = (less(({ const Value t49446[] = {Value(5.0)}; call(r_26150, undefined, t49446, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t49447 = l_26172; ({ const Value t49448[] = {listed({listed({Value((a2_26169 + (ww_26170 * num(k_26174)))), Value(((y02_26165 + (e_26173 * 3.2)) - 2.9))}), listed({Value((a2_26169 + (ww_26170 * num(add(k_26174, Value(len2_26175)))))), Value(((y02_26165 + (e_26173 * 3.2)) - 2.9))})})}; invoke(t49447, NM(2), SITE(31186), t49448, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49449 = P14_26149; ({ const Value t49450[] = {l_26172, pale2_26168, Value(Jmax(1.1, (0.55 * num(get(P14_26149, NM(235), SITE(31187))))))}; invoke(t49449, NM(246), SITE(31188), t49450, uint32_t(3)); }); });
}
}
(void)({ const Value t49451 = P14_26149; ({ const Value t49452[] = {Value((a2_26169 - 0.4)), Value((y02_26165 + h4_26166)), Value((ww_26170 + 0.8)), Value(0.9), pale2_26168}; invoke(t49451, NM(82), SITE(31189), t49452, uint32_t(5)); }); });
if (less(({ const Value t49453[] = {Value(6.0)}; call(r_26150, undefined, t49453, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t49454 = P14_26149; ({ const Value t49455[] = {listed({listed({Value((a2_26169 + (ww_26170 * 0.3))), Value(((y02_26165 + h4_26166) + 0.9))}), listed({Value((a2_26169 + (ww_26170 * 0.3))), Value(((y02_26165 + h4_26166) + 6.0))}), listed({Value((a2_26169 + (ww_26170 * 0.62))), Value(((y02_26165 + h4_26166) + 8.0))}), listed({Value((a2_26169 + (ww_26170 * 0.7))), Value(((y02_26165 + h4_26166) + 0.9))})}), wall4_26167}; invoke(t49454, NM(245), SITE(31190), t49455, uint32_t(2)); }); });
} else {
(void)({ const Value t49456 = P14_26149; ({ const Value t49457[] = {listed({listed({Value(a2_26169), Value(((y02_26165 + h4_26166) + 0.9))}), listed({Value((a2_26169 + (ww_26170 * 0.5))), Value(((y02_26165 + h4_26166) + 8.0)), Value((a2_26169 + ww_26170)), Value(((y02_26165 + h4_26166) + 0.9))})}), pale2_26168}; invoke(t49456, NM(481), SITE(31191), t49457, uint32_t(2)); }); });
}
for (Walk t49458(listed({Value(0.12), Value(0.5), Value(0.88)})); t49458.next();) { Value e_26176 = t49458.now();
(void)({ Value t49465 = ({ const Value t49459[] = {K_26148, ({ const Value t49460 = P14_26149; ({ const Value t49461[] = {Value(0.0)}; invoke(t49460, NM(83), SITE(31192), t49461, uint32_t(1)); }); }), ({ const Value t49462 = P14_26149; ({ const Value t49463[] = {Value(y02_26165)}; invoke(t49462, NM(241), SITE(31193), t49463, uint32_t(1)); }); }), get(P14_26149, NM(235), SITE(31194)), get(P14_26149, NM(239), SITE(31195))}; call(G.pen5_2241, undefined, t49459, uint32_t(5)); }); double t49466 = (w_26158 * num(e_26176)); double t49467 = double(i32(num(add(i_26152, Value((num(e_26176) * 9.0))))) | i32(0.0)); f2912(K_26148, t49465, Value(t49466), Value(5.0), Value(t49467), ({ const Value t49464[] = {G.LEAF2_2539}; call(mat5_26151, undefined, t49464, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_26157, Value(0.56), 0)) {
{
double h4_26177 = (62.0 + (34.0 * num(({ const Value t49468[] = {Value(2.0)}; call(r_26150, undefined, t49468, uint32_t(1)); })))); Value col_26178 = ({ Value t49470 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t49470, double(i32((num(({ const Value t49469[] = {Value(3.0)}; call(r_26150, undefined, t49469, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_26179 = ({ Value t49473 = G.NEON3_2236; element(t49473, ({ Value t49472 = listed({TX(2065), TX(2066), TX(2067), TX(2068)}); element(t49472, double(i32((num(({ const Value t49471[] = {Value(4.0)}; call(r_26150, undefined, t49471, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_26180 = less(({ const Value t49474[] = {Value(5.0)}; call(r_26150, undefined, t49474, uint32_t(1)); }), Value(0.5), 0); double a2_26181 = 1.4; double b_26182 = (w_26158 - 1.4);
(void)({ const Value t49475 = P14_26149; ({ const Value t49476[] = {Value(0.0), Value(0.0), Value(w_26158), Value(6.0), ({ const Value t49477[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26151, undefined, t49477, uint32_t(1)); })}; invoke(t49475, NM(82), SITE(31196), t49476, uint32_t(5)); }); });
(void)({ const Value t49478 = P14_26149; ({ const Value t49479[] = {Value(1.0), Value(0.1), Value((w_26158 - 2.0)), Value(4.6), ({ const Value t49480[] = {K_26148, Value(0.2)}; call(G.glass_2551, undefined, t49480, uint32_t(2)); })}; invoke(t49478, NM(82), SITE(31197), t49479, uint32_t(5)); }); });
(void)({ double t49483 = ((num(i_26152) * 3.0) + 1.0); f263(K_26148, P14_26149, Value(1.0), 0.1, (w_26158 - 2.0), 4.6, Value(t49483), ({ const Value t49481 = L3_26155; ({ const Value t49482[] = {Value(0.2), Value(0.7)}; invoke(t49481, NM(269), SITE(31198), t49482, uint32_t(2)); }); })); });
Value l_26183 = (form2_26180 ? listed({listed({Value(a2_26181), Value(6.0)}), listed({Value(a2_26181), Value(h4_26177)}), listed({Value(b_26182), Value((h4_26177 + 9.0))}), listed({Value(b_26182), Value(6.0)})}) : listed({listed({Value(a2_26181), Value(6.0)}), listed({Value((a2_26181 + 1.0)), Value((h4_26177 * 0.6))}), listed({Value((a2_26181 + 2.6)), Value(h4_26177)}), listed({Value((b_26182 - 2.6)), Value(h4_26177)}), listed({Value((b_26182 - 1.0)), Value((h4_26177 * 0.6))}), listed({Value(b_26182), Value(6.0)})}));
(void)({ const Value t49484 = P14_26149; ({ const Value t49485[] = {l_26183, ({ const Value t49486[] = {col_26178}; call(mat5_26151, undefined, t49486, uint32_t(1)); })}; invoke(t49484, NM(245), SITE(31199), t49485, uint32_t(2)); }); });
(void)({ const Value t49487[] = {K_26148, P14_26149, Value((a2_26181 + 2.8)), Value(7.0), Value(((b_26182 - a2_26181) - 5.6)), Value((h4_26177 - 9.0)), Value(7.0), Value(double(i32((h4_26177 / 3.8)) | i32(0.0))), ({ const Value t49488 = K_26148; ({ const Value t49489[] = {col_26178, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t49488, NM(234), SITE(31200), t49489, uint32_t(3)); }); }), Value(double(i32(num(i_26152)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2552, undefined, t49487, uint32_t(12)); });
(void)({ const Value t49490 = P14_26149; ({ const Value t49491[] = {listed({listed({Value((b_26182 - (form2_26180 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_26182 - (form2_26180 ? 3.0 : 4.4))), Value((h4_26177 * 0.6))}), listed({Value((b_26182 - (form2_26180 ? 3.0 : 5.6))), Value((h4_26177 + (form2_26180 ? 7.4 : 0.0)))}), (form2_26180 ? listed({Value(b_26182), Value((h4_26177 + 9.0))}) : listed({Value((b_26182 - 2.6)), Value(h4_26177)})), (form2_26180 ? listed({Value(b_26182), Value((h4_26177 * 0.5))}) : listed({Value((b_26182 - 1.0)), Value((h4_26177 * 0.6))})), listed({Value(b_26182), Value(6.0)})}), ({ const Value t49492[] = {K_26148, Value(0.14)}; call(G.dark2_2545, undefined, t49492, uint32_t(2)); }), Value(false)}; invoke(t49490, NM(245), SITE(31201), t49491, uint32_t(3)); }); });
(void)({ const Value t49493[] = {K_26148, P14_26149, listed({(form2_26180 ? listed({listed({Value(a2_26181), Value((h4_26177 + 0.4))}), listed({Value(b_26182), Value((h4_26177 + 9.4))})}) : listed({listed({Value((a2_26181 + 2.6)), Value((h4_26177 + 0.4))}), listed({Value((b_26182 - 2.6)), Value((h4_26177 + 0.4))})})), listed({listed({Value(a2_26181), Value(6.2)}), (form2_26180 ? listed({Value(a2_26181), Value(h4_26177)}) : listed({Value((a2_26181 + 1.0)), Value((h4_26177 * 0.6))}))})}), q2_26179, Value(1.4), ({ const Value t49494 = L3_26155; ({ const Value t49495[] = {({ const Value t49496[] = {Value(6.0)}; call(r_26150, undefined, t49496, uint32_t(1)); }), Value(0.7)}; invoke(t49494, NM(269), SITE(31202), t49495, uint32_t(2)); }); })}; call(G.tube4_2243, undefined, t49493, uint32_t(6)); });
}
} else {
if (less(u_26157, Value(0.72), 0)) {
{
double fl_26184 = (5.0 + double(i32((num(({ const Value t49497[] = {Value(2.0)}; call(r_26150, undefined, t49497, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_26185 = ({ const Value t49498[] = {({ Value t49500 = G.PASTEL_2472; element(t49500, double(i32((num(({ const Value t49499[] = {Value(3.0)}; call(r_26150, undefined, t49499, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49498, uint32_t(1)); }); Value t2_26186 = ({ const Value t49501[] = {({ Value t49503 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t49503, double(i32((num(({ const Value t49502[] = {Value(4.0)}; call(r_26150, undefined, t49502, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49501, uint32_t(1)); }); double h4_26187 = (4.0 + (fl_26184 * 3.1));
(void)({ const Value t49504 = P14_26149; ({ const Value t49505[] = {Value(0.0), Value(0.0), Value(w_26158), Value(h4_26187), wall4_26185}; invoke(t49504, NM(82), SITE(31203), t49505, uint32_t(5)); }); });
(void)({ const Value t49506 = P14_26149; ({ const Value t49507[] = {Value((w_26158 * 0.08)), Value(0.0), Value((w_26158 * 0.84)), Value(3.3), ({ const Value t49508[] = {K_26148, Value(0.25)}; call(G.glass_2551, undefined, t49508, uint32_t(2)); })}; invoke(t49506, NM(82), SITE(31204), t49507, uint32_t(5)); }); });
(void)({ double t49511 = ((num(i_26152) * 3.0) + 2.0); f263(K_26148, P14_26149, Value((w_26158 * 0.08)), 0.0, (w_26158 * 0.84), 3.3, Value(t49511), ({ const Value t49509 = L3_26155; ({ const Value t49510[] = {Value(0.25), Value(0.7)}; invoke(t49509, NM(269), SITE(31205), t49510, uint32_t(2)); }); })); });
{ double e_26188 = 0.0;
for (; (e_26188 < fl_26184); (e_26188 = (e_26188 + 1.0))) {
{
(void)({ const Value t49513 = P14_26149; ({ const Value t49514[] = {Value((w_26158 * 0.3)), Value((4.6 + (e_26188 * 3.1))), Value((w_26158 * 0.66)), Value(1.5), ({ const Value t49515[] = {K_26148, ({ const Value t49516[] = {i_26152, Value(e_26188), Value(1.0)}; call(G.hash_226, undefined, t49516, uint32_t(3)); })}; call(G.pane3_2240, undefined, t49515, uint32_t(2)); })}; invoke(t49513, NM(82), SITE(31206), t49514, uint32_t(5)); }); });
(void)({ const Value t49517 = P14_26149; ({ const Value t49518[] = {Value((w_26158 * 0.3)), Value((6.2 + (e_26188 * 3.1))), Value((w_26158 * 0.68)), Value(0.3), ({ const Value t49519[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49519, uint32_t(1)); }), Value(false)}; invoke(t49517, NM(82), SITE(31207), t49518, uint32_t(6)); }); });
}
} }
(void)({ const Value t49520 = P14_26149; ({ const Value t49521[] = {Value((w_26158 * 0.08)), Value(3.6), Value((w_26158 * 0.16)), Value((h4_26187 - 0.8)), t2_26186}; invoke(t49520, NM(82), SITE(31208), t49521, uint32_t(5)); }); });
if (big3_26159) {
{ double e_26189 = 0.0;
for (; (e_26189 < (fl_26184 * 3.0)); (e_26189 = (e_26189 + 1.0))) {
(void)({ const Value t49523 = P14_26149; ({ const Value t49524[] = {Value(((w_26158 * 0.12) + (Jmod(e_26189, 3.0) * 0.9))), Value((4.6 + (double(i32((e_26189 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t49525[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49525, uint32_t(1)); }), Value(false)}; invoke(t49523, NM(82), SITE(31209), t49524, uint32_t(6)); }); });
} }
}
(void)({ const Value t49526 = P14_26149; ({ const Value t49527[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_26158 * 0.2)), Value(4.5)}), listed({Value((w_26158 * 0.4)), Value(3.6)}), listed({Value((w_26158 * 0.6)), Value(4.5)}), listed({Value((w_26158 * 0.8)), Value(3.6)}), listed({Value((w_26158 + 0.4)), Value(4.3)})})}), ({ const Value t49528[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49528, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_26149, NM(235), SITE(31210))))))}; invoke(t49526, NM(246), SITE(31211), t49527, uint32_t(3)); }); });
(void)({ const Value t49529[] = {K_26148, P14_26149, ({ Value t49531 = listed({TX(2069), TX(2070), TX(2071), TX(2072)}); element(t49531, double(i32((num(({ const Value t49530[] = {Value(5.0)}; call(r_26150, undefined, t49530, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_26158 * 0.6)), Value((h4_26187 + 0.5)), Value(1.8), get(G.NEON3_2236, NM(1538), SITE(31212)), Value(1.0)}; call(G.neonText2_2244, undefined, t49529, uint32_t(8)); });
}
} else {
if (less(u_26157, Value(0.86), 0)) {
{
double h4_26190 = 17.0;
(void)f2966(h4_26190, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_26149, w_26158, mat5_26151, K_26148, L3_26155, i_26152);
double a2_26191 = 1.2; double b_26192 = (w_26158 - 2.4);
(void)({ const Value t49532 = P14_26149; ({ const Value t49533[] = {Value(a2_26191), Value(4.0), Value(b_26192), Value(12.0), ({ const Value t49534[] = {({ Value t49536 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t49536, double(i32((num(({ const Value t49535[] = {Value(2.0)}; call(r_26150, undefined, t49535, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49534, uint32_t(1)); })}; invoke(t49532, NM(82), SITE(31213), t49533, uint32_t(5)); }); });
if (less(walls2_26156, Value(0.0), 0)) {
{
Value q1_26193 = ({ const Value t49537[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_26151, undefined, t49537, uint32_t(1)); }); Value q2_26194 = ({ const Value t49538[] = {({ Value t49540 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t49540, double(i32((num(({ const Value t49539[] = {Value(4.0)}; call(r_26150, undefined, t49539, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49538, uint32_t(1)); }); double o_26195 = Jmod((Jmod(num(i_26152), 4.0) + 4.0), 4.0);
if ((o_26195 == 0.0)) {
{ double e_26196 = 0.0;
for (; (e_26196 < 5.0); (e_26196 = (e_26196 + 1.0))) {
(void)({ const Value t49542 = P14_26149; ({ const Value t49543[] = {({ const Value t49544 = listed({listed({Value((a2_26191 + (b_26192 * (0.02 + (e_26196 * 0.19))))), Value(4.0)}), listed({Value((a2_26191 + (b_26192 * (0.1 + (e_26196 * 0.19))))), Value(4.0)}), listed({Value((a2_26191 + (b_26192 * (0.24 + (e_26196 * 0.19))))), Value(16.0)}), listed({Value((a2_26191 + (b_26192 * (0.16 + (e_26196 * 0.19))))), Value(16.0)})}); ({ const Value t49545[] = {Value(function(w2967, "", 1, {Value(a2_26191), Value(b_26192)}, 2))}; invoke(t49544, NM(16), SITE(31214), t49545, uint32_t(1)); }); }), (truthy(double(i32(e_26196) & i32(1.0))) ? q1_26193 : q2_26194), Value(false)}; invoke(t49542, NM(245), SITE(31215), t49543, uint32_t(3)); }); });
} }
} else {
if ((o_26195 == 1.0)) {
{ double e_26199 = 0.0;
for (; (e_26199 < 12.0); (e_26199 = (e_26199 + 1.0))) {
(void)({ const Value t49547 = P14_26149; ({ const Value t49548[] = {Value((a2_26191 + (b_26192 * (0.1 + (0.16 * Jmod(e_26199, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_26199 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t49549 = e_26199; (t49549 + double(i32((e_26199 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_26193 : q2_26194), Value(false)}; invoke(t49547, NM(231), SITE(31216), t49548, uint32_t(5)); }); });
} }
} else {
if ((o_26195 == 2.0)) {
{ Box* v_26200 = box(Value(0.0));
for (bool t49550 = false;; t49550 = true) { if (t49550) { v_26200 = box(v_26200->v); (v_26200->v = Value((num(v_26200->v) + 1.0)));
 } if (!less(v_26200->v, Value(3.0), 0)) break;
(void)({ const Value t49551 = P14_26149; ({ const Value t49552[] = {listed({({ const Value t49553 = global(NM(154), SITE(31217)); ({ const Value t49554[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w2968, "", 2, {Value(a2_26191), Value(b_26192), Value(reinterpret_cast<uint64_t>(v_26200), 0)}, 2))}; invoke(t49553, NM(100), SITE(31218), t49554, uint32_t(2)); }); })}), (truthy(double(i32(num(v_26200->v)) & i32(1.0))) ? q1_26193 : q2_26194), Value(Jmax(1.6, (0.9 * num(get(P14_26149, NM(235), SITE(31219))))))}; invoke(t49551, NM(246), SITE(31220), t49552, uint32_t(3)); }); });
} }
} else {
{ double e_26203 = 0.0;
for (; (e_26203 < 7.0); (e_26203 = (e_26203 + 1.0))) {
(void)({ const Value t49556 = P14_26149; ({ const Value t49557[] = {listed({listed({Value((a2_26191 + ((b_26192 * e_26203) / 7.0))), Value(4.0)}), listed({Value((a2_26191 + ((b_26192 * (e_26203 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t49558[] = {Value((30.0 + e_26203))}; call(r_26150, undefined, t49558, uint32_t(1)); })))))}), listed({Value((a2_26191 + ((b_26192 * (e_26203 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_26203) & i32(1.0))) ? q1_26193 : q2_26194), Value(false)}; invoke(t49556, NM(245), SITE(31221), t49557, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_26156)) {
{
(void)({ const Value t49559 = P14_26149; ({ const Value t49560[] = {Value((a2_26191 + (b_26192 * 0.7))), Value(11.8), Value(2.6), ({ const Value t49561[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_26151, undefined, t49561, uint32_t(1)); }), Value(false)}; invoke(t49559, NM(231), SITE(31222), t49560, uint32_t(5)); }); });
{ double e_26204 = 0.0;
for (; (e_26204 < 5.0); (e_26204 = (e_26204 + 1.0))) {
(void)({ const Value t49563 = P14_26149; ({ const Value t49564[] = {listed({listed({Value((a2_26191 + (b_26192 * (0.06 + (0.17 * e_26204))))), Value(4.2)}), listed({Value((a2_26191 + (b_26192 * (0.1 + (0.17 * e_26204))))), Value((7.0 + (Jmod(e_26204, 2.0) * 2.0))), Value((a2_26191 + (b_26192 * (0.2 + (0.17 * e_26204))))), Value(4.2)})}), ({ const Value t49565[] = {({ Value t49566 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t49566, double(i32(e_26204) & i32(1.0))); })}; call(mat5_26151, undefined, t49565, uint32_t(1)); }), Value(false)}; invoke(t49563, NM(481), SITE(31223), t49564, uint32_t(3)); }); });
} }
(void)f2912(K_26148, P14_26149, Value((a2_26191 + 3.6)), Value(9.4), i_26152, ({ const Value t49567[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_26151, undefined, t49567, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t49568 = P14_26149; ({ const Value t49569[] = {listed({listed({Value((a2_26191 + 2.0)), Value(6.0)}), listed({Value((a2_26191 + 5.0)), Value(14.0), Value((a2_26191 + 9.0)), Value(10.0)}), listed({Value((a2_26191 + 13.0)), Value(6.0), Value((a2_26191 + 16.0)), Value(13.0)}), listed({Value((a2_26191 + 12.0)), Value(8.0), Value((a2_26191 + 9.0)), Value(8.0)}), listed({Value((a2_26191 + 5.0)), Value(9.0), Value((a2_26191 + 2.0)), Value(6.0)})}), ({ const Value t49570[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26151, undefined, t49570, uint32_t(1)); }), Value(false)}; invoke(t49568, NM(481), SITE(31224), t49569, uint32_t(3)); }); });
(void)({ const Value t49571 = P14_26149; ({ const Value t49572[] = {Value((a2_26191 + 16.0)), Value(13.0), Value(1.2), ({ const Value t49573[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26151, undefined, t49573, uint32_t(1)); }), Value(false)}; invoke(t49571, NM(231), SITE(31225), t49572, uint32_t(5)); }); });
(void)({ const Value t49574 = P14_26149; ({ const Value t49575[] = {listed({listed({Value((a2_26191 + 16.8)), Value(13.4)}), listed({Value((a2_26191 + 18.6)), Value(12.6)}), listed({Value((a2_26191 + 16.9)), Value(12.2)})}), ({ const Value t49576[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_26151, undefined, t49576, uint32_t(1)); }), Value(false)}; invoke(t49574, NM(245), SITE(31226), t49575, uint32_t(3)); }); });
(void)({ const Value t49577 = P14_26149; ({ const Value t49578[] = {listed({listed({listed({Value((a2_26191 + 8.0)), Value(7.8)}), listed({Value((a2_26191 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_26191 + 9.6)), Value(7.8)}), listed({Value((a2_26191 + 9.6)), Value(4.2)})})}), ({ const Value t49579[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26151, undefined, t49579, uint32_t(1)); }), Value(2.0)}; invoke(t49577, NM(246), SITE(31227), t49578, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t49580(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t49580.next();) { const Value t49581 = listOf(t49580.now()); Value e_26205 = element(t49581, 0.0); Value k_26206 = element(t49581, 1.0);
(void)({ double t49584 = (9.0 + (3.0 * num(({ const Value t49582[] = {add(Value(20.0), k_26206)}; call(r_26150, undefined, t49582, uint32_t(1)); })))); Value t49585 = add(Value((num(i_26152) * 3.0)), k_26206); Value t49586 = ({ const Value t49583[] = {G.LEAF2_2539}; call(mat5_26151, undefined, t49583, uint32_t(1)); }); f2912(K_26148, P14_26149, e_26205, Value(t49584), t49585, t49586, (equal(k_26206, Value(1.0)) ? TX(2049) : TX(2048))); });
}
for (Walk t49587(listed({Value(4.0), Value(12.6)})); t49587.next();) { Value a2_26207 = t49587.now();
{
Value q2_26208 = ({ const Value t49589 = ({ Value t49588 = G.SHADE_2475; element(t49588, double(i32(Jmod(double(i32(num(add(Value((num(i_26152) * 5.0)), a2_26207))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t49589) ? t49589 : element(G.SHADE_2475, 0.0); });
(void)({ const Value t49590 = P14_26149; ({ const Value t49591[] = {a2_26207, Value(0.5), Value(6.0), Value(2.5), ({ const Value t49592[] = {q2_26208}; call(mat5_26151, undefined, t49592, uint32_t(1)); })}; invoke(t49590, NM(82), SITE(31228), t49591, uint32_t(5)); }); });
(void)({ const Value t49593 = P14_26149; ({ const Value t49594[] = {add(a2_26207, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t49595 = K_26148; ({ const Value t49596[] = {({ const Value t49597 = K_26148; ({ const Value t49598[] = {({ const Value t49599 = L3_26155; ({ const Value t49600[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t49599, NM(267), SITE(31229), t49600, uint32_t(1)); }); }), G.WARM16_2536, Value((0.8 * num(get(L3_26155, NM(203), SITE(31230)))))}; invoke(t49597, NM(234), SITE(31231), t49598, uint32_t(3)); }); })}; invoke(t49595, NM(233), SITE(31232), t49596, uint32_t(1)); }); })}; invoke(t49593, NM(82), SITE(31233), t49594, uint32_t(5)); }); });
(void)({ const Value t49601 = P14_26149; ({ const Value t49602[] = {listed({listed({add(a2_26207, Value(0.8)), Value(2.4)}), listed({add(a2_26207, Value(0.5)), Value(3.0)}), listed({add(a2_26207, Value(4.6)), Value(3.0)}), listed({add(a2_26207, Value(4.4)), Value(2.4)})}), ({ const Value t49603[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49603, uint32_t(1)); })}; invoke(t49601, NM(245), SITE(31234), t49602, uint32_t(2)); }); });
for (Walk t49604(listed({Value(1.2), Value(4.8)})); t49604.next();) { Value x_26209 = t49604.now();
(void)({ const Value t49605 = P14_26149; ({ const Value t49606[] = {add(a2_26207, x_26209), Value(0.45), Value(0.45), ({ const Value t49607[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_26151, undefined, t49607, uint32_t(1)); })}; invoke(t49605, NM(231), SITE(31235), t49606, uint32_t(4)); }); });
}
(void)({ const Value t49608 = P14_26149; ({ const Value t49609[] = {({ Value t49610 = listed({TX(2073), TX(2074), TX(2075), TX(2076)}); element(t49610, double(i32(double(i32(num(add(i_26152, a2_26207))) | i32(0.0))) & i32(3.0))); }), add(a2_26207, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t49611[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26151, undefined, t49611, uint32_t(1)); })}; invoke(t49608, NM(37), SITE(31236), t49609, uint32_t(5)); }); });
if (less(get(get(K_26148, NM(121), SITE(31237)), NM(122), SITE(31238)), Value(9.0), 1)) {
(void)({ const Value t49612[] = {K_26148, add(add(X_26154, a2_26207), Value(2.6)), Value(double(i32(num(add(i_26152, a2_26207))) | i32(0.0))), made(SHAPE(183), {Value(1.0)})}; call(G.person2_2576, undefined, t49612, uint32_t(4)); });
}
}
}
(void)({ const Value t49613[] = {K_26148, P14_26149, ({ const Value t49614 = global(NM(154), SITE(31239)); ({ const Value t49615[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2969, "", 2, {}, 2))}; invoke(t49614, NM(100), SITE(31240), t49615, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(1.0)}; call(G.lampRow_2292, undefined, t49613, uint32_t(6)); });
}
}
}
}
}
if ((less(u_26157, Value(0.86), 0) && less(({ const Value t49616[] = {Value(9.0)}; call(r_26150, undefined, t49616, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t49619 = (8.0 + (3.0 * num(({ const Value t49617[] = {Value(10.0)}; call(r_26150, undefined, t49617, uint32_t(1)); })))); double t49620 = ((num(i_26152) * 5.0) + 1.0); f2912(K_26148, P14_26149, Value((w_26158 + 1.2)), Value(t49619), Value(t49620), ({ const Value t49618[] = {G.LEAF2_2539}; call(mat5_26151, undefined, t49618, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
Value w2965(const Call& c) { (void)c;  return Value(f2965(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 87339
Value w3018(const Call& c) { (void)c;   const Value q2_26504 = c.fn->held_()[0]; Box* k_26597 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26598 = c[0]; 
double x_26599 = ({ double t50831 = ({ double t50830 = ({ Value t50829 = ({ Value t50828 = get(q2_26504, NM(1585), SITE(31953)); element(t50828, k_26597->v); }); (num(t50829) - num(get(o_26598, NM(77), SITE(31954)))); }); (t50830 * num(get(o_26598, NM(114), SITE(31955)))); }); (t50831 - (num(get(o_26598, NM(58), SITE(31956))) / 2.0)); });
return Value(((x_26599 < (10.0 + (({ Value t50832 = get(o_26598, NM(167), SITE(31957)); (num(t50832) * num(get(o_26598, NM(167), SITE(31958)))); }) / 5.0))) && (x_26599 > ((-num(get(o_26598, NM(58), SITE(31959)))) - 2.0))));
}
// function 89488
Value w3101(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const double sd_27204 = num(c.fn->held_()[3]); const Value seen2_27123 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value Q2_27114 = c.fn->held_()[6];   
return f3088(TX(2127), Value(X_27201), Value(z_27203), Value(4.0), Value(1.0), Value(double(i32(sd_27204) & i32(7.0))), G.PLANTER_2765, seen2_27123, K_27113, Q2_27114);
}
// cave 90214
Value f3185(Value K_27696, Value t_27697) { Globals& G = *now_; 
const Value t53397 = K_27696; needObject(t53397); Value c2_27698 = get(t53397, NM(128), SITE(33511)); Value PX_27699 = get(t53397, NM(296), SITE(33512)); Value PY_27700 = get(t53397, NM(297), SITE(33513)); Value world_27701 = get(t53397, NM(119), SITE(33514)); Value box10_27702 = get(t53397, NM(82), SITE(33515)); Value right_27703 = get(t53397, NM(300), SITE(33516)); Value bot_27704 = get(t53397, NM(294), SITE(33517)); Value X02_27705 = get(t53397, NM(117), SITE(33518)); Value X12_27706 = get(t53397, NM(118), SITE(33519)); double TZ2_27707 = 29.0;
(void)f3191(K_27696, t_27697);
for (Walk t53398(get(t_27697, NM(76), SITE(33520))); t53398.next();) { Value h4_27708 = t53398.now();
{
if ((({ Value t53399 = get(h4_27708, NM(96), SITE(33521)); less(t53399, Value((num(X02_27705) - 40.0)), 0); }) || ({ Value t53400 = get(h4_27708, NM(95), SITE(33522)); less(t53400, add(X12_27706, Value(40.0)), 1); }))) {
{
if (((({ Value t53401 = get(h4_27708, NM(95), SITE(33523)); (num(t53401) - num(get(K_27696, NM(77), SITE(33524)))); }) > 0.0) && (({ Value t53402 = get(h4_27708, NM(95), SITE(33525)); (num(t53402) - num(get(K_27696, NM(77), SITE(33526)))); }) < 900.0))) {
(void)(void)(({ const Value t53403[] = {world_27701, h4_27708}; call(G.hallPlace_2747, undefined, t53403, uint32_t(2)); })), f3190();
}
continue;
}
}
Value Q2_27709 = ({ const Value t53404[] = {world_27701, h4_27708}; call(G.hallPlace_2747, undefined, t53404, uint32_t(2)); });
Value l_27711 = Value(array());
(void)f3187(get(h4_27708, NM(95), SITE(33527)), 1.0, 0.0, l_27711, h4_27708, world_27701);
Value n3_27713 = lengthOf(l_27711, SITE(33528));
(void)f3187(get(h4_27708, NM(96), SITE(33529)), (-1.0), 1.0, l_27711, h4_27708, world_27701);
Value p_27714 = ({ const Value t53411 = ({ Arr* t53405 = array(2); spread(t53405, ({ const Value t53406 = l_27711; ({ const Value t53407[] = {Value(0.0), n3_27713}; invoke(t53406, NM(211), SITE(33530), t53407, uint32_t(2)); }); })); spread(t53405, ({ const Value t53410 = ({ const Value t53408 = l_27711; ({ const Value t53409[] = {n3_27713}; invoke(t53408, NM(211), SITE(33531), t53409, uint32_t(1)); }); }); invoke(t53410, NM(201), SITE(33532), nullptr, uint32_t(0)); })); Value{t53405}; }); ({ const Value t53412[] = {Value(function(w3188, "", 1, {PX_27699, Value(TZ2_27707), PY_27700}, 2))}; invoke(t53411, NM(16), SITE(33533), t53412, uint32_t(1)); }); });
(void)({ const Value t53413 = c2_27698; invoke(t53413, NM(31), SITE(33534), nullptr, uint32_t(0)); });
(void)({ const Value t53414 = c2_27698; invoke(t53414, NM(159), SITE(33535), nullptr, uint32_t(0)); });
(void)({ const Value t53415 = p_27714; ({ const Value t53416[] = {Value(function(w3189, "", 2, {c2_27698}, 2))}; invoke(t53415, NM(21), SITE(33536), t53416, uint32_t(1)); }); });
(void)({ const Value t53417 = c2_27698; invoke(t53417, NM(164), SITE(33537), nullptr, uint32_t(0)); });
(void)({ const Value t53418 = c2_27698; invoke(t53418, NM(290), SITE(33538), nullptr, uint32_t(0)); });
(void)f3151(K_27696, Q2_27709);
(void)({ const Value t53419 = c2_27698; invoke(t53419, NM(38), SITE(33539), nullptr, uint32_t(0)); });
for (Walk t53420(listed({listed({Value(1.0), n3_27713}), listed({n3_27713, Value((num(lengthOf(p_27714, SITE(33540))) - 1.0))})})); t53420.next();) { const Value t53421 = listOf(t53420.now()); Value a2_27725 = element(t53421, 0.0); Value b_27726 = element(t53421, 1.0);
{
(void)({ const Value t53422 = c2_27698; invoke(t53422, NM(159), SITE(33541), nullptr, uint32_t(0)); });
{ Value i_27727 = a2_27725;
for (; less(i_27727, b_27726, 0); (i_27727 = Value((num(i_27727) + 1.0)))) {
(void)({ const Value t53424 = c2_27698; ({ const Value t53425[] = {element(element(p_27714, i_27727), 0.0), element(element(p_27714, i_27727), 1.0)}; invoke(t53424, NM(165), SITE(33542), t53425, uint32_t(2)); }); });
} }
(void)({ const Value t53432 = ({ const Value t53426 = K_27696; ({ const Value t53427[] = {({ const Value t53428 = K_27696; ({ const Value t53429[] = {({ const Value t53430 = get(K_27696, NM(171), SITE(33543)); ({ const Value t53431[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t53430, NM(267), SITE(33544), t53431, uint32_t(1)); }); }), get(get(K_27696, NM(171), SITE(33545)), NM(78), SITE(33546)), Value(0.1)}; invoke(t53428, NM(234), SITE(33547), t53429, uint32_t(3)); }); }), Value(0.9)}; invoke(t53426, NM(233), SITE(33548), t53427, uint32_t(2)); }); }); set(c2_27698, NM(158), t53432, SITE(33549)); t53432; });
(void)({ const double t53433 = 2.4; set(c2_27698, NM(162), Value(t53433), SITE(33550)); t53433; });
(void)({ const Value t53434 = c2_27698; invoke(t53434, NM(163), SITE(33551), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_27702; undefined; });
(void)({ right_27703; undefined; });
(void)({ bot_27704; undefined; });
return undefined;
}
Value w3185(const Call& c) { (void)c;  return Value(f3185(c[0], c[1])); }
// function 95370
Value w3468(const Call& c) { (void)c;     Value v_29867 = c[0]; 
return Value((num(v_29867) * 0.85));
}
// ledwall 96956
Value f3607(Value K_30908, Value i_30909, Value T4_30910) { Globals& G = *now_; 
Value P14_30911 = ({ const Value t61039[] = {K_30908, T4_30910}; call(G.at6_3072, undefined, t61039, uint32_t(2)); }); Value f3_30912 = ({ const Value t61040[] = {K_30908}; call(G.near6_2238, undefined, t61040, uint32_t(1)); }); Value s2_30913 = get(i_30909, NM(106), SITE(37731));
(void)({ const Value t61041 = P14_30911; ({ const Value t61042[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t61043[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_30912, undefined, t61043, uint32_t(1)); })}; invoke(t61041, NM(82), SITE(37732), t61042, uint32_t(5)); }); });
(void)({ const Value t61044[] = {K_30908, P14_30911, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_30913, made(SHAPE(531), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2972, undefined, t61044, uint32_t(10)); });
(void)({ const Value t61045[] = {K_30908, P14_30911, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_30913}; call(G.face2_3081, undefined, t61045, uint32_t(8)); });
(void)({ const Value t61046[] = {K_30908, P14_30911, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t61047[] = {get(G.WORD_2962, NM(1643), SITE(37733)), ({ const Value t61048 = T4_30910; ({ const Value t61049[] = {Value(1.0)}; invoke(t61048, NM(126), SITE(37734), t61049, uint32_t(1)); }); })}; call(G.pickOf2_3020, undefined, t61047, uint32_t(2)); }), ({ Value t61051 = G.BAND_2952; element(t61051, ({ const Value t61050[] = {s2_30913, Value(8.0)}; call(G.mod2_3019, undefined, t61050, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2971, undefined, t61046, uint32_t(9)); });
return undefined;
}
Value w3607(const Call& c) { (void)c;  return Value(f3607(c[0], c[1], c[2])); }
// function 101355
Value w3703(const Call& c) { (void)c;   const Value ro_31649 = c.fn->held_()[0];  Value p2_31672 = c[0]; 
return add(f3700(p2_31672), Value(0.4));
}
// F6 101968
Value f3733(Value s2_31929, Value C5_31895, Value sc_31887, Value out10_31889) { 
Value p_31930 = ({ const Value t63262 = C5_31895; ({ const Value t63263[] = {s2_31929}; invoke(t63262, NM(176), SITE(38827), t63263, uint32_t(1)); }); });
if (!truthy(p_31930)) {
(void)({ const Value t63264 = C5_31895; ({ const Value t63265[] = {s2_31929, (p_31930 = ({ const Value t63266 = sc_31887; ({ const Value t63267[] = {s2_31929, out10_31889}; invoke(t63266, NM(173), SITE(38828), t63267, uint32_t(2)); }); }))}; invoke(t63264, NM(179), SITE(38829), t63265, uint32_t(2)); }); });
}
return p_31930;
}
// free4 104936
bool f3867(Value s3_32928, Value w_32923) { 
{ double a2_32929 = (-500.0);
for (; (a2_32929 <= 2100.0); (void)(a2_32929 = (a2_32929 + 260.0))) {
{
Value q2_32930 = ({ const Value t64311 = w_32923; ({ const Value t64312[] = {add(s3_32928, Value(a2_32929)), Value(12.0)}; invoke(t64311, NM(53), SITE(39285), t64312, uint32_t(2)); }); });
if (truthy(({ const Value t64313 = get(q2_32930, NM(453), SITE(39286)); truthy(t64313) ? t64313 : get(q2_32930, NM(485), SITE(39287)); }))) {
return false;
}
}
} }
return true;
}
// over21 104989
Value f3877(Value f3_32969, double s2_32970, Value A3_32941, Value w_32935) { Globals& G = *now_; 
const Value t64405 = ({ const Value t64403 = A3_32941; ({ const Value t64404[] = {Value(s2_32970)}; invoke(t64403, NM(91), SITE(39365), t64404, uint32_t(1)); }); }); needObject(t64405); Value t_32971 = get(t64405, NM(291), SITE(39366)); Value paint4_32972 = get(t64405, NM(267), SITE(39367)); Value c2_32973 = ({ const Value t64408 = ({ Value t64407 = G.PAINT3_3333; element(t64407, get(({ const Value t64406[] = {get(w_32935, NM(78), SITE(39368))}; call(G.marksOf_247, undefined, t64406, uint32_t(1)); }), NM(187), SITE(39369))); }); truthy(t64408) ? t64408 : get(G.PAINT3_3333, NM(332), SITE(39370)); }); double k_32974 = ((0.36 + (0.64 * num(({ const Value t64409[] = {Value(1.0), paint4_32972}; call(G.min10_3334, undefined, t64409, uint32_t(2)); })))) * 0.87);
return ({ const Value t64410 = f3_32969; ({ const Value t64411[] = {Value(function(w3878, "", 2, {t_32971, Value(k_32974), c2_32973}, 2))}; invoke(t64410, NM(16), SITE(39371), t64411, uint32_t(1)); }); });
}
// go4 107399
Value f3952(Value s2_33549) { 
if (truthy(get(s2_33549, NM(1722), SITE(40424)))) {
return get(s2_33549, NM(1722), SITE(40425));
}
Value u_33550 = get(s2_33549, NM(1290), SITE(40426)); Value d_33551 = (truthy(u_33550) ? (equal(get(u_33550, NM(1714), SITE(40428)), TX(2415)) ? f3952(u_33550) : get(u_33550, NM(96), SITE(40427))) : Value(0.0));
(void)({ const Value t65675 = ({ const Value t65674 = d_33551; truthy(t65674) ? t65674 : Value(1e-9); }); set(s2_33549, NM(1722), t65675, SITE(40429)); t65675; });
(void)({ const Value t65676 = s2_33549; const Value t65678 = get(t65676, NM(96), SITE(40430)); const Value t65679 = add(t65678, d_33551); set(t65676, NM(96), t65679, SITE(40431)); t65679; });
return get(s2_33549, NM(1722), SITE(40432));
}
// yard 108235
Value f4095(Value sc_34339, Value i_34340, Value out10_34341, Value mid5_34342, Value off3_34343, double sg_34344, Value doors4_34345, Value walk5_34346) { Globals& G = *now_; 
Value f3_34347 = get(i_34340, NM(381), SITE(41320)); Value cols_34348 = construct(global(NM(396), SITE(41321)), nullptr, uint32_t(0)); Value at14_34350 = Value(function(w4097, "at14", 2, {off3_34343, cols_34348, sc_34339, mid5_34342, Value(sg_34344), out10_34341}, 2));
(void)f4066(f3_34347);
Value lots_34352 = construct(global(NM(396), SITE(41322)), nullptr, uint32_t(0));
for (Walk t66780(get(f3_34347, NM(183), SITE(41323))); t66780.next();) { Value s2_34364 = t66780.now();
if (!truthy(get(s2_34364, NM(1290), SITE(41324)))) {
{
Value e_34365 = ({ const Value t66781 = lots_34352; ({ const Value t66782[] = {get(s2_34364, NM(1730), SITE(41325))}; invoke(t66781, NM(176), SITE(41326), t66782, uint32_t(1)); }); });
if (!truthy(e_34365)) {
(void)({ const Value t66783 = lots_34352; ({ const Value t66784[] = {get(s2_34364, NM(1730), SITE(41327)), (e_34365 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t66783, NM(179), SITE(41328), t66784, uint32_t(2)); }); });
}
(void)({ Value t66787 = e_34365; ({ const double t66786 = ({ Value t66785 = element(e_34365, 0.0); Jmin(num(t66785), num(get(s2_34364, NM(222), SITE(41329)))); }); put(t66787, Value(0.0), Value(t66786)); t66786; }); });
(void)({ Value t66790 = e_34365; ({ const double t66789 = ({ Value t66788 = element(e_34365, 1.0); Jmax(num(t66788), num(get(s2_34364, NM(223), SITE(41330)))); }); put(t66790, Value(1.0), Value(t66789)); t66789; }); });
for (Walk t66791(listed({Value(0.0), Value(0.5), Value(1.0)})); t66791.next();) { Value u_34366 = t66791.now();
for (Walk t66792(listed({Value(0.0), Value(0.5), Value(1.0)})); t66792.next();) { Value v_34367 = t66792.now();
{
Value x_34368 = ({ const Value t66793[] = {get(s2_34364, NM(222), SITE(41331)), get(s2_34364, NM(223), SITE(41332)), u_34366}; call(G.mix3_223, undefined, t66793, uint32_t(3)); }); Value b_34369 = ({ Value t66794 = get(s2_34364, NM(96), SITE(41333)); add(t66794, Value((num(get(s2_34364, NM(862), SITE(41334))) * num(v_34367)))); }); Value p_34370 = f4096(x_34368, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
(void)({ Value t66800 = e_34365; ({ const double t66799 = ({ Value t66797 = element(e_34365, 2.0); Value t66798 = f4098(x_34368, b_34369, walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341); Jmin(Jmin(num(t66797), num(t66798)), num(({ const Value t66795 = sc_34339; ({ const Value t66796[] = {p_34370, Value(1.0), add(off3_34343, b_34369), Value((num(mid5_34342) - (sg_34344 * num(x_34368))))}; invoke(t66795, NM(1166), SITE(41335), t66796, uint32_t(4)); }); }))); }); put(t66800, Value(2.0), Value(t66799)); t66799; }); });
}
}
}
}
}
}
for (Walk t66801(({ const Value t66802 = lots_34352; invoke(t66802, NM(1296), SITE(41336), nullptr, uint32_t(0)); })); t66801.next();) { Value e_34371 = t66801.now();
{
Value d_34372 = ({ const Value t66803 = doors4_34345; ({ const Value t66804[] = {Value(function(w4099, "", 1, {e_34371}, 2))}; invoke(t66803, NM(355), SITE(41337), t66804, uint32_t(1)); }); });
(void)({ const Value t66807 = f4098(({ const Value t66806 = d_34372; !t66806.none() ? t66806 : Value((num(({ Value t66805 = element(e_34371, 0.0); add(t66805, element(e_34371, 1.0)); })) / 2.0)); }), Value(0.0), walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341); put(e_34371, Value(3.0), t66807); t66807; });
}
}
Value p0_34353 = f4096(Value(0.0), cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
return made(SHAPE(606), {off3_34343, listed({get(p0_34353, NM(128), SITE(41338)), get(p0_34353, NM(115), SITE(41339))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_34344) * num(get(p0_34353, NM(115), SITE(41340))))), Value((sg_34344 * num(get(p0_34353, NM(128), SITE(41341)))))}), listed({get(p0_34353, NM(128), SITE(41342)), get(p0_34353, NM(115), SITE(41343))}), Value(function(w4100, "body", 1, {lots_34352, out10_34341, at14_34350, Value(sg_34344), walk5_34346, sc_34339, off3_34343, mid5_34342, cols_34348}, 2)), at14_34350, Value(function(w4102, "sheet", 3, {at14_34350, f3_34347, lots_34352, out10_34341, off3_34343, cols_34348, sc_34339, mid5_34342, Value(sg_34344), walk5_34346}, 2))});
}
// U2 108308
double f4109(Value x_34435, Value c2_34423) { 
return ({ double t66915 = (num(x_34435) - num(get(c2_34423, NM(222), SITE(41448)))); (t66915 / ({ Value t66914 = get(c2_34423, NM(223), SITE(41449)); (num(t66914) - num(get(c2_34423, NM(222), SITE(41450)))); })); });
}
// e 108331
Value f4113(Value x_34460, Value g_34445, Value P14_34421, Value mid5_34442) { 
return listed({({ Value t66932 = element(g_34445, 0.0); add(t66932, Value(({ Value t66931 = element(get(P14_34421, NM(84), SITE(41459)), 0.0); (num(t66931) * (num(x_34460) - num(mid5_34442))); }))); }), ({ Value t66934 = element(g_34445, 2.0); add(t66934, Value(({ Value t66933 = element(get(P14_34421, NM(84), SITE(41460)), 1.0); (num(t66933) * (num(x_34460) - num(mid5_34442))); }))); })});
}
// sc 109073
double f4145(Value d_34680) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_34680) - 0.7))));
}
// seg2 110049
Value f4253(Value a2_35349, Value b_35350, Value col_35351, Value x_35352, Value y02_35353, double z0_35354, Value y12_35355, double z1_35356, Value L3_35322, Value at14_35323) { 
Value oa_35357 = ({ const Value t68789[] = {a2_35349}; call(x_35352, undefined, t68789, uint32_t(1)); }); Value ob_35358 = ({ const Value t68790[] = {b_35350}; call(x_35352, undefined, t68790, uint32_t(1)); });
(void)({ const Value t68791 = L3_35322; ({ const Value t68792[] = {({ const Value t68793[] = {a2_35349, add(oa_35357, Value(z0_35354)), add(get(a2_35349, NM(200), SITE(42637)), y02_35353)}; call(at14_35323, undefined, t68793, uint32_t(3)); }), ({ const Value t68794[] = {b_35350, add(ob_35358, Value(z0_35354)), add(get(b_35350, NM(200), SITE(42638)), y02_35353)}; call(at14_35323, undefined, t68794, uint32_t(3)); }), ({ const Value t68795[] = {b_35350, add(ob_35358, Value(z1_35356)), add(get(b_35350, NM(200), SITE(42639)), y12_35355)}; call(at14_35323, undefined, t68795, uint32_t(3)); }), ({ const Value t68796[] = {a2_35349, add(oa_35357, Value(z1_35356)), add(get(a2_35349, NM(200), SITE(42640)), y12_35355)}; call(at14_35323, undefined, t68796, uint32_t(3)); }), col_35351, Value(3.0)}; invoke(t68791, NM(1626), SITE(42641), t68792, uint32_t(6)); }); });
return undefined;
}
// at14 112722
Value f4313(Value l_35733, Value y_35734, Value base10_35720, double N8_35724) { Globals& G = *now_; 
Value i_35735 = ({ const Value t69184[] = {Value((num(y_35734) - num(base10_35720))), Value(0.0), Value((N8_35724 - 1.0))}; call(G.clamp4_222, undefined, t69184, uint32_t(3)); }); double a2_35736 = std::floor(num(i_35735));
return ({ const Value t69185[] = {element(l_35733, a2_35736), element(l_35733, Jmin((N8_35724 - 1.0), (a2_35736 + 1.0))), Value((num(i_35735) - a2_35736))}; call(G.mix3_223, undefined, t69185, uint32_t(3)); });
}
// function 112936
Value w4357(const Call& c) { (void)c;   const Value p_35989 = c.fn->held_()[0];  Value v_35996 = c[0]; Value e_35997 = c[1]; 
return Value((num(element(p_35989, e_35997)) - num(v_35996)));
}
// function 113574
Value w4492(const Call& c) { (void)c;   const Value a2_36645 = c.fn->held_()[0]; const double near13_36650 = num(c.fn->held_()[1]);  Value q2_36654 = c[0]; 
return Value((std::fabs(({ Value t70996 = element(q2_36654, 1.0); (num(t70996) - num(get(a2_36645, NM(126), SITE(43862)))); })) < (near13_36650 + 1.5)));
}
// cog 138272
Value f4716(Value c2_38093, Value x_38094, double y_38095, double r_38096, double a2_38097) { Globals& G = *now_; 
{ double n3_38098 = 0.0;
for (; (n3_38098 < 10.0); (n3_38098 = (n3_38098 + 1.0))) {
for (Walk t73606(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t73606.next();) { const Value t73607 = listOf(t73606.now()); Value u_38099 = element(t73607, 0.0); Value q2_38100 = element(t73607, 1.0);
{
double e_38101 = (a2_38097 + (({ double t73609 = ({ double t73608 = n3_38098; (t73608 + (num(u_38099) * 1.6)); }); (t73609 * G.TAU62_4201); }) / 10.0));
(void)({ const Value t73610 = c2_38093; ({ const Value t73611[] = {add(x_38094, Value(((std::cos(e_38101) * r_38096) * num(q2_38100)))), Value((y_38095 + ((std::sin(e_38101) * r_38096) * num(q2_38100))))}; invoke(t73610, NM(165), SITE(45284), t73611, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t73612 = c2_38093; invoke(t73612, NM(164), SITE(45285), nullptr, uint32_t(0)); });
(void)({ const Value t73613 = c2_38093; ({ const Value t73614[] = {add(x_38094, Value((r_38096 * 0.3))), Value(y_38095)}; invoke(t73613, NM(166), SITE(45286), t73614, uint32_t(2)); }); });
(void)({ const Value t73615 = c2_38093; ({ const Value t73616[] = {x_38094, Value(y_38095), Value((r_38096 * 0.3)), Value(0.0), Value(G.TAU62_4201), Value(true)}; invoke(t73615, NM(175), SITE(45287), t73616, uint32_t(6)); }); });
return undefined;
}
// rename 142040
Value f4756(Value c2_38285, Value v_38286) { Globals& G = *now_; 
Value n3_38287 = call(G.all5_4343, undefined, nullptr, uint32_t(0)); Value t_38288 = ({ const Value t74051[] = {v_38286}; call(G.clean2_4344, undefined, t74051, uint32_t(1)); });
if ((!truthy(t_38288) || equal(t_38288, get(get(c2_38285, NM(1169), SITE(45585)), NM(64), SITE(45586))))) {
(void)eraseAt(n3_38287, get(c2_38285, NM(110), SITE(45587)));
} else {
(void)({ const Value t74052 = t_38288; put(n3_38287, get(c2_38285, NM(110), SITE(45588)), t74052); t74052; });
}
(void)({ const Value t74053 = G.store4_4339; ({ const Value t74054[] = {TX(2711), n3_38287}; invoke(t74053, NM(179), SITE(45589), t74054, uint32_t(2)); }); });
return ({ const Value t74055[] = {c2_38285}; call(G.called_4346, undefined, t74055, uint32_t(1)); });
}
// function 151116
Value w4816(const Call& c) { (void)c;   const Value c2_38662 = c.fn->held_()[0]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38666 = c.fn->held_()[2]; Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_38670 = c.fn->held_()[4];  Value f3_38682 = c[0]; 
return ({ const Value t74680 = f4814(f3_38682, canHave2_38605, place9_38670); !truthy(t74680) ? t74680 : Value(!truthy(({ const Value t74678 = get(c2_38662, NM(1912), SITE(46084)); ({ const Value t74679[] = {Value(function(w4817, "", 1, {f3_38682, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), b_38666}, 2))}; invoke(t74678, NM(55), SITE(46085), t74679, uint32_t(1)); }); }))); });
}
// target 151060
Value f4863(Value k_38823, Value keep4_38824) { Globals& G = *now_; 
return (truthy(keep4_38824) ? get(element(G.KITS_92, k_38823), NM(1379), SITE(46549)) : get(element(G.KITS_92, k_38823), NM(929), SITE(46550)));
}
// function 151163
Value w4886(const Call& c) { (void)c;   const Value d_38874 = c.fn->held_()[0];  Value g_38878 = c[0]; 
return Value(({ Value t75240 = get(g_38878, NM(930), SITE(46675)); !equal(t75240, get(d_38874, NM(49), SITE(46676))); }));
}
// hear2 152582
Value f4939(Value s2_39041, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value st4_39042 = get(s2_39041, NM(1984), SITE(47051));
if (!truthy(st4_39042)) {
return undefined;
}
Value x_39043 = f4951(s2_39041, n3_38984, D9_38983);
(void)({ const Value t75646 = TX(2); set(st4_39042, NM(967), t75646, SITE(47052)); t75646; });
if (less(({ const Value t75647[] = {({ const Value t75648 = get(s2_39041, NM(106), SITE(47053)); truthy(t75648) ? t75648 : Value(1.0); }), get(x_39043, NM(1342), SITE(47054)), get(s2_39041, NM(1958), SITE(47055)), Value(77.0)}; call(G.hash_226, undefined, t75647, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_39044 = ({ const Value t75649 = G.TALK2_4591; ({ const Value t75650[] = {Value(function(w4940, "", 1, {st4_39042, x_39043}, 2))}; invoke(t75649, NM(52), SITE(47056), t75650, uint32_t(1)); }); });
if (!truthy(lengthOf(l_39044, SITE(47057)))) {
{
if (less(get(x_39043, NM(115), SITE(47058)), Value(40.0), 1)) {
(void)({ const Value t75651 = Value(array()); set(st4_39042, NM(1896), t75651, SITE(47059)); t75651; });
}
return undefined;
}
}
Value near13_39045 = ({ const Value t75652 = l_39044; ({ const Value t75653[] = {Value(function(w4941, "", 1, {}, 2))}; invoke(t75652, NM(52), SITE(47060), t75653, uint32_t(1)); }); }); Value from3_39046 = (truthy(({ const Value t75656 = lengthOf(near13_39045, SITE(47061)); !truthy(t75656) ? t75656 : Value(less(({ const Value t75654[] = {({ const Value t75655 = get(s2_39041, NM(106), SITE(47062)); truthy(t75655) ? t75655 : Value(1.0); }), get(x_39043, NM(1342), SITE(47063)), get(s2_39041, NM(1958), SITE(47064)), Value(78.0)}; call(G.hash_226, undefined, t75654, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_39045 : l_39044); Value t_39047 = element(from3_39046, std::floor(({ Value t75659 = ({ const Value t75657[] = {({ const Value t75658 = get(s2_39041, NM(106), SITE(47065)); truthy(t75658) ? t75658 : Value(1.0); }), get(x_39043, NM(1342), SITE(47066)), get(s2_39041, NM(1958), SITE(47067)), Value(79.0)}; call(G.hash_226, undefined, t75657, uint32_t(4)); }); (num(t75659) * num(lengthOf(from3_39046, SITE(47068)))); })));
(void)({ const Value t75660 = element(t_39047, 0.0); set(st4_39042, NM(967), t75660, SITE(47069)); t75660; });
(void)({ const Value t75661 = get(st4_39042, NM(1896), SITE(47070)); ({ const Value t75662[] = {element(t_39047, 0.0)}; invoke(t75661, NM(2), SITE(47071), t75662, uint32_t(1)); }); });
return undefined;
}
Value w4939(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4939(c[0], ctx_38985, n3_38984, D9_38983)); }
// put6 152616
Value f4949(Value ok2_39074, Value t_39075, Value l_39070) { 
if (truthy(ok2_39074)) {
(void)({ const Value t75727 = l_39070; ({ const Value t75728[] = {t_39075}; invoke(t75727, NM(2), SITE(47140), t75728, uint32_t(1)); }); });
}
return undefined;
}
// prize 152930
Value f4982(Value s2_39169, Value v_39170, Value what_39171, Value bonus_39172) { Globals& G = *now_; if (missing(what_39171)) what_39171 = TX(3021); if (missing(bonus_39172)) bonus_39172 = Value(true); 
(void)(v_39170 = Value(Jround(({ double t75959 = ({ Value t75954 = v_39170; (num(t75954) * num((truthy(bonus_39172) ? ({ Value t75953 = G.LEVELPAY_4654; element(t75953, get(s2_39169, NM(422), SITE(47344))); }) : Value(1.0)))); }); (t75959 * (truthy(({ const bool t75958 = equal(what_39171, TX(3021)); !t75958 ? Value(t75958) : ({ Value t75956; t75956 = ({ const Value t75957 = get(s2_39169, NM(2035), SITE(47345)); if (t75957.none()) goto L75955; get(t75957, NM(1919), SITE(47346)); }); L75955: t75956; }); })) ? G.CLUTCHPAY_4657 : 1.0)); }))));
if (truthy(({ const Value t75963 = ({ Value t75961; t75961 = ({ const Value t75962 = get(s2_39169, NM(2035), SITE(47347)); if (t75962.none()) goto L75960; get(t75962, NM(60), SITE(47348)); }); L75960: t75961; }); !truthy(t75963) ? t75963 : Value(equal(what_39171, TX(3021))); }))) {
(void)(v_39170 = Value(Jround(({ Value t75964 = v_39170; (num(t75964) * num(get(get(s2_39169, NM(2035), SITE(47349)), NM(60), SITE(47350)))); }))));
}
(void)f4981(s2_39169, v_39170, what_39171);
if (truthy(({ const Value t75968 = ({ const Value t75965 = get(s2_39169, NM(1960), SITE(47351)); !truthy(t75965) ? t75965 : Value(less(v_39170, Value(0.0), 1)); }); !truthy(t75968) ? t75968 : ({ const Value t75966 = listed({TX(3021), TX(3022)}); ({ const Value t75967[] = {what_39171}; invoke(t75966, NM(277), SITE(47352), t75967, uint32_t(1)); }); }); }))) {
{
double q2_39173 = ({ Value t75969 = get(get(s2_39169, NM(1960), SITE(47353)), NM(12), SITE(47354)); Jmin(num(t75969), Jround((num(v_39170) * 0.3))); });
(void)({ const Value t75970 = get(s2_39169, NM(1960), SITE(47355)); const Value t75972 = get(t75970, NM(12), SITE(47356)); const double t75973 = (num(t75972) - q2_39173); set(t75970, NM(12), Value(t75973), SITE(47357)); t75973; });
(void)f4981(s2_39169, Value((-q2_39173)), TX(3023));
if (less(get(get(s2_39169, NM(1960), SITE(47358)), NM(12), SITE(47359)), Value(0.0), 2)) {
{
(void)({ const Value t75974 = null; set(s2_39169, NM(1960), t75974, SITE(47360)); t75974; });
(void)({ const Value t75975[] = {s2_39169, TX(3024)}; call(G.note_4681, undefined, t75975, uint32_t(2)); });
}
}
}
}
return v_39170;
}
// standings 153123
Value f4997(Value s2_39249, Value cls_39250) { 
Value l_39251 = ({ const Value t76189 = ({ const Value t76187 = global(NM(50), SITE(47531)); ({ const Value t76188[] = {element(get(s2_39249, NM(2031), SITE(47532)), cls_39250)}; invoke(t76187, NM(51), SITE(47533), t76188, uint32_t(1)); }); }); ({ const Value t76190[] = {Value(function(w4998, "", 1, {s2_39249}, 2))}; invoke(t76189, NM(16), SITE(47534), t76190, uint32_t(1)); }); });
return ({ const Value t76191 = l_39251; ({ const Value t76192[] = {Value(function(w4999, "", 2, {}, 2))}; invoke(t76191, NM(67), SITE(47535), t76192, uint32_t(1)); }); });
}
// function 153278
Value w5023(const Call& c) { (void)c;   const Value trip3_39304 = c.fn->held_()[0];  Value x_39335 = c[0]; 
return Value(({ Value t76611 = get(x_39335, NM(49), SITE(47889)); equal(t76611, Value(num(get(trip3_39304, NM(1915), SITE(47890))))); }));
}
// slow5 153295
Value f5027(Value part_39342, double v_39343, Value c2_39307) { 
(void)({ const double t76616 = ({ double t76615 = Jmin(num(element(c2_39307, part_39342)), 2.0); Jmax(t76615, (num(element(c2_39307, part_39342)) - v_39343)); }); put(c2_39307, part_39342, Value(t76616)); t76616; });
return undefined;
}
// function 153550
Value w5058(const Call& c) { (void)c;   const Value n3_39440 = c.fn->held_()[0];  Value x_39441 = c[0]; 
return Value(equal(get(x_39441, NM(1506), SITE(48095)), n3_39440));
}
// leftovers 153583
Value f5062(Value s2_39455) { 
Value jobs_39456 = Value(array());
Value n3_39457 = get(s2_39455, NM(1958), SITE(48149));
for (Walk t76913(get(s2_39455, NM(1391), SITE(48150))); t76913.next();) { Value c2_39458 = t76913.now();
if (truthy(get(c2_39458, NM(1915), SITE(48151)))) {
{ double k_39459 = 0.0;
for (; (({ double t76915 = k_39459; less(Value(t76915), get(get(c2_39458, NM(1915), SITE(48152)), NM(12), SITE(48153)), 0); }) && less(n3_39457, Value(0.0), 1)); (k_39459 = (k_39459 + 1.0)), (n3_39457 = Value((num(n3_39457) - 1.0)))) {
(void)({ const Value t76916 = jobs_39456; ({ const Value t76917[] = {get(c2_39458, NM(49), SITE(48154))}; invoke(t76916, NM(2), SITE(48155), t76917, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(782), {jobs_39456, Value(({ Value t76918 = n3_39457; Jmin(num(t76918), (3.0 - num(get(s2_39455, NM(2024), SITE(48156))))); }))});
}
// function 155556
Value w5172(const Call& c) { Globals& G = *now_; (void)c;     Value j_39874 = c[0]; 
return Value((!truthy(({ const Value t78763 = G.GONE_4320; ({ const Value t78764[] = {get(j_39874, NM(110), SITE(50070))}; invoke(t78763, NM(57), SITE(50071), t78764, uint32_t(1)); }); })) && !truthy(({ const Value t78765 = G.GONE_4320; ({ const Value t78766[] = {({ Value t78768; t78768 = ({ const Value t78769 = get(j_39874, NM(930), SITE(50072)); if (t78769.none()) goto L78767; get(t78769, NM(110), SITE(50073)); }); L78767: t78768; })}; invoke(t78765, NM(57), SITE(50074), t78766, uint32_t(1)); }); }))));
}
// function 155610
Value w5188(const Call& c) { (void)c;     Value x_39914 = c[0]; Value y_39915 = c[1]; 
return Value(({ Value t78990 = ({ const Value t78986 = regex(TX(3659), ""); ({ const Value t78987[] = {x_39914}; invoke(t78986, NM(210), SITE(50256), t78987, uint32_t(1)); }); }); (num(t78990) - num(({ const Value t78988 = regex(TX(3659), ""); ({ const Value t78989[] = {y_39915}; invoke(t78988, NM(210), SITE(50257), t78989, uint32_t(1)); }); }))); }));
}
// function 155640
Value w5208(const Call& c) { Globals& G = *now_; (void)c;     Value k_39945 = c[0]; 
return ({ const Value t79033[] = {get(element(G.GEAR_4720, k_39945), NM(64), SITE(50304))}; call(G.low6_4679, undefined, t79033, uint32_t(1)); });
}
// function 156607
Value w5245(const Call& c) { (void)c;   const Value w_40136 = c.fn->held_()[0]; const Value k_40133 = c.fn->held_()[1]; const double top2_40141 = num(c.fn->held_()[2]); const Value X_40134 = c.fn->held_()[3]; const Value P14_40131 = c.fn->held_()[4];  Value p2_40158 = c[0]; 
double L3_40159 = (num(w_40136) / num(k_40133)); double up6_40160 = (top2_40141 / num(k_40133));
{ double a2_40161 = (Jmod((num(({ const Value t79558[] = {get(P14_40131, NM(128), SITE(50657))}; call(X_40134, undefined, t79558, uint32_t(1)); })) / num(k_40133)), 1.4) - 1.4);
for (; (a2_40161 < L3_40159); (void)(a2_40161 = (a2_40161 + 1.4))) {
{
(void)({ const Value t79559 = p2_40158; ({ const Value t79560[] = {Value(a2_40161), Value(0.0), Value(0.1), Value(up6_40160), TX(3818), Value(0.0)}; invoke(t79559, NM(126), SITE(50658), t79560, uint32_t(6)); }); });
if ((up6_40160 > 0.5)) {
(void)({ const Value t79561 = p2_40158; ({ const Value t79562[] = {listed({listed({Value((a2_40161 + 0.05)), Value(0.0)}), listed({Value((a2_40161 + 0.75)), Value(Jmin(up6_40160, 0.75))}), listed({Value((a2_40161 + 1.45)), Value(0.0)})}), TX(3819), Value(0.05)}; invoke(t79561, NM(183), SITE(50659), t79562, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t79563 = p2_40158; ({ const Value t79564[] = {Value(0.0), Value(0.0), Value(L3_40159), Value(0.1), TX(3820)}; invoke(t79563, NM(126), SITE(50660), t79564, uint32_t(5)); }); });
return undefined;
}
// function 156679
Value w5266(const Call& c) { (void)c;     Value p2_40194 = c[0]; 
return ({ const Value t79620 = p2_40194; ({ const Value t79621[] = {Value(0.26), Value(0.72), Value(function(w5267, "", 1, {}, 2)), Value(0.05)}; invoke(t79620, NM(431), SITE(50696), t79621, uint32_t(4)); }); });
}
// function 158008
Value w5379(const Call& c) { (void)c;     Value p2_40602 = c[0]; 
(void)({ const Value t80479 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4003)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3841)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4004)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4005)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4006)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4007)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4008)})}); ({ const Value t80480[] = {Value(function(w5380, "", 2, {p2_40602}, 2))}; invoke(t80479, NM(21), SITE(51228), t80480, uint32_t(1)); }); });
return undefined;
}
// function 159676
Value w5504(const Call& c) { (void)c;     Value p2_41032 = c[0]; 
(void)({ const Value t81848 = p2_41032; ({ const Value t81849[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4247)}; invoke(t81848, NM(126), SITE(51937), t81849, uint32_t(5)); }); });
(void)({ const Value t81850 = p2_41032; ({ const Value t81851[] = {TX(4248), Value(0.15), Value(0.11), Value(0.07), TX(4217)}; invoke(t81850, NM(122), SITE(51938), t81851, uint32_t(5)); }); });
(void)({ const Value t81852 = p2_41032; ({ const Value t81853[] = {TX(4249), Value(0.15), Value(0.05), Value(0.05), TX(4217)}; invoke(t81852, NM(122), SITE(51939), t81853, uint32_t(5)); }); });
return undefined;
}
// function 159710
Value w5511(const Call& c) { (void)c;     Value p2_41044 = c[0]; 
(void)({ const Value t81893 = p2_41044; ({ const Value t81894[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4258)}; invoke(t81893, NM(126), SITE(51959), t81894, uint32_t(5)); }); });
(void)({ const Value t81895 = p2_41044; ({ const Value t81896[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4263), Value(0.0)}; invoke(t81895, NM(126), SITE(51960), t81896, uint32_t(6)); }); });
(void)({ const Value t81897 = p2_41044; ({ const Value t81898[] = {TX(4268), Value(0.26), Value(0.23), Value(0.06), TX(3975)}; invoke(t81897, NM(122), SITE(51961), t81898, uint32_t(5)); }); });
(void)({ const Value t81899 = p2_41044; ({ const Value t81900[] = {TX(4269), Value(0.26), Value(0.16), Value(0.04), TX(4245)}; invoke(t81899, NM(122), SITE(51962), t81900, uint32_t(5)); }); });
(void)({ const Value t81901 = p2_41044; ({ const Value t81902[] = {TX(4270), Value(0.21), Value(0.045), Value(0.034), TX(4245)}; invoke(t81901, NM(122), SITE(51963), t81902, uint32_t(5)); }); });
(void)({ const Value t81903 = p2_41044; ({ const Value t81904[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4271), TX(4245), Value(0.0), Value(0.004)}; invoke(t81903, NM(126), SITE(51964), t81904, uint32_t(8)); }); });
(void)({ const Value t81905 = p2_41044; ({ const Value t81906[] = {Value(0.08), Value(0.19), Value(0.025), TX(4272), Value(0.0)}; invoke(t81905, NM(112), SITE(51965), t81906, uint32_t(5)); }); });
(void)({ const Value t81907 = p2_41044; ({ const Value t81908[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4273), Value(0.0)}; invoke(t81907, NM(126), SITE(51966), t81908, uint32_t(6)); }); });
return undefined;
}
// function 159813
Value w5537(const Call& c) { (void)c;     Value p2_41085 = c[0]; 
return ({ const Value t82055 = p2_41085; ({ const Value t82056[] = {Value(0.0), Value(0.0), Value(function(w5538, "", 1, {}, 2))}; invoke(t82055, NM(431), SITE(52037), t82056, uint32_t(3)); }); });
}
// function 161056
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41358 = truthy(c.fn->held_()[0]); const Value t_41367 = c.fn->held_()[1]; const Value G16_41357 = c.fn->held_()[2];  Value p_41375 = c[0]; 
if ((v_41358 && less(t_41367, Value(5.4), 1))) {
{
(void)({ const Value t82762[] = {p_41375, Value((num(get(G16_41357, NM(1916), SITE(52444))) - 0.52)), ({ const Value t82763[] = {t_41367, Value(5.4), Value(8.5)}; call(G.S19_5088, undefined, t82763, uint32_t(3)); }), t_41367}; call(G.glitter_5119, undefined, t82762, uint32_t(4)); });
double f3_41376 = Jmod((num(t_41367) * 1.1), 1.0);
(void)({ const Value t82764 = p_41375; ({ const Value t82765[] = {Value((num(get(G16_41357, NM(1916), SITE(52445))) - 0.51)), ({ const Value t82766[] = {Value(0.21), Value(0.015), Value((f3_41376 * f3_41376))}; call(G.mix25_5083, undefined, t82766, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82764, NM(216), SITE(52446), t82765, uint32_t(6)); }); });
}
}
return undefined;
}
// function 161099
Value w5643(const Call& c) { (void)c;   const Value G16_41395 = c.fn->held_()[0];  Value p_41413 = c[0]; 
return ({ const Value t82810 = p_41413; ({ const Value t82811[] = {add(get(G16_41395, NM(532), SITE(52476)), Value(0.1)), Value(1.36), Value(function(w5644, "", 1, {}, 2))}; invoke(t82810, NM(431), SITE(52477), t82811, uint32_t(3)); }); });
}
// function 161648
Value w5780(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41887 = c.fn->held_()[0]; const Value n3_41888 = c.fn->held_()[1]; const Value c2_41886 = c.fn->held_()[2];  Value p3_41909 = c[0]; 
return ({ const Value t83728[] = {p3_41909, get(G16_41887, NM(110), SITE(53087)), n3_41888, Value(0.4), get(c2_41886, NM(1021), SITE(53088))}; call(G.wheel3_1504, undefined, t83728, uint32_t(5)); });
}
// function 164923
Value w5976(const Call& c) { (void)c;   const Value f3_42688 = c.fn->held_()[0];  Value c3_42691 = c[0]; 
return Value(({ Value t85071 = get(c3_42691, NM(110), SITE(54042)); equal(t85071, get(get(f3_42688, NM(217), SITE(54043)), NM(110), SITE(54044))); }));
}
// function 175141
Value w6081(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_43074 = c.fn->held_()[0]; const Value used_43075 = c.fn->held_()[1];  const Value t86560 = listOf(c[0]); Value a2_43081 = element(t86560, 0.0); Value q2_43082 = element(t86560, 1.0); 
return listed({a2_43081, (isIn(a2_43081, own8_43074) ? element(own8_43074, a2_43081) : ({ const Value t86564 = ({ const Value t86562 = ({ const Value t86561[] = {q2_43082}; call(G.codes_4551, undefined, t86561, uint32_t(1)); }); ({ const Value t86563[] = {Value(function(w6082, "", 1, {used_43075}, 2))}; invoke(t86562, NM(52), SITE(55502), t86563, uint32_t(1)); }); }); invoke(t86564, NM(17), SITE(55503), nullptr, uint32_t(0)); }))});
}
// ring5 175548
Value f6088() { Globals& G = *now_; 
Value e_43152 = (truthy(({ const bool t87101 = (equal(get(G.S36_5584, NM(322), SITE(56175)), TX(38)) && equal(get(G.S36_5584, NM(1019), SITE(56176)), TX(38))); !t87101 ? Value(t87101) : get(G.venue_5830, NM(120), SITE(56177)); })) ? get(G.venue_5830, NM(199), SITE(56174)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_43153 = ({ const Value t87102 = e_43152; invoke(t87102, NM(17), SITE(56178), nullptr, uint32_t(0)); });
if (truthy(({ const bool t87104 = equal(k_43153, G.rung_5880); !t87104 ? Value(t87104) : ({ const bool t87103 = !truthy(element(e_43152, 0.0)); t87103 ? Value(t87103) : Value(Jmod((G.rings3_5881 = (G.rings3_5881 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t87105 = !equal(k_43153, G.rung_5880); t87105 ? Value(t87105) : element(e_43152, 0.0); }))) {
{
if ((equal(get(G.S36_5584, NM(1019), SITE(56179)), TX(2787)) && !truthy(element(e_43152, 0.0)))) {
(void)({ const Value t87106 = null; set(G.tour_5829, NM(199), t87106, SITE(56180)); t87106; });
}
(void)({ const Value t87107 = G.host3_5565; ({ const Value t87108[] = {TX(5014), made(SHAPE(1070), {element(e_43152, 0.0), element(e_43152, 1.0), element(e_43152, 2.0), element(e_43152, 3.0)})}; invoke(t87107, NM(2318), SITE(56181), t87108, uint32_t(2)); }); });
}
}
(void)(G.rung_5880 = k_43153);
return undefined;
}
// function 115
Value w6131(const Call& c) { (void)c;   const double a2_43221 = num(c.fn->held_()[0]); const double b_43222 = num(c.fn->held_()[1]); const Value n3_43220 = c.fn->held_()[2];  Value __43223 = c[0]; Value i_43224 = c[1]; 
return Value((a2_43221 + ({ double t87447 = ((b_43222 - a2_43221) * num(i_43224)); (t87447 / (num(n3_43220) - 1.0)); })));
}
// constructor 507
Value w6168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43329 = c[0]; 
(void)({ const Value t87860 = ({ const Value t87859[] = {el2_43329}; construct(G.Surface_48, t87859, uint32_t(1)); }); set(self, NM(77), t87860, SITE(56973)); t87860; });
(void)({ const Value t87861 = Value(object()); set(self, NM(2468), t87861, SITE(56974)); t87861; });
(void)({ const Value t87862 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t87862, SITE(56975)); t87862; });
return self;
}
// keys 649
Value w6185(const Call& c) { (void)c;      
return Value((truthy(({ const Value t87978 = get(get(global(NM(5), SITE(57086)), NM(6), SITE(57087)), NM(18), SITE(57088)); ({ const Value t87979[] = {TX(4754)}; invoke(t87978, NM(2345), SITE(57089), t87979, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// bend 1211
Value w6275(const Call& c) { (void)c;     Value r_43834 = c[0]; 
double m3_43835 = ((std::ceil(((num(r_43834) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_43835), Value(118.0)})});
}
// back 1343
Value w6286(const Call& c) { (void)c;   const Value TALL9_43713 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value TOP13_43720 = c.fn->held_()[2]; const Value bodyOf3_43710 = c.fn->held_()[3]; const Value figured_43728 = c.fn->held_()[4]; const Value LEAN0_43718 = c.fn->held_()[5];  Value p_43889 = c[0]; Value S37_43890 = c[1]; Value D9_43891 = c[2]; 
(void)({ const Value t88998 = p_43889; ({ const Value t88999[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t89000 = p_43889; ({ const Value t89001[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5256), TX(5257), TX(5258)}; invoke(t89000, NM(1062), SITE(57894), t89001, uint32_t(7)); }); }), TX(5259), Value(1.6)}; invoke(t88998, NM(278), SITE(57895), t88999, uint32_t(5)); }); });
(void)({ const Value t89002 = p_43889; ({ const Value t89003[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5260), TX(14)}; invoke(t89002, NM(278), SITE(57896), t89003, uint32_t(4)); }); });
for (Walk t89004(listed({Value((-1.0)), Value(1.0)})); t89004.next();) { Value m3_43892 = t89004.now();
{
(void)({ const Value t89005 = p_43889; ({ const Value t89006[] = {Value(((num(m3_43892) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5261), TX(5262), Value(1.2)}; invoke(t89005, NM(82), SITE(57897), t89006, uint32_t(8)); }); });
(void)({ const Value t89007 = p_43889; ({ const Value t89008[] = {Value((num(m3_43892) * 68.0)), Value((-12.0)), Value(63.0), TX(245), TX(5263)}; invoke(t89007, NM(683), SITE(57898), t89008, uint32_t(5)); }); });
}
}
(void)({ const Value t89009 = p_43889; ({ const Value t89010[] = {S37_43890, get(S37_43890, NM(1097), SITE(57899)), get(S37_43890, NM(288), SITE(57900)), Value(58.0), Value(6.0), TX(5264)}; invoke(t89009, NM(901), SITE(57901), t89010, uint32_t(6)); }); });
(void)({ const Value t89011 = p_43889; ({ const Value t89012[] = {S37_43890, Value(61.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5265), TX(5265), TX(5266)})})}; invoke(t89011, NM(2509), SITE(57902), t89012, uint32_t(3)); }); });
(void)({ const Value t89013 = p_43889; ({ const Value t89014[] = {S37_43890, Value(42.0), Value(13.0), TX(5265), made(SHAPE(1112), {TALL9_43713, TX(5267)})}; invoke(t89013, NM(2510), SITE(57903), t89014, uint32_t(5)); }); });
(void)({ const Value t89015 = p_43889; ({ const Value t89016[] = {add(TX(5268), get(S37_43890, NM(2511), SITE(57904))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5269)}; invoke(t89015, NM(596), SITE(57905), t89016, uint32_t(5)); }); });
(void)({ Value t89017 = f6258(D9_43891, TOP13_43720, bodyOf3_43710); f6269(p_43889, 68.0, (-12.0), 66.0, t89017, made(SHAPE(562), {TX(5265)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t89018 = p_43889; ({ const Value t89019[] = {get(U2_43709, NM(115), SITE(57906)), Value(68.0), Value((-31.0)), Value(8.0), TX(5269)}; invoke(t89018, NM(596), SITE(57907), t89019, uint32_t(5)); }); });
(void)({ const Value t89020 = listed({TX(5270), TX(5271), TX(5272), TX(5273)}); ({ const Value t89021[] = {Value(function(w6287, "", 2, {p_43889}, 2))}; invoke(t89020, NM(21), SITE(57908), t89021, uint32_t(1)); }); });
return undefined;
}
// live 1363
Value w6288(const Call& c) { (void)c;   const Value press3_43705 = c.fn->held_()[0]; const Value oilP2_43701 = c.fn->held_()[1]; const Value water5_43703 = c.fn->held_()[2]; const Value fuel2_43704 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value TALL9_43713 = c.fn->held_()[5]; const Value num22_43707 = c.fn->held_()[6]; const Value clk2_43698 = c.fn->held_()[7]; const Value TOP13_43720 = c.fn->held_()[8]; const Value bodyOf3_43710 = c.fn->held_()[9]; const Value U2_43709 = c.fn->held_()[10];  Value p_43897 = c[0]; Value S37_43898 = c[1]; Value D9_43899 = c[2]; Value v_43900 = c[3]; 
Value t_43901 = get(v_43900, NM(122), SITE(57912));
(void)({ const Value t89033 = listed({({ const Value t89029[] = {t_43901, D9_43899}; call(press3_43705, undefined, t89029, uint32_t(2)); }), ({ const Value t89030[] = {t_43901}; call(oilP2_43701, undefined, t89030, uint32_t(1)); }), ({ const Value t89031[] = {t_43901}; call(water5_43703, undefined, t89031, uint32_t(1)); }), ({ const Value t89032[] = {t_43901, D9_43899}; call(fuel2_43704, undefined, t89032, uint32_t(2)); })}); ({ const Value t89034[] = {Value(function(w6289, "", 2, {clamp52_43700, p_43897}, 2))}; invoke(t89033, NM(21), SITE(57913), t89034, uint32_t(1)); }); });
(void)({ const Value t89035 = p_43897; ({ const Value t89036[] = {get(v_43900, NM(35), SITE(57914)), Value((-68.0)), Value(36.0), Value(15.0), ({ const Value t89037 = v_43900; ({ const Value t89038[] = {TX(4528), TX(5274)}; invoke(t89037, NM(239), SITE(57915), t89038, uint32_t(2)); }); }), ({ Obj* t89039 = object(2); copyInto(t89039, TALL9_43713); t89039->put(NM(2461), Value(20.0)); Value{t89039}; })}; invoke(t89035, NM(2508), SITE(57916), t89036, uint32_t(6)); }); });
(void)({ const Value t89040[] = {p_43897, get(v_43900, NM(899), SITE(57917)), Value(68.0), Value(37.0), Value(18.0), TX(4528), Value(40.0)}; call(num22_43707, undefined, t89040, uint32_t(7)); });
for (Walk t89041(listed({listed({Value(68.0), ({ const Value t89043[] = {Value(((-130.0) + (260.0 * num(f6262(v_43900, f6258(D9_43899, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89043, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t89044 = p_43897; ({ const Value t89045[] = {S37_43898, get(v_43900, NM(0), SITE(57918))}; invoke(t89044, NM(1385), SITE(57919), t89045, uint32_t(2)); }); })})})); t89041.next();) { const Value t89042 = listOf(t89041.now()); Value x_43905 = element(t89042, 0.0); Value w_43906 = element(t89042, 1.0);
{
(void)({ const Value t89046 = p_43897; ({ const Value t89047[] = {x_43905, Value((-12.0)), w_43906, TX(5207), Value(56.0), Value(4.0), TX(5275), Value(0.0)}; invoke(t89046, NM(552), SITE(57920), t89047, uint32_t(8)); }); });
(void)({ const Value t89048 = p_43897; ({ const Value t89049[] = {x_43905, Value((-12.0)), Value(10.0), TX(1538)}; invoke(t89048, NM(231), SITE(57921), t89049, uint32_t(4)); }); });
(void)({ const Value t89050 = p_43897; ({ const Value t89051[] = {x_43905, Value((-12.0)), Value(10.0), Value(1.0), TX(1679)}; invoke(t89050, NM(47), SITE(57922), t89051, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2703
Value w6391(const Call& c) { (void)c;   const Value p_44651 = c.fn->held_()[0];  const Value t91053 = listOf(c[0]); Value c2_44664 = element(t91053, 0.0); Value on13_44665 = element(t91053, 1.0); Value i_44666 = c[1]; 
return ({ const Value t91054 = p_44651; ({ const Value t91055[] = {Value(((-21.0) + (num(i_44666) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_44665) ? c2_44664 : TX(5430))}; invoke(t91054, NM(82), SITE(59092), t91055, uint32_t(6)); }); });
}
// back 2721
Value w6393(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43698 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1];  Value p_44669 = c[0]; Value S37_44670 = c[1]; Value D9_44671 = c[2]; 
Value Y_44672 = TX(5667); Value st4_44673 = made(SHAPE(1085), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t91056 = p_44669; ({ const Value t91057[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5180), TX(5668), Value(1.4)}; invoke(t91056, NM(82), SITE(59093), t91057, uint32_t(8)); }); });
(void)({ const Value t91058 = p_44669; ({ const Value t91059[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t91060 = p_44669; ({ const Value t91061[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5669), TX(5670), TX(5671)}; invoke(t91060, NM(1062), SITE(59094), t91061, uint32_t(7)); }); }), TX(5185), Value(1.6)}; invoke(t91058, NM(82), SITE(59095), t91059, uint32_t(8)); }); });
(void)({ const Value t91062 = p_44669; ({ const Value t91063[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t91064 = p_44669; ({ const Value t91065[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5669), TX(5670), TX(5671)}; invoke(t91064, NM(1062), SITE(59096), t91065, uint32_t(7)); }); }), TX(5185), Value(1.6)}; invoke(t91062, NM(82), SITE(59097), t91063, uint32_t(8)); }); });
for (Walk t91066(listed({Value((-1.0)), Value(1.0)})); t91066.next();) { Value k_44677 = t91066.now();
{
(void)({ const Value t91067 = p_44669; ({ const Value t91068[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(53.0), TX(5634)}; invoke(t91067, NM(231), SITE(59098), t91068, uint32_t(4)); }); });
(void)({ const Value t91069 = p_44669; ({ const Value t91070[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(51.4), TX(5672), TX(5673)}; invoke(t91069, NM(683), SITE(59099), t91070, uint32_t(5)); }); });
(void)({ const Value t91071 = p_44669; ({ const Value t91072[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5674)}; invoke(t91071, NM(47), SITE(59100), t91072, uint32_t(5)); }); });
(void)({ const Value t91073 = p_44669; ({ const Value t91074[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_44672}; invoke(t91073, NM(47), SITE(59101), t91074, uint32_t(5)); }); });
(void)({ const Value t91075 = p_44669; ({ const Value t91076[] = {Value((num(k_44677) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_44672}; invoke(t91075, NM(47), SITE(59102), t91076, uint32_t(5)); }); });
}
}
for (Walk t91077(listed({Value((-1.0)), Value(1.0)})); t91077.next();) { Value k_44678 = t91077.now();
{
(void)({ const Value t91078 = p_44669; ({ const Value t91079[] = {Y_44672, Value(0.8), Value(((num(k_44678) * 74.0) - 27.0)), Value(8.0), Value(((num(k_44678) * 74.0) + 27.0)), Value(8.0)}; invoke(t91078, NM(48), SITE(59103), t91079, uint32_t(6)); }); });
(void)({ const Value t91080 = p_44669; ({ const Value t91081[] = {Y_44672, Value(0.8), Value((num(k_44678) * 74.0)), Value((-19.0)), Value((num(k_44678) * 74.0)), Value(35.0)}; invoke(t91080, NM(48), SITE(59104), t91081, uint32_t(6)); }); });
}
}

{ double i_44687 = 0.0;
for (; (i_44687 <= 36.0); (i_44687 = (i_44687 + 1.0))) {
(void)({ double t91084 = (90.0 + ((270.0 * i_44687) / 36.0)); bool t91085 = ({ double t91083 = (i_44687 * 250.0); less(Value(t91083), get(S37_44670, NM(1097), SITE(59105)), 3); }); f6394(74.0, t91084, Value(t91085), (Jmod(i_44687, 12.0) == 0.0), clk2_43698, p_44669, Y_44672); });
} }
{ double i_44688 = 0.0;
for (; (i_44688 <= 9.0); (i_44688 = (i_44688 + 1.0))) {
{
Value g_44689 = ({ const Value t91087[] = {Value((90.0 + (i_44688 * 30.0)))}; call(clk2_43698, undefined, t91087, uint32_t(1)); });
(void)({ const Value t91088 = p_44669; ({ const Value t91089[] = {Value((i_44688 * 10.0)), Value((74.0 + (std::cos(num(g_44689)) * 35.4))), Value((8.0 + (std::sin(num(g_44689)) * 35.4))), Value((truthy(Jmod(i_44688, 3.0)) ? 7.0 : 8.6)), (({ double t91090 = (i_44688 * 1000.0); less(Value(t91090), get(S37_44670, NM(1097), SITE(59106)), 3); }) ? TX(5435) : Y_44672), ({ Obj* t91091 = object(2); copyInto(t91091, st4_44673); t91091->put(NM(2461), Value(15.0)); Value{t91091}; })}; invoke(t91088, NM(2508), SITE(59107), t91089, uint32_t(6)); }); });
}
} }
(void)({ const Value t91092 = p_44669; ({ const Value t91093[] = {TX(5675), Value(74.0), Value((-5.0)), Value(5.0), Y_44672, made(SHAPE(1115), {Value(34.0)})}; invoke(t91092, NM(596), SITE(59108), t91093, uint32_t(6)); }); });
Value top2_44675 = f6261(Value(240.0), U2_43709); double n3_44676 = (num(top2_44675) / 5.0);
{ double i_44690 = 0.0;
for (; (i_44690 <= n3_44676); (i_44690 = (i_44690 + 1.0))) {
(void)({ double t91095 = ((-90.0) + ((270.0 * i_44690) / n3_44676)); f6394((-74.0), t91095, Value(0.0), ((Jmod(i_44690, (n3_44676 / 3.0)) < 0.01) || (Jmod((i_44690 * 5.0), 40.0) == 0.0)), clk2_43698, p_44669, Y_44672); });
} }
{ double i_44691 = 0.0;
for (; ({ double t91097 = i_44691; (t91097 <= (num(top2_44675) / 40.0)); }); (i_44691 = (i_44691 + 1.0))) {
{
Value g_44692 = ({ const Value t91098[] = {Value(((-90.0) + (((270.0 * i_44691) * 40.0) / num(top2_44675))))}; call(clk2_43698, undefined, t91098, uint32_t(1)); });
(void)({ const Value t91099 = p_44669; ({ const Value t91100[] = {Value((i_44691 * 40.0)), Value(((-74.0) + (std::cos(num(g_44692)) * 34.6))), Value((8.0 + (std::sin(num(g_44692)) * 34.6))), Value(8.0), Y_44672, ({ Obj* t91101 = object(2); copyInto(t91101, st4_44673); t91101->put(NM(2461), Value(18.0)); Value{t91101}; })}; invoke(t91099, NM(2508), SITE(59109), t91100, uint32_t(6)); }); });
}
} }
(void)({ const Value t91102 = p_44669; ({ const Value t91103[] = {get(U2_43709, NM(115), SITE(59110)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_44672, made(SHAPE(1115), {Value(26.0)})}; invoke(t91102, NM(596), SITE(59111), t91103, uint32_t(6)); }); });
(void)({ const Value t91104 = get(self, NM(1154), SITE(59112)); ({ const Value t91105[] = {Value(function(w6395, "", 2, {p_44669, clk2_43698, Y_44672}, 2))}; invoke(t91104, NM(21), SITE(59113), t91105, uint32_t(1)); }); });
return undefined;
}
// arc2 3064
Value f6428(Value f3_44901, Value t_44902, Value c2_44903, Value p_44891, Value S37_44892) { 
{ Value r_44904 = f3_44901;
for (; ({ Value t91618 = r_44904; less(t91618, Value((num(t_44902) - 1.0)), 0); }); (void)(r_44904 = add(r_44904, Value(500.0)))) {
(void)({ const Value t91619 = p_44891; ({ const Value t91620[] = {S37_44892, add(r_44904, Value(25.0)), Value(Jmin(num(add(r_44904, Value(475.0))), num(t_44902))), Value(60.5), Value(3.6), c2_44903}; invoke(t91619, NM(901), SITE(59405), t91620, uint32_t(6)); }); });
} }
return undefined;
}
// rnd5 4235
double f6494(Box* s2_45337) { 
return (num((s2_45337->v = Value(Jmod((num(s2_45337->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 4352
Value w6502(const Call& c) { (void)c;   const Value pitch_45392 = c.fn->held_()[0]; const double need3_45396 = num(c.fn->held_()[1]);  Value e_45397 = c[0]; 
return Value(((num(pitch_45392) * num(e_45397)) >= need3_45396));
}
// live 5777
Value w6641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46094 = c[0]; Value S37_46095 = c[1]; Value D9_46096 = c[2]; Value v_46097 = c[3]; 
Value t_46098 = get(v_46097, NM(122), SITE(61336)); Value q2_46099 = Value(function(w6642, "q2", 2, {p_46094, self}, 2));
(void)({ const Value t94633[] = {Value(0.0), ({ const Value t94634[] = {t_46098}; call(G.oilP_116, undefined, t94634, uint32_t(1)); })}; call(q2_46099, undefined, t94633, uint32_t(2)); });
(void)({ const Value t94635[] = {Value(1.0), ({ const Value t94636[] = {t_46098}; call(G.water_118, undefined, t94636, uint32_t(1)); })}; call(q2_46099, undefined, t94635, uint32_t(2)); });
(void)({ const Value t94637[] = {Value(5.0), ({ const Value t94638[] = {t_46098, D9_46096}; call(G.fuel_119, undefined, t94638, uint32_t(2)); })}; call(q2_46099, undefined, t94637, uint32_t(2)); });
if (truthy(get(v_46097, NM(101), SITE(61337)))) {
(void)({ const Value t94639 = p_46094; ({ const Value t94640[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_46098, NM(2322), SITE(61338))) ? TX(6167) : TX(6160))}; invoke(t94639, NM(231), SITE(61339), t94640, uint32_t(4)); }); });
}
(void)({ const Value t94641 = p_46094; ({ const Value t94642[] = {get(v_46097, NM(35), SITE(61340)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t94643 = v_46097; ({ const Value t94644[] = {TX(6158), TX(5274)}; invoke(t94643, NM(239), SITE(61341), t94644, uint32_t(2)); }); }), ({ Obj* t94645 = object(2); copyInto(t94645, G.SANS_128); t94645->put(NM(2461), Value(28.0)); Value{t94645}; })}; invoke(t94641, NM(2508), SITE(61342), t94642, uint32_t(6)); }); });
(void)({ const Value t94646 = p_46094; ({ const Value t94647[] = {get(v_46097, NM(899), SITE(61343)), Value(102.0), Value(40.0), Value(22.0), TX(6158), ({ Obj* t94648 = object(2); copyInto(t94648, G.SANS_128); t94648->put(NM(2461), Value(54.0)); Value{t94648}; })}; invoke(t94646, NM(2508), SITE(61344), t94647, uint32_t(6)); }); });
(void)({ const Value t94649 = p_46094; ({ const Value t94650[] = {get(v_46097, NM(2517), SITE(61345)), Value(102.0), Value(61.0), Value(8.6), TX(6161), made(SHAPE(1115), {Value(44.0)})}; invoke(t94649, NM(37), SITE(61346), t94650, uint32_t(6)); }); });
(void)({ const Value t94651 = p_46094; ({ const Value t94652[] = {Value((-62.0)), Value(4.0), ({ const Value t94653 = p_46094; ({ const Value t94654[] = {S37_46095, get(v_46097, NM(0), SITE(61347))}; invoke(t94653, NM(1385), SITE(61348), t94654, uint32_t(2)); }); }), TX(5178), Value(67.0), Value(6.0), TX(5623), Value(13.0)}; invoke(t94651, NM(552), SITE(61349), t94652, uint32_t(8)); }); });
(void)({ const Value t94655 = p_46094; ({ const Value t94656[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6168)}; invoke(t94655, NM(231), SITE(61350), t94656, uint32_t(4)); }); });
(void)({ const Value t94657 = p_46094; ({ const Value t94658[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6163)}; invoke(t94657, NM(47), SITE(61351), t94658, uint32_t(5)); }); });
return undefined;
}
// live 6160
Value w6690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46277 = c[0]; Value S37_46278 = c[1]; Value D9_46279 = c[2]; Value v_46280 = c[3]; 
Value x_46281 = get(p_46277, NM(7), SITE(61705));
(void)({ const Value t95199 = x_46281; invoke(t95199, NM(31), SITE(61706), nullptr, uint32_t(0)); });
(void)({ const Value t95200 = x_46281; invoke(t95200, NM(159), SITE(61707), nullptr, uint32_t(0)); });
(void)({ const Value t95201 = x_46281; ({ const Value t95202[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t95201, NM(214), SITE(61708), t95202, uint32_t(4)); }); });
(void)({ const Value t95203 = x_46281; invoke(t95203, NM(290), SITE(61709), nullptr, uint32_t(0)); });
(void)({ const Value t95204 = p_46277; ({ const Value t95205[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t95206 = p_46277; ({ const Value t95207[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6260), TX(5507), TX(6261), TX(5507), TX(6260)}; invoke(t95206, NM(1062), SITE(61710), t95207, uint32_t(9)); }); })}; invoke(t95204, NM(214), SITE(61711), t95205, uint32_t(5)); }); });
{ double q2_46282 = 0.0;
for (; ({ double t95210 = q2_46282; less(Value(t95210), add(get(S37_46278, NM(288), SITE(61713)), Value(1.0)), 2); }); (void)(q2_46282 = ({ double t95208 = q2_46282; (t95208 + (num(get(S37_46278, NM(2534), SITE(61712))) / 5.0)); }))) {
{
const Value t95213 = listOf(({ const Value t95211 = self; ({ const Value t95212[] = {S37_46278, Value(q2_46282), get(v_46280, NM(0), SITE(61714))}; invoke(t95211, NM(241), SITE(61715), t95212, uint32_t(3)); }); })); Value a2_46283 = element(t95213, 0.0); Value y_46284 = element(t95213, 1.0);
if ((std::fabs(num(a2_46283)) > 1.4)) {
continue;
}
double c2_46285 = std::cos(num(a2_46283)); bool b_46286 = (Jmod(Jround(({ double t95214 = q2_46282; (t95214 / (num(get(S37_46278, NM(2534), SITE(61716))) / 5.0)); })), 5.0) == 0.0); bool red_46287 = ({ double t95215 = q2_46282; (t95215 >= (num(get(S37_46278, NM(1097), SITE(61717))) - 1.0)); });
(void)({ const double t95216 = (0.25 + (0.75 * c2_46285)); set(x_46281, NM(45), Value(t95216), SITE(61718)); t95216; });
(void)({ const Value t95217 = p_46277; ({ const Value t95218[] = {Value((-83.0)), Value((num(y_46284) - (1.4 * c2_46285))), Value((b_46286 ? 22.0 : 11.0)), Value((2.8 * c2_46285)), (red_46287 ? TX(5497) : TX(6258))}; invoke(t95217, NM(214), SITE(61719), t95218, uint32_t(5)); }); });
if ((b_46286 && (((c2_46285 * 34.0) * num(get(p_46277, NM(135), SITE(61720)))) > 9.0))) {
{
(void)({ const Value t95219 = x_46281; invoke(t95219, NM(31), SITE(61721), nullptr, uint32_t(0)); });
(void)({ const Value t95220 = x_46281; ({ const Value t95221[] = {Value((-16.0)), y_46284}; invoke(t95220, NM(180), SITE(61722), t95221, uint32_t(2)); }); });
(void)({ const Value t95222 = x_46281; ({ const Value t95223[] = {Value(1.0), Value(c2_46285)}; invoke(t95222, NM(155), SITE(61723), t95223, uint32_t(2)); }); });
(void)({ const Value t95224 = p_46277; ({ const Value t95225[] = {Value(({ double t95226 = q2_46282; (t95226 / num(get(S37_46278, NM(2511), SITE(61724)))); })), Value(0.0), Value(0.0), Value(34.0), (red_46287 ? TX(6259) : TX(6258)), ({ Obj* t95227 = object(2); copyInto(t95227, G.SANS_128); t95227->put(NM(2461), Value(46.0)); Value{t95227}; })}; invoke(t95224, NM(2508), SITE(61725), t95225, uint32_t(6)); }); });
(void)({ const Value t95228 = x_46281; invoke(t95228, NM(38), SITE(61726), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t95229 = 1.0; set(x_46281, NM(45), Value(t95229), SITE(61727)); t95229; });
(void)({ const Value t95230 = x_46281; invoke(t95230, NM(38), SITE(61728), nullptr, uint32_t(0)); });
(void)({ const Value t95231 = p_46277; ({ const Value t95232[] = {TX(5385), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t95231, NM(48), SITE(61729), t95232, uint32_t(6)); }); });
(void)({ const Value t95233 = p_46277; ({ const Value t95234[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5385)}; invoke(t95233, NM(278), SITE(61730), t95234, uint32_t(3)); }); });
(void)({ const Value t95235 = p_46277; ({ const Value t95236[] = {get(v_46280, NM(35), SITE(61731)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t95237 = v_46280; ({ const Value t95238[] = {TX(6258), TX(6257)}; invoke(t95237, NM(239), SITE(61732), t95238, uint32_t(2)); }); }), ({ Obj* t95239 = object(2); copyInto(t95239, G.SANS_128); t95239->put(NM(2461), Value(40.0)); Value{t95239}; })}; invoke(t95235, NM(2508), SITE(61733), t95236, uint32_t(6)); }); });
(void)({ const Value t95240 = p_46277; ({ const Value t95241[] = {get(v_46280, NM(899), SITE(61734)), Value(73.0), Value((-2.0)), Value(20.0), TX(6258), ({ Obj* t95242 = object(2); copyInto(t95242, G.SANS_128); t95242->put(NM(2461), Value(52.0)); Value{t95242}; })}; invoke(t95240, NM(2508), SITE(61735), t95241, uint32_t(6)); }); });
(void)({ const Value t95243 = p_46277; ({ const Value t95244[] = {get(v_46280, NM(2517), SITE(61736)), Value(73.0), Value(18.0), Value(8.6), TX(5768), made(SHAPE(1115), {Value(50.0)})}; invoke(t95243, NM(37), SITE(61737), t95244, uint32_t(6)); }); });
return undefined;
}
// X 6212
Value w6693(const Call& c) { (void)c;     Value f3_46297 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_46297))));
}
// function 7421
Value w6816(const Call& c) { (void)c;     Value c2_46875 = c[0]; 
return ({ Value t96569 = get(c2_46875, NM(7), SITE(62960)); add(t96569, f6814(c2_46875)); });
}
// under 7444
Value w6829(const Call& c) { Globals& G = *now_; (void)c;     Value i_46903 = c[0]; Value x_46904 = c[1]; Value r_46905 = c[2]; Value tilt2_46906 = c[3]; 
double y_46907 = INFINITY;
for (Walk t96624(({ const Value t96626[] = {i_46903}; call(G.large_185, undefined, t96626, uint32_t(1)); })); t96624.next();) { const Value t96625 = listOf(t96624.now()); Value a2_46908 = element(t96625, 0.0); Value b_46909 = element(t96625, 1.0); Value q2_46910 = element(t96625, 2.0); Value a0_46911 = element(t96625, 3.0); Value a1_46912 = element(t96625, 4.0);
{ double j_46913 = 0.0;
for (; (j_46913 <= 16.0); (j_46913 = (j_46913 + 1.0))) {
{
Value g_46914 = ({ const Value t96628[] = {({ const Value t96629[] = {a0_46911, a1_46912, Value((j_46913 / 16.0))}; call(G.mix2_151, undefined, t96629, uint32_t(3)); })}; call(G.rad_152, undefined, t96628, uint32_t(1)); }); double X_46915 = (num(add(a2_46908, Value(((std::cos(num(g_46914)) * num(q2_46910)) * 0.8)))) - num(x_46904)); double Y_46916 = ((num(b_46909) - ((std::sin(num(g_46914)) * num(q2_46910)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_46915)), r_46905, 0)) {
(void)(y_46907 = ({ double t96630 = y_46907; Jmin(t96630, (Y_46916 - (num(tilt2_46906) * std::sqrt(((num(r_46905) * num(r_46905)) - (X_46915 * X_46915)))))); }));
}
}
} }
}
return Value(y_46907);
}
// function 7501
Value w6839(const Call& c) { (void)c;     Value c2_46951 = c[0]; 
return ({ const bool t96727 = (equal(get(c2_46951, NM(135), SITE(63138)), TX(6388)) || equal(get(c2_46951, NM(135), SITE(63139)), TX(6389))); t96727 ? Value(t96727) : get(c2_46951, NM(2536), SITE(63140)); });
}
// angle 7545
Value w6845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_46969 = c[0]; Value v_46970 = c[1]; 
double e_46971 = (({ Value t96748 = get(c2_46969, NM(624), SITE(63167)); (num(t96748) - num(get(c2_46969, NM(1054), SITE(63168)))); }) * 0.014);
(void)(v_46970 = ({ const Value t96749[] = {v_46970, Value((num(get(c2_46969, NM(1054), SITE(63169))) - e_46971)), add(get(c2_46969, NM(624), SITE(63170)), Value(e_46971))}; call(G.clamp3_150, undefined, t96749, uint32_t(3)); }));
if (truthy(get(c2_46969, NM(335), SITE(63171)))) {
{
Value b_46972 = get(c2_46969, NM(335), SITE(63172));
{ double i_46973 = 1.0;
for (; ({ double t96751 = i_46973; less(Value(t96751), lengthOf(b_46972, SITE(63173)), 0); }); (i_46973 = (i_46973 + 1.0))) {
if ((({ Value t96752 = v_46970; less(t96752, element(element(b_46972, i_46973), 0.0), 2); }) || ({ double t96753 = i_46973; (t96753 == (num(lengthOf(b_46972, SITE(63174))) - 1.0)); }))) {
return ({ const Value t96754[] = {({ const Value t96755[] = {element(element(b_46972, (i_46973 - 1.0)), 1.0), element(element(b_46972, i_46973), 1.0), Value(({ double t96758 = ({ Value t96756 = v_46970; (num(t96756) - num(element(element(b_46972, (i_46973 - 1.0)), 0.0))); }); (t96758 / ({ Value t96757 = element(element(b_46972, i_46973), 0.0); (num(t96757) - num(element(element(b_46972, (i_46973 - 1.0)), 0.0))); })); }))}; call(G.mix2_151, undefined, t96755, uint32_t(3)); })}; call(G.rad_152, undefined, t96754, uint32_t(1)); });
}
} }
}
}
return ({ const Value t96759[] = {({ const Value t96760[] = {element(get(c2_46969, NM(95), SITE(63175)), 0.0), element(get(c2_46969, NM(95), SITE(63176)), 1.0), Value(({ double t96763 = ({ Value t96761 = v_46970; (num(t96761) - num(get(c2_46969, NM(1054), SITE(63177)))); }); (t96763 / ({ Value t96762 = get(c2_46969, NM(624), SITE(63178)); (num(t96762) - num(get(c2_46969, NM(1054), SITE(63179)))); })); }))}; call(G.mix2_151, undefined, t96760, uint32_t(3)); })}; call(G.rad_152, undefined, t96759, uint32_t(1)); });
}
// nearOf 8498
Value w6969(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47494 = c[0]; 
return Value(({ double t98189 = ({ double t98188 = G.OURS_230; (t98188 - G.HALF_231); }); (t98189 - num(get(q2_47494, NM(1307), SITE(64486)))); }));
}
// spring 8657
Value w6984(const Call& c) { (void)c;     Value q2_47530 = c[0]; Value to_47531 = c[1]; Value w_47532 = c[2]; Value dt_47533 = c[3]; 
double e_47534 = std::exp(((-num(w_47532)) * num(dt_47533))); double d_47535 = (num(get(q2_47530, NM(7), SITE(64527))) - num(to_47531)); double j_47536 = (num(({ Value t98257 = get(q2_47530, NM(167), SITE(64528)); add(t98257, Value((num(w_47532) * d_47535))); })) * num(dt_47533));
(void)({ const double t98259 = (({ Value t98258 = get(q2_47530, NM(167), SITE(64529)); (num(t98258) - (num(w_47532) * j_47536)); }) * e_47534); set(q2_47530, NM(167), Value(t98259), SITE(64530)); t98259; });
(void)({ const Value t98260 = add(to_47531, Value(((d_47535 + j_47536) * e_47534))); set(q2_47530, NM(7), t98260, SITE(64531)); t98260; });
return undefined;
}
// function 9738
Value w7058(const Call& c) { (void)c;   const Value c2_48053 = c.fn->held_()[0];  const Value t99202 = listOf(c[0]); Value x_48055 = element(t99202, 0.0); Value y_48056 = element(t99202, 1.0); Value i_48057 = c[1]; 
return (truthy(i_48057) ? ({ const Value t99203 = c2_48053; ({ const Value t99204[] = {x_48055, y_48056}; invoke(t99203, NM(165), SITE(65313), t99204, uint32_t(2)); }); }) : ({ const Value t99205 = c2_48053; ({ const Value t99206[] = {x_48055, y_48056}; invoke(t99205, NM(166), SITE(65314), t99206, uint32_t(2)); }); }));
}
// beginPath 10948
Value w7093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_421 = (G.held_422 = false));
(void)(G.x0_409 = (G.y0_410 = Value(1000000000.0)));
(void)(G.x1_411 = (G.y1_412 = Value((-1000000000.0))));
(void)({ const Value t99390 = get(G.P2_406, NM(159), SITE(65421)); ({ const Value t99391[] = {self}; invoke(t99390, NM(226), SITE(65422), t99391, uint32_t(1)); }); });
return undefined;
}
// save 11061
Value w7112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t99445 = G.stack_418; ({ const Value t99446[] = {G.kx_416, G.ky_417}; invoke(t99445, NM(2), SITE(65463), t99446, uint32_t(2)); }); });
(void)({ const Value t99447 = get(G.P2_406, NM(31), SITE(65464)); ({ const Value t99448[] = {self}; invoke(t99447, NM(226), SITE(65465), t99448, uint32_t(1)); }); });
return undefined;
}
// blocks 12781
Value w7247(const Call& c) { Globals& G = *now_; (void)c;     Value K_49006 = c[0]; Value l_49007 = c[1]; Value T4_49008 = c[2]; 
Value p_49009 = element(l_49007, 0.0); Value P14_49010 = f126(K_49006, made(SHAPE(33), {get(p_49009, NM(7), SITE(66710)), get(p_49009, NM(8), SITE(66711)), get(T4_49008, NM(235), SITE(66712)), ({ const Value t101314[] = {K_49006, get(T4_49008, NM(108), SITE(66713))}; call(G.matAt_513, undefined, t101314, uint32_t(2)); }), get(T4_49008, NM(239), SITE(66714)), get(T4_49008, NM(126), SITE(66715))}), undefined); Value k_49011 = ({ const Value t101315 = T4_49008; ({ const Value t101316[] = {Value(4.0)}; invoke(t101315, NM(126), SITE(66716), t101316, uint32_t(1)); }); }); Value church3_49012 = ({ const bool t101318 = !truthy(get(K_49006, NM(1594), SITE(66717))); !t101318 ? Value(t101318) : ({ const Value t101317[] = {K_49006, get(T4_49008, NM(108), SITE(66718)), get(T4_49008, NM(236), SITE(66719)), Value(104.0)}; call(G.kindAt_505, undefined, t101317, uint32_t(4)); }); });
if (truthy(church3_49012)) {
(void)({ const Value t101319[] = {P14_49010, church3_49012, Value(104.0), get(T4_49008, NM(126), SITE(66720)), Value(double(i32(num(get(T4_49008, NM(236), SITE(66721)))) & i32(511.0)))}; call(G.paintChurch_503, undefined, t101319, uint32_t(5)); });
} else {
if (less(k_49011, Value(0.1), 0)) {
{
(void)({ const Value t101320 = P14_49010; ({ const Value t101321[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t101320, NM(82), SITE(66722), t101321, uint32_t(5)); }); });
(void)({ const Value t101322 = P14_49010; ({ const Value t101323[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_49008, NM(236), SITE(66723)))) & i32(511.0))), made(SHAPE(1237), {Value(0.92)})}; invoke(t101322, NM(254), SITE(66724), t101323, uint32_t(10)); }); });
(void)({ const Value t101324 = P14_49010; ({ const Value t101325[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t101324, NM(257), SITE(66725), t101325, uint32_t(4)); }); });
}
} else {
{ Box* e_49013 = box(Value(0.0));
for (bool t101326 = false;; t101326 = true) { if (t101326) { e_49013 = box(e_49013->v); (e_49013->v = Value((num(e_49013->v) + 1.0)));
 } if (!less(e_49013->v, Value(4.0), 0)) break;
{
double a2_49015 = (num(e_49013->v) * 24.0); double H6_49016 = (17.0 + (7.0 * num(f7248(1.0, T4_49008, e_49013)))); Value q2_49017 = ({ Value t101327 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t101327, double(i32((num(f7248(2.0, T4_49008, e_49013)) * 4.0)) | i32(0.0))); });
(void)({ const Value t101328 = P14_49010; ({ const Value t101329[] = {Value(a2_49015), Value((-3.0)), Value(23.6), Value((H6_49016 + 3.0)), q2_49017}; invoke(t101328, NM(82), SITE(66726), t101329, uint32_t(5)); }); });
if (less(f7248(3.0, T4_49008, e_49013), Value(0.6), 0)) {
(void)({ const Value t101330 = P14_49010; ({ const Value t101331[] = {listed({listed({Value((a2_49015 - 0.4)), Value(H6_49016)}), listed({Value((a2_49015 + 3.0)), Value((H6_49016 + 5.0))}), listed({Value((a2_49015 + 20.6)), Value((H6_49016 + 5.0))}), listed({Value((a2_49015 + 24.0)), Value(H6_49016)})}), ({ const Value t101332 = P14_49010; ({ const Value t101333[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t101332, NM(249), SITE(66727), t101333, uint32_t(1)); }); })}; invoke(t101330, NM(245), SITE(66728), t101331, uint32_t(2)); }); });
}
(void)({ const Value t101334 = P14_49010; ({ const Value t101335[] = {Value((a2_49015 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_49016 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t101336 = (num(get(T4_49008, NM(236), SITE(66729))) * 5.0); add(Value(t101336), e_49013->v); }))) & i32(1023.0)))}; invoke(t101334, NM(254), SITE(66730), t101335, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// skislope 13743
Value w7326(const Call& c) { Globals& G = *now_; (void)c;     Value K_49514 = c[0]; Value i_49515 = c[1]; Value T4_49516 = c[2]; 
const Value t102566 = K_49514; needObject(t102566); Value c2_49517 = get(t102566, NM(128), SITE(67572)); Value css12_49518 = get(t102566, NM(233), SITE(67573)); Value L3_49519 = get(t102566, NM(171), SITE(67574)); Value z_49520 = get(i_49515, NM(108), SITE(67575)); double up6_49521 = (less(({ const Value t102567 = T4_49516; ({ const Value t102568[] = {Value(1.0)}; invoke(t102567, NM(126), SITE(67576), t102568, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_49522 = (num(z_49520) * 2.1); double w_49523 = 26.0; Value pts3_49525 = ({ const Value t102572 = ({ Arr* t102569 = array(1); spread(t102569, ({ const Value t102571 = ({ const Value t102570[] = {Value(13.0)}; call(global(NM(154), SITE(67577)), undefined, t102570, uint32_t(1)); }); invoke(t102571, NM(442), SITE(67578), nullptr, uint32_t(0)); })); Value{t102569}; }); ({ const Value t102573[] = {Value(function(w7328, "", 1, {z_49520, Value(z2_49522), i_49515, Value(up6_49521), K_49514, Value(w_49523)}, 2))}; invoke(t102572, NM(16), SITE(67579), t102573, uint32_t(1)); }); });
if ((({ Value t102578 = ({ const Value t102574 = global(NM(14), SITE(67580)); ({ Arr* t102575 = array(1); spread(t102575, ({ const Value t102576 = pts3_49525; ({ const Value t102577[] = {Value(function(w7329, "", 1, {}, 2))}; invoke(t102576, NM(16), SITE(67581), t102577, uint32_t(1)); }); })); const Value t102575r = invoke(t102574, NM(287), SITE(67582), t102575->a, uint32_t(t102575->n)); keep(t102575); t102575r; }); }); less(t102578, add(get(K_49514, NM(300), SITE(67583)), Value(40.0)), 1); }) || ({ Value t102583 = ({ const Value t102579 = global(NM(14), SITE(67584)); ({ Arr* t102580 = array(1); spread(t102580, ({ const Value t102581 = pts3_49525; ({ const Value t102582[] = {Value(function(w7330, "", 1, {}, 2))}; invoke(t102581, NM(16), SITE(67585), t102582, uint32_t(1)); }); })); const Value t102580r = invoke(t102579, NM(288), SITE(67586), t102580->a, uint32_t(t102580->n)); keep(t102580); t102580r; }); }); less(t102583, Value((num(get(get(K_49514, NM(82), SITE(67587)), NM(7), SITE(67588))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_49532 = 1.0;
for (; (e_49532 < 13.0); (e_49532 = (e_49532 + 1.0))) {
(void)({ Value t102588 = element(pts3_49525, e_49532); ({ const double t102587 = ({ Value t102586 = element(element(pts3_49525, e_49532), 1.0); Jmin(num(t102586), ({ Value t102585 = element(element(pts3_49525, (e_49532 - 1.0)), 1.0); (num(t102585) - (1.2 * num(get(T4_49516, NM(235), SITE(67589))))); })); }); put(t102588, Value(1.0), Value(t102587)); t102587; }); });
} }
(void)({ const Value t102589 = c2_49517; invoke(t102589, NM(159), SITE(67590), nullptr, uint32_t(0)); });
(void)({ const Value t102590 = pts3_49525; ({ const Value t102591[] = {Value(function(w7331, "", 2, {c2_49517}, 2))}; invoke(t102590, NM(21), SITE(67591), t102591, uint32_t(1)); }); });
(void)({ const Value t102594 = ({ const Value t102593 = ({ const Value t102592 = pts3_49525; invoke(t102592, NM(211), SITE(67592), nullptr, uint32_t(0)); }); invoke(t102593, NM(201), SITE(67593), nullptr, uint32_t(0)); }); ({ const Value t102595[] = {Value(function(w7332, "", 1, {c2_49517}, 2))}; invoke(t102594, NM(21), SITE(67594), t102595, uint32_t(1)); }); });
(void)({ const Value t102596 = c2_49517; invoke(t102596, NM(164), SITE(67595), nullptr, uint32_t(0)); });
(void)({ const Value t102602 = (less(get(K_49514, NM(332), SITE(67600)), Value(0.3), 1) ? ({ const Value t102597[] = {({ const Value t102598 = K_49514; ({ const Value t102599[] = {get(L3_49519, NM(78), SITE(67596)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_49519, NM(263), SITE(67597))))))}; invoke(t102598, NM(234), SITE(67598), t102599, uint32_t(3)); }); }), Value(0.95)}; call(css12_49518, undefined, t102597, uint32_t(2)); }) : ({ const Value t102600 = T4_49516; ({ const Value t102601[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t102600, NM(240), SITE(67599), t102601, uint32_t(2)); }); })); set(c2_49517, NM(25), t102602, SITE(67601)); t102602; });
(void)({ const Value t102603 = c2_49517; invoke(t102603, NM(161), SITE(67602), nullptr, uint32_t(0)); });
if ((less(get(K_49514, NM(332), SITE(67603)), Value(0.3), 0) && ({ Value t102604 = get(K_49514, NM(243), SITE(67604)); less(t102604, add(get(get(K_49514, NM(120), SITE(67605)), NM(40), SITE(67606)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_49514, NM(332), SITE(67607)), Value(0.3), 1)) {
{
{ double j_49536 = 0.0;
for (; (j_49536 < 9.0); (j_49536 = (j_49536 + 1.0))) {
if (({ Value t102608 = get(L3_49519, NM(352), SITE(67608)); less(t102608, Value((1.0 - (5.0 * num(({ const Value t102606 = T4_49516; ({ const Value t102607[] = {Value(6.0), Value(j_49536)}; invoke(t102606, NM(126), SITE(67609), t102607, uint32_t(2)); }); }))))), 1); })) {
{
double u_49537 = (1.0 - Jmod(num(({ double t102614 = ({ Value t102611 = get(K_49514, NM(123), SITE(67610)); (num(t102611) / (26.0 + (14.0 * num(({ const Value t102609 = T4_49516; ({ const Value t102610[] = {Value(3.0), Value(j_49536)}; invoke(t102609, NM(126), SITE(67611), t102610, uint32_t(2)); }); }))))); }); add(Value(t102614), ({ const Value t102612 = T4_49516; ({ const Value t102613[] = {Value(4.0), Value(j_49536)}; invoke(t102612, NM(126), SITE(67612), t102613, uint32_t(2)); }); })); })), 1.0)); double e_49538 = Jmin(11.0, double(i32((u_49537 * 12.0)) | i32(0.0))); double g_49539 = ((u_49537 * 12.0) - e_49538); Value a2_49540 = element(pts3_49525, e_49538); Value b_49541 = element(pts3_49525, (e_49538 + 1.0)); double wob_49542 = (std::sin(({ double t102615 = (num(get(K_49514, NM(123), SITE(67613))) * 2.2); (t102615 + (j_49536 * 2.0)); })) * 0.34); Value x_49543 = ({ Value t102618 = ({ const Value t102616[] = {element(a2_49540, 0.0), element(b_49541, 0.0), Value(g_49539)}; call(G.mix3_223, undefined, t102616, uint32_t(3)); }); add(t102618, Value((wob_49542 * num(({ const Value t102617[] = {element(a2_49540, 2.0), element(b_49541, 2.0), Value(g_49539)}; call(G.mix3_223, undefined, t102617, uint32_t(3)); }))))); }); Value y_49544 = ({ const Value t102619[] = {element(a2_49540, 1.0), element(b_49541, 1.0), Value(g_49539)}; call(G.mix3_223, undefined, t102619, uint32_t(3)); }); double s2_49545 = Jmax(1.4, ((1.7 * num(get(T4_49516, NM(235), SITE(67614)))) * (1.0 - (0.45 * u_49537))));
(void)({ const Value t102625 = ({ const Value t102620[] = {({ const Value t102621 = L3_49519; ({ const Value t102622[] = {({ const Value t102623[] = {({ Value t102624 = get(get(get(get(K_49514, NM(119), SITE(67615)), NM(78), SITE(67616)), NM(129), SITE(67617)), NM(137), SITE(67618)); element(t102624, Jmod(j_49536, 9.0)); })}; call(G.hex_547, undefined, t102623, uint32_t(1)); })}; invoke(t102621, NM(267), SITE(67619), t102622, uint32_t(1)); }); })}; call(css12_49518, undefined, t102620, uint32_t(1)); }); set(c2_49517, NM(25), t102625, SITE(67620)); t102625; });
(void)({ const Value t102626 = c2_49517; ({ const Value t102627[] = {Value((num(x_49543) - (s2_49545 * 0.25))), Value((num(y_49544) - s2_49545)), Value((s2_49545 * 0.5)), Value((s2_49545 * 0.8))}; invoke(t102626, NM(44), SITE(67621), t102627, uint32_t(4)); }); });
(void)({ const Value t102629 = ({ const Value t102628[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_49518, undefined, t102628, uint32_t(1)); }); set(c2_49517, NM(158), t102629, SITE(67622)); t102629; });
(void)({ const double t102630 = 0.7; set(c2_49517, NM(162), Value(t102630), SITE(67623)); t102630; });
(void)({ const Value t102631 = c2_49517; invoke(t102631, NM(159), SITE(67624), nullptr, uint32_t(0)); });
(void)({ const Value t102632 = c2_49517; ({ const Value t102633[] = {Value((num(x_49543) - (s2_49545 * 0.6))), add(y_49544, Value(((wob_49542 * s2_49545) * 0.5)))}; invoke(t102632, NM(166), SITE(67625), t102633, uint32_t(2)); }); });
(void)({ const Value t102634 = c2_49517; ({ const Value t102635[] = {add(x_49543, Value((s2_49545 * 0.6))), Value((num(y_49544) - ((wob_49542 * s2_49545) * 0.5)))}; invoke(t102634, NM(165), SITE(67626), t102635, uint32_t(2)); }); });
(void)({ const Value t102636 = c2_49517; invoke(t102636, NM(163), SITE(67627), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 13752
Value w7332(const Call& c) { (void)c;   const Value c2_49517 = c.fn->held_()[0];  Value p_49535 = c[0]; 
return ({ const Value t102650 = c2_49517; ({ const Value t102651[] = {({ Value t102652 = element(p_49535, 0.0); add(t102652, Value((num(element(p_49535, 2.0)) / 2.0))); }), element(p_49535, 1.0)}; invoke(t102650, NM(165), SITE(67636), t102651, uint32_t(2)); }); });
}
// brickchurch 16051
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value K_50597 = c[0]; Value i_50598 = c[1]; Value T4_50599 = c[2]; 
Value P14_50600 = f126(K_50597, T4_50599, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106004 = T4_50599; ({ const Value t106005[] = {Value(1.0)}; invoke(t106004, NM(126), SITE(69931), t106005, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_50601 = ({ Value t106008 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t106008, double(i32((num(({ const Value t106006 = T4_50599; ({ const Value t106007[] = {Value(2.0)}; invoke(t106006, NM(126), SITE(69932), t106007, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_50602 = (34.0 + (14.0 * num(({ const Value t106009 = T4_50599; ({ const Value t106010[] = {Value(3.0)}; invoke(t106009, NM(126), SITE(69933), t106010, uint32_t(1)); }); }))));
(void)({ const Value t106011 = P14_50600; ({ const Value t106012[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_50601, G.TILE_398, Value(0.0)}; invoke(t106011, NM(151), SITE(69934), t106012, uint32_t(8)); }); });
{ double e_50603 = 0.0;
for (; (e_50603 < 7.0); (e_50603 = (e_50603 + 1.0))) {
(void)({ const Value t106014 = P14_50600; ({ const Value t106015[] = {Value((10.0 + (e_50603 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_50599, NM(235), SITE(69935)), Value(1.0), 1))}; invoke(t106014, NM(82), SITE(69936), t106015, uint32_t(6)); }); });
} }
(void)({ const Value t106016 = P14_50600; ({ const Value t106017[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_50598, NM(106), SITE(69937)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106016, NM(254), SITE(69938), t106017, uint32_t(10)); }); });
(void)({ const Value t106018 = P14_50600; ({ const Value t106019[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_50602), b_50601}; invoke(t106018, NM(82), SITE(69939), t106019, uint32_t(5)); }); });
for (Walk t106020(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t106020.next();) { const Value t106021 = listOf(t106020.now()); Value u_50604 = element(t106021, 0.0); Value n3_50605 = element(t106021, 1.0); Value d_50606 = element(t106021, 2.0); Value w_50607 = element(t106021, 3.0); Value hh_50608 = element(t106021, 4.0);
(void)({ const Value t106022 = P14_50600; ({ const Value t106023[] = {Value((-0.6)), Value((h4_50602 * num(u_50604))), n3_50605, Value(1.0), d_50606, Value(0.0), w_50607, hh_50608, add(get(i_50598, NM(106), SITE(69940)), Value(3.0)), made(SHAPE(1276), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t106022, NM(254), SITE(69941), t106023, uint32_t(10)); }); });
}
if (less(({ const Value t106024 = T4_50599; ({ const Value t106025[] = {Value(4.0)}; invoke(t106024, NM(126), SITE(69942), t106025, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t106026 = P14_50600; ({ const Value t106027[] = {listed({listed({Value((-3.6)), Value(h4_50602)}), listed({Value(3.5), Value((h4_50602 + 34.0))}), listed({Value(10.6), Value(h4_50602)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t106026, NM(245), SITE(69943), t106027, uint32_t(2)); }); });
} else {
{
(void)({ const Value t106028 = P14_50600; ({ const Value t106029[] = {listed({listed({Value((-3.0)), Value(h4_50602)}), listed({Value((-3.0)), Value((h4_50602 + 3.0))}), listed({Value((-0.6)), Value((h4_50602 + 3.0))}), listed({Value((-0.6)), Value((h4_50602 + 6.0))}), listed({Value(1.6), Value((h4_50602 + 6.0))}), listed({Value(1.6), Value((h4_50602 + 9.0))}), listed({Value(5.4), Value((h4_50602 + 9.0))}), listed({Value(5.4), Value((h4_50602 + 6.0))}), listed({Value(7.6), Value((h4_50602 + 6.0))}), listed({Value(7.6), Value((h4_50602 + 3.0))}), listed({Value(10.0), Value((h4_50602 + 3.0))}), listed({Value(10.0), Value(h4_50602)})}), b_50601}; invoke(t106028, NM(245), SITE(69944), t106029, uint32_t(2)); }); });
(void)({ const Value t106030 = P14_50600; ({ const Value t106031[] = {Value(0.4), Value((h4_50602 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1276), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t106030, NM(254), SITE(69945), t106031, uint32_t(10)); }); });
}
}
(void)({ const Value t106032 = P14_50600; ({ const Value t106033[] = {Value(3.5), Value((h4_50602 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t106032, NM(231), SITE(69946), t106033, uint32_t(5)); }); });
(void)({ const Value t106034 = P14_50600; ({ const Value t106035[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_50602)}), listed({Value(10.0), Value(h4_50602)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t106034, NM(252), SITE(69947), t106035, uint32_t(3)); }); });
(void)({ const Value t106036 = P14_50600; ({ const Value t106037[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(82), Value(3.0)}; invoke(t106036, NM(261), SITE(69948), t106037, uint32_t(5)); }); });
(void)({ const Value t106038 = P14_50600; ({ const Value t106039[] = {Value(56.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t106038, NM(261), SITE(69949), t106039, uint32_t(5)); }); });
return undefined;
}
// warm 17337
Value w7573(const Call& c) { (void)c;     Value e_51291 = c[0]; 
return Value(((less(get(e_51291, NM(332), SITE(70990)), Value(0.3), 0) && less(get(e_51291, NM(333), SITE(70991)), Value(84.0), 1)) && less(get(e_51291, NM(333), SITE(70992)), Value(304.0), 0)));
}
// inside3 17818
Value w7602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51354 = c[0]; Value K_51355 = c[1]; Value a2_51356 = c[2]; Value b_51357 = c[3]; Value w_51358 = c[4]; Value h4_51359 = c[5]; Value i_51360 = c[6]; 

{ double r_51364 = 0.0;
for (; (r_51364 < 2.0); (r_51364 = (r_51364 + 1.0))) {
{
Value y_51365 = add(b_51357, Value((num(h4_51359) * (0.38 + (0.32 * r_51364)))));
(void)({ const Value t107785 = P14_51354; ({ const Value t107786[] = {add(a2_51356, Value(0.1)), y_51365, Value((num(w_51358) - 0.2)), Value(0.05), f7603(listed({Value(104.0), Value(92.0), Value(80.0)}), K_51355), Value(false)}; invoke(t107785, NM(82), SITE(71036), t107786, uint32_t(6)); }); });
{ double e_51366 = 0.0;
for (; ({ double t107788 = e_51366; (t107788 < ((num(w_51358) / 0.26) - 1.0)); }); (e_51366 = (e_51366 + 1.0))) {
if (less(({ const Value t107789[] = {i_51360, Value(r_51364), Value(e_51366)}; call(G.hash_226, undefined, t107789, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t107790 = P14_51354; ({ const Value t107791[] = {({ Value t107792 = add(a2_51356, Value(0.16)); add(t107792, Value((e_51366 * 0.26))); }), add(y_51365, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t107793[] = {i_51360, Value(e_51366), Value((r_51364 + 3.0))}; call(G.hash_226, undefined, t107793, uint32_t(3)); }))))), Value((num(h4_51359) * (0.1 + (0.12 * num(({ const Value t107794[] = {i_51360, Value(e_51366), Value((r_51364 + 5.0))}; call(G.hash_226, undefined, t107794, uint32_t(3)); })))))), f7603(({ Value t107796 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t107796, double(i32((num(({ const Value t107795[] = {i_51360, Value(e_51366), Value((r_51364 + 7.0))}; call(G.hash_226, undefined, t107795, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_51355), Value(false)}; invoke(t107790, NM(82), SITE(71037), t107791, uint32_t(6)); }); });
}
} }
}
} }
Value X_51362 = add(a2_51356, Value((num(w_51358) * (0.3 + (0.4 * num(({ const Value t107797[] = {i_51360, Value(9.0)}; call(G.hash_226, undefined, t107797, uint32_t(2)); })))))));
(void)({ const Value t107798 = P14_51354; ({ const Value t107799[] = {listed({listed({Value((num(X_51362) - 0.27)), b_51357}), listed({Value((num(X_51362) - 0.24)), add(b_51357, Value((num(h4_51359) * 0.42)))}), listed({Value((num(X_51362) - 0.08)), add(b_51357, Value((num(h4_51359) * 0.52)))}), listed({add(X_51362, Value(0.08)), add(b_51357, Value((num(h4_51359) * 0.52)))}), listed({add(X_51362, Value(0.24)), add(b_51357, Value((num(h4_51359) * 0.42)))}), listed({add(X_51362, Value(0.27)), b_51357})}), f7603(listed({Value(214.0), Value(210.0), Value(200.0)}), K_51355), Value(false)}; invoke(t107798, NM(245), SITE(71038), t107799, uint32_t(3)); }); });
(void)({ const Value t107800 = P14_51354; ({ const Value t107801[] = {X_51362, add(add(b_51357, Value((num(h4_51359) * 0.52))), Value(0.13)), Value(0.13), f7603(listed({Value(176.0), Value(134.0), Value(110.0)}), K_51355), Value(false)}; invoke(t107800, NM(231), SITE(71039), t107801, uint32_t(5)); }); });
return undefined;
}
// tram 18197
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value K_51568 = c[0]; Value q2_51569 = c[1]; Value T4_51570 = c[2]; 
Value g_51571 = ({ const Value t108367[] = {K_51568, Value(190.0), Value(8.5), Value((num(({ const Value t108368 = T4_51570; ({ const Value t108369[] = {Value(1.0)}; invoke(t108368, NM(126), SITE(71376), t108369, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108367, uint32_t(4)); }); Value X_51572 = ({ Value t108370 = get(q2_51569, NM(77), SITE(71377)); add(t108370, get(g_51571, NM(7), SITE(71378))); }); Value q1_51573 = ({ Value t108371 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t108371, Jmod(std::fabs(num(get(q2_51569, NM(110), SITE(71379)))), 3.0)); }); const Value t108372 = K_51568; needObject(t108372); Value c2_51574 = get(t108372, NM(128), SITE(71380)); double n3_51575 = 3.0; Value hold4_51576 = get(g_51571, NM(114), SITE(71381));
{ double e_51581 = 0.0;
for (; (e_51581 < n3_51575); (e_51581 = (e_51581 + 1.0))) {
{
double Xm_51582 = (num(X_51572) - ((e_51581 - 1.0) * 9.6)); const Value t108376 = listOf(({ const Value t108374 = T4_51570; ({ const Value t108375[] = {Value(Xm_51582)}; invoke(t108374, NM(53), SITE(71382), t108375, uint32_t(1)); }); })); Value x_51583 = element(t108376, 0.0); Value y_51584 = element(t108376, 1.0);
if ((less(x_51583, Value((num(get(get(K_51568, NM(82), SITE(71383)), NM(7), SITE(71384))) - 60.0)), 0) || less(x_51583, add(get(K_51568, NM(300), SITE(71385)), Value(60.0)), 1))) {
continue;
}
Value P14_51585 = ({ Value t108378 = ({ Obj* t108377 = object(3); copyInto(t108377, T4_51570); t108377->put(NM(7), x_51583); t108377->put(NM(8), y_51584); Value{t108377}; }); f126(K_51568, t108378, made(SHAPE(183), {hold4_51576})); }); bool front6_51586 = (e_51581 == 0.0);
(void)({ const Value t108379 = P14_51585; ({ const Value t108380[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_51586 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_51586 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_51586 ? 4.7 : 4.6)), Value(0.35)})}), q1_51573}; invoke(t108379, NM(245), SITE(71386), t108380, uint32_t(2)); }); });
(void)({ const Value t108381 = P14_51585; ({ const Value t108382[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t108381, NM(82), SITE(71387), t108382, uint32_t(6)); }); });
(void)({ const Value t108383 = P14_51585; ({ const Value t108384[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(427), {Value(1.0)})}; invoke(t108383, NM(254), SITE(71388), t108384, uint32_t(10)); }); });
if (front6_51586) {
{
(void)({ const Value t108385 = P14_51585; ({ const Value t108386[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t108385, NM(245), SITE(71389), t108386, uint32_t(2)); }); });
(void)({ const Value t108387 = P14_51585; ({ const Value t108388[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t108387, NM(257), SITE(71390), t108388, uint32_t(6)); }); });
}
}
if ((e_51581 == 1.0)) {
(void)({ const Value t108389 = P14_51585; ({ const Value t108390[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_51585, NM(239), SITE(71391)), Value(1.0)}; invoke(t108389, NM(246), SITE(71392), t108390, uint32_t(3)); }); });
}
}
} }
(void)({ c2_51574; undefined; });
const Value t108393 = listOf(({ const Value t108391 = T4_51570; ({ const Value t108392[] = {Value((num(get(q2_51569, NM(77), SITE(71393))) - 40.0))}; invoke(t108391, NM(53), SITE(71394), t108392, uint32_t(1)); }); })); Value a2_51577 = element(t108393, 0.0); Value y02_51578 = element(t108393, 1.0); const Value t108396 = listOf(({ const Value t108394 = T4_51570; ({ const Value t108395[] = {add(get(q2_51569, NM(77), SITE(71395)), Value(40.0))}; invoke(t108394, NM(53), SITE(71396), t108395, uint32_t(1)); }); })); Value b_51579 = element(t108396, 0.0); Value y12_51580 = element(t108396, 1.0);
(void)({ const Value t108397 = c2_51574; invoke(t108397, NM(159), SITE(71397), nullptr, uint32_t(0)); });
(void)({ const Value t108398 = c2_51574; ({ const Value t108399[] = {a2_51577, add(y02_51578, Value(0.5))}; invoke(t108398, NM(166), SITE(71398), t108399, uint32_t(2)); }); });
(void)({ const Value t108400 = c2_51574; ({ const Value t108401[] = {b_51579, add(y12_51580, Value(0.5))}; invoke(t108400, NM(165), SITE(71399), t108401, uint32_t(2)); }); });
(void)({ const Value t108404 = ({ const Value t108402 = T4_51570; ({ const Value t108403[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t108402, NM(161), SITE(71400), t108403, uint32_t(1)); }); }); set(c2_51574, NM(158), t108404, SITE(71401)); t108404; });
(void)({ const double t108405 = 1.0; set(c2_51574, NM(162), Value(t108405), SITE(71402)); t108405; });
(void)({ const Value t108406 = c2_51574; invoke(t108406, NM(163), SITE(71403), nullptr, uint32_t(0)); });
return undefined;
}
// boars 18540
Value w7661(const Call& c) { (void)c;     Value K_51767 = c[0]; Value q2_51768 = c[1]; Value T4_51769 = c[2]; 
(void)({ const Value t109018 = K_51767; ({ const Value t109019[] = {q2_51768, TX(1824), made(SHAPE(1233), {Value((4.0 + double(i32((num(({ const Value t109020 = T4_51769; ({ const Value t109021[] = {Value(1.0)}; invoke(t109020, NM(126), SITE(71816), t109021, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(634)}), listed({TX(6638)}), listed({TX(6639)})})})}; invoke(t109018, NM(1447), SITE(71817), t109019, uint32_t(3)); }); });
return undefined;
}
// row2 19979
Value w7705(const Call& c) { (void)c;     Value a2_51893 = c[0]; Value b_51894 = c[1]; Value n3_51895 = c[2]; Value y_51896 = c[3]; 
return ({ const Value t109198 = global(NM(154), SITE(71892)); ({ const Value t109199[] = {made(SHAPE(11), {n3_51895}), Value(function(w7706, "", 2, {a2_51893, b_51894, n3_51895, y_51896}, 2))}; invoke(t109198, NM(100), SITE(71893), t109199, uint32_t(2)); }); });
}
// rvtow 20199
Value w7724(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_725, NM(2342), SITE(71926)), get(G.TOW_726, NM(2683), SITE(71927))});
}
// secs 21916
Value w7848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52488 = c[0]; Value l_52489 = c[1]; 
return ({ const Value t110780 = get(get(get(self, NM(830), SITE(73466)), NM(552), SITE(73467)), NM(601), SITE(73468)); ({ const Value t110781[] = {o_52488, Value(((num(l_52489) - num(({ const Value t110782 = self; ({ const Value t110783[] = {o_52488}; invoke(t110782, NM(519), SITE(73469), t110783, uint32_t(1)); }); }))) * 3.7))}; invoke(t110780, NM(532), SITE(73470), t110781, uint32_t(2)); }); });
}
// side 23286
Value w7968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53175 = c[0]; Value c2_53176 = c[1]; 
return ({ const Value t112570[] = {({ Value t112577 = ({ const Value t112571 = self; ({ const Value t112572[] = {c2_53176}; invoke(t112571, NM(53), SITE(75327), t112572, uint32_t(1)); }); }); add(t112577, Value((num(({ Value t112576 = ({ Value t112575 = ({ const Value t112573[] = {c2_53176}; call(G.halfOf_800, undefined, t112573, uint32_t(1)); }); add(t112575, ({ const Value t112574[] = {o_53175}; call(G.halfOf_800, undefined, t112574, uint32_t(1)); })); }); add(t112576, Value((truthy(get(o_53175, NM(593), SITE(75328))) ? G.NEARER_817 : G.BESIDE_816))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_222, undefined, t112570, uint32_t(3)); });
}
// may 23317
Value w7971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53189 = c[0]; Value c2_53190 = c[1]; Value gap3_53191 = c[2]; Value push_53192 = c[3]; Value top2_53193 = c[4]; 
Value T4_53194 = get(self, NM(830), SITE(75342)); Value dir_53195 = get(o_53189, NM(114), SITE(75343)); Value e_53196 = ({ const Value t112592 = self; ({ const Value t112593[] = {c2_53190, dir_53195}; invoke(t112592, NM(1271), SITE(75344), t112593, uint32_t(2)); }); }); double up6_53197 = Jmin((num(top2_53193) - num(get(c2_53190, NM(167), SITE(75345)))), 8.0);
if (((up6_53197 < 1.5) || less(push_53192, Value(0.25), 0))) {
return Value(false);
}
double D9_53198 = (({ double t112596 = (({ Value t112594 = get(e_53196, NM(77), SITE(75346)); (num(t112594) - num(get(o_53189, NM(77), SITE(75347)))); }) * num(dir_53195)); (t112596 + (num(({ Value t112595 = get(e_53196, NM(58), SITE(75348)); add(t112595, get(o_53189, NM(58), SITE(75349))); })) / 2.0)); }) + 3.0); Value u0_53199 = ({ const Value t112597[] = {Value(({ Value t112598 = get(o_53189, NM(167), SITE(75350)); (num(t112598) - num(get(c2_53190, NM(167), SITE(75351)))); })), Value(0.0), Value(up6_53197)}; call(G.clamp4_222, undefined, t112597, uint32_t(3)); }); double t1_53200 = ((up6_53197 - num(u0_53199)) / num(push_53192)); double x12_53201 = ((num(add(Value(up6_53197), u0_53199)) / 2.0) * t1_53200); double t_53202 = ((x12_53201 > D9_53198) ? ((std::sqrt(({ double t112599 = (num(u0_53199) * num(u0_53199)); (t112599 + ((2.0 * num(push_53192)) * D9_53198)); })) - num(u0_53199)) / num(push_53192)) : (t1_53200 + ((D9_53198 - x12_53201) / up6_53197))); double way3_53203 = ((num(get(c2_53190, NM(167), SITE(75352))) * t_53202) + D9_53198); double from3_53204 = ((Jmax(0.0, (num(gap3_53191) - 9.0)) / Jmax(1.0, up6_53197)) - 0.5);
Value L3_53205 = ({ const Value t112600 = get(T4_53194, NM(80), SITE(75353)); ({ const Value t112601[] = {({ Value t112602 = get(o_53189, NM(77), SITE(75354)); add(t112602, Value((num(dir_53195) * (way3_53203 + 40.0)))); })}; invoke(t112600, NM(53), SITE(75355), t112601, uint32_t(1)); }); }); double meet2_53206 = ({ double t112604 = ((num(({ const Value t112603 = get(L3_53205, NM(468), SITE(75356)); truthy(t112603) ? t112603 : Value(90.0); })) / 3.6) * 1.05); Jmin(t112604, (less(get(L3_53205, NM(481), SITE(75358)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L3_53205, NM(481), SITE(75357))))) : 99.0)); });
if (less(Value((way3_53203 + (meet2_53206 * (t_53202 + 0.8)))), ({ const Value t112605 = self; ({ const Value t112606[] = {get(o_53189, NM(77), SITE(75359)), dir_53195, ((less(dir_53195, Value(0.0), 1) && !equal(o_53189, T4_53194)) ? Value(Jmax(60.0, ({ Value t112608 = get(T4_53194, NM(337), SITE(75360)); (num(t112608) - ({ Value t112607 = get(o_53189, NM(77), SITE(75361)); (num(t112607) - num(get(T4_53194, NM(77), SITE(75362)))); })); }))) : get(T4_53194, NM(337), SITE(75363)))}; invoke(t112605, NM(2193), SITE(75364), t112606, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t112609(get(T4_53194, NM(2730), SITE(75365))); t112609.next();) { Value h4_53207 = t112609.now();
if (truthy(({ const Value t112614 = ({ const Value t112611 = (less(dir_53195, Value(0.0), 1) ? get(h4_53207, NM(105), SITE(75366)) : get(h4_53207, NM(1594), SITE(75367))); !truthy(t112611) ? t112611 : Value(((({ Value t112610 = get(h4_53207, NM(77), SITE(75368)); (num(t112610) - num(get(o_53189, NM(77), SITE(75369)))); }) * num(dir_53195)) > (-5.0))); }); !truthy(t112614) ? t112614 : Value((({ double t112613 = (({ Value t112612 = get(h4_53207, NM(77), SITE(75370)); (num(t112612) - num(get(o_53189, NM(77), SITE(75371)))); }) * num(dir_53195)); (t112613 - num(get(h4_53207, NM(345), SITE(75372)))); }) < (way3_53203 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t112615(get(T4_53194, NM(183), SITE(75373))); t112615.next();) { Value q2_53208 = t112615.now();
{
if (truthy(({ const bool t112618 = (equal(q2_53208, o_53189) || equal(q2_53208, c2_53190)); t112618 ? Value(t112618) : ({ const Value t112617 = get(q2_53208, NM(523), SITE(75374)); !truthy(t112617) ? t112617 : Value((std::fabs(({ Value t112616 = get(q2_53208, NM(77), SITE(75375)); (num(t112616) - num(get(o_53189, NM(77), SITE(75376)))); })) > (way3_53203 + 30.0))); }); }))) {
continue;
}
double d_53209 = (({ Value t112619 = get(q2_53208, NM(77), SITE(75377)); (num(t112619) - num(get(o_53189, NM(77), SITE(75378)))); }) * num(dir_53195)); double half5_53210 = (num(({ Value t112620 = get(q2_53208, NM(58), SITE(75379)); add(t112620, get(o_53189, NM(58), SITE(75380))); })) / 2.0);
if (!equal(get(q2_53208, NM(114), SITE(75381)), dir_53195)) {
{
if (truthy(({ const bool t112622 = (d_53209 < (-half5_53210)); t112622 ? Value(t112622) : ({ const Value t112621[] = {q2_53208}; call(G.slow_819, undefined, t112621, uint32_t(1)); }); }))) {
continue;
}
double tm_53211 = ((d_53209 - half5_53210) / Jmax(1.0, num(({ Value t112624 = ({ Value t112623 = get(o_53189, NM(167), SITE(75382)); add(t112623, Value((num(u0_53199) / 2.0))); }); add(t112624, get(q2_53208, NM(167), SITE(75383))); }))));
if (((tm_53211 > from3_53204) && (((d_53209 - half5_53210) - 4.0) < (way3_53203 + ((Jmax(3.0, num(get(q2_53208, NM(167), SITE(75384)))) * 1.1) * (t_53202 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t112625[] = {q2_53208}; call(G.slow_819, undefined, t112625, uint32_t(1)); }))) {
{
if (((d_53209 > ((({ Value t112626 = get(e_53196, NM(77), SITE(75385)); (num(t112626) - num(get(o_53189, NM(77), SITE(75386)))); }) * num(dir_53195)) + 1.0)) && ((d_53209 - half5_53210) < ((way3_53203 + 12.0) + (({ Value t112627 = get(e_53196, NM(167), SITE(75387)); (num(t112627) - num(get(q2_53208, NM(167), SITE(75388)))); }) * t_53202))))) {
return Value(false);
}
}
} else {
if (((d_53209 > 0.0) && less(({ const Value t112628 = self; ({ const Value t112629[] = {q2_53208}; invoke(t112628, NM(53), SITE(75389), t112629, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t112630 = get(q2_53208, NM(77), SITE(75390)); (num(t112630) - num(get(e_53196, NM(77), SITE(75391)))); }) * num(dir_53195)) > (-2.0)) && ({ double t112636 = ({ double t112635 = ({ double t112633 = (({ Value t112631 = get(q2_53208, NM(77), SITE(75392)); (num(t112631) - num(get(e_53196, NM(77), SITE(75393)))); }) * num(dir_53195)); (t112633 - (num(({ Value t112632 = get(q2_53208, NM(58), SITE(75394)); add(t112632, get(e_53196, NM(58), SITE(75395))); })) / 2.0)); }); (t112635 + (({ Value t112634 = get(q2_53208, NM(167), SITE(75396)); (num(t112634) - num(get(e_53196, NM(167), SITE(75397)))); }) * t_53202)); }); less(Value(t112636), add(get(o_53189, NM(58), SITE(75398)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_53209 <= 0.0) && ((less(get(q2_53208, NM(519), SITE(75399)), Value(0.0), 1) || less(({ const Value t112637 = self; ({ const Value t112638[] = {q2_53208}; invoke(t112637, NM(53), SITE(75400), t112638, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t112639 = self; ({ const Value t112640[] = {o_53189}; invoke(t112639, NM(53), SITE(75401), t112640, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_53209) - half5_53210) < (6.0 + (Jmax(0.0, ({ Value t112641 = get(q2_53208, NM(167), SITE(75402)); (num(t112641) - num(get(o_53189, NM(167), SITE(75403)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_53189, T4_53194) && !equal(get(T4_53194, NM(2790), SITE(75404)), null))) {
{
double d_53212 = (({ Value t112642 = get(T4_53194, NM(77), SITE(75405)); (num(t112642) - num(get(o_53189, NM(77), SITE(75406)))); }) * num(dir_53195)); double half5_53213 = (num(({ Value t112643 = get(T4_53194, NM(58), SITE(75407)); add(t112643, get(o_53189, NM(58), SITE(75408))); })) / 2.0); double v_53214 = (num(get(T4_53194, NM(167), SITE(75409))) * num(dir_53195));
if (less(dir_53195, Value(0.0), 0)) {
{
if (((d_53212 > (-half5_53213)) && (((d_53212 - half5_53213) - 4.0) < (way3_53203 + ((Jmax(3.0, num(get(T4_53194, NM(167), SITE(75410)))) * 1.1) * (t_53202 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_53212 > 0.0) ? Value(((({ Value t112644 = get(T4_53194, NM(77), SITE(75411)); (num(t112644) - num(get(e_53196, NM(77), SITE(75412)))); }) > (-2.0)) && ({ double t112649 = ({ double t112648 = ({ double t112647 = ({ Value t112645 = get(T4_53194, NM(77), SITE(75413)); (num(t112645) - num(get(e_53196, NM(77), SITE(75414)))); }); (t112647 - (num(({ Value t112646 = get(T4_53194, NM(58), SITE(75415)); add(t112646, get(e_53196, NM(58), SITE(75416))); })) / 2.0)); }); (t112648 + ((v_53214 - num(get(e_53196, NM(167), SITE(75417)))) * t_53202)); }); less(Value(t112649), add(get(o_53189, NM(58), SITE(75418)), Value(7.0)), 0); }))) : ({ const Value t112655 = ({ const Value t112654 = ({ const Value t112653 = ({ const bool t112650 = less(get(T4_53194, NM(924), SITE(75419)), Value(0.15), 1); t112650 ? Value(t112650) : get(self, NM(909), SITE(75420)); }); truthy(t112653) ? t112653 : Value(less(({ const Value t112651 = self; ({ const Value t112652[] = {o_53189}; invoke(t112651, NM(53), SITE(75421), t112652, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t112654) ? t112654 : Value((((-d_53212) - half5_53213) < (6.0 + (Jmax(0.0, (v_53214 - num(get(o_53189, NM(167), SITE(75422))))) * 4.0)))); }); truthy(t112655) ? t112655 : Value((less(Value(v_53214), add(get(o_53189, NM(167), SITE(75423)), Value(3.0)), 1) && ((((-d_53212) - half5_53213) / (v_53214 - num(get(o_53189, NM(167), SITE(75424))))) < t_53202))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// phone 24856
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value t_53742 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t114563[] = {Value((num(t_53742) * 7.0))}; call(G.sin2_846, undefined, t114563, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// guitar 24953
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value t_53803 = c[0]; 
return made(SHAPE(1382), {listed({Value((0.1 + (0.02 * num(({ const Value t114668[] = {Value((num(t_53803) * 9.0))}; call(G.sin2_846, undefined, t114668, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t114669[] = {Value((num(t_53803) * 9.0))}; call(G.sin2_846, undefined, t114669, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t114670[] = {Value((num(t_53803) * 2.0))}; call(G.sin2_846, undefined, t114670, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t114671[] = {Value((num(t_53803) * 4.5))}; call(G.sin2_846, undefined, t114671, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// smooth 26014
Value w8175(const Call& c) { (void)c;     Value l_53917 = c[0]; Value t114869 = c[1]; if (t114869.undef()) t114869 = Value(0.5); Value k_53918 = t114869; 
Value s2_53919 = glue({TX(1643), element(element(l_53917, 0.0), 0.0), TX(197), element(element(l_53917, 0.0), 1.0)});
Value n3_53920 = lengthOf(l_53917, SITE(77722));
{ double i_53923 = 0.0;
for (; less(Value(i_53923), n3_53920, 0); (i_53923 = (i_53923 + 1.0))) {
{
Value p_53924 = element(l_53917, Jmod((num(add(Value(i_53923), n3_53920)) - 1.0), num(n3_53920))); Value a2_53925 = element(l_53917, i_53923); Value b_53926 = element(l_53917, Jmod((i_53923 + 1.0), num(n3_53920))); Value q2_53927 = element(l_53917, Jmod((i_53923 + 2.0), num(n3_53920))); double t_53928 = (num(k_53918) / 3.0);
(void)(s2_53919 = ({ Value t114879 = s2_53919; add(t114879, glue({TX(932), Value(f8176(({ Value t114872 = element(a2_53925, 0.0); add(t114872, Value((({ Value t114871 = element(b_53926, 0.0); (num(t114871) - num(element(p_53924, 0.0))); }) * t_53928))); }))), TX(197), Value(f8176(({ Value t114874 = element(a2_53925, 1.0); add(t114874, Value((({ Value t114873 = element(b_53926, 1.0); (num(t114873) - num(element(p_53924, 1.0))); }) * t_53928))); }))), TX(197), Value(f8176(Value(({ Value t114876 = element(b_53926, 0.0); (num(t114876) - (({ Value t114875 = element(q2_53927, 0.0); (num(t114875) - num(element(a2_53925, 0.0))); }) * t_53928)); })))), TX(197), Value(f8176(Value(({ Value t114878 = element(b_53926, 1.0); (num(t114878) - (({ Value t114877 = element(q2_53927, 1.0); (num(t114877) - num(element(a2_53925, 1.0))); }) * t_53928)); })))), TX(197), Value(f8176(element(b_53926, 0.0))), TX(197), Value(f8176(element(b_53926, 1.0)))})); }));
}
} }
return add(s2_53919, TX(3696));
}
// B_ 27394
Value w8193(const Call& c) { (void)c;     Value b_54018 = c[0]; Value h4_54019 = c[1]; Value hf_54020 = c[2]; Value n3_54021 = c[3]; Value bill_54022 = c[4]; Value leg3_54023 = c[5]; Value tail3_54024 = c[6]; Value span7_54025 = c[7]; Value chord_54026 = c[8]; Value hz_54027 = c[9]; Value cols_54028 = c[10]; Value o_54029 = c[11]; 
return ({ Obj* t115040 = object(13); t115040->put(NM(96), b_54018); t115040->put(NM(182), h4_54019); t115040->put(NM(817), hf_54020); t115040->put(NM(115), n3_54021); t115040->put(NM(818), bill_54022); t115040->put(NM(546), leg3_54023); t115040->put(NM(534), tail3_54024); t115040->put(NM(168), span7_54025); t115040->put(NM(827), chord_54026); t115040->put(NM(2466), hz_54027); t115040->put(NM(813), cols_54028); t115040->put(NM(397), Value((num(element(leg3_54023, 1.0)) * 1.1))); copyInto(t115040, o_54029); Value{t115040}; });
}
// keep 29105
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value m3_54186 = c[0]; Value k_54187 = c[1]; Value f3_54188 = c[2]; 
Value v_54189 = ({ const Value t115301 = m3_54186; ({ const Value t115302[] = {k_54187}; invoke(t115301, NM(176), SITE(77940), t115302, uint32_t(1)); }); });
if (({ Value t115303 = v_54189; equal(t115303, ({ 0.0; undefined; })); })) {
{
if (({ Value t115304 = get(m3_54186, NM(177), SITE(77941)); less(t115304, Value(G.KEEP2_980), 1); })) {
(void)({ const Value t115305 = m3_54186; invoke(t115305, NM(178), SITE(77942), nullptr, uint32_t(0)); });
}
(void)({ const Value t115306 = m3_54186; ({ const Value t115307[] = {k_54187, (v_54189 = call(f3_54188, undefined, nullptr, uint32_t(0)))}; invoke(t115306, NM(179), SITE(77943), t115307, uint32_t(2)); }); });
}
}
return v_54189;
}
// rail 29193
Value w8252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54258 = c[0]; Value side7_54259 = c[1]; 
double i_54260 = std::floor((num(s2_54258) / G.STEP3_975));
if (!truthy(({ const Value t115422 = self; ({ const Value t115423[] = {Value(i_54260), side7_54259}; invoke(t115422, NM(101), SITE(78043), t115423, uint32_t(2)); }); }))) {
return null;
}
double a2_54261 = i_54260; double b_54262 = (i_54260 + 1.0);
{ double e_54270 = 0.0;
for (; truthy(({ const bool t115427 = (e_54270 < 4.0); !t115427 ? Value(t115427) : ({ const Value t115425 = self; ({ const Value t115426[] = {Value((a2_54261 - 1.0)), side7_54259}; invoke(t115425, NM(101), SITE(78044), t115426, uint32_t(2)); }); }); })); (e_54270 = (e_54270 + 1.0))) {
(a2_54261 = (a2_54261 - 1.0));
} }
{ double e_54271 = 0.0;
for (; truthy(({ const bool t115431 = (e_54271 < 4.0); !t115431 ? Value(t115431) : ({ const Value t115429 = self; ({ const Value t115430[] = {Value(b_54262), side7_54259}; invoke(t115429, NM(101), SITE(78045), t115430, uint32_t(2)); }); }); })); (e_54271 = (e_54271 + 1.0))) {
(b_54262 = (b_54262 + 1.0));
} }
double A3_54263 = ({ double t115432 = a2_54261; (t115432 * G.STEP3_975); }); double B12_54264 = ({ double t115433 = b_54262; (t115433 * G.STEP3_975); }); Value w_54265 = get(self, NM(4), SITE(78046)); Value R3_54266 = ({ Value t115436 = get(get(w_54265, NM(78), SITE(78047)), NM(392), SITE(78048)); element(t115436, get(({ const Value t115434 = w_54265; ({ const Value t115435[] = {s2_54258}; invoke(t115434, NM(87), SITE(78049), t115435, uint32_t(1)); }); }), NM(89), SITE(78050))); }); Value k_54267 = (truthy(get(R3_54266, NM(432), SITE(78052))) ? ({ const Value t115437[] = {get(w_54265, NM(106), SITE(78051)), Value(646.0), Value(std::floor(((i_54260 * G.STEP3_975) / 2600.0)))}; call(G.hash_226, undefined, t115437, uint32_t(3)); }) : Value(0.0));
double left_54268 = (truthy(({ const Value t115442 = ({ const Value t115438 = self; ({ const Value t115439[] = {Value((a2_54261 - 1.0)), side7_54259}; invoke(t115438, NM(101), SITE(78053), t115439, uint32_t(2)); }); }); truthy(t115442) ? t115442 : Value(equal(({ const Value t115440 = self; ({ const Value t115441[] = {Value((A3_54263 - 6.0)), side7_54259}; invoke(t115440, NM(382), SITE(78054), t115441, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (num(s2_54258) - A3_54263)); double right_54269 = (truthy(({ const Value t115447 = ({ const Value t115443 = self; ({ const Value t115444[] = {Value(b_54262), side7_54259}; invoke(t115443, NM(101), SITE(78055), t115444, uint32_t(2)); }); }); truthy(t115447) ? t115447 : Value(equal(({ const Value t115445 = self; ({ const Value t115446[] = {Value((B12_54264 + 6.0)), side7_54259}; invoke(t115445, NM(382), SITE(78056), t115446, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (B12_54264 - num(s2_54258)));
return made(SHAPE(1410), {Value(A3_54263), Value(B12_54264), Value((less(k_54267, Value(0.4), 0) ? 0.0 : (less(k_54267, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t115448[] = {({ const Value t115449[] = {Value((Jmin(left_54268, right_54269) / 9.0))}; call(G.clamp4_222, undefined, t115449, uint32_t(1)); })}; call(G.S2_224, undefined, t115448, uint32_t(1)); })});
}
// verge 29313
Value w8274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54372 = c[0]; Value side7_54373 = c[1]; 
return ({ const Value t115679[] = {({ const Value t115681 = self; Value t115680 = get(t115681, NM(2206), SITE(78217)); if (!truthy(t115680)) { t115680 = construct(global(NM(396), SITE(78219)), nullptr, uint32_t(0)); set(t115681, NM(2206), t115680, SITE(78218)); } t115680; }), Value(({ double t115682 = (std::floor((num(s2_54372) / 10.0)) * 2.0); (t115682 + (less(side7_54373, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w8275, "", 0, {s2_54372, side7_54373, self}, 2))}; call(G.keep_992, undefined, t115679, uint32_t(3)); });
}
// edge 29352
Value w8282(const Call& c) { Globals& G = *now_; (void)c;     Value d_54394 = c[0]; Value side7_54395 = c[1]; 
return Value((30.0 - num(({ const Value t115733[] = {({ Value t115737 = ({ const Value t115734[] = {d_54394, get(G.STOP_674, NM(854), SITE(78250))}; call(G.lat_1007, undefined, t115734, uint32_t(2)); }); add(t115737, Value((2.2 * (({ Value t115736 = ({ const Value t115735[] = {d_54394}; call(G.abs4_994, undefined, t115735, uint32_t(1)); }); less(t115736, Value((num(get(G.STOP_674, NM(100), SITE(78251))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t115738[] = {d_54394, add(get(G.STOP_674, NM(854), SITE(78252)), side7_54395)}; call(G.lat_1007, undefined, t115738, uint32_t(2)); })}; call(G.max5_998, undefined, t115733, uint32_t(2)); }))));
}
// function 29627
Value w8315(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_54483 = c.fn->held_()[0]; const Value x12_54485 = c.fn->held_()[1];  Value p_54492 = c[0]; Value q2_54493 = c[1]; 
return Value(({ double t115926 = ({ Value t115924 = ({ Value t115922 = ({ const Value t115920[] = {Value((num(x02_54483) - num(p_54492)))}; call(G.abs5_1044, undefined, t115920, uint32_t(1)); }); add(t115922, ({ const Value t115921[] = {Value((num(x12_54485) - num(p_54492)))}; call(G.abs5_1044, undefined, t115921, uint32_t(1)); })); }); (num(t115924) - num(({ const Value t115923[] = {Value((num(x02_54483) - num(q2_54493)))}; call(G.abs5_1044, undefined, t115923, uint32_t(1)); }))); }); (t115926 - num(({ const Value t115925[] = {Value((num(x12_54485) - num(q2_54493)))}; call(G.abs5_1044, undefined, t115925, uint32_t(1)); }))); }));
}
// constructor 30481
Value w8365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54653 = c[0]; 
(void)({ const Value t116617 = w_54653; set(self, NM(4), t116617, SITE(78912)); t116617; });
(void)({ const Value t116618 = Value(array()); set(self, NM(183), t116618, SITE(78913)); t116618; });
(void)({ const Value t116619 = null; set(self, NM(110), t116619, SITE(78914)); t116619; });
(void)({ const double t116620 = 0.0; set(self, NM(101), Value(t116620), SITE(78915)); t116620; });
(void)({ const double t116621 = 0.0; set(self, NM(115), Value(t116621), SITE(78916)); t116621; });
(void)({ const Value t116622 = null; set(self, NM(787), t116622, SITE(78917)); t116622; });
(void)({ const Value t116623 = null; set(self, NM(412), t116623, SITE(78918)); t116623; });
(void)({ const double t116624 = 0.0; set(self, NM(2103), Value(t116624), SITE(78919)); t116624; });
return self;
}
// function 30563
Value w8381(const Call& c) { (void)c;   const Value lane3_54683 = c.fn->held_()[0]; const Value us_54689 = c.fn->held_()[1]; const Value ahead3_54685 = c.fn->held_()[2];  Value q2_54703 = c[0]; 
return (equal(lane3_54683, TX(6696)) ? Value(true) : ({ const bool t116819 = (less(q2_54703, add(us_54689, Value(1.0)), 2) && !(equal(q2_54703, us_54689) && less(us_54689, Value(0.0), 1))); t116819 ? Value(t116819) : ahead3_54685; }));
}
// bring 30572
Value w8387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t116830 = c[0]; if (t116830.undef()) t116830 = Value(object()); Value o_54714 = t116830; 
Value i_54715 = get(self, NM(110), SITE(79130)); bool rest5_54716 = equal(({ Value t116832; t116832 = ({ const Value t116833 = i_54715; if (t116833.none()) goto L116831; get(t116833, NM(56), SITE(79131)); }); L116831: t116832; }), TX(41)); Value lane3_54717 = (rest5_54716 ? TX(1108) : ({ const Value t116834 = get(o_54714, NM(519), SITE(79132)); truthy(t116834) ? t116834 : TX(1108); })); Value land_54718 = get(get(get(self, NM(4), SITE(79133)), NM(78), SITE(79134)), NM(586), SITE(79135));
if ((!truthy(i_54715) || less(lengthOf(get(self, NM(183), SITE(79136)), SITE(79137)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t116840 = equal(lane3_54717, TX(932)); !t116840 ? Value(t116840) : ({ const Value t116839 = ({ const Value t116835 = get(self, NM(183), SITE(79138)); ({ const Value t116836[] = {Value(function(w8388, "", 1, {}, 2))}; invoke(t116835, NM(55), SITE(79139), t116836, uint32_t(1)); }); }); truthy(t116839) ? t116839 : Value(less(lengthOf(({ const Value t116837 = get(self, NM(183), SITE(79140)); ({ const Value t116838[] = {Value(function(w8389, "", 1, {i_54715}, 2))}; invoke(t116837, NM(52), SITE(79141), t116838, uint32_t(1)); }); }), SITE(79142)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_54719 = ({ const Value t116853 = get(o_54714, NM(135), SITE(79143)); truthy(t116853) ? t116853 : element(({ const Value t116841[] = {({ const Value t116850 = ({ const Value t116849 = ({ const Value t116848 = ({ const Value t116847 = ({ Value t116843; t116843 = ({ const Value t116844 = get(get(self, NM(4), SITE(79144)), NM(78), SITE(79145)); const Value t116845 = get(t116844, NM(886), SITE(79146)); if (t116845.none()) goto L116842; ({ const Value t116846[] = {get(self, NM(4), SITE(79147)), get(i_54715, NM(77), SITE(79148))}; call(t116845, t116844, t116846, uint32_t(2)); }); }); L116842: t116843; }); !truthy(t116847) ? t116847 : get(land_54718, NM(1707), SITE(79149)); }); truthy(t116848) ? t116848 : get(land_54718, NM(1399), SITE(79150)); }); truthy(t116849) ? t116849 : G.KINDS4_1074; }); ({ const Value t116851[] = {Value(function(w8390, "", 1, {}, 2))}; invoke(t116850, NM(52), SITE(79151), t116851, uint32_t(1)); }); }), ({ const Value t116852 = self; invoke(t116852, NM(126), SITE(79152), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116841, uint32_t(2)); }), 0.0); }); Value len2_54720 = get(f470(k_54719, undefined), NM(58), SITE(79153)); Value p_54721 = (equal(lane3_54717, TX(932)) ? made(SHAPE(1426), {Value((-1.0)), ({ Value t116855 = get(i_54715, NM(77), SITE(79154)); add(t116855, ({ const Value t116854 = get(o_54714, NM(7), SITE(79155)); !t116854.none() ? t116854 : Value((-3.0)); })); })}) : (truthy(get(o_54714, NM(499), SITE(79159))) ? ({ const Value t116860 = ({ const Value t116856 = self; ({ const Value t116857[] = {lane3_54717, len2_54720, Value(false)}; invoke(t116856, NM(2826), SITE(79156), t116857, uint32_t(3)); }); }); truthy(t116860) ? t116860 : ({ const Value t116858 = self; ({ const Value t116859[] = {lane3_54717, len2_54720, Value(true)}; invoke(t116858, NM(2826), SITE(79157), t116859, uint32_t(3)); }); }); }) : ({ const Value t116861 = self; ({ const Value t116862[] = {lane3_54717, len2_54720}; invoke(t116861, NM(2826), SITE(79158), t116862, uint32_t(2)); }); })));
if (!truthy(p_54721)) {
return null;
}
Value c2_54722 = get(land_54718, NM(267), SITE(79160)); Value g_54723 = made(SHAPE(1427), {lane3_54717, (rest5_54716 ? TX(16) : element(G.HOME_1077, lane3_54717)), element(G.YARD_1002, (rest5_54716 ? TX(16) : lane3_54717)), Value(0.0), get(p_54721, NM(883), SITE(79161)), k_54719, TX(2), Value(1.0), len2_54720, get(p_54721, NM(914), SITE(79162)), Value(({ double t116864 = ({ Value t116863 = get(i_54715, NM(77), SITE(79163)); (num(t116863) - num(get(G.STOP_674, NM(100), SITE(79164)))); }); (t116864 - (truthy(get(o_54714, NM(949), SITE(79165))) ? 20.0 : 60.0)); })), Value((truthy(get(o_54714, NM(949), SITE(79166))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t116867 = get(o_54714, NM(267), SITE(79167)); truthy(t116867) ? t116867 : element(c2_54722, double(i32(({ Value t116866 = ({ const Value t116865 = self; invoke(t116865, NM(126), SITE(79168), nullptr, uint32_t(0)); }); (num(t116866) * num(lengthOf(c2_54722, SITE(79169)))); })) | i32(0.0))); }), ({ const Value t116868 = get(o_54714, NM(934), SITE(79170)); truthy(t116868) ? t116868 : TX(2413); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116869 = self; invoke(t116869, NM(126), SITE(79171), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_54714, NM(499), SITE(79172)))), Value(1000000000.0), Value(!!truthy(get(o_54714, NM(949), SITE(79173))))});
(void)({ const Value t116870 = get(g_54723, NM(447), SITE(79174)); set(g_54723, NM(504), t116870, SITE(79175)); t116870; });
Value L3_54724 = (equal(Value(kindOf(get(land_54718, NM(1437), SITE(79179)))), TX(111)) ? ({ const Value t116871 = land_54718; ({ const Value t116872[] = {k_54719, ({ const Value t116873 = get(self, NM(939), SITE(79176)); truthy(t116873) ? t116873 : made(SHAPE(396), {Value(0.0)}); })}; invoke(t116871, NM(1437), SITE(79177), t116872, uint32_t(2)); }); }) : ({ Value t116875; t116875 = ({ const Value t116876 = get(land_54718, NM(1437), SITE(79178)); if (t116876.none()) goto L116874; element(t116876, k_54719); }); L116874: t116875; }));
if (truthy(({ const Value t116879 = L3_54724; !truthy(t116879) ? t116879 : Value(({ Value t116878 = ({ const Value t116877 = self; invoke(t116877, NM(126), SITE(79180), nullptr, uint32_t(0)); }); less(t116878, element(L3_54724, 1.0), 0); })); }))) {
(void)({ const Value t116882 = element(({ const Value t116880[] = {element(L3_54724, 0.0), ({ const Value t116881 = self; invoke(t116881, NM(126), SITE(79181), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116880, uint32_t(2)); }), 0.0); set(g_54723, NM(570), t116882, SITE(79182)); t116882; });
}
for (Walk t116883(get(self, NM(183), SITE(79183))); t116883.next();) { Value q2_54728 = t116883.now();
if (({ double t116886 = std::fabs(({ Value t116884 = get(q2_54728, NM(77), SITE(79184)); (num(t116884) - num(get(g_54723, NM(77), SITE(79185)))); })); (t116886 < ((num(({ Value t116885 = get(q2_54728, NM(58), SITE(79186)); add(t116885, get(g_54723, NM(58), SITE(79187))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t116887 = get(self, NM(183), SITE(79188)); ({ const Value t116888[] = {g_54723}; invoke(t116887, NM(2), SITE(79189), t116888, uint32_t(1)); }); });
return g_54723;
}
// function 30575
Value w8389(const Call& c) { (void)c;   const Value i_54715 = c.fn->held_()[0];  Value g2_54726 = c[0]; 
return Value((equal(get(g2_54726, NM(519), SITE(79191)), TX(1108)) && (std::fabs(({ Value t116889 = get(g2_54726, NM(77), SITE(79192)); (num(t116889) - num(get(i_54715, NM(77), SITE(79193)))); })) < 60.0)));
}
// function 30822
Value w8408(const Call& c) { (void)c;   const Value K_54835 = c.fn->held_()[0]; const Value g_54837 = c.fn->held_()[1]; const Value z_54838 = c.fn->held_()[2];   
return ({ const Value t117326 = K_54835; ({ const Value t117327[] = {g_54837, z_54838}; invoke(t117326, NM(1475), SITE(79705), t117327, uint32_t(2)); }); });
}
// function 31311
static Sleeper g8437(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54931 = c.fn->held_()[0]; Value S37_54932 = c[0]; 
Value a2_54933 = ({ const Value t117675 = S37_54932; ({ const Value t117676[] = {({ Obj* t117677 = object(2); copyInto(t117677, ({ const Value t117678 = S37_54932; ({ const Value t117679[] = {({ const Value t117680 = get(o_54931, NM(909), SITE(79966)); truthy(t117680) ? t117680 : TX(672); })}; invoke(t117678, NM(909), SITE(79967), t117679, uint32_t(1)); }); })); copyInto(t117677, get(o_54931, NM(91), SITE(79968))); Value{t117677}; }), TX(12)}; invoke(t117675, NM(920), SITE(79969), t117676, uint32_t(2)); }); });
(void)({ const Value t117681 = get(o_54931, NM(57), SITE(79970)); set(a2_54933, NM(57), t117681, SITE(79971)); t117681; });
bool st4_54934 = !equal(get(o_54931, NM(538), SITE(79972)), Value(false));
(void)(co_await Each{({ const Value t117682 = a2_54933; ({ const Value t117683[] = {get(S37_54932, NM(7), SITE(79973)), get(S37_54932, NM(108), SITE(79974))}; invoke(t117682, NM(918), SITE(79975), t117683, uint32_t(2)); }); })});
Value t_54935 = ({ const bool t117686 = st4_54934; !t117686 ? Value(t117686) : ({ const Value t117684 = S37_54932; ({ const Value t117685[] = {TX(1044), get(S37_54932, NM(7), SITE(79976)), add(get(S37_54932, NM(108), SITE(79977)), Value(0.05))}; invoke(t117684, NM(927), SITE(79978), t117685, uint32_t(3)); }); }); }); Value h4_54936 = ({ const Value t117687 = S37_54932; ({ const Value t117688[] = {({ const Value t117689 = get(o_54931, NM(82), SITE(79979)); truthy(t117689) ? t117689 : TX(748); }), add(get(S37_54932, NM(7), SITE(79980)), Value(0.8)), Value((num(get(S37_54932, NM(108), SITE(79981))) - 0.08)), made(SHAPE(1433), {Value(0.0)})}; invoke(t117687, NM(927), SITE(79982), t117688, uint32_t(4)); }); });
(void)({ const double t117690 = 1.0; set(a2_54933, NM(114), Value(t117690), SITE(79983)); t117690; });
(void)({ const Value t117692 = ({ const Value t117691 = get(o_54931, NM(113), SITE(79984)); set(a2_54933, NM(113), t117691, SITE(79985)); t117691; }); set(a2_54933, NM(458), t117692, SITE(79986)); t117692; });
Value off3_54937 = ({ const Value t117693 = S37_54932; ({ const Value t117694[] = {get(o_54931, NM(902), SITE(79987)), a2_54933, ({ const Value t117695 = get(o_54931, NM(903), SITE(79988)); truthy(t117695) ? t117695 : Value((-12.0)); })}; invoke(t117693, NM(937), SITE(79989), t117694, uint32_t(3)); }); }); Value more7_54938 = Value(array()); Value T4_54939 = ({ const Value t117696 = S37_54932; ({ const Value t117697[] = {({ const Value t117698 = get(o_54931, NM(100), SITE(79990)); truthy(t117698) ? t117698 : Value(45.0); }), ({ const Value t117699 = get(o_54931, NM(504), SITE(79991)); truthy(t117699) ? t117699 : Value(95.0); })}; invoke(t117696, NM(115), SITE(79992), t117697, uint32_t(2)); }); }); Value t0_54940 = get(S37_54932, NM(122), SITE(79993));
double n3_54941 = 0.0;
while (less(Value((num(get(S37_54932, NM(122), SITE(79994))) - num(t0_54940))), T4_54939, 0)) {
{
(void)(co_await Each{({ const Value t117700 = S37_54932; ({ const Value t117701[] = {({ const Value t117702 = S37_54932; ({ const Value t117703[] = {Value(3.0), Value(9.0)}; invoke(t117702, NM(115), SITE(79995), t117703, uint32_t(2)); }); })}; invoke(t117700, NM(856), SITE(79996), t117701, uint32_t(1)); }); })});
if (truthy(({ const bool t117708 = less(lengthOf(({ const Value t117704 = more7_54938; ({ const Value t117705[] = {Value(function(w8438, "", 1, {}, 2))}; invoke(t117704, NM(52), SITE(79997), t117705, uint32_t(1)); }); }), SITE(79998)), Value(3.0), 0); !t117708 ? Value(t117708) : ({ const Value t117706 = S37_54932; ({ const Value t117707[] = {Value(0.75)}; invoke(t117706, NM(221), SITE(79999), t117707, uint32_t(1)); }); }); }))) {
{
double i_54943 = (n3_54941 = (n3_54941 + 1.0));
(void)({ const Value t117709 = more7_54938; ({ const Value t117710[] = {({ const Value t117711 = S37_54932; ({ const Value t117712[] = {({ const Value t117713 = Value(function(w8439, "", 0, {S37_54932, Value(i_54943), o_54931, h4_54936}, 0)); call(t117713, undefined, nullptr, uint32_t(0)); })}; invoke(t117711, NM(317), SITE(80000), t117712, uint32_t(1)); }); })}; invoke(t117709, NM(2), SITE(80001), t117710, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_54937, undefined, nullptr, uint32_t(0));
(void)({ const double t117714 = 0.0; set(a2_54933, NM(458), Value(t117714), SITE(80002)); t117714; });
(void)({ const Value t117715 = TX(61); set(a2_54933, NM(113), t117715, SITE(80003)); t117715; });
if (truthy(({ const Value t117716 = more7_54938; ({ const Value t117717[] = {Value(function(w8440, "", 1, {}, 2))}; invoke(t117716, NM(55), SITE(80004), t117717, uint32_t(1)); }); }))) {
(void)({ const Value t117718 = S37_54932; ({ const Value t117719[] = {TX(965), Value((-16.0)), a2_54933}; invoke(t117718, NM(902), SITE(80005), t117719, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117720 = a2_54933; ({ const Value t117721[] = {TX(908), Value(2.4)}; invoke(t117720, NM(922), SITE(80006), t117721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117722 = S37_54932; ({ const Value t117723[] = {Value(function(w8441, "", 0, {more7_54938}, 2)), Value(45.0)}; invoke(t117722, NM(935), SITE(80007), t117723, uint32_t(2)); }); })});
(void)({ const bool t117724 = true; set(h4_54936, NM(928), Value(t117724), SITE(80008)); t117724; });
if (truthy(t_54935)) {
(void)({ const bool t117725 = true; set(t_54935, NM(928), Value(t117725), SITE(80009)); t117725; });
}
(void)(co_await Each{({ const Value t117726 = a2_54933; ({ const Value t117727[] = {TX(788), Value(1.4)}; invoke(t117726, NM(922), SITE(80010), t117727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117728 = a2_54933; invoke(t117728, NM(924), SITE(80011), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8437(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8437(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35542
static Sleeper g8500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55107 = c[0]; 
Value o_55108 = ({ const Value t118560 = S37_55107; ({ const Value t118561[] = {TX(684)}; invoke(t118560, NM(920), SITE(80613), t118561, uint32_t(1)); }); }); Value k_55109 = ({ const Value t118562[] = {S37_55107}; call(G.breed_1130, undefined, t118562, uint32_t(1)); }); Value d_55110 = ({ const Value t118563 = S37_55107; ({ const Value t118564[] = {k_55109, o_55108}; invoke(t118563, NM(921), SITE(80614), t118564, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118565 = o_55108; ({ const Value t118566[] = {get(S37_55107, NM(7), SITE(80615)), get(S37_55107, NM(108), SITE(80616))}; invoke(t118565, NM(918), SITE(80617), t118566, uint32_t(2)); }); })});
(void)({ const bool t118567 = true; set(d_55110, NM(923), Value(t118567), SITE(80618)); t118567; });
(void)(co_await Each{({ const Value t118568 = o_55108; ({ const Value t118569[] = {TX(789), Value(2.2)}; invoke(t118568, NM(922), SITE(80619), t118569, uint32_t(2)); }); })});
(void)({ const bool t118570 = true; set(d_55110, NM(470), Value(t118570), SITE(80620)); t118570; });
(void)({ const bool t118571 = false; set(d_55110, NM(926), Value(t118571), SITE(80621)); t118571; });
double t_55111 = 90.0;
Value buy2_55112 = ({ const Value t118572 = S37_55107; ({ const Value t118573[] = {({ const Value t118574 = o_55108; ({ const Value t118575[] = {({ const Value t118576 = S37_55107; ({ const Value t118577[] = {Value(16.0), Value(40.0)}; invoke(t118576, NM(115), SITE(80622), t118577, uint32_t(2)); }); })}; invoke(t118574, NM(360), SITE(80623), t118575, uint32_t(1)); }); })}; invoke(t118572, NM(317), SITE(80624), t118573, uint32_t(1)); }); });
while (((t_55111 > 0.0) && !truthy(get(buy2_55112, NM(860), SITE(80625))))) {
{
Value s2_55113 = ({ const Value t118578 = S37_55107; ({ const Value t118579[] = {Value(2.0), Value(6.0)}; invoke(t118578, NM(115), SITE(80626), t118579, uint32_t(2)); }); });
(void)(t_55111 = (t_55111 - num(s2_55113)));
Value m3_55114 = ({ const Value t118580 = S37_55107; ({ const Value t118581[] = {TX(178), TX(6732), TX(2724), TX(4409), TX(2755), (truthy(({ const Value t118582 = S37_55107; ({ const Value t118583[] = {Value(0.3)}; invoke(t118582, NM(221), SITE(80627), t118583, uint32_t(1)); }); })) ? TX(6733) : TX(178))}; invoke(t118580, NM(919), SITE(80628), t118581, uint32_t(6)); }); });
(void)({ const bool t118584 = equal(m3_55114, TX(2724)); set(d_55110, NM(764), Value(t118584), SITE(80629)); t118584; });
(void)({ const double t118585 = (equal(m3_55114, TX(4409)) ? 1.0 : 0.0); set(d_55110, NM(761), Value(t118585), SITE(80630)); t118585; });
if (equal(m3_55114, TX(6732))) {
(void)({ const Value t118586[] = {S37_55107, d_55110}; call(G.bark_1131, undefined, t118586, uint32_t(2)); });
}
if (equal(m3_55114, TX(2755))) {
(void)({ const Value t118587 = S37_55107; ({ const Value t118588[] = {TX(1146), Value((-24.0)), d_55110}; invoke(t118587, NM(902), SITE(80631), t118588, uint32_t(3)); }); });
}
if (equal(m3_55114, TX(6733))) {
(void)({ const Value t118589 = S37_55107; ({ const Value t118590[] = {TX(6733), Value((-18.0)), d_55110}; invoke(t118589, NM(902), SITE(80632), t118590, uint32_t(3)); }); });
}
if (truthy(({ const Value t118591 = S37_55107; ({ const Value t118592[] = {Value(0.4)}; invoke(t118591, NM(221), SITE(80633), t118592, uint32_t(1)); }); }))) {
(void)({ const double t118593 = (-num(get(d_55110, NM(114), SITE(80634)))); set(d_55110, NM(114), Value(t118593), SITE(80635)); t118593; });
}
(void)(co_await Each{({ const Value t118594 = S37_55107; ({ const Value t118595[] = {s2_55113}; invoke(t118594, NM(856), SITE(80636), t118595, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t118596 = S37_55107; ({ const Value t118597[] = {Value(function(w8501, "", 0, {buy2_55112}, 2)), Value(60.0)}; invoke(t118596, NM(935), SITE(80637), t118597, uint32_t(2)); }); })});
(void)({ const bool t118598 = false; set(d_55110, NM(764), Value(t118598), SITE(80638)); t118598; });
(void)({ const double t118599 = 0.0; set(d_55110, NM(761), Value(t118599), SITE(80639)); t118599; });
(void)({ const double t118600 = 14.0; set(d_55110, NM(754), Value(t118600), SITE(80640)); t118600; });
(void)({ const Value t118601[] = {S37_55107, d_55110, Value((-20.0))}; call(G.bark_1131, undefined, t118601, uint32_t(3)); });
(void)({ const Value t118602 = S37_55107; ({ const Value t118603[] = {TX(6734), Value((-28.0)), d_55110, Value(1.2)}; invoke(t118602, NM(902), SITE(80641), t118603, uint32_t(4)); }); });
(void)({ const double t118604 = 1.0; set(o_55108, NM(145), Value(t118604), SITE(80642)); t118604; });
(void)(co_await Each{({ const Value t118605 = o_55108; ({ const Value t118606[] = {get(S37_55107, NM(7), SITE(80643)), get(S37_55107, NM(108), SITE(80644))}; invoke(t118605, NM(918), SITE(80645), t118606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118607 = o_55108; ({ const Value t118608[] = {TX(789), Value(2.0)}; invoke(t118607, NM(922), SITE(80646), t118608, uint32_t(2)); }); })});
(void)({ const bool t118610 = ({ const bool t118609 = false; set(d_55110, NM(923), Value(t118609), SITE(80647)); t118609; }); set(d_55110, NM(470), Value(t118610), SITE(80648)); t118610; });
(void)({ const bool t118611 = true; set(d_55110, NM(926), Value(t118611), SITE(80649)); t118611; });
(void)(co_await Each{({ const Value t118612 = o_55108; invoke(t118612, NM(924), SITE(80650), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35870
static Sleeper g8524(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55178 = c[0]; 
Value a2_55179 = ({ const Value t119181 = S37_55178; ({ const Value t119182[] = {TX(684)}; invoke(t119181, NM(920), SITE(81053), t119182, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119183 = a2_55179; ({ const Value t119184[] = {get(S37_55178, NM(7), SITE(81054)), get(S37_55178, NM(108), SITE(81055))}; invoke(t119183, NM(918), SITE(81056), t119184, uint32_t(2)); }); })});
(void)({ const Value t119185 = S37_55178; ({ const Value t119186[] = {TX(951), Value((-24.0)), a2_55179}; invoke(t119185, NM(902), SITE(81057), t119186, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119187 = a2_55179; ({ const Value t119188[] = {TX(692), Value(2.2)}; invoke(t119187, NM(922), SITE(81058), t119188, uint32_t(2)); }); })});
if (truthy(({ const Value t119189 = S37_55178; ({ const Value t119190[] = {Value(0.35)}; invoke(t119189, NM(221), SITE(81059), t119190, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119191 = a2_55179; ({ const Value t119192[] = {TX(762), Value(2.0)}; invoke(t119191, NM(922), SITE(81060), t119192, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119193 = a2_55179; ({ const Value t119194[] = {TX(1148), Value(1.6)}; invoke(t119193, NM(922), SITE(81061), t119194, uint32_t(2)); }); })});
(void)({ const Value t119195 = S37_55178; ({ const Value t119196[] = {TX(984), Value((-16.0)), a2_55179}; invoke(t119195, NM(902), SITE(81062), t119196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119197 = a2_55179; ({ const Value t119198[] = {TX(765), Value(1.6)}; invoke(t119197, NM(922), SITE(81063), t119198, uint32_t(2)); }); })});
(void)({ const Value t119199 = S37_55178; ({ const Value t119200[] = {TX(984), Value((-16.0)), a2_55179}; invoke(t119199, NM(902), SITE(81064), t119200, uint32_t(3)); }); });
}
}
(void)({ const Value t119201 = S37_55178; ({ const Value t119202[] = {TX(1055), Value((-18.0)), a2_55179, Value(0.4)}; invoke(t119201, NM(902), SITE(81065), t119202, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119203 = a2_55179; ({ const Value t119204[] = {TX(788), Value(1.8)}; invoke(t119203, NM(922), SITE(81066), t119204, uint32_t(2)); }); })});
(void)({ const Value t119205 = S37_55178; ({ const Value t119206[] = {TX(784), Value((-24.0)), a2_55179, Value(0.6)}; invoke(t119205, NM(902), SITE(81067), t119206, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119207 = a2_55179; ({ const Value t119208[] = {TX(674), ({ const Value t119209 = S37_55178; ({ const Value t119210[] = {Value(5.0), Value(10.0)}; invoke(t119209, NM(115), SITE(81068), t119210, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t119207, NM(922), SITE(81069), t119208, uint32_t(3)); }); })});
if (truthy(({ const Value t119211 = S37_55178; ({ const Value t119212[] = {Value(0.15)}; invoke(t119211, NM(221), SITE(81070), t119212, uint32_t(1)); }); }))) {
(void)({ const Value t119213 = S37_55178; ({ const Value t119214[] = {TX(936), Value((-22.0)), a2_55179}; invoke(t119213, NM(902), SITE(81071), t119214, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t119215 = a2_55179; invoke(t119215, NM(924), SITE(81072), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cap 37822
Value w8684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_55677 = get(self, NM(2042), SITE(82846));
return (!truthy(M7_55677) ? Value(1.0) : (truthy(get(M7_55677, NM(760), SITE(82848))) ? Value(1.0) : get(M7_55677, NM(3), SITE(82847))));
}
// pieces 38052
Value w8740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55875 = c[0]; 
Value out10_55876 = Value(array()); Value P14_55877 = get(self, NM(929), SITE(83268));
if (!truthy(P14_55877)) {
return out10_55876;
}
Value at14_55878 = Value(function(w8741, "at14", 1, {P14_55877, K_55875, out10_55876, self}, 2));
for (Walk t121853(get(self, NM(12), SITE(83269))); t121853.next();) { Value a2_55884 = t121853.now();
(void)({ const Value t121854[] = {a2_55884}; call(at14_55878, undefined, t121854, uint32_t(1)); });
}
for (Walk t121855(({ const Value t121856 = self; invoke(t121856, NM(270), SITE(83270), nullptr, uint32_t(0)); })); t121855.next();) { Value a2_55885 = t121855.now();
(void)({ const Value t121857[] = {a2_55885}; call(at14_55878, undefined, t121857, uint32_t(1)); });
}
for (Walk t121858(({ const Value t121859 = self; invoke(t121859, NM(270), SITE(83271), nullptr, uint32_t(0)); })); t121858.next();) { Value a2_55886 = t121858.now();
if (truthy(({ const Value t121864 = ({ const Value t121863 = ({ const Value t121862 = ({ const Value t121861 = ({ const Value t121860 = get(a2_55886, NM(926), SITE(83272)); !truthy(t121860) ? t121860 : get(a2_55886, NM(957), SITE(83273)); }); !truthy(t121861) ? t121861 : Value(!truthy(get(a2_55886, NM(952), SITE(83274)))); }); !truthy(t121862) ? t121862 : Value(!truthy(get(a2_55886, NM(928), SITE(83275)))); }); !truthy(t121863) ? t121863 : Value(!truthy(get(a2_55886, NM(470), SITE(83276)))); }); !truthy(t121864) ? t121864 : Value(!truthy(get(a2_55886, NM(431), SITE(83277)))); }))) {
(void)({ const Value t121865 = out10_55876; ({ const Value t121866[] = {listed({add(get(a2_55886, NM(108), SITE(83278)), Value(0.01)), Value(function(w8743, "", 0, {K_55875, P14_55877, a2_55886}, 2))})}; invoke(t121865, NM(2), SITE(83279), t121866, uint32_t(1)); }); });
}
}
return out10_55876;
}
// parasol 38306
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value K_56113 = c[0]; Value a2_56114 = c[1]; Value x_56115 = c[2]; Value y_56116 = c[3]; Value m3_56117 = c[4]; Value t_56118 = c[5]; Value line8_56119 = c[6]; 
Value P14_56120 = ({ const Value t122199[] = {K_56113, a2_56114, x_56115, y_56116, m3_56117, line8_56119}; call(G.pen2_1186, undefined, t122199, uint32_t(6)); });
(void)({ const Value t122200 = P14_56120; ({ const Value t122201[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t122202[] = {TX(6805)}; call(t_56118, undefined, t122202, uint32_t(1)); })}; invoke(t122200, NM(48), SITE(83459), t122201, uint32_t(2)); }); });
(void)({ const Value t122203 = P14_56120; ({ const Value t122204[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t122205[] = {({ const Value t122206 = get(a2_56114, NM(149), SITE(83460)); truthy(t122206) ? t122206 : TX(838); })}; call(t_56118, undefined, t122205, uint32_t(1)); })}; invoke(t122203, NM(278), SITE(83461), t122204, uint32_t(2)); }); });
return undefined;
}
// see3 39839
Value f8868(double gap3_56702, Value v2_56703, Value L3_56704, Box* t_56700) { 
if (((gap3_56702 < ((-num(L3_56704)) - 0.8)) || less(v2_56703, Value(0.3), 0))) {
return undefined;
}
if ((gap3_56702 < 0.6)) {
{
(void)(t_56700->v = Value(0.0));
return undefined;
}
}
double q2_56705 = (gap3_56702 / num(v2_56703));
if (((((num(v2_56703) * num(v2_56703)) / (2.0 * gap3_56702)) > 6.5) || (q2_56705 < 0.8))) {
(void)(t_56700->v = Value(Jmin(num(t_56700->v), q2_56705)));
}
return undefined;
}
// end 46302
Value w9112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57302 = c[0]; 
return Value(({ Value t124719 = ({ const Value t124713[] = {Value(({ double t124718 = ({ Value t124717 = ({ Value t124716 = add(i_57302, Value(0.15)); add(t124716, Value((0.7 * num(({ const Value t124714 = self; ({ const Value t124715[] = {Value(0.0), i_57302}; invoke(t124714, NM(182), SITE(85134), t124715, uint32_t(2)); }); }))))); }); (num(t124717) * G.G5_1343); }); (t124718 / G.STEP5_1341); }))}; call(G.round5_1345, undefined, t124713, uint32_t(1)); }); (num(t124719) * G.STEP5_1341); }));
}
// make 46391
Value w9137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57395 = c[0]; 
Value out10_57396 = Value(array()); Value w_57397 = get(self, NM(4), SITE(85245)); Value K_57398 = get(self, NM(988), SITE(85246)); double S03_57399 = (num(j_57395) * G.CELL7_1340); Value N8_57400 = ({ const Value t124900 = self; ({ const Value t124901[] = {Value((S03_57399 + 1.0))}; invoke(t124900, NM(1361), SITE(85247), t124901, uint32_t(1)); }); }); bool stony_57401 = equal(get(self, NM(49), SITE(85248)), TX(55)); double busy3_57402 = ({ double t124907 = (0.35 + (1.3 * Jpow(num(({ const Value t124902 = self; ({ const Value t124903[] = {Value(50.0), ({ const Value t124904[] = {Value((num(j_57395) / 5.0))}; call(G.floor4_1344, undefined, t124904, uint32_t(1)); })}; invoke(t124902, NM(182), SITE(85249), t124903, uint32_t(2)); }); })), 1.4))); (t124907 + (0.3 * num(({ const Value t124905 = self; ({ const Value t124906[] = {Value(51.0), j_57395}; invoke(t124905, NM(182), SITE(85250), t124906, uint32_t(2)); }); })))); }); Value region2_57403 = ({ const Value t124908 = w_57397; ({ const Value t124909[] = {Value((S03_57399 + 25.0))}; invoke(t124908, NM(406), SITE(85251), t124909, uint32_t(1)); }); }); Value town2_57404 = ({ const Value t124910 = get(region2_57403, NM(99), SITE(85252)); !truthy(t124910) ? t124910 : Value(!truthy(get(region2_57403, NM(1290), SITE(85253)))); });
Value area5_57405 = Value(function(w9138, "area5", 2, {out10_57396}, 2)); Value line8_57406 = Value(function(w9139, "line8", 3, {out10_57396}, 2));
Value free4_57407 = Value(function(w9140, "free4", 2, {self}, 2)); Value near13_57408 = Value(function(w9141, "near13", 1, {w_57397}, 2)); Value far7_57409 = Value(function(w9142, "far7", 1, {w_57397}, 2));
Value throwN_57411 = Value(function(w9145, "throwN", 3, {Value(busy3_57402), j_57395, self}, 2));
Value someLane_57413 = Value(function(w9148, "someLane", 2, {w_57397}, 2));
{ double X_57461 = S03_57399;
for (; ({ double t124913 = X_57461; (t124913 < (S03_57399 + G.CELL7_1340)); }); (void)(X_57461 = ({ double t124911 = X_57461; (t124911 + G.STEP5_1341); }))) {
{
Value p_57462 = ({ const Value t124914 = self; ({ const Value t124915[] = {Value((X_57461 - 1.0))}; invoke(t124914, NM(91), SITE(85254), t124915, uint32_t(1)); }); }); Value q2_57463 = ({ const Value t124916 = self; ({ const Value t124917[] = {Value((X_57461 + 1.0))}; invoke(t124916, NM(91), SITE(85255), t124917, uint32_t(1)); }); });
if (((((({ Value t124918 = get(p_57462, NM(193), SITE(85256)); !equal(t124918, get(q2_57463, NM(193), SITE(85257))); }) && !equal(get(p_57462, NM(56), SITE(85258)), TX(28))) && !equal(get(q2_57463, NM(56), SITE(85259)), TX(28))) && !equal(get(p_57462, NM(56), SITE(85260)), TX(194))) && !equal(get(q2_57463, NM(56), SITE(85261)), TX(194)))) {
{
Value Q2_57464 = ({ const Value t124919 = w_57397; ({ const Value t124920[] = {Value(X_57461)}; invoke(t124919, NM(116), SITE(85262), t124920, uint32_t(1)); }); }); bool div_57465 = less(get(Q2_57464, NM(505), SITE(85263)), Value(0.5), 1);
(void)({ Value t124922 = listed({listed({Value(X_57461), Value(f9141(Value(X_57461), w_57397))}), listed({Value(X_57461), Value((div_57465 ? (({ double t124921 = G.LANE_229; (t124921 * (num(get(Q2_57464, NM(115), SITE(85264))) - 0.5)); }) + 0.2) : f9142(Value(X_57461), w_57397)))})}); f9139(t124922, Value(0.055), Value(0.5), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57396); });
}
}
if (less(get(({ const Value t124923 = w_57397; ({ const Value t124924[] = {Value(X_57461)}; invoke(t124923, NM(116), SITE(85265), t124924, uint32_t(1)); }); }), NM(505), SITE(85266)), Value(0.5), 1)) {
{
Value c2_57466 = ({ const Value t124925 = self; ({ const Value t124926[] = {Value((X_57461 - 1.0)), Value((-1.0))}; invoke(t124925, NM(91), SITE(85267), t124926, uint32_t(2)); }); }); Value d_57467 = ({ const Value t124927 = self; ({ const Value t124928[] = {Value((X_57461 + 1.0)), Value((-1.0))}; invoke(t124927, NM(91), SITE(85268), t124928, uint32_t(2)); }); });
if (((({ Value t124929 = get(c2_57466, NM(193), SITE(85269)); !equal(t124929, get(d_57467, NM(193), SITE(85270))); }) && !equal(get(c2_57466, NM(56), SITE(85271)), TX(28))) && !equal(get(d_57467, NM(56), SITE(85272)), TX(28)))) {
(void)({ Value t124934 = listed({listed({Value(X_57461), Value((({ Value t124933 = ({ const Value t124930[] = {({ const Value t124931 = w_57397; ({ const Value t124932[] = {Value(X_57461)}; invoke(t124931, NM(116), SITE(85273), t124932, uint32_t(1)); }); })}; call(G.base_236, undefined, t124930, uint32_t(1)); }); (num(t124933) - G.OURS_230); }) - 2.2))}), listed({Value(X_57461), Value(f9142(Value(X_57461), w_57397))})}); f9139(t124934, Value(0.055), Value(0.5), made(SHAPE(1512), {Value(1.0)}), out10_57396); });
}
}
}
}
} }
for (Walk t124935(get(N8_57400, NM(2859), SITE(85274))); t124935.next();) { Value b_57468 = t124935.now();
for (Walk t124936(listed({listed({Value(({ double t124941 = ({ Value t124940 = ({ const Value t124938[] = {Value(({ double t124939 = (num(get(b_57468, NM(77), SITE(85275))) - 5.0); (t124939 / G.STEP5_1341); }))}; call(G.floor4_1344, undefined, t124938, uint32_t(1)); }); (num(t124940) * G.STEP5_1341); }); (t124941 + G.STEP5_1341); })), Value(1.0)}), listed({Value(({ double t124943 = std::ceil(({ double t124942 = (num(get(b_57468, NM(75), SITE(85276))) - 5.0); (t124942 / G.STEP5_1341); })); (t124943 * G.STEP5_1341); })), Value((-1.0))})})); t124936.next();) { const Value t124937 = listOf(t124936.now()); Value X_57469 = element(t124937, 0.0); Value d_57470 = element(t124937, 1.0);
if ((less(X_57469, Value(S03_57399), 3) && less(X_57469, Value((S03_57399 + G.CELL7_1340)), 0))) {
{
(void)({ Value t124944 = listed({listed({X_57469, Value(f9141(X_57469, w_57397))}), listed({X_57469, Value(f9142(X_57469, w_57397))})}); f9139(t124944, Value(0.16), Value(0.42), made(SHAPE(1511), {Value(1.0), Value(1.0)}), out10_57396); });
(void)({ Value t124945 = listed({listed({add(X_57469, Value((0.22 * num(d_57470)))), Value(f9141(X_57469, w_57397))}), listed({add(X_57469, Value((0.22 * num(d_57470)))), Value(f9142(X_57469, w_57397))})}); f9139(t124945, Value(0.05), Value(1.35), made(SHAPE(1512), {Value(1.0)}), out10_57396); });
}
}
}
}
for (Walk t124946(({ const Value t124948[] = {w_57397, Value(S03_57399), Value((S03_57399 + G.CELL7_1340))}; call(G.holesOf_1360, undefined, t124948, uint32_t(3)); })); t124946.next();) { const Value t124947 = listOf(t124946.now()); Value X_57471 = element(t124947, 0.0); Value z_57472 = element(t124947, 1.0); Value r_57473 = element(t124947, 2.0);
{
Value id_57474 = ({ const Value t124949[] = {Value((num(X_57471) * 3.0))}; call(G.round5_1345, undefined, t124949, uint32_t(1)); });
(void)({ Value t124952 = ({ const Value t124950 = self; ({ const Value t124951[] = {X_57471, Value((num(z_57472) - G.OURS_230)), Value((num(r_57473) * 1.2)), Value(1.1), id_57474}; invoke(t124950, NM(1795), SITE(85277), t124951, uint32_t(5)); }); }); Value t124953 = listed({Value(1.1), Value(0.9), Value(0.74)}); f9138(t124952, t124953, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57396); });
(void)({ Value t124956 = ({ const Value t124954 = self; ({ const Value t124955[] = {X_57471, Value((num(z_57472) - G.OURS_230)), r_57473, Value(1.1), id_57474}; invoke(t124954, NM(1795), SITE(85278), t124955, uint32_t(5)); }); }); Value t124957 = listed({Value(0.58), Value(0.54), Value(0.5)}); f9138(t124956, t124957, made(SHAPE(1513), {Value(1.0), Value(1.0)}), out10_57396); });
}
}
Value k0_57414 = ({ const Value t124958 = self; ({ const Value t124959[] = {Value((S03_57399 + 25.0))}; invoke(t124958, NM(91), SITE(85279), t124959, uint32_t(1)); }); });
if (equal(get(k0_57414, NM(56), SITE(85280)), TX(194))) {
return out10_57396;
}
if (equal(get(k0_57414, NM(56), SITE(85281)), TX(28))) {
{
(void)({ const Value t124960 = self; ({ const Value t124961[] = {j_57395, Value(S03_57399), k0_57414, throwN_57411, area5_57405, line8_57406, near13_57408, far7_57409}; invoke(t124960, NM(1274), SITE(85282), t124961, uint32_t(8)); }); });
return out10_57396;
}
}
bool slabs2_57415 = (equal(get(k0_57414, NM(56), SITE(85283)), TX(32)) || equal(get(k0_57414, NM(56), SITE(85284)), TX(1751))); Value rate_57416 = get(k0_57414, NM(1590), SITE(85285)); bool fresh4_57417 = equal(get(k0_57414, NM(56), SITE(85286)), TX(4928)); bool plain11_57418 = (!equal(get(k0_57414, NM(56), SITE(85287)), TX(2114)) && !equal(get(k0_57414, NM(56), SITE(85288)), TX(1601))); Value D9_57419 = get(K_57398, NM(203), SITE(85289)); Value tar5_57420 = (slabs2_57415 ? Value(0.66) : D9_57419);
Value on13_57422 = Value(function(w9150, "on13", 2, {free4_57407, N8_57400}, 2));
if (stony_57401) {
return ({ ({ const Value t124962 = self; ({ const Value t124963[] = {j_57395, Value(S03_57399), k0_57414, throwN_57411, area5_57405, line8_57406, near13_57408, far7_57409, on13_57422}; invoke(t124962, NM(325), SITE(85290), t124963, uint32_t(9)); }); }); (out10_57396); });
}
if (slabs2_57415) {
{
(void)({ const Value t124964[] = {Value((2.2 * num(rate_57416))), Value(0.0), Value(function(w9151, "", 1, {Value(S03_57399), someLane_57413, on13_57422, k0_57414, area5_57405, w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124964, uint32_t(3)); });
(void)({ const Value t124965[] = {Value((1.6 * num(rate_57416))), Value(1.0), Value(function(w9152, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, w_57397, free4_57407, N8_57400, out10_57396}, 2))}; call(throwN_57411, undefined, t124965, uint32_t(3)); });
}
} else {
{
(void)({ const Value t124966[] = {Value(({ double t124967 = (num(get(K_57398, NM(97), SITE(85291))) * num(rate_57416)); (t124967 * (truthy(town2_57404) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9153, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, w_57397, free4_57407, N8_57400, Value(fresh4_57417), D9_57419, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124966, uint32_t(3)); });
(void)({ const Value t124968[] = {Value((plain11_57418 ? ({ double t124971 = ({ Value t124970 = get(K_57398, NM(2861), SITE(85292)); (num(t124970) * num(({ const Value t124969[] = {rate_57416, Value(0.2)}; call(G.max9_1347, undefined, t124969, uint32_t(2)); }))); }); (t124971 * (truthy(town2_57404) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9154, "", 1, {Value(S03_57399), on13_57422, w_57397, near13_57408, far7_57409, area5_57405, free4_57407, N8_57400, Value(fresh4_57417), D9_57419, out10_57396}, 2))}; call(throwN_57411, undefined, t124968, uint32_t(3)); });
(void)({ const Value t124972[] = {Value((plain11_57418 ? ({ double t124975 = ({ Value t124974 = get(K_57398, NM(151), SITE(85293)); (num(t124974) * num(({ const Value t124973[] = {rate_57416, Value(0.3)}; call(G.max9_1347, undefined, t124973, uint32_t(2)); }))); }); (t124975 * (truthy(town2_57404) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9155, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, w_57397, Value(fresh4_57417), D9_57419, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124972, uint32_t(3)); });
(void)({ const Value t124976[] = {Value((plain11_57418 ? (num(get(K_57398, NM(2862), SITE(85294))) * num(rate_57416)) : 0.0)), Value(3.0), Value(function(w9156, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, j_57395, D9_57419, w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124976, uint32_t(3)); });
(void)({ const Value t124977[] = {Value((plain11_57418 ? ({ Value t124979 = ({ const Value t124978 = get(K_57398, NM(1081), SITE(85295)); truthy(t124978) ? t124978 : Value(0.0); }); (num(t124979) * num((less(rate_57416, Value(0.7), 1) ? rate_57416 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w9157, "", 1, {Value(S03_57399), far7_57409, near13_57408, j_57395, on13_57422, area5_57405, w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124977, uint32_t(3)); });
double wide4_57489 = (equal(get(self, NM(49), SITE(85296)), TX(34)) ? 0.085 : 0.065);
(void)({ const Value t124980[] = {Value((plain11_57418 ? (num(get(K_57398, NM(1808), SITE(85297))) * num(rate_57416)) : 0.0)), Value(5.0), Value(function(w9158, "", 1, {Value(S03_57399), on13_57422, w_57397, far7_57409, near13_57408, j_57395, line8_57406, Value(wide4_57489), free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124980, uint32_t(3)); });
(void)({ const Value t124981[] = {Value((plain11_57418 ? (num(get(K_57398, NM(366), SITE(85298))) * num(rate_57416)) : 0.0)), Value(6.0), Value(function(w9159, "", 1, {Value(S03_57399), someLane_57413, on13_57422, j_57395, line8_57406, Value(wide4_57489), w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124981, uint32_t(3)); });
Value g1_57490 = (equal(Value(kindOf(get(region2_57403, NM(364), SITE(85302)))), TX(111)) ? ({ const Value t124982 = region2_57403; ({ const Value t124983[] = {Value(Jmod(num(get(w_57397, NM(351), SITE(85299))), 365.0))}; invoke(t124982, NM(364), SITE(85300), t124983, uint32_t(1)); }); }) : get(region2_57403, NM(364), SITE(85301))); Value g0_57491 = ({ const Value t124985 = g1_57490; truthy(t124985) ? t124985 : ({ const Value t124984[] = {get(w_57397, NM(78), SITE(85303)), region2_57403}; call(G.soilOf_256, undefined, t124984, uint32_t(2)); }); }); Value S0__57492 = ({ const Value t124986[] = {get(w_57397, NM(78), SITE(85304)), region2_57403}; call(G.soilOf_256, undefined, t124986, uint32_t(2)); }); Value rubble2_57494 = f9160(({ const Value t124987 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t124988[] = {Value(function(w9162, "", 1, {k0_57414, S0__57492, g0_57491}, 2))}; invoke(t124987, NM(16), SITE(85305), t124988, uint32_t(1)); }); }), k0_57414); bool rail3_57495 = less(get(({ const Value t124989 = w_57397; ({ const Value t124990[] = {Value((S03_57399 + 25.0))}; invoke(t124989, NM(116), SITE(85306), t124990, uint32_t(1)); }); }), NM(505), SITE(85307)), Value(0.3), 1);
(void)({ const Value t124991[] = {Value((((plain11_57418 && !truthy(town2_57404)) && !rail3_57495) ? (num(({ const Value t124992 = get(K_57398, NM(187), SITE(85308)); truthy(t124992) ? t124992 : Value(0.0); })) * num(rate_57416)) : 0.0)), Value(7.0), Value(function(w9163, "", 1, {Value(S03_57399), on13_57422, near13_57408, far7_57409, j_57395, area5_57405, rubble2_57494, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t124991, uint32_t(3)); });
}
}
{
bool rail3_57562 = less(get(({ const Value t124993 = w_57397; ({ const Value t124994[] = {Value((S03_57399 + 25.0))}; invoke(t124993, NM(116), SITE(85309), t124994, uint32_t(1)); }); }), NM(505), SITE(85310)), Value(0.3), 1); Value own8_57563 = ({ const Value t124995[] = {get(w_57397, NM(78), SITE(85311)), region2_57403}; call(G.soilOf_256, undefined, t124995, uint32_t(2)); }); Value dusty2_57564 = ({ const Value t124996 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t124997[] = {Value(function(w9165, "", 2, {own8_57563, k0_57414}, 2))}; invoke(t124996, NM(16), SITE(85312), t124997, uint32_t(1)); }); });
if (truthy(({ const Value t124999 = ({ const Value t124998 = get(K_57398, NM(189), SITE(85313)); !truthy(t124998) ? t124998 : Value(plain11_57418); }); !truthy(t124999) ? t124999 : Value(!truthy(town2_57404)); }))) {
(void)({ const Value t125000[] = {Value((({ Value t125001 = get(K_57398, NM(189), SITE(85314)); (num(t125001) * (0.4 + (num(rate_57416) * 0.5))); }) * (rail3_57562 ? 0.4 : 1.0))), Value(8.0), Value(function(w9166, "", 1, {Value(S03_57399), on13_57422, near13_57408, far7_57409, j_57395, area5_57405, dusty2_57564, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t125000, uint32_t(3)); });
}
}
(void)({ const Value t125002[] = {Value(({ double t125004 = (num(({ const Value t125003 = get(K_57398, NM(2196), SITE(85315)); truthy(t125003) ? t125003 : Value(0.0); })) * 0.7); (t125004 * (truthy(town2_57404) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w9168, "", 1, {Value(S03_57399), someLane_57413, on13_57422, area5_57405, j_57395, Value(slabs2_57415), w_57397, free4_57407, N8_57400, out10_57396, self}, 2))}; call(throwN_57411, undefined, t125002, uint32_t(3)); });
(void)({ const Value t125005 = self; ({ const Value t125006[] = {j_57395, Value(S03_57399), K_57398, throwN_57411, on13_57422, line8_57406, someLane_57413}; invoke(t125005, NM(2863), SITE(85316), t125006, uint32_t(7)); }); });
(void)({ const Value t125007 = self; ({ const Value t125008[] = {N8_57400, Value(S03_57399), line8_57406, area5_57405}; invoke(t125007, NM(809), SITE(85317), t125008, uint32_t(4)); }); });
return out10_57396;
}
// function 46496
Value w9157(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value far7_57409 = c.fn->held_()[1]; const Value near13_57408 = c.fn->held_()[2]; const Value j_57395 = c.fn->held_()[3]; const Value on13_57422 = c.fn->held_()[4]; const Value area5_57405 = c.fn->held_()[5]; const Value w_57397 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57531 = c[0]; 
double X_57532 = (S03_57399 + ({ Value t125157 = ({ const Value t125156[] = {Value(0.0)}; call(h4_57531, undefined, t125156, uint32_t(1)); }); (num(t125157) * G.CELL7_1340); })); double o_57533 = ({ double t125160 = (less(({ const Value t125158[] = {Value(1.0)}; call(h4_57531, undefined, t125158, uint32_t(1)); }), Value(0.5), 0) ? (f9142(Value(X_57532), w_57397) - 1.0) : (f9141(Value(X_57532), w_57397) + 1.0)); (t125160 + ((num(({ const Value t125159[] = {Value(2.0)}; call(h4_57531, undefined, t125159, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_57534 = (0.34 + (0.34 * num(({ const Value t125161[] = {Value(3.0)}; call(h4_57531, undefined, t125161, uint32_t(1)); })))); Value id_57535 = ({ double t125164 = (num(j_57395) * 7.0); add(Value(t125164), ({ const Value t125162[] = {Value((num(({ const Value t125163[] = {Value(4.0)}; call(h4_57531, undefined, t125163, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125162, uint32_t(1)); })); });
if (((less(({ const Value t125165[] = {Value(o_57533)}; call(G.abs8_1348, undefined, t125165, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t125166[] = {Value(5.0)}; call(h4_57531, undefined, t125166, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f9150(Value((X_57532 - 3.0)), Value((X_57532 + 3.0)), free4_57407, N8_57400)))) {
return undefined;
}
(void)({ Value t125169 = ({ const Value t125167 = self; ({ const Value t125168[] = {Value(X_57532), Value(o_57533), Value((r_57534 * 1.28)), Value(1.2), id_57535}; invoke(t125167, NM(1795), SITE(85350), t125168, uint32_t(5)); }); }); Value t125170 = listed({Value(1.22), Value(1.06), Value(0.88)}); f9138(t125169, t125170, made(SHAPE(196), {Value(1.0)}), out10_57396); });
(void)({ Value t125173 = ({ const Value t125171 = self; ({ const Value t125172[] = {Value(X_57532), Value(o_57533), Value(r_57534), Value(1.2), id_57535}; invoke(t125171, NM(1795), SITE(85351), t125172, uint32_t(5)); }); }); Value t125174 = listed({Value(0.68), Value(0.6), Value(0.52)}); f9138(t125173, t125174, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57396); });
return undefined;
}
// function 46503
Value w9158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_57399 = num(c.fn->held_()[0]); const Value on13_57422 = c.fn->held_()[1]; const Value w_57397 = c.fn->held_()[2]; const Value far7_57409 = c.fn->held_()[3]; const Value near13_57408 = c.fn->held_()[4]; const Value j_57395 = c.fn->held_()[5]; const Value line8_57406 = c.fn->held_()[6]; const double wide4_57489 = num(c.fn->held_()[7]); const Value free4_57407 = c.fn->held_()[8]; const Value N8_57400 = c.fn->held_()[9]; const Value out10_57396 = c.fn->held_()[10];  Value h4_57536 = c[0]; 
double X_57537 = (S03_57399 + ({ Value t125176 = ({ const Value t125175[] = {Value(0.0)}; call(h4_57536, undefined, t125175, uint32_t(1)); }); (num(t125176) * G.CELL7_1340); }));
if (!truthy(({ double t125177 = (X_57537 - 3.0); f9150(Value(t125177), Value((X_57537 + 3.0)), free4_57407, N8_57400); }))) {
return undefined;
}
Value Q2_57538 = ({ const Value t125178 = w_57397; ({ const Value t125179[] = {Value(X_57537)}; invoke(t125178, NM(116), SITE(85352), t125179, uint32_t(1)); }); }); double e_57539 = (less(get(Q2_57538, NM(505), SITE(85354)), Value(0.5), 1) ? ({ double t125180 = G.LANE_229; (t125180 * (num(get(Q2_57538, NM(115), SITE(85353))) - 0.5)); }) : f9142(Value(X_57537), w_57397)); Value p_57540 = Value(array());
double o_57541 = (less(({ const Value t125181[] = {Value(1.0)}; call(h4_57536, undefined, t125181, uint32_t(1)); }), Value(0.7), 0) ? (f9141(Value(X_57537), w_57397) + 0.05) : (G.LANE_229 * 0.5));
double end_57542 = (less(({ const Value t125185[] = {Value(2.0)}; call(h4_57536, undefined, t125185, uint32_t(1)); }), Value(0.5), 0) ? (e_57539 - 0.05) : ({ double t125184 = o_57541; (t125184 + ({ double t125183 = (e_57539 - o_57541); (t125183 * (0.35 + (0.5 * num(({ const Value t125182[] = {Value(3.0)}; call(h4_57536, undefined, t125182, uint32_t(1)); }))))); })); }));
{ double k_57543 = 0.0;
for (; ((k_57543 < 14.0) && (o_57541 < end_57542)); (k_57543 = (k_57543 + 1.0))) {
{
(void)({ const Value t125187 = p_57540; ({ const Value t125188[] = {listed({Value(X_57537), ({ const Value t125189[] = {Value(o_57541), Value((f9142(Value(X_57537), w_57397) - 0.05))}; call(G.min9_1346, undefined, t125189, uint32_t(2)); })})}; invoke(t125187, NM(2), SITE(85355), t125188, uint32_t(1)); }); });
(void)(X_57537 = ({ double t125195 = X_57537; (t125195 + ((num(({ const Value t125190 = self; ({ const Value t125191[] = {Value(200.0), Value(({ double t125192 = (num(j_57395) * 16.0); (t125192 + k_57543); })), ({ const Value t125193[] = {Value((num(({ const Value t125194[] = {Value(4.0)}; call(h4_57536, undefined, t125194, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125193, uint32_t(1)); })}; invoke(t125190, NM(182), SITE(85356), t125191, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_57541 = ({ double t125201 = o_57541; (t125201 + (0.45 + (0.6 * num(({ const Value t125196 = self; ({ const Value t125197[] = {Value(201.0), Value(({ double t125198 = (num(j_57395) * 16.0); (t125198 + k_57543); })), ({ const Value t125199[] = {Value((num(({ const Value t125200[] = {Value(4.0)}; call(h4_57536, undefined, t125200, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125199, uint32_t(1)); })}; invoke(t125196, NM(182), SITE(85357), t125197, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t125202 = p_57540; ({ const Value t125203[] = {listed({Value(X_57537), ({ const Value t125204[] = {Value(o_57541), Value(end_57542), Value((f9142(Value(X_57537), w_57397) - 0.05))}; call(G.min9_1346, undefined, t125204, uint32_t(3)); })})}; invoke(t125202, NM(2), SITE(85358), t125203, uint32_t(1)); }); });
(void)({ double t125206 = (wide4_57489 * (0.8 + (0.5 * num(({ const Value t125205[] = {Value(5.0)}; call(h4_57536, undefined, t125205, uint32_t(1)); }))))); f9139(p_57540, Value(t125206), Value(0.46), made(SHAPE(1512), {Value(1.0)}), out10_57396); });
return undefined;
}
// function 46699
Value w9197(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_57722 = c.fn->held_()[0]; const Value g_57724 = c.fn->held_()[1];  Value x_57727 = c[0]; Value y_57728 = c[1]; 
(void)(x_57727 = Value((num(x_57727) * num(P14_57722))));
(void)(y_57728 = Value((num(y_57728) * num(P14_57722))));
double i_57729 = std::floor(num(x_57727)); double j_57730 = std::floor(num(y_57728)); double u_57731 = (num(x_57727) - i_57729); double v_57732 = (num(y_57728) - j_57730); double s2_57734 = (((u_57731 * u_57731) * u_57731) * ((u_57731 * ((u_57731 * 6.0) - 15.0)) + 10.0)); double t_57735 = (((v_57732 * v_57732) * v_57732) * ((v_57732 * ((v_57732 * 6.0) - 15.0)) + 10.0));
return ({ const Value t125539[] = {({ const Value t125540[] = {Value(f9198(0.0, 0.0, u_57731, v_57732, j_57730, P14_57722, i_57729, g_57724)), Value(f9198(1.0, 0.0, (u_57731 - 1.0), v_57732, j_57730, P14_57722, i_57729, g_57724)), Value(s2_57734)}; call(G.mix3_223, undefined, t125540, uint32_t(3)); }), ({ const Value t125541[] = {Value(f9198(0.0, 1.0, u_57731, (v_57732 - 1.0), j_57730, P14_57722, i_57729, g_57724)), Value(f9198(1.0, 1.0, (u_57731 - 1.0), (v_57732 - 1.0), j_57730, P14_57722, i_57729, g_57724)), Value(s2_57734)}; call(G.mix3_223, undefined, t125541, uint32_t(3)); }), Value(t_57735)}; call(G.mix3_223, undefined, t125539, uint32_t(3)); });
}
// function 47146
Value w9228(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_58023 = c.fn->held_()[0]; const Value ph_58018 = c.fn->held_()[1]; const Value l_58020 = c.fn->held_()[2];  Value x_58025 = c[0]; Value y_58026 = c[1]; 
Value m3_58027 = ({ const Value t125961[] = {add(Value((num(x_58025) * 0.1)), q0_58023), Value(({ double t125962 = (num(y_58026) * 0.1); (t125962 + (num(ph_58018) * 0.008)); }))}; call(G.fb_1378, undefined, t125961, uint32_t(2)); }); Value m22_58028 = ({ const Value t125963[] = {Value((num(x_58025) * 0.5)), add(Value((num(y_58026) * 0.5)), q0_58023)}; call(G.fb_1378, undefined, t125963, uint32_t(2)); });
double a2_58029 = 0.0;
for (Walk t125964(l_58020); t125964.next();) { const Value t125965 = listOf(t125964.now()); Value cx_58030 = element(t125965, 0.0); Value cy_58031 = element(t125965, 1.0); Value L3_58032 = element(t125965, 2.0); Value w_58033 = element(t125965, 3.0); Value an2_58034 = element(t125965, 4.0); Value bow4_58035 = element(t125965, 5.0); Value k_58036 = element(t125965, 6.0); Value s2_58037 = element(t125965, 7.0); Value fan3_58038 = element(t125965, 8.0);
{
double dx_58039 = (num(x_58025) - num(cx_58030)); double dy_58040 = (num(y_58026) - num(cy_58031)); double c2_58041 = std::cos(num(an2_58034)); double q2_58042 = std::sin(num(an2_58034)); double u_58043 = (((dx_58039 * c2_58041) + (dy_58040 * q2_58042)) / num(L3_58032));
if (((u_58043 < (-1.2)) || (u_58043 > 1.2))) {
continue;
}
double v_58044 = ({ double t125967 = ({ double t125966 = ((((-dx_58039) * q2_58042) + (dy_58040 * c2_58041)) - (((num(bow4_58035) * num(w_58033)) * 1.6) * ((u_58043 * u_58043) - 0.3))); (t125966 + (0.05 * num(m3_58027))); }); (t125967 / (num(w_58033) * (1.0 + (num(fan3_58038) * u_58043)))); });
if (((v_58044 < (-2.4)) || (v_58044 > 2.4))) {
continue;
}
Value th2_58045 = ({ const Value t125968[] = {add(Value((u_58043 * 0.055)), s2_58037), Value(((v_58044 * 0.16) + (num(s2_58037) * 0.7)))}; call(G.fb_1378, undefined, t125968, uint32_t(2)); }); Value t2_58046 = ({ const Value t125969[] = {Value(((u_58043 * 0.08) - num(s2_58037))), Value(((v_58044 * 0.46) + (0.012 * num(m22_58028))))}; call(G.fb_1378, undefined, t125969, uint32_t(2)); }); Value t3_58047 = ({ const Value t125970[] = {add(Value((u_58043 * 0.13)), s2_58037), Value(((v_58044 * 1.05) + (0.02 * num(m22_58028))))}; call(G.fb_1378, undefined, t125970, uint32_t(2)); }); double e_58048 = (std::exp((((-v_58044) * v_58044) * 1.3)) * (1.0 - num(({ const Value t125971[] = {Value(({ double t125972 = (std::fabs(u_58043) + (0.5 * num(th2_58045))); (t125972 + (0.35 * num(m22_58028))); })), Value(0.3), Value(1.0)}; call(G.ease_225, undefined, t125971, uint32_t(3)); }))));
(void)(a2_58029 = ({ double t125978 = a2_58029; (t125978 + ({ double t125977 = (e_58048 * num(k_58036)); (t125977 * num(({ const Value t125973[] = {Value(({ double t125976 = ({ double t125975 = ({ double t125974 = (0.3 + (1.15 * num(th2_58045))); (t125974 + (0.85 * num(t2_58046))); }); (t125975 + (0.5 * num(t3_58047))); }); (t125976 + (0.35 * num(m22_58028))); }))}; call(G.clamp4_222, undefined, t125973, uint32_t(1)); }))); })); }));
}
}
(void)(a2_58029 = (1.0 - std::exp(((-1.7) * a2_58029))));
(void)(G.A_1380 = Value(a2_58029));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.22 * (1.0 - a2_58029))));
return undefined;
}
// function 47200
Value w9234(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_58106 = c.fn->held_()[0]; const Value a2_58110 = c.fn->held_()[1]; const Value s2_58112 = c.fn->held_()[2]; const Value w_58111 = c.fn->held_()[3]; const Value ph_58108 = c.fn->held_()[4]; const Value old3_58113 = c.fn->held_()[5];  Value x_58114 = c[0]; Value y_58115 = c[1]; 
double u_58116 = (num(x_58114) / num(W8_58106)); double c2_58117 = ({ double t126050 = (0.5 + (((num(a2_58110) * (num(x_58114) - (num(W8_58106) / 2.0))) / num(W8_58106)) * 4.0)); (t126050 + (0.02 * num(({ const Value t126049[] = {add(Value((num(x_58114) * 0.1)), s2_58112), Value(0.3)}; call(G.fb_1378, undefined, t126049, uint32_t(2)); })))); }); double k_58118 = (num(w_58111) * num(({ const Value t126051[] = {Value(0.45), Value(1.2), Value(u_58116)}; call(G.mix3_223, undefined, t126051, uint32_t(3)); }))); double v_58119 = ((num(y_58115) - c2_58117) / k_58118); Value t_58120 = ({ const Value t126052[] = {add(Value((num(x_58114) * 0.9)), s2_58112), Value(({ double t126053 = (num(y_58115) * 1.2); (t126053 + (num(ph_58108) * 0.01)); }))}; call(G.fb_1378, undefined, t126052, uint32_t(2)); }); double b_58121 = std::exp((((-v_58119) * v_58119) * ((v_58119 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1380 = ({ const Value t126054[] = {Value(({ double t126062 = ({ double t126058 = ({ double t126056 = (b_58121 * (1.0 + ((1.1 * num(old3_58113)) * num(t_58120)))); (t126056 * num(({ const Value t126055[] = {Value(u_58116), Value(0.0), Value(0.12)}; call(G.ease_225, undefined, t126055, uint32_t(3)); }))); }); (t126058 * (1.0 - num(({ const Value t126057[] = {Value(u_58116), Value(0.6), Value(1.0)}; call(G.ease_225, undefined, t126057, uint32_t(3)); })))); }); (t126062 * (1.0 - ({ double t126061 = (0.7 * num(old3_58113)); (t126061 * num(({ const Value t126059[] = {({ const Value t126060[] = {add(Value((num(x_58114) * 0.16)), s2_58112), Value(0.7)}; call(G.fb_1378, undefined, t126060, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t126059, uint32_t(3)); }))); }))); }))}; call(G.clamp4_222, undefined, t126054, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.15 * (1.0 - b_58121))));
return undefined;
}
// function 47830
Value w9269(const Call& c) { (void)c;     const Value t126326 = listOf(c[0]); Value z_58356 = element(t126326, 0.0); Value gap3_58357 = element(t126326, 1.0); Value share6_58358 = element(t126326, 2.0); Value i_58359 = c[1]; 
return made(SHAPE(1535), {TX(6930), z_58356, gap3_58357, listed({Value((420.0 + (num(z_58356) * 0.12))), Value((900.0 + (num(z_58356) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_58358, Value(0.0), Value(0.74), Value(1.7), i_58359});
}
// cone 49478
Value w9368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58858 = c[0]; Value e_58859 = c[1]; Value c2_58860 = c[2]; Value P14_58861 = c[3]; Value t_58862 = c[4]; 
(void)({ const Value t128175 = c2_58860; ({ const Value t128176[] = {Value(0.0), Value(0.28)}; invoke(t128175, NM(180), SITE(87257), t128176, uint32_t(2)); }); });
(void)({ const Value t128177 = c2_58860; ({ const Value t128178[] = {Value(({ double t128179 = ((-num(t_58862)) * 5.0); (t128179 * Jsign(num(get(e_58859, NM(2918), SITE(87258))))); }))}; invoke(t128177, NM(556), SITE(87259), t128178, uint32_t(1)); }); });
(void)({ const Value t128181 = ({ const Value t128180[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_58861, undefined, t128180, uint32_t(1)); }); set(c2_58860, NM(25), t128181, SITE(87260)); t128181; });
(void)({ const Value t128182 = c2_58860; invoke(t128182, NM(159), SITE(87261), nullptr, uint32_t(0)); });
(void)({ const Value t128183 = c2_58860; ({ const Value t128184[] = {Value((-0.3)), Value((-0.35))}; invoke(t128183, NM(166), SITE(87262), t128184, uint32_t(2)); }); });
(void)({ const Value t128185 = c2_58860; ({ const Value t128186[] = {Value(0.3), Value((-0.35))}; invoke(t128185, NM(165), SITE(87263), t128186, uint32_t(2)); }); });
(void)({ const Value t128187 = c2_58860; ({ const Value t128188[] = {Value(0.3), Value((-0.28))}; invoke(t128187, NM(165), SITE(87264), t128188, uint32_t(2)); }); });
(void)({ const Value t128189 = c2_58860; ({ const Value t128190[] = {Value(0.2), Value((-0.28))}; invoke(t128189, NM(165), SITE(87265), t128190, uint32_t(2)); }); });
(void)({ const Value t128191 = c2_58860; ({ const Value t128192[] = {Value(0.05), Value(0.4)}; invoke(t128191, NM(165), SITE(87266), t128192, uint32_t(2)); }); });
(void)({ const Value t128193 = c2_58860; ({ const Value t128194[] = {Value((-0.05)), Value(0.4)}; invoke(t128193, NM(165), SITE(87267), t128194, uint32_t(2)); }); });
(void)({ const Value t128195 = c2_58860; ({ const Value t128196[] = {Value((-0.2)), Value((-0.28))}; invoke(t128195, NM(165), SITE(87268), t128196, uint32_t(2)); }); });
(void)({ const Value t128197 = c2_58860; ({ const Value t128198[] = {Value((-0.3)), Value((-0.28))}; invoke(t128197, NM(165), SITE(87269), t128198, uint32_t(2)); }); });
(void)({ const Value t128199 = c2_58860; invoke(t128199, NM(164), SITE(87270), nullptr, uint32_t(0)); });
(void)({ const Value t128200 = c2_58860; invoke(t128200, NM(161), SITE(87271), nullptr, uint32_t(0)); });
(void)({ const Value t128202 = ({ const Value t128201[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_58861, undefined, t128201, uint32_t(1)); }); set(c2_58860, NM(25), t128202, SITE(87272)); t128202; });
(void)({ const Value t128203 = c2_58860; ({ const Value t128204[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t128203, NM(44), SITE(87273), t128204, uint32_t(4)); }); });
return undefined;
}
// function 49995
Value w9409(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_59049 = c.fn->held_()[0]; const Value z_59056 = c.fn->held_()[1];  Value col_59059 = c[0]; Value a2_59060 = c[1]; 
return ({ const Value t128969 = self; ({ const Value t128970[] = {K_59049, z_59056, col_59059, a2_59060}; invoke(t128969, NM(267), SITE(87894), t128970, uint32_t(4)); }); });
}
// clamp8 51020
Value w9486(const Call& c) { (void)c;     Value x_60017 = c[0]; Value t130662 = c[1]; if (t130662.undef()) t130662 = Value(0.0); Value a2_60018 = t130662; Value t130663 = c[2]; if (t130663.undef()) t130663 = Value(1.0); Value b_60019 = t130663; 
return (less(x_60017, a2_60018, 0) ? a2_60018 : (less(x_60017, b_60019, 1) ? b_60019 : x_60017));
}
// g 52923
Value f9680(Value z_60762, Value X_60763) { 
return (equal(Value(kindOf(z_60762)), TX(1754)) ? z_60762 : ({ const Value t132427[] = {X_60763}; call(z_60762, undefined, t132427, uint32_t(1)); }));
}
// constructor 54448
Value w9740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61007 = c[0]; 
(void)({ const Value t132910 = w_61007; set(self, NM(4), t132910, SITE(90694)); t132910; });
(void)({ const Value t132912 = ({ const Value t132911[] = {w_61007}; construct(G.Waters_449, t132911, uint32_t(1)); }); set(self, NM(334), t132912, SITE(90695)); t132912; });
(void)({ const Value t132913 = Value(array()); set(self, NM(329), t132913, SITE(90696)); t132913; });
(void)({ const Value t132914 = get(get(w_61007, NM(78), SITE(90697)), NM(392), SITE(90698)); set(self, NM(372), t132914, SITE(90699)); t132914; });
(void)({ const Value t132917 = ({ const Value t132915 = G.Z3_1696; ({ const Value t132916[] = {Value(function(w9741, "", 0, {}, 2))}; invoke(t132915, NM(16), SITE(90700), t132916, uint32_t(1)); }); }); set(self, NM(611), t132917, SITE(90701)); t132917; });
(void)({ const double t132918 = 0.0; set(self, NM(181), Value(t132918), SITE(90702)); t132918; });
return self;
}
// arm3 54810
Value f9779(double x_61283, double y_61284, double a2_61285, double len2_61286, double deep4_61287, Value l_61279, Value wide4_61278, Value s2_61277, Box* n3_61280) { Globals& G = *now_; 
double x12_61288 = (x_61283 + (std::sin(a2_61285) * len2_61286)); double y12_61289 = (y_61284 + (std::cos(a2_61285) * len2_61286));
(void)({ const Value t133411 = l_61279; ({ const Value t133412[] = {listed({Value(x_61283), Value(y_61284), Value(x12_61288), Value(y12_61289), Value(deep4_61287)})}; invoke(t133411, NM(2), SITE(91031), t133412, uint32_t(1)); }); });
if (!truthy(deep4_61287)) {
return undefined;
}
double k_61290 = ((deep4_61287 > 2.0) ? 3.0 : 2.0);
{ double i_61291 = 0.0;
for (; (i_61291 < k_61290); (i_61291 = (i_61291 + 1.0))) {
(void)({ double t133419 = ({ double t133417 = ((a2_61285 * 0.8) + ({ double t133415 = ((i_61291 - ((k_61290 - 1.0) / 2.0)) * num(wide4_61278)); (t133415 * (1.1 + (0.5 * num(({ const Value t133414[] = {s2_61277, (n3_61280->v = Value((num(n3_61280->v) + 1.0)))}; call(G.hash_226, undefined, t133414, uint32_t(2)); }))))); })); (t133417 + ((num(({ const Value t133416[] = {s2_61277, (n3_61280->v = Value((num(n3_61280->v) + 1.0)))}; call(G.hash_226, undefined, t133416, uint32_t(2)); })) - 0.5) * 0.2)); }); f9779(x12_61288, y12_61289, t133419, (len2_61286 * (0.62 + (0.2 * num(({ const Value t133418[] = {s2_61277, (n3_61280->v = Value((num(n3_61280->v) + 1.0)))}; call(G.hash_226, undefined, t133418, uint32_t(2)); }))))), (deep4_61287 - 1.0), l_61279, wide4_61278, s2_61277, n3_61280); });
} }
return undefined;
}
// twincastles 59857
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K_61800 = c[0]; Value i_61801 = c[1]; Value T4_61802 = c[2]; 
Value g_61803 = ({ const Value t134771 = K_61800; ({ const Value t134772[] = {Value(0.5), get(T4_61802, NM(235), SITE(91790))}; invoke(t134771, NM(30), SITE(91791), t134772, uint32_t(2)); }); }); Value P14_61804 = f126(K_61800, T4_61802, made(SHAPE(1274), {g_61803, Value((less(({ const Value t134773 = T4_61802; ({ const Value t134774[] = {Value(1.0)}; invoke(t134773, NM(126), SITE(91792), t134774, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61805 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_61806 = ({ const Value t134775[] = {K_61800, get(i_61801, NM(108), SITE(91793)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__553, undefined, t134775, uint32_t(4)); }); Value green4_61807 = ({ const Value t134776[] = {K_61800, get(i_61801, NM(108), SITE(91794)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__553, undefined, t134776, uint32_t(3)); });
for (Walk t134777(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t134777.next();) { const Value t134778 = listOf(t134777.now()); Value a2_61808 = element(t134778, 0.0); Value w_61809 = element(t134778, 1.0); Value h4_61810 = element(t134778, 2.0);
{
double flat10_61811 = (num(w_61809) * 0.4); Value l_61813 = listed({listed({Value((num(a2_61808) - num(w_61809))), Value((-16.0))})});
{ double e_61819 = 0.0;
for (; (e_61819 <= 40.0); (e_61819 = (e_61819 + 1.0))) {
{
double x_61820 = ({ double t134781 = (num(a2_61808) - num(w_61809)); (t134781 + (({ double t134780 = (2.0 * num(w_61809)); (t134780 * e_61819); }) / 40.0)); });
(void)({ const Value t134782 = l_61813; ({ const Value t134783[] = {listed({Value(x_61820), Value(f9853(Value(x_61820), a2_61808, flat10_61811, w_61809, h4_61810, i_61801))})}; invoke(t134782, NM(2), SITE(91795), t134783, uint32_t(1)); }); });
}
} }
(void)({ const Value t134784 = l_61813; ({ const Value t134785[] = {listed({add(a2_61808, w_61809), Value((-16.0))})}; invoke(t134784, NM(2), SITE(91796), t134785, uint32_t(1)); }); });
(void)({ const Value t134786 = P14_61804; ({ const Value t134787[] = {l_61813, rock3_61806}; invoke(t134786, NM(245), SITE(91797), t134787, uint32_t(2)); }); });
(void)({ const Value t134788 = P14_61804; ({ const Value t134789[] = {({ Arr* t134790 = array(5); t134790->push(listed({add(a2_61808, Value((flat10_61811 * 0.4))), Value((num(h4_61810) - 8.0))})); spread(t134790, ({ const Value t134791 = l_61813; ({ const Value t134792[] = {Value(function(w9854, "", 1, {a2_61808, Value(flat10_61811)}, 2))}; invoke(t134791, NM(52), SITE(91798), t134792, uint32_t(1)); }); })); t134790->push(listed({add(a2_61808, w_61809), Value((-14.0))})); t134790->push(listed({add(a2_61808, Value((num(w_61809) * 0.3))), Value((-14.0))})); t134790->push(listed({add(a2_61808, Value((flat10_61811 * 0.7))), Value((num(h4_61810) * 0.4))})); Value{t134790}; }), Value(0.13)}; invoke(t134788, NM(250), SITE(91799), t134789, uint32_t(2)); }); });
Value g__61814 = listed({listed({Value((num(a2_61808) - num(w_61809))), Value((-16.0))})});
{ double e_61822 = 0.0;
for (; (e_61822 <= 24.0); (e_61822 = (e_61822 + 1.0))) {
{
double x_61823 = ({ double t134795 = (num(a2_61808) - num(w_61809)); (t134795 + (({ double t134794 = (2.0 * num(w_61809)); (t134794 * e_61822); }) / 24.0)); });
(void)({ const Value t134796 = g__61814; ({ const Value t134797[] = {listed({Value(x_61823), Value(({ double t134799 = f9853(Value(x_61823), a2_61808, flat10_61811, w_61809, h4_61810, i_61801); Jmin(t134799, ((num(h4_61810) * (0.2 + (0.26 * num(({ const Value t134798[] = {get(i_61801, NM(106), SITE(91800)), Value(e_61822), add(a2_61808, Value(7.0))}; call(G.hash_226, undefined, t134798, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t134796, NM(2), SITE(91801), t134797, uint32_t(1)); }); });
}
} }
(void)({ const Value t134800 = g__61814; ({ const Value t134801[] = {listed({add(a2_61808, w_61809), Value((-16.0))})}; invoke(t134800, NM(2), SITE(91802), t134801, uint32_t(1)); }); });
(void)({ const Value t134802 = P14_61804; ({ const Value t134803[] = {g__61814, green4_61807, Value(false)}; invoke(t134802, NM(245), SITE(91803), t134803, uint32_t(3)); }); });
Value v_61815 = Value(array());
{ double e_61824 = 0.0;
for (; (e_61824 < 12.0); (e_61824 = (e_61824 + 1.0))) {
{
Value x_61825 = add(a2_61808, Value(({ double t134806 = (num(w_61809) * 1.3); (t134806 * (num(({ const Value t134805[] = {get(i_61801, NM(106), SITE(91804)), Value(e_61824), add(a2_61808, Value(9.0))}; call(G.hash_226, undefined, t134805, uint32_t(3)); })) - 0.5)); }))); double b_61826 = ({ double t134808 = f9853(x_61825, a2_61808, flat10_61811, w_61809, h4_61810, i_61801); (t134808 * (0.6 + (0.3 * num(({ const Value t134807[] = {get(i_61801, NM(106), SITE(91805)), Value(e_61824), add(a2_61808, Value(11.0))}; call(G.hash_226, undefined, t134807, uint32_t(3)); }))))); });
if ((b_61826 > (num(h4_61810) * 0.4))) {
(void)({ const Value t134809 = v_61815; ({ const Value t134810[] = {listed({listed({x_61825, Value(b_61826)}), listed({add(x_61825, Value(1.5)), Value((b_61826 - 6.0))}), listed({Value((num(x_61825) - 1.0)), Value((b_61826 - 13.0))})})}; invoke(t134809, NM(2), SITE(91806), t134810, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134811 = P14_61804; ({ const Value t134812[] = {v_61815, ({ const Value t134813 = K_61800; ({ const Value t134814[] = {G.BLACK2_395, Value(0.22)}; invoke(t134813, NM(233), SITE(91807), t134814, uint32_t(2)); }); }), Value(0.8)}; invoke(t134811, NM(246), SITE(91808), t134812, uint32_t(3)); }); });
{ double e_61827 = 0.0;
for (; (e_61827 < 14.0); (e_61827 = (e_61827 + 1.0))) {
{
Value x_61828 = add(a2_61808, Value(({ double t134817 = (num(w_61809) * 1.8); (t134817 * (num(({ const Value t134816[] = {get(i_61801, NM(106), SITE(91809)), Value(e_61827), add(a2_61808, Value(13.0))}; call(G.hash_226, undefined, t134816, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t134818 = P14_61804; ({ const Value t134819[] = {x_61828, Value(({ double t134822 = (f9853(x_61828, a2_61808, flat10_61811, w_61809, h4_61810, i_61801) - 3.0); Jmin(t134822, (({ double t134821 = (num(h4_61810) * 0.3); (t134821 * num(({ const Value t134820[] = {get(i_61801, NM(106), SITE(91810)), Value(e_61827), add(a2_61808, Value(15.0))}; call(G.hash_226, undefined, t134820, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t134823[] = {get(i_61801, NM(106), SITE(91811)), Value(e_61827), add(a2_61808, Value(17.0))}; call(G.hash_226, undefined, t134823, uint32_t(3)); }))))), (truthy(Jmod(e_61827, 3.0)) ? TX(82) : TX(88)), Value(Jmod(e_61827, 5.0))}; invoke(t134818, NM(261), SITE(91812), t134819, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t134824 = P14_61804; ({ const Value t134825[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_61805}; invoke(t134824, NM(82), SITE(91813), t134825, uint32_t(5)); }); });
(void)({ const Value t134826 = P14_61804; ({ const Value t134827[] = {listed({({ const Value t134828 = global(NM(154), SITE(91814)); ({ const Value t134829[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9855, "", 2, {}, 2))}; invoke(t134828, NM(100), SITE(91815), t134829, uint32_t(2)); }); })}), s2_61805, Value(1.2)}; invoke(t134826, NM(246), SITE(91816), t134827, uint32_t(3)); }); });
(void)({ const Value t134830 = P14_61804; ({ const Value t134831[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_61805, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t134830, NM(151), SITE(91817), t134831, uint32_t(8)); }); });
(void)({ const Value t134832 = P14_61804; ({ const Value t134833[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_61805}; invoke(t134832, NM(82), SITE(91818), t134833, uint32_t(5)); }); });
(void)({ const Value t134834 = P14_61804; ({ const Value t134835[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_61801, NM(106), SITE(91819))}; invoke(t134834, NM(254), SITE(91820), t134835, uint32_t(9)); }); });
(void)({ const Value t134836 = P14_61804; ({ const Value t134837[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t134838 = P14_61804; ({ const Value t134839[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t134838, NM(249), SITE(91821), t134839, uint32_t(1)); }); })}; invoke(t134836, NM(245), SITE(91822), t134837, uint32_t(2)); }); });
(void)({ const Value t134840 = P14_61804; ({ const Value t134841[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_61805}; invoke(t134840, NM(245), SITE(91823), t134841, uint32_t(2)); }); });
(void)({ const Value t134842 = P14_61804; ({ const Value t134843[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_61801, NM(106), SITE(91824)), Value(1.0)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t134842, NM(254), SITE(91825), t134843, uint32_t(10)); }); });
(void)({ const Value t134844 = P14_61804; ({ const Value t134845[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t134844, NM(252), SITE(91826), t134845, uint32_t(3)); }); });
(void)({ const Value t134846 = P14_61804; ({ const Value t134847[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t134846, NM(252), SITE(91827), t134847, uint32_t(3)); }); });
return undefined;
}
// mat5 60550
Value f9938(Value q2_62252, Value a2_62253, Value css12_62247, Value mixc16_62248, Value K_62245, Value z_62246, Value L3_62249, double dark5_62250) { if (missing(a2_62253)) a2_62253 = Value(1.0); 
return ({ const Value t135919[] = {({ const Value t135920[] = {({ const Value t135921 = K_62245; ({ const Value t135922[] = {z_62246, ({ const Value t135923 = L3_62249; ({ const Value t135924[] = {q2_62252}; invoke(t135923, NM(267), SITE(92515), t135924, uint32_t(1)); }); })}; invoke(t135921, NM(284), SITE(92516), t135922, uint32_t(2)); }); }), get(L3_62249, NM(78), SITE(92517)), Value(dark5_62250)}; call(mixc16_62248, undefined, t135920, uint32_t(3)); }), a2_62253}; call(css12_62247, undefined, t135919, uint32_t(2)); });
}
Value w9938(const Call& c) { (void)c; const Value css12_62247 = c.fn->held_()[0]; const Value mixc16_62248 = c.fn->held_()[1]; const Value K_62245 = c.fn->held_()[2]; const Value z_62246 = c.fn->held_()[3]; const Value L3_62249 = c.fn->held_()[4]; const double dark5_62250 = num(c.fn->held_()[5]); return Value(f9938(c[0], c[1], css12_62247, mixc16_62248, K_62245, z_62246, L3_62249, dark5_62250)); }
// function 61130
Value w10003(const Call& c) { (void)c;     Value e_62473 = c[0]; 
return Value(less(get(e_62473, NM(332), SITE(92813)), Value(0.5), 1));
}
// lemonstand 61194
Value w10015(const Call& c) { Globals& G = *now_; (void)c;     Value K_62523 = c[0]; Value q2_62524 = c[1]; Value T4_62525 = c[2]; 
Value P14_62526 = f126(K_62523, T4_62525, undefined);
(void)({ const Value t136382[] = {P14_62526, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_1862, undefined, t136382, uint32_t(5)); });
(void)({ const Value t136383[] = {P14_62526, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_1863, undefined, t136383, uint32_t(6)); });
(void)({ const Value t136384[] = {P14_62526, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_1863, undefined, t136384, uint32_t(6)); });
if (truthy(({ const Value t136385[] = {K_62523}; call(G.warm6_1857, undefined, t136385, uint32_t(1)); }))) {
(void)({ const Value t136386[] = {P14_62526, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_1863, undefined, t136386, uint32_t(6)); });
}
(void)({ const Value t136387[] = {P14_62526, TX(7357), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_1865, undefined, t136387, uint32_t(6)); });
if (truthy(({ const Value t136388[] = {K_62523}; call(G.out4_1856, undefined, t136388, uint32_t(1)); }))) {
{
(void)({ const Value t136389[] = {K_62523, q2_62524, Value((-2.9)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6625)})}; call(G.one3_1859, undefined, t136389, uint32_t(4)); });
(void)({ const Value t136390[] = {K_62523, q2_62524, Value(3.1), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1859, undefined, t136390, uint32_t(5)); });
}
}
return undefined;
}
// species 61733
Value w10068(const Call& c) { (void)c;     Value r_62798 = c[0]; 
return (less(r_62798, Value(0.4), 0) ? listed({TX(105), Value(10.0), Value(20.0)}) : (less(r_62798, Value(0.85), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// function 63165
Value w10176(const Call& c) { (void)c;   const Value K_63348 = c.fn->held_()[0]; const Value i_63349 = c.fn->held_()[1]; Box* e_63360 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63351 = c.fn->held_()[3];   
return ({ const Value t138656 = K_63348; ({ const Value t138657[] = {TX(1235), Value(({ double t138660 = ({ double t138658 = (num(get(i_63349, NM(77), SITE(94164))) - 26.0); (t138658 + (num(e_63360->v) * 3.0)); }); (t138660 + (1.4 * std::sin(num(({ double t138659 = (num(get(K_63348, NM(123), SITE(94165))) * 0.07); add(Value(t138659), e_63360->v); }))))); })), Value(({ double t138661 = (num(get(i_63349, NM(108), SITE(94166))) - 2.0); (t138661 + double(i32(num(e_63360->v)) & i32(1.0))); })), made(SHAPE(1621), {Value((less(({ const Value t138662[] = {add(Value(20.0), e_63360->v)}; call(r_63351, undefined, t138662, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7427), TX(7428), get(K_63348, NM(123), SITE(94167))})}; invoke(t138656, NM(946), SITE(94168), t138657, uint32_t(4)); }); });
}
// function 63341
Value w10203(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63499 = c.fn->held_()[0]; const Value q2_63500 = c.fn->held_()[1]; const Value T4_63501 = c.fn->held_()[2];   
return ({ const Value t139072 = G.littles3_1937; ({ const Value t139073[] = {K_63499, q2_63500, T4_63501}; invoke(t139072, NM(2988), SITE(94488), t139073, uint32_t(3)); }); });
}
// cowboy 63377
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K_63539 = c[0]; Value q2_63540 = c[1]; Value T4_63541 = c[2]; 
double u_63542 = Jmod(num(({ double t139145 = (num(get(K_63539, NM(123), SITE(94549))) / 45.0); add(Value(t139145), ({ const Value t139143 = T4_63541; ({ const Value t139144[] = {Value(1.0)}; invoke(t139143, NM(126), SITE(94550), t139144, uint32_t(1)); }); })); })), 2.0); double a2_63543 = ((u_63542 < 1.0) ? u_63542 : (2.0 - u_63542)); double dir_63544 = ((u_63542 < 1.0) ? 1.0 : (-1.0)); double go4_63545 = (num(({ const Value t139146[] = {Value(a2_63543), Value(0.05), Value(0.8)}; call(G.ease_225, undefined, t139146, uint32_t(3)); })) * 44.0); bool on13_63546 = ((a2_63543 > 0.05) && (a2_63543 < 0.8));
(void)({ const Value t139147[] = {K_63539, Value((num(add(get(q2_63540, NM(77), SITE(94551)), Value(go4_63545))) - 22.0)), get(q2_63540, NM(108), SITE(94552)), Value(dir_63544), Value((Jmod(num(get(q2_63540, NM(110), SITE(94553))), 89.0) + 1.0)), (on13_63546 ? Value(((go4_63545 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_1932, undefined, t139147, uint32_t(6)); });
if (less(({ const Value t139148 = T4_63541; ({ const Value t139149[] = {Value(3.0)}; invoke(t139148, NM(126), SITE(94554), t139149, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139150[] = {K_63539, Value((num(add(get(q2_63540, NM(77), SITE(94555)), Value(go4_63545))) - 26.0)), add(get(q2_63540, NM(108), SITE(94556)), Value(3.0)), Value(dir_63544), Value((Jmod(num(get(q2_63540, NM(110), SITE(94557))), 83.0) + 4.0)), (on13_63546 ? Value((((go4_63545 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_1932, undefined, t139150, uint32_t(6)); });
}
if (less(({ const Value t139151 = T4_63541; ({ const Value t139152[] = {Value(4.0)}; invoke(t139151, NM(126), SITE(94558), t139152, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139153 = K_63539; ({ const Value t139154[] = {TX(513), Value(({ double t139155 = (num(add(get(q2_63540, NM(77), SITE(94559)), Value(go4_63545))) - 18.0); (t139155 + (3.0 * std::sin((num(get(K_63539, NM(123), SITE(94560))) * 0.4)))); })), get(q2_63540, NM(108), SITE(94561)), made(SHAPE(399), {Value(dir_63544), (on13_63546 ? Value((go4_63545 / 0.3)) : ({ 0.0; undefined; })), TX(6496), Value((num(get(K_63539, NM(123), SITE(94562))) * 6.0))})}; invoke(t139153, NM(946), SITE(94563), t139154, uint32_t(4)); }); });
}
return undefined;
}
// species 64876
Value w10339(const Call& c) { (void)c;     Value r_64094 = c[0]; 
return (less(r_64094, Value(0.8), 0) ? listed({TX(7720), Value(9.0), Value(16.0)}) : listed({TX(7721), Value(3.0), Value(6.0)}));
}
// bulbs 68456
Value w10683(const Call& c) { Globals& G = *now_; (void)c;     Value K_65992 = c[0]; Value P14_65993 = c[1]; Value a2_65994 = c[2]; Value b_65995 = c[3]; Value d_65996 = c[4]; Value e_65997 = c[5]; Value n3_65998 = c[6]; Value t145062 = c[7]; if (t145062.undef()) t145062 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_65999 = t145062; Value t145063 = c[8]; if (t145063.undef()) t145063 = Value(1.6); Value r_66000 = t145063; Value t145064 = c[9]; if (t145064.undef()) t145064 = Value(2.4); Value v_66001 = t145064; 
if (less(get(get(K_65992, NM(171), SITE(98180)), NM(203), SITE(98181)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t145065[] = {K_65992, P14_65993, Value(function(w10684, "", 2, {n3_65998, a2_65994, d_65996, b_65995, e_65997, v_66001, r_66000, q2_65999}, 2))}; call(G.alive_1682, undefined, t145065, uint32_t(3)); });
return undefined;
}
// sausage 69946
Value w10800(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146543[] = {Value(5.0), Value(function(w10801, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146543, uint32_t(2)); });
}
// jackal 70375
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value K_66926 = c[0]; Value q2_66927 = c[1]; Value T4_66928 = c[2]; 
(void)f2611(K_66926, q2_66927, T4_66928, TX(7948), ({ const Value t146913[] = {T4_66928, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2162, undefined, t146913, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// each 70389
Value w10878(const Call& c) { (void)c;     Value j_66942 = c[0]; 
return made(SHAPE(1731), {Value(equal(j_66942, Value(0.0)))});
}
// function 70476
Value w10895(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67031 = c.fn->held_()[0]; const Value T4_67025 = c.fn->held_()[1];  Value P14_67032 = c[0]; 
if (less(k_67031, Value(0.3), 0)) {
{
(void)({ const Value t147111[] = {P14_67032, ({ const Value t147112 = T4_67025; ({ const Value t147113[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147112, NM(161), SITE(99280), t147113, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2167, undefined, t147111, uint32_t(3)); });
(void)({ const Value t147114 = P14_67032; ({ const Value t147115[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t147116 = T4_67025; ({ const Value t147117[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147116, NM(161), SITE(99281), t147117, uint32_t(1)); }); })}; invoke(t147114, NM(82), SITE(99282), t147115, uint32_t(5)); }); });
}
} else {
if (less(k_67031, Value(0.55), 0)) {
{
{ double e_67033 = 0.0;
for (; (e_67033 < 3.0); (e_67033 = (e_67033 + 1.0))) {
(void)({ const Value t147119 = P14_67032; ({ const Value t147120[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_67033 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_67033 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_67033 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_67033 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_67033 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_67033 * 0.2)))})}), ({ const Value t147121 = T4_67025; ({ const Value t147122[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t147121, NM(161), SITE(99283), t147122, uint32_t(1)); }); })}; invoke(t147119, NM(245), SITE(99284), t147120, uint32_t(2)); }); });
} }
}
} else {
if (less(k_67031, Value(0.75), 0)) {
(void)({ const Value t147123 = P14_67032; ({ const Value t147124[] = {({ const Value t147125 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t147126[] = {Value(function(w10896, "", 1, {}, 2))}; invoke(t147125, NM(16), SITE(99285), t147126, uint32_t(1)); }); }), ({ const Value t147127 = T4_67025; ({ const Value t147128[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t147127, NM(161), SITE(99286), t147128, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_67032, NM(235), SITE(99287))))))}; invoke(t147123, NM(246), SITE(99288), t147124, uint32_t(3)); }); });
}
}
}
return undefined;
}
// lodge 71049
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value K_67421 = c[0]; Value i_67422 = c[1]; Value T4_67423 = c[2]; 
if (!truthy(({ const Value t148330[] = {K_67421, i_67422, Value((-44.0)), Value(44.0)}; call(G.wide2_2182, undefined, t148330, uint32_t(4)); }))) {
return undefined;
}
Value P14_67424 = ({ const Value t148331[] = {K_67421, i_67422, T4_67423}; call(G.at5_2181, undefined, t148331, uint32_t(3)); }); Value th2_67425 = ({ const Value t148332 = T4_67423; ({ const Value t148333[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t148332, NM(240), SITE(100066), t148333, uint32_t(1)); }); }); Value wood4_67426 = ({ const Value t148334 = T4_67423; ({ const Value t148335[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t148334, NM(240), SITE(100067), t148335, uint32_t(1)); }); }); Value n3_67427 = ({ const Value t148336[] = {K_67421, get(i_67422, NM(106), SITE(100068))}; call(G.lamp4_2145, undefined, t148336, uint32_t(2)); });
for (Walk t148337(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t148337.next();) { Value x_67428 = t148337.now();
{
(void)({ const Value t148338 = P14_67424; ({ const Value t148339[] = {Value((num(x_67428) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_67426}; invoke(t148338, NM(82), SITE(100069), t148339, uint32_t(5)); }); });
(void)({ const Value t148340 = P14_67424; ({ const Value t148341[] = {listed({listed({Value((num(x_67428) - 2.5)), Value(0.5)}), listed({Value((num(x_67428) - 2.6)), Value(2.4)}), listed({x_67428, Value(3.7)}), listed({add(x_67428, Value(2.6)), Value(2.4)}), listed({add(x_67428, Value(2.5)), Value(0.5)})}), ({ const Value t148342 = K_67421; ({ const Value t148343[] = {({ const Value t148344 = K_67421; ({ const Value t148345[] = {({ const Value t148346 = K_67421; ({ const Value t148347[] = {({ const Value t148348 = get(K_67421, NM(171), SITE(100070)); ({ const Value t148349[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t148348, NM(267), SITE(100071), t148349, uint32_t(1)); }); }), get(get(K_67421, NM(171), SITE(100072)), NM(78), SITE(100073)), Value((0.16 * (1.0 - num(n3_67427))))}; invoke(t148346, NM(234), SITE(100074), t148347, uint32_t(3)); }); }), G.WARM10_2150, Value((0.55 * num(n3_67427)))}; invoke(t148344, NM(234), SITE(100075), t148345, uint32_t(3)); }); })}; invoke(t148342, NM(233), SITE(100076), t148343, uint32_t(1)); }); })}; invoke(t148340, NM(245), SITE(100077), t148341, uint32_t(2)); }); });
(void)({ const Value t148350 = P14_67424; ({ const Value t148351[] = {listed({listed({Value((num(x_67428) - 0.6)), Value(0.5)}), listed({x_67428, Value(2.6)}), listed({add(x_67428, Value(0.6)), Value(0.5)})}), ({ const Value t148352 = T4_67423; ({ const Value t148353[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t148352, NM(240), SITE(100078), t148353, uint32_t(1)); }); })}; invoke(t148350, NM(245), SITE(100079), t148351, uint32_t(2)); }); });
}
}
(void)({ const Value t148354 = P14_67424; ({ const Value t148355[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_67426}; invoke(t148354, NM(82), SITE(100080), t148355, uint32_t(5)); }); });
(void)({ const Value t148356 = P14_67424; ({ const Value t148357[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t148358 = K_67421; ({ const Value t148359[] = {({ const Value t148360 = K_67421; ({ const Value t148361[] = {({ const Value t148362 = K_67421; ({ const Value t148363[] = {({ const Value t148364 = get(K_67421, NM(171), SITE(100081)); ({ const Value t148365[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t148364, NM(267), SITE(100082), t148365, uint32_t(1)); }); }), get(get(K_67421, NM(171), SITE(100083)), NM(78), SITE(100084)), Value((0.16 * (1.0 - num(n3_67427))))}; invoke(t148362, NM(234), SITE(100085), t148363, uint32_t(3)); }); }), G.WARM10_2150, Value((0.75 * num(n3_67427)))}; invoke(t148360, NM(234), SITE(100086), t148361, uint32_t(3)); }); })}; invoke(t148358, NM(233), SITE(100087), t148359, uint32_t(1)); }); })}; invoke(t148356, NM(82), SITE(100088), t148357, uint32_t(5)); }); });
(void)({ const Value t148366 = P14_67424; ({ const Value t148367[] = {({ const Value t148368 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t148369[] = {Value(function(w10970, "", 1, {}, 2))}; invoke(t148368, NM(16), SITE(100089), t148369, uint32_t(1)); }); }), wood4_67426, Value(Jmax(1.3, (0.24 * num(get(P14_67424, NM(235), SITE(100090))))))}; invoke(t148366, NM(246), SITE(100091), t148367, uint32_t(3)); }); });
(void)({ const Value t148370 = P14_67424; ({ const Value t148371[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_67425}; invoke(t148370, NM(245), SITE(100092), t148371, uint32_t(2)); }); });
(void)({ const Value t148372 = P14_67424; ({ const Value t148373[] = {({ const Value t148374 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t148375[] = {Value(function(w10971, "", 1, {}, 2))}; invoke(t148374, NM(16), SITE(100093), t148375, uint32_t(1)); }); }), ({ const Value t148376[] = {K_67421}; call(G.SKIRT_2178, undefined, t148376, uint32_t(1)); }), Value(0.8)}; invoke(t148372, NM(246), SITE(100094), t148373, uint32_t(3)); }); });
{ double j_67431 = 0.0;
for (; (j_67431 < 4.0); (j_67431 = (j_67431 + 1.0))) {
(void)({ const Value t148378 = K_67421; ({ const Value t148379[] = {Value(({ double t148380 = (num(get(i_67422, NM(77), SITE(100095))) - 9.0); (t148380 + (j_67431 * 5.0)); })), Value((num(get(i_67422, NM(108), SITE(100096))) - 1.0)), ({ Obj* t148381 = object(5); copyInto(t148381, ({ const Value t148382 = K_67421; ({ const Value t148383[] = {Value(Jmod(num(({ Value t148384 = get(i_67422, NM(106), SITE(100097)); add(t148384, Value(j_67431)); })), 71.0))}; invoke(t148382, NM(353), SITE(100098), t148383, uint32_t(1)); }); })); t148381->put(NM(113), TX(866)); t148381->put(NM(538), TX(928)); t148381->put(NM(143), Value((truthy(double(i32(j_67431) & i32(1.0))) ? 2.0 : 0.0))); t148381->put(NM(144), TX(1977)); Value{t148381}; })}; invoke(t148378, NM(125), SITE(100099), t148379, uint32_t(3)); }); });
} }
(void)({ const Value t148385 = K_67421; ({ const Value t148386[] = {made(SHAPE(434), {TX(237), add(get(i_67422, NM(77), SITE(100100)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(1975), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67422, NM(108), SITE(100101))) - 2.0)), get(get(K_67421, NM(119), SITE(100102)), NM(40), SITE(100103))}; invoke(t148385, NM(1476), SITE(100104), t148386, uint32_t(3)); }); });
if (less(n3_67427, Value(0.01), 1)) {
for (Walk t148387(listed({Value((-15.0)), Value(15.0)})); t148387.next();) { Value x_67432 = t148387.now();
(void)({ const Value t148388[] = {K_67421, ({ const Value t148389 = P14_67424; ({ const Value t148390[] = {x_67432}; invoke(t148389, NM(83), SITE(100105), t148390, uint32_t(1)); }); }), ({ const Value t148391 = P14_67424; ({ const Value t148392[] = {Value(2.2)}; invoke(t148391, NM(241), SITE(100106), t148392, uint32_t(1)); }); }), Value((3.0 * num(get(P14_67424, NM(235), SITE(100107))))), G.WARM10_2150, Value((0.5 * num(n3_67427)))}; call(G.glow_1893, undefined, t148388, uint32_t(6)); });
}
}
(void)({ double t148393 = (num(get(i_67422, NM(77), SITE(100108))) - 18.5); Value t148394 = get(i_67422, NM(108), SITE(100109)); Value t148395 = get(i_67422, NM(106), SITE(100110)); f2608(K_67421, TX(73), Value(t148393), t148394, Value(9.0), t148395, get(T4_67423, NM(240), SITE(100111)), undefined, undefined); });
return undefined;
}
// mat5 71999
Value f11029(Value q2_67806, Value K_67796, Value T4_67799) { 
return ({ const Value t149701 = K_67796; ({ const Value t149702[] = {({ const Value t149703 = T4_67799; ({ const Value t149704[] = {q2_67806}; invoke(t149703, NM(633), SITE(101014), t149704, uint32_t(1)); }); })}; invoke(t149701, NM(233), SITE(101015), t149702, uint32_t(1)); }); });
}
Value w11029(const Call& c) { (void)c; const Value K_67796 = c.fn->held_()[0]; const Value T4_67799 = c.fn->held_()[1]; return Value(f11029(c[0], K_67796, T4_67799)); }
// function 72128
Value w11053(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value i_67871 = c.fn->held_()[1];   
return ({ const Value t149896 = get(K_67870, NM(119), SITE(101152)); ({ const Value t149897[] = {get(i_67871, NM(77), SITE(101153))}; invoke(t149896, NM(40), SITE(101154), t149897, uint32_t(1)); }); });
}
// plastic 72361
Value w11085(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67981 = c[0]; 
const Value t150115 = S37_67981; needObject(t150115); Value P14_67982 = get(t150115, NM(633), SITE(101266)); Value mat5_67983 = get(t150115, NM(240), SITE(101267)); Value r_67984 = get(t150115, NM(126), SITE(101268));
(void)({ const Value t150116 = S37_67981; ({ const Value t150117[] = {Value(function(w11086, "", 0, {r_67984, S37_67981, P14_67982, mat5_67983}, 2))}; invoke(t150116, NM(1034), SITE(101269), t150117, uint32_t(1)); }); });
(void)({ const Value t150118 = P14_67982; ({ const Value t150119[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_67981, NM(621), SITE(101270)), get(S37_67981, NM(546), SITE(101271))}; invoke(t150118, NM(246), SITE(101272), t150119, uint32_t(3)); }); });
(void)({ const Value t150120[] = {S37_67981, Value(0.2)}; call(G.seller_2218, undefined, t150120, uint32_t(2)); });
(void)({ const Value t150121[] = {S37_67981, listed({Value(1.2)})}; call(G.buyers_2219, undefined, t150121, uint32_t(2)); });
return undefined;
}
// market 74073
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_68668 = c[0]; Value i_68669 = c[1]; Value T4_68670 = c[2]; 
const Value t151867 = T4_68670; needObject(t151867); Value r_68671 = get(t151867, NM(126), SITE(102310)); Value y_68672 = ({ const Value t151868 = K_68668; ({ const Value t151869[] = {({ const Value t151870[] = {K_68668}; call(G.level_2291, undefined, t151870, uint32_t(1)); }), get(i_68669, NM(108), SITE(102311))}; invoke(t151868, NM(297), SITE(102312), t151869, uint32_t(2)); }); }); const Value t151871 = K_68668; needObject(t151871); Value c2_68673 = get(t151871, NM(128), SITE(102313)); double n3_68674 = 9.0;
{ double j_68675 = 0.0;
for (; (j_68675 < n3_68674); (j_68675 = (j_68675 + 1.0))) {
{
double run9_68676 = ((j_68675 > 6.0) ? (Jmod((Jmod(({ double t151875 = ({ double t151873 = (num(get(K_68668, NM(123), SITE(102314))) * 1.4); (t151873 * (truthy(double(i32(j_68675) & i32(1.0))) ? 1.0 : (-1.0))); }); (t151875 + (70.0 * num(({ const Value t151874[] = {Value(j_68675)}; call(r_68671, undefined, t151874, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_68677 = ((j_68675 > 6.0) ? run9_68676 : ({ double t151877 = ((j_68675 - 3.0) * 8.4); (t151877 + (3.0 * num(({ const Value t151876[] = {Value(j_68675)}; call(r_68671, undefined, t151876, uint32_t(1)); })))); })); double z_68678 = ({ Value t151879 = ({ Value t151878 = get(i_68669, NM(108), SITE(102315)); add(t151878, Value((truthy(double(i32(j_68675) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t151879) - ((j_68675 > 6.0) ? 14.0 : 0.0)); }); double m3_68679 = ({ Value t151880 = get(K_68668, NM(181), SITE(102316)); (num(t151880) / num(add(Value(z_68678), get(K_68668, NM(285), SITE(102317))))); }); Value P14_68680 = ({ const Value t151881[] = {K_68668, ({ const Value t151882 = K_68668; ({ const Value t151883[] = {add(get(i_68669, NM(77), SITE(102318)), Value(a2_68677)), Value(z_68678)}; invoke(t151882, NM(296), SITE(102319), t151883, uint32_t(2)); }); }), ({ Value t151888 = ({ const Value t151884 = K_68668; ({ const Value t151885[] = {({ const Value t151886[] = {K_68668}; call(G.level_2291, undefined, t151886, uint32_t(1)); }), Value(z_68678)}; invoke(t151884, NM(297), SITE(102320), t151885, uint32_t(2)); }); }); add(t151888, Value(((0.7 * std::sin(({ double t151887 = (num(get(K_68668, NM(123), SITE(102321))) * 0.9); (t151887 + j_68675); }))) * 0.5))); }), Value(m3_68679), get(T4_68670, NM(48), SITE(102322)), Value((less(({ const Value t151889[] = {Value((20.0 + j_68675))}; call(r_68671, undefined, t151889, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t151881, uint32_t(6)); }); bool big3_68681 = (less(({ const Value t151890[] = {Value((30.0 + j_68675))}; call(r_68671, undefined, t151890, uint32_t(1)); }), Value(0.42), 0) && (j_68675 < 7.0));
(void)({ const double t151891 = 0.9; set(c2_68673, NM(162), Value(t151891), SITE(102323)); t151891; });
(void)({ const Value t151892[] = {K_68668, ({ const Value t151893 = P14_68680; ({ const Value t151894[] = {Value(0.0)}; invoke(t151893, NM(83), SITE(102324), t151894, uint32_t(1)); }); }), ({ const Value t151895 = P14_68680; ({ const Value t151896[] = {Value(0.0)}; invoke(t151895, NM(241), SITE(102325), t151896, uint32_t(1)); }); }), Value(((big3_68681 ? 11.0 : 6.0) * m3_68679)), Value((0.5 * m3_68679))}; call(G.mirrorOf_2289, undefined, t151892, uint32_t(5)); });
if (big3_68681) {
{
(void)({ const Value t151897 = P14_68680; ({ const Value t151898[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t151899 = T4_68670; ({ const Value t151900[] = {({ Value t151902 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t151902, double(i32((num(({ const Value t151901[] = {Value((40.0 + j_68675))}; call(r_68671, undefined, t151901, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151899, NM(240), SITE(102326), t151900, uint32_t(1)); }); })}; invoke(t151897, NM(481), SITE(102327), t151898, uint32_t(2)); }); });
(void)({ const Value t151903 = P14_68680; ({ const Value t151904[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t151905 = T4_68670; ({ const Value t151906[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t151905, NM(240), SITE(102328), t151906, uint32_t(1)); }); })}; invoke(t151903, NM(82), SITE(102329), t151904, uint32_t(5)); }); });
(void)({ const Value t151907 = P14_68680; ({ const Value t151908[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t151909 = T4_68670; ({ const Value t151910[] = {({ Value t151912 = G.TIN2_2279; element(t151912, double(i32((num(({ const Value t151911[] = {Value((50.0 + j_68675))}; call(r_68671, undefined, t151911, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t151909, NM(240), SITE(102330), t151910, uint32_t(1)); }); })}; invoke(t151907, NM(245), SITE(102331), t151908, uint32_t(2)); }); });
(void)({ const Value t151913 = P14_68680; ({ const Value t151914[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t151915[] = {K_68668, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151915, uint32_t(3)); })}; invoke(t151913, NM(82), SITE(102332), t151914, uint32_t(5)); }); });
(void)({ const Value t151916 = P14_68680; ({ const Value t151917[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t151918 = T4_68670; ({ const Value t151919[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t151918, NM(240), SITE(102333), t151919, uint32_t(1)); }); }), Value(1.0)}; invoke(t151916, NM(246), SITE(102334), t151917, uint32_t(3)); }); });
{ double e_68682 = 0.0;
for (; (e_68682 < 3.0); (e_68682 = (e_68682 + 1.0))) {
(void)({ const Value t151921 = P14_68680; ({ const Value t151922[] = {Value((3.6 + ((e_68682 - 1.0) * 0.5))), Value((6.4 - (e_68682 * 0.7))), Value(0.42), ({ const Value t151923 = T4_68670; ({ const Value t151924[] = {({ Value t151926 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t151926, Jmod(({ double t151925 = j_68675; (t151925 + e_68682); }), 3.0)); })}; invoke(t151923, NM(240), SITE(102335), t151924, uint32_t(1)); }); })}; invoke(t151921, NM(231), SITE(102336), t151922, uint32_t(4)); }); });
} }
if (less(get(T4_68670, NM(235), SITE(102337)), Value(1.4), 1)) {
{
(void)({ const Value t151927 = P14_68680; ({ const Value t151928[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t151929 = K_68668; ({ const Value t151930[] = {G.WHITE12_2231, Value(0.7)}; invoke(t151929, NM(233), SITE(102338), t151930, uint32_t(2)); }); })}; invoke(t151927, NM(481), SITE(102339), t151928, uint32_t(3)); }); });
(void)({ const Value t151933 = ({ const Value t151931 = T4_68670; ({ const Value t151932[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t151931, NM(240), SITE(102340), t151932, uint32_t(1)); }); }); set(c2_68673, NM(25), t151933, SITE(102341)); t151933; });
(void)({ const Value t151934 = P14_68680; ({ const Value t151935[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_68673, NM(25), SITE(102342))}; invoke(t151934, NM(231), SITE(102343), t151935, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t151936[] = {K_68668, P14_68680, Value(0.0), Value(6.4), ({ const Value t151937 = T4_68670; ({ const Value t151938[] = {({ Value t151940 = G.TEAK_2280; element(t151940, double(i32((num(({ const Value t151939[] = {Value((40.0 + j_68675))}; call(r_68671, undefined, t151939, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151937, NM(240), SITE(102344), t151938, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t151936, uint32_t(5)); });
}
if ((m3_68679 > 1.8)) {
{
{ double e_68685 = 0.0;
for (; (e_68685 < 6.0); (e_68685 = (e_68685 + 1.0))) {
(void)({ const Value t151942 = P14_68680; ({ const Value t151943[] = {Value(((big3_68681 ? 1.3 : (-1.6)) + (e_68685 * 0.42))), Value(((big3_68681 ? 1.35 : 0.62) + (double(i32(e_68685) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t151944 = T4_68670; ({ const Value t151945[] = {({ Value t151947 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t151947, Jmod(({ double t151946 = j_68675; (t151946 + double(i32(e_68685) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t151944, NM(240), SITE(102345), t151945, uint32_t(1)); }); }), Value(false)}; invoke(t151942, NM(231), SITE(102346), t151943, uint32_t(5)); }); });
} }
Value px3_68683 = ({ const Value t151948 = P14_68680; ({ const Value t151949[] = {Value((big3_68681 ? 2.2 : 1.7))}; invoke(t151948, NM(83), SITE(102347), t151949, uint32_t(1)); }); }); Value Q2_68684 = ({ const Value t151950[] = {K_68668, px3_68683, ({ const Value t151951 = P14_68680; ({ const Value t151952[] = {Value((big3_68681 ? 1.2 : 0.5))}; invoke(t151951, NM(241), SITE(102348), t151952, uint32_t(1)); }); }), Value(m3_68679), get(T4_68670, NM(48), SITE(102349)), get(P14_68680, NM(114), SITE(102350))}; call(G.pen5_2241, undefined, t151950, uint32_t(6)); });
(void)({ const Value t151953 = Q2_68684; ({ const Value t151954[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t151955 = T4_68670; ({ const Value t151956[] = {({ Value t151957 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t151957, Jmod(j_68675, 3.0)); })}; invoke(t151955, NM(240), SITE(102351), t151956, uint32_t(1)); }); })}; invoke(t151953, NM(245), SITE(102352), t151954, uint32_t(2)); }); });
(void)({ const Value t151958 = Q2_68684; ({ const Value t151959[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t151960 = T4_68670; ({ const Value t151961[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t151960, NM(240), SITE(102353), t151961, uint32_t(1)); }); })}; invoke(t151958, NM(231), SITE(102354), t151959, uint32_t(4)); }); });
(void)({ const Value t151962[] = {K_68668, px3_68683, ({ const Value t151963 = P14_68680; ({ const Value t151964[] = {Value((big3_68681 ? 1.2 : 0.5))}; invoke(t151963, NM(241), SITE(102355), t151964, uint32_t(1)); }); }), Value(m3_68679), Value(1.1), Value(0.3), Value(z_68678)}; call(G.cone4_2282, undefined, t151962, uint32_t(7)); });
if (!big3_68681) {
(void)({ const Value t151965 = P14_68680; ({ const Value t151966[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t151967 = (num(get(K_68668, NM(123), SITE(102356))) * 2.0); (t151967 + j_68675); })))))})})}), get(T4_68670, NM(48), SITE(102357)), Value(1.0)}; invoke(t151965, NM(246), SITE(102358), t151966, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_68668, NM(171), SITE(102359)), NM(203), SITE(102360)), Value(0.01), 1)) {
(void)({ const Value t151968[] = {K_68668, P14_68680, listed({listed({Value((big3_68681 ? 1.2 : (-2.4))), Value((big3_68681 ? 2.6 : 1.0))})}), (truthy(Jmod(j_68675, 3.0)) ? G.KEROSENE_2278 : get(G.NEON3_2236, NM(71), SITE(102361))), Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t151968, uint32_t(6)); });
}
}
} }
(void)({ y_68672; undefined; });
return undefined;
}
// rear 74503
Value w11250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68986 = c[0]; Value k_68987 = c[1]; Value f3_68988 = c[2]; 
Value h4_68989 = ({ Value t152913 = G.BIKES_2295; element(t152913, Jmod(num(k_68987), 7.0)); }); Value q2_68990 = ({ const Value t152914 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t152915[] = {Value(function(w11251, "", 1, {h4_68989}, 2))}; invoke(t152914, NM(16), SITE(102982), t152915, uint32_t(1)); }); }); double g_68991 = ((Jmod((num(k_68987) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t152916 = P14_68986; ({ const Value t152917[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t152918[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_68988, undefined, t152918, uint32_t(1)); })}; invoke(t152916, NM(82), SITE(102983), t152917, uint32_t(5)); }); });
(void)({ const Value t152919 = P14_68986; ({ const Value t152920[] = {listed({listed({listed({Value(((-0.3) + g_68991)), Value(1.03)}), listed({Value((0.32 + g_68991)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t152921[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_68988, undefined, t152921, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P14_68986, NM(235), SITE(102984))))))}; invoke(t152919, NM(246), SITE(102985), t152920, uint32_t(3)); }); });
for (Walk t152922(listed({Value((-1.0)), Value(1.0)})); t152922.next();) { Value d_68993 = t152922.now();
(void)({ const Value t152923 = P14_68986; ({ const Value t152924[] = {Value(((num(d_68993) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t152925[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_68988, undefined, t152925, uint32_t(1)); })}; invoke(t152923, NM(82), SITE(102986), t152924, uint32_t(5)); }); });
}
(void)({ const Value t152926 = P14_68986; ({ const Value t152927[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t152928[] = {q2_68990}; call(f3_68988, undefined, t152928, uint32_t(1)); })}; invoke(t152926, NM(245), SITE(102987), t152927, uint32_t(2)); }); });
(void)({ const Value t152929 = P14_68986; ({ const Value t152930[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t152931[] = {q2_68990}; call(f3_68988, undefined, t152931, uint32_t(1)); })}; invoke(t152929, NM(245), SITE(102988), t152930, uint32_t(2)); }); });
(void)({ const Value t152932 = P14_68986; ({ const Value t152933[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t152934[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_68988, undefined, t152934, uint32_t(1)); })}; invoke(t152932, NM(245), SITE(102989), t152933, uint32_t(2)); }); });
(void)({ const Value t152935 = P14_68986; ({ const Value t152936[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t152937[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_68988, undefined, t152937, uint32_t(1)); }), Value(false)}; invoke(t152935, NM(82), SITE(102990), t152936, uint32_t(6)); }); });
(void)({ const Value t152938 = P14_68986; ({ const Value t152939[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t152940[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_68988, undefined, t152940, uint32_t(1)); })}; invoke(t152938, NM(82), SITE(102991), t152939, uint32_t(5)); }); });
(void)({ const Value t152941 = P14_68986; ({ const Value t152942[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t152943[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_68988, undefined, t152943, uint32_t(1)); })}; invoke(t152941, NM(82), SITE(102992), t152942, uint32_t(5)); }); });
return undefined;
}
// function 74568
Value w11257(const Call& c) { (void)c;     Value a2_69040 = c[0]; 
return listed({listed({a2_69040, Value(0.0)}), listed({a2_69040, Value(2.3)})});
}
// w 77822
double f11458(double y_70585) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_70585 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t157400[] = {Value(y_70585), Value(74.0), Value(100.0)}; call(G.ease_225, undefined, t157400, uint32_t(3)); }))));
}
// ropebridge 77860
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value K_70604 = c[0]; Value i_70605 = c[1]; Value T4_70606 = c[2]; 
Value P14_70607 = ({ const Value t157434[] = {K_70604, T4_70606, ({ const Value t157435[] = {T4_70606}; call(G.flip_2353, undefined, t157435, uint32_t(1)); })}; call(G.P02_2350, undefined, t157434, uint32_t(3)); }); Value st4_70608 = ({ const Value t157436 = T4_70606; ({ const Value t157437[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t157436, NM(240), SITE(105813), t157437, uint32_t(1)); }); });
(void)({ const Value t157438 = P14_70607; ({ const Value t157439[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_70608}; invoke(t157438, NM(82), SITE(105814), t157439, uint32_t(5)); }); });
{ double e_70609 = (-4.0);
for (; (e_70609 < 5.0); (e_70609 = (e_70609 + 1.0))) {
(void)({ const Value t157441 = P14_70607; ({ const Value t157442[] = {Value(((e_70609 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_70608}; invoke(t157441, NM(82), SITE(105815), t157442, uint32_t(5)); }); });
} }
(void)({ const Value t157443 = P14_70607; ({ const Value t157444[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_70608}; invoke(t157443, NM(245), SITE(105816), t157444, uint32_t(2)); }); });
(void)({ const Value t157445 = P14_70607; ({ const Value t157446[] = {({ const Value t157449 = ({ const Value t157447 = global(NM(154), SITE(105817)); ({ const Value t157448[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11463, "", 2, {}, 2))}; invoke(t157447, NM(100), SITE(105818), t157448, uint32_t(2)); }); }); ({ const Value t157450[] = {({ const Value t157451 = global(NM(154), SITE(105819)); ({ const Value t157452[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11464, "", 2, {}, 2))}; invoke(t157451, NM(100), SITE(105820), t157452, uint32_t(2)); }); })}; invoke(t157449, NM(386), SITE(105821), t157450, uint32_t(1)); }); }), ({ const Value t157453 = T4_70606; ({ const Value t157454[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t157453, NM(240), SITE(105822), t157454, uint32_t(1)); }); }), Value(1.0)}; invoke(t157445, NM(246), SITE(105823), t157446, uint32_t(3)); }); });
if (less(get(get(K_70604, NM(171), SITE(105824)), NM(203), SITE(105825)), Value(0.01), 1)) {
(void)({ const Value t157455[] = {K_70604, P14_70607, ({ Arr* t157456 = array(2); t157456->push(listed({Value(0.0), Value(46.0)})); spread(t157456, ({ const Value t157457 = global(NM(154), SITE(105826)); ({ const Value t157458[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11465, "", 2, {}, 2))}; invoke(t157457, NM(100), SITE(105827), t157458, uint32_t(2)); }); })); Value{t157456}; }), G.WARM14_2346, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t157455, uint32_t(6)); });
}
return undefined;
}
// function 78439
Value w11525(const Call& c) { (void)c;   const double n3_71040 = num(c.fn->held_()[0]); const Value K_71034 = c.fn->held_()[1]; const Value q2_71035 = c.fn->held_()[2]; const double dir_71037 = num(c.fn->held_()[3]); const Value u_71038 = c.fn->held_()[4]; const Value S37_71041 = c.fn->held_()[5];   
{ double j_71042 = 0.0;
for (; (j_71042 < n3_71040); (j_71042 = (j_71042 + 1.0))) {
(void)({ const Value t158833 = K_71034; ({ const Value t158834[] = {({ Value t158835 = get(q2_71035, NM(77), SITE(106633)); add(t158835, Value((dir_71037 * (num(u_71038) - (j_71042 * 1.5))))); }), ({ Value t158836 = get(q2_71035, NM(108), SITE(106634)); add(t158836, Value((double(i32(j_71042) & i32(1.0)) * 0.8))); }), ({ Obj* t158837 = object(7); copyInto(t158837, ({ const Value t158838 = K_71034; ({ const Value t158839[] = {({ Value t158840 = get(q2_71035, NM(110), SITE(106635)); add(t158840, Value(j_71042)); })}; invoke(t158838, NM(353), SITE(106636), t158839, uint32_t(1)); }); })); t158837->put(NM(130), element(S37_71041, Jmod(double(i32(num(({ Value t158841 = get(q2_71035, NM(110), SITE(106637)); add(t158841, Value(j_71042)); }))) & i32(255.0)), 5.0))); t158837->put(NM(131), TX(979)); t158837->put(NM(114), Value(dir_71037)); t158837->put(NM(111), Value(({ double t158842 = (num(u_71038) * 2.4); (t158842 + (j_71042 * 0.6)); }))); t158837->put(NM(336), Value(true)); t158837->put(NM(135), Value(0.98)); Value{t158837}; })}; invoke(t158833, NM(125), SITE(106638), t158834, uint32_t(3)); }); });
} }
return undefined;
}
// species 79304
Value w11592(const Call& c) { (void)c;     Value r_71334 = c[0]; 
return (less(r_71334, Value(0.8), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : listed({TX(110), Value(0.5), Value(1.6)}));
}
// seaplane 82307
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value K_72249 = c[0]; Value i_72250 = c[1]; Value T4_72251 = c[2]; 
const Value t161636 = K_72249; needObject(t161636); Value c2_72252 = get(t161636, NM(128), SITE(108214)); Value time_72253 = get(t161636, NM(123), SITE(108215)); double t_72254 = (Jmod(num(add(time_72253, Value(Jmod(num(get(i_72250, NM(106), SITE(108216))), 124.0)))), 124.0) - 34.0); double a2_72255 = ({ double t161641 = ({ double t161639 = (1.0 - num(({ const Value t161637[] = {get(get(K_72249, NM(171), SITE(108217)), NM(203), SITE(108218)), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t161637, uint32_t(3)); }))); (t161639 * num(({ const Value t161638[] = {Value(t_72254), Value((-34.0)), Value((-30.0))}; call(G.ease_225, undefined, t161638, uint32_t(3)); }))); }); (t161641 * (1.0 - num(({ const Value t161640[] = {Value(t_72254), Value(80.0), Value(84.0)}; call(G.ease_225, undefined, t161640, uint32_t(3)); })))); });
if ((a2_72255 < 0.02)) {
return undefined;
}
double X_72256 = ((t_72254 < 24.0) ? ((-620.0) + (26.0 * t_72254)) : ((4.0 + ((1.0 - std::exp(((-(t_72254 - 24.0)) / 7.0))) * 90.0)) + ((t_72254 > 48.0) ? (Jpow((t_72254 - 48.0), 2.0) * 1.5) : 0.0))); double h4_72257 = ((t_72254 < 20.0) ? (Jpow((20.0 - t_72254), 1.35) * 0.55) : ((t_72254 > 56.0) ? (Jpow((t_72254 - 56.0), 1.6) * 0.9) : 0.0)); Value z_72258 = get(i_72250, NM(108), SITE(108219)); double m3_72259 = ({ Value t161642 = get(K_72249, NM(181), SITE(108220)); (num(t161642) / num(add(z_72258, get(K_72249, NM(285), SITE(108221))))); }); Value P14_72260 = ({ const Value t161643[] = {K_72249, ({ const Value t161644 = K_72249; ({ const Value t161645[] = {add(get(i_72250, NM(77), SITE(108222)), Value(X_72256)), z_72258}; invoke(t161644, NM(296), SITE(108223), t161645, uint32_t(2)); }); }), ({ const Value t161646 = K_72249; ({ const Value t161647[] = {Value(h4_72257), z_72258}; invoke(t161646, NM(297), SITE(108224), t161647, uint32_t(2)); }); }), Value((m3_72259 * 1.3)), get(T4_72251, NM(48), SITE(108225))}; call(G.pen5_2241, undefined, t161643, uint32_t(5)); });
(void)({ const Value t161648 = c2_72252; invoke(t161648, NM(31), SITE(108226), nullptr, uint32_t(0)); });
(void)({ const double t161649 = a2_72255; set(c2_72252, NM(45), Value(t161649), SITE(108227)); t161649; });
(void)({ const double t161650 = 0.9; set(c2_72252, NM(162), Value(t161650), SITE(108228)); t161650; });
if (((h4_72257 < 0.3) && ((t_72254 < 34.0) || (t_72254 > 50.0)))) {
(void)({ const Value t161651 = P14_72260; ({ const Value t161652[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t161653 = K_72249; ({ const Value t161654[] = {G.WHITE15_2468, Value(0.6)}; invoke(t161653, NM(233), SITE(108229), t161654, uint32_t(2)); }); }), Value(false)}; invoke(t161651, NM(245), SITE(108230), t161652, uint32_t(3)); }); });
}
(void)({ const Value t161655 = P14_72260; ({ const Value t161656[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t161657 = T4_72251; ({ const Value t161658[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t161657, NM(240), SITE(108231), t161658, uint32_t(1)); }); })}; invoke(t161655, NM(481), SITE(108232), t161656, uint32_t(2)); }); });
(void)({ const Value t161659 = P14_72260; ({ const Value t161660[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t161661 = K_72249; ({ const Value t161662[] = {get(K_72249, NM(48), SITE(108233)), Value(0.8)}; invoke(t161661, NM(233), SITE(108234), t161662, uint32_t(2)); }); })}; invoke(t161659, NM(246), SITE(108235), t161660, uint32_t(2)); }); });
(void)({ const Value t161663 = P14_72260; ({ const Value t161664[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t161665 = T4_72251; ({ const Value t161666[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t161665, NM(240), SITE(108236), t161666, uint32_t(1)); }); })}; invoke(t161663, NM(481), SITE(108237), t161664, uint32_t(2)); }); });
(void)({ const Value t161667 = P14_72260; ({ const Value t161668[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t161669 = T4_72251; ({ const Value t161670[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161669, NM(240), SITE(108238), t161670, uint32_t(1)); }); })}; invoke(t161667, NM(245), SITE(108239), t161668, uint32_t(2)); }); });
(void)({ const Value t161671 = P14_72260; ({ const Value t161672[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t161673 = K_72249; ({ const Value t161674[] = {({ const Value t161675 = K_72249; ({ const Value t161676[] = {({ const Value t161677 = get(K_72249, NM(171), SITE(108240)); ({ const Value t161678[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t161677, NM(267), SITE(108241), t161678, uint32_t(1)); }); }), get(get(K_72249, NM(171), SITE(108242)), NM(78), SITE(108243)), Value(0.2)}; invoke(t161675, NM(234), SITE(108244), t161676, uint32_t(3)); }); })}; invoke(t161673, NM(233), SITE(108245), t161674, uint32_t(1)); }); }), Value(false)}; invoke(t161671, NM(245), SITE(108246), t161672, uint32_t(3)); }); });
(void)({ const Value t161679 = P14_72260; ({ const Value t161680[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t161681 = K_72249; ({ const Value t161682[] = {get(K_72249, NM(48), SITE(108247)), Value(0.5)}; invoke(t161681, NM(233), SITE(108248), t161682, uint32_t(2)); }); }), Value(1.0)}; invoke(t161679, NM(246), SITE(108249), t161680, uint32_t(3)); }); });
(void)({ const Value t161683 = c2_72252; invoke(t161683, NM(38), SITE(108250), nullptr, uint32_t(0)); });
return undefined;
}
// lounger 82750
Value w11844(const Call& c) { (void)c;     Value P14_72513 = c[0]; Value a2_72514 = c[1]; Value col_72515 = c[2]; Value up6_72516 = c[3]; 
(void)({ const Value t162666 = P14_72513; ({ const Value t162667[] = {listed({listed({listed({Value((num(a2_72514) - 0.9)), Value(0.28)}), listed({add(a2_72514, Value(0.3)), Value(0.3)}), listed({add(a2_72514, Value(0.9)), Value((truthy(up6_72516) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_72514) - 0.7)), Value(0.0)}), listed({Value((num(a2_72514) - 0.7)), Value(0.28)})}), listed({listed({add(a2_72514, Value(0.3)), Value(0.0)}), listed({add(a2_72514, Value(0.3)), Value(0.3)})})}), col_72515, Value(Jmax(1.1, (0.1 * num(get(P14_72513, NM(235), SITE(108821))))))}; invoke(t162666, NM(246), SITE(108822), t162667, uint32_t(3)); }); });
return undefined;
}
// pickers 83234
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value K_72925 = c[0]; Value q2_72926 = c[1]; Value T4_72927 = c[2]; 
Value P14_72928 = ({ const Value t163787[] = {K_72925, T4_72927}; call(G.small6_2480, undefined, t163787, uint32_t(2)); }); Value f3_72929 = get(T4_72927, NM(161), SITE(109588));
(void)({ const Value t163788 = P14_72928; ({ const Value t163789[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t163790[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_72929, undefined, t163790, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_72928, NM(235), SITE(109589))))))}; invoke(t163788, NM(246), SITE(109590), t163789, uint32_t(3)); }); });
(void)({ const Value t163791 = P14_72928; ({ const Value t163792[] = {({ const Value t163793[] = {get(q2_72926, NM(110), SITE(109591)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2255, undefined, t163793, uint32_t(7)); }), ({ const Value t163794[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_72929, undefined, t163794, uint32_t(1)); })}; invoke(t163791, NM(245), SITE(109592), t163792, uint32_t(2)); }); });
{ double e_72930 = 0.0;
for (; (e_72930 < 11.0); (e_72930 = (e_72930 + 1.0))) {
(void)({ const Value t163796 = P14_72928; ({ const Value t163797[] = {Value((1.4 + ({ double t163798 = (1.5 * std::cos((e_72930 * 2.4))); (t163798 * std::sqrt(((e_72930 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t163799 = (1.35 * std::sin((e_72930 * 2.4))); (t163799 * std::sqrt(((e_72930 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t163800[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_72929, undefined, t163800, uint32_t(1)); }), Value(false)}; invoke(t163796, NM(231), SITE(109593), t163797, uint32_t(5)); }); });
} }
(void)({ const Value t163801 = P14_72928; ({ const Value t163802[] = {({ Arr* t163803 = array(3); t163803->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t163803->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t163803, ({ const Value t163804 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t163805[] = {Value(function(w11903, "", 1, {}, 2))}; invoke(t163804, NM(16), SITE(109594), t163805, uint32_t(1)); }); })); Value{t163803}; }), ({ const Value t163806[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72929, undefined, t163806, uint32_t(1)); }), Value(1.3)}; invoke(t163801, NM(246), SITE(109595), t163802, uint32_t(3)); }); });
(void)({ const Value t163807 = K_72925; ({ const Value t163808[] = {Value((num(get(q2_72926, NM(77), SITE(109596))) - 2.0)), get(q2_72926, NM(108), SITE(109597)), ({ Obj* t163809 = object(7); copyInto(t163809, ({ const Value t163810 = K_72925; ({ const Value t163811[] = {get(q2_72926, NM(110), SITE(109598))}; invoke(t163810, NM(353), SITE(109599), t163811, uint32_t(1)); }); })); t163809->put(NM(143), Value(2.0)); t163809->put(NM(144), TX(8008)); t163809->put(NM(113), TX(625)); t163809->put(NM(123), get(K_72925, NM(123), SITE(109600))); t163809->put(NM(57), TX(72)); t163809->put(NM(147), TX(8008)); Value{t163809}; })}; invoke(t163807, NM(125), SITE(109601), t163808, uint32_t(3)); }); });
(void)({ const Value t163812 = K_72925; ({ const Value t163813[] = {add(get(q2_72926, NM(77), SITE(109602)), Value(3.4)), get(q2_72926, NM(108), SITE(109603)), ({ Obj* t163814 = object(3); copyInto(t163814, ({ const Value t163815 = K_72925; ({ const Value t163816[] = {add(get(q2_72926, NM(110), SITE(109604)), Value(2.0))}; invoke(t163815, NM(353), SITE(109605), t163816, uint32_t(1)); }); })); t163814->put(NM(143), Value(2.0)); t163814->put(NM(144), TX(8008)); Value{t163814}; })}; invoke(t163812, NM(125), SITE(109606), t163813, uint32_t(3)); }); });
{ double j_72932 = 0.0;
for (; (j_72932 < 3.0); (j_72932 = (j_72932 + 1.0))) {
{
(void)({ const Value t163818 = P14_72928; ({ const Value t163819[] = {Value((4.4 + (j_72932 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t163820[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_72929, undefined, t163820, uint32_t(1)); })}; invoke(t163818, NM(82), SITE(109607), t163819, uint32_t(5)); }); });
{ double e_72933 = 0.0;
for (; (e_72933 < 5.0); (e_72933 = (e_72933 + 1.0))) {
(void)({ const Value t163822 = P14_72928; ({ const Value t163823[] = {Value(({ double t163824 = (4.55 + (j_72932 * 1.3)); (t163824 + (e_72933 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t163825[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_72929, undefined, t163825, uint32_t(1)); }), Value(false)}; invoke(t163822, NM(231), SITE(109608), t163823, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 85061
Value w12027(const Call& c) { (void)c;     const Value t166139 = listOf(c[0]); Value x_73718 = element(t166139, 0.0); Value y_73719 = element(t166139, 1.0); 
return listed({x_73718, Value((num(y_73719) - 3.0))});
}
// padrow 85354
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value K_73908 = c[0]; Value i_73909 = c[1]; Value T4_73910 = c[2]; 
Value P14_73911 = ({ const Value t166811[] = {K_73908, T4_73910}; call(G.P04_2543, undefined, t166811, uint32_t(2)); }); const Value t166812 = T4_73910; needObject(t166812); Value mat5_73912 = get(t166812, NM(240), SITE(111228)); Value m3_73913 = get(t166812, NM(235), SITE(111229)); Value r_73914 = get(t166812, NM(126), SITE(111230)); Value st4_73915 = ({ const Value t166813[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_73912, undefined, t166813, uint32_t(1)); }); Value con_73916 = ({ const Value t166814[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_73912, undefined, t166814, uint32_t(1)); });
for (Walk t166815(listed({Value((-150.0)), Value(60.0)})); t166815.next();) { Value x_73917 = t166815.now();
{
(void)({ const Value t166816 = P14_73911; ({ const Value t166817[] = {listed({listed({Value((num(x_73917) - 70.0)), Value(0.0)}), listed({Value((num(x_73917) - 30.0)), Value(11.0)}), listed({add(x_73917, Value(30.0)), Value(11.0)}), listed({add(x_73917, Value(56.0)), Value(0.0)})}), con_73916}; invoke(t166816, NM(245), SITE(111231), t166817, uint32_t(2)); }); });
(void)({ const Value t166818 = P14_73911; ({ const Value t166819[] = {listed({listed({listed({Value((num(x_73917) - 34.0)), Value(6.0)}), listed({Value((num(x_73917) - 34.0)), Value(150.0)})}), listed({listed({add(x_73917, Value(34.0)), Value(6.0)}), listed({add(x_73917, Value(34.0)), Value(150.0)})}), listed({listed({x_73917, Value((150.0 * 0.6))}), listed({x_73917, Value(11.0)})})}), st4_73915, Value(Jmax(1.1, (1.3 * num(m3_73913))))}; invoke(t166818, NM(246), SITE(111232), t166819, uint32_t(3)); }); });
(void)({ const Value t166820 = P14_73911; ({ const Value t166821[] = {listed({listed({listed({Value((num(x_73917) - 34.0)), Value(150.0)}), listed({x_73917, Value((160.0 * 0.75))}), listed({add(x_73917, Value(34.0)), Value(150.0)})})}), st4_73915, Value(0.7)}; invoke(t166820, NM(246), SITE(111233), t166821, uint32_t(3)); }); });
(void)({ const Value t166822 = P14_73911; ({ const Value t166823[] = {({ Arr* t166824 = array(3); t166824->push(listed({listed({Value((num(x_73917) - 12.0)), Value(11.0)}), listed({Value((num(x_73917) - 12.0)), Value(92.0)})})); t166824->push(listed({listed({Value((num(x_73917) - 4.0)), Value(11.0)}), listed({Value((num(x_73917) - 4.0)), Value(92.0)})})); spread(t166824, ({ const Value t166825 = global(NM(154), SITE(111234)); ({ const Value t166826[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12051, "", 2, {x_73917}, 2))}; invoke(t166825, NM(100), SITE(111235), t166826, uint32_t(2)); }); })); Value{t166824}; }), st4_73915, Value(Jmax(1.0, (0.9 * num(m3_73913))))}; invoke(t166822, NM(246), SITE(111236), t166823, uint32_t(3)); }); });
if (({ bool t166827 = less(x_73917, Value(0.0), 0); (t166827 == !!truthy(double(i32(num(get(i_73909, NM(106), SITE(111237)))) & i32(1.0)))); })) {
{
(void)({ const Value t166828 = P14_73911; ({ const Value t166829[] = {listed({listed({add(x_73917, Value(1.0)), Value(12.0)}), listed({add(x_73917, Value(1.0)), Value(66.0)}), listed({add(x_73917, Value(3.0)), Value(74.0)}), listed({add(x_73917, Value(5.0)), Value(66.0)}), listed({add(x_73917, Value(5.0)), Value(12.0)})}), ({ const Value t166830[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73912, undefined, t166830, uint32_t(1)); })}; invoke(t166828, NM(245), SITE(111238), t166829, uint32_t(2)); }); });
(void)({ const Value t166831 = P14_73911; ({ const Value t166832[] = {add(x_73917, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t166833[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_73912, undefined, t166833, uint32_t(1)); }), Value(false)}; invoke(t166831, NM(82), SITE(111239), t166832, uint32_t(6)); }); });
}
}
(void)({ const Value t166834 = P14_73911; ({ const Value t166835[] = {listed({listed({listed({add(x_73917, Value(62.0)), Value(0.0)}), listed({add(x_73917, Value(62.0)), Value(74.0)})}), listed({listed({add(x_73917, Value(74.0)), Value(0.0)}), listed({add(x_73917, Value(74.0)), Value(74.0)})})}), st4_73915, Value(Jmax(1.0, num(m3_73913)))}; invoke(t166834, NM(246), SITE(111240), t166835, uint32_t(3)); }); });
(void)({ const Value t166836 = P14_73911; ({ const Value t166837[] = {listed({listed({add(x_73917, Value(56.0)), Value(76.0)}), listed({add(x_73917, Value(58.0)), Value(92.0), add(x_73917, Value(68.0)), Value(92.0)}), listed({add(x_73917, Value(78.0)), Value(92.0), add(x_73917, Value(80.0)), Value(76.0)}), listed({add(x_73917, Value(68.0)), Value(70.0), add(x_73917, Value(56.0)), Value(76.0)})}), ({ const Value t166838[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_73912, undefined, t166838, uint32_t(1)); })}; invoke(t166836, NM(481), SITE(111241), t166837, uint32_t(2)); }); });
if (less(get(get(K_73908, NM(171), SITE(111242)), NM(203), SITE(111243)), Value(0.01), 1)) {
(void)({ const Value t166839[] = {K_73908, ({ const Value t166840 = P14_73911; ({ const Value t166841[] = {x_73917}; invoke(t166840, NM(83), SITE(111244), t166841, uint32_t(1)); }); }), ({ const Value t166842 = P14_73911; ({ const Value t166843[] = {Value(40.0)}; invoke(t166842, NM(241), SITE(111245), t166843, uint32_t(1)); }); }), Value((70.0 * num(m3_73913))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_73908, NM(171), SITE(111246)), NM(203), SITE(111247)))))}; call(G.glow2_2242, undefined, t166839, uint32_t(6)); });
}
(void)({ const Value t166844[] = {K_73908, P14_73911, listed({listed({Value((num(x_73917) - 34.0)), Value(150.0)}), listed({add(x_73917, Value(34.0)), Value(150.0)}), listed({add(x_73917, Value(68.0)), Value(92.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166844, uint32_t(4)); });
}
}
return undefined;
}
// ring6 85396
Value f12057(double k_73951, double R3_73940, double H6_73941) { 
return listed({({ const Value t166943 = global(NM(154), SITE(111321)); ({ const Value t166944[] = {made(SHAPE(11), {Value(49.0)}), Value(function(w12058, "", 2, {Value(k_73951), Value(R3_73940), Value(H6_73941)}, 2))}; invoke(t166943, NM(100), SITE(111322), t166944, uint32_t(2)); }); })});
}
// function 85946
Value w12114(const Call& c) { (void)c;   const Value X_74306 = c.fn->held_()[0]; const Value e_74307 = c.fn->held_()[1];  Value q2_74308 = c[0]; 
return Value(((equal(get(q2_74308, NM(56), SITE(111884)), TX(52)) && less(X_74306, add(get(q2_74308, NM(77), SITE(111885)), e_74307), 1)) && less(X_74306, Value((num(get(q2_74308, NM(75), SITE(111886))) - num(e_74307))), 0)));
}
// shade 86018
Value w12125(const Call& c) { (void)c;      
return undefined;
}
// function 87025
Value w12200(const Call& c) { (void)c;     Value k_74502 = c[0]; 
return listed({k_74502, listed({(equal(k_74502, TX(8428)) ? listed({TX(8402), TX(3221), TX(8403), TX(8404), TX(8405), TX(8406), TX(7926), TX(8407), TX(8408)}) : (equal(k_74502, TX(8427)) ? listed({TX(8409), TX(8410), TX(8411), TX(8412), TX(8413), TX(8414), TX(7913)}) : listed({TX(8415), TX(8416), TX(8417), TX(8418), TX(8419), TX(8420), TX(8421), TX(8422), TX(8423), TX(8424), TX(8425), TX(8426)}))), (equal(k_74502, TX(4184)) ? listed({TX(8429), TX(8430), TX(8431), TX(8432), TX(8429)}) : (equal(k_74502, TX(8427)) ? listed({TX(8433), TX(8434), TX(8435), TX(8436), TX(8437)}) : (equal(k_74502, TX(8428)) ? listed({TX(8438), TX(8439), TX(8404), TX(7934), TX(8403), TX(8440)}) : listed({TX(8441), TX(8442), TX(8443), TX(8444), TX(8445), TX(7934), TX(8446), TX(8447)}))))})});
}
// stateOf 87204
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value w_74566 = c[0]; Value q2_74567 = c[1]; 
return ({ const Value t168408 = ({ Value t168402; t168402 = ({ const Value t168406 = ({ const Value t168405 = ({ const Value t168403 = G.all3_2653; ({ const Value t168404[] = {w_74566}; invoke(t168403, NM(176), SITE(112214), t168404, uint32_t(1)); }); }); if (t168405.none()) goto L168401; get(t168405, NM(601), SITE(112215)); }); ({ const Value t168407[] = {get(q2_74567, NM(49), SITE(112216))}; invoke(t168406, NM(176), SITE(112217), t168407, uint32_t(1)); }); }); L168401: t168402; }); truthy(t168408) ? t168408 : null; });
}
// market 88279
Value w12330(const Call& c) { (void)c;     Value r_75166 = c[0]; 
return Value((8.6 + (5.0 * num(r_75166))));
}
// slide 88343
Value w12339(const Call& c) { (void)c;     Value B12_75199 = c[0]; 
(void)({ const Value t169614 = B12_75199; ({ const Value t169615[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169614, NM(48), SITE(112792), t169615, uint32_t(3)); }); });
(void)({ const Value t169616 = B12_75199; ({ const Value t169617[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t169616, NM(48), SITE(112793), t169617, uint32_t(3)); }); });
{ double y_75200 = 0.4;
for (; (y_75200 < 3.4); (void)(y_75200 = (y_75200 + 0.36))) {
(void)({ const Value t169619 = B12_75199; ({ const Value t169620[] = {listed({listed({Value((-2.0)), Value(y_75200)}), listed({Value((-1.2)), Value(y_75200)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t169619, NM(48), SITE(112794), t169620, uint32_t(3)); }); });
} }
(void)({ const Value t169621 = B12_75199; ({ const Value t169622[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t169621, NM(82), SITE(112795), t169622, uint32_t(5)); }); });
(void)({ const Value t169623 = B12_75199; ({ const Value t169624[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t169623, NM(245), SITE(112796), t169624, uint32_t(2)); }); });
(void)({ const Value t169625 = B12_75199; ({ const Value t169626[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t169625, NM(48), SITE(112797), t169626, uint32_t(3)); }); });
(void)({ const Value t169627 = B12_75199; ({ const Value t169628[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t169627, NM(48), SITE(112798), t169628, uint32_t(3)); }); });
return undefined;
}
// function 88423
Value w12351(const Call& c) { (void)c;     Value v_75239 = c[0]; 
return Value((num(v_75239) * 0.7));
}
// function 92427
Value w12574(const Call& c) { (void)c;   const double y_76179 = num(c.fn->held_()[0]);  Value __76182 = c[0]; Value e_76183 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_76183) * 2.0))), Value((y_76179 + (truthy(double(i32(num(e_76183)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_76183) * 2.0))), Value((y_76179 + (truthy(double(i32(num(e_76183)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// tone_ 92703
Value w12599(const Call& c) { (void)c;     Value K_76297 = c[0]; 
return Value(function(w12600, "", 1, {K_76297}, 2));
}
// function 93016
Value w12612(const Call& c) { (void)c;   const Value K_76326 = c.fn->held_()[0];  Value q2_76330 = c[0]; 
return ({ const Value t172455 = K_76326; ({ const Value t172456[] = {({ const Value t172457 = get(K_76326, NM(171), SITE(114523)); ({ const Value t172458[] = {q2_76330}; invoke(t172457, NM(267), SITE(114524), t172458, uint32_t(1)); }); }), get(get(K_76326, NM(171), SITE(114525)), NM(78), SITE(114526)), Value((0.3 * num(get(get(K_76326, NM(171), SITE(114527)), NM(203), SITE(114528)))))}; invoke(t172455, NM(234), SITE(114529), t172456, uint32_t(3)); }); });
}
// to 94320
Value f12757(Value n3_77140, Value q2_77141, Value u_77142, Value l2_77137) { Globals& G = *now_; 
if (truthy(element(l2_77137, n3_77140))) {
(void)({ const Value t174230 = ({ const Value t174228[] = {element(l2_77137, n3_77140), q2_77141, ({ const Value t174229[] = {u_77142}; call(G.clamp4_222, undefined, t174229, uint32_t(1)); })}; call(G.rgb7_2960, undefined, t174228, uint32_t(3)); }); put(l2_77137, n3_77140, t174230); t174230; });
}
return undefined;
}
// shine2 95938
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value K_77440 = c[0]; Value X_77441 = c[1]; Value q2_77442 = c[2]; Value k_77443 = c[3]; 
return ({ const Value t174657[] = {K_77440, null, Value(function(w12822, "", 1, {X_77441, q2_77442, k_77443}, 2))}; call(G.alive_1682, undefined, t174657, uint32_t(3)); });
}
// goes 96347
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value K_77562 = c[0]; Value X_77563 = c[1]; Value z_77564 = c[2]; Value seed2_77565 = c[3]; Value len2_77566 = c[4]; Value v_77567 = c[5]; Value t174874 = c[6]; if (t174874.undef()) t174874 = Value(object()); Value o_77568 = t174874; Value f3_77569 = c[7]; 
double dir_77570 = (less(({ const Value t174875[] = {seed2_77565, Value(31.0)}; call(G.hash_226, undefined, t174875, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174878 = listOf(({ const Value t174876[] = {get(K_77562, NM(123), SITE(115787)), v_77567, len2_77566, Value((num(({ const Value t174877[] = {seed2_77565, Value(32.0)}; call(G.hash_226, undefined, t174877, uint32_t(2)); })) * num(len2_77566))), Value(4.0)}; call(G.way_3016, undefined, t174876, uint32_t(5)); })); Value u_77571 = element(t174878, 0.0); Value a2_77572 = element(t174878, 1.0); Value k_77573 = ({ const Value t174879 = K_77562; ({ const Value t174880[] = {seed2_77565}; invoke(t174879, NM(353), SITE(115788), t174880, uint32_t(1)); }); });
if (less(a2_77572, Value(0.02), 0)) {
return undefined;
}
Value c2_77574 = get(K_77562, NM(128), SITE(115789)); Value g_77575 = get(c2_77574, NM(45), SITE(115790));
(void)({ const double t174881 = (num(g_77575) * num(a2_77572)); set(c2_77574, NM(45), Value(t174881), SITE(115791)); t174881; });
if (truthy(f3_77569)) {
(void)({ const Value t174882[] = {add(X_77563, Value((dir_77570 * num(u_77571)))), Value(dir_77570), u_77571}; call(f3_77569, undefined, t174882, uint32_t(3)); });
} else {
(void)({ const Value t174883 = K_77562; ({ const Value t174884[] = {add(X_77563, Value((dir_77570 * num(u_77571)))), z_77564, ({ Obj* t174885 = object(4); copyInto(t174885, k_77573); t174885->put(NM(114), Value(dir_77570)); t174885->put(NM(111), Value(((num(u_77571) / 0.72) * M_PI))); copyInto(t174885, o_77568); Value{t174885}; })}; invoke(t174883, NM(125), SITE(115792), t174884, uint32_t(3)); }); });
}
(void)({ const Value t174886 = g_77575; set(c2_77574, NM(45), t174886, SITE(115793)); t174886; });
return undefined;
}
// mat5 99346
Value f13081(Value q2_79220, Value K_79209, Value T4_79212) { 
return ({ const Value t179632 = K_79209; ({ const Value t179633[] = {({ const Value t179634 = T4_79212; ({ const Value t179635[] = {q2_79220}; invoke(t179634, NM(633), SITE(118374), t179635, uint32_t(1)); }); })}; invoke(t179632, NM(233), SITE(118375), t179633, uint32_t(1)); }); });
}
// closer 101447
Value w13227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79787 = c[0]; Value F6_79788 = c[1]; 
if (truthy(({ const bool t180552 = less(get(g_79787, NM(108), SITE(119006)), Value(200.0), 0); t180552 ? Value(t180552) : get(F6_79788, NM(131), SITE(119007)); }))) {
return get(g_79787, NM(108), SITE(119008));
}
Value c2_79789 = get(self, NM(128), SITE(119009)); Value w_79790 = get(c2_79789, NM(4), SITE(119010)); double a2_79791 = ({ Value t180553 = get(g_79787, NM(77), SITE(119011)); (num(t180553) - num(get(F6_79788, NM(345), SITE(119012)))); }); Value b_79792 = ({ Value t180554 = get(g_79787, NM(77), SITE(119013)); add(t180554, get(F6_79788, NM(345), SITE(119014))); });
if (truthy(({ const Value t180557 = ({ const Value t180555 = w_79790; ({ const Value t180556[] = {Value((a2_79791 - 900.0)), b_79792, TX(52)}; invoke(t180555, NM(74), SITE(119015), t180556, uint32_t(3)); }); }); ({ const Value t180558[] = {Value(function(w13228, "", 1, {Value(a2_79791)}, 2))}; invoke(t180557, NM(55), SITE(119016), t180558, uint32_t(1)); }); }))) {
return get(g_79787, NM(108), SITE(119017));
}
Value S37_79793 = ({ const Value t180563 = ({ const Value t180561 = ({ const Value t180559 = w_79790; ({ const Value t180560[] = {Value((a2_79791 - 100.0)), add(b_79792, Value(100.0)), TX(172)}; invoke(t180559, NM(74), SITE(119018), t180560, uint32_t(3)); }); }); ({ const Value t180562[] = {Value(function(w13229, "", 1, {g_79787}, 2))}; invoke(t180561, NM(52), SITE(119019), t180562, uint32_t(1)); }); }); ({ const Value t180564[] = {Value(function(w13230, "", 1, {c2_79789}, 2))}; invoke(t180563, NM(16), SITE(119020), t180564, uint32_t(1)); }); });
for (Walk t180565(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t180565.next();) { Value z_79802 = t180565.now();
if (((less(z_79802, Value((num(get(g_79787, NM(108), SITE(119021))) - 20.0)), 0) && !truthy(({ const Value t180566 = S37_79793; ({ const Value t180567[] = {Value(function(w13232, "", 1, {z_79802}, 2))}; invoke(t180566, NM(55), SITE(119022), t180567, uint32_t(1)); }); }))) && !f13231(z_79802, a2_79791, b_79792, c2_79789))) {
return z_79802;
}
}
return get(g_79787, NM(108), SITE(119023));
}
// front4 101788
Value w13273(const Call& c) { Globals& G = *now_; (void)c;     Value w_80106 = c[0]; Value X_80107 = c[1]; 
for (Walk t180934(({ const Value t180935[] = {w_80106, X_80107}; call(G.near9_3258, undefined, t180935, uint32_t(2)); })); t180934.next();) { Value t_80108 = t180934.now();
{
double e_80109 = ({ double t180936 = (num(X_80107) - num(get(t_80108, NM(77), SITE(119269)))); Jmin(t180936, (num(get(t_80108, NM(75), SITE(119270))) - num(X_80107))); });
if (((e_80109 < 0.0) && (e_80109 >= ((-G.RUN2_3250) - 0.01)))) {
return Value(e_80109);
}
}
}
return null;
}
// parasol 103007
Value w13319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80340 = c[0]; Value d_80341 = c[1]; Value c2_80342 = c[2]; Value t181352 = c[3]; if (t181352.undef()) t181352 = Value(2.3); Value y_80343 = t181352; Value t181353 = c[4]; if (t181353.undef()) t181353 = Value(1.35); Value r_80344 = t181353; 
(void)({ const Value t181354 = self; ({ const Value t181355[] = {X_80340, d_80341}; invoke(t181354, NM(53), SITE(119516), t181355, uint32_t(2)); }); });
(void)({ const Value t181356 = self; ({ const Value t181357[] = {X_80340, d_80341, Value(0.0), add(y_80343, Value(0.35)), Value(0.05), get(G.C2_3308, NM(332), SITE(119517))}; invoke(t181356, NM(460), SITE(119518), t181357, uint32_t(6)); }); });
for (Walk t181358(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t181358.next();) { const Value t181359 = listOf(t181358.now()); Value a2_80345 = element(t181359, 0.0); Value b_80346 = element(t181359, 1.0); Value q2_80347 = element(t181359, 2.0);
(void)({ const Value t181360 = self; ({ const Value t181361[] = {listed({listed({add(X_80340, Value((num(a2_80345) * num(r_80344)))), y_80343, Value((num(d_80341) - 0.5))}), listed({add(X_80340, Value((num(b_80346) * num(r_80344)))), y_80343, Value((num(d_80341) - 0.5))}), listed({add(X_80340, Value((num(b_80346) * 0.06))), add(y_80343, Value(0.5)), d_80341}), listed({add(X_80340, Value((num(a2_80345) * 0.06))), add(y_80343, Value(0.5)), d_80341})}), ({ const Value t181362[] = {c2_80342, q2_80347}; call(G.dim6_3307, undefined, t181362, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181360, NM(644), SITE(119519), t181361, uint32_t(4)); }); });
}
return undefined;
}
// rope 103643
Value w13391(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value lime_80782 = c.fn->held_()[1]; const Value a2_80779 = c.fn->held_()[2]; const Value b_80780 = c.fn->held_()[3]; const Value g_80781 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5]; const Value bam_80783 = c.fn->held_()[6];  Value A3_80869 = c[0]; Value B12_80870 = c[1]; 
return f13376(A3_80869, B12_80870, 4.2, Value(function(w13392, "", 3, {K_80778, lime_80782, bam_80783}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// cart 103668
Value w13397(const Call& c) { (void)c;   Box* MAKE_80789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_80778 = c.fn->held_()[1]; const Value a2_80779 = c.fn->held_()[2]; const Value b_80780 = c.fn->held_()[3]; const Value g_80781 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5];  Value A3_80898 = c[0]; Value B12_80899 = c[1]; 
(void)({ const Value t182399 = MAKE_80789->v; ({ const Value t182400[] = {A3_80898, B12_80899}; invoke(t182399, NM(1656), SITE(119954), t182400, uint32_t(2)); }); });
(void)f13376(A3_80898, B12_80899, 13.0, Value(function(w13398, "", 3, {B12_80899, K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
return undefined;
}
// build 104015
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K_81040 = c[0]; Value X_81041 = c[1]; Value near13_81042 = c[2]; Value s2_81043 = c[3]; 
Value n3_81044 = get(K_81040, NM(115), SITE(120233));
(void)({ const Value t182901 = K_81040; ({ const Value t182902[] = {add(X_81041, Value(12.0)), Value(1.0)}; invoke(t182901, NM(53), SITE(120234), t182902, uint32_t(2)); }); });
(void)({ const double t182903 = (0.3 + (0.7 * num(near13_81042))); set(K_81040, NM(524), Value(t182903), SITE(120235)); t182903; });
(void)({ const Value t182904 = K_81040; ({ const Value t182905[] = {X_81041, add(X_81041, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t182904, NM(1689), SITE(120236), t182905, uint32_t(4)); }); });
(void)({ const double t182906 = 1.0; set(K_81040, NM(524), Value(t182906), SITE(120237)); t182906; });
if (((less(s2_81043, Value(0.0), 0) && (equal(n3_81044, Value(0.0)) || equal(n3_81044, Value(1.0)))) || (less(s2_81043, Value(0.0), 1) && equal(n3_81044, Value(1.0))))) {
{
(void)({ const Value t182907 = K_81040; ({ const Value t182908[] = {add(X_81041, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t182907, NM(626), SITE(120238), t182908, uint32_t(5)); }); });
if (equal(n3_81044, Value(0.0))) {
(void)({ const Value t182909 = K_81040; ({ const Value t182910[] = {add(X_81041, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t182909, NM(3114), SITE(120239), t182910, uint32_t(3)); }); });
}
}
} else {
{
Value x_81045 = X_81041;
if (equal(n3_81044, Value((less(s2_81043, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t182911 = K_81040; ({ const Value t182912[] = {add(x_81045, Value(6.0)), Value(7.0)}; invoke(t182911, NM(53), SITE(120240), t182912, uint32_t(2)); }); });
for (Walk t182913(listed({Value(0.4), Value(5.0), Value(9.6)})); t182913.next();) { Value a2_81046 = t182913.now();
(void)({ const Value t182914 = K_81040; ({ const Value t182915[] = {add(x_81045, a2_81046), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3308, NM(209), SITE(120241))}; invoke(t182914, NM(460), SITE(120242), t182915, uint32_t(6)); }); });
}
(void)({ const Value t182916 = K_81040; ({ const Value t182917[] = {Value((num(x_81045) - 0.8)), add(x_81045, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t182916, NM(418), SITE(120243), t182917, uint32_t(7)); }); });
(void)({ const Value t182918 = K_81040; ({ const Value t182919[] = {Value((num(x_81045) - 0.8)), add(x_81045, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t182920[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim6_3307, undefined, t182920, uint32_t(2)); })}; invoke(t182918, NM(418), SITE(120244), t182919, uint32_t(7)); }); });
(void)({ const Value t182921 = K_81040; ({ const Value t182922[] = {add(x_81045, Value(0.6)), add(x_81045, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t182921, NM(82), SITE(120245), t182922, uint32_t(7)); }); });
(void)({ const Value t182923 = K_81040; ({ const Value t182924[] = {add(x_81045, Value(0.6)), add(x_81045, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t182923, NM(341), SITE(120246), t182924, uint32_t(6)); }); });
{ double i_81047 = 0.0;
for (; (i_81047 < 6.0); (i_81047 = (i_81047 + 1.0))) {
{
(void)({ const Value t182926 = K_81040; ({ const Value t182927[] = {({ Value t182928 = add(x_81045, Value(1.2)); add(t182928, Value((i_81047 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3308, NM(1699), SITE(120247))}; invoke(t182926, NM(460), SITE(120248), t182927, uint32_t(6)); }); });
(void)({ const Value t182929 = K_81040; ({ const Value t182930[] = {({ Value t182931 = add(x_81045, Value(1.2)); add(t182931, Value((i_81047 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t182929, NM(1659), SITE(120249), t182930, uint32_t(4)); }); });
}
} }
{ double i_81048 = 0.0;
for (; (i_81048 < 12.0); (i_81048 = (i_81048 + 1.0))) {
(void)({ const Value t182933 = K_81040; ({ const Value t182934[] = {({ Value t182935 = add(x_81045, Value(1.0)); add(t182935, Value((i_81048 * 0.7))); }), ({ Value t182936 = add(x_81045, Value(1.16)); add(t182936, Value((i_81048 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t182937 = K_81040; ({ const Value t182938[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t182937, NM(919), SITE(120250), t182938, uint32_t(1)); }); })}; invoke(t182933, NM(341), SITE(120251), t182934, uint32_t(6)); }); });
} }
(void)({ const Value t182939 = K_81040; ({ const Value t182940[] = {add(x_81045, Value(0.6)), add(x_81045, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3308, NM(621), SITE(120252))}; invoke(t182939, NM(341), SITE(120253), t182940, uint32_t(6)); }); });
(void)({ const Value t182941 = K_81040; ({ const Value t182942[] = {add(x_81045, Value(0.2)), add(x_81045, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3308, NM(257), SITE(120254)), Value(2.0)}; invoke(t182941, NM(341), SITE(120255), t182942, uint32_t(7)); }); });
(void)({ const Value t182943 = get(K_81040, NM(258), SITE(120256)); ({ const Value t182944[] = {made(SHAPE(1942), {add(x_81045, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t182943, NM(2), SITE(120257), t182944, uint32_t(1)); }); });
(void)(x_81045 = add(x_81045, Value(13.0)));
}
}
if (equal(n3_81044, Value((less(s2_81043, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t182945 = K_81040; ({ const Value t182946[] = {add(x_81045, Value(3.0)), Value(10.0)}; invoke(t182945, NM(53), SITE(120258), t182946, uint32_t(2)); }); });
for (Walk t182947(listed({Value(0.0), Value(2.6)})); t182947.next();) { Value a2_81049 = t182947.now();
for (Walk t182948(listed({Value(10.0), Value(12.4)})); t182948.next();) { Value d_81050 = t182948.now();
{
(void)({ const Value t182949 = K_81040; ({ const Value t182950[] = {Value((num(add(add(x_81045, Value(1.6)), a2_81049)) - 0.08)), Value(0.0), d_81050, ({ Value t182951 = add(x_81045, Value(1.8)); add(t182951, Value((num(a2_81049) * 0.8))); }), Value(2.6), d_81050, Value(0.1), get(G.C2_3308, NM(332), SITE(120259))}; invoke(t182949, NM(576), SITE(120260), t182950, uint32_t(8)); }); });
(void)({ const Value t182952 = K_81040; ({ const Value t182953[] = {add(add(x_81045, Value(1.7)), a2_81049), d_81050, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3308, NM(332), SITE(120261))}; invoke(t182952, NM(460), SITE(120262), t182953, uint32_t(6)); }); });
}
}
}
(void)({ const Value t182954 = K_81040; ({ const Value t182955[] = {add(x_81045, Value(1.2)), add(x_81045, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3308, NM(332), SITE(120263))}; invoke(t182954, NM(82), SITE(120264), t182955, uint32_t(7)); }); });
(void)({ const Value t182956 = K_81040; ({ const Value t182957[] = {add(x_81045, Value(1.7)), add(x_81045, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t182956, NM(82), SITE(120265), t182957, uint32_t(7)); }); });
(void)({ const Value t182958 = K_81040; ({ const Value t182959[] = {add(x_81045, Value(2.1)), add(x_81045, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3308, NM(266), SITE(120266))}; invoke(t182958, NM(341), SITE(120267), t182959, uint32_t(6)); }); });
(void)({ const Value t182960 = K_81040; ({ const Value t182961[] = {add(x_81045, Value(1.2)), add(x_81045, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t182960, NM(418), SITE(120268), t182961, uint32_t(7)); }); });
(void)({ const Value t182962 = K_81040; ({ const Value t182963[] = {add(x_81045, Value(4.9)), Value(2.6), Value(9.6), add(x_81045, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3308, NM(332), SITE(120269))}; invoke(t182962, NM(576), SITE(120270), t182963, uint32_t(8)); }); });
(void)(x_81045 = add(x_81045, Value(9.0)));
}
}
while (({ Value t182964 = x_81045; less(t182964, add(X_81041, Value(24.0)), 0); })) {
{
Value q2_81051 = ({ const Value t182965 = K_81040; invoke(t182965, NM(126), SITE(120271), nullptr, uint32_t(0)); });
if (({ Value t182967 = ({ const Value t182966 = K_81040; invoke(t182966, NM(126), SITE(120272), nullptr, uint32_t(0)); }); less(t182967, Value((0.35 + (0.65 * num(near13_81042)))), 1); })) {
{
(void)(x_81045 = add(x_81045, Value(6.0)));
continue;
}
}
if (less(q2_81051, Value(0.3), 0)) {
{
(void)({ const Value t182968 = K_81040; ({ const Value t182969[] = {add(x_81045, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t182970 = K_81040; invoke(t182970, NM(126), SITE(120273), nullptr, uint32_t(0)); }))))), ({ const Value t182971 = K_81040; ({ const Value t182972[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t182971, NM(919), SITE(120274), t182972, uint32_t(1)); }); })}; invoke(t182968, NM(1693), SITE(120275), t182969, uint32_t(3)); }); });
(void)({ const Value t182973 = K_81040; ({ const Value t182974[] = {add(x_81045, Value(0.7)), Value(6.0)}; invoke(t182973, NM(3111), SITE(120276), t182974, uint32_t(2)); }); });
(void)({ const Value t182975 = K_81040; ({ const Value t182976[] = {add(x_81045, Value(2.0)), Value(6.0)}; invoke(t182975, NM(3111), SITE(120277), t182976, uint32_t(2)); }); });
(void)(x_81045 = add(x_81045, Value(3.6)));
}
} else {
if (less(q2_81051, Value(0.5), 0)) {
{
(void)({ const Value t182977 = K_81040; ({ const Value t182978[] = {x_81045, Value(8.0), ({ const Value t182979 = K_81040; ({ const Value t182980[] = {G.CARS2_3311}; invoke(t182979, NM(919), SITE(120278), t182980, uint32_t(1)); }); }), Value(3.0)}; invoke(t182977, NM(1698), SITE(120279), t182978, uint32_t(4)); }); });
(void)(x_81045 = add(x_81045, Value(6.0)));
}
} else {
if (less(q2_81051, Value(0.68), 0)) {
{
(void)({ const Value t182981 = K_81040; ({ const Value t182982[] = {x_81045, Value(5.4), ({ const Value t182983 = K_81040; ({ const Value t182984[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t182983, NM(919), SITE(120280), t182984, uint32_t(1)); }); })}; invoke(t182981, NM(1690), SITE(120281), t182982, uint32_t(3)); }); });
(void)(x_81045 = add(x_81045, Value(7.0)));
}
} else {
if (less(q2_81051, Value(0.84), 0)) {
{
(void)({ const Value t182985 = K_81040; ({ const Value t182986[] = {x_81045, Value(9.0), ({ const Value t182987 = K_81040; ({ const Value t182988[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t182987, NM(919), SITE(120282), t182988, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t182985, NM(1694), SITE(120283), t182986, uint32_t(5)); }); });
(void)({ const Value t182989 = K_81040; ({ const Value t182990[] = {x_81045, Value(9.0)}; invoke(t182989, NM(53), SITE(120284), t182990, uint32_t(2)); }); });
(void)({ const Value t182991 = K_81040; ({ const Value t182992[] = {add(x_81045, Value(0.4)), add(x_81045, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t182991, NM(82), SITE(120285), t182992, uint32_t(7)); }); });
(void)(x_81045 = add(x_81045, Value(6.0)));
}
} else {
{
(void)({ const Value t182993 = K_81040; ({ const Value t182994[] = {x_81045, Value(6.0), Value(3.4), ({ const Value t182995 = K_81040; ({ const Value t182996[] = {G.TENTS_3309}; invoke(t182995, NM(919), SITE(120286), t182996, uint32_t(1)); }); })}; invoke(t182993, NM(1695), SITE(120287), t182994, uint32_t(4)); }); });
(void)({ const Value t182997 = K_81040; ({ const Value t182998[] = {add(x_81045, Value(0.8)), Value(7.0)}; invoke(t182997, NM(3111), SITE(120288), t182998, uint32_t(2)); }); });
(void)({ const Value t182999 = K_81040; ({ const Value t183000[] = {add(x_81045, Value(1.9)), Value(7.0)}; invoke(t182999, NM(3111), SITE(120289), t183000, uint32_t(2)); }); });
(void)(x_81045 = add(x_81045, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_81052 = 0.0;
for (; (i_81052 < 2.0); (i_81052 = (i_81052 + 1.0))) {
if (less(({ const Value t183002 = K_81040; invoke(t183002, NM(126), SITE(120290), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t183003 = K_81040; ({ const Value t183004[] = {({ Value t183006 = add(X_81041, Value(4.0)); add(t183006, Value((22.0 * num(({ const Value t183005 = K_81040; invoke(t183005, NM(126), SITE(120291), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t183007 = K_81040; invoke(t183007, NM(126), SITE(120292), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t183008 = K_81040; invoke(t183008, NM(126), SITE(120293), nullptr, uint32_t(0)); })))))}; invoke(t183003, NM(3115), SITE(120294), t183004, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_81044), 2.0) == 0.0)) {
(void)({ const Value t183009 = K_81040; ({ const Value t183010[] = {Value((num(X_81041) - 2.5)), Value(1.4), Value(9.0)}; invoke(t183009, NM(894), SITE(120295), t183010, uint32_t(3)); }); });
}
return undefined;
}
// function 104262
Value w13437(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value lime_81075 = c.fn->held_()[1];  Value a2_81128 = c[0]; 
(void)({ const Value t183417 = K_81069; ({ const Value t183418[] = {add(a2_81128, Value(1.0)), Value(3.6)}; invoke(t183417, NM(53), SITE(120480), t183418, uint32_t(2)); }); });
(void)({ const Value t183419 = K_81069; ({ const Value t183420[] = {a2_81128, add(a2_81128, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t183421[] = {lime_81075, Value(0.92)}; call(G.dim6_3307, undefined, t183421, uint32_t(2)); })}; invoke(t183419, NM(82), SITE(120481), t183420, uint32_t(7)); }); });
for (Walk t183422(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t183422.next();) { const Value t183423 = listOf(t183422.now()); Value f3_81129 = element(t183423, 0.0); Value e_81130 = element(t183423, 1.0);
(void)({ const Value t183424 = K_81069; ({ const Value t183425[] = {add(a2_81128, f3_81129), e_81130, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3308, NM(621), SITE(120482))}; invoke(t183424, NM(460), SITE(120483), t183425, uint32_t(6)); }); });
}
(void)({ const Value t183426 = K_81069; ({ const Value t183427[] = {add(a2_81128, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t183426, NM(1659), SITE(120484), t183427, uint32_t(5)); }); });
(void)({ const Value t183428 = K_81069; ({ const Value t183429[] = {add(a2_81128, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t183428, NM(1659), SITE(120485), t183429, uint32_t(5)); }); });
(void)({ const Value t183430 = K_81069; ({ const Value t183431[] = {add(a2_81128, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t183430, NM(1748), SITE(120486), t183431, uint32_t(4)); }); });
return undefined;
}
// function 104270
Value w13438(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0];  Value a2_81131 = c[0]; 
(void)({ const Value t183432 = K_81069; ({ const Value t183433[] = {add(a2_81131, Value(4.0)), Value(3.8), ({ const Value t183434 = K_81069; ({ const Value t183435[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183434, NM(919), SITE(120487), t183435, uint32_t(1)); }); })}; invoke(t183432, NM(2681), SITE(120488), t183433, uint32_t(3)); }); });
(void)({ const Value t183436 = K_81069; ({ const Value t183437[] = {Value((num(a2_81131) - 0.1)), add(a2_81131, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3308, NM(621), SITE(120489))}; invoke(t183436, NM(82), SITE(120490), t183437, uint32_t(7)); }); });
(void)({ const Value t183438 = K_81069; ({ const Value t183439[] = {listed({add(a2_81131, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t183438, NM(1432), SITE(120491), t183439, uint32_t(3)); }); });
{ double i_81132 = 0.0;
for (; (i_81132 < 5.0); (i_81132 = (i_81132 + 1.0))) {
(void)({ const Value t183441 = K_81069; ({ const Value t183442[] = {({ Value t183443 = add(a2_81131, Value(0.3)); add(t183443, Value((i_81132 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t183441, NM(1659), SITE(120492), t183442, uint32_t(4)); }); });
} }
(void)({ const Value t183444 = K_81069; ({ const Value t183445[] = {add(a2_81131, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t183444, NM(1659), SITE(120493), t183445, uint32_t(4)); }); });
return undefined;
}
// alps 105469
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81334 = c[0]; 
return (truthy(get(R3_81334, NM(1510), SITE(120779))) ? ({ const Value t183879[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_3368, undefined, t183879, uint32_t(3)); }) : null);
}
// function 106230
Value w13625(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_82021 = c.fn->held_()[0]; const Value S110_82022 = c.fn->held_()[1]; const Value F6_82014 = c.fn->held_()[2]; const Value r0_82029 = c.fn->held_()[3]; const Value L3_82013 = c.fn->held_()[4]; const Value pt_82015 = c.fn->held_()[5]; const double l0_82028 = num(c.fn->held_()[6]); const double H6_82025 = num(c.fn->held_()[7]); const Value fine_82019 = c.fn->held_()[8]; const Value sc_82012 = c.fn->held_()[9]; const Value at14_82030 = c.fn->held_()[10]; const bool glass3_82027 = truthy(c.fn->held_()[11]); const Value q2_82011 = c.fn->held_()[12];  Value g_82078 = c[0]; Value n3_82079 = c[1]; 
if ((less(g_82078, S03_82021, 0) || less(g_82078, S110_82022, 3))) {
return undefined;
}
Value f3_82080 = ({ const Value t185118[] = {Value((num(g_82078) - 0.6))}; call(F6_82014, undefined, t185118, uint32_t(1)); }); Value e_82081 = ({ const Value t185119[] = {add(g_82078, Value(0.6))}; call(F6_82014, undefined, t185119, uint32_t(1)); }); double jl_82082 = (-7.7); Value jr_82083 = add(get(f3_82080, NM(1678), SITE(121556)), Value(0.7)); double G16_82084 = 5.6; Value c2_82085 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_82086 = f13611(f3_82080);
for (Walk t185120(listed({listed({f3_82080, Value(1.0)}), listed({e_82081, Value(0.94)})})); t185120.next();) { const Value t185121 = listOf(t185120.now()); Value p_82088 = element(t185121, 0.0); Value s2_82089 = element(t185121, 1.0);
{

(void)f13626(Value(l0_82028), Value(jl_82082), 0.0, H6_82025, c2_82085, L3_82013, pt_82015, p_82088, s2_82089);
(void)f13626(jr_82083, rr2_82086, 0.0, H6_82025, c2_82085, L3_82013, pt_82015, p_82088, s2_82089);
(void)f13626(Value(jl_82082), jr_82083, G16_82084, H6_82025, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_82013, pt_82015, p_82088, s2_82089);
}
}
for (Walk t185122(listed({listed({Value(jl_82082), Value(0.0), Value(jl_82082), Value(G16_82084), Value(0.7)}), listed({jr_82083, Value(0.0), jr_82083, Value(G16_82084), Value(0.62)}), listed({Value(jl_82082), Value(G16_82084), jr_82083, Value(G16_82084), Value(0.42)})})); t185122.next();) { const Value t185123 = listOf(t185122.now()); Value x02_82096 = element(t185123, 0.0); Value y02_82097 = element(t185123, 1.0); Value x12_82098 = element(t185123, 2.0); Value y12_82099 = element(t185123, 3.0); Value s2_82100 = element(t185123, 4.0);
(void)({ const Value t185124 = L3_82013; ({ const Value t185125[] = {({ const Value t185126[] = {f3_82080, x02_82096, y02_82097}; call(pt_82015, undefined, t185126, uint32_t(3)); }), ({ const Value t185127[] = {e_82081, x02_82096, y02_82097}; call(pt_82015, undefined, t185127, uint32_t(3)); }), ({ const Value t185128[] = {e_82081, x12_82098, y12_82099}; call(pt_82015, undefined, t185128, uint32_t(3)); }), ({ const Value t185129[] = {f3_82080, x12_82098, y12_82099}; call(pt_82015, undefined, t185129, uint32_t(3)); }), ({ const Value t185130[] = {c2_82085, s2_82100}; call(G.dim7_3384, undefined, t185130, uint32_t(2)); }), Value(18.0)}; invoke(t185124, NM(1626), SITE(121557), t185125, uint32_t(6)); }); });
}

(void)f13627((-0.9), 0.9, jl_82082, jr_82083, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_82014, g_82078, L3_82013, pt_82015);
(void)f13627((-0.33), 0.33, jl_82082, jr_82083, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_82014, g_82078, L3_82013, pt_82015);
if (truthy(fine_82019)) {
{
{ double x_82109 = jl_82082;
for (; ({ double t185132 = x_82109; (t185132 < (num(jr_82083) - 0.3)); }); (void)(x_82109 = (x_82109 + 1.2))) {
{
(void)({ double t185133 = x_82109; double t185134 = Jmin(num(jr_82083), (x_82109 + 0.6)); f13627((-0.9), (-0.5), t185133, Value(t185134), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_82014, g_82078, L3_82013, pt_82015); });
(void)({ double t185135 = Jmin(num(jr_82083), (x_82109 + 0.6)); double t185136 = Jmin(num(jr_82083), (x_82109 + 1.2)); f13627(0.5, 0.9, t185135, Value(t185136), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_82014, g_82078, L3_82013, pt_82015); });
}
} }
}
}
(void)({ const Value t185137 = sc_82012; ({ const Value t185138[] = {L3_82013, ({ const Value t185139[] = {Value((num(g_82078) - 0.98))}; call(F6_82014, undefined, t185139, uint32_t(1)); }), at14_82030, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t185137, NM(882), SITE(121558), t185138, uint32_t(10)); }); });
(void)({ const Value t185140 = sc_82012; ({ const Value t185141[] = {L3_82013, ({ const Value t185142[] = {Value((num(g_82078) - 0.9))}; call(F6_82014, undefined, t185142, uint32_t(1)); }), at14_82030, Value((num(jr_82083) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t185140, NM(882), SITE(121559), t185141, uint32_t(10)); }); });
if (glass3_82027) {
{
double h1_82110 = 9.9; double lo_82111 = (-8.85); Value ro_82112 = add(get(f3_82080, NM(1678), SITE(121560)), Value(1.85)); Value p_82113 = ({ const Value t185143[] = {Value((num(g_82078) - 1.5))}; call(F6_82014, undefined, t185143, uint32_t(1)); }); Value r_82114 = ({ const Value t185144[] = {add(g_82078, Value(1.5))}; call(F6_82014, undefined, t185144, uint32_t(1)); }); Value W8_82115 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t185145(listed({p_82113, r_82114})); t185145.next();) { Value m3_82120 = t185145.now();
{
(void)({ Value t185146 = listed({m3_82120, Value(lo_82111), Value(7.6)}); f13628(t185146, listed({m3_82120, ro_82112}), W8_82115, L3_82013, pt_82015, h1_82110); });
(void)({ const Value t185147 = L3_82013; ({ const Value t185148[] = {({ const Value t185149[] = {m3_82120, Value(lo_82111), Value((-1.6))}; call(pt_82015, undefined, t185149, uint32_t(3)); }), ({ const Value t185150[] = {m3_82120, Value((lo_82111 + 0.32)), Value((-1.6))}; call(pt_82015, undefined, t185150, uint32_t(3)); }), ({ const Value t185151[] = {m3_82120, Value((lo_82111 + 0.32)), Value(7.7)}; call(pt_82015, undefined, t185151, uint32_t(3)); }), ({ const Value t185152[] = {m3_82120, Value(lo_82111), Value(7.7)}; call(pt_82015, undefined, t185152, uint32_t(3)); }), W8_82115, Value(3.0)}; invoke(t185147, NM(1626), SITE(121561), t185148, uint32_t(6)); }); });
(void)({ const Value t185153 = L3_82013; ({ const Value t185154[] = {({ const Value t185155[] = {m3_82120, Value((num(ro_82112) - 0.32)), Value((-1.6))}; call(pt_82015, undefined, t185155, uint32_t(3)); }), ({ const Value t185156[] = {m3_82120, ro_82112, Value((-1.6))}; call(pt_82015, undefined, t185156, uint32_t(3)); }), ({ const Value t185157[] = {m3_82120, ro_82112, Value(7.7)}; call(pt_82015, undefined, t185157, uint32_t(3)); }), ({ const Value t185158[] = {m3_82120, Value((num(ro_82112) - 0.32)), Value(7.7)}; call(pt_82015, undefined, t185158, uint32_t(3)); }), W8_82115, Value(3.0)}; invoke(t185153, NM(1626), SITE(121562), t185154, uint32_t(6)); }); });
}
}
(void)({ Value t185160 = listed({p_82113, Value(lo_82111), Value((-1.6))}); Value t185161 = listed({r_82114, Value(lo_82111)}); f13628(t185160, t185161, ({ const Value t185159[] = {W8_82115, Value(0.84)}; call(G.dim7_3384, undefined, t185159, uint32_t(2)); }), L3_82013, pt_82015, h1_82110); });
(void)({ Value t185163 = listed({p_82113, ro_82112, Value((-1.6))}); Value t185164 = listed({r_82114, ro_82112}); f13628(t185163, t185164, ({ const Value t185162[] = {W8_82115, Value(0.74)}; call(G.dim7_3384, undefined, t185162, uint32_t(2)); }), L3_82013, pt_82015, h1_82110); });
(void)({ const Value t185165 = L3_82013; ({ const Value t185166[] = {({ const Value t185167[] = {p_82113, Value(lo_82111), Value(h1_82110)}; call(pt_82015, undefined, t185167, uint32_t(3)); }), ({ const Value t185168[] = {p_82113, ro_82112, Value(h1_82110)}; call(pt_82015, undefined, t185168, uint32_t(3)); }), ({ const Value t185169[] = {r_82114, ro_82112, Value(h1_82110)}; call(pt_82015, undefined, t185169, uint32_t(3)); }), ({ const Value t185170[] = {r_82114, Value(lo_82111), Value(h1_82110)}; call(pt_82015, undefined, t185170, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t185165, NM(1626), SITE(121563), t185166, uint32_t(6)); }); });
for (Walk t185171(listed({p_82113, r_82114})); t185171.next();) { Value m3_82121 = t185171.now();
{
Value m22_82122 = ({ const Value t185172[] = {({ Value t185173 = get(m3_82121, NM(77), SITE(121564)); add(t185173, Value((equal(m3_82121, p_82113) ? (-0.03) : 0.03))); })}; call(F6_82014, undefined, t185172, uint32_t(1)); });
(void)({ const Value t185174 = L3_82013; ({ const Value t185175[] = {({ const Value t185176[] = {m22_82122, Value(lo_82111), Value(7.95)}; call(pt_82015, undefined, t185176, uint32_t(3)); }), ({ const Value t185177[] = {m22_82122, ro_82112, Value(7.95)}; call(pt_82015, undefined, t185177, uint32_t(3)); }), ({ const Value t185178[] = {m22_82122, ro_82112, Value(8.25)}; call(pt_82015, undefined, t185178, uint32_t(3)); }), ({ const Value t185179[] = {m22_82122, Value(lo_82111), Value(8.25)}; call(pt_82015, undefined, t185179, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t185174, NM(1626), SITE(121565), t185175, uint32_t(6)); }); });
}
}
if ((({ Value t185180 = get(q2_82011, NM(84), SITE(121566)); equal(t185180, Value((truthy(n3_82079) ? (-1.0) : 1.0))); }) && (equal(n3_82079, Value(0.0)) || equal(n3_82079, Value((num(lengthOf(get(q2_82011, NM(1585), SITE(121567)), SITE(121568))) - 1.0)))))) {
{
Value s2_82123 = (truthy(n3_82079) ? r_82114 : p_82113);
(void)({ const Value t185181 = sc_82012; ({ const Value t185182[] = {L3_82013, s2_82123, at14_82030, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82110), Value(3.0)}; invoke(t185181, NM(882), SITE(121569), t185182, uint32_t(10)); }); });
(void)({ const Value t185183 = sc_82012; ({ const Value t185184[] = {L3_82013, s2_82123, at14_82030, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82110), Value(3.0)}; invoke(t185183, NM(882), SITE(121570), t185184, uint32_t(10)); }); });
(void)({ const Value t185185 = L3_82013; ({ const Value t185186[] = {({ const Value t185187[] = {s2_82123, Value((-5.8)), Value(10.2)}; call(pt_82015, undefined, t185187, uint32_t(3)); }), ({ const Value t185188[] = {s2_82123, Value(0.6), Value(10.2)}; call(pt_82015, undefined, t185188, uint32_t(3)); }), ({ const Value t185189[] = {s2_82123, Value(0.6), Value(11.25)}; call(pt_82015, undefined, t185189, uint32_t(3)); }), ({ const Value t185190[] = {s2_82123, Value((-5.8)), Value(11.25)}; call(pt_82015, undefined, t185190, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t185185, NM(1626), SITE(121571), t185186, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 106388
Value w13662(const Call& c) { (void)c;     Value v_82316 = c[0]; 
return Value((num(v_82316) / 255.0));
}
// function 106556
Value w13735(const Call& c) { (void)c;   const Value o_82601 = c.fn->held_()[0];  Value f3_82614 = c[0]; 
return add(({ const Value t185795[] = {f3_82614}; call(o_82601, undefined, t185795, uint32_t(1)); }), Value(3.4));
}
// function 106701
Value w13753(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82694 = c.fn->held_()[0]; const Value D9_82688 = c.fn->held_()[1]; const Value side7_82693 = c.fn->held_()[2];  Value what_82695 = c[0]; Value e_82696 = c[1]; 
if (truthy(({ const Value t185964 = ({ const bool t185963 = !equal(what_82695, TX(2108)); t185963 ? Value(t185963) : get(e_82696, NM(764), SITE(122193)); }); truthy(t185964) ? t185964 : Value(less(get(e_82696, NM(108), SITE(122194)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_82697 = ({ const Value t185965 = Q2_82694; ({ const Value t185966[] = {get(e_82696, NM(83), SITE(122195))}; invoke(t185965, NM(77), SITE(122196), t185966, uint32_t(1)); }); }); double k_82698 = std::floor((num(s2_82697) / G.CHUNK_3381));
Value d_82699 = ({ const Value t185967 = D9_82688; ({ const Value t185968[] = {get(e_82696, NM(193), SITE(122197))}; invoke(t185967, NM(176), SITE(122198), t185968, uint32_t(1)); }); });
if (!truthy(d_82699)) {
(void)({ const Value t185969 = D9_82688; ({ const Value t185970[] = {get(e_82696, NM(193), SITE(122199)), (d_82699 = made(SHAPE(1983), {get(e_82696, NM(193), SITE(122200)), get(e_82696, NM(4), SITE(122201)), get(e_82696, NM(1054), SITE(122202)), get(e_82696, NM(624), SITE(122203)), get(e_82696, NM(108), SITE(122204)), get(e_82696, NM(267), SITE(122205)), element(({ const Value t185971 = get(e_82696, NM(193), SITE(122206)); ({ const Value t185972[] = {TX(488)}; invoke(t185971, NM(20), SITE(122207), t185972, uint32_t(1)); }); }), 0.0)}))}; invoke(t185969, NM(179), SITE(122208), t185970, uint32_t(2)); }); });
}
(void)({ Value t185975 = d_82699; ({ const double t185974 = ({ Value t185973 = get(d_82699, NM(108), SITE(122209)); Jmin(num(t185973), num(get(e_82696, NM(108), SITE(122210)))); }); set(t185975, NM(108), Value(t185974), SITE(122211)); t185974; }); });
Value l_82700 = ({ const Value t185976 = get(self, NM(909), SITE(122212)); ({ const Value t185977[] = {Value(k_82698)}; invoke(t185976, NM(176), SITE(122213), t185977, uint32_t(1)); }); });
if (!truthy(l_82700)) {
(void)({ const Value t185978 = get(self, NM(909), SITE(122214)); ({ const Value t185979[] = {Value(k_82698), (l_82700 = Value(array()))}; invoke(t185978, NM(179), SITE(122215), t185979, uint32_t(2)); }); });
}
(void)({ const Value t185980 = l_82700; ({ const Value t185981[] = {made(SHAPE(1984), {d_82699, s2_82697, get(e_82696, NM(108), SITE(122216)), get(e_82696, NM(182), SITE(122217)), side7_82693, get(e_82696, NM(985), SITE(122218))})}; invoke(t185980, NM(2), SITE(122219), t185981, uint32_t(1)); }); });
return undefined;
}
// function 106822
Value w13764(const Call& c) { (void)c;     Value a2_82768 = c[0]; Value b_82769 = c[1]; 
return Value(({ const double t186097 = ({ Value t186095 = get(b_82769, NM(200), SITE(122312)); (num(t186095) - num(get(a2_82768, NM(200), SITE(122313)))); }); truthy(t186097) ? t186097 : ({ Value t186096 = get(b_82769, NM(770), SITE(122314)); (num(t186096) - num(get(a2_82768, NM(770), SITE(122315)))); }); }));
}
// function 108064
Value w13839(const Call& c) { (void)c;     Value s2_83101 = c[0]; 
return Value((less(get(s2_83101, NM(4), SITE(122741)), Value(1.6), 1) && less(get(s2_83101, NM(182), SITE(122742)), Value(1.4), 1)));
}
// near 108366
Value w13858(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3519;
}
// one5 109101
Value w13896(const Call& c) { (void)c;     Value k_83268 = c[0]; Value wait_83269 = c[1]; Value v_83270 = c[2]; Value t186990 = c[3]; if (t186990.undef()) t186990 = Value(object()); Value o_83271 = t186990; 
return ({ Obj* t186991 = object(4); t186991->put(NM(135), k_83268); t186991->put(NM(856), wait_83269); t186991->put(NM(167), v_83270); copyInto(t186991, o_83271); Value{t186991}; });
}
// function 110839
Value w14013(const Call& c) { (void)c;   const Value sm_83765 = c.fn->held_()[0];  Value t_83806 = c[0]; 
return Value((less(sm_83765, add(get(t_83806, NM(77), SITE(124205)), Value(40.0)), 1) && less(sm_83765, Value((num(get(t_83806, NM(75), SITE(124206))) - 40.0)), 0)));
}
// RGN 111318
Value w14122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_84265 = c.fn->held_()[0];  Value X_84281 = c[0]; 
const Value t189186 = listOf(({ const Value t189184 = w_84265; ({ const Value t189185[] = {X_84281}; invoke(t189184, NM(400), SITE(124892), t189185, uint32_t(1)); }); })); Value a2_84282 = element(t189186, 0.0); Value b_84283 = element(t189186, 1.0); Value t_84284 = element(t189186, 2.0);
return ({ const Value t189187[] = {({ const Value t189188 = get(element(get(get(self, NM(78), SITE(124893)), NM(372), SITE(124894)), a2_84282), NM(219), SITE(124895)); truthy(t189188) ? t189188 : Value(0.0); }), ({ const Value t189189 = get(element(get(get(self, NM(78), SITE(124896)), NM(372), SITE(124897)), b_84283), NM(219), SITE(124898)); truthy(t189189) ? t189189 : Value(0.0); }), t_84284}; call(G.mix3_223, undefined, t189187, uint32_t(3)); });
}
// function 111340
Value w14129(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_84298 = c.fn->held_()[0]; const Value out10_84259 = c.fn->held_()[1]; const Value p_84299 = c.fn->held_()[2]; const Value side7_84285 = c.fn->held_()[3]; const Value lat2_84302 = c.fn->held_()[4]; const Value h4_84304 = c.fn->held_()[5]; const Value w_84265 = c.fn->held_()[6];  const Value t189194 = listOf(c[0]); Value a3_84327 = element(t189194, 0.0); Value b2_84328 = element(t189194, 1.0); 
return Value(({ double t189199 = std::fabs((num(({ const Value t189195 = self; ({ const Value t189196[] = {(truthy(b2_84328) ? ({ const Value t189197 = self; ({ const Value t189198[] = {add(X_84298, b2_84328), out10_84259}; invoke(t189197, NM(173), SITE(124913), t189198, uint32_t(2)); }); }) : p_84299), side7_84285, add(Value(std::fabs(num(lat2_84302))), a3_84327), add(X_84298, b2_84328)}; invoke(t189195, NM(1166), SITE(124914), t189196, uint32_t(4)); }); })) - num(h4_84304))); (t189199 > (equal(get(get(w_84265, NM(78), SITE(124915)), NM(49), SITE(124916)), TX(34)) ? 4.0 : 7.0)); }));
}
// function 111447
Value w14146(const Call& c) { Globals& G = *now_; (void)c;   const Value g_84472 = c.fn->held_()[0]; const Value ch2_84433 = c.fn->held_()[1];  Value e_84473 = c[0]; 
return Value(({ double t189483 = std::fabs(({ Value t189482 = get(e_84473, NM(77), SITE(125189)); (num(t189482) - f14144(g_84472, ch2_84433)); })); less(Value(t189483), add(get(G.STOP_674, NM(100), SITE(125190)), Value(30.0)), 0); }));
}
// function 111868
Value w14195(const Call& c) { (void)c;   const double k_84811 = num(c.fn->held_()[0]);  Value v_84812 = c[0]; 
return Value((num(v_84812) * k_84811));
}
// constructor 112160
Value w14233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85090 = c[0]; Value world_85091 = c[1]; 
(void)({ const Value t190769 = gl_85090; set(self, NM(312), t190769, SITE(126683)); t190769; });
(void)({ const Value t190770 = world_85091; set(self, NM(4), t190770, SITE(126684)); t190770; });
(void)({ const Value t190775 = ({ const Value t190773 = ({ const Value t190771 = global(NM(5), SITE(126685)); ({ const Value t190772[] = {TX(18)}; invoke(t190771, NM(39), SITE(126686), t190772, uint32_t(1)); }); }); ({ const Value t190774[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t190773, NM(41), SITE(126687), t190774, uint32_t(2)); }); }); set(self, NM(128), t190775, SITE(126688)); t190775; });
(void)({ const Value t190776 = Value(array()); set(self, NM(135), t190776, SITE(126689)); t190776; });
(void)({ const double t190777 = 0.0; set(self, NM(1999), Value(t190777), SITE(126690)); t190777; });
return self;
}
// back 114418
Value w14355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_85582 = c[0]; 
(void)({ const Value t192054 = P14_85582; ({ const Value t192055[] = {TX(8852), Value(2.6), TX(1424), Value(1.0)}; invoke(t192054, NM(1805), SITE(127617), t192055, uint32_t(4)); }); });
(void)({ const Value t192056 = P14_85582; ({ const Value t192057[] = {({ const Value t192058[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3630, undefined, t192058, uint32_t(7)); }), G.SKY3_3638, Value(0.28)}; invoke(t192056, NM(181), SITE(127618), t192057, uint32_t(3)); }); });
Value s2_85583 = ({ const Value t192059[] = {P14_85582, self}; call(G.drv_3640, undefined, t192059, uint32_t(2)); });
(void)({ const Value t192060[] = {P14_85582, ({ const Value t192061[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3628, undefined, t192061, uint32_t(4)); }), Value(function(w14356, "", 0, {P14_85582, s2_85583}, 2))}; call(G.inside9_3635, undefined, t192060, uint32_t(3)); });
for (Walk t192062(listed({Value(34.0)})); t192062.next();) { Value x_85584 = t192062.now();
{
(void)({ const Value t192063 = P14_85582; ({ const Value t192064[] = {glue({TX(1643), Value((num(x_85584) - 13.0)), TX(8853), Value((num(x_85584) - 13.0)), TX(8854), Value((num(x_85584) - 13.0)), TX(8855), Value((num(x_85584) - 6.0)), TX(8856), add(x_85584, Value(6.0)), TX(8857), add(x_85584, Value(13.0)), TX(8855), add(x_85584, Value(13.0)), TX(8858), add(x_85584, Value(13.0)), TX(8859)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t192063, NM(1805), SITE(127619), t192064, uint32_t(4)); }); });
(void)({ const Value t192065 = P14_85582; ({ const Value t192066[] = {({ const Value t192067[] = {Value((num(x_85584) - 9.0)), Value(88.0), add(x_85584, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3628, undefined, t192067, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t192065, NM(96), SITE(127620), t192066, uint32_t(3)); }); });
}
}
(void)({ const Value t192068 = P14_85582; ({ const Value t192069[] = {({ const Value t192070[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192070, uint32_t(7)); }), TX(2510)}; invoke(t192068, NM(181), SITE(127621), t192069, uint32_t(2)); }); });
(void)({ const Value t192071 = P14_85582; ({ const Value t192072[] = {({ const Value t192073[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3630, undefined, t192073, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192071, NM(236), SITE(127622), t192072, uint32_t(4)); }); });
(void)({ const Value t192074[] = {P14_85582, TX(8860)}; call(G.line5_3651, undefined, t192074, uint32_t(2)); });
(void)({ const Value t192075 = P14_85582; ({ const Value t192076[] = {TX(8861), Value(0.5), TX(2505), Value(0.7)}; invoke(t192075, NM(183), SITE(127623), t192076, uint32_t(4)); }); });
(void)({ const Value t192077[] = {P14_85582, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8862), Value(false), Value(5.0)}; call(G.lam_6673, undefined, t192077, uint32_t(5)); });
(void)({ const Value t192078 = P14_85582; ({ const Value t192079[] = {TX(1421), ({ const Value t192080[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3628, undefined, t192080, uint32_t(5)); })}; invoke(t192078, NM(257), SITE(127624), t192079, uint32_t(2)); }); });
(void)({ const Value t192081 = P14_85582; ({ const Value t192082[] = {({ const Value t192083[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192083, uint32_t(5)); }), TX(2510)}; invoke(t192081, NM(181), SITE(127625), t192082, uint32_t(2)); }); });
return undefined;
}
// livery 114460
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85586 = c[0]; Value s2_85587 = c[1]; Value t192094 = c[2]; if (t192094.undef()) t192094 = get(get(P14_85586, NM(112), SITE(127629)), NM(564), SITE(127630)); Value k_85588 = t192094; 
return ({ const Value t192095[] = {P14_85586, ({ const Value t192096[] = {s2_85587}; call(G.shell2_3633, undefined, t192096, uint32_t(1)); }), Value(function(w14359, "", 0, {k_85588, P14_85586}, 2))}; call(G.inside9_3635, undefined, t192095, uint32_t(3)); });
}
// nose 115083
Value w14406(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85723 = c[0]; 
(void)({ const Value t192747 = P14_85723; ({ const Value t192748[] = {({ const Value t192749[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t192749, uint32_t(7)); }), TX(1355), Value(0.25)}; invoke(t192747, NM(181), SITE(127812), t192748, uint32_t(3)); }); });
(void)({ Value t192750 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4585(P14_85723, t192750, TX(12), made(SHAPE(2054), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t192751 = P14_85723; ({ const Value t192752[] = {TX(8905), Value(2.6), TX(1424), Value(1.0)}; invoke(t192751, NM(183), SITE(127813), t192752, uint32_t(4)); }); });
(void)({ const Value t192753[] = {P14_85723, Value(201.0), Value(104.0)}; call(G.wipe2_3645, undefined, t192753, uint32_t(3)); });
(void)({ const Value t192754 = P14_85723; ({ const Value t192755[] = {TX(8906), Value(0.7), TX(2505), Value(0.7)}; invoke(t192754, NM(183), SITE(127814), t192755, uint32_t(4)); }); });
Value d_85724 = ({ const Value t192756[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3630, undefined, t192756, uint32_t(7)); });
(void)({ const Value t192757[] = {P14_85723, d_85724, Value(96.0), Value(128.0)}; call(G.hole2_3653, undefined, t192757, uint32_t(4)); });
(void)({ const Value t192758[] = {P14_85723, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2532), Value(0.7), Value(1.4)}; call(G.slats_3652, undefined, t192758, uint32_t(9)); });
(void)({ const Value t192759 = P14_85723; ({ const Value t192760[] = {d_85724, Value(1.6), TX(1423), Value(0.8)}; invoke(t192759, NM(183), SITE(127815), t192760, uint32_t(4)); }); });
for (Walk t192761(listed({Value(82.0), Value(102.0)})); t192761.next();) { Value x_85725 = t192761.now();
{
(void)({ const Value t192762 = P14_85723; ({ const Value t192763[] = {TX(180), ({ const Value t192764[] = {Value((num(x_85725) - 8.0)), Value(98.0), add(x_85725, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3628, undefined, t192764, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t192762, NM(257), SITE(127816), t192763, uint32_t(3)); }); });
(void)({ const Value t192765 = P14_85723; ({ const Value t192766[] = {({ const Value t192767[] = {Value((num(x_85725) - 8.0)), Value(98.0), add(x_85725, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3628, undefined, t192767, uint32_t(5)); }), Value(1.2), TX(1423), Value(1.0)}; invoke(t192765, NM(1805), SITE(127817), t192766, uint32_t(4)); }); });
}
}
(void)({ const Value t192768 = P14_85723; ({ const Value t192769[] = {TX(1857), ({ const Value t192770[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3628, undefined, t192770, uint32_t(5)); })}; invoke(t192768, NM(257), SITE(127818), t192769, uint32_t(2)); }); });
(void)({ const Value t192771 = P14_85723; ({ const Value t192772[] = {({ const Value t192773[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3628, undefined, t192773, uint32_t(5)); }), TX(2510)}; invoke(t192771, NM(96), SITE(127819), t192772, uint32_t(2)); }); });
(void)({ const Value t192774[] = {P14_85723, Value(48.0), Value(72.0), TX(1446), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_6676, undefined, t192774, uint32_t(7)); });
(void)({ const Value t192775 = P14_85723; ({ const Value t192776[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t192775, NM(573), SITE(127820), t192776, uint32_t(4)); }); });
for (Walk t192777(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t192777.next();) { Value x_85726 = t192777.now();
(void)({ const Value t192778 = P14_85723; ({ const Value t192779[] = {({ const Value t192780[] = {Value((num(x_85726) - 3.0)), Value(352.0), add(x_85726, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3628, undefined, t192780, uint32_t(5)); }), TX(1426)}; invoke(t192778, NM(181), SITE(127821), t192779, uint32_t(2)); }); });
}
(void)({ const Value t192781 = P14_85723; ({ const Value t192782[] = {({ const Value t192783[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3628, undefined, t192783, uint32_t(5)); }), TX(1426)}; invoke(t192781, NM(96), SITE(127822), t192782, uint32_t(2)); }); });
return undefined;
}
// nose 115740
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85825 = c[0]; 
Value v_85826 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4585(P14_85825, v_85826, TX(9), made(SHAPE(665), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t193580 = P14_85825; ({ const Value t193581[] = {TX(8950), Value(2.4), TX(1424), Value(1.0)}; invoke(t193580, NM(183), SITE(128045), t193581, uint32_t(4)); }); });
(void)({ const Value t193582[] = {P14_85825, Value(131.0), Value(108.0)}; call(G.wipe2_3645, undefined, t193582, uint32_t(3)); });
(void)({ const Value t193583 = P14_85825; ({ const Value t193584[] = {({ const Value t193585[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193585, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193583, NM(181), SITE(128046), t193584, uint32_t(2)); }); });
(void)({ const Value t193586 = P14_85825; ({ const Value t193587[] = {({ const Value t193588[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3628, undefined, t193588, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t193586, NM(181), SITE(128047), t193587, uint32_t(3)); }); });
for (Walk t193589(listed({Value(80.0), Value(102.0)})); t193589.next();) { Value x_85827 = t193589.now();
{
(void)({ const Value t193590 = P14_85825; ({ const Value t193591[] = {TX(180), ({ const Value t193592[] = {x_85827, Value(86.0), Value(8.6)}; call(G.ov_3629, undefined, t193592, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t193590, NM(257), SITE(128048), t193591, uint32_t(3)); }); });
(void)({ const Value t193593 = P14_85825; ({ const Value t193594[] = {({ const Value t193595[] = {x_85827, Value(86.0), Value(9.4)}; call(G.ov_3629, undefined, t193595, uint32_t(3)); }), Value(1.6), TX(1423), Value(0.9)}; invoke(t193593, NM(1805), SITE(128049), t193594, uint32_t(4)); }); });
}
}
(void)({ const Value t193596 = P14_85825; ({ const Value t193597[] = {TX(1857), ({ const Value t193598[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3628, undefined, t193598, uint32_t(5)); })}; invoke(t193596, NM(257), SITE(128050), t193597, uint32_t(2)); }); });
(void)({ const Value t193599 = P14_85825; ({ const Value t193600[] = {({ const Value t193601[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3628, undefined, t193601, uint32_t(5)); }), TX(1424), Value(0.1)}; invoke(t193599, NM(96), SITE(128051), t193600, uint32_t(3)); }); });
(void)({ const Value t193602[] = {P14_85825, ({ const Value t193603[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3628, undefined, t193603, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3653, undefined, t193602, uint32_t(4)); });
(void)({ const Value t193604[] = {P14_85825, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3652, undefined, t193604, uint32_t(6)); });
(void)({ const Value t193605[] = {P14_85825, Value(38.0), Value(62.0), TX(2510), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_6676, undefined, t193605, uint32_t(7)); });
(void)({ const Value t193606 = P14_85825; ({ const Value t193607[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t193606, NM(573), SITE(128052), t193607, uint32_t(4)); }); });
(void)({ const Value t193608 = P14_85825; ({ const Value t193609[] = {({ const Value t193610[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3628, undefined, t193610, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193608, NM(181), SITE(128053), t193609, uint32_t(2)); }); });
(void)({ const Value t193611 = P14_85825; ({ const Value t193612[] = {({ const Value t193613[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3628, undefined, t193613, uint32_t(5)); }), TX(1426)}; invoke(t193611, NM(96), SITE(128054), t193612, uint32_t(2)); }); });
return undefined;
}
// back 116791
Value w14535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85999 = c[0]; 
(void)({ const Value t194527 = P14_85999; ({ const Value t194528[] = {({ const Value t194529[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov_3629, undefined, t194529, uint32_t(4)); }), Value(1.0), TX(2505), Value(0.5)}; invoke(t194527, NM(183), SITE(128318), t194528, uint32_t(4)); }); });
(void)({ const Value t194530 = P14_85999; ({ const Value t194531[] = {({ const Value t194532[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov_3629, undefined, t194532, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t194530, NM(181), SITE(128319), t194531, uint32_t(2)); }); });
Value f3_86000 = ({ const Value t194533[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_3627, undefined, t194533, uint32_t(4)); });
(void)({ const Value t194534 = P14_85999; ({ const Value t194535[] = {f3_86000, TX(2532)}; invoke(t194534, NM(181), SITE(128320), t194535, uint32_t(2)); }); });
(void)({ const Value t194536 = P14_85999; ({ const Value t194537[] = {f3_86000, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t194536, NM(236), SITE(128321), t194537, uint32_t(4)); }); });
(void)({ const Value t194538 = P14_85999; ({ const Value t194539[] = {f3_86000, Value(0.8), TX(1424), Value(0.7)}; invoke(t194538, NM(183), SITE(128322), t194539, uint32_t(4)); }); });
(void)({ const Value t194540 = P14_85999; ({ const Value t194541[] = {({ const Value t194542[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx_3628, undefined, t194542, uint32_t(5)); }), TX(2531)}; invoke(t194540, NM(181), SITE(128323), t194541, uint32_t(2)); }); });
(void)({ const Value t194543 = P14_85999; ({ const Value t194544[] = {TX(9006), Value(6.0), TX(2562), Value(1.0)}; invoke(t194543, NM(1805), SITE(128324), t194544, uint32_t(4)); }); });
(void)({ const Value t194545 = P14_85999; ({ const Value t194546[] = {TX(9006), Value(0.8), TX(1424), Value(0.5)}; invoke(t194545, NM(1805), SITE(128325), t194546, uint32_t(4)); }); });
(void)({ const Value t194547 = P14_85999; ({ const Value t194548[] = {TX(9007), Value(4.0), TX(2562), Value(1.0)}; invoke(t194547, NM(1805), SITE(128326), t194548, uint32_t(4)); }); });
Value g_86001 = ({ const Value t194549[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_3627, undefined, t194549, uint32_t(4)); });
(void)({ const Value t194550 = P14_85999; ({ const Value t194551[] = {g_86001, TX(2531)}; invoke(t194550, NM(181), SITE(128327), t194551, uint32_t(2)); }); });
(void)({ const Value t194552 = P14_85999; ({ const Value t194553[] = {g_86001, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t194552, NM(236), SITE(128328), t194553, uint32_t(4)); }); });
(void)({ const Value t194554 = P14_85999; ({ const Value t194555[] = {g_86001, Value(0.8), TX(1424), Value(0.7)}; invoke(t194554, NM(183), SITE(128329), t194555, uint32_t(4)); }); });
Value h4_86002 = ({ const Value t194556[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_3627, undefined, t194556, uint32_t(4)); });
(void)({ const Value t194557 = P14_85999; ({ const Value t194558[] = {h4_86002, TX(2532)}; invoke(t194557, NM(181), SITE(128330), t194558, uint32_t(2)); }); });
(void)({ const Value t194559 = P14_85999; ({ const Value t194560[] = {h4_86002, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194559, NM(236), SITE(128331), t194560, uint32_t(4)); }); });
(void)({ const Value t194561 = P14_85999; ({ const Value t194562[] = {h4_86002, Value(0.8), TX(1424), Value(0.7)}; invoke(t194561, NM(183), SITE(128332), t194562, uint32_t(4)); }); });
(void)({ const Value t194563[] = {P14_85999, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2531)}; call(G.rungs_3672, undefined, t194563, uint32_t(7)); });
(void)f4602(P14_85999, 98.0, made(SHAPE(2067), {TX(2529), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// regolith 118396
Value w14651(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86323 = c[0]; Value w_86324 = c[1]; Value y_86325 = c[2]; Value h4_86326 = c[3]; 
Value d_86327 = glue({TX(1643), Value((-num(w_86324))), TX(1), y_86325, TX(2526), Value(((-num(w_86324)) * 0.8)), TX(1), add(y_86325, Value((num(h4_86326) * 0.62))), TX(197), Value(((-num(w_86324)) * 0.42)), TX(1), add(y_86325, Value((num(h4_86326) * 0.8))), TX(197), Value(((-num(w_86324)) * 0.12)), TX(1), add(y_86325, h4_86326), TX(2526), Value((num(w_86324) * 0.2)), TX(1), add(y_86325, Value((num(h4_86326) * 1.02))), TX(197), Value((num(w_86324) * 0.52)), TX(1), add(y_86325, Value((num(h4_86326) * 0.78))), TX(197), Value((num(w_86324) * 0.7)), TX(1), add(y_86325, Value((num(h4_86326) * 0.52))), TX(2526), Value((num(w_86324) * 0.84)), TX(1), add(y_86325, Value((num(h4_86326) * 0.36))), TX(197), Value((num(w_86324) * 0.94)), TX(1), add(y_86325, Value((num(h4_86326) * 0.2))), TX(197), w_86324, TX(1), y_86325, TX(2503)});
(void)({ const Value t196474 = P14_86323; ({ const Value t196475[] = {d_86327, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t196474, NM(181), SITE(128961), t196475, uint32_t(2)); }); });
(void)({ const Value t196476[] = {P14_86323, d_86327, Value(function(w14652, "", 0, {w_86324, y_86325, h4_86326, P14_86323}, 2))}; call(G.inside9_3635, undefined, t196476, uint32_t(3)); });
(void)({ const Value t196477 = P14_86323; ({ const Value t196478[] = {d_86327, y_86325, add(y_86325, h4_86326), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t196477, NM(236), SITE(128962), t196478, uint32_t(4)); }); });
return undefined;
}
// front 121599
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87218 = c[0]; 
(void)({ const Value t202457 = P14_87218; ({ const Value t202458[] = {({ const Value t202459[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3787, undefined, t202459, uint32_t(4)); }), TX(1424)}; invoke(t202457, NM(181), SITE(130998), t202458, uint32_t(2)); }); });
(void)({ const Value t202460 = P14_87218; ({ const Value t202461[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t202460, NM(539), SITE(130999), t202461, uint32_t(3)); }); });
(void)({ const Value t202462[] = {P14_87218, ({ const Value t202463[] = {G.E53f_3814}; call(G.half2_3782, undefined, t202463, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3789, undefined, t202462, uint32_t(6)); });
(void)({ const Value t202464[] = {P14_87218, ({ const Value t202465[] = {TX(10211)}; call(G.half2_3782, undefined, t202465, uint32_t(1)); }), ({ const Value t202466[] = {TX(10212)}; call(G.half2_3782, undefined, t202466, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3791, undefined, t202464, uint32_t(5)); });
(void)({ const Value t202467 = P14_87218; ({ const Value t202468[] = {({ const Value t202469[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_3787, undefined, t202469, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t202467, NM(181), SITE(131000), t202468, uint32_t(3)); }); });
(void)({ const Value t202470 = P14_87218; ({ const Value t202471[] = {({ const Value t202472[] = {TX(10213)}; call(G.run4_3785, undefined, t202472, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202470, NM(183), SITE(131001), t202471, uint32_t(4)); }); });
(void)({ const Value t202473 = P14_87218; ({ const Value t202474[] = {({ const Value t202475[] = {TX(10214)}; call(G.run4_3785, undefined, t202475, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202473, NM(183), SITE(131002), t202474, uint32_t(4)); }); });
(void)({ const Value t202476 = P14_87218; ({ const Value t202477[] = {({ const Value t202478[] = {TX(10215)}; call(G.half2_3782, undefined, t202478, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.55), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t202476, NM(236), SITE(131003), t202477, uint32_t(4)); }); });
(void)({ const Value t202479 = P14_87218; ({ const Value t202480[] = {({ const Value t202481[] = {TX(10216)}; call(G.run4_3785, undefined, t202481, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202479, NM(1805), SITE(131004), t202480, uint32_t(4)); }); });
(void)({ const Value t202482 = P14_87218; ({ const Value t202483[] = {({ const Value t202484[] = {TX(10217)}; call(G.half2_3782, undefined, t202484, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t202482, NM(236), SITE(131005), t202483, uint32_t(4)); }); });
(void)({ const Value t202485 = P14_87218; ({ const Value t202486[] = {({ const Value t202487[] = {TX(10218)}; call(G.run4_3785, undefined, t202487, uint32_t(1)); }), Value(0.55), TX(1416), Value(0.75)}; invoke(t202485, NM(1805), SITE(131006), t202486, uint32_t(4)); }); });
(void)({ const Value t202488 = P14_87218; ({ const Value t202489[] = {({ const Value t202490[] = {TX(10219)}; call(G.run4_3785, undefined, t202490, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.6)}; invoke(t202488, NM(1805), SITE(131007), t202489, uint32_t(4)); }); });
for (Walk t202491(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t202491.next();) { const Value t202492 = listOf(t202491.now()); Value y_87223 = element(t202492, 0.0); Value w_87224 = element(t202492, 1.0);
{
(void)({ const Value t202493 = P14_87218; ({ const Value t202494[] = {glue({TX(1643), Value((-num(w_87224))), TX(1), y_87223, TX(9242), w_87224}), Value(0.6), TX(1424), Value(0.85)}; invoke(t202493, NM(183), SITE(131008), t202494, uint32_t(4)); }); });
(void)({ const Value t202495 = P14_87218; ({ const Value t202496[] = {glue({TX(1643), Value((-num(w_87224))), TX(1), Value((num(y_87223) - 0.45)), TX(9242), w_87224}), Value(0.25), TX(1355), Value(0.7)}; invoke(t202495, NM(183), SITE(131009), t202496, uint32_t(4)); }); });
}
}
for (Walk t202497(listed({Value(79.6), Value(80.8), Value(81.9)})); t202497.next();) { Value y_87225 = t202497.now();
(void)({ const Value t202498 = P14_87218; ({ const Value t202499[] = {glue({TX(10220), y_87225, TX(10221)}), Value(0.55), TX(1424), Value(0.8)}; invoke(t202498, NM(1805), SITE(131010), t202499, uint32_t(4)); }); });
}
Value F6_87219 = ({ const Value t202500[] = {TX(10222)}; call(G.half2_3782, undefined, t202500, uint32_t(1)); });
(void)({ const Value t202501 = P14_87218; ({ const Value t202502[] = {F6_87219, TX(1424)}; invoke(t202501, NM(181), SITE(131011), t202502, uint32_t(2)); }); });
(void)({ const Value t202503 = P14_87218; ({ const Value t202504[] = {F6_87219, Value(0.4), TX(2505), Value(0.8)}; invoke(t202503, NM(183), SITE(131012), t202504, uint32_t(4)); }); });
(void)({ const Value t202505 = P14_87218; ({ const Value t202506[] = {({ const Value t202507[] = {TX(10223)}; call(G.half2_3782, undefined, t202507, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t202505, NM(236), SITE(131013), t202506, uint32_t(4)); }); });
for (Walk t202508(listed({listed({Value(66.8), TX(180)}), listed({Value(52.4), TX(8816)})})); t202508.next();) { const Value t202509 = listOf(t202508.now()); Value x_87226 = element(t202509, 0.0); Value k_87227 = element(t202509, 1.0);
{
(void)({ const Value t202510 = P14_87218; ({ const Value t202511[] = {({ const Value t202512[] = {x_87226, Value(64.6), Value(7.0)}; call(G.ov2_3786, undefined, t202512, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202510, NM(96), SITE(131014), t202511, uint32_t(2)); }); });
(void)({ const Value t202513 = P14_87218; ({ const Value t202514[] = {({ const Value t202515[] = {x_87226, Value(64.6), Value(6.4)}; call(G.ov2_3786, undefined, t202515, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t202513, NM(96), SITE(131015), t202514, uint32_t(2)); }); });
if (equal(k_87227, TX(180))) { (void)({ const Value t202516 = P14_87218; ({ const Value t202517[] = {TX(180), ({ const Value t202518[] = {x_87226, Value(64.6), Value(5.9)}; call(G.ov2_3786, undefined, t202518, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t202516, NM(257), SITE(131016), t202517, uint32_t(3)); }); });
 } else { (void)({ const Value t202519 = P14_87218; ({ const Value t202520[] = {({ const Value t202521[] = {x_87226, Value(64.6), Value(5.9)}; call(G.ov2_3786, undefined, t202521, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t202519, NM(96), SITE(131017), t202520, uint32_t(2)); }); });
 }
(void)({ const Value t202522 = P14_87218; ({ const Value t202523[] = {({ const Value t202524[] = {x_87226, Value(64.6), Value(5.9)}; call(G.ov2_3786, undefined, t202524, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.38)})})}; invoke(t202522, NM(1806), SITE(131018), t202523, uint32_t(4)); }); });
if (equal(k_87227, TX(180))) {
{
(void)({ const Value t202525 = P14_87218; ({ const Value t202526[] = {({ const Value t202527[] = {x_87226, Value(64.6), Value(2.9)}; call(G.ov2_3786, undefined, t202527, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t202525, NM(96), SITE(131019), t202526, uint32_t(3)); }); });
(void)({ const Value t202528 = P14_87218; ({ const Value t202529[] = {({ const Value t202530[] = {x_87226, Value(64.6), Value(2.9)}; call(G.ov2_3786, undefined, t202530, uint32_t(3)); }), Value(0.4), TX(1575), Value(0.4)}; invoke(t202528, NM(1805), SITE(131020), t202529, uint32_t(4)); }); });
(void)({ const Value t202531 = P14_87218; ({ const Value t202532[] = {({ const Value t202533[] = {Value((num(x_87226) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3786, undefined, t202533, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t202531, NM(96), SITE(131021), t202532, uint32_t(3)); }); });
}
} else {
for (Walk t202534(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t202534.next();) { Value q2_87228 = t202534.now();
(void)({ const Value t202535 = P14_87218; ({ const Value t202536[] = {glue({TX(1643), ({ const Value t202537[] = {add(x_87226, q2_87228)}; call(G.R_3778, undefined, t202537, uint32_t(1)); }), TX(1), ({ const Value t202538[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_87228) * num(q2_87228))))))}; call(G.R_3778, undefined, t202538, uint32_t(1)); }), TX(9582), ({ const Value t202539[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_87228) * num(q2_87228))))))}; call(G.R_3778, undefined, t202539, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.35)}; invoke(t202535, NM(1805), SITE(131022), t202536, uint32_t(4)); }); });
}
}
(void)({ const Value t202540 = P14_87218; ({ const Value t202541[] = {({ const Value t202542[] = {x_87226, Value(64.6), Value(6.2)}; call(G.ov2_3786, undefined, t202542, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t202540, NM(1805), SITE(131023), t202541, uint32_t(4)); }); });
}
}
Value G16_87220 = ({ const Value t202543[] = {TX(10224)}; call(G.half2_3782, undefined, t202543, uint32_t(1)); });
(void)({ const Value t202544 = P14_87218; ({ const Value t202545[] = {G16_87220, TX(1423)}; invoke(t202544, NM(181), SITE(131024), t202545, uint32_t(2)); }); });
(void)({ const Value t202546 = P14_87218; ({ const Value t202547[] = {G16_87220, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1575), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.6)})})}; invoke(t202546, NM(236), SITE(131025), t202547, uint32_t(4)); }); });
(void)({ const Value t202548 = P14_87218; ({ const Value t202549[] = {G16_87220, Value(0.4), TX(1424), Value(0.8)}; invoke(t202548, NM(183), SITE(131026), t202549, uint32_t(4)); }); });
Value I2_87221 = ({ const Value t202550[] = {TX(10225)}; call(G.shut_3784, undefined, t202550, uint32_t(1)); });
(void)({ const Value t202551 = P14_87218; ({ const Value t202552[] = {I2_87221, TX(1424)}; invoke(t202551, NM(96), SITE(131027), t202552, uint32_t(2)); }); });
{ double x_87229 = 4.4;
for (; (x_87229 < 41.0); (void)(x_87229 = (x_87229 + 1.9))) {
(void)({ const Value t202554 = P14_87218; ({ const Value t202555[] = {glue({TX(1643), ({ const Value t202556[] = {Value(x_87229)}; call(G.R_3778, undefined, t202556, uint32_t(1)); }), TX(10226), Value(((x_87229 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t202554, NM(1805), SITE(131028), t202555, uint32_t(4)); }); });
} }
(void)({ const Value t202557 = P14_87218; ({ const Value t202558[] = {I2_87221, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t202557, NM(1805), SITE(131029), t202558, uint32_t(4)); }); });
(void)({ const Value t202559 = P14_87218; ({ const Value t202560[] = {({ const Value t202561[] = {TX(10227)}; call(G.half2_3782, undefined, t202561, uint32_t(1)); }), TX(2549)}; invoke(t202559, NM(181), SITE(131030), t202560, uint32_t(2)); }); });
(void)({ const Value t202562 = P14_87218; ({ const Value t202563[] = {({ const Value t202564[] = {TX(10228)}; call(G.half2_3782, undefined, t202564, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t202562, NM(181), SITE(131031), t202563, uint32_t(2)); }); });
Value B12_87222 = ({ const Value t202565[] = {TX(10229)}; call(G.half2_3782, undefined, t202565, uint32_t(1)); });
(void)({ const Value t202566 = P14_87218; ({ const Value t202567[] = {B12_87222}; invoke(t202566, NM(181), SITE(131032), t202567, uint32_t(1)); }); });
(void)({ const Value t202568 = P14_87218; ({ const Value t202569[] = {B12_87222, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.56), TX(1416), Value(0.32)}), listed({Value(0.62), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.06)}), listed({Value(0.87), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.62)})})}; invoke(t202568, NM(236), SITE(131033), t202569, uint32_t(4)); }); });
(void)({ const Value t202570 = P14_87218; ({ const Value t202571[] = {({ const Value t202572[] = {TX(10230)}; call(G.arch2_3783, undefined, t202572, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.9)}; invoke(t202570, NM(183), SITE(131034), t202571, uint32_t(4)); }); });
(void)({ const Value t202573 = P14_87218; ({ const Value t202574[] = {({ const Value t202575[] = {TX(10231)}; call(G.run4_3785, undefined, t202575, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202573, NM(1805), SITE(131035), t202574, uint32_t(4)); }); });
(void)({ const Value t202576 = P14_87218; ({ const Value t202577[] = {({ const Value t202578[] = {TX(10232)}; call(G.run4_3785, undefined, t202578, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202576, NM(1805), SITE(131036), t202577, uint32_t(4)); }); });
(void)({ const Value t202579 = P14_87218; ({ const Value t202580[] = {({ const Value t202581[] = {TX(10233)}; call(G.half2_3782, undefined, t202581, uint32_t(1)); }), TX(1424)}; invoke(t202579, NM(181), SITE(131037), t202580, uint32_t(2)); }); });
(void)({ const Value t202582 = P14_87218; ({ const Value t202583[] = {({ const Value t202584[] = {TX(10234)}; call(G.shut_3784, undefined, t202584, uint32_t(1)); }), TX(1424)}; invoke(t202582, NM(96), SITE(131038), t202583, uint32_t(2)); }); });
{ double x_87230 = 45.0;
for (; (x_87230 < 63.0); (void)(x_87230 = (x_87230 + 1.6))) {
(void)({ const Value t202586 = P14_87218; ({ const Value t202587[] = {glue({TX(1643), ({ const Value t202588[] = {Value(x_87230)}; call(G.R_3778, undefined, t202588, uint32_t(1)); }), TX(10235)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202586, NM(1805), SITE(131039), t202587, uint32_t(4)); }); });
} }
for (Walk t202589(listed({Value(44.4), Value(46.0), Value(47.6)})); t202589.next();) { Value y_87231 = t202589.now();
(void)({ const Value t202590 = P14_87218; ({ const Value t202591[] = {glue({TX(10236), y_87231, TX(10237)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202590, NM(1805), SITE(131040), t202591, uint32_t(4)); }); });
}
(void)({ const Value t202592 = P14_87218; ({ const Value t202593[] = {({ const Value t202594[] = {TX(10233)}; call(G.half2_3782, undefined, t202594, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t202592, NM(183), SITE(131041), t202593, uint32_t(4)); }); });
(void)({ const Value t202595 = P14_87218; ({ const Value t202596[] = {TX(1857), ({ const Value t202597[] = {TX(10238)}; call(G.shut_3784, undefined, t202597, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t202595, NM(257), SITE(131042), t202596, uint32_t(3)); }); });
for (Walk t202598(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t202598.next();) { Value x_87232 = t202598.now();
(void)({ const Value t202599 = P14_87218; ({ const Value t202600[] = {glue({TX(1643), x_87232, TX(10239)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t202599, NM(1805), SITE(131043), t202600, uint32_t(4)); }); });
}
(void)({ const Value t202601 = P14_87218; ({ const Value t202602[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t202601, NM(573), SITE(131044), t202602, uint32_t(4)); }); });
(void)({ const Value t202603 = P14_87218; ({ const Value t202604[] = {({ const Value t202605[] = {TX(10240)}; call(G.half2_3782, undefined, t202605, uint32_t(1)); }), TX(1424)}; invoke(t202603, NM(181), SITE(131045), t202604, uint32_t(2)); }); });
for (Walk t202606(listed({Value(29.4), Value(32.6)})); t202606.next();) { Value y_87233 = t202606.now();
{
(void)({ const Value t202607 = P14_87218; ({ const Value t202608[] = {glue({TX(10241), y_87233, TX(10242)}), Value(1.1), TX(1416)}; invoke(t202607, NM(183), SITE(131046), t202608, uint32_t(3)); }); });
(void)({ const Value t202609 = P14_87218; ({ const Value t202610[] = {glue({TX(10241), add(y_87233, Value(0.3)), TX(10242)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t202609, NM(183), SITE(131047), t202610, uint32_t(4)); }); });
}
}
for (Walk t202611(listed({Value(9.6), Value(28.8)})); t202611.next();) { Value x_87234 = t202611.now();
(void)({ const Value t202612 = P14_87218; ({ const Value t202613[] = {glue({TX(1643), x_87234, TX(10243)}), Value(1.1), TX(1416)}; invoke(t202612, NM(1805), SITE(131048), t202613, uint32_t(3)); }); });
}
(void)({ const Value t202614 = P14_87218; ({ const Value t202615[] = {({ const Value t202616[] = {TX(10244)}; call(G.shut_3784, undefined, t202616, uint32_t(1)); }), TX(1424)}; invoke(t202614, NM(96), SITE(131049), t202615, uint32_t(2)); }); });
(void)({ const Value t202617 = P14_87218; ({ const Value t202618[] = {({ const Value t202619[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t202619, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t202617, NM(96), SITE(131050), t202618, uint32_t(2)); }); });
(void)({ const Value t202620 = P14_87218; ({ const Value t202621[] = {({ const Value t202622[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t202622, uint32_t(5)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t202620, NM(1805), SITE(131051), t202621, uint32_t(4)); }); });
(void)({ const Value t202623 = P14_87218; ({ const Value t202624[] = {TX(10245), Value(0.25), TX(2510), Value(0.6)}; invoke(t202623, NM(1805), SITE(131052), t202624, uint32_t(4)); }); });
(void)({ const Value t202625 = P14_87218; ({ const Value t202626[] = {({ const Value t202627[] = {TX(10246)}; call(G.run4_3785, undefined, t202627, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202625, NM(1805), SITE(131053), t202626, uint32_t(4)); }); });
(void)({ const Value t202628 = P14_87218; ({ const Value t202629[] = {({ const Value t202630[] = {TX(10247)}; call(G.run4_3785, undefined, t202630, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202628, NM(1805), SITE(131054), t202629, uint32_t(4)); }); });
(void)({ const Value t202631 = P14_87218; ({ const Value t202632[] = {({ const Value t202633[] = {TX(10248)}; call(G.shut_3784, undefined, t202633, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202631, NM(1806), SITE(131055), t202632, uint32_t(4)); }); });
return undefined;
}
// function 122402
Value w14852(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87342 = c.fn->held_()[0];   
(void)({ const Value t204243[] = {P14_87342, ({ const Value t204244[] = {G.U60f_3827}; call(G.half2_3782, undefined, t204244, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_3789, undefined, t204243, uint32_t(6)); });
(void)({ const Value t204245[] = {P14_87342, ({ const Value t204246[] = {TX(10580)}; call(G.half2_3782, undefined, t204246, uint32_t(1)); }), ({ const Value t204247[] = {TX(10581)}; call(G.half2_3782, undefined, t204247, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane5_3791, undefined, t204245, uint32_t(5)); });
(void)({ const Value t204248 = P14_87342; ({ const Value t204249[] = {({ const Value t204250[] = {TX(10582)}; call(G.shut_3784, undefined, t204250, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t204248, NM(96), SITE(131585), t204249, uint32_t(3)); }); });
(void)({ const Value t204251 = P14_87342; ({ const Value t204252[] = {({ const Value t204253[] = {Value((-11.4)), Value(110.0), Value(22.8), Value(6.0), Value(2.0)}; call(G.box6_3787, undefined, t204253, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204251, NM(181), SITE(131586), t204252, uint32_t(3)); }); });
(void)({ const Value t204254 = P14_87342; ({ const Value t204255[] = {({ const Value t204256[] = {TX(10583)}; call(G.run4_3785, undefined, t204256, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204254, NM(183), SITE(131587), t204255, uint32_t(4)); }); });
(void)({ const Value t204257 = P14_87342; ({ const Value t204258[] = {({ const Value t204259[] = {TX(10584)}; call(G.run4_3785, undefined, t204259, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t204257, NM(183), SITE(131588), t204258, uint32_t(4)); }); });
(void)({ const Value t204260 = P14_87342; ({ const Value t204261[] = {({ const Value t204262[] = {TX(10585)}; call(G.half2_3782, undefined, t204262, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.08)})})}; invoke(t204260, NM(236), SITE(131589), t204261, uint32_t(4)); }); });
(void)({ const Value t204263 = P14_87342; ({ const Value t204264[] = {({ const Value t204265[] = {TX(10586)}; call(G.run4_3785, undefined, t204265, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t204263, NM(1805), SITE(131590), t204264, uint32_t(4)); }); });
(void)({ const Value t204266 = P14_87342; ({ const Value t204267[] = {({ const Value t204268[] = {TX(10587)}; call(G.run4_3785, undefined, t204268, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.42)}; invoke(t204266, NM(1805), SITE(131591), t204267, uint32_t(4)); }); });
(void)({ const Value t204269 = P14_87342; ({ const Value t204270[] = {({ const Value t204271[] = {TX(10588)}; call(G.shut_3784, undefined, t204271, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t204269, NM(1806), SITE(131592), t204270, uint32_t(4)); }); });
(void)({ const Value t204272 = P14_87342; ({ const Value t204273[] = {({ const Value t204274[] = {TX(10589)}; call(G.shut_3784, undefined, t204274, uint32_t(1)); }), TX(1424)}; invoke(t204272, NM(96), SITE(131593), t204273, uint32_t(2)); }); });
(void)({ const Value t204275 = P14_87342; ({ const Value t204276[] = {({ const Value t204277[] = {TX(10590)}; call(G.half2_3782, undefined, t204277, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204275, NM(181), SITE(131594), t204276, uint32_t(2)); }); });
for (Walk t204278(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t204278.next();) { Value y_87343 = t204278.now();
(void)({ const Value t204279 = P14_87342; ({ const Value t204280[] = {glue({TX(10591), y_87343, TX(10592)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t204279, NM(183), SITE(131595), t204280, uint32_t(4)); }); });
}
(void)({ const Value t204281 = P14_87342; ({ const Value t204282[] = {TX(180), ({ const Value t204283[] = {TX(10593)}; call(G.shut_3784, undefined, t204283, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t204281, NM(257), SITE(131596), t204282, uint32_t(3)); }); });
(void)({ const Value t204284 = P14_87342; ({ const Value t204285[] = {TX(1857), ({ const Value t204286[] = {TX(10594)}; call(G.shut_3784, undefined, t204286, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204284, NM(257), SITE(131597), t204285, uint32_t(3)); }); });
for (Walk t204287(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t204287.next();) { const Value t204288 = listOf(t204287.now()); Value x_87344 = element(t204288, 0.0); Value r_87345 = element(t204288, 1.0);
{
(void)({ const Value t204289 = P14_87342; ({ const Value t204290[] = {({ const Value t204291[] = {x_87344, Value(61.0), r_87345}; call(G.ov2_3786, undefined, t204291, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t204289, NM(96), SITE(131598), t204290, uint32_t(2)); }); });
(void)({ const Value t204292 = P14_87342; ({ const Value t204293[] = {({ const Value t204294[] = {x_87344, Value(61.0), Value((num(r_87345) * 0.6))}; call(G.ov2_3786, undefined, t204294, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t204292, NM(96), SITE(131599), t204293, uint32_t(3)); }); });
(void)({ const Value t204295 = P14_87342; ({ const Value t204296[] = {({ const Value t204297[] = {x_87344, Value(61.0), r_87345}; call(G.ov2_3786, undefined, t204297, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t204295, NM(1805), SITE(131600), t204296, uint32_t(4)); }); });
}
}
(void)({ const Value t204298 = P14_87342; ({ const Value t204299[] = {({ const Value t204300[] = {TX(10595)}; call(G.shut_3784, undefined, t204300, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t204298, NM(1806), SITE(131601), t204299, uint32_t(4)); }); });
(void)({ const Value t204301 = P14_87342; ({ const Value t204302[] = {({ const Value t204303[] = {TX(10596)}; call(G.half2_3782, undefined, t204303, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204301, NM(236), SITE(131602), t204302, uint32_t(4)); }); });
(void)({ const Value t204304 = P14_87342; ({ const Value t204305[] = {({ const Value t204306[] = {TX(10597)}; call(G.arch2_3783, undefined, t204306, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t204304, NM(183), SITE(131603), t204305, uint32_t(4)); }); });
(void)({ const Value t204307 = P14_87342; ({ const Value t204308[] = {({ const Value t204309[] = {TX(10598)}; call(G.arch2_3783, undefined, t204309, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t204307, NM(183), SITE(131604), t204308, uint32_t(4)); }); });
return undefined;
}
// rear 122648
Value w14862(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87375 = c[0]; 
Value st4_87376 = ({ const Value t204726[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_3787, undefined, t204726, uint32_t(4)); });
(void)({ const Value t204727 = P14_87375; ({ const Value t204728[] = {st4_87376, TX(1423)}; invoke(t204727, NM(96), SITE(131739), t204728, uint32_t(2)); }); });
(void)({ const Value t204729 = P14_87375; ({ const Value t204730[] = {({ const Value t204731[] = {TX(10675)}; call(G.shut_3784, undefined, t204731, uint32_t(1)); }), TX(1423)}; invoke(t204729, NM(96), SITE(131740), t204730, uint32_t(2)); }); });
(void)({ const Value t204732[] = {P14_87375, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3806, undefined, t204732, uint32_t(5)); });
(void)({ const Value t204733 = P14_87375; ({ const Value t204734[] = {({ const Value t204735[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3786, undefined, t204735, uint32_t(4)); }), TX(1424)}; invoke(t204733, NM(96), SITE(131741), t204734, uint32_t(2)); }); });
(void)({ const Value t204736 = P14_87375; ({ const Value t204737[] = {({ const Value t204738[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3786, undefined, t204738, uint32_t(4)); }), Value(0.8), TX(2531), Value(0.9)}; invoke(t204736, NM(1805), SITE(131742), t204737, uint32_t(4)); }); });
(void)({ const Value t204739 = P14_87375; ({ const Value t204740[] = {TX(10676), Value(1.8), TX(1423), Value(1.0)}; invoke(t204739, NM(1805), SITE(131743), t204740, uint32_t(4)); }); });
(void)({ const Value t204741 = P14_87375; ({ const Value t204742[] = {TX(10677), Value(1.8), TX(1423), Value(1.0)}; invoke(t204741, NM(1805), SITE(131744), t204742, uint32_t(4)); }); });
(void)({ const Value t204743 = P14_87375; ({ const Value t204744[] = {({ const Value t204745[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204745, uint32_t(5)); }), TX(1423)}; invoke(t204743, NM(96), SITE(131745), t204744, uint32_t(2)); }); });
(void)({ const Value t204746 = P14_87375; ({ const Value t204747[] = {({ const Value t204748[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_3787, undefined, t204748, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t204746, NM(1806), SITE(131746), t204747, uint32_t(4)); }); });
(void)({ const Value t204749 = P14_87375; ({ const Value t204750[] = {({ const Value t204751[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3787, undefined, t204751, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t204749, NM(1805), SITE(131747), t204750, uint32_t(4)); }); });
(void)({ const Value t204752 = P14_87375; ({ const Value t204753[] = {({ const Value t204754[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_3787, undefined, t204754, uint32_t(4)); }), TX(1424)}; invoke(t204752, NM(181), SITE(131748), t204753, uint32_t(2)); }); });
(void)({ const Value t204755 = P14_87375; ({ const Value t204756[] = {({ const Value t204757[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_3787, undefined, t204757, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204755, NM(181), SITE(131749), t204756, uint32_t(2)); }); });
(void)({ const Value t204758 = P14_87375; ({ const Value t204759[] = {({ const Value t204760[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3786, undefined, t204760, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t204758, NM(236), SITE(131750), t204759, uint32_t(4)); }); });
(void)({ const Value t204761 = P14_87375; ({ const Value t204762[] = {({ const Value t204763[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3786, undefined, t204763, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.8)}; invoke(t204761, NM(183), SITE(131751), t204762, uint32_t(4)); }); });
(void)({ const Value t204764 = P14_87375; ({ const Value t204765[] = {({ const Value t204766[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3786, undefined, t204766, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t204764, NM(183), SITE(131752), t204765, uint32_t(4)); }); });
(void)({ const Value t204767 = P14_87375; ({ const Value t204768[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t204767, NM(539), SITE(131753), t204768, uint32_t(3)); }); });
(void)({ const Value t204769 = P14_87375; ({ const Value t204770[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t204769, NM(539), SITE(131754), t204770, uint32_t(3)); }); });
Value b_87377 = ({ const Value t204771[] = {G.E15_3829}; call(G.half2_3782, undefined, t204771, uint32_t(1)); });
(void)({ const Value t204772 = P14_87375; ({ const Value t204773[] = {b_87377}; invoke(t204772, NM(181), SITE(131755), t204773, uint32_t(1)); }); });
(void)({ const Value t204774 = P14_87375; ({ const Value t204775[] = {b_87377, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.12), TX(1766), Value(0.2)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t204774, NM(236), SITE(131756), t204775, uint32_t(4)); }); });
(void)({ const Value t204776 = P14_87375; ({ const Value t204777[] = {b_87377, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.72)}), listed({Value(0.05), TX(1766), Value(0.3)}), listed({Value(0.11), TX(1766), Value(0.0)}), listed({Value(0.89), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.72)})})}; invoke(t204776, NM(1804), SITE(131757), t204777, uint32_t(4)); }); });
(void)({ const Value t204778 = P14_87375; ({ const Value t204779[] = {b_87377, Value(0.9), TX(2505), Value(0.75)}; invoke(t204778, NM(183), SITE(131758), t204779, uint32_t(4)); }); });
(void)({ const Value t204780 = P14_87375; ({ const Value t204781[] = {({ const Value t204782[] = {TX(10678)}; call(G.arch2_3783, undefined, t204782, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t204780, NM(183), SITE(131759), t204781, uint32_t(4)); }); });
(void)({ const Value t204783 = P14_87375; ({ const Value t204784[] = {({ const Value t204785[] = {TX(10679)}; call(G.run4_3785, undefined, t204785, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.45)}; invoke(t204783, NM(1805), SITE(131760), t204784, uint32_t(4)); }); });
{ double x_87380 = 6.0;
for (; (x_87380 < 102.0); (void)(x_87380 = (x_87380 + 9.6))) {
(void)({ const Value t204787 = P14_87375; ({ const Value t204788[] = {glue({TX(1643), ({ const Value t204789[] = {Value(x_87380)}; call(G.R_3778, undefined, t204789, uint32_t(1)); }), TX(10680)}), Value(1.0), TX(2505), Value(0.4)}; invoke(t204787, NM(1805), SITE(131761), t204788, uint32_t(4)); }); });
} }
Value d_87378 = ({ const Value t204790[] = {TX(10681)}; call(G.half2_3782, undefined, t204790, uint32_t(1)); });
(void)({ const Value t204791 = P14_87375; ({ const Value t204792[] = {d_87378, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204791, NM(181), SITE(131762), t204792, uint32_t(2)); }); });
(void)({ const Value t204793 = P14_87375; ({ const Value t204794[] = {d_87378, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204793, NM(236), SITE(131763), t204794, uint32_t(4)); }); });
(void)({ const Value t204795 = P14_87375; ({ const Value t204796[] = {({ const Value t204797[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3787, undefined, t204797, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t204795, NM(181), SITE(131764), t204796, uint32_t(2)); }); });
(void)({ const Value t204798 = P14_87375; ({ const Value t204799[] = {({ const Value t204800[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3787, undefined, t204800, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204798, NM(236), SITE(131765), t204799, uint32_t(4)); }); });
(void)({ const Value t204801 = P14_87375; ({ const Value t204802[] = {({ const Value t204803[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3787, undefined, t204803, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.7)}; invoke(t204801, NM(183), SITE(131766), t204802, uint32_t(4)); }); });
(void)({ const Value t204804 = P14_87375; ({ const Value t204805[] = {TX(10682), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t204804, NM(1805), SITE(131767), t204805, uint32_t(4)); }); });
Value f3_87379 = ({ const Value t204806[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_3787, undefined, t204806, uint32_t(5)); });
(void)({ const Value t204807 = P14_87375; ({ const Value t204808[] = {f3_87379, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t204807, NM(96), SITE(131768), t204808, uint32_t(2)); }); });
(void)({ const Value t204809 = P14_87375; ({ const Value t204810[] = {f3_87379, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.8), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204809, NM(1806), SITE(131769), t204810, uint32_t(4)); }); });
(void)({ const Value t204811 = P14_87375; ({ const Value t204812[] = {f3_87379, Value(0.6), TX(1424), Value(0.8)}; invoke(t204811, NM(1805), SITE(131770), t204812, uint32_t(4)); }); });
(void)({ const Value t204813 = P14_87375; ({ const Value t204814[] = {({ const Value t204815[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3787, undefined, t204815, uint32_t(5)); }), TX(2531)}; invoke(t204813, NM(96), SITE(131771), t204814, uint32_t(2)); }); });
(void)({ const Value t204816 = P14_87375; ({ const Value t204817[] = {({ const Value t204818[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3787, undefined, t204818, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204816, NM(1806), SITE(131772), t204817, uint32_t(4)); }); });
(void)({ const Value t204819 = P14_87375; ({ const Value t204820[] = {({ const Value t204821[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_3787, undefined, t204821, uint32_t(5)); }), TX(1424)}; invoke(t204819, NM(96), SITE(131773), t204820, uint32_t(2)); }); });
(void)({ const Value t204822 = P14_87375; ({ const Value t204823[] = {TX(2524), ({ const Value t204824[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204824, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t204822, NM(257), SITE(131774), t204823, uint32_t(3)); }); });
(void)({ const Value t204825 = P14_87375; ({ const Value t204826[] = {TX(1857), ({ const Value t204827[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204827, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204825, NM(257), SITE(131775), t204826, uint32_t(3)); }); });
(void)({ const Value t204828[] = {P14_87375, ({ const Value t204829[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204829, uint32_t(3)); })}; call(G.redTurn_3804, undefined, t204828, uint32_t(2)); });
(void)({ const Value t204830 = P14_87375; ({ const Value t204831[] = {TX(46), ({ const Value t204832[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3786, undefined, t204832, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t204830, NM(257), SITE(131776), t204831, uint32_t(3)); }); });
(void)({ const Value t204833 = P14_87375; ({ const Value t204834[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t204833, NM(573), SITE(131777), t204834, uint32_t(4)); }); });
return undefined;
}
// bonnet 123683
Value w14907(const Call& c) { (void)c;     Value P14_87639 = c[0]; 
(void)({ const Value t206601 = P14_87639; ({ const Value t206602[] = {TX(10989), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t206601, NM(236), SITE(132379), t206602, uint32_t(4)); }); });
(void)({ const Value t206603 = P14_87639; ({ const Value t206604[] = {TX(10990), Value(0.9), TX(1424), Value(1.0)}; invoke(t206603, NM(183), SITE(132380), t206604, uint32_t(4)); }); });
(void)({ const Value t206605 = P14_87639; ({ const Value t206606[] = {TX(10991), Value(0.9), TX(1424), Value(1.0)}; invoke(t206605, NM(183), SITE(132381), t206606, uint32_t(4)); }); });
return undefined;
}
// bonnet 126212
Value w15018(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88243 = c[0]; 
for (Walk t210964(listed({Value((-1.0)), Value(1.0)})); t210964.next();) { Value s2_88245 = t210964.now();
{
Value d_88247 = glue({TX(1643), Value(f15019(9.0, s2_88245)), TX(11894), Value(f15019(12.0, s2_88245)), TX(11895), Value(f15019(18.0, s2_88245)), TX(11896), Value(f15019(24.0, s2_88245)), TX(11897), Value(f15019(31.0, s2_88245)), TX(11898), Value(f15019(36.0, s2_88245)), TX(11899), Value(f15019(38.0, s2_88245)), TX(11900), Value(f15019(10.0, s2_88245)), TX(11901)});
(void)({ const Value t210965 = P14_88243; ({ const Value t210966[] = {d_88247, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210965, NM(236), SITE(134104), t210966, uint32_t(4)); }); });
(void)({ const Value t210967 = P14_88243; ({ const Value t210968[] = {d_88247, Value(0.35), TX(2505), Value(0.6)}; invoke(t210967, NM(183), SITE(134105), t210968, uint32_t(4)); }); });
(void)({ const Value t210969 = P14_88243; ({ const Value t210970[] = {glue({TX(1643), Value(f15019(14.0, s2_88245)), TX(11902), Value(f15019(20.0, s2_88245)), TX(11903)}), Value(1.0), TX(2531), Value(1.0)}; invoke(t210969, NM(183), SITE(134106), t210970, uint32_t(4)); }); });
(void)({ const Value t210971 = P14_88243; ({ const Value t210972[] = {({ const Value t210973[] = {Value(f15019(20.4, s2_88245)), Value((-16.6)), Value(3.3)}; call(G.el_3868, undefined, t210973, uint32_t(3)); }), TX(2549)}; invoke(t210971, NM(181), SITE(134107), t210972, uint32_t(2)); }); });
(void)({ const Value t210974 = P14_88243; ({ const Value t210975[] = {({ const Value t210976[] = {Value(f15019(20.4, s2_88245)), Value((-16.6)), Value(3.3)}; call(G.el_3868, undefined, t210976, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210974, NM(236), SITE(134108), t210975, uint32_t(4)); }); });
(void)({ const Value t210977 = P14_88243; ({ const Value t210978[] = {({ const Value t210979[] = {Value(f15019(20.4, s2_88245)), Value((-16.6)), Value(3.3)}; call(G.el_3868, undefined, t210979, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t210977, NM(183), SITE(134109), t210978, uint32_t(4)); }); });
}
}
Value b_88244 = TX(11904);
(void)({ const Value t210980 = P14_88243; ({ const Value t210981[] = {b_88244, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210980, NM(236), SITE(134110), t210981, uint32_t(4)); }); });
(void)({ const Value t210982 = P14_88243; ({ const Value t210983[] = {b_88244, Value(0.4), TX(2505), Value(0.6)}; invoke(t210982, NM(183), SITE(134111), t210983, uint32_t(4)); }); });
for (Walk t210984(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t210984.next();) { const Value t210985 = listOf(t210984.now()); Value x02_88249 = element(t210985, 0.0); Value x12_88250 = element(t210985, 1.0);
(void)({ const Value t210986 = P14_88243; ({ const Value t210987[] = {glue({TX(1643), x02_88249, TX(11905), Value((num(add(x02_88249, x12_88250)) / 2.0)), TX(11906), x12_88250, TX(11907)}), Value(0.4), ((equal(x02_88249, Value(10.0)) || equal(x02_88249, Value(56.0))) ? TX(1416) : TX(1355)), Value(0.7)}; invoke(t210986, NM(183), SITE(134112), t210987, uint32_t(4)); }); });
}
(void)({ const Value t210988 = P14_88243; ({ const Value t210989[] = {TX(11908), Value(0.4), TX(1355), Value(0.6)}; invoke(t210988, NM(183), SITE(134113), t210989, uint32_t(4)); }); });
return undefined;
}
// CLOTH7 129803
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89168 = c[0]; 
return ({ const Value t217474[] = {get(({ const Value t217475[] = {Value(44.0), (truthy(get(get(P14_89168, NM(112), SITE(136524)), NM(6), SITE(136525))) ? add(TX(1341), ({ const Value t217478 = ({ const Value t217476 = get(get(P14_89168, NM(112), SITE(136520)), NM(6), SITE(136521)); ({ const Value t217477[] = {Value(function(w15157, "", 1, {}, 2))}; invoke(t217476, NM(16), SITE(136522), t217477, uint32_t(1)); }); }); ({ const Value t217479[] = {TX(2)}; invoke(t217478, NM(17), SITE(136523), t217479, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1334, undefined, t217475, uint32_t(2)); }), NM(161), SITE(136526))}; call(G.rgb8_3948, undefined, t217474, uint32_t(1)); });
}
// draw 130926
Value w15250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89743 = c[0]; Value L3_89744 = c[1]; Value X_89745 = c[2]; 
const Value t219486 = listOf(({ const Value t219485[] = {P14_89743, L3_89744, X_89745, made(SHAPE(2086), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3956, undefined, t219485, uint32_t(4)); })); Value x_89746 = element(t219486, 0.0); Value y_89747 = element(t219486, 1.0);
(void)({ const Value t219487[] = {P14_89743, ({ const Value t219488[] = {Value((num(x_89746) * 0.56)), Value(0.0), Value((num(x_89746) * 0.5)), Value((num(y_89747) - 3.0))}; call(G.between4_3967, undefined, t219488, uint32_t(4)); }), Value(0.0), y_89747, Value(0.08)}; call(G.raise_3959, undefined, t219487, uint32_t(5)); });
(void)({ const Value t219489[] = {P14_89743, ({ const Value t219490[] = {Value((num(x_89746) * 0.56)), Value(0.0), Value((num(x_89746) * 0.5)), Value((num(y_89747) - 3.0))}; call(G.two5_3965, undefined, t219490, uint32_t(4)); }), Value(0.34)}; call(G.fold_3958, undefined, t219489, uint32_t(3)); });
(void)({ const Value t219491[] = {P14_89743, Value((num(x_89746) * 0.34)), Value(14.0)}; call(G.jets_3964, undefined, t219491, uint32_t(3)); });
return undefined;
}
// r 133301
Value w15505(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91045 = c.fn->held_()[0]; const Value v_91049 = c.fn->held_()[1];  Value n3_91051 = c[0]; 
return ({ const Value t222694[] = {get(w_91045, NM(106), SITE(139866)), add(Value(964.0), n3_91051), get(v_91049, NM(110), SITE(139867))}; call(G.hash_226, undefined, t222694, uint32_t(3)); });
}
// pillar 135013
Value w15687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92101 = get(self, NM(554), SITE(142074)); Value P14_92102 = get(self, NM(633), SITE(142075)); const Value t225335 = listOf(get(q2_92101, NM(188), SITE(142076))); Value uf_92103 = element(t225335, 0.0); Value vf_92104 = element(t225335, 1.0); const Value t225337 = listOf(({ const Value t225336 = get(q2_92101, NM(299), SITE(142077)); truthy(t225336) ? t225336 : listed({Value(9.0), Value(12.0)}); })); Value wf_92105 = element(t225337, 0.0); Value col_92106 = ({ const Value t225338 = get(q2_92101, NM(3378), SITE(142078)); truthy(t225338) ? t225338 : TX(1424); }); double H6_92107 = (num(element(get(q2_92101, NM(13), SITE(142079)), 1.0)) - num(vf_92104)); Value fr_92108 = get(q2_92101, NM(268), SITE(142080)); Value base10_92109 = Value(function(w15688, "base10", 1, {uf_92103, self}, 2)); double grow3_92110 = (equal(get(q2_92101, NM(847), SITE(142081)), Value(0.0)) ? 0.0 : 1.7);
Value side7_92111 = Value(function(w15689, "side7", 1, {Value(H6_92107), base10_92109, vf_92104, self}, 2));
Value sh3_92112 = Value(function(w15691, "sh3", 2, {self}, 2)); Value ln_92113 = Value(function(w15694, "ln", 1, {self}, 2));
if (truthy(fr_92108)) {
{
(void)({ const Value t225339 = P14_92102; ({ const Value t225340[] = {({ const Value t225341[] = {({ const Value t225342[] = {Value(1.0), Value((-0.6))}; call(side7_92111, undefined, t225342, uint32_t(2)); }), ({ const Value t225343[] = {Value(1.0), element(fr_92108, 0.0)}; call(side7_92111, undefined, t225343, uint32_t(2)); })}; call(sh3_92112, undefined, t225341, uint32_t(2)); }), element(fr_92108, 1.0)}; invoke(t225339, NM(181), SITE(142082), t225340, uint32_t(2)); }); });
(void)({ const Value t225344 = P14_92102; ({ const Value t225345[] = {({ const Value t225346[] = {({ const Value t225347[] = {Value(1.0), element(fr_92108, 0.0)}; call(side7_92111, undefined, t225347, uint32_t(2)); })}; call(ln_92113, undefined, t225346, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.95)}; invoke(t225344, NM(183), SITE(142083), t225345, uint32_t(4)); }); });
}
}
Value body3_92114 = ({ const Value t225348[] = {({ const Value t225349[] = {Value(0.0), Value(0.0), Value(grow3_92110)}; call(side7_92111, undefined, t225349, uint32_t(3)); }), ({ const Value t225350[] = {Value(1.0)}; call(side7_92111, undefined, t225350, uint32_t(1)); })}; call(sh3_92112, undefined, t225348, uint32_t(2)); });
(void)({ const Value t225351 = P14_92102; ({ const Value t225352[] = {body3_92114, col_92106}; invoke(t225351, NM(181), SITE(142084), t225352, uint32_t(2)); }); });
(void)({ const Value t225353 = P14_92102; ({ const Value t225354[] = {({ const Value t225355[] = {({ const Value t225356[] = {Value(0.5)}; call(side7_92111, undefined, t225356, uint32_t(1)); }), ({ const Value t225357[] = {Value(1.0)}; call(side7_92111, undefined, t225357, uint32_t(1)); })}; call(sh3_92112, undefined, t225355, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t225353, NM(181), SITE(142085), t225354, uint32_t(3)); }); });
Value c2_92115 = get(P14_92102, NM(128), SITE(142086));
(void)({ const Value t225358 = c2_92115; invoke(t225358, NM(31), SITE(142087), nullptr, uint32_t(0)); });
(void)({ const Value t225359 = c2_92115; ({ const Value t225360[] = {({ const Value t225361[] = {body3_92114}; construct(global(NM(369), SITE(142088)), t225361, uint32_t(1)); })}; invoke(t225359, NM(290), SITE(142089), t225360, uint32_t(1)); }); });
if (!equal(get(q2_92101, NM(847), SITE(142090)), Value(0.0))) {
{
Value n3_92133 = add(vf_92104, Value(3.6)); double m3_92134 = (num(vf_92104) - 3.0);
(void)({ const Value t225362 = P14_92102; ({ const Value t225363[] = {body3_92114, Value(m3_92134), add(n3_92133, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t225362, NM(236), SITE(142091), t225363, uint32_t(4)); }); });
(void)({ const Value t225364 = P14_92102; ({ const Value t225365[] = {glue({TX(1643), Value(({ double t225366 = (num(uf_92103) - 6.0); (t225366 * num(get(self, NM(77), SITE(142092)))); })), TX(1), n3_92133, TX(2502), Value(({ Value t225367 = add(add(uf_92103, wf_92105), Value(6.0)); (num(t225367) * num(get(self, NM(77), SITE(142093)))); })), TX(1), Value((num(n3_92133) - 0.5))}), Value(0.35), TX(1424), Value(0.7)}; invoke(t225364, NM(183), SITE(142094), t225365, uint32_t(4)); }); });
}
}
(void)({ const Value t225368 = P14_92102; ({ const Value t225369[] = {({ const Value t225370[] = {({ const Value t225371[] = {Value(1.0)}; call(side7_92111, undefined, t225371, uint32_t(1)); })}; call(ln_92113, undefined, t225370, uint32_t(1)); }), Value((truthy(fr_92108) ? 1.0 : 1.8)), TX(1424), Value(0.95)}; invoke(t225368, NM(183), SITE(142095), t225369, uint32_t(4)); }); });
if (!truthy(fr_92108)) {
(void)({ const Value t225372 = P14_92102; ({ const Value t225373[] = {({ const Value t225374[] = {({ const Value t225375[] = {Value(1.0), Value((-1.3))}; call(side7_92111, undefined, t225375, uint32_t(2)); })}; call(ln_92113, undefined, t225374, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t225372, NM(183), SITE(142096), t225373, uint32_t(4)); }); });
}
(void)({ const Value t225376 = c2_92115; invoke(t225376, NM(38), SITE(142097), nullptr, uint32_t(0)); });
(void)({ const Value t225377 = P14_92102; ({ const Value t225378[] = {({ const Value t225379[] = {({ const Value t225380[] = {Value(0.0), Value(0.0), Value(grow3_92110)}; call(side7_92111, undefined, t225380, uint32_t(3)); })}; call(ln_92113, undefined, t225379, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225377, NM(183), SITE(142098), t225378, uint32_t(4)); }); });
(void)({ const Value t225381 = P14_92102; ({ const Value t225382[] = {({ const Value t225383[] = {listed({element(({ const Value t225384[] = {Value(0.0), Value(0.0), Value(grow3_92110)}; call(side7_92111, undefined, t225384, uint32_t(3)); }), 0.0), element(({ const Value t225385[] = {Value(1.0)}; call(side7_92111, undefined, t225385, uint32_t(1)); }), 0.0)})}; call(ln_92113, undefined, t225383, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225381, NM(183), SITE(142099), t225382, uint32_t(4)); }); });
return undefined;
}
// function 135069
Value w15701(const Call& c) { (void)c;     Value p_92198 = c[0]; 
return element(p_92198, 1.0);
}
// door 135660
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92306 = c[0]; 
(void)({ const Value t226212 = D9_92306; ({ const Value t226213[] = {TX(13550), Value(0.3), G.STITCH_4137, Value(0.75)}; invoke(t226212, NM(183), SITE(142523), t226213, uint32_t(4)); }); });
(void)({ const Value t226214 = D9_92306; ({ const Value t226215[] = {TX(13551), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t226214, NM(181), SITE(142524), t226215, uint32_t(2)); }); });
(void)({ const Value t226216 = D9_92306; ({ const Value t226217[] = {TX(13551), Value(0.4), TX(1424), Value(0.7)}; invoke(t226216, NM(47), SITE(142525), t226217, uint32_t(4)); }); });
(void)({ const Value t226218 = D9_92306; ({ const Value t226219[] = {TX(13552), Value(0.3), G.STITCH_4137, Value(0.6)}; invoke(t226218, NM(183), SITE(142526), t226219, uint32_t(4)); }); });
(void)({ const Value t226220 = D9_92306; ({ const Value t226221[] = {({ const Value t226222 = D9_92306; ({ const Value t226223[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t226222, NM(82), SITE(142527), t226223, uint32_t(5)); }); }), TX(1424)}; invoke(t226220, NM(181), SITE(142528), t226221, uint32_t(2)); }); });
(void)({ const Value t226224 = D9_92306; ({ const Value t226225[] = {TX(13553), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t226224, NM(236), SITE(142529), t226225, uint32_t(3)); }); });
(void)({ const Value t226226 = D9_92306; ({ const Value t226227[] = {TX(13554), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t226226, NM(181), SITE(142530), t226227, uint32_t(4)); }); });
(void)({ const Value t226228 = D9_92306; ({ const Value t226229[] = {TX(13555), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t226228, NM(183), SITE(142531), t226229, uint32_t(5)); }); });
return undefined;
}
// ownPane 137595
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value i_92939 = c[0]; Value x_92940 = c[1]; 
return ({ const Value t228398 = G.PANE2_4214; const Value t228399 = i_92939; Value t228397 = element(t228398, t228399); if (t228397.none()) { t228397 = ({ const Value t228400 = Value(function(w15890, "", 0, {i_92939, x_92940}, 2)); call(t228400, undefined, nullptr, uint32_t(0)); }); put(t228398, t228399, t228397); } t228397; });
}
// burns 138652
Value w15970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93245 = c[0]; 
return Value(((!!truthy(get(self, NM(1982), SITE(144713))) && less(get(get(self, NM(1982), SITE(144714)), NM(1307), SITE(144715)), Value(0.55), 1)) && less(({ const Value t229333 = get(t_93245, NM(2378), SITE(144716)); !t229333.none() ? t229333 : Value(5.0); }), Value(0.05), 1)));
}
// fetchCap 138827
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93367 = c[0]; 
Value i_93368 = (truthy(get(self, NM(1982), SITE(144940))) ? get(get(self, NM(1982), SITE(144938)), NM(596), SITE(144939)) : Value((-1.0))); Value x_93369 = (less(i_93368, Value(0.0), 3) ? element(get(self, NM(799), SITE(144941)), i_93368) : Value(NAN)); Value more7_93370 = ((std::fabs((num(x_93369) - num(get(s2_93367, NM(7), SITE(144943))))) < 14.0) ? listed({({ const Value t229780[] = {add(x_93369, Value((less(x_93369, get(s2_93367, NM(7), SITE(144942)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4259, undefined, t229780, uint32_t(1)); }), ({ const Value t229781[] = {TX(1284), Value(1.2)}; call(G.act_4263, undefined, t229781, uint32_t(2)); }), ({ const Value t229782[] = {Value(function(w15994, "", 1, {i_93368, self}, 2))}; call(G.call2_4264, undefined, t229782, uint32_t(1)); }), ({ const Value t229783[] = {Value(90.0), Value(0.4)}; call(G.turn4_4262, undefined, t229783, uint32_t(2)); }), ({ const Value t229784[] = {TX(178), Value(1.2)}; call(G.act_4263, undefined, t229784, uint32_t(2)); }), ({ const Value t229785[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229785, uint32_t(2)); })}) : listed({({ const Value t229786[] = {Value(90.0), Value(0.4)}; call(G.turn4_4262, undefined, t229786, uint32_t(2)); }), ({ const Value t229787[] = {TX(792), Value(1.4)}; call(G.act_4263, undefined, t229787, uint32_t(2)); }), ({ const Value t229788[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229788, uint32_t(2)); })}));
(void)({ const Value t229789 = get(s2_93367, NM(554), SITE(144944)); ({ Arr* t229790 = array(3); t229790->push(add(get(s2_93367, NM(135), SITE(144945)), Value(1.0))); t229790->push(Value(0.0)); spread(t229790, more7_93370); const Value t229790r = invoke(t229789, NM(318), SITE(144946), t229790->a, uint32_t(t229790->n)); keep(t229790); t229790r; }); });
return undefined;
}
// brigade 138834
Value w15995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_93372 = c[0]; Value spare4_93373 = c[1]; 
if (truthy(get(self, NM(872), SITE(144949)))) {
return undefined;
}
double near13_93374 = ({ Value t229794 = add(X_93372, get(get(self, NM(128), SITE(144950)), NM(1916), SITE(144951))); (num(t229794) - (truthy(get(self, NM(1982), SITE(144952))) ? 1.55 : 1.9)); }); Value a2_93375 = ({ const Value t229795 = self; ({ const Value t229796[] = {Value((near13_93374 - (truthy(spare4_93373) ? 15.0 : 13.0)))}; invoke(t229795, NM(3468), SITE(144953), t229796, uint32_t(1)); }); });
(void)({ const Value t229797 = TX(2631); set(a2_93375, NM(57), t229797, SITE(144954)); t229797; });
(void)({ const Value t229798 = a2_93375; ({ const Value t229799[] = {(truthy(spare4_93373) ? listed({({ const Value t229800[] = {TX(61), Value(1.6)}; call(G.act_4263, undefined, t229800, uint32_t(2)); }), ({ const Value t229801[] = {Value((near13_93374 - 0.8)), made(SHAPE(2210), {Value(1.35)})}; call(G.walk2_4259, undefined, t229801, uint32_t(2)); }), ({ const Value t229802[] = {TX(61), Value(2.5)}; call(G.act_4263, undefined, t229802, uint32_t(2)); }), ({ const Value t229803[] = {TX(178), Value(3.0)}; call(G.act_4263, undefined, t229803, uint32_t(2)); }), ({ const Value t229804[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229804, uint32_t(2)); }), ({ const Value t229805[] = {Value((near13_93374 - 40.0))}; call(G.walk2_4259, undefined, t229805, uint32_t(1)); })}) : listed({({ const Value t229806[] = {TX(61), Value(0.8)}; call(G.act_4263, undefined, t229806, uint32_t(2)); }), ({ const Value t229807[] = {Value(near13_93374), Value(4.2)}; call(G.run5_4261, undefined, t229807, uint32_t(2)); }), ({ const Value t229808[] = {TX(766), Value(9.0)}; call(G.act_4263, undefined, t229808, uint32_t(2)); }), ({ const Value t229809[] = {TX(61), Value(1.5)}; call(G.act_4263, undefined, t229809, uint32_t(2)); }), ({ const Value t229810[] = {TX(178), Value(3.0)}; call(G.act_4263, undefined, t229810, uint32_t(2)); }), ({ const Value t229811[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229811, uint32_t(2)); }), ({ const Value t229812[] = {Value((near13_93374 - 40.0))}; call(G.walk2_4259, undefined, t229812, uint32_t(1)); })}))}; invoke(t229798, NM(3456), SITE(144955), t229799, uint32_t(1)); }); });
if (!truthy(spare4_93373)) {
(void)({ const Value t229813 = a2_93375; set(self, NM(698), t229813, SITE(144956)); t229813; });
}
return undefined;
}
// warm 139830
Value w16040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93859 = c[0]; Value ox_93860 = c[1]; Value y_93861 = c[2]; Value k_93862 = c[3]; Value from3_93863 = c[4]; 
Value S37_93864 = get(self, NM(56), SITE(146425)); double up6_93865 = ({ Value t231379 = get(get(self, NM(3159), SITE(146426)), NM(428), SITE(146427)); (num(t231379) * (equal(S37_93864, TX(1226)) ? 0.8 : (equal(S37_93864, TX(1285)) ? 0.72 : (equal(S37_93864, TX(8796)) ? 0.62 : 0.72)))); });
(void)({ const Value t231380 = get(self, NM(2319), SITE(146428)); ({ const Value t231381[] = {x_93859, add(ox_93860, Value((num(get(get(self, NM(128), SITE(146429)), NM(1916), SITE(146430))) * num(k_93862)))), Value((num(y_93861) - (up6_93865 * num(k_93862)))), k_93862, Value((equal(S37_93864, TX(1226)) ? 0.22 : 0.46)), from3_93863}; invoke(t231380, NM(307), SITE(146431), t231381, uint32_t(6)); }); });
return undefined;
}
// on 140264
Value w16076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(122), SITE(146877)), Value(0.0), 3));
}
// ahead 141266
Value w16166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_94646 = c[0]; Value FIN_94647 = c[1]; Value end_94648 = c[2]; 
(void)({ const bool t233398 = !!truthy(ve_94646); set(self, NM(2159), Value(t233398), SITE(148292)); t233398; });
if ((!truthy(get(self, NM(1701), SITE(148293))) || !truthy(ve_94646))) {
{
if (truthy(({ const Value t233402 = get(self, NM(1475), SITE(148294)); !truthy(t233402) ? t233402 : Value(!truthy(({ const Value t233401 = ve_94646; !truthy(t233401) ? t233401 : ({ const Value t233399 = get(self, NM(1475), SITE(148295)); ({ const Value t233400[] = {Value((1.0 / 60.0))}; invoke(t233399, NM(458), SITE(148296), t233400, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t233403 = self; invoke(t233403, NM(2373), SITE(148297), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1475), SITE(148298)))) {
{
if (!truthy(get(self, NM(2697), SITE(148299)))) {
(void)({ const Value t233414 = ({ const Value t233412 = ({ const Value t233404 = global(NM(2950), SITE(148300)); ({ const Value t233405[] = {listed({({ const Value t233406 = global(NM(2950), SITE(148301)); ({ const Value t233407[] = {G.ride_exports_4017}; invoke(t233406, NM(2951), SITE(148302), t233407, uint32_t(1)); }); }), ({ const Value t233408 = global(NM(2950), SITE(148303)); ({ const Value t233409[] = {G.meet_exports_3443}; invoke(t233408, NM(2951), SITE(148304), t233409, uint32_t(1)); }); }), ({ const Value t233410 = global(NM(2950), SITE(148305)); ({ const Value t233411[] = {G.crash_exports_4189}; invoke(t233410, NM(2951), SITE(148306), t233411, uint32_t(1)); }); })})}; invoke(t233404, NM(270), SITE(148307), t233405, uint32_t(1)); }); }); ({ const Value t233413[] = {Value(function(w16167, "", 1, {self}, 2)), Value(function(w16168, "", 1, {self}, 2))}; invoke(t233412, NM(1219), SITE(148308), t233413, uint32_t(2)); }); }); set(self, NM(2697), t233414, SITE(148309)); t233414; });
}
return null;
}
}
Value R3_94649 = get(self, NM(90), SITE(148310)); double s2_94650 = (Jround((num(get(ve_94646, NM(77), SITE(148311))) / 100.0)) * 100.0);
if (((((({ Value t233415 = get(R3_94649, NM(88), SITE(148312)); !equal(t233415, get(ve_94646, NM(1125), SITE(148313))); }) || !equal(get(R3_94649, NM(77), SITE(148314)), Value(s2_94650))) || !equal(get(R3_94649, NM(1632), SITE(148315)), FIN_94647)) || !equal(get(R3_94649, NM(75), SITE(148316)), end_94648)) || ({ Value t233416 = get(R3_94649, NM(909), SITE(148317)); !equal(t233416, get(ve_94646, NM(909), SITE(148318))); }))) {
{
(void)({ const Value t233417 = global(NM(50), SITE(148319)); ({ const Value t233418[] = {R3_94649, made(SHAPE(2234), {get(ve_94646, NM(1125), SITE(148320)), Value(s2_94650), FIN_94647, end_94648, get(ve_94646, NM(909), SITE(148321))})}; invoke(t233417, NM(427), SITE(148322), t233418, uint32_t(2)); }); });
Value w_94655 = ({ const Value t233422 = ({ const Value t233419 = self; ({ const Value t233420[] = {get(ve_94646, NM(1125), SITE(148323)), made(SHAPE(2235), {Value(s2_94650), FIN_94647, end_94648, ({ const Value t233421 = get(ve_94646, NM(909), SITE(148324)); truthy(t233421) ? t233421 : TX(2); })})}; invoke(t233419, NM(92), SITE(148325), t233420, uint32_t(2)); }); }); set(R3_94649, NM(119), t233422, SITE(148326)); t233422; });
(void)({ const Value t233423 = Value(function(w16169, "", 1, {ve_94646}, 2)); set(w_94655, NM(490), t233423, SITE(148327)); t233423; });
}
}
return get(self, NM(1475), SITE(148328));
}
// function 142246
Value w16264(const Call& c) { (void)c;   Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_95006 = c.fn->held_()[1];  Value e_95029 = c[0]; 
if (({ Value t234694 = get(e_95029, NM(2358), SITE(149564)); equal(t234694, id_94989->v); })) {
(void)({ const Value t234695[] = {Value(false)}; call(end_95006, undefined, t234695, uint32_t(1)); });
}
return undefined;
}
// expect 142688
Value w16312(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95167 = c[0]; 
return ({ const bool t235135 = ({ Value t235133 = get(c2_95167, NM(2646), SITE(150034)); less(t235133, Value(G.RUN4_4369), 0); }); !t235135 ? Value(t235135) : Value(({ Value t235134 = get(get(get(c2_95167, NM(939), SITE(150035)), NM(2340), SITE(150036)), NM(932), SITE(150037)); double(i32(num(t235134)) | i32(num(get(get(c2_95167, NM(939), SITE(150038)), NM(2070), SITE(150039))))); })); });
}
// alarm 143033
Value w16333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95219 = get(self, NM(939), SITE(150366));
if (truthy(({ const Value t235517 = get(n3_95219, NM(2048), SITE(150367)); !truthy(t235517) ? t235517 : Value(({ double t235516 = ({ Value t235515 = get(self, NM(122), SITE(150368)); (num(t235515) - num(get(n3_95219, NM(858), SITE(150369)))); }); (t235516 < (G.CALM4_4379 + 1.0)); })); }))) {
{
(void)({ const bool t235518 = false; set(n3_95219, NM(2048), Value(t235518), SITE(150370)); t235518; });
(void)({ const Value t235519 = get(self, NM(122), SITE(150371)); set(n3_95219, NM(3612), t235519, SITE(150372)); t235519; });
(void)({ const Value t235520 = Value(array()); set(self, NM(445), t235520, SITE(150373)); t235520; });
}
}
if (truthy(get(n3_95219, NM(2048), SITE(150374)))) {
{
(void)({ const Value t235521 = self; ({ const Value t235522[] = {Value(3.0), listed({TX(986), TX(13975)}), made(SHAPE(2266), {Value(0.5), Value(true)})}; invoke(t235521, NM(2768), SITE(150375), t235522, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_95219, NM(3612), SITE(150376)))) {
(void)({ const double t235524 = ({ Value t235523 = get(n3_95219, NM(3612), SITE(150377)); Jmax(num(t235523), num(add(get(self, NM(122), SITE(150378)), Value(2.4)))); }); set(n3_95219, NM(3612), Value(t235524), SITE(150379)); t235524; });
}
(void)({ const Value t235525 = self; ({ const Value t235526[] = {Value(3.0), Value(0.4)}; invoke(t235525, NM(2103), SITE(150380), t235526, uint32_t(2)); }); });
(void)({ const double t235527 = Jmax(num(get(self, NM(2138), SITE(150381))), 0.9); set(self, NM(2138), Value(t235527), SITE(150382)); t235527; });
(void)({ const double t235529 = Jmax(num(({ const Value t235528 = get(self, NM(1444), SITE(150383)); truthy(t235528) ? t235528 : Value(0.0); })), 9.0); set(self, NM(1444), Value(t235529), SITE(150384)); t235529; });
(void)({ const Value t235530 = self; ({ const Value t235531[] = {Value(3.0), listed({TX(986), TX(13975), TX(986)}), made(SHAPE(2266), {Value(0.8), Value(true)})}; invoke(t235530, NM(2768), SITE(150385), t235531, uint32_t(3)); }); });
(void)({ const Value t235532 = self; invoke(t235532, NM(3602), SITE(150386), nullptr, uint32_t(0)); });
return undefined;
}
// pulledUp 143138
Value w16345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_95239 = c[0]; 
Value n3_95240 = get(self, NM(939), SITE(150529));
if (truthy(get(n3_95240, NM(858), SITE(150530)))) {
return undefined;
}
if ((less(left_95239, Value(8.0), 0) && !truthy(get(n3_95240, NM(3616), SITE(150531))))) {
{
(void)({ const bool t235670 = true; set(n3_95240, NM(3616), Value(t235670), SITE(150532)); t235670; });
if (less(left_95239, Value(3.0), 0)) {
(void)({ const Value t235671 = self; ({ const Value t235672[] = {Value(2.0), TX(13988), made(SHAPE(2265), {Value(0.7)})}; invoke(t235671, NM(2768), SITE(150533), t235672, uint32_t(3)); }); });
} else {
(void)({ const Value t235673 = self; ({ const Value t235674[] = {Value(0.8), Value(2.0), listed({TX(13988), TX(731), TX(13975)}), made(SHAPE(2265), {Value(0.5)})}; invoke(t235673, NM(3597), SITE(150534), t235674, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t235676 = ({ const Value t235675 = get(n3_95240, NM(954), SITE(150535)); truthy(t235675) ? t235675 : get(n3_95240, NM(1931), SITE(150536)); }); !truthy(t235676) ? t235676 : Value(!truthy(get(n3_95240, NM(1206), SITE(150537)))); }))) {
return ({ const Value t235677 = self; invoke(t235677, NM(3607), SITE(150538), nullptr, uint32_t(0)); });
}
(void)({ const Value t235678 = self; ({ const Value t235679[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2270), {Value(0.15), Value(0.6)})}; invoke(t235678, NM(3597), SITE(150539), t235679, uint32_t(4)); }); });
return undefined;
}
// pick 143345
Value w16366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95323 = c[0]; Value want_95324 = c[1]; Value many4_95325 = c[2]; Value t236029 = c[3]; if (t236029.undef()) t236029 = add(({ const Value t236030 = get(self, NM(3580), SITE(150835)); truthy(t236030) ? t236030 : Value(1.0); }), Value(1.0)); Value most_95326 = t236029; 
double top2_95327 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(150836))))); Value S37_95328 = ({ const Value t236031 = get(self, NM(3580), SITE(150837)); truthy(t236031) ? t236031 : Value(1.0); }); Value L3_95329 = ({ const Value t236032 = element(get(self, NM(1506), SITE(150838)), g_95323); ({ const Value t236033[] = {Value(function(w16367, "", 1, {Value(top2_95327), many4_95325, most_95326, want_95324, S37_95328, self}, 2))}; invoke(t236032, NM(52), SITE(150839), t236033, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95329, SITE(150840)))) {
return null;
}
Value has9_95330 = ({ const Value t236034[] = {({ const Value t236035 = element(get(self, NM(552), SITE(150841)), g_95323); truthy(t236035) ? t236035 : Value(array()); })}; construct(global(NM(454), SITE(150842)), t236034, uint32_t(1)); }); Value w_95331 = ({ const Value t236036 = L3_95329; ({ const Value t236037[] = {Value(function(w16368, "", 1, {want_95324, has9_95330, self}, 2))}; invoke(t236036, NM(16), SITE(150843), t236037, uint32_t(1)); }); });
double r_95332 = ({ Value t236041 = ({ const Value t236038 = self; invoke(t236038, NM(1269), SITE(150844), nullptr, uint32_t(0)); }); (num(t236041) * num(({ const Value t236039 = w_95331; ({ const Value t236040[] = {Value(function(w16369, "", 2, {}, 2)), Value(0.0)}; invoke(t236039, NM(498), SITE(150845), t236040, uint32_t(2)); }); }))); }); double i_95333 = 0.0;
while ((({ double t236042 = i_95333; (t236042 < (num(lengthOf(w_95331, SITE(150846))) - 1.0)); }) && ((r_95332 = ({ double t236043 = r_95332; (t236043 - num(element(w_95331, i_95333))); })) > 0.0))) {
(i_95333 = (i_95333 + 1.0));
}
Value c2_95334 = element(L3_95329, i_95333);
(void)({ Value t236045 = get(self, NM(2877), SITE(150848)); Value t236046 = get(c2_95334, NM(49), SITE(150849)); ({ const Value t236044 = get(self, NM(336), SITE(150847)); put(t236045, t236046, t236044); t236044; }); });
if (truthy(element(get(self, NM(552), SITE(150850)), g_95323))) {
(void)({ Value t236050 = get(self, NM(552), SITE(150853)); ({ const Value t236049 = ({ const Value t236047 = element(get(self, NM(552), SITE(150851)), g_95323); ({ const Value t236048[] = {Value(function(w16370, "", 1, {c2_95334}, 2))}; invoke(t236047, NM(52), SITE(150852), t236048, uint32_t(1)); }); }); put(t236050, g_95323, t236049); t236049; }); });
}
return c2_95334;
}
// function 143803
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value e_95579 = c[0]; 
return Value((({ double t237249 = ({ double t237246 = ({ double t237244 = ({ Value t237241 = ({ const Value t237237 = G.SOUTH2_4397; ({ const Value t237238[] = {get(e_95579, NM(376), SITE(151782))}; invoke(t237237, NM(277), SITE(151783), t237238, uint32_t(1)); }); }); (num(t237241) * num(({ const Value t237239 = e_95579; ({ const Value t237240[] = {TX(7993), TX(1799), TX(52), TX(88), TX(1761), TX(1746)}; invoke(t237239, NM(53), SITE(151784), t237240, uint32_t(6)); }); }))); }); (t237244 * (truthy(({ const Value t237242 = e_95579; ({ const Value t237243[] = {TX(1743)}; invoke(t237242, NM(53), SITE(151785), t237243, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t237246 * num(({ Value t237245 = get(e_95579, NM(326), SITE(151786)); add(t237245, Value((0.4 * num(get(e_95579, NM(3665), SITE(151787)))))); }))); }); (t237249 * num(add(Value(0.4), ({ const Value t237247 = e_95579; ({ const Value t237248[] = {Value(100.0), Value(240.0)}; invoke(t237247, NM(395), SITE(151788), t237248, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143897
Value w16585(const Call& c) { Globals& G = *now_; (void)c;     Value e_95667 = c[0]; 
return Value((({ Value t237906 = (equal(get(e_95667, NM(78), SITE(152079)), TX(53)) ? ({ const Value t237898[] = {e_95667, TX(14045), TX(14029)}; call(G.at12_4391, undefined, t237898, uint32_t(3)); }) : ({ Value t237904 = ({ const Value t237899 = e_95667; ({ const Value t237900[] = {TX(155)}; invoke(t237899, NM(53), SITE(152075), t237900, uint32_t(1)); }); }); add(t237904, Value((equal(get(e_95667, NM(78), SITE(152078)), TX(653)) ? ({ Value t237903 = ({ const Value t237901 = e_95667; ({ const Value t237902[] = {TX(199)}; invoke(t237901, NM(53), SITE(152076), t237902, uint32_t(1)); }); }); (num(t237903) * (equal(get(e_95667, NM(376), SITE(152077)), TX(2085)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t237906) * num(({ const Value t237905[] = {get(e_95667, NM(1147), SITE(152080)), Value(0.35), Value(0.6)}; call(G.up3_4389, undefined, t237905, uint32_t(3)); }))); }) * 2.0));
}
// function 143919
Value w16609(const Call& c) { Globals& G = *now_; (void)c;     Value e_95691 = c[0]; 
return Value((({ double t238055 = ({ Value t238054 = ({ const Value t238052 = get(e_95691, NM(1620), SITE(152159)); truthy(t238052) ? t238052 : ({ const Value t238051[] = {e_95691, TX(1875), TX(14003)}; call(G.at12_4391, undefined, t238051, uint32_t(3)); }); }); (num(t238054) * num(({ const Value t238053[] = {get(e_95691, NM(273), SITE(152160)), Value(1.0), Value(4.0)}; call(G.up3_4389, undefined, t238053, uint32_t(3)); }))); }); (t238055 * double(less(get(e_95691, NM(104), SITE(152161)), Value((-2.0)), 1))); }) * 0.9));
}
// function 144079
Value w16704(const Call& c) { (void)c;     Value e_95794 = c[0]; 
return Value((({ Value t238572 = ({ const Value t238568 = e_95794; ({ const Value t238569[] = {TX(199)}; invoke(t238568, NM(53), SITE(152423), t238569, uint32_t(1)); }); }); (num(t238572) * num(({ const Value t238570 = e_95794; ({ const Value t238571[] = {Value((-5.0)), Value(0.0)}; invoke(t238570, NM(377), SITE(152424), t238571, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144141
Value w16762(const Call& c) { (void)c;     Value e_95852 = c[0]; 
return Value((({ Value t238947 = ({ Value t238945 = ({ const Value t238941 = e_95852; ({ const Value t238942[] = {TX(199)}; invoke(t238941, NM(53), SITE(152638), t238942, uint32_t(1)); }); }); add(t238945, Value((0.8 * num(({ const Value t238943 = e_95852; ({ const Value t238944[] = {TX(14001)}; invoke(t238943, NM(53), SITE(152639), t238944, uint32_t(1)); }); }))))); }); (num(t238947) * num(({ Value t238946 = get(e_95852, NM(263), SITE(152640)); add(t238946, Value((0.4 * num(get(e_95852, NM(3665), SITE(152641)))))); }))); }) * 0.5));
}
// function 144147
Value w16775(const Call& c) { (void)c;     Value e_95865 = c[0]; 
return ({ const Value t239056 = e_95865; ({ const Value t239057[] = {TX(199)}; invoke(t239056, NM(53), SITE(152696), t239057, uint32_t(1)); }); });
}
// function 146437
Value w17079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_96969 = c[0]; 
return ({ const Value t242957 = ({ const Value t242955 = G.ONCE2_4460; ({ const Value t242956[] = {w_96969}; invoke(t242955, NM(57), SITE(156254), t242956, uint32_t(1)); }); }); !truthy(t242957) ? t242957 : element(get(get(self, NM(633), SITE(156255)), NM(2206), SITE(156256)), w_96969); });
}
// say5 147245
Value w17171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_97316 = c.fn->held_()[0]; const Value t_97295 = c.fn->held_()[1]; const Value tops2_97303 = c.fn->held_()[2]; const Value best2_97317 = c.fn->held_()[3]; const Value x_97294 = c.fn->held_()[4]; const Value Y02_97297 = c.fn->held_()[5];  Value n3_97346 = c[0]; Value at14_97347 = c[1]; 
Value kind3_97348 = (truthy(n3_97346) ? TX(2672) : TX(2669)); Value v_97349 = (truthy(live3_97316) ? ({ const Value t244047 = get(self, NM(760), SITE(157187)); ({ const Value t244048[] = {kind3_97348, Value(Jmax(0.0, num(({ const Value t244049 = G.U_21; ({ const Value t244050[] = {kind3_97348, ({ const Value t244051 = (less(get(t_97295, NM(2322), SITE(157190)), Value(0.0), 1) ? (truthy(n3_97346) ? get(t_97295, NM(1), SITE(157188)) : get(t_97295, NM(1842), SITE(157189))) : Value(0.0)); truthy(t244051) ? t244051 : Value(0.0); })}; invoke(t244049, NM(302), SITE(157191), t244050, uint32_t(2)); }); })))), element(tops2_97303, n3_97346), Value(0.0)}; invoke(t244047, NM(53), SITE(157192), t244048, uint32_t(4)); }); }) : ({ const Value t244052 = G.U_21; ({ const Value t244053[] = {kind3_97348, element(element(best2_97317, n3_97346), 1.0)}; invoke(t244052, NM(302), SITE(157193), t244053, uint32_t(2)); }); }));
(void)({ const Value t244054 = TX(12); set(x_97294, NM(28), t244054, SITE(157194)); t244054; });
(void)({ const Value t244055 = (truthy(n3_97346) ? TX(421) : TX(14170)); set(x_97294, NM(25), t244055, SITE(157195)); t244055; });
(void)({ const Value t244057 = ({ const Value t244056[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t244056, uint32_t(2)); }); set(x_97294, NM(24), t244057, SITE(157196)); t244057; });
Value s2_97350 = ({ const Value t244058 = v_97349; ({ const Value t244059[] = {Value(0.0)}; invoke(t244058, NM(174), SITE(157197), t244059, uint32_t(1)); }); }); double room8_97351 = ({ Value t244062 = get(({ const Value t244060 = x_97294; ({ const Value t244061[] = {TX(10)}; invoke(t244060, NM(26), SITE(157198), t244061, uint32_t(1)); }); }), NM(27), SITE(157199)); (num(t244062) * Jmax(3.0, num(lengthOf(s2_97350, SITE(157200))))); });
(void)({ const Value t244063 = TX(9); set(x_97294, NM(28), t244063, SITE(157201)); t244063; });
(void)({ const Value t244064 = x_97294; ({ const Value t244065[] = {s2_97350, add(at14_97347, Value(room8_97351)), add(Y02_97297, Value(15.0))}; invoke(t244064, NM(29), SITE(157202), t244065, uint32_t(3)); }); });
(void)({ const Value t244066 = TX(12); set(x_97294, NM(28), t244066, SITE(157203)); t244066; });
(void)({ const Value t244067 = get(G.C_30, NM(250), SITE(157204)); set(x_97294, NM(25), t244067, SITE(157205)); t244067; });
(void)({ const Value t244069 = ({ const Value t244068[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t244068, uint32_t(2)); }); set(x_97294, NM(24), t244069, SITE(157206)); t244069; });
(void)({ const Value t244070 = x_97294; ({ const Value t244071[] = {({ const Value t244072 = G.U_21; ({ const Value t244073[] = {kind3_97348}; invoke(t244072, NM(64), SITE(157207), t244073, uint32_t(1)); }); }), add(add(at14_97347, Value(room8_97351)), Value(3.0)), add(Y02_97297, Value(15.0))}; invoke(t244070, NM(29), SITE(157208), t244071, uint32_t(3)); }); });
return ({ Value t244078 = add(add(at14_97347, Value(room8_97351)), Value(6.0)); add(t244078, get(({ const Value t244074 = x_97294; ({ const Value t244075[] = {({ const Value t244076 = G.U_21; ({ const Value t244077[] = {kind3_97348}; invoke(t244076, NM(64), SITE(157209), t244077, uint32_t(1)); }); })}; invoke(t244074, NM(26), SITE(157210), t244075, uint32_t(1)); }); }), NM(27), SITE(157211))); });
}
// rest3 149554
Value w17392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_98520 = get(self, NM(1475), SITE(160250));
(void)({ const Value t247339 = null; set(self, NM(1475), t247339, SITE(160251)); t247339; });
(void)({ Value t247341; t247341 = ({ const Value t247342 = r_98520; if (t247342.none()) goto L247340; invoke(t247342, NM(75), SITE(160252), nullptr, uint32_t(0)); }); L247340: t247341; });
return undefined;
}
// learn 150640
Value w17512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_99012 = c[0]; 
(void)({ const Value t249019 = done2_99012; set(self, NM(856), t249019, SITE(162121)); t249019; });
(void)({ const Value t249020 = null; set(self, NM(88), t249020, SITE(162122)); t249020; });
return undefined;
}
// lines 151700
Value w17604(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14528)}), listed({TX(3166), TX(14529), TX(14483)}), listed({TX(3166), TX(14530), TX(14483)}), listed({TX(2), TX(14531)})});
}
// act 151761
Value w17623(const Call& c) { (void)c;     Value x_99183 = c[0]; 
(void)({ const double t249405 = 1.0; set(get(x_99183, NM(181), SITE(162511)), NM(422), Value(t249405), SITE(162512)); t249405; });
return undefined;
}
// lines 151846
Value w17648(const Call& c) { Globals& G = *now_; (void)c;     Value x_99210 = c[0]; 
return ({ Arr* t249422 = array(13); t249422->push(listed({TX(2), TX(14730)})); t249422->push(listed({TX(14362), TX(14731), TX(13737)})); t249422->push(listed({TX(1392), TX(14732)})); t249422->push(listed({TX(2452), TX(14733), TX(14734)})); spread(t249422, (truthy(({ const Value t249423[] = {x_99210}; call(G.told2_4579, undefined, t249423, uint32_t(1)); })) ? listed({listed({TX(2452), TX(14735), TX(180)})}) : (equal(get(get(x_99210, NM(181), SITE(162537)), NM(1982), SITE(162538)), TX(2958)) ? listed({listed({TX(2452), TX(14736), TX(180)})}) : (truthy(get(get(x_99210, NM(181), SITE(162535)), NM(1982), SITE(162536))) ? listed({listed({TX(2452), TX(14737), TX(180)})}) : Value(array()))))); t249422->push(listed({TX(14362), TX(14738), TX(4532)})); spread(t249422, (truthy(get(get(x_99210, NM(181), SITE(162539)), NM(3866), SITE(162540))) ? listed({listed({TX(2), TX(14739)}), listed({TX(2452), TX(14740), TX(14741)}), listed({TX(2), TX(14742)}), listed({TX(2452), TX(14743), TX(14744)})}) : listed({listed({TX(1392), TX(14745)}), listed({TX(2), TX(14746)}), listed({TX(2452), TX(14747), TX(14744)}), listed({TX(2452), TX(14748), TX(14744)}), listed({TX(2452), TX(14749), TX(6407)}), listed({TX(2452), TX(14750), TX(6407)})}))); t249422->push(listed({TX(1392), TX(14751)})); t249422->push(listed({TX(2452), TX(14752), TX(180)})); t249422->push(listed({TX(2452), TX(14753), TX(180)})); t249422->push(listed({TX(1392), TX(14754)})); t249422->push(listed({TX(2), TX(14755)})); t249422->push(listed({TX(2452), TX(14756), TX(180)})); Value{t249422}; });
}
// only 151910
Value w17668(const Call& c) { Globals& G = *now_; (void)c;     Value x_99226 = c[0]; 
return ({ const Value t249434 = ({ const Value t249433[] = {x_99226}; call(G.know_4582, undefined, t249433, uint32_t(1)); }); !truthy(t249434) ? t249434 : Value(equal(get(get(x_99226, NM(217), SITE(162555)), NM(3867), SITE(162556)), TX(2451))); });
}
// spare3 153172
Value w17960(const Call& c) { (void)c;     Value car3_99634 = c[0]; 
return Value((less(({ const Value t249978 = get(car3_99634, NM(1973), SITE(163080)); truthy(t249978) ? t249978 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t249977 = get(car3_99634, NM(1973), SITE(163079)); truthy(t249977) ? t249977 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// q4 153424
Value w17982(const Call& c) { (void)c;     Value q2_99670 = c[0]; 
return Value(equal(get(q2_99670, NM(135), SITE(163138)), TX(2525)));
}
// tier 153442
Value w18001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99692 = c[0]; 
return Value((truthy(({ const Value t250111 = ({ const Value t250110 = ({ const Value t250109 = get(get(s2_99692, NM(2038), SITE(163181)), NM(2105), SITE(163182)); truthy(t250109) ? t250109 : get(get(s2_99692, NM(2038), SITE(163183)), NM(2713), SITE(163184)); }); truthy(t250110) ? t250110 : get(get(s2_99692, NM(2038), SITE(163185)), NM(371), SITE(163186)); }); truthy(t250111) ? t250111 : Value(less(get(s2_99692, NM(64), SITE(163187)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t250108 = ({ const Value t250107 = ({ const Value t250106 = ({ const Value t250105 = get(get(s2_99692, NM(2038), SITE(163172)), NM(1738), SITE(163173)); truthy(t250105) ? t250105 : get(get(s2_99692, NM(2038), SITE(163174)), NM(3143), SITE(163175)); }); truthy(t250106) ? t250106 : get(get(s2_99692, NM(2038), SITE(163176)), NM(1616), SITE(163177)); }); truthy(t250107) ? t250107 : get(get(s2_99692, NM(2038), SITE(163178)), NM(30), SITE(163179)); }); truthy(t250108) ? t250108 : Value(less(get(s2_99692, NM(64), SITE(163180)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t250104 = ({ const Value t250101[] = {({ const Value t250102 = global(NM(50), SITE(163168)); ({ const Value t250103[] = {get(s2_99692, NM(2038), SITE(163169))}; invoke(t250102, NM(1296), SITE(163170), t250103, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t250101, uint32_t(1)); }); truthy(t250104) ? t250104 : Value(less(get(s2_99692, NM(64), SITE(163171)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 153546
Value w18014(const Call& c) { (void)c;     Value c3_99719 = c[0]; 
return Value(less(get(c3_99719, NM(1840), SITE(163209)), Value(0.0), 1));
}
// asLeft 155682
Value w18280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100232 = c[0]; Value c2_100233 = c[1]; 
return (truthy(({ const bool t251768 = ({ Value t251767 = get(c2_100233, NM(924), SITE(164519)); less(t251767, ({ const Value t251766[] = {s2_100232}; call(G.stamp2_4718, undefined, t251766, uint32_t(1)); }), 1); }); !t251768 ? Value(t251768) : get(c2_100233, NM(2084), SITE(164520)); })) ? ({ Obj* t251765 = object(2); copyInto(t251765, c2_100233); copyInto(t251765, get(c2_100233, NM(2084), SITE(164518))); Value{t251765}; }) : c2_100233);
}
// pits 155728
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100289 = c[0]; 
Value e_100290 = get(s2_100289, NM(2035), SITE(164866)); Value c2_100291 = ({ const Value t252044[] = {s2_100289}; call(G.carOf_4815, undefined, t252044, uint32_t(1)); }); Value g_100292 = Value(array()); Value l_100293 = ({ const Value t252045[] = {({ const Value t252046 = c2_100291; truthy(t252046) ? t252046 : made(SHAPE(828), {Value(array())}); }), get(e_100290, NM(1337), SITE(164867)), ({ const Value t252047[] = {e_100290}; call(G.groundOf_4705, undefined, t252047, uint32_t(1)); })}; call(G.lastRuns_4711, undefined, t252045, uint32_t(3)); }); Value facts_100294 = listed({listed({(truthy(get(e_100290, NM(962), SITE(164868))) ? TX(15798) : TX(15799)), (truthy(get(e_100290, NM(962), SITE(164874))) ? glue({Value(Jmax(1.0, num(get(e_100290, NM(15), SITE(164869))))), TX(2744), get(e_100290, NM(962), SITE(164870))}) : (equal(get(e_100290, NM(56), SITE(164873)), TX(3226)) ? glue({get(e_100290, NM(1450), SITE(164871)), TX(15800)}) : glue({get(e_100290, NM(2091), SITE(164872)), TX(15800)})))}), listed({TX(3653), ({ const Value t252048[] = {get(s2_100289, NM(885), SITE(164875))}; call(G.money_4604, undefined, t252048, uint32_t(1)); })})});
if (truthy(c2_100291)) {
(void)({ const Value t252049 = facts_100294; ({ const Value t252050[] = {listed({TX(2659), ({ const Value t252051[] = {get(c2_100291, NM(1840), SITE(164876))}; call(G.cond_4860, undefined, t252051, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100291, NM(1696), SITE(164877)), NM(12), SITE(164878))))), TX(4815))})}; invoke(t252049, NM(2), SITE(164879), t252050, uint32_t(2)); }); });
}
if (equal(get(e_100290, NM(1756), SITE(164880)), TX(3333))) {
return made(SHAPE(2506), {TX(3316), TX(15801), ({ const Value t252055 = glue({get(e_100290, NM(2133), SITE(164881)), TX(197), ({ const Value t252053 = ({ const Value t252052 = get(e_100290, NM(1727), SITE(164882)); truthy(t252052) ? t252052 : Value(array()); }); ({ const Value t252054[] = {TX(197)}; invoke(t252053, NM(17), SITE(164883), t252054, uint32_t(1)); }); })}); invoke(t252055, NM(1056), SITE(164884), nullptr, uint32_t(0)); }), ({ Arr* t252056 = array(2); spread(t252056, ({ const Value t252057[] = {e_100290}; call(G.ran_4858, undefined, t252057, uint32_t(1)); })); spread(t252056, facts_100294); Value{t252056}; }), listed({made(SHAPE(705), {TX(2), listed({({ const Value t252058[] = {TX(15802), listed({TX(4895)}), made(SHAPE(2507), {Value(true), ({ const Value t252059[] = {s2_100289, e_100290}; call(G.roundPay_4839, undefined, t252059, uint32_t(2)); })})}; call(G.ch_4861, undefined, t252058, uint32_t(3)); }), ({ const Value t252060[] = {TX(15803), listed({TX(3335)}), ({ Obj* t252061 = object(2); copyInto(t252061, ({ const Value t252062[] = {s2_100289}; call(G.homeSum_4838, undefined, t252062, uint32_t(1)); })); t252061->put(NM(476), TX(15804)); Value{t252061}; })}; call(G.ch_4861, undefined, t252060, uint32_t(3)); })})})})});
}
if ((equal(get(e_100290, NM(1756), SITE(164885)), TX(3342)) || equal(get(e_100290, NM(1756), SITE(164886)), TX(3344)))) {
return made(SHAPE(2506), {TX(3316), (truthy(get(e_100290, NM(2123), SITE(164892))) ? (equal(get(e_100290, NM(56), SITE(164887)), TX(3226)) ? TX(15805) : TX(15806)) : (equal(get(e_100290, NM(56), SITE(164891)), TX(3226)) ? TX(15807) : (equal(get(e_100290, NM(1756), SITE(164890)), TX(3344)) ? TX(15808) : (truthy(({ const Value t252063 = listed({TX(3229), TX(3172)}); ({ const Value t252064[] = {get(e_100290, NM(56), SITE(164888))}; invoke(t252063, NM(277), SITE(164889), t252064, uint32_t(1)); }); })) ? TX(15809) : TX(15810))))), ({ const Value t252069 = glue({({ const Value t252065 = get(e_100290, NM(2133), SITE(164893)); truthy(t252065) ? t252065 : TX(2); }), TX(197), ({ const Value t252067 = ({ const Value t252066 = get(e_100290, NM(1727), SITE(164894)); truthy(t252066) ? t252066 : Value(array()); }); ({ const Value t252068[] = {TX(197)}; invoke(t252067, NM(17), SITE(164895), t252068, uint32_t(1)); }); })}); invoke(t252069, NM(1056), SITE(164896), nullptr, uint32_t(0)); }), ({ Arr* t252070 = array(2); spread(t252070, ({ const Value t252071[] = {e_100290}; call(G.ran_4858, undefined, t252071, uint32_t(1)); })); spread(t252070, facts_100294); Value{t252070}; }), listed({made(SHAPE(705), {TX(2), ({ Arr* t252072 = array(2); spread(t252072, (truthy(get(e_100290, NM(2134), SITE(164900))) ? listed({({ const Value t252073[] = {TX(15811), listed({TX(15812)}), made(SHAPE(2508), {get(e_100290, NM(2092), SITE(164897)), Value(({ Value t252074 = get(s2_100289, NM(885), SITE(164898)); less(t252074, get(e_100290, NM(2092), SITE(164899)), 3); })), TX(15813)})}; call(G.ch_4861, undefined, t252073, uint32_t(3)); })}) : Value(array()))); t252072->push(({ const Value t252075[] = {TX(15814), listed({TX(3335)}), ({ Obj* t252076 = object(2); copyInto(t252076, ({ const Value t252077[] = {s2_100289}; call(G.homeSum_4838, undefined, t252077, uint32_t(1)); })); t252076->put(NM(1962), Value((!truthy(get(e_100290, NM(2134), SITE(164901))) || ({ Value t252078 = get(s2_100289, NM(885), SITE(164902)); less(t252078, get(e_100290, NM(2092), SITE(164903)), 0); })))); Value{t252076}; })}; call(G.ch_4861, undefined, t252075, uint32_t(3)); })); Value{t252072}; })})})});
}
if (truthy(({ const Value t252079 = get(e_100290, NM(2100), SITE(164904)); !truthy(t252079) ? t252079 : get(e_100290, NM(1983), SITE(164905)); }))) {
{
Value p_100297 = (truthy(get(e_100290, NM(2108), SITE(164907))) ? null : ({ const Value t252080[] = {s2_100289, get(e_100290, NM(2100), SITE(164906))}; call(G.person5_4723, undefined, t252080, uint32_t(2)); })); Value r_100298 = ({ Value t252081 = G.RIVALS_4668; element(t252081, get(e_100290, NM(2100), SITE(164908))); }); Value m3_100299 = ({ Value t252082 = get(s2_100289, NM(1951), SITE(164909)); element(t252082, get(e_100290, NM(2100), SITE(164910))); });
(void)({ const Value t252083 = g_100292; ({ const Value t252084[] = {made(SHAPE(2509), {get(get(e_100290, NM(1983), SITE(164911)), NM(110), SITE(164912)), (truthy(get(e_100290, NM(2108), SITE(164915))) ? ({ const Value t252085[] = {get(e_100290, NM(2108), SITE(164913))}; call(G.carName_4621, undefined, t252085, uint32_t(1)); }) : ({ const Value t252086[] = {s2_100289, get(e_100290, NM(2100), SITE(164914))}; call(G.nameOf_4724, undefined, t252086, uint32_t(2)); })), (truthy(get(e_100290, NM(2108), SITE(164920))) ? ({ const Value t252087[] = {get(e_100290, NM(2108), SITE(164916))}; call(G.carName_4621, undefined, t252087, uint32_t(1)); }) : glue({({ const Value t252088[] = {s2_100289, get(e_100290, NM(2100), SITE(164917))}; call(G.nameOf_4724, undefined, t252088, uint32_t(2)); }), TX(2680), ({ const Value t252089[] = {get(get(e_100290, NM(1983), SITE(164918)), NM(110), SITE(164919))}; call(G.carName_4621, undefined, t252089, uint32_t(1)); })})), ({ const Value t252102 = glue({(truthy(r_100298) ? add(get(r_100298, NM(48), SITE(164921)), TX(197)) : TX(2)), (truthy(get(e_100290, NM(2053), SITE(164925))) ? glue({(truthy(get(e_100290, NM(857), SITE(164922))) ? TX(15815) : TX(15816)), TX(197), ({ const Value t252090[] = {get(get(e_100290, NM(1983), SITE(164923)), NM(2054), SITE(164924))}; call(G.sec5_4606, undefined, t252090, uint32_t(1)); }), TX(2762)}) : glue({TX(15817), ({ const Value t252091[] = {f5109(s2_100289, e_100290)}; call(G.sec5_4606, undefined, t252091, uint32_t(1)); }), TX(2762)})), (truthy(({ const Value t252093 = m3_100299; !truthy(t252093) ? t252093 : ({ Value t252092 = get(m3_100299, NM(4), SITE(164929)); add(t252092, get(m3_100299, NM(183), SITE(164930))); }); })) ? glue({TX(15754), get(m3_100299, NM(183), SITE(164926)), TX(2680), (equal(get(r_100298, NM(3877), SITE(164927)), TX(1346)) ? TX(15344) : TX(15345)), TX(197), get(m3_100299, NM(4), SITE(164928)), TX(2762)}) : TX(2)), (truthy(({ const Value t252100 = ({ Value t252098; t252098 = ({ const Value t252099 = m3_100299; if (t252099.none()) goto L252097; get(t252099, NM(2045), SITE(164932)); }); L252097: t252098; }); !truthy(t252100) ? t252100 : get(e_100290, NM(2053), SITE(164933)); })) ? glue({({ const Value t252094[] = {({ const Value t252095[] = {r_100298}; call(G.he_4676, undefined, t252095, uint32_t(1)); })}; call(G.cap3_4678, undefined, t252094, uint32_t(1)); }), TX(15818), ({ const Value t252096[] = {r_100298}; call(G.he_4676, undefined, t252096, uint32_t(1)); }), TX(15819), (less(get(r_100298, NM(857), SITE(164931)), Value(0.04), 1) ? TX(2379) : TX(15820)), TX(2801)}) : TX(2)), ({ const Value t252101 = get(e_100290, NM(2112), SITE(164934)); truthy(t252101) ? t252101 : TX(2); })}); invoke(t252102, NM(1056), SITE(164935), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t252083, NM(2), SITE(164936), t252084, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252106 = ({ const Value t252104 = ({ const Value t252103 = c2_100291; !truthy(t252103) ? t252103 : Value(!truthy(get(c2_100291, NM(1952), SITE(164937)))); }); !truthy(t252104) ? t252104 : Value(!truthy(get(e_100290, NM(1034), SITE(164938)))); }); !truthy(t252106) ? t252106 : ({ const Value t252105 = get(get(c2_100291, NM(531), SITE(164939)), NM(2051), SITE(164940)); truthy(t252105) ? t252105 : get(get(c2_100291, NM(531), SITE(164941)), NM(1914), SITE(164942)); }); }))) {
(void)({ const Value t252107 = g_100292; ({ const Value t252108[] = {made(SHAPE(2510), {TX(15821), TX(2), ({ const Value t252109[] = {c2_100291}; call(G.tuneLimits_4830, undefined, t252109, uint32_t(1)); }), ({ const Value t252110[] = {s2_100289, c2_100291}; call(G.dials_4844, undefined, t252110, uint32_t(2)); })})}; invoke(t252107, NM(2), SITE(164943), t252108, uint32_t(1)); }); });
}
if (less(get(e_100290, NM(2091), SITE(164944)), Value(0.0), 1)) {
(void)({ const Value t252111 = g_100292; ({ const Value t252112[] = {made(SHAPE(708), {(equal(get(e_100290, NM(56), SITE(164945)), TX(3228)) ? TX(15822) : TX(15823)), ({ const Value t252125 = ({ const bool t252118 = equal(({ Value t252114; t252114 = ({ const Value t252117 = ({ const Value t252115 = get(e_100290, NM(1913), SITE(164946)); ({ const Value t252116[] = {Value((-1.0))}; invoke(t252115, NM(53), SITE(164947), t252116, uint32_t(1)); }); }); if (t252117.none()) goto L252113; get(t252117, NM(1019), SITE(164948)); }); L252113: t252114; }), TX(3338)); !t252118 ? Value(t252118) : get(e_100290, NM(2133), SITE(164949)); }); truthy(t252125) ? t252125 : (truthy(lengthOf(l_100293, SITE(164953))) ? glue({TX(15824), ({ const Value t252121 = ({ const Value t252119 = l_100293; ({ const Value t252120[] = {Value(function(w18306, "", 1, {}, 2))}; invoke(t252119, NM(16), SITE(164950), t252120, uint32_t(1)); }); }); ({ const Value t252122[] = {TX(2680)}; invoke(t252121, NM(17), SITE(164951), t252122, uint32_t(1)); }); }), TX(2801)}) : ({ const Value t252123[] = {c2_100291, get(e_100290, NM(1337), SITE(164952)), ({ const Value t252124[] = {e_100290}; call(G.groundOf_4705, undefined, t252124, uint32_t(1)); })}; call(G.noRuns_4715, undefined, t252123, uint32_t(3)); })); }), listed({({ const Value t252126[] = {(equal(get(e_100290, NM(56), SITE(164954)), TX(3228)) ? TX(15825) : TX(15826)), listed({TX(3338)}), made(SHAPE(2497), {glue({get(e_100290, NM(2091), SITE(164955)), TX(15827)}), Value((equal(get(e_100290, NM(56), SITE(164956)), TX(3228)) || !truthy(lengthOf(l_100293, SITE(164957)))))})}; call(G.ch_4861, undefined, t252126, uint32_t(3)); })})})}; invoke(t252111, NM(2), SITE(164958), t252112, uint32_t(1)); }); });
}
Value byEar_100295 = ({ const Value t252131 = get(e_100290, NM(1324), SITE(164959)); !truthy(t252131) ? t252131 : Value(less(({ const Value t252130 = ({ Value t252128; t252128 = ({ const Value t252129 = c2_100291; if (t252129.none()) goto L252127; get(t252129, NM(1973), SITE(164960)); }); L252127: t252128; }); truthy(t252130) ? t252130 : Value(0.0); }), Value(45.0), 3)); }); Value look7_100296 = ({ const Value t252132[] = {TX(15828), listed({TX(15829), TX(2385)}), made(SHAPE(710), {glue({(less(({ const Value t252136 = ({ Value t252134; t252134 = ({ const Value t252135 = c2_100291; if (t252135.none()) goto L252133; get(t252135, NM(1973), SITE(164961)); }); L252133: t252134; }); truthy(t252136) ? t252136 : Value(0.0); }), Value(70.0), 3) ? TX(15830) : TX(15831)), TX(15832)})})}; call(G.ch_4861, undefined, t252132, uint32_t(3)); });
if (truthy(({ const Value t252137 = byEar_100295; !truthy(t252137) ? t252137 : Value(!truthy(get(e_100290, NM(2048), SITE(164962)))); }))) {
(void)({ const Value t252138 = g_100292; ({ const Value t252139[] = {made(SHAPE(708), {TX(15833), TX(15834), listed({look7_100296})})}; invoke(t252138, NM(2), SITE(164963), t252139, uint32_t(1)); }); });
}
if (truthy(({ const Value t252140 = get(e_100290, NM(1324), SITE(164964)); !truthy(t252140) ? t252140 : Value(!truthy(get(e_100290, NM(1903), SITE(164965)))); }))) {
(void)({ const Value t252141 = g_100292; ({ const Value t252142[] = {made(SHAPE(708), {TX(15835), TX(15836), ({ Arr* t252143 = array(4); t252143->push(({ const Value t252144[] = {TX(15837), listed({TX(15829), TX(15630)}), made(SHAPE(710), {TX(15838)})}; call(G.ch_4861, undefined, t252144, uint32_t(3)); })); spread(t252143, (truthy(byEar_100295) ? Value(array()) : listed({look7_100296}))); t252143->push(({ const Value t252145[] = {TX(15839), listed({TX(15829), TX(5045)}), made(SHAPE(710), {TX(15840)})}; call(G.ch_4861, undefined, t252145, uint32_t(3)); })); t252143->push(({ const Value t252146[] = {glue({TX(15841), ({ const Value t252147[] = {({ const Value t252148[] = {s2_100289, get(e_100290, NM(2100), SITE(164966))}; call(G.nameOf_4724, undefined, t252148, uint32_t(2)); })}; call(G.short_4764, undefined, t252147, uint32_t(1)); })}), listed({TX(15829), TX(13731)}), made(SHAPE(710), {TX(15842)})}; call(G.ch_4861, undefined, t252146, uint32_t(3)); })); Value{t252143}; })})}; invoke(t252141, NM(2), SITE(164967), t252142, uint32_t(1)); }); });
}
if (equal(get(e_100290, NM(56), SITE(164968)), TX(3226))) {
(void)({ const Value t252149 = g_100292; ({ const Value t252150[] = {made(SHAPE(708), {TX(15843), (truthy(({ const Value t252153 = regex(TX(15845), ""); ({ const Value t252154[] = {get(e_100290, NM(2133), SITE(164972))}; invoke(t252153, NM(210), SITE(164973), t252154, uint32_t(1)); }); })) ? get(e_100290, NM(2133), SITE(164969)) : glue({({ const Value t252151[] = {get(e_100290, NM(757), SITE(164970)), Value(3.0)}; call(G.sec5_4606, undefined, t252151, uint32_t(2)); }), TX(2762), ({ const Value t252152 = get(e_100290, NM(2133), SITE(164971)); truthy(t252152) ? t252152 : TX(15844); })})), listed({({ const Value t252155[] = {TX(15846), listed({TX(2168)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4861, undefined, t252155, uint32_t(3)); })})})}; invoke(t252149, NM(2), SITE(164974), t252150, uint32_t(1)); }); });
} else {
if (!equal(get(e_100290, NM(56), SITE(164975)), TX(3228))) {
{
if (truthy(get(e_100290, NM(857), SITE(164976)))) {
(void)({ const Value t252156 = g_100292; ({ const Value t252157[] = {made(SHAPE(708), {TX(15847), (truthy(({ const Value t252165 = lengthOf(l_100293, SITE(164991)); truthy(t252165) ? t252165 : Value(!truthy(get(e_100290, NM(2091), SITE(164992)))); })) ? glue({(truthy(lengthOf(l_100293, SITE(164979))) ? glue({TX(15848), ({ const Value t252158[] = {get(e_100290, NM(2054), SITE(164977))}; call(G.sec5_4606, undefined, t252158, uint32_t(1)); }), TX(15849)}) : glue({TX(15850), ({ const Value t252159[] = {get(e_100290, NM(2054), SITE(164978))}; call(G.sec5_4606, undefined, t252159, uint32_t(1)); }), TX(15849)})), TX(197), ({ const Value t252160[] = {get(get(e_100290, NM(1983), SITE(164980)), NM(2054), SITE(164981))}; call(G.sec5_4606, undefined, t252160, uint32_t(1)); }), TX(2762), (({ Value t252164 = get(e_100290, NM(2054), SITE(164988)); equal(t252164, get(get(e_100290, NM(1983), SITE(164989)), NM(2054), SITE(164990))); }) ? TX(15851) : glue({(({ Value t252161 = get(e_100290, NM(2054), SITE(164982)); less(t252161, get(get(e_100290, NM(1983), SITE(164983)), NM(2054), SITE(164984)), 1); }) ? TX(15852) : TX(15853)), TX(197), ({ const Value t252162[] = {Value(std::fabs(({ Value t252163 = get(e_100290, NM(2054), SITE(164985)); (num(t252163) - num(get(get(e_100290, NM(1983), SITE(164986)), NM(2054), SITE(164987)))); })))}; call(G.sec5_4606, undefined, t252162, uint32_t(1)); }), TX(15854)}))}) : TX(15855)), listed({({ const Value t252166[] = {TX(15856), listed({TX(2168)}), made(SHAPE(2511), {Value((!!truthy(lengthOf(l_100293, SITE(164993))) || !truthy(get(e_100290, NM(2091), SITE(164994)))))})}; call(G.ch_4861, undefined, t252166, uint32_t(3)); })})})}; invoke(t252156, NM(2), SITE(164995), t252157, uint32_t(1)); }); });
} else {
if (truthy(get(e_100290, NM(2053), SITE(164996)))) {
{
Value x_100301 = ({ const Value t252167[] = {c2_100291, get(e_100290, NM(1337), SITE(164997)), ({ const Value t252168[] = {e_100290}; call(G.groundOf_4705, undefined, t252168, uint32_t(1)); })}; call(G.expected_4712, undefined, t252167, uint32_t(3)); }); double sp_100302 = (less(lengthOf(l_100293, SITE(165000)), Value(2.0), 1) ? std::sqrt(({ Value t252172 = ({ const Value t252169[] = {({ const Value t252170 = l_100293; ({ const Value t252171[] = {Value(function(w18307, "", 1, {l_100293}, 2))}; invoke(t252170, NM(16), SITE(164998), t252171, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t252169, uint32_t(1)); }); (num(t252172) / num(lengthOf(l_100293, SITE(164999)))); })) : 0.06);
(void)({ const Value t252173 = g_100292; ({ const Value t252174[] = {made(SHAPE(2512), {glue({TX(15857), ({ const Value t252175[] = {({ Value t252177; t252177 = ({ const Value t252178 = c2_100291; if (t252178.none()) goto L252176; get(t252178, NM(110), SITE(165001)); }); L252176: t252177; })}; call(G.marked_4631, undefined, t252175, uint32_t(1)); })}), ({ const Value t252179[] = {({ Value t252181; t252181 = ({ const Value t252182 = c2_100291; if (t252182.none()) goto L252180; get(t252182, NM(110), SITE(165002)); }); L252180: t252181; })}; call(G.marked_4631, undefined, t252179, uint32_t(1)); }), ({ const Value t252195 = glue({(truthy(lengthOf(l_100293, SITE(165012))) ? glue({TX(15858), (less(lengthOf(l_100293, SITE(165003)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2765), ({ const Value t252185 = ({ const Value t252183 = l_100293; ({ const Value t252184[] = {Value(function(w18309, "", 1, {}, 2))}; invoke(t252183, NM(16), SITE(165004), t252184, uint32_t(1)); }); }); ({ const Value t252186[] = {TX(2680)}; invoke(t252185, NM(17), SITE(165005), t252186, uint32_t(1)); }); }), TX(2801)}) : ((less(get(e_100290, NM(2091), SITE(165007)), Value(0.0), 1) && !truthy(({ const bool t252194 = equal(({ Value t252190; t252190 = ({ const Value t252193 = ({ const Value t252191 = get(e_100290, NM(1913), SITE(165008)); ({ const Value t252192[] = {Value((-1.0))}; invoke(t252191, NM(53), SITE(165009), t252192, uint32_t(1)); }); }); if (t252193.none()) goto L252189; get(t252193, NM(1019), SITE(165010)); }); L252189: t252190; }), TX(3338)); !t252194 ? Value(t252194) : get(e_100290, NM(2133), SITE(165011)); }))) ? TX(2) : ({ const Value t252187[] = {c2_100291, get(e_100290, NM(1337), SITE(165006)), ({ const Value t252188[] = {e_100290}; call(G.groundOf_4705, undefined, t252188, uint32_t(1)); })}; call(G.noRuns_4715, undefined, t252187, uint32_t(3)); }))), TX(15859)}); invoke(t252195, NM(1056), SITE(165013), nullptr, uint32_t(0)); }), made(SHAPE(2513), {get(e_100290, NM(2054), SITE(165014)), Value(0.01)}), listed({f18308(Value((num(x_100301) - (sp_100302 * 0.8))), TX(15860), TX(15861), e_100290), ({ Obj* t252196 = object(2); copyInto(t252196, f18308(x_100301, TX(15862), ({ Value t252199 = made(SHAPE(2499), {TX(15863), TX(15864), TX(15865), TX(15866)}); element(t252199, ({ const Value t252197[] = {c2_100291, get(e_100290, NM(1337), SITE(165015)), ({ const Value t252198[] = {e_100290}; call(G.groundOf_4705, undefined, t252198, uint32_t(1)); })}; call(G.basis_4714, undefined, t252197, uint32_t(3)); })); }), e_100290)); t252196->put(NM(1962), Value(true)); Value{t252196}; }), f18308(add(x_100301, Value((sp_100302 * 1.2))), TX(15867), TX(15868), e_100290)})})}; invoke(t252173, NM(2), SITE(165016), t252174, uint32_t(1)); }); });
}
} else {
(void)({ const Value t252200 = g_100292; ({ const Value t252201[] = {made(SHAPE(708), {TX(15869), (truthy(get(e_100290, NM(926), SITE(165020))) ? glue({(less(get(e_100290, NM(926), SITE(165018)), Value(0.0), 1) ? TX(15852) : glue({({ const Value t252202[] = {s2_100289, get(e_100290, NM(2100), SITE(165017))}; call(G.nameOf_4724, undefined, t252202, uint32_t(2)); }), TX(15870)})), TX(197), ({ const Value t252203[] = {Value(std::fabs(num(get(e_100290, NM(926), SITE(165019)))))}; call(G.sec5_4606, undefined, t252203, uint32_t(1)); }), TX(15854)}) : TX(15871)), ({ Arr* t252204 = array(2); t252204->push(({ const Value t252205[] = {(equal(({ Value t252207; t252207 = ({ const Value t252208 = get(e_100290, NM(321), SITE(165021)); if (t252208.none()) goto L252206; get(t252208, NM(103), SITE(165022)); }); L252206: t252207; }), TX(3230)) ? TX(15872) : TX(15856)), listed({TX(2168)}), ({ Obj* t252209 = object(2); t252209->put(NM(1962), Value(true)); copyInto(t252209, (equal(({ Value t252211; t252211 = ({ const Value t252212 = get(e_100290, NM(321), SITE(165023)); if (t252212.none()) goto L252210; get(t252212, NM(103), SITE(165024)); }); L252210: t252211; }), TX(3230)) ? made(SHAPE(710), {TX(15873)}) : Value(object()))); Value{t252209}; })}; call(G.ch_4861, undefined, t252205, uint32_t(3)); })); spread(t252204, (truthy(({ const bool t252218 = equal(({ Value t252215; t252215 = ({ const Value t252216 = get(e_100290, NM(321), SITE(165025)); if (t252216.none()) goto L252214; get(t252216, NM(103), SITE(165026)); }); L252214: t252215; }), TX(3230)); !t252218 ? Value(t252218) : ({ const Value t252217[] = {s2_100289, e_100290}; call(G.roadRubber_4814, undefined, t252217, uint32_t(2)); }); })) ? listed({({ const Value t252213[] = {TX(15874), listed({TX(14199)}), made(SHAPE(710), {TX(15875)})}; call(G.ch_4861, undefined, t252213, uint32_t(3)); })}) : Value(array()))); Value{t252204}; })})}; invoke(t252200, NM(2), SITE(165027), t252201, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t252219 = g_100292; ({ const Value t252220[] = {made(SHAPE(705), {TX(2), listed({({ const Value t252221[] = {(equal(get(e_100290, NM(56), SITE(165028)), TX(3228)) ? TX(15814) : TX(15876)), listed({TX(3335)}), ({ Obj* t252222 = object(2); copyInto(t252222, ({ const Value t252223[] = {s2_100289}; call(G.homeSum_4838, undefined, t252223, uint32_t(1)); })); t252222->put(NM(476), ((equal(get(e_100290, NM(56), SITE(165032)), TX(3228)) || !truthy(get(e_100290, NM(962), SITE(165033)))) ? TX(2) : (less(get(e_100290, NM(15), SITE(165031)), Value(1.0), 1) ? (less(get(({ const Value t252224[] = {s2_100289}; call(G.homeSum_4838, undefined, t252224, uint32_t(1)); }), NM(1981), SITE(165029)), Value(0.0), 1) ? TX(15877) : TX(15878)) : (equal(get(e_100290, NM(56), SITE(165030)), TX(3229)) ? TX(15879) : TX(15880))))); Value{t252222}; })}; call(G.ch_4861, undefined, t252221, uint32_t(3)); })})})}; invoke(t252219, NM(2), SITE(165034), t252220, uint32_t(1)); }); });
return made(SHAPE(2506), {TX(3316), get(e_100290, NM(64), SITE(165035)), ({ const Value t252230 = ({ Value t252226; t252226 = ({ const Value t252227 = get(e_100290, NM(1727), SITE(165036)); if (t252227.none()) goto L252225; ({ const Value t252228[] = {TX(197)}; invoke(t252227, NM(17), SITE(165037), t252228, uint32_t(1)); }); }); L252225: t252226; }); truthy(t252230) ? t252230 : ({ const Value t252229[] = {e_100290}; call(G.skyText_4813, undefined, t252229, uint32_t(1)); }); }), facts_100294, g_100292});
}
// function 155767
Value w18322(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100311 = c.fn->held_()[0]; const Value c2_100314 = c.fn->held_()[1];  Value x_100334 = c[0]; 
return ({ const Value t252346[] = {s2_100311, c2_100314, x_100334}; call(G.spell2_4748, undefined, t252346, uint32_t(3)); });
}
// function 155779
Value w18339(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100361 = c[0]; 
return ({ const Value t252451[] = {c3_100361}; call(G.winterCar_4843, undefined, t252451, uint32_t(1)); });
}
// function 155878
Value w18417(const Call& c) { (void)c;     Value x_100498 = c[0]; 
return glue({get(x_100498, NM(115), SITE(165894)), TX(2762), get(x_100498, NM(122), SITE(165895))});
}
// waiting 155914
Value w18424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100511 = c[0]; 
return ({ const Value t253120 = G.TALE_4871; ({ const Value t253121[] = {s2_100511}; invoke(t253120, NM(1988), SITE(165912), t253121, uint32_t(1)); }); });
}
// n 155914
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100520 = c[0]; 
return ({ const Value t253132 = G.TALE_4871; ({ const Value t253133[] = {s2_100520}; invoke(t253132, NM(115), SITE(165918), t253133, uint32_t(1)); }); });
}
// function 155919
Value w18432(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100522 = c[0]; 
return (G.LANDS6_4874 = ({ const Value t253135 = get(m3_100522, NM(3902), SITE(165919)); truthy(t253135) ? t253135 : Value(array()); }));
}
// function 156849
Value w18528(const Call& c) { (void)c;   const Value c2_100746 = c.fn->held_()[0];  Value p_100747 = c[0]; 
(void)({ const Value t253799 = p_100747; ({ const Value t253800[] = {Value(0.041), Value(0.0), Value(function(w18529, "", 1, {}, 2))}; invoke(t253799, NM(431), SITE(166762), t253800, uint32_t(3)); }); });
{ double n3_100749 = 0.0;
for (; (n3_100749 < 3.0); (n3_100749 = (n3_100749 + 1.0))) {
{
Value f3_100750 = ({ Value t253802 = get(c2_100746, NM(122), SITE(166763)); f58(t253802, 0.32, n3_100749, Value(3.0), undefined); });
(void)({ const Value t253803 = p_100747; ({ const Value t253804[] = {Value((0.041 + (0.025 * std::sin(({ double t253806 = ({ double t253805 = (num(get(c2_100746, NM(122), SITE(166764))) * 1.6); (t253805 + (n3_100749 * 2.0)); }); (t253806 + (num(f3_100750) * 3.0)); }))))), Value((0.11 + (num(f3_100750) * 0.34))), Value((0.025 + (num(f3_100750) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_100750) * M_PI))))}; invoke(t253803, NM(314), SITE(166765), t253804, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 157294
Value w18578(const Call& c) { (void)c;   const Value c2_100919 = c.fn->held_()[0];  Value p_100920 = c[0]; 
return ({ Value t254264 = get(get(get(get(c2_100919, NM(633), SITE(167193)), NM(53), SITE(167194)), NM(2183), SITE(167195)), NM(4), SITE(167196)); Value t254265 = get(get(get(get(c2_100919, NM(633), SITE(167197)), NM(53), SITE(167198)), NM(2183), SITE(167199)), NM(182), SITE(167200)); Value t254266 = get(c2_100919, NM(77), SITE(167201)); f5230(p_100920, t254264, t254265, t254266, get(c2_100919, NM(122), SITE(167202)), TX(2408)); });
}
// swing2 157429
Value w18607(const Call& c) { (void)c;     Value t_100979 = c[0]; Value from3_100980 = c[1]; 
return Value((-std::cos(((num(t_100979) - num(from3_100980)) * 9.0))));
}
// function 158164
Value w18703(const Call& c) { (void)c;   const Value c2_101168 = c.fn->held_()[0]; const Value near13_101164 = c.fn->held_()[1]; const Value R3_101169 = c.fn->held_()[2]; const double deck4_101167 = num(c.fn->held_()[3]);  Value p_101170 = c[0]; 
return ({ const Value t254878 = p_101170; ({ const Value t254879[] = {c2_101168, Value(0.0), Value(function(w18704, "", 1, {near13_101164, R3_101169, Value(deck4_101167)}, 2))}; invoke(t254878, NM(431), SITE(167650), t254879, uint32_t(3)); }); });
}
// function 158697
Value w18815(const Call& c) { (void)c;     Value c2_101462 = c[0]; 
return ({ const Value t255626 = get(c2_101462, NM(977), SITE(168226)); truthy(t255626) ? t255626 : get(get(c2_101462, NM(425), SITE(168227)), NM(1133), SITE(168228)); });
}
// function 158701
Value w18816(const Call& c) { (void)c;      
return Value(1.0);
}
// key 158753
Value w18857(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5027;
}
// lift 158754
Value w18858(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_5030;
}
// extras2 159274
Value w18902(const Call& c) { (void)c;      
return undefined;
}
// function 159932
Value w18972(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101743 = c.fn->held_()[0];  Value p_101744 = c[0]; 
(void)({ const Value t256427[] = {p_101744, made(SHAPE(570), {TX(16514)})}; call(G.radio_1537, undefined, t256427, uint32_t(2)); });
if (truthy(get(get(c2_101743, NM(77), SITE(168826)), NM(2332), SITE(168827)))) {
{ double n3_101745 = 0.0;
for (; (n3_101745 < 3.0); (n3_101745 = (n3_101745 + 1.0))) {
{
const Value t256430 = listOf(({ Value t256429 = get(c2_101743, NM(122), SITE(168828)); f59(t256429, Value(0.4), Value(n3_101745), Value(9.0)); })); Value f3_101746 = element(t256430, 0.0); Value r_101747 = element(t256430, 1.0);
(void)({ const Value t256431 = p_101744; ({ const Value t256432[] = {(less(({ const Value t256433[] = {Value(1.0)}; call(r_101747, undefined, t256433, uint32_t(1)); }), Value(0.5), 0) ? TX(16515) : TX(16516)), Value(({ double t256436 = (0.08 + (num(({ const Value t256434[] = {Value(2.0)}; call(r_101747, undefined, t256434, uint32_t(1)); })) * 0.16)); (t256436 + (0.05 * std::sin(({ double t256435 = (num(get(c2_101743, NM(122), SITE(168829))) * 2.0); (t256435 + n3_101745); })))); })), Value((0.24 + (num(f3_101746) * 0.4))), Value(0.11), glue({TX(16517), Value((0.8 * std::sin((num(f3_101746) * M_PI)))), TX(21)})}; invoke(t256431, NM(122), SITE(168830), t256432, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 160254
Value w19048(const Call& c) { (void)c;   Box* s2_101917 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101917->v = Value(Jmod((num(s2_101917->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 160970
Value w19158(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102224 = c[0]; 
(void)({ const Value t257760 = p3_102224; ({ const Value t257761[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4443), G.INK13_5087, Value(0.06)}; invoke(t257760, NM(126), SITE(169680), t257761, uint32_t(7)); }); });
(void)({ const Value t257762 = p3_102224; ({ const Value t257763[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1710)}; invoke(t257762, NM(126), SITE(169681), t257763, uint32_t(5)); }); });
(void)({ const Value t257764 = p3_102224; ({ const Value t257765[] = {TX(16659), Value(0.0), TX(1710), Value(0.022)}; invoke(t257764, NM(217), SITE(169682), t257765, uint32_t(4)); }); });
(void)({ const Value t257766 = p3_102224; ({ const Value t257767[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4395), G.INK13_5087, Value(0.004)}; invoke(t257766, NM(126), SITE(169683), t257767, uint32_t(7)); }); });
(void)({ const Value t257768 = p3_102224; ({ const Value t257769[] = {TX(16660), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1710)}; invoke(t257768, NM(122), SITE(169684), t257769, uint32_t(5)); }); });
return undefined;
}
// on7 161373
Value w19173(const Call& c) { (void)c;     Value t_102271 = c[0]; Value a2_102272 = c[1]; Value b_102273 = c[2]; 
return Value((less(t_102271, a2_102272, 3) && less(t_102271, b_102273, 0)));
}
// function 162498
Value w19280(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102567 = c[0]; 
const Value t258424 = c2_102567; needObject(t258424); Value P14_102568 = get(t258424, NM(633), SITE(170185)); Value w_102569 = ({ const Value t258425[] = {TX(2886), get(P14_102568, NM(447), SITE(170186))}; construct(G.Way2_4929, t258425, uint32_t(2)); });
(void)({ const Value t258434 = ({ const Value t258432 = ({ const Value t258430 = ({ const Value t258428 = ({ const Value t258426 = w_102569; ({ const Value t258427[] = {Value((-1.0))}; invoke(t258426, NM(644), SITE(170187), t258427, uint32_t(1)); }); }); ({ const Value t258429[] = {TX(61), Value(3.0)}; invoke(t258428, NM(922), SITE(170188), t258429, uint32_t(2)); }); }); ({ const Value t258431[] = {TX(61), Value(1.2), made(SHAPE(883), {made(SHAPE(907), {Value(0.5)})})}; invoke(t258430, NM(922), SITE(170189), t258431, uint32_t(3)); }); }); ({ const Value t258433[] = {TX(762), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.4)})})}; invoke(t258432, NM(922), SITE(170190), t258433, uint32_t(3)); }); }); invoke(t258434, NM(75), SITE(170191), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {Value(10.0), listed({listed({Value(4.4), TX(2886), TX(16695)})}), Value(array()), Value(function(w19281, "at", 1, {P14_102568, w_102569}, 0))});
}
// function 162627
Value w19319(const Call& c) { (void)c;     Value q2_102687 = c[0]; 
return listed({q2_102687, TX(3932), Value((-3.0)), Value(0.15)});
}
// function 162643
Value w19330(const Call& c) { (void)c;     Value c2_102696 = c[0]; 
return Value(!looseEqual(get(c2_102696, NM(457), SITE(170440)), null));
}
// take 162809
static Sleeper g19356(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value d_102732 = c[0]; Value file2_102733 = c[1]; Value k_102734 = c[2]; 
Value raw_102735 = (co_await Wait{({ const Value t258849 = ({ const Value t258847[] = {({ const Value t258848[] = {file2_102733, get(self, NM(88), SITE(170542))}; construct(global(NM(3258), SITE(170543)), t258848, uint32_t(2)); })}; call(global(NM(1208), SITE(170541)), undefined, t258847, uint32_t(1)); }); ({ const Value t258850[] = {Value(function(w19357, "", 1, {file2_102733}, 2))}; invoke(t258849, NM(1219), SITE(170544), t258850, uint32_t(1)); }); })}); Value rate_102736 = ({ const Value t258851 = get(d_102732, NM(1590), SITE(170545)); truthy(t258851) ? t258851 : Value(24000.0); });
(void)({ Value t258853 = get(self, NM(3963), SITE(170546)); ({ const Value t258852 = made(SHAPE(2648), {raw_102735, rate_102736, Value(0.0)}); put(t258853, k_102734, t258852); t258852; }); });
co_return undefined;
}
Value w19356(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19356(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162920
Value w19365(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_102782 = c.fn->held_()[0]; Box* kind3_102781 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_102784 = ({ const Value t259020 = x_102782; invoke(t259020, NM(3749), SITE(170685), nullptr, uint32_t(0)); }); Value h4_102785 = ({ Value t259021 = kind3_102781->v; f5870(t259021, get(x_102782, NM(3746), SITE(170686)), undefined); }); Value b_102786 = ({ const Value t259022 = x_102782; ({ const Value t259023[] = {Value(2.0), lengthOf(element(h4_102785, 0.0), SITE(170687)), get(x_102782, NM(3746), SITE(170688))}; invoke(t259022, NM(3747), SITE(170689), t259023, uint32_t(3)); }); });
(void)({ const Value t259024 = h4_102785; ({ const Value t259025[] = {Value(function(w19366, "", 2, {b_102786}, 2))}; invoke(t259024, NM(21), SITE(170690), t259025, uint32_t(1)); }); });
(void)({ const bool t259026 = false; set(c2_102784, NM(3750), Value(t259026), SITE(170691)); t259026; });
(void)({ const Value t259027 = b_102786; set(c2_102784, NM(1662), t259027, SITE(170692)); t259027; });
Value l_102787 = ({ const Value t259028 = x_102782; invoke(t259028, NM(3645), SITE(170693), nullptr, uint32_t(0)); });
(void)({ const Value t259029 = TX(13998); set(l_102787, NM(89), t259029, SITE(170694)); t259029; });
(void)({ const double t259030 = 160.0; set(get(l_102787, NM(3646), SITE(170695)), NM(495), Value(t259030), SITE(170696)); t259030; });
(void)({ const Value t259031 = l_102787; ({ const Value t259032[] = {c2_102784}; invoke(t259031, NM(3636), SITE(170697), t259032, uint32_t(1)); }); });
(void)({ const Value t259033 = c2_102784; ({ const Value t259034[] = {get(self, NM(588), SITE(170698))}; invoke(t259033, NM(3636), SITE(170699), t259034, uint32_t(1)); }); });
return l_102787;
}
// floor9 163779
Value f19482(Value f3_103120, Value p_103103, Value X_103104, Value V3_103083) { 
return ({ const Value t260512 = p_103103; ({ const Value t260513[] = {({ const Value t260514[] = {Value(0.0)}; call(X_103104, undefined, t260514, uint32_t(1)); }), get(V3_103083, NM(8), SITE(172146)), f3_103120}; invoke(t260512, NM(53), SITE(172147), t260513, uint32_t(3)); }); });
}
Value w19482(const Call& c) { (void)c; const Value p_103103 = c.fn->held_()[0]; const Value X_103104 = c.fn->held_()[1]; const Value V3_103083 = c.fn->held_()[2]; return Value(f19482(c[0], p_103103, X_103104, V3_103083)); }
// live 165255
Value w19726(const Call& c) { Globals& G = *now_; (void)c;     Value p_103844 = c[0]; Value c2_103845 = c[1]; 
const Value t262178 = c2_103845; needObject(t262178); Value t_103846 = get(t262178, NM(122), SITE(173456)); Value T4_103847 = get(t262178, NM(830), SITE(173457)); Value L3_103848 = ({ const Value t262179 = G.barn_5321; ({ const Value t262180[] = {c2_103845}; invoke(t262179, NM(271), SITE(173458), t262180, uint32_t(1)); }); }); Value car3_103849 = ({ const Value t262182 = c2_103845; Value t262181 = get(t262182, NM(930), SITE(173459)); if (!truthy(t262181)) { t262181 = ({ const Value t262183 = construct(G.ShopCar_4907, nullptr, uint32_t(0)); ({ const Value t262184[] = {get(get(get(c2_103845, NM(217), SITE(173461)), NM(2023), SITE(173462)), NM(110), SITE(173463)), get(get(get(c2_103845, NM(217), SITE(173464)), NM(2023), SITE(173465)), NM(1021), SITE(173466)), ({ const Value t262190 = ({ Value t262186; t262186 = ({ const Value t262187 = get(c2_103845, NM(217), SITE(173467)); const Value t262188 = get(t262187, NM(3421), SITE(173468)); if (t262188.none()) goto L262185; ({ const Value t262189[] = {get(get(get(c2_103845, NM(217), SITE(173469)), NM(2023), SITE(173470)), NM(110), SITE(173471))}; call(t262188, t262187, t262189, uint32_t(1)); }); }); L262185: t262186; }); truthy(t262190) ? t262190 : Value(object()); })}; invoke(t262183, NM(179), SITE(173472), t262184, uint32_t(3)); }); }); set(t262182, NM(930), t262181, SITE(173460)); } t262181; }); double u_103850 = Jpow(num(({ const Value t262191[] = {t_103846, Value((G.PULL_5309 + 0.1)), Value((G.PULL_5309 + 1.35))}; call(G.st_5288, undefined, t262191, uint32_t(3)); })), 1.25); Value run9_103851 = get(c2_103845, NM(336), SITE(173473)); Value turn5_103852 = get(c2_103845, NM(4000), SITE(173474)); double jolt_103853 = (truthy(turn5_103852) ? ({ double t262192 = (std::sin((num(T4_103847) * 46.0)) * 0.006); (t262192 + (std::sin((num(T4_103847) * 31.0)) * 0.004)); }) : (truthy(run9_103851) ? ({ double t262194 = (std::sin((num(T4_103847) * 83.0)) * 0.0022); (t262194 * (1.0 + (2.5 * std::exp(((-num(({ const Value t262193 = get(c2_103845, NM(2136), SITE(173475)); truthy(t262193) ? t262193 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t262195 = p_103844; ({ const Value t262196[] = {Value(G.D0_5313), Value(G.FLOOR2_5316), Value(({ double t262197 = G.D1_5314; (t262197 - G.D0_5313); })), Value((({ double t262198 = G.DH_5315; (t262198 - G.FLOOR2_5316); }) + 0.0)), Value(function(w19727, "", 1, {t_103846, Value(jolt_103853), car3_103849, c2_103845, Value(u_103850), T4_103847, L3_103848}, 2))}; invoke(t262195, NM(290), SITE(173476), t262196, uint32_t(5)); }); });
(void)({ const Value t262199[] = {p_103844, c2_103845, Value(true)}; call(G.hens_5320, undefined, t262199, uint32_t(3)); });
return undefined;
}
// base 165360
Value w19745(const Call& c) { Globals& G = *now_; (void)c;     Value p_103937 = c[0]; Value b_103938 = c[1]; Value d_103939 = c[2]; 
Value R3_103940 = ({ const Value t262338[] = {Value(77.0)}; call(G.rng7_5289, undefined, t262338, uint32_t(1)); }); Value l_103941 = ({ const Value t262339 = G.lot3_5325; ({ const Value t262340[] = {made(SHAPE(2347), {d_103939})}; invoke(t262339, NM(801), SITE(173549), t262340, uint32_t(1)); }); }); Value e_103942 = ({ const Value t262341 = G.lot3_5325; ({ const Value t262342[] = {l_103941}; invoke(t262341, NM(75), SITE(173550), t262342, uint32_t(1)); }); });
(void)({ const Value t262343[] = {p_103937, b_103938}; call(G.sky_5300, undefined, t262343, uint32_t(2)); });
{ Value a2_103945 = Value((num(element(b_103938, 0.0)) - 1.0));
for (; ({ Value t262346 = a2_103945; less(t262346, element(b_103938, 1.0), 0); }); (void)(a2_103945 = ({ Value t262344 = a2_103945; add(t262344, add(Value(3.1), call(R3_103940, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_103946 = (2.6 + (1.7 * num(call(R3_103940, undefined, nullptr, uint32_t(0))))); Value w_103947 = add(Value(2.5), call(R3_103940, undefined, nullptr, uint32_t(0)));
(void)({ const Value t262347 = p_103937; ({ const Value t262348[] = {a2_103945, Value(0.0), w_103947, Value(h4_103946), ({ Value t262349 = listed({TX(16940), TX(16941), TX(16942)}); element(t262349, double(i32((num(call(R3_103940, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t262347, NM(126), SITE(173551), t262348, uint32_t(6)); }); });
{ double y_103948 = 0.9;
for (; (y_103948 < (h4_103946 - 0.5)); (void)(y_103948 = (y_103948 + 0.8))) {
{ double q2_103949 = 0.25;
for (; ({ double t262352 = q2_103949; (t262352 < (num(w_103947) - 0.4)); }); (void)(q2_103949 = (q2_103949 + 0.62))) {
(void)({ const Value t262353 = p_103937; ({ const Value t262354[] = {({ Value t262355 = a2_103945; add(t262355, Value(q2_103949)); }), Value(y_103948), Value(0.3), Value(0.44), TX(16943), Value(0.0)}; invoke(t262353, NM(126), SITE(173552), t262354, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t262356 = p_103937; ({ const Value t262357[] = {element(b_103938, 0.0), Value(0.1), Value(({ Value t262358 = element(b_103938, 1.0); (num(t262358) - num(element(b_103938, 0.0))); })), Value(1.5), TX(16944), Value(0.0)}; invoke(t262356, NM(126), SITE(173553), t262357, uint32_t(6)); }); });
{ Value a2_103950 = element(b_103938, 0.0);
for (; ({ Value t262360 = a2_103950; less(t262360, element(b_103938, 1.0), 0); }); (void)(a2_103950 = add(a2_103950, Value(0.13)))) {
{
(void)({ const Value t262361 = p_103937; ({ const Value t262362[] = {listed({listed({a2_103950, Value(0.1)}), listed({add(a2_103950, Value(1.4)), Value(1.6)})}), TX(16945), Value(0.012)}; invoke(t262361, NM(183), SITE(173554), t262362, uint32_t(3)); }); });
(void)({ const Value t262363 = p_103937; ({ const Value t262364[] = {listed({listed({a2_103950, Value(0.1)}), listed({Value((num(a2_103950) - 1.4)), Value(1.6)})}), TX(16945), Value(0.012)}; invoke(t262363, NM(183), SITE(173555), t262364, uint32_t(3)); }); });
}
} }
{ double a2_103951 = std::ceil(num(element(b_103938, 0.0)));
for (; ({ double t262366 = a2_103951; less(Value(t262366), element(b_103938, 1.0), 0); }); (void)(a2_103951 = (a2_103951 + 2.4))) {
(void)({ const Value t262367 = p_103937; ({ const Value t262368[] = {Value(a2_103951), Value(0.0), Value(0.07), Value(1.72), TX(16946), Value(1.0)}; invoke(t262367, NM(126), SITE(173556), t262368, uint32_t(6)); }); });
} }
double H6_103943 = (num(get(element(l_103941, 3.0), NM(235), SITE(173557))) - 3.2);
(void)({ const Value t262369 = p_103937; ({ const Value t262370[] = {Value(H6_103943), Value(0.22), Value(3.4), Value(2.35), TX(16947)}; invoke(t262369, NM(126), SITE(173558), t262370, uint32_t(5)); }); });
{ double y_103952 = 0.45;
for (; (y_103952 < 2.5); (void)(y_103952 = (y_103952 + 0.2))) {
(void)({ const Value t262372 = p_103937; ({ const Value t262373[] = {listed({listed({Value(H6_103943), Value(y_103952)}), listed({Value((H6_103943 + 3.4)), Value(y_103952)})}), TX(16948), Value(0.012)}; invoke(t262372, NM(183), SITE(173559), t262373, uint32_t(3)); }); });
} }
(void)({ const Value t262374 = p_103937; ({ const Value t262375[] = {Value((H6_103943 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(16949)}; invoke(t262374, NM(126), SITE(173560), t262375, uint32_t(5)); }); });
(void)({ const Value t262376 = p_103937; ({ const Value t262377[] = {Value((H6_103943 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4173)}; invoke(t262376, NM(126), SITE(173561), t262377, uint32_t(5)); }); });
(void)({ const Value t262378 = p_103937; ({ const Value t262379[] = {Value((H6_103943 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16938)}; invoke(t262378, NM(126), SITE(173562), t262379, uint32_t(5)); }); });
for (Walk t262380(listed({Value((H6_103943 + 0.2)), Value((H6_103943 + 2.9))})); t262380.next();) { Value a2_103953 = t262380.now();
(void)({ const Value t262381 = p_103937; ({ const Value t262382[] = {a2_103953, Value(0.0), Value(0.3), Value(0.24), TX(1586)}; invoke(t262381, NM(126), SITE(173563), t262382, uint32_t(5)); }); });
}
(void)({ const Value t262383 = p_103937; ({ const Value t262384[] = {TX(3849), Value((H6_103943 + 2.75)), Value(2.26), Value(0.16), TX(5429)}; invoke(t262383, NM(122), SITE(173564), t262384, uint32_t(5)); }); });
(void)({ const Value t262385[] = {p_103937, b_103938, Value(0.16), TX(16950), TX(16951), R3_103940, Value(14.0)}; call(G.wet6_5301, undefined, t262385, uint32_t(7)); });
for (Walk t262386(l_103941); t262386.next();) { Value a2_103954 = t262386.now();
{
(void)({ const Value t262387 = p_103937; ({ const Value t262388[] = {listed({listed({Value((({ Value t262389 = get(a2_103954, NM(235), SITE(173565)); (num(t262389) - (num(lengthOf(get(a2_103954, NM(1385), SITE(173566)), SITE(173567))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t262390 = get(a2_103954, NM(235), SITE(173568)); (num(t262390) - (num(lengthOf(get(a2_103954, NM(1385), SITE(173569)), SITE(173570))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(16952), Value(0.05)}; invoke(t262387, NM(183), SITE(173571), t262388, uint32_t(3)); }); });
}
}
(void)({ const Value t262391 = p_103937; ({ const Value t262392[] = {element(b_103938, 0.0), Value((-1.05)), Value(({ Value t262393 = element(b_103938, 1.0); (num(t262393) - num(element(b_103938, 0.0))); })), Value(0.14), TX(16953), Value(1.0)}; invoke(t262391, NM(126), SITE(173572), t262392, uint32_t(6)); }); });
(void)({ const Value t262394 = p_103937; ({ const Value t262395[] = {element(b_103938, 0.0), Value(G.DEEP6_5292), Value(({ Value t262396 = element(b_103938, 1.0); (num(t262396) - num(element(b_103938, 0.0))); })), Value(((-1.05) - G.DEEP6_5292)), ({ const Value t262397 = p_103937; ({ const Value t262398[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_5292), listed({Value(0.0), TX(16954)}), listed({Value(1.0), TX(5654)})}; invoke(t262397, NM(236), SITE(173573), t262398, uint32_t(6)); }); }), Value(0.0)}; invoke(t262394, NM(126), SITE(173574), t262395, uint32_t(6)); }); });
(void)({ const Value t262399[] = {p_103937, listed({listed({add(get(element(l_103941, 0.0), NM(235), SITE(173575)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_103941, 2.0), NM(235), SITE(173576))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_103941, 4.0), NM(235), SITE(173577)), Value((-0.4)), Value(0.8)}), listed({get(element(l_103941, 1.0), NM(235), SITE(173578)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_103941, 3.0), NM(235), SITE(173579)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_5302, undefined, t262399, uint32_t(2)); });
(void)({ const Value t262400 = l_103941; ({ const Value t262401[] = {Value(function(w19746, "", 2, {p_103937}, 2))}; invoke(t262400, NM(21), SITE(173580), t262401, uint32_t(1)); }); });
(void)({ const Value t262404 = ({ const Value t262402 = G.lot3_5325; ({ const Value t262403[] = {l_103941}; invoke(t262402, NM(881), SITE(173581), t262403, uint32_t(1)); }); }); ({ const Value t262405[] = {Value(function(w19747, "", 1, {p_103937}, 2))}; invoke(t262404, NM(21), SITE(173582), t262405, uint32_t(1)); }); });
Value X_103944 = ({ const Value t262406 = G.lot3_5325; ({ const Value t262407[] = {l_103941}; invoke(t262406, NM(379), SITE(173583), t262407, uint32_t(1)); }); });
for (Walk t262408(listed({Value((-1.15)), Value(1.15)})); t262408.next();) { Value a2_103959 = t262408.now();
(void)({ const Value t262409 = p_103937; ({ const Value t262410[] = {listed({listed({add(X_103944, a2_103959), Value(0.1)}), listed({add(X_103944, a2_103959), Value(2.75)})}), TX(1636), Value(0.11)}; invoke(t262409, NM(255), SITE(173584), t262410, uint32_t(3)); }); });
}
(void)({ const Value t262411 = p_103937; ({ const Value t262412[] = {Value((num(X_103944) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(16955), G.INK16_5284, Value(0.06), Value(0.03)}; invoke(t262411, NM(126), SITE(173585), t262412, uint32_t(8)); }); });
(void)({ const Value t262413 = p_103937; ({ const Value t262414[] = {Value((num(X_103944) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(16956), Value(0.0), Value(0.04)}; invoke(t262413, NM(126), SITE(173586), t262414, uint32_t(7)); }); });
return undefined;
}
// live 165408
Value w19753(const Call& c) { (void)c;      
return undefined;
}
// function 165459
Value w19763(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103975 = c.fn->held_()[0]; const Value p_103974 = c.fn->held_()[1];  Value q2_104005 = c[0]; Value n3_104006 = c[1]; 
Value o_104007 = ({ const Value t262534 = G.lot3_5325; ({ const Value t262535[] = {c2_103975, n3_104006}; invoke(t262534, NM(101), SITE(173661), t262535, uint32_t(2)); }); }); double g_104008 = (0.16 + (0.84 * num(o_104007)));
if (less(get(get(q2_104005, NM(1385), SITE(173662)), NM(40), SITE(173663)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t262536 = p_103974; ({ const Value t262537[] = {Value((num(({ Value t262542 = get(q2_104005, NM(7), SITE(173664)); add(t262542, ({ const Value t262541 = ({ Value t262539; t262539 = ({ const Value t262540 = get(get(q2_104005, NM(1385), SITE(173665)), NM(538), SITE(173666)); if (t262540.none()) goto L262538; get(t262540, NM(7), SITE(173667)); }); L262538: t262539; }); !t262541.none() ? t262541 : Value(1.0); })); })) - 0.1)), get(get(q2_104005, NM(1385), SITE(173668)), NM(40), SITE(173669)), Value(function(w19764, "", 1, {Value(g_104008), q2_104005}, 2))}; invoke(t262536, NM(431), SITE(173670), t262537, uint32_t(3)); }); });
return undefined;
}
// block6 167522
Value w20027(const Call& c) { Globals& G = *now_; (void)c;     Value p_105136 = c[0]; Value a2_105137 = c[1]; Value w_105138 = c[2]; Value h4_105139 = c[3]; Value c2_105140 = c[4]; Value t265473 = c[5]; if (t265473.undef()) t265473 = TX(491); Value line8_105141 = t265473; Value t265474 = c[6]; if (t265474.undef()) t265474 = Value(0.2); Value bh_105142 = t265474; Value t265475 = c[7]; if (t265475.undef()) t265475 = Value(0.42); Value bw_105143 = t265475; 
(void)({ const Value t265476 = p_105136; ({ const Value t265477[] = {a2_105137, Value(0.0), w_105138, h4_105139, c2_105140, Value(0.0)}; invoke(t265476, NM(126), SITE(175930), t265477, uint32_t(6)); }); });
{ double r_105144 = 0.0;
for (; less(Value((r_105144 * num(bh_105142))), h4_105139, 0); (r_105144 = (r_105144 + 1.0))) {
{
(void)({ const Value t265479 = p_105136; ({ const Value t265480[] = {listed({listed({a2_105137, Value((r_105144 * num(bh_105142)))}), listed({add(a2_105137, w_105138), Value((r_105144 * num(bh_105142)))})}), line8_105141, Value(0.008)}; invoke(t265479, NM(183), SITE(175931), t265480, uint32_t(3)); }); });
{ double q2_105145 = 0.0;
for (; less(Value((q2_105145 * num(bw_105143))), w_105138, 0); (q2_105145 = (q2_105145 + 1.0))) {
{
Value x_105146 = ({ Value t265482 = add(a2_105137, Value((q2_105145 * num(bw_105143)))); add(t265482, Value((truthy(double(i32(r_105144) & i32(1.0))) ? (num(bw_105143) / 2.0) : 0.0))); });
if (less(x_105146, add(a2_105137, w_105138), 0)) {
(void)({ const Value t265483 = p_105136; ({ const Value t265484[] = {listed({listed({x_105146, Value((r_105144 * num(bh_105142)))}), listed({x_105146, Value(Jmin(num(h4_105139), num(add(Value((r_105144 * num(bh_105142))), bh_105142))))})}), line8_105141, Value(0.008)}; invoke(t265483, NM(183), SITE(175932), t265484, uint32_t(3)); }); });
}
if (less(({ const Value t265485[] = {Value(r_105144), Value(q2_105145), Value(7.0)}; call(G.hash_226, undefined, t265485, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t265486 = p_105136; ({ const Value t265487[] = {x_105146, Value((r_105144 * num(bh_105142))), Value(Jmin(num(bw_105143), (num(add(a2_105137, w_105138)) - num(x_105146)))), Value(Jmin(num(bh_105142), (num(h4_105139) - (r_105144 * num(bh_105142))))), (less(({ const Value t265488[] = {Value(r_105144), Value(q2_105145), Value(8.0)}; call(G.hash_226, undefined, t265488, uint32_t(3)); }), Value(0.5), 0) ? TX(17264) : TX(4016)), Value(0.0)}; invoke(t265486, NM(126), SITE(175933), t265487, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// clock 167781
Value w20054(const Call& c) { (void)c;     Value q2_105276 = c[0]; 
return made(SHAPE(2728), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3316), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14114), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4408), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1132), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3937), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3937), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(693), Value((-2.0)), Value(0.7)})}), Value(function(w20055, "back", 1, {}, 2)), Value(function(w20056, "live", 2, {}, 2))});
}
// function 167881
Value w20070(const Call& c) { Globals& G = *now_; (void)c;   const double f3_105311 = num(c.fn->held_()[0]);  Value p2_105312 = c[0]; 
(void)({ const Value t265984 = p2_105312; ({ const Value t265985[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17363), G.INK20_5413, Value(0.004)}; invoke(t265984, NM(126), SITE(176132), t265985, uint32_t(7)); }); });
(void)({ const Value t265986 = p2_105312; ({ const Value t265987[] = {Value(0.25), Value(0.27), Value(function(w20071, "", 1, {}, 2))}; invoke(t265986, NM(431), SITE(176133), t265987, uint32_t(3)); }); });
(void)({ const Value t265988 = p2_105312; ({ const Value t265989[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1636), G.INK20_5413}; invoke(t265988, NM(126), SITE(176134), t265989, uint32_t(6)); }); });
(void)({ const Value t265990 = p2_105312; ({ const Value t265991[] = {Value(0.25), Value(0.21), Value(function(w20073, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t265990, NM(431), SITE(176135), t265991, uint32_t(6)); }); });
(void)({ const Value t265992[] = {p2_105312, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines3_5447, undefined, t265992, uint32_t(5)); });
{ double i_105315 = 0.0;
for (; (i_105315 < 8.0); (i_105315 = (i_105315 + 1.0))) {
if ((!(i_105315 == 2.0) && !(i_105315 == 5.0))) {
(void)({ const Value t265994 = p2_105312; ({ const Value t265995[] = {Value((0.0 + (i_105315 * 0.0625))), Value(0.0), Value(function(w20074, "", 1, {}, 2)), Value((f3_105311 * num(add(Value(0.6), ({ const Value t265996[] = {Value(i_105315), Value(5.0)}; call(G.hash_226, undefined, t265996, uint32_t(2)); })))))}; invoke(t265994, NM(431), SITE(176136), t265995, uint32_t(4)); }); });
}
} }
(void)({ const Value t265997 = p2_105312; ({ const Value t265998[] = {Value(0.25), Value(0.485), Value(0.014), TX(17274), G.INK20_5413, Value(0.004)}; invoke(t265997, NM(112), SITE(176137), t265998, uint32_t(6)); }); });
return undefined;
}
// pcar 168085
Value w20110(const Call& c) { (void)c;     Value q2_105404 = c[0]; 
return made(SHAPE(2740), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(468), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(468), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(468), Value((-6.0)), Value(0.4)})}), Value(function(w20111, "back", 3, {}, 2)), Value(function(w20112, "live", 2, {q2_105404}, 0))});
}
// back 168141
Value w20115(const Call& c) { Globals& G = *now_; (void)c;     Value p_105423 = c[0]; Value w_105424 = c[1]; Value h4_105425 = c[2]; 
return ({ const Value t266263[] = {p_105423, w_105424, h4_105425, made(SHAPE(2741), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5439, undefined, t266263, uint32_t(4)); });
}
// live 168185
Value w20124(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105444 = c.fn->held_()[0];  Value p_105445 = c[0]; Value t_105446 = c[1]; 
(void)({ const Value t266296[] = {p_105445, get(q2_105444, NM(846), SITE(176278)), Value(6.4)}; call(G.auto_5427, undefined, t266296, uint32_t(3)); });
Value x_105447 = ({ const Value t266297[] = {Value((-0.9)), Value(2.35), ({ const Value t266298[] = {Value((num(t_105446) / 3.0))}; call(G.clamp50_5414, undefined, t266298, uint32_t(1)); })}; call(G.mix38_5415, undefined, t266297, uint32_t(3)); }); double r_105448 = 0.31; double flat10_105449 = (0.02 * Jmax(0.0, num(({ const Value t266299[] = {Value((num(x_105447) / r_105448))}; call(G.sin9_5418, undefined, t266299, uint32_t(1)); }))));
(void)({ const Value t266300[] = {p_105445, Value((num(x_105447) - 0.62)), get(q2_105444, NM(49), SITE(176279)), ({ Obj* t266301 = object(3); t266301->put(NM(122), t_105446); t266301->put(NM(114), Value(1.0)); copyInto(t266301, (less(t_105446, Value(3.0), 0) ? made(SHAPE(2750), {Value((num(x_105447) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_105446, Value(4.4), 0) ? made(SHAPE(883), {made(SHAPE(1390), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(883), {made(SHAPE(85), {listed({({ const Value t266302[] = {Value(0.4), Value(0.55), ({ const Value t266303[] = {t_105446, Value(4.4), Value(5.0)}; call(G.st3_5370, undefined, t266303, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266302, uint32_t(3)); }), ({ const Value t266304[] = {Value((-0.5)), Value(0.02), ({ const Value t266305[] = {t_105446, Value(4.4), Value(5.0)}; call(G.st3_5370, undefined, t266305, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266304, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t266301}; })}; call(G.man2_5423, undefined, t266300, uint32_t(4)); });
(void)({ const Value t266306 = p_105445; ({ const Value t266307[] = {x_105447, Value(0.3), Value(0.5), Value(0.04)}; invoke(t266306, NM(315), SITE(176280), t266307, uint32_t(4)); }); });
(void)({ const Value t266308 = p_105445; ({ const Value t266309[] = {x_105447, Value((r_105448 - flat10_105449)), Value(function(w20125, "", 1, {x_105447, Value(r_105448), t_105446}, 2))}; invoke(t266308, NM(431), SITE(176281), t266309, uint32_t(3)); }); });
return undefined;
}
// function 168574
Value w20192(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105616 = c[0]; 
{ double i_105617 = 0.0;
for (; (i_105617 < 2.0); (i_105617 = (i_105617 + 1.0))) {
(void)({ const Value t266858 = p2_105616; ({ const Value t266859[] = {Value((-0.05)), Value((0.008 * i_105617)), Value(0.1), Value(0.01), TX(17473), G.INK20_5413, Value(0.0), Value(0.004)}; invoke(t266858, NM(126), SITE(176463), t266859, uint32_t(8)); }); });
} }
return undefined;
}
// constructor 168791
Value w20227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_105700 = c[0]; 
(void)({ const Value t267115[] = {app_105700, TX(17518), Value(array())}; superCall(self, c.fn, t267115, uint32_t(3), fresh); });
(void)({ const Value t267116 = get(self, NM(82), SITE(176566)); ({ const Value t267117[] = {TX(17039), TX(17237)}; invoke(t267116, NM(2356), SITE(176567), t267117, uint32_t(2)); }); });
(void)({ const Value t267118 = self; invoke(t267118, NM(2278), SITE(176568), nullptr, uint32_t(0)); });
return self;
}
// hold 168812
Value w20233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t267151 = ({ const Value t267149 = ({ const Value t267148 = get(self, NM(217), SITE(176594)); !truthy(t267148) ? t267148 : get(get(self, NM(82), SITE(176595)), NM(1856), SITE(176596)); }); !truthy(t267149) ? t267149 : get(get(self, NM(128), SITE(176597)), NM(3516), SITE(176598)); }); !truthy(t267151) ? t267151 : Value((!truthy(get(self, NM(88), SITE(176599))) || ({ Value t267150 = get(self, NM(4), SITE(176600)); !equal(t267150, get(get(self, NM(128), SITE(176601)), NM(3516), SITE(176602))); }))); }))) {
{
(void)({ const Value t267152 = get(get(self, NM(128), SITE(176603)), NM(3516), SITE(176604)); set(self, NM(4), t267152, SITE(176605)); t267152; });
(void)({ const Value t267153 = global(NM(1112), SITE(176606)); set(self, NM(2592), t267153, SITE(176607)); t267153; });
(void)({ const Value t267154 = null; set(self, NM(88), t267154, SITE(176608)); t267154; });
(void)({ const Value t267155 = self; invoke(t267155, NM(307), SITE(176609), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lamppost 169228
Value w20266(const Call& c) { (void)c;     Value p_105871 = c[0]; Value a2_105872 = c[1]; Value y_105873 = c[2]; Value h4_105874 = c[3]; 
(void)({ const Value t267409 = p_105871; ({ const Value t267410[] = {listed({listed({a2_105872, y_105873}), listed({a2_105872, add(y_105873, h4_105874)}), listed({add(a2_105872, Value(0.5)), add(add(y_105873, h4_105874), Value(0.1))})}), TX(1636), Value(0.06)}; invoke(t267409, NM(255), SITE(176788), t267410, uint32_t(3)); }); });
(void)({ const Value t267411 = p_105871; ({ const Value t267412[] = {add(a2_105872, Value(0.36)), add(add(y_105873, h4_105874), Value(0.02)), Value(0.34), Value(0.1), TX(5572)}; invoke(t267411, NM(126), SITE(176789), t267412, uint32_t(5)); }); });
(void)({ const Value t267413 = p_105871; ({ const Value t267414[] = {add(a2_105872, Value(0.4)), add(y_105873, h4_105874), Value(0.26), Value(0.03), TX(17562), Value(0.0)}; invoke(t267413, NM(126), SITE(176790), t267414, uint32_t(6)); }); });
return undefined;
}
// function 169362
Value w20289(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105983 = c[0]; 
return ({ const Value t267652[] = {p2_105983, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t267652, uint32_t(2)); });
}
// function 169528
Value w20316(const Call& c) { (void)c;     Value p2_106053 = c[0]; 
(void)({ const Value t267873 = p2_106053; ({ const Value t267874[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17567)}; invoke(t267873, NM(126), SITE(177022), t267874, uint32_t(5)); }); });
return undefined;
}
// over 170251
Value w20444(const Call& c) { (void)c;     Value p_106343 = c[0]; 
for (Walk t268861(listed({Value(4.4), Value(6.6)})); t268861.next();) { Value a2_106344 = t268861.now();
(void)({ const Value t268862 = p_106343; ({ const Value t268863[] = {add(a2_106344, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t268862, NM(314), SITE(177436), t268863, uint32_t(5)); }); });
}
(void)({ const Value t268864 = p_106343; ({ const Value t268865[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t268864, NM(314), SITE(177437), t268865, uint32_t(5)); }); });
return undefined;
}
// carlaface 170536
Value w20491(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106495 = c[0]; 
return ({ const Value t269208[] = {Value(1.24), Value(0.0), Value(function(w20492, "", 3, {q2_106495}, 2)), made(SHAPE(2824), {(equal(get(q2_106495, NM(919), SITE(177597)), TX(2957)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_106495, NM(919), SITE(177598)), TX(2957)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(17807), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w20493, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269208, uint32_t(4)); });
}
// function 170693
Value w20524(const Call& c) { (void)c;     Value p2_106606 = c[0]; Value h4_106607 = c[1]; 
return ({ const Value t269498 = p2_106606; ({ const Value t269499[] = {add(element(h4_106607, 0.0), Value(0.11)), Value((num(element(h4_106607, 1.0)) - 0.02)), Value(function(w20525, "", 1, {}, 2)), Value((-0.25))}; invoke(t269498, NM(431), SITE(177731), t269499, uint32_t(4)); }); });
}
// function 172151
Value w20785(const Call& c) { (void)c;     Value c2_107272 = c[0]; 
return Value(!truthy(get(c2_107272, NM(1929), SITE(179568))));
}
// here 172357
Value w20891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107504 = c[0]; 
Value who4_107505 = ({ const Value t272393 = ({ Value t272392 = made(SHAPE(1031), {TX(2880)}); element(t272392, get(get(self, NM(360), SITE(180270)), NM(419), SITE(180271))); }); truthy(t272393) ? t272393 : get(get(self, NM(360), SITE(180272)), NM(419), SITE(180273)); }); Value heard_107506 = ({ const Value t272394 = get(v_107504, NM(1956), SITE(180274)); ({ const Value t272395[] = {Value(function(w20892, "", 1, {}, 2))}; invoke(t272394, NM(355), SITE(180275), t272395, uint32_t(1)); }); }); Value l_107508 = Value(array());
if (!truthy(heard_107506)) {
return TX(2);
}
for (Walk t272396(get(v_107504, NM(1956), SITE(180276))); t272396.next();) { Value g_107519 = t272396.now();
for (Walk t272397(get(g_107519, NM(1953), SITE(180277))); t272397.next();) { Value c2_107520 = t272397.now();
if (truthy(({ const Value t272398 = get(c2_107520, NM(922), SITE(180278)); !truthy(t272398) ? t272398 : Value(equal(f20893(get(c2_107520, NM(922), SITE(180279))), who4_107505)); }))) {
{
Value k_107521 = element(get(c2_107520, NM(922), SITE(180280)), 0.0);
(void)({ const Value t272399 = l_107508; ({ const Value t272400[] = {({ Obj* t272401 = object(3); copyInto(t272401, c2_107520); t272401->put(NM(476), (!equal(k_107521, TX(625)) ? get(c2_107520, NM(476), SITE(180281)) : (equal(who4_107505, TX(2880)) ? ({ const Value t272402 = get(c2_107520, NM(476), SITE(180282)); ({ const Value t272403[] = {regex(TX(18357), ""), TX(2)}; invoke(t272402, NM(1537), SITE(180283), t272403, uint32_t(2)); }); }) : (truthy(({ const Value t272404 = regex(TX(18359), ""); ({ const Value t272405[] = {get(c2_107520, NM(476), SITE(180284))}; invoke(t272404, NM(210), SITE(180285), t272405, uint32_t(1)); }); })) ? TX(18358) : TX(2))))); t272401->put(NM(1954), (equal(k_107521, TX(625)) ? get(g_107519, NM(1939), SITE(180286)) : (equal(k_107521, TX(4533)) ? glue({element(({ const Value t272406 = get(c2_107520, NM(1954), SITE(180287)); ({ const Value t272407[] = {TX(1)}; invoke(t272406, NM(20), SITE(180288), t272407, uint32_t(1)); }); }), 0.0), TX(18360)}) : (equal(k_107521, TX(4532)) ? element(({ const Value t272408 = get(c2_107520, NM(1954), SITE(180289)); ({ const Value t272409[] = {TX(3538)}; invoke(t272408, NM(20), SITE(180290), t272409, uint32_t(1)); }); }), 0.0) : (equal(k_107521, TX(2865)) ? glue({TX(18361), element(({ const Value t272410 = get(g_107519, NM(37), SITE(180291)); ({ const Value t272411[] = {TX(2801)}; invoke(t272410, NM(20), SITE(180292), t272411, uint32_t(1)); }); }), 0.0)}) : get(c2_107520, NM(1954), SITE(180293))))))); Value{t272401}; })}; invoke(t272399, NM(2), SITE(180294), t272400, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t272414 = ({ const Value t272412 = get(heard_107506, NM(1953), SITE(180295)); ({ const Value t272413[] = {Value(function(w20894, "", 1, {who4_107505}, 2))}; invoke(t272412, NM(52), SITE(180296), t272413, uint32_t(1)); }); }); set(heard_107506, NM(1953), t272414, SITE(180297)); t272414; });
if (equal(who4_107505, TX(2880))) {
(void)({ const Value t272417 = ({ const Value t272415 = get(v_107504, NM(1956), SITE(180298)); ({ const Value t272416[] = {Value(function(w20895, "", 1, {}, 2))}; invoke(t272415, NM(52), SITE(180299), t272416, uint32_t(1)); }); }); set(v_107504, NM(1956), t272417, SITE(180300)); t272417; });
}
(void)({ const Value t272418 = l_107508; ({ const Value t272419[] = {Value(function(w20896, "", 2, {}, 2))}; invoke(t272418, NM(67), SITE(180301), t272419, uint32_t(1)); }); });
Value name_107509 = ({ Value t272421; t272421 = element(({ const Value t272423 = ({ const Value t272422 = element(G.HANDS_4649, who4_107505); if (t272422.none()) goto L272420; get(t272422, NM(64), SITE(180302)); }); ({ const Value t272424[] = {TX(197)}; invoke(t272423, NM(20), SITE(180303), t272424, uint32_t(1)); }); }), 0.0); L272420: t272421; }); Value head6_107510 = (equal(who4_107505, TX(2880)) ? TX(18362) : glue({TX(18363), name_107509, TX(18364)})); Value text2_107511 = get(heard_107506, NM(37), SITE(180304)); Value risk_107512 = ({ Arr* t272425 = array(1); spread(t272425, ({ const Value t272426[] = {({ const Value t272429 = ({ const Value t272427 = l_107508; ({ const Value t272428[] = {Value(function(w20897, "", 1, {}, 2))}; invoke(t272427, NM(52), SITE(180305), t272428, uint32_t(1)); }); }); ({ const Value t272430[] = {Value(function(w20898, "", 1, {}, 2))}; invoke(t272429, NM(16), SITE(180306), t272430, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180307)), t272426, uint32_t(1)); })); Value{t272425}; }); Value once3_107513 = (!equal(who4_107505, TX(2880)) ? get(element(G.HANDS_4649, who4_107505), NM(48), SITE(180308)) : (equal(lengthOf(risk_107512, SITE(180309)), Value(1.0)) ? element(risk_107512, 0.0) : TX(2))); Value mine5_107514 = (truthy(({ const bool t272434 = equal(who4_107505, TX(2880)); !t272434 ? Value(t272434) : once3_107513; })) ? glue({TX(18365), ({ const Value t272431 = element(once3_107513, 0.0); invoke(t272431, NM(1980), SITE(180310), nullptr, uint32_t(0)); }), ({ const Value t272432 = once3_107513; ({ const Value t272433[] = {Value(1.0)}; invoke(t272432, NM(211), SITE(180311), t272433, uint32_t(1)); }); })}) : once3_107513);
if (truthy(({ const bool t272435 = equal(who4_107505, TX(2880)); !t272435 ? Value(t272435) : once3_107513; }))) {
{
for (Walk t272436(l_107508); t272436.next();) { Value c2_107528 = t272436.now();
if (equal(get(c2_107528, NM(476), SITE(180312)), once3_107513)) {
(void)({ const Value t272437 = TX(2); set(c2_107528, NM(476), t272437, SITE(180313)); t272437; });
}
}
}
}
Value first3_107515 = ({ const Value t272438 = l_107508; ({ const Value t272439[] = {Value(0.0), Value(5.0)}; invoke(t272438, NM(211), SITE(180314), t272439, uint32_t(2)); }); }); Value more7_107516 = ({ const Value t272440 = l_107508; ({ const Value t272441[] = {Value(5.0)}; invoke(t272440, NM(211), SITE(180315), t272441, uint32_t(1)); }); });
(void)({ const Value t272442 = TX(2); set(heard_107506, NM(37), t272442, SITE(180316)); t272442; });
(void)({ const Value t272443 = TX(18366); set(heard_107506, NM(1939), t272443, SITE(180317)); t272443; });
return glue({TX(18367), ({ const Value t272444[] = {head6_107510}; call(G.h3_5544, undefined, t272444, uint32_t(1)); }), TX(18195), ({ const Value t272445[] = {text2_107511}; call(G.h3_5544, undefined, t272445, uint32_t(1)); }), TX(2649), (truthy(({ const Value t272447 = lengthOf(l_107508, SITE(180318)); !truthy(t272447) ? t272447 : mine5_107514; })) ? glue({TX(2707), ({ const Value t272446[] = {mine5_107514}; call(G.h3_5544, undefined, t272446, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t272449 = lengthOf(l_107508, SITE(180319)); truthy(t272449) ? t272449 : Value(equal(who4_107505, TX(2880))); })) ? TX(2) : glue({TX(18368), ({ const Value t272448[] = {name_107509}; call(G.h3_5544, undefined, t272448, uint32_t(1)); }), TX(18369)})), ({ const Value t272452 = ({ const Value t272450 = first3_107515; ({ const Value t272451[] = {Value(function(w20899, "", 1, {self}, 2))}; invoke(t272450, NM(16), SITE(180320), t272451, uint32_t(1)); }); }); ({ const Value t272453[] = {TX(2)}; invoke(t272452, NM(17), SITE(180321), t272453, uint32_t(1)); }); }), (truthy(lengthOf(more7_107516, SITE(180324))) ? ({ const Value t272454 = self; ({ const Value t272455[] = {glue({TX(18370), who4_107505}), TX(18371), Value(toStr(lengthOf(more7_107516, SITE(180322)))), TX(2), Value(function(w20900, "", 0, {more7_107516, self}, 2)), Value(true)}; invoke(t272454, NM(4043), SITE(180323), t272455, uint32_t(6)); }); }) : TX(2)), TX(2694)});
}
// ask 172708
static Sleeper g20952(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t272810 = get(global(NM(5), SITE(180668)), NM(952), SITE(180669)); truthy(t272810) ? t272810 : get(self, NM(2711), SITE(180670)); }))) {
co_return undefined;
}
{ bool t272813 = false; Value t272812; try {
Value r_107614 = (co_await Wait{({ const Value t272814[] = {TX(6440), made(SHAPE(2894), {TX(6451)})}; call(global(NM(1208), SITE(180671)), undefined, t272814, uint32_t(2)); })});
if (!truthy(get(r_107614, NM(1215), SITE(180672)))) {
co_return undefined;
}
const Value t272816 = (co_await Wait{({ const Value t272815 = r_107614; invoke(t272815, NM(1216), SITE(180673), nullptr, uint32_t(0)); })}); needObject(t272816); Value v_107615 = get(t272816, NM(167), SITE(180674));
if (!truthy(v_107615)) {
co_return undefined;
}
if (equal(get(self, NM(167), SITE(180675)), null)) {
(void)({ const Value t272817 = v_107615; set(self, NM(167), t272817, SITE(180676)); t272817; });
} else {
if (!equal(v_107615, get(self, NM(167), SITE(180677)))) {
(void)({ const bool t272818 = true; set(self, NM(2711), Value(t272818), SITE(180678)); t272818; });
}
}
}
 catch (Thrown& t272811) { t272813 = true; t272812 = t272811.v; } if (t272813) { 
} }
co_return undefined;
}
Value w20952(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20952(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 173648
Value w21032(const Call& c) { (void)c;     Value r_107729 = c[0]; 
return ({ const Value t273469 = r_107729; invoke(t273469, NM(1216), SITE(181313), nullptr, uint32_t(0)); });
}
// function 173864
Value w21079(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_5738;
}
// function 174217
Value w21139(const Call& c) { (void)c;     Value d_107817 = c[0]; 
return get(d_107817, NM(64), SITE(181733));
}
// slide3 174220
Value w21143(const Call& c) { (void)c;     Value k_107820 = c[0]; Value n3_107821 = c[1]; Value v_107822 = c[2]; Value hi_107823 = c[3]; Value t273917 = c[4]; if (t273917.undef()) t273917 = TX(2); Value note2_107824 = t273917; 
return glue({TX(13918), n3_107821, TX(13919), k_107820, TX(18541), k_107820, TX(18542), hi_107823, TX(13923), Value((less(hi_107823, Value(5.0), 1) ? 0.1 : 0.02)), TX(13949), v_107822, TX(18543), note2_107824, TX(13927)});
}
// controls 174258
Value w21170(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad2_5854, NM(101), SITE(181982))) ? add(({ Value t274128 = ({ const Value t274127[] = {TX(18550), TX(18551), (equal(get(G.S36_5584, NM(1019), SITE(181981)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5657, undefined, nullptr, uint32_t(0))}; call(G.ask_5792, undefined, t274127, uint32_t(4)); }); add(t274128, call(G.padPage_5811, undefined, nullptr, uint32_t(0))); }), TX(18723)) : TX(2)), ({ const Value t274129[] = {TX(18724), TX(18725), listed({listed({Value(1.0), TX(18726)}), listed({Value(0.0), TX(18727)})}), get(get(G.S36_5584, NM(2360), SITE(181983)), NM(1445), SITE(181984)), TX(18728)}; call(G.ask_5792, undefined, t274129, uint32_t(5)); }), ({ const Value t274130[] = {TX(18507), TX(18729), listed({TX(18631), TX(18677)}), get(get(G.S36_5584, NM(2360), SITE(181985)), NM(3011), SITE(181986)), ({ const Value t274132 = ({ Value t274131 = G.TILTED_5777; element(t274131, get(G.tilt_5778, NM(520), SITE(181987))); }); truthy(t274132) ? t274132 : TX(18730); })}; call(G.ask_5792, undefined, t274130, uint32_t(5)); }), ({ const Value t274133[] = {TX(18731), TX(18732), listed({listed({Value(1.0), TX(14344)}), listed({Value(0.0), TX(14345)})}), get(get(G.S36_5584, NM(2360), SITE(181988)), NM(12), SITE(181989))}; call(G.ask_5792, undefined, t274133, uint32_t(4)); }), ({ const Value t274134[] = {TX(18733), TX(18734), listed({TX(18735), TX(18555), TX(18736)}), get(get(G.S36_5584, NM(2360), SITE(181990)), NM(428), SITE(181991)), TX(18737)}; call(G.ask_5792, undefined, t274134, uint32_t(5)); }), ({ const Value t274135[] = {TX(18738), TX(18739), listed({TX(5108), TX(18740)}), get(get(G.S36_5584, NM(2360), SITE(181992)), NM(197), SITE(181993))}; call(G.ask_5792, undefined, t274135, uint32_t(4)); }), (truthy(get(G.pad2_5854, NM(101), SITE(181994))) ? TX(2) : call(G.rumbleAsk_5807, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad2_5854, NM(101), SITE(181995))) ? TX(2) : call(G.padPage_5811, undefined, nullptr, uint32_t(0)))});
}
// function 174844
Value w21295(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274760 = ({ const Value t274759 = get(G.S36_5584, NM(2337), SITE(182524)); !truthy(t274759) ? t274759 : get(G.host3_5565, NM(1992), SITE(182525)); }); truthy(t274760) ? t274760 : null; });
}
// room7 174920
Value w21303(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet9_5780) ? G.shEl_5783 : (!truthy(get(({ const Value t274820[] = {TX(18939)}; call(G.__5557, undefined, t274820, uint32_t(1)); }), NM(952), SITE(182564))) ? ({ const Value t274815[] = {TX(18939)}; call(G.__5557, undefined, t274815, uint32_t(1)); }) : (!truthy(get(G.S36_5584, NM(2337), SITE(182563))) ? ({ const Value t274816[] = {TX(5024)}; call(G.__5557, undefined, t274816, uint32_t(1)); }) : (truthy(call(G.open9_5840, undefined, nullptr, uint32_t(0))) ? ({ const Value t274817[] = {TX(4762)}; call(G.__5557, undefined, t274817, uint32_t(1)); }) : (truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))) ? ({ const Value t274818[] = {(equal(get(G.S36_5584, NM(322), SITE(182562)), TX(192)) ? TX(4883) : TX(4884))}; call(G.__5557, undefined, t274818, uint32_t(1)); }) : ({ const Value t274819[] = {TX(4882)}; call(G.__5557, undefined, t274819, uint32_t(1)); }))))));
}
// function 175005
Value w21346(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f11, "roadshape.js:52 free4"},
{(const void*)w99, "leafwork.js:35 function"},
{(const void*)f171, "water.js:89 chop"},
{(const void*)f305, "road.js:63 up6"},
{(const void*)w340, "road.js:138 function"},
{(const void*)f470, "roadcars.js:72 kindOf2"},
{(const void*)w550, "figure.js:175 function"},
{(const void*)f660, "fauna.js:157 ear"},
{(const void*)w747, "nature.js:22 function"},
{(const void*)w872, "restplace.js:49 function"},
{(const void*)g981, "stationlocal.js:102 function"}, {(const void*)w981, "stationlocal.js:102 function"},
{(const void*)w1006, "stationlocal.js:120 function"},
{(const void*)g1051, "stationlocal.js:139 function"}, {(const void*)w1051, "stationlocal.js:139 function"},
{(const void*)g1078, "stationlocal.js:159 function"}, {(const void*)w1078, "stationlocal.js:159 function"},
{(const void*)w1138, "stationwild.js:30 function"},
{(const void*)g1299, "stationrest.js:64 function"}, {(const void*)w1299, "stationrest.js:64 function"},
{(const void*)g1408, "stationmoon.js:19 function"}, {(const void*)w1408, "stationmoon.js:19 function"},
{(const void*)f1485, "stationlife.js:233 shadow"},
{(const void*)w1491, "stationlife.js:237 function"},
{(const void*)f1504, "africabeasts.js:99 tail3"},
{(const void*)f1571, "carart.js:1182 f3"},
{(const void*)f1660, "carart.js:1397 shine3"},
{(const void*)w1711, "cloudpaint.js:191 f3"},
{(const void*)f1790, "roadcut.js:12 Y02"},
{(const void*)f1813, "roadcut.js:40 blob3"},
{(const void*)w1828, "groundwork.js:19 function"},
{(const void*)f2000, "roadview.js:334 p"},
{(const void*)f2047, "roadview.js:425 see3"},
{(const void*)f2080, "roadview.js:478 fits3"},
{(const void*)f2250, "roadview.js:185 go4"},
{(const void*)f2254, "roadview.js:188 seaAt"}, {(const void*)w2254, "roadview.js:188 seaAt"},
{(const void*)w2275, "roadview.js:272 function"},
{(const void*)f2327, "roadview.js:753 flood2"},
{(const void*)w2355, "roadview.js:804 function"},
{(const void*)w2368, "alpsvillage.js:37 function"},
{(const void*)f2433, "nevadaview.js:130 all6"},
{(const void*)f2437, "nevadaview.js:141 googie"},
{(const void*)f2455, "nevadaland.js:35 to"},
{(const void*)f2512, "nevadaland.js:134 podium"},
{(const void*)f2572, "nevadacity.js:150 carpet"},
{(const void*)f2602, "africahouses.js:29 tank2"},
{(const void*)w2633, "africaview.js:91 X"},
{(const void*)w2671, "stalls.js:32 function"},
{(const void*)w2710, "asiaview.js:86 function"},
{(const void*)w2895, "floridaview.js:81 function"},
{(const void*)f2965, "floridaplaces.js:91 bayblock"}, {(const void*)w2965, "floridaplaces.js:91 bayblock"},
{(const void*)w3018, "moonlock.js:62 function"},
{(const void*)w3101, "mooncity.js:108 function"},
{(const void*)f3185, "mooncity.js:191 cave"}, {(const void*)w3185, "mooncity.js:191 cave"},
{(const void*)w3468, "japantokyo.js:135 function"},
{(const void*)f3607, "japansights.js:89 ledwall"}, {(const void*)w3607, "japansights.js:89 ledwall"},
{(const void*)w3703, "gallery.js:17 function"},
{(const void*)f3733, "borewall.js:6 F6"},
{(const void*)f3867, "sites.js:361 free4"},
{(const void*)f3877, "mend.js:18 over21"},
{(const void*)f3952, "form3.js:84 go4"},
{(const void*)f4095, "houses.js:40 yard"},
{(const void*)f4109, "houses.js:52 U2"},
{(const void*)f4113, "houses.js:54 e"},
{(const void*)f4145, "storypeople.js:36 sc"},
{(const void*)f4253, "tokyo.js:16 seg2"},
{(const void*)f4313, "skin.js:10 at14"},
{(const void*)w4357, "skin.js:39 function"},
{(const void*)w4492, "solid.js:93 function"},
{(const void*)f4716, "scene.js:238 cog"},
{(const void*)f4756, "names.js:8 rename"},
{(const void*)w4816, "builder.js:31 function"},
{(const void*)f4863, "builder.js:15 target"},
{(const void*)w4886, "builder.js:41 function"},
{(const void*)f4939, "story.js:566 hear2"}, {(const void*)w4939, "story.js:566 hear2"},
{(const void*)f4949, "story.js:578 put6"},
{(const void*)f4982, "career.js:191 prize"},
{(const void*)f4997, "career.js:288 standings"},
{(const void*)w5023, "career.js:368 function"},
{(const void*)f5027, "career.js:375 slow5"},
{(const void*)w5058, "career.js:466 function"},
{(const void*)f5062, "career.js:480 leftovers"},
{(const void*)w5172, "career.js:898 function"},
{(const void*)w5188, "career.js:923 function"},
{(const void*)w5208, "career.js:936 function"},
{(const void*)w5245, "shoprudy.js:25 function"},
{(const void*)w5266, "shoprudy.js:36 function"},
{(const void*)w5379, "shopollie.js:66 function"},
{(const void*)w5504, "shophome.js:56 function"},
{(const void*)w5511, "shophome.js:60 function"},
{(const void*)w5537, "shophome.js:71 function"},
{(const void*)w5632, "shopshed.js:201 function"},
{(const void*)w5643, "shopshed.js:219 function"},
{(const void*)w5780, "shopacts.js:39 function"},
{(const void*)w5976, "shopfilm.js:52 function"},
{(const void*)w6081, "main.js:519 function"},
{(const void*)f6088, "main.js:619 ring5"},
{(const void*)w6131, "tune.js:20 function"},
{(const void*)w6168, "draw.js:112 constructor"},
{(const void*)w6185, "draw.js:168 keys"},
{(const void*)w6275, "dials2.js:32 bend"},
{(const void*)w6286, "dials2.js:60 back"},
{(const void*)w6288, "dials2.js:64 live"},
{(const void*)w6391, "dials2.js:341 function"},
{(const void*)w6393, "dials2.js:345 back"},
{(const void*)f6428, "dials2.js:421 arc2"},
{(const void*)f6494, "dials.js:95 rnd5"},
{(const void*)w6502, "dials.js:117 function"},
{(const void*)w6641, "dials.js:390 live"},
{(const void*)w6690, "dials.js:439 live"},
{(const void*)w6693, "dials.js:445 X"},
{(const void*)w6816, "clocks.js:206 function"},
{(const void*)w6829, "clocks.js:214 under"},
{(const void*)w6839, "clocks.js:226 function"},
{(const void*)w6845, "clocks.js:236 angle"},
{(const void*)w6969, "roadshape.js:21 nearOf"},
{(const void*)w6984, "motion.js:24 spring"},
{(const void*)w7058, "sightnames.js:48 function"},
{(const void*)w7093, "form.js:37 beginPath"},
{(const void*)w7112, "form.js:45 save"},
{(const void*)w7247, "germanydom.js:40 blocks"},
{(const void*)w7326, "alpsview.js:71 skislope"},
{(const void*)w7332, "alpsview.js:73 function"},
{(const void*)w7458, "germanysights.js:116 brickchurch"},
{(const void*)w7573, "germanyregions.js:7 warm"},
{(const void*)w7602, "germanylittles.js:12 inside3"},
{(const void*)w7634, "germanylittles.js:74 tram"},
{(const void*)w7661, "germanylittles.js:116 boars"},
{(const void*)w7705, "roadfine.js:44 row2"},
{(const void*)w7724, "roadcars.js:68 rvtow"},
{(const void*)w7848, "roadclose.js:75 secs"},
{(const void*)w7968, "roadround.js:10 side"},
{(const void*)w7971, "roadround.js:16 may"},
{(const void*)w8047, "figure.js:16 phone"},
{(const void*)w8089, "figure.js:59 guitar"},
{(const void*)w8175, "fauna.js:13 smooth"},
{(const void*)w8193, "fauna.js:251 B_"},
{(const void*)w8237, "roadside.js:26 keep"},
{(const void*)w8252, "roadside.js:53 rail"},
{(const void*)w8274, "roadside.js:95 verge"},
{(const void*)w8282, "roadyard.js:13 edge"},
{(const void*)w8315, "stationroom.js:22 function"},
{(const void*)w8365, "roadstop.js:109 constructor"},
{(const void*)w8381, "roadstop.js:129 function"},
{(const void*)w8387, "roadstop.js:134 bring"},
{(const void*)w8389, "roadstop.js:135 function"},
{(const void*)w8408, "roadstop.js:184 function"},
{(const void*)g8437, "stationlocal.js:23 function"}, {(const void*)w8437, "stationlocal.js:23 function"},
{(const void*)g8500, "stationplays.js:81 function"}, {(const void*)w8500, "stationplays.js:81 function"},
{(const void*)g8524, "stationplays.js:96 function"}, {(const void*)w8524, "stationplays.js:96 function"},
{(const void*)w8684, "stationlife.js:164 cap"},
{(const void*)w8740, "stationlife.js:222 pieces"},
{(const void*)w8781, "stationlife.js:261 parasol"},
{(const void*)f8868, "roadherd.js:40 see3"},
{(const void*)w9112, "roadage.js:55 end"},
{(const void*)w9137, "roadage.js:86 make"},
{(const void*)w9157, "roadage.js:114 function"},
{(const void*)w9158, "roadage.js:116 function"},
{(const void*)w9197, "cloudpaint.js:10 function"},
{(const void*)w9228, "cloudpaint.js:139 function"},
{(const void*)w9234, "cloudpaint.js:153 function"},
{(const void*)w9269, "clouds.js:93 function"},
{(const void*)w9368, "wild.js:71 cone"},
{(const void*)w9409, "wild.js:139 function"},
{(const void*)w9486, "shopthings.js:5 clamp8"},
{(const void*)f9680, "roadpaint.js:9 g"},
{(const void*)w9740, "roadview.js:40 constructor"},
{(const void*)f9779, "roadview.js:118 arm3"},
{(const void*)w9852, "alpssights.js:80 twincastles"},
{(const void*)f9938, "alpsland.js:17 mat5"}, {(const void*)w9938, "alpsland.js:17 mat5"},
{(const void*)w10003, "alpsregions.js:53 function"},
{(const void*)w10015, "alpslittles.js:17 lemonstand"},
{(const void*)w10068, "alps.js:35 species"},
{(const void*)w10176, "nevadaview.js:229 function"},
{(const void*)w10203, "nevadaview.js:268 function"},
{(const void*)w10210, "nevadaview.js:273 cowboy"},
{(const void*)w10339, "nevadaregions.js:27 species"},
{(const void*)w10683, "nevadacity.js:11 bulbs"},
{(const void*)w10800, "africaplants.js:32 sausage"},
{(const void*)w10872, "africalittles.js:44 jackal"},
{(const void*)w10878, "africalittles.js:47 each"},
{(const void*)w10895, "africalittles.js:60 function"},
{(const void*)w10969, "africaview.js:32 lodge"},
{(const void*)f11029, "africaview.js:158 mat5"}, {(const void*)w11029, "africaview.js:158 mat5"},
{(const void*)w11053, "stalls.js:18 function"},
{(const void*)w11085, "africamarket.js:19 plastic"},
{(const void*)w11220, "asiaview.js:245 market"},
{(const void*)w11250, "asiaview.js:302 rear"},
{(const void*)w11257, "asiaview.js:311 function"},
{(const void*)f11458, "africaplaces.js:134 w"},
{(const void*)w11462, "africaplaces.js:138 ropebridge"},
{(const void*)w11525, "africaplaces.js:209 function"},
{(const void*)w11592, "africa.js:107 species"},
{(const void*)w11812, "floridaview.js:181 seaplane"},
{(const void*)w11844, "floridaview.js:222 lounger"},
{(const void*)w11902, "floridaview.js:283 pickers"},
{(const void*)w12027, "floridaplaces.js:209 function"},
{(const void*)w12050, "floridaplaces.js:233 padrow"},
{(const void*)f12057, "floridaplaces.js:238 ring6"},
{(const void*)w12114, "floridacity.js:8 function"},
{(const void*)w12125, "floridacity.js:25 shade"},
{(const void*)w12200, "florida.js:121 function"},
{(const void*)w12223, "moonlock.js:29 stateOf"},
{(const void*)w12330, "moontown.js:45 market"},
{(const void*)w12339, "moontown.js:56 slide"},
{(const void*)w12351, "moontown.js:66 function"},
{(const void*)w12574, "moonstation.js:64 function"},
{(const void*)w12599, "dreamview.js:15 tone_"},
{(const void*)w12612, "dreamview.js:95 function"},
{(const void*)f12757, "japankit.js:110 to"},
{(const void*)w12821, "japantokyo.js:224 shine2"},
{(const void*)w12841, "japansights.js:11 goes"},
{(const void*)f13081, "japancars.js:35 mat5"},
{(const void*)w13227, "rails.js:18 closer"},
{(const void*)w13273, "portal.js:9 front4"},
{(const void*)w13319, "sites.js:57 parasol"},
{(const void*)w13391, "sites.js:145 rope"},
{(const void*)w13397, "sites.js:148 cart"},
{(const void*)w13418, "sites.js:200 build"},
{(const void*)w13437, "sites.js:231 function"},
{(const void*)w13438, "sites.js:232 function"},
{(const void*)w13481, "backs.js:11 alps"},
{(const void*)w13625, "moon.js:116 function"},
{(const void*)w13662, "moon.js:146 function"},
{(const void*)w13735, "moon.js:167 function"},
{(const void*)w13753, "moon.js:194 function"},
{(const void*)w13764, "moon.js:214 function"},
{(const void*)w13839, "houses.js:8 function"},
{(const void*)w13858, "meet.js:1 near"},
{(const void*)w13896, "cast.js:7 one5"},
{(const void*)w14013, "scene.js:114 function"},
{(const void*)w14122, "scene.js:195 RGN"},
{(const void*)w14129, "scene.js:198 function"},
{(const void*)w14146, "scene.js:228 function"},
{(const void*)w14195, "scene.js:295 function"},
{(const void*)w14233, "sky.js:9 constructor"},
{(const void*)w14355, "traffic.js:105 back"},
{(const void*)w14358, "traffic.js:113 livery"},
{(const void*)w14406, "traffic.js:218 nose"},
{(const void*)w14455, "traffic.js:285 nose"},
{(const void*)w14535, "traffic.js:430 back"},
{(const void*)w14651, "traffic.js:632 regolith"},
{(const void*)w14825, "young.js:164 front"},
{(const void*)w14852, "young.js:459 function"},
{(const void*)w14862, "young.js:543 rear"},
{(const void*)w14907, "street.js:89 bonnet"},
{(const void*)w15018, "icons.js:494 bonnet"},
{(const void*)w15156, "groupc.js:13 CLOTH7"},
{(const void*)w15250, "hoods.js:108 draw"},
{(const void*)w15505, "others.js:51 r"},
{(const void*)w15687, "room.js:49 pillar"},
{(const void*)w15701, "room.js:68 function"},
{(const void*)w15736, "eight.js:20 door"},
{(const void*)w15889, "scene.js:89 ownPane"},
{(const void*)w15970, "scene.js:346 burns"},
{(const void*)w15993, "scene.js:407 fetchCap"},
{(const void*)w15995, "scene.js:408 brigade"},
{(const void*)w16040, "scene.js:611 warm"},
{(const void*)w16076, "crash.js:15 on"},
{(const void*)w16166, "strip.js:22 ahead"},
{(const void*)w16264, "garage.js:41 function"},
{(const void*)w16312, "crowd.js:28 expect"},
{(const void*)w16333, "crowd.js:130 alarm"},
{(const void*)w16345, "crowd.js:157 pulledUp"},
{(const void*)w16366, "crowd.js:229 pick"},
{(const void*)w16497, "surroundlife.js:88 function"},
{(const void*)w16585, "surroundlife.js:180 function"},
{(const void*)w16609, "surroundlife.js:200 function"},
{(const void*)w16704, "surround.js:95 function"},
{(const void*)w16762, "surround.js:156 function"},
{(const void*)w16775, "surround.js:163 function"},
{(const void*)w17079, "announcer.js:93 function"},
{(const void*)w17171, "stage.js:122 say5"},
{(const void*)w17392, "tour.js:64 rest3"},
{(const void*)w17512, "pad.js:38 learn"},
{(const void*)w17604, "story.js:116 lines"},
{(const void*)w17623, "story.js:149 act"},
{(const void*)w17648, "story.js:200 lines"},
{(const void*)w17668, "story.js:240 only"},
{(const void*)w17960, "career.js:313 spare3"},
{(const void*)w17982, "career.js:404 q4"},
{(const void*)w18001, "career.js:415 tier"},
{(const void*)w18014, "career.js:464 function"},
{(const void*)w18280, "career.js:959 asLeft"},
{(const void*)w18305, "career.js:983 pits"},
{(const void*)w18322, "career.js:1001 function"},
{(const void*)w18339, "career.js:1007 function"},
{(const void*)w18417, "career.js:1049 function"},
{(const void*)w18424, "career.js:1065 waiting"},
{(const void*)w18430, "career.js:1065 n"},
{(const void*)w18432, "careerrun.js:6 function"},
{(const void*)w18528, "shoprudy.js:68 function"},
{(const void*)w18578, "shopmarta.js:32 function"},
{(const void*)w18607, "shopway.js:11 swing2"},
{(const void*)w18703, "shopollie.js:84 function"},
{(const void*)w18815, "shopollie.js:188 function"},
{(const void*)w18816, "shopollie.js:191 function"},
{(const void*)w18857, "shopdrive.js:1 key"},
{(const void*)w18858, "shopdrive.js:1 lift"},
{(const void*)w18902, "shopdrive.js:70 extras2"},
{(const void*)w18972, "shophome.js:95 function"},
{(const void*)w19048, "shopshed.js:5 function"},
{(const void*)w19158, "shopshed.js:177 function"},
{(const void*)w19173, "shoppaint.js:5 on7"},
{(const void*)w19280, "shoplife.js:37 function"},
{(const void*)w19319, "shoplife.js:49 function"},
{(const void*)w19330, "shoplife.js:56 function"},
{(const void*)g19356, "shopvoice.js:45 take"}, {(const void*)w19356, "shopvoice.js:45 take"},
{(const void*)w19365, "shopvoice.js:68 function"},
{(const void*)f19482, "shop.js:84 floor9"}, {(const void*)w19482, "shop.js:84 floor9"},
{(const void*)w19726, "firstplaces.js:77 live"},
{(const void*)w19745, "firstplaces.js:107 base"},
{(const void*)w19753, "firstplaces.js:118 live"},
{(const void*)w19763, "firstplaces.js:126 function"},
{(const void*)w20027, "weekcard.js:35 block6"},
{(const void*)w20054, "weekcard.js:80 clock"},
{(const void*)w20070, "weekcard.js:95 function"},
{(const void*)w20110, "weekcard.js:121 pcar"},
{(const void*)w20115, "weekcard.js:124 back"},
{(const void*)w20124, "weekcard.js:131 live"},
{(const void*)w20192, "weekcard.js:175 function"},
{(const void*)w20227, "weekcard.js:199 constructor"},
{(const void*)w20233, "weekcard.js:205 hold"},
{(const void*)w20266, "storyart.js:33 lamppost"},
{(const void*)w20289, "storyart.js:57 function"},
{(const void*)w20316, "storyart.js:79 function"},
{(const void*)w20444, "storyart.js:141 over"},
{(const void*)w20491, "storyart.js:175 carlaface"},
{(const void*)w20524, "storyart.js:188 function"},
{(const void*)w20785, "careerview.js:146 function"},
{(const void*)w20891, "careerview.js:254 here"},
{(const void*)g20952, "main.js:83 ask"}, {(const void*)w20952, "main.js:83 ask"},
{(const void*)w21032, "main.js:269 function"},
{(const void*)w21079, "main.js:296 function"},
{(const void*)w21139, "main.js:354 function"},
{(const void*)w21143, "main.js:357 slide3"},
{(const void*)w21170, "main.js:376 controls"},
{(const void*)w21295, "main.js:479 function"},
{(const void*)w21303, "main.js:491 room7"},
{(const void*)w21346, "main.js:503 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
