#include "game.hpp"
// Y 10388
double f128(Value b_7935, double y_7923, double m3_7920) { 
return (y_7923 - (num(b_7935) * m3_7920));
}
Value w128(const Call& c) { (void)c; const double y_7923 = num(c.fn->held_()[0]); const double m3_7920 = num(c.fn->held_()[1]); return Value(f128(c[0], y_7923, m3_7920)); }
// function 12059
Value w196(const Call& c) { (void)c;   const Value c2_8565 = c.fn->held_()[0];  const Value t2462 = listOf(c[0]); Value x_8590 = element(t2462, 0.0); Value y_8591 = element(t2462, 1.0); Value e_8592 = c[1]; 
return ({ const Value t2463 = c2_8565; const Value t2464 = element(t2463, (truthy(e_8592) ? TX(102) : TX(103))); ({ const Value t2465[] = {x_8590, y_8591}; call(t2464, t2463, t2465, uint32_t(2)); }); });
}
// function 12068
Value w199(const Call& c) { (void)c;   const Value c2_8565 = c.fn->held_()[0];  const Value t2466 = listOf(c[0]); Value x_8596 = element(t2466, 0.0); Value y_8597 = element(t2466, 1.0); Value e_8598 = c[1]; 
return ({ const Value t2467 = c2_8565; const Value t2468 = element(t2467, (truthy(e_8598) ? TX(102) : TX(103))); ({ const Value t2469[] = {x_8596, add(y_8597, Value(0.4))}; call(t2468, t2467, t2469, uint32_t(2)); }); });
}
// sky 19623
Value w447(const Call& c) { (void)c;   const Value year_9429 = c.fn->held_()[0]; Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_9427 = num(c.fn->held_()[2]);  Value t_10049 = c[0]; 
return f448(year_9429, day0_9428->v, t_10049, lat2_9427, MISSING, MISSING);
}
// arm3 20012
Value f468(double dx_10253, Value R3_10227, Value jac_10232, Value sk_10231, Value T4_10223, Value c2_10221, bool big3_10235, Value ink_10224, double w_10225) { Globals& G = *now_; 
const Value t5803 = listOf(({ const Value t5802[] = {listed({add(element(get(R3_10227, NM(549), SITE(3739)), 0.0), Value(dx_10253)), Value((num(element(get(R3_10227, NM(549), SITE(3740)), 1.0)) - 0.05))}), get(R3_10227, NM(552), SITE(3741)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_706, undefined, t5802, uint32_t(5)); })); Value a2_10254 = element(t5803, 0.0); Value e_10255 = element(t5803, 1.0); Value h4_10256 = element(t5803, 2.0);
(void)f465(listed({a2_10254, e_10255}), 0.09, jac_10232, c2_10221, big3_10235, ink_10224, w_10225);
(void)({ Value t5804 = listed({e_10255, h4_10256}); f465(t5804, 0.075, (truthy(get(R3_10227, NM(276), SITE(3742))) ? sk_10231 : jac_10232), c2_10221, big3_10235, ink_10224, w_10225); });
(void)({ const Value t5806 = (truthy(get(R3_10227, NM(276), SITE(3743))) ? sk_10231 : ({ const Value t5805[] = {TX(248)}; call(T4_10223, undefined, t5805, uint32_t(1)); })); set(c2_10221, NM(25), t5806, SITE(3744)); t5806; });
(void)({ const Value t5807 = c2_10221; invoke(t5807, NM(159), SITE(3745), nullptr, uint32_t(0)); });
(void)({ const Value t5808 = c2_10221; ({ const Value t5809[] = {element(h4_10256, 0.0), element(h4_10256, 1.0), Value(0.042), Value(0.0), Value(G.TAU12_683)}; invoke(t5808, NM(175), SITE(3746), t5809, uint32_t(5)); }); });
(void)({ const Value t5810 = c2_10221; invoke(t5810, NM(161), SITE(3747), nullptr, uint32_t(0)); });
return undefined;
}
// trunk3 27582
Value f704(Value a2_11460, Value b_11461, Value c2_11426, Value bx2_11458, Value ct_11467, Value st4_11468, double by3_11465) { 
Value A3_11569 = f696(a2_11460, Value(0.0), bx2_11458, ct_11467, st4_11468, by3_11465); Value Z6_11570 = f696(Value((-num(a2_11460))), Value(0.0), bx2_11458, ct_11467, st4_11468, by3_11465); Value t_11571 = f696(Value(0.0), Value((num(b_11461) * 1.32)), bx2_11458, ct_11467, st4_11468, by3_11465); Value u_11572 = f696(Value(0.0), Value(((-num(b_11461)) * 1.32)), bx2_11458, ct_11467, st4_11468, by3_11465); Value a1_11573 = f696(a2_11460, Value((num(b_11461) * 1.05)), bx2_11458, ct_11467, st4_11468, by3_11465); Value a22_11574 = ({ double t10494 = (-num(a2_11460)); f696(Value(t10494), Value((num(b_11461) * 0.75)), bx2_11458, ct_11467, st4_11468, by3_11465); }); Value a3_11575 = f696(a2_11460, Value(((-num(b_11461)) * 1.1)), bx2_11458, ct_11467, st4_11468, by3_11465); Value a4_11576 = ({ double t10495 = (-num(a2_11460)); f696(Value(t10495), Value(((-num(b_11461)) * 0.75)), bx2_11458, ct_11467, st4_11468, by3_11465); });
(void)({ t_11571; undefined; });
(void)({ u_11572; undefined; });
(void)({ const Value t10496 = c2_11426; ({ Arr* t10497 = array(1); spread(t10497, A3_11569); const Value t10497r = invoke(t10496, NM(166), SITE(6773), t10497->a, uint32_t(t10497->n)); keep(t10497); t10497r; }); });
(void)({ const Value t10498 = c2_11426; ({ Arr* t10499 = array(4); t10499->push(element(a1_11573, 0.0)); t10499->push(element(a1_11573, 1.0)); spread(t10499, ({ double t10500 = (num(a2_11460) * 0.3); f696(Value(t10500), Value((num(b_11461) * 1.1)), bx2_11458, ct_11467, st4_11468, by3_11465); })); spread(t10499, f696(Value(((-num(a2_11460)) * 0.1)), b_11461, bx2_11458, ct_11467, st4_11468, by3_11465)); const Value t10499r = invoke(t10498, NM(213), SITE(6774), t10499->a, uint32_t(t10499->n)); keep(t10499); t10499r; }); });
(void)({ const Value t10501 = c2_11426; ({ Arr* t10502 = array(4); spread(t10502, ({ double t10503 = ((-num(a2_11460)) * 0.5); f696(Value(t10503), Value((num(b_11461) * 0.9)), bx2_11458, ct_11467, st4_11468, by3_11465); })); t10502->push(element(a22_11574, 0.0)); t10502->push(element(a22_11574, 1.0)); spread(t10502, Z6_11570); const Value t10502r = invoke(t10501, NM(213), SITE(6775), t10502->a, uint32_t(t10502->n)); keep(t10502); t10502r; }); });
(void)({ const Value t10504 = c2_11426; ({ Arr* t10505 = array(4); t10505->push(element(a4_11576, 0.0)); t10505->push(element(a4_11576, 1.0)); spread(t10505, ({ double t10506 = ((-num(a2_11460)) * 0.4); f696(Value(t10506), Value(((-num(b_11461)) * 1.05)), bx2_11458, ct_11467, st4_11468, by3_11465); })); spread(t10505, ({ double t10507 = (num(a2_11460) * 0.1); f696(Value(t10507), Value((-num(b_11461))), bx2_11458, ct_11467, st4_11468, by3_11465); })); const Value t10505r = invoke(t10504, NM(213), SITE(6776), t10505->a, uint32_t(t10505->n)); keep(t10505); t10505r; }); });
(void)({ const Value t10508 = c2_11426; ({ Arr* t10509 = array(4); spread(t10509, ({ double t10510 = (num(a2_11460) * 0.55); f696(Value(t10510), Value((-num(b_11461))), bx2_11458, ct_11467, st4_11468, by3_11465); })); t10509->push(element(a3_11575, 0.0)); t10509->push(element(a3_11575, 1.0)); spread(t10509, A3_11569); const Value t10509r = invoke(t10508, NM(213), SITE(6777), t10509->a, uint32_t(t10509->n)); keep(t10509); t10509r; }); });
(void)({ const Value t10511 = c2_11426; invoke(t10511, NM(164), SITE(6778), nullptr, uint32_t(0)); });
return undefined;
}
// tameLeaves 29023
Value f745(Value t_11998) { 
for (Keys t11794(t_11998); t11794.next();) { Value k_11999 = t11794.now();
(void)({ const Value t11795 = f743(element(t_11998, k_11999), false); put(t_11998, k_11999, t11795); t11795; });
}
return t_11998;
}
// at14 30164
Value f805(Value a2_12399, Value b_12400, Value PX_12388, Value X_12397, Value z_12395, Value PY_12389, Value world_12386) { 
return listed({({ const Value t12771[] = {add(X_12397, a2_12399), add(z_12395, b_12400)}; call(PX_12388, undefined, t12771, uint32_t(2)); }), ({ const Value t12772[] = {({ const Value t12773 = world_12386; ({ const Value t12774[] = {add(X_12397, a2_12399)}; invoke(t12773, NM(40), SITE(8182), t12774, uint32_t(1)); }); }), add(z_12395, b_12400)}; call(PY_12389, undefined, t12772, uint32_t(2)); })});
}
// function 31668
static Sleeper g943(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12950 = c[0]; 
Value a2_12951 = ({ const Value t14489 = S37_12950; ({ const Value t14490[] = {({ Obj* t14491 = object(7); copyInto(t14491, ({ const Value t14492 = S37_12950; ({ const Value t14493[] = {TX(39)}; invoke(t14492, NM(909), SITE(9204), t14493, uint32_t(1)); }); })); t14491->put(NM(143), Value(2.0)); t14491->put(NM(144), TX(964)); t14491->put(NM(653), TX(317)); t14491->put(NM(141), Value(1.0)); t14491->put(NM(139), Value(2.0)); t14491->put(NM(57), ({ 0.0; undefined; })); Value{t14491}; }), TX(12)}; invoke(t14489, NM(920), SITE(9205), t14490, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14494 = a2_12951; ({ const Value t14495[] = {Value((num(get(S37_12950, NM(7), SITE(9206))) - 1.5)), get(S37_12950, NM(108), SITE(9207))}; invoke(t14494, NM(918), SITE(9208), t14495, uint32_t(2)); }); })});
(void)({ const double t14496 = 1.0; set(a2_12951, NM(114), Value(t14496), SITE(9209)); t14496; });
(void)({ const Value t14498 = ({ const Value t14497 = TX(761); set(a2_12951, NM(113), t14497, SITE(9210)); t14497; }); set(a2_12951, NM(458), t14498, SITE(9211)); t14498; });
Value h4_12952 = ({ const Value t14499 = S37_12950; ({ const Value t14500[] = {TX(315), Value((num(get(S37_12950, NM(7), SITE(9212))) - 0.9)), get(S37_12950, NM(108), SITE(9213))}; invoke(t14499, NM(927), SITE(9214), t14500, uint32_t(3)); }); });
{ double i_12953 = 0.0;
for (; (i_12953 < 3.0); (i_12953 = (i_12953 + 1.0))) {
{
(void)({ const Value t14502 = S37_12950; ({ const Value t14503[] = {TX(733), Value((-10.0)), a2_12951}; invoke(t14502, NM(902), SITE(9215), t14503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14504 = S37_12950; ({ const Value t14505[] = {({ const Value t14506 = S37_12950; ({ const Value t14507[] = {Value(9.0), Value(13.0)}; invoke(t14506, NM(115), SITE(9216), t14507, uint32_t(2)); }); })}; invoke(t14504, NM(856), SITE(9217), t14505, uint32_t(1)); }); })});
}
} }
(void)({ const bool t14508 = true; set(h4_12952, NM(928), Value(t14508), SITE(9218)); t14508; });
(void)({ const double t14509 = 0.0; set(a2_12951, NM(458), Value(t14509), SITE(9219)); t14509; });
(void)({ const Value t14510 = S37_12950; ({ const Value t14511[] = {TX(965), Value((-18.0)), a2_12951}; invoke(t14510, NM(902), SITE(9220), t14511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14512 = a2_12951; ({ const Value t14513[] = {TX(908), Value(2.4)}; invoke(t14512, NM(922), SITE(9221), t14513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14514 = a2_12951; ({ const Value t14515[] = {Value((-1.0))}; invoke(t14514, NM(924), SITE(9222), t14515, uint32_t(1)); }); })});
co_return undefined;
}
Value w943(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g943(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32184
static Sleeper g1032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13129 = c[0]; 
Value c2_13130 = ({ const Value t15572 = S37_13129; ({ const Value t15573[] = {TX(1006), get(S37_13129, NM(7), SITE(9967)), add(get(S37_13129, NM(108), SITE(9968)), Value(0.04)), made(SHAPE(189), {TX(829)})}; invoke(t15572, NM(927), SITE(9969), t15573, uint32_t(4)); }); }); Value a2_13131 = ({ const Value t15574 = S37_13129; ({ const Value t15575[] = {TX(907), TX(687)}; invoke(t15574, NM(920), SITE(9970), t15575, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15576 = a2_13131; ({ const Value t15577[] = {get(S37_13129, NM(7), SITE(9971)), get(S37_13129, NM(108), SITE(9972))}; invoke(t15576, NM(918), SITE(9973), t15577, uint32_t(2)); }); })});
(void)({ const double t15578 = 1.0; set(a2_13131, NM(114), Value(t15578), SITE(9974)); t15578; });
(void)({ const Value t15579 = TX(1011); set(a2_13131, NM(458), t15579, SITE(9975)); t15579; });
(void)({ const Value t15580 = S37_13129; ({ const Value t15581[] = {TX(1007), Value((-24.0)), a2_13131}; invoke(t15580, NM(902), SITE(9976), t15581, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15582 = a2_13131; ({ const Value t15583[] = {TX(1011), ({ const Value t15584 = S37_13129; ({ const Value t15585[] = {Value(15.0), Value(30.0)}; invoke(t15584, NM(115), SITE(9977), t15585, uint32_t(2)); }); })}; invoke(t15582, NM(922), SITE(9978), t15583, uint32_t(2)); }); })});
if (truthy(({ const Value t15588 = get(get(S37_13129, NM(939), SITE(9979)), NM(787), SITE(9980)); truthy(t15588) ? t15588 : ({ const Value t15586 = S37_13129; ({ const Value t15587[] = {Value(0.4)}; invoke(t15586, NM(221), SITE(9981), t15587, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t15589 = S37_13129; ({ const Value t15590[] = {TX(986), Value((-22.0)), a2_13131}; invoke(t15589, NM(902), SITE(9982), t15590, uint32_t(3)); }); });
(void)({ const double t15591 = 0.0; set(a2_13131, NM(458), Value(t15591), SITE(9983)); t15591; });
(void)(co_await Each{({ const Value t15592 = a2_13131; ({ const Value t15593[] = {TX(950), Value(1.0)}; invoke(t15592, NM(922), SITE(9984), t15593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15594 = a2_13131; ({ const Value t15595[] = {TX(1025), Value(2.0)}; invoke(t15594, NM(922), SITE(9985), t15595, uint32_t(2)); }); })});
}
}
(void)({ const double t15596 = 0.0; set(a2_13131, NM(458), Value(t15596), SITE(9986)); t15596; });
(void)(co_await Each{({ const Value t15597 = a2_13131; ({ const Value t15598[] = {TX(730), Value(3.0)}; invoke(t15597, NM(922), SITE(9987), t15598, uint32_t(2)); }); })});
(void)({ const bool t15599 = true; set(c2_13130, NM(928), Value(t15599), SITE(9988)); t15599; });
(void)(co_await Each{({ const Value t15600 = a2_13131; invoke(t15600, NM(447), SITE(9989), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32488
static Sleeper g1080(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_12849 = c.fn->held_()[0]; Value S37_13235 = c[0]; 
Value l_13236 = ({ const Value t16278 = listed({Value(0.0), Value(1.0)}); ({ const Value t16279[] = {Value(function(w1081, "", 1, {S37_13235, KIMONO_12849}, 2))}; invoke(t16278, NM(16), SITE(10438), t16279, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16280 = S37_13235; ({ const Value t16281[] = {({ const Value t16282 = element(l_13236, 0.0); ({ const Value t16283[] = {add(get(S37_13235, NM(7), SITE(10439)), Value(0.5)), get(S37_13235, NM(108), SITE(10440))}; invoke(t16282, NM(918), SITE(10441), t16283, uint32_t(2)); }); }), ({ const Value t16284 = element(l_13236, 1.0); ({ const Value t16285[] = {Value((num(get(S37_13235, NM(7), SITE(10442))) - 0.5)), get(S37_13235, NM(108), SITE(10443))}; invoke(t16284, NM(918), SITE(10444), t16285, uint32_t(2)); }); })}; invoke(t16280, NM(270), SITE(10445), t16281, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16286 = element(l_13236, 0.0); ({ const Value t16287[] = {TX(620), Value(3.0)}; invoke(t16286, NM(922), SITE(10446), t16287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16288 = S37_13235; ({ const Value t16289[] = {({ const Value t16290 = element(l_13236, 0.0); ({ const Value t16291[] = {TX(991), Value(4.0)}; invoke(t16290, NM(922), SITE(10447), t16291, uint32_t(2)); }); }), ({ const Value t16292 = element(l_13236, 1.0); ({ const Value t16293[] = {TX(959), Value(4.0)}; invoke(t16292, NM(922), SITE(10448), t16293, uint32_t(2)); }); })}; invoke(t16288, NM(270), SITE(10449), t16289, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16294[] = {S37_13235, element(l_13236, 0.0), element(l_13236, 1.0), Value(8.0)}; call(G.chat_6073, undefined, t16294, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16295 = S37_13235; ({ const Value t16296[] = {({ const Value t16297 = element(l_13236, 0.0); ({ const Value t16298[] = {Value(1.0)}; invoke(t16297, NM(924), SITE(10450), t16298, uint32_t(1)); }); }), ({ const Value t16299 = element(l_13236, 1.0); ({ const Value t16300[] = {Value(1.0)}; invoke(t16299, NM(924), SITE(10451), t16300, uint32_t(1)); }); })}; invoke(t16295, NM(270), SITE(10452), t16296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1080(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1080(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32503
Value w1086(const Call& c) { (void)c;     Value a2_13244 = c[0]; 
return ({ const Value t16345 = a2_13244; ({ const Value t16346[] = {Value(1.0)}; invoke(t16345, NM(924), SITE(10476), t16346, uint32_t(1)); }); });
}
// function 32721
static Sleeper g1121(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13313 = c[0]; 
Value a2_13314 = ({ const Value t16826 = S37_13313; ({ const Value t16827[] = {TX(721), TX(12)}; invoke(t16826, NM(920), SITE(10763), t16827, uint32_t(2)); }); }); Value k_13315 = ({ const Value t16828 = S37_13313; ({ const Value t16829[] = {TX(1121), TX(12)}; invoke(t16828, NM(920), SITE(10764), t16829, uint32_t(2)); }); }); Value m3_13316 = ({ const Value t16830 = S37_13313; ({ const Value t16831[] = {({ const Value t16832 = S37_13313; ({ const Value t16833[] = {TX(672), TX(886)}; invoke(t16832, NM(919), SITE(10765), t16833, uint32_t(2)); }); }), TX(12)}; invoke(t16830, NM(920), SITE(10766), t16831, uint32_t(2)); }); });
(void)({ const Value t16834 = m3_13316; const Value t16836 = get(t16834, NM(7), SITE(10767)); const double t16837 = (num(t16836) - 1.4); set(t16834, NM(7), Value(t16837), SITE(10768)); t16837; });
(void)(co_await Each{({ const Value t16838 = S37_13313; ({ const Value t16839[] = {({ const Value t16840 = a2_13314; ({ const Value t16841[] = {Value((num(get(S37_13313, NM(7), SITE(10769))) - 0.8)), get(S37_13313, NM(108), SITE(10770))}; invoke(t16840, NM(918), SITE(10771), t16841, uint32_t(2)); }); }), ({ const Value t16842 = k_13315; ({ const Value t16843[] = {add(get(S37_13313, NM(7), SITE(10772)), Value(0.7)), get(S37_13313, NM(108), SITE(10773))}; invoke(t16842, NM(918), SITE(10774), t16843, uint32_t(2)); }); }), ({ const Value t16844 = m3_13316; ({ const Value t16845[] = {Value((num(get(S37_13313, NM(7), SITE(10775))) - 2.0)), get(S37_13313, NM(108), SITE(10776))}; invoke(t16844, NM(918), SITE(10777), t16845, uint32_t(2)); }); })}; invoke(t16838, NM(270), SITE(10778), t16839, uint32_t(3)); }); })});
(void)({ const double t16846 = 1.0; set(a2_13314, NM(114), Value(t16846), SITE(10779)); t16846; });
Value b_13317 = ({ const Value t16847 = S37_13313; ({ const Value t16848[] = {TX(1122), get(a2_13314, NM(7), SITE(10780)), Value((num(get(S37_13313, NM(108), SITE(10781))) - 0.1)), made(SHAPE(232), {Value(3.0), Value(1.0)})}; invoke(t16847, NM(927), SITE(10782), t16848, uint32_t(4)); }); });
(void)({ const Value t16849 = S37_13313; ({ const Value t16850[] = {({ const Value t16851 = m3_13316; ({ const Value t16852[] = {TX(59), Value(14.0), made(SHAPE(104), {TX(59)})}; invoke(t16851, NM(922), SITE(10783), t16852, uint32_t(3)); }); })}; invoke(t16849, NM(317), SITE(10784), t16850, uint32_t(1)); }); });
(void)({ const Value t16853 = S37_13313; ({ const Value t16854[] = {({ const Value t16855 = a2_13314; ({ const Value t16856[] = {TX(919), Value(14.0)}; invoke(t16855, NM(922), SITE(10785), t16856, uint32_t(2)); }); })}; invoke(t16853, NM(317), SITE(10786), t16854, uint32_t(1)); }); });
{ double i_13318 = 0.0;
for (; (i_13318 < 5.0); (i_13318 = (i_13318 + 1.0))) {
{
(void)(co_await Each{({ const Value t16858 = k_13315; ({ const Value t16859[] = {({ Value t16862 = get(S37_13313, NM(7), SITE(10787)); add(t16862, ({ const Value t16860 = S37_13313; ({ const Value t16861[] = {Value(0.2), Value(2.2)}; invoke(t16860, NM(115), SITE(10788), t16861, uint32_t(2)); }); })); }), get(S37_13313, NM(108), SITE(10789)), made(SHAPE(191), {Value(true)})}; invoke(t16858, NM(918), SITE(10790), t16859, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16863 = k_13315; ({ const Value t16864[] = {TX(950), ({ const Value t16865 = S37_13313; ({ const Value t16866[] = {Value(1.2), Value(2.2)}; invoke(t16865, NM(115), SITE(10791), t16866, uint32_t(2)); }); })}; invoke(t16863, NM(922), SITE(10792), t16864, uint32_t(2)); }); })});
if (truthy(({ const Value t16867 = S37_13313; ({ const Value t16868[] = {Value(0.5)}; invoke(t16867, NM(221), SITE(10793), t16868, uint32_t(1)); }); }))) {
(void)({ const Value t16869 = S37_13313; ({ const Value t16870[] = {TX(958), Value((-18.0)), k_13315}; invoke(t16869, NM(902), SITE(10794), t16870, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t16871 = true; set(b_13317, NM(928), Value(t16871), SITE(10795)); t16871; });
(void)(co_await Each{({ const Value t16872 = S37_13313; ({ const Value t16873[] = {({ const Value t16874 = a2_13314; ({ const Value t16875[] = {Value(1.0)}; invoke(t16874, NM(924), SITE(10796), t16875, uint32_t(1)); }); }), ({ const Value t16876 = k_13315; ({ const Value t16877[] = {Value(1.0)}; invoke(t16876, NM(924), SITE(10797), t16877, uint32_t(1)); }); }), ({ const Value t16878 = m3_13316; ({ const Value t16879[] = {Value(1.0)}; invoke(t16878, NM(924), SITE(10798), t16879, uint32_t(1)); }); })}; invoke(t16872, NM(270), SITE(10799), t16873, uint32_t(3)); }); })});
co_return undefined;
}
Value w1121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33044
static Sleeper g1154(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13403 = c[0]; 
Value first3_13404 = ({ const Value t17524 = S37_13403; ({ const Value t17525[] = {Value(0.6)}; invoke(t17524, NM(221), SITE(11262), t17525, uint32_t(1)); }); }); Value D9_13405 = ({ const Value t17526[] = {S37_13403}; call(G.door_1109, undefined, t17526, uint32_t(1)); });
Value v_13406 = (truthy(first3_13404) ? (co_await Each{({ const Value t17527[] = {S37_13403, Value((num(D9_13405) - 5.0))}; call(G.police_6056, undefined, t17527, uint32_t(2)); })}) : null); Box* c2_13407 = box(null); Box* busy3_13408 = box(null);
if (truthy(v_13406)) {
{
(void)(c2_13407->v = ({ const Value t17528 = v_13406; ({ const Value t17529[] = {({ const Value t17530 = S37_13403; invoke(t17530, NM(953), SITE(11263), nullptr, uint32_t(0)); })}; invoke(t17528, NM(924), SITE(11264), t17529, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17531 = c2_13407->v; ({ const Value t17532[] = {TX(730), Value(2.0)}; invoke(t17531, NM(922), SITE(11265), t17532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17533 = c2_13407->v; ({ const Value t17534[] = {TX(708), Value(1.6)}; invoke(t17533, NM(922), SITE(11266), t17534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17535 = c2_13407->v; ({ const Value t17536[] = {D9_13405, get(G.Z_1125, NM(341), SITE(11267)), made(SHAPE(191), {Value(true)})}; invoke(t17535, NM(918), SITE(11268), t17536, uint32_t(3)); }); })});
(void)({ const Value t17537 = S37_13403; ({ const Value t17538[] = {TX(1136), Value((-18.0)), c2_13407->v}; invoke(t17537, NM(902), SITE(11269), t17538, uint32_t(3)); }); });
Value R4_13414 = get(get(S37_13403, NM(873), SITE(11270)), NM(419), SITE(11271));
if (truthy(R4_13414)) {
(void)(co_await Each{({ const Value t17539 = c2_13407->v; ({ const Value t17540[] = {get(get(R4_13414, NM(221), SITE(11272)), NM(79), SITE(11273)), Value(27.85), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17539, NM(918), SITE(11274), t17540, uint32_t(3)); }); })});
}
(void)({ const bool t17541 = true; set(c2_13407->v, NM(952), Value(t17541), SITE(11275)); t17541; });
(void)(co_await Each{({ const Value t17542 = S37_13403; ({ const Value t17543[] = {({ const Value t17544 = S37_13403; ({ const Value t17545[] = {Value(3.0), Value(6.0)}; invoke(t17544, NM(115), SITE(11276), t17545, uint32_t(2)); }); })}; invoke(t17542, NM(856), SITE(11277), t17543, uint32_t(1)); }); })});
}
}
Value n3_13409 = ({ const Value t17546 = S37_13403; ({ const Value t17547[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t17546, NM(919), SITE(11278), t17547, uint32_t(3)); }); }); Value l_13410 = ({ const Value t17548[] = {S37_13403, TX(1137), n3_13409, TX(12), Value(0.8)}; call(G.group2_1110, undefined, t17548, uint32_t(5)); });
(void)({ const Value t17549 = l_13410; ({ const Value t17550[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17549, NM(21), SITE(11279), t17550, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17551 = S37_13403; ({ Arr* t17552 = array(1); spread(t17552, ({ const Value t17553 = l_13410; ({ const Value t17554[] = {Value(function(w1156, "", 2, {D9_13405}, 2))}; invoke(t17553, NM(16), SITE(11280), t17554, uint32_t(1)); }); })); const Value t17552r = invoke(t17551, NM(270), SITE(11281), t17552->a, uint32_t(t17552->n)); keep(t17552); t17552r; }); })});
(void)(co_await Each{({ const Value t17555 = S37_13403; ({ Arr* t17556 = array(1); spread(t17556, ({ const Value t17557 = l_13410; ({ const Value t17558[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17557, NM(16), SITE(11282), t17558, uint32_t(1)); }); })); const Value t17556r = invoke(t17555, NM(270), SITE(11283), t17556->a, uint32_t(t17556->n)); keep(t17556); t17556r; }); })});
(void)({ const Value t17559 = l_13410; ({ const Value t17560[] = {Value(function(w1158, "", 1, {}, 2))}; invoke(t17559, NM(21), SITE(11284), t17560, uint32_t(1)); }); });
(void)({ const Value t17561 = TX(1138); set(element(l_13410, 0.0), NM(57), t17561, SITE(11285)); t17561; });
(void)(co_await Each{({ const Value t17562 = S37_13403; ({ Arr* t17563 = array(1); spread(t17563, ({ const Value t17564 = l_13410; ({ const Value t17565[] = {Value(function(w1159, "", 2, {S37_13403, D9_13405}, 2))}; invoke(t17564, NM(16), SITE(11286), t17565, uint32_t(1)); }); })); const Value t17563r = invoke(t17562, NM(270), SITE(11287), t17563->a, uint32_t(t17563->n)); keep(t17563); t17563r; }); })});
Value R3_13411 = get(get(S37_13403, NM(873), SITE(11288)), NM(419), SITE(11289)); Value T4_13412 = ({ const Value t17566 = S37_13403; ({ const Value t17567[] = {Value(6.0), Value(10.0)}; invoke(t17566, NM(115), SITE(11290), t17567, uint32_t(2)); }); });
if (truthy(R3_13411)) {
{
(void)({ const Value t17568 = R3_13411; ({ const Value t17569[] = {add(T4_13412, Value(1.0))}; invoke(t17568, NM(954), SITE(11291), t17569, uint32_t(1)); }); });
(void)({ const Value t17570 = l_13410; ({ const Value t17571[] = {Value(function(w1161, "", 2, {R3_13411}, 2))}; invoke(t17570, NM(21), SITE(11292), t17571, uint32_t(1)); }); });
}
} else {
(void)({ const Value t17572 = l_13410; ({ const Value t17573[] = {Value(function(w1162, "", 1, {}, 2))}; invoke(t17572, NM(21), SITE(11293), t17573, uint32_t(1)); }); });
}
(void)({ const Value t17574 = S37_13403; ({ const Value t17575[] = {TX(1139), Value((-12.0)), made(SHAPE(197), {D9_13405, get(G.Z_1125, NM(341), SITE(11294))}), Value(1.4)}; invoke(t17574, NM(902), SITE(11295), t17575, uint32_t(4)); }); });
(void)(busy3_13408->v = ({ const Value t17576 = S37_13403; ({ const Value t17577[] = {({ const Value t17578[] = {S37_13403, ({ const Value t17579 = S37_13403; ({ const Value t17580[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t17579, NM(919), SITE(11296), t17580, uint32_t(3)); }); })}; call(G.panic_6057, undefined, t17578, uint32_t(2)); })}; invoke(t17576, NM(317), SITE(11297), t17577, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17581 = S37_13403; ({ const Value t17582[] = {T4_13412}; invoke(t17581, NM(856), SITE(11298), t17582, uint32_t(1)); }); })});
if (truthy(R3_13411)) {
{
(void)({ const Value t17583 = l_13410; ({ const Value t17584[] = {Value(function(w1163, "", 1, {n3_13409, l_13410}, 2))}; invoke(t17583, NM(21), SITE(11299), t17584, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17585 = S37_13403; ({ Arr* t17586 = array(1); spread(t17586, ({ const Value t17587 = l_13410; ({ const Value t17588[] = {Value(function(w1164, "", 2, {S37_13403, D9_13405}, 2))}; invoke(t17587, NM(16), SITE(11300), t17588, uint32_t(1)); }); })); const Value t17586r = invoke(t17585, NM(270), SITE(11301), t17586->a, uint32_t(t17586->n)); keep(t17586); t17586r; }); })});
}
}
(void)({ const Value t17589 = l_13410; ({ const Value t17590[] = {Value(function(w1166, "", 2, {D9_13405, n3_13409}, 2))}; invoke(t17589, NM(21), SITE(11302), t17590, uint32_t(1)); }); });
if (!truthy(v_13406)) {
{
(void)(co_await Each{({ const Value t17591 = S37_13403; ({ Arr* t17592 = array(1); spread(t17592, ({ const Value t17593 = l_13410; ({ const Value t17594[] = {Value(function(w1167, "", 1, {}, 2))}; invoke(t17593, NM(16), SITE(11303), t17594, uint32_t(1)); }); })); const Value t17592r = invoke(t17591, NM(270), SITE(11304), t17592->a, uint32_t(t17592->n)); keep(t17592); t17592r; }); })});
Value b_13431 = ({ const Value t17595 = S37_13403; ({ const Value t17596[] = {TX(907), TX(687), get(G.Z_1125, NM(111), SITE(11305))}; invoke(t17595, NM(920), SITE(11306), t17596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17597 = b_13431; ({ const Value t17598[] = {TX(926), Value(2.4)}; invoke(t17597, NM(922), SITE(11307), t17598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17599 = b_13431; ({ const Value t17600[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t17599, NM(922), SITE(11308), t17600, uint32_t(3)); }); })});
(void)(v_13406 = (co_await Each{({ const Value t17601[] = {S37_13403, Value((num(D9_13405) - 5.0)), Value(true)}; call(G.police_6056, undefined, t17601, uint32_t(3)); })}));
if (!truthy(v_13406)) {
{
(void)(co_await Each{({ const Value t17602 = b_13431; invoke(t17602, NM(447), SITE(11309), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_13407->v = ({ const Value t17603 = v_13406; ({ const Value t17604[] = {({ const Value t17605 = S37_13403; invoke(t17605, NM(953), SITE(11310), nullptr, uint32_t(0)); })}; invoke(t17603, NM(924), SITE(11311), t17604, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t17606 = c2_13407->v; ({ const Value t17607[] = {Value((num(D9_13405) - 0.9)), get(G.Z_1125, NM(111), SITE(11312)), made(SHAPE(191), {Value(true)})}; invoke(t17606, NM(918), SITE(11313), t17607, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17608 = S37_13403; ({ const Value t17609[] = {({ const Value t17610 = b_13431; ({ const Value t17611[] = {TX(470), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17610, NM(922), SITE(11314), t17611, uint32_t(3)); }); }), ({ const Value t17612 = c2_13407->v; ({ const Value t17613[] = {TX(920), Value(5.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17612, NM(922), SITE(11315), t17613, uint32_t(3)); }); })}; invoke(t17608, NM(270), SITE(11316), t17609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17614 = b_13431; ({ const Value t17615[] = {TX(923), Value(4.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17614, NM(922), SITE(11317), t17615, uint32_t(3)); }); })});
(void)({ const Value t17616 = S37_13403; ({ const Value t17617[] = {({ const Value t17618 = b_13431; invoke(t17618, NM(447), SITE(11318), nullptr, uint32_t(0)); })}; invoke(t17616, NM(317), SITE(11319), t17617, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17619 = v_13406; ({ const Value t17620[] = {c2_13407->v}; invoke(t17619, NM(931), SITE(11320), t17620, uint32_t(1)); }); })});
(void)({ const Value t17621 = v_13406; invoke(t17621, NM(932), SITE(11321), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17622 = S37_13403; ({ const Value t17623[] = {Value(1.0)}; invoke(t17622, NM(856), SITE(11322), t17623, uint32_t(1)); }); })});
(void)({ const Value t17624 = S37_13403; ({ const Value t17625[] = {TX(737), Value((-10.0)), v_13406}; invoke(t17624, NM(902), SITE(11323), t17625, uint32_t(3)); }); });
(void)({ const Value t17626 = v_13406; invoke(t17626, NM(955), SITE(11324), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_13413 = ({ const Value t17627 = S37_13403; ({ const Value t17628[] = {({ const Value t17629 = Value(function(w1168, "", 0, {S37_13403, Value(reinterpret_cast<uint64_t>(c2_13407), 0), D9_13405}, 0)); call(t17629, undefined, nullptr, uint32_t(0)); })}; invoke(t17627, NM(317), SITE(11325), t17628, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17630 = S37_13403; ({ Arr* t17631 = array(1); spread(t17631, ({ const Value t17632 = l_13410; ({ const Value t17633[] = {Value(function(w1169, "", 2, {D9_13405}, 2))}; invoke(t17632, NM(16), SITE(11326), t17633, uint32_t(1)); }); })); const Value t17631r = invoke(t17630, NM(270), SITE(11327), t17631->a, uint32_t(t17631->n)); keep(t17631); t17631r; }); })});
(void)(co_await Each{({ const Value t17634 = S37_13403; ({ const Value t17635[] = {Value(function(w1170, "", 0, {outside5_13413}, 2)), Value(14.0)}; invoke(t17634, NM(935), SITE(11328), t17635, uint32_t(2)); }); })});
(void)({ const Value t17636 = S37_13403; ({ const Value t17637[] = {TX(1053), Value((-8.0)), c2_13407->v}; invoke(t17636, NM(902), SITE(11329), t17637, uint32_t(3)); }); });
(void)({ Value t17640 = c2_13407->v; ({ const Value t17639 = ({ const Value t17638 = TX(1140); set(c2_13407->v, NM(458), t17638, SITE(11330)); t17638; }); set(t17640, NM(113), t17639, SITE(11331)); t17639; }); });
(void)({ const Value t17641 = TX(1138); set(c2_13407->v, NM(57), t17641, SITE(11332)); t17641; });
if (truthy(({ const Value t17642 = S37_13403; ({ const Value t17643[] = {Value(0.62)}; invoke(t17642, NM(221), SITE(11333), t17643, uint32_t(1)); }); }))) {
{
(void)({ const Value t17644 = l_13410; ({ const Value t17645[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t17644, NM(21), SITE(11334), t17645, uint32_t(1)); }); });
Value b_13435 = ({ const Value t17646 = S37_13403; ({ const Value t17647[] = {TX(321), add(get(element(l_13410, 0.0), NM(7), SITE(11335)), Value(0.5)), get(G.Z_1125, NM(111), SITE(11336)), made(SHAPE(189), {TX(1141)})}; invoke(t17646, NM(927), SITE(11337), t17647, uint32_t(4)); }); });
(void)({ const Value t17648 = S37_13403; ({ const Value t17649[] = {TX(984), Value((-18.0)), b_13435}; invoke(t17648, NM(902), SITE(11338), t17649, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17650 = S37_13403; ({ const Value t17651[] = {Value(2.4)}; invoke(t17650, NM(856), SITE(11339), t17651, uint32_t(1)); }); })});
(void)({ const double t17652 = 0.0; set(c2_13407->v, NM(458), Value(t17652), SITE(11340)); t17652; });
(void)({ Value t17654 = c2_13407->v; ({ const Value t17653 = ({ 0.0; undefined; }); set(t17654, NM(57), t17653, SITE(11341)); t17653; }); });
for (Walk t17655(l_13410); t17655.next();) { Value r_13437 = t17655.now();
(void)(co_await Each{({ const Value t17656[] = {S37_13403, c2_13407->v, r_13437}; call(G.cuff_6058, undefined, t17656, uint32_t(3)); })});
}
(void)({ const bool t17657 = true; set(b_13435, NM(928), Value(t17657), SITE(11342)); t17657; });
(void)(co_await Each{({ const Value t17658[] = {S37_13403, c2_13407->v, l_13410, v_13406}; call(G.takeAway_6059, undefined, t17658, uint32_t(4)); })});
if (truthy(({ const Value t17659 = S37_13403; ({ const Value t17660[] = {Value(0.5)}; invoke(t17659, NM(221), SITE(11343), t17660, uint32_t(1)); }); }))) {
{
Value h4_13438 = ({ const Value t17661 = S37_13403; ({ const Value t17662[] = {TX(907), TX(687), get(G.Z_1125, NM(111), SITE(11344))}; invoke(t17661, NM(920), SITE(11345), t17662, uint32_t(3)); }); });
(void)({ const Value t17663 = S37_13403; ({ const Value t17664[] = {TX(965), Value((-16.0)), h4_13438}; invoke(t17663, NM(902), SITE(11346), t17664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17665 = h4_13438; ({ const Value t17666[] = {TX(974), Value(3.0)}; invoke(t17665, NM(922), SITE(11347), t17666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17667 = h4_13438; ({ const Value t17668[] = {TX(682), Value(2.0)}; invoke(t17667, NM(922), SITE(11348), t17668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17669 = h4_13438; invoke(t17669, NM(447), SITE(11349), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17670 = S37_13403; ({ const Value t17671[] = {Value(0.6)}; invoke(t17670, NM(856), SITE(11350), t17671, uint32_t(1)); }); })});
(void)({ const double t17672 = 0.0; set(c2_13407->v, NM(458), Value(t17672), SITE(11351)); t17672; });
(void)({ Value t17674 = c2_13407->v; ({ const Value t17673 = ({ 0.0; undefined; }); set(t17674, NM(57), t17673, SITE(11352)); t17673; }); });
(void)({ const Value t17675 = S37_13403; ({ const Value t17676[] = {({ const Value t17677 = S37_13403; ({ Arr* t17678 = array(1); spread(t17678, ({ const Value t17679 = l_13410; ({ const Value t17680[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t17679, NM(16), SITE(11353), t17680, uint32_t(1)); }); })); const Value t17678r = invoke(t17677, NM(270), SITE(11354), t17678->a, uint32_t(t17678->n)); keep(t17678); t17678r; }); })}; invoke(t17675, NM(317), SITE(11355), t17676, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17681 = c2_13407->v; ({ const Value t17682[] = {Value((num(D9_13405) - 5.0)), get(G.Z_1125, NM(111), SITE(11356)), made(SHAPE(191), {Value(true)})}; invoke(t17681, NM(918), SITE(11357), t17682, uint32_t(3)); }); })});
(void)({ const Value t17683 = S37_13403; ({ const Value t17684[] = {TX(967), Value((-14.0)), c2_13407->v}; invoke(t17683, NM(902), SITE(11358), t17684, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17685 = c2_13407->v; ({ const Value t17686[] = {TX(1005), Value(2.0)}; invoke(t17685, NM(922), SITE(11359), t17686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17687 = c2_13407->v; ({ const Value t17688[] = {TX(686), Value(3.0)}; invoke(t17687, NM(922), SITE(11360), t17688, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17689 = c2_13407->v; ({ const Value t17690[] = {TX(762), Value(2.0)}; invoke(t17689, NM(922), SITE(11361), t17690, uint32_t(2)); }); })});
(void)({ const Value t17691 = S37_13403; ({ const Value t17692[] = {TX(1067), Value((-14.0)), c2_13407->v}; invoke(t17691, NM(902), SITE(11362), t17692, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17693 = c2_13407->v; ({ const Value t17694[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t17693, NM(922), SITE(11363), t17694, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17695 = v_13406; ({ const Value t17696[] = {c2_13407->v}; invoke(t17695, NM(931), SITE(11364), t17696, uint32_t(1)); }); })});
(void)({ const Value t17697 = v_13406; invoke(t17697, NM(932), SITE(11365), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17698 = S37_13403; ({ const Value t17699[] = {Value(0.8)}; invoke(t17698, NM(856), SITE(11366), t17699, uint32_t(1)); }); })});
(void)({ const Value t17700[] = {S37_13403, TX(1062), v_13406, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1111, undefined, t17700, uint32_t(4)); });
(void)({ const Value t17701 = S37_13403; ({ const Value t17702[] = {TX(737), Value((-10.0)), v_13406}; invoke(t17701, NM(902), SITE(11367), t17702, uint32_t(3)); }); });
(void)({ const Value t17703 = v_13406; invoke(t17703, NM(955), SITE(11368), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17704 = S37_13403; ({ const Value t17705[] = {Value(function(w1173, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_13408), 0)}, 2)), Value(40.0)}; invoke(t17704, NM(935), SITE(11369), t17705, uint32_t(2)); }); })});
co_return undefined;
}
Value w1154(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1154(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33458
static Sleeper g1188(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_13488 = c.fn->held_()[0]; const Value s2_13486 = c.fn->held_()[1]; const Value S37_13485 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18393 = h4_13488; ({ const Value t18394[] = {(less(s2_13486, Value(0.0), 1) ? Value((num(element(get(S37_13485, NM(322), SITE(11854)), 0.0)) - 4.0)) : add(element(get(S37_13485, NM(322), SITE(11855)), 1.0), Value(4.0))), get(S37_13485, NM(108), SITE(11856)), made(SHAPE(181), {Value(4.4)})}; invoke(t18393, NM(918), SITE(11857), t18394, uint32_t(3)); }); })});
(void)({ const bool t18395 = true; set(h4_13488, NM(928), Value(t18395), SITE(11858)); t18395; });
co_return undefined;
}
Value w1188(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1188(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33476
Value w1191(const Call& c) { (void)c;   const Value S37_13495 = c.fn->held_()[0];  Value b_13501 = c[0]; Value i_13502 = c[1]; 
return ({ const Value t18480 = b_13501; ({ const Value t18481[] = {Value(({ double t18482 = (num(get(S37_13495, NM(7), SITE(11926))) - 2.0); (t18482 + (num(i_13502) * 0.9)); })), get(b_13501, NM(108), SITE(11927)), made(SHAPE(181), {Value(2.2)})}; invoke(t18480, NM(918), SITE(11928), t18481, uint32_t(3)); }); });
}
// function 33622
Value w1212(const Call& c) { (void)c;   const Value S37_13525 = c.fn->held_()[0];  Value a2_13530 = c[0]; Value i_13531 = c[1]; 
return ({ const Value t18766 = a2_13530; ({ const Value t18767[] = {({ Value t18768 = add(get(S37_13525, NM(7), SITE(12140)), Value(3.4)); add(t18768, Value((num(i_13531) * 0.8))); }), get(S37_13525, NM(108), SITE(12141))}; invoke(t18766, NM(918), SITE(12142), t18767, uint32_t(2)); }); });
}
// function 34051
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13649 = c[0]; 
Value n3_13650 = ({ const Value t19482 = S37_13649; ({ const Value t19483[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19482, NM(919), SITE(12591), t19483, uint32_t(3)); }); }); Value l_13651 = ({ const Value t19484 = global(NM(154), SITE(12592)); ({ const Value t19485[] = {made(SHAPE(11), {n3_13650}), Value(function(w1260, "", 2, {S37_13649}, 2))}; invoke(t19484, NM(100), SITE(12593), t19485, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19486 = S37_13649; ({ Arr* t19487 = array(1); spread(t19487, ({ const Value t19488 = l_13651; ({ const Value t19489[] = {Value(function(w1261, "", 2, {l_13651, S37_13649}, 2))}; invoke(t19488, NM(16), SITE(12594), t19489, uint32_t(1)); }); })); const Value t19487r = invoke(t19486, NM(270), SITE(12595), t19487->a, uint32_t(t19487->n)); keep(t19487); t19487r; }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34512
static Sleeper g1316(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13798 = c.fn->held_()[0]; const Value g_13802 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20518 = S37_13798; ({ const Value t20519[] = {Value(0.8)}; invoke(t20518, NM(856), SITE(13276), t20519, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20520 = g_13802; ({ const Value t20521[] = {Value((-1.0)), made(SHAPE(181), {Value(0.95)})}; invoke(t20520, NM(924), SITE(13277), t20521, uint32_t(2)); }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36418
Value w1404(const Call& c) { (void)c;   const Value S37_14118 = c.fn->held_()[0];  Value a2_14125 = c[0]; Value i_14126 = c[1]; 
return listed({a2_14125, ({ Value t22433 = ({ Value t22432 = add(get(S37_14118, NM(7), SITE(14483)), Value(0.4)); add(t22432, ({ const Value t22430 = S37_14118; ({ const Value t22431[] = {Value(0.0), Value(2.4)}; invoke(t22430, NM(115), SITE(14484), t22431, uint32_t(2)); }); })); }); add(t22433, Value((num(i_14126) * 0.1))); })});
}
// function 36461
static Sleeper g1410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14139 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22513 = a2_14139; ({ const Value t22514[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22513, NM(922), SITE(14541), t22514, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22515 = a2_14139; ({ const Value t22516[] = {Value((-1.0)), G.slow3_1135}; invoke(t22515, NM(924), SITE(14542), t22516, uint32_t(2)); }); })});
co_return undefined;
}
Value w1410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36619
Value w1432(const Call& c) { (void)c;     Value a2_14193 = c[0]; 
(void)({ const Value t22913 = ({ 0.0; undefined; }); set(a2_14193, NM(57), t22913, SITE(14817)); t22913; });
(void)({ const Value t22914 = a2_14193; const Value t22916 = get(t22914, NM(7), SITE(14818)); const double t22917 = (num(t22916) - 1.0); set(t22914, NM(7), Value(t22917), SITE(14819)); t22917; });
return undefined;
}
// paintMarks 39509
Value f1510(Value where_14592, Value q2_14495, bool big3_14500, Value name_14490, Value c2_14489, Value C5_14498) { 
if ((!truthy(get(q2_14495, NM(1012), SITE(15681))) || ((!big3_14500 && !equal(name_14490, TX(1345))) && !equal(name_14490, TX(1344))))) {
return undefined;
}
(void)({ const Value t23947 = c2_14489; invoke(t23947, NM(31), SITE(15682), nullptr, uint32_t(0)); });
(void)({ const Value t23948 = c2_14489; ({ const Value t23949[] = {(equal(where_14592, TX(572)) ? get(q2_14495, NM(96), SITE(15683)) : get(q2_14495, NM(182), SITE(15684)))}; invoke(t23948, NM(290), SITE(15685), t23949, uint32_t(1)); }); });
for (Walk t23950(get(q2_14495, NM(1012), SITE(15686))); t23950.next();) { const Value t23951 = listOf(t23950.now()); Value W8_14593 = element(t23951, 0.0); Value how_14594 = element(t23951, 1.0); Value p_14595 = element(t23951, 2.0); Value col_14596 = element(t23951, 3.0); Value T4_14597 = element(t23951, 4.0);
if (equal(W8_14593, where_14592)) {
{
if (equal(how_14594, TX(1346))) {
{
(void)({ const Value t23952 = element(C5_14498, col_14596); set(c2_14489, NM(25), t23952, SITE(15687)); t23952; });
(void)({ const Value t23953 = c2_14489; ({ const Value t23954[] = {p_14595}; invoke(t23953, NM(161), SITE(15688), t23954, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23955 = element(C5_14498, col_14596); set(c2_14489, NM(158), t23955, SITE(15689)); t23955; });
(void)({ const Value t23956 = T4_14597; set(c2_14489, NM(162), t23956, SITE(15690)); t23956; });
(void)({ const Value t23957 = c2_14489; ({ const Value t23958[] = {p_14595}; invoke(t23957, NM(163), SITE(15691), t23958, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23959 = c2_14489; invoke(t23959, NM(38), SITE(15692), nullptr, uint32_t(0)); });
return undefined;
}
// function 39529
Value w1512(const Call& c) { (void)c;   const Value C5_14498 = c.fn->held_()[0]; const Value c2_14489 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2];   
(void)({ const Value t23961 = get(C5_14498, NM(181), SITE(15696)); set(c2_14489, NM(25), t23961, SITE(15697)); t23961; });
(void)({ const Value t23962 = c2_14489; ({ const Value t23963[] = {get(q2_14495, NM(96), SITE(15698))}; invoke(t23962, NM(161), SITE(15699), t23963, uint32_t(1)); }); });
return undefined;
}
// lineTo 44367
Value w1596(const Call& c) { (void)c;   const Value o_15368 = c.fn->held_()[0]; const double c2_15363 = num(c.fn->held_()[1]); const double d_15364 = num(c.fn->held_()[2]);  Value x_15372 = c[0]; Value y_15373 = c[1]; 
return ({ const Value t25567 = o_15368; ({ Arr* t25568 = array(1); spread(t25568, f1594(x_15372, y_15373, c2_15363, d_15364)); const Value t25568r = invoke(t25567, NM(165), SITE(16765), t25568->a, uint32_t(t25568->n)); keep(t25568); t25568r; }); });
}
// clean 47414
Value f1715(Value w_16318, Value h4_16319, Value was_16320, Value wasg_16321) { Globals& G = *now_; 
Value t_16322 = call(G.now2_1397, undefined, nullptr, uint32_t(0));
if (truthy(was_16320)) {
(void)f1714(was_16320, wasg_16321);
}
double at14_16323 = (-1.0);
{ double i_16326 = 0.0;
for (; ({ double t27990 = i_16326; less(Value(t27990), lengthOf(G.old_1395, SITE(18323)), 0); }); (i_16326 = (i_16326 + 1.0))) {
{
Value q2_16327 = ({ Value t27991 = G.old_1395; element(t27991, i_16326); });
if (({ double t27992 = (num(t_16322) - num(get(q2_16327, NM(53), SITE(18324)))); (t27992 < G.REST_1392); })) {
break;
}
if ((((at14_16323 < 0.0) && equal(get(get(q2_16327, NM(675), SITE(18325)), NM(27), SITE(18326)), w_16318)) && equal(get(get(q2_16327, NM(675), SITE(18327)), NM(40), SITE(18328)), h4_16319))) {
(void)(at14_16323 = i_16326);
}
}
} }
Value hit2_16324 = ((at14_16323 >= 0.0) ? element(({ const Value t27993 = G.old_1395; ({ const Value t27994[] = {Value(at14_16323), Value(1.0)}; invoke(t27993, NM(318), SITE(18329), t27994, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t27998 = lengthOf(G.old_1395, SITE(18330)); !truthy(t27998) ? t27998 : Value((({ double t27995 = (num(t_16322) - num(get(element(G.old_1395, 0.0), NM(53), SITE(18331)))); (t27995 > G.LONG3_1393); }) || (({ Value t27996 = G.held2_1396; less(t27996, Value(G.MOST5_1394), 1); }) && ({ double t27997 = (num(t_16322) - num(get(element(G.old_1395, 0.0), NM(53), SITE(18332)))); (t27997 > G.REST_1392); })))); }))) {
(void)({ const Value t27999[] = {({ const Value t28000 = G.old_1395; invoke(t28000, NM(242), SITE(18333), nullptr, uint32_t(0)); })}; call(G.wipe_1399, undefined, t27999, uint32_t(1)); });
}
if (truthy(hit2_16324)) {
{
(void)(G.held2_1396 = Value(({ Value t28002 = G.held2_1396; (num(t28002) - num(({ const Value t28001[] = {hit2_16324}; call(G.size_1398, undefined, t28001, uint32_t(1)); }))); })));
return hit2_16324;
}
}
Value can5_16325 = ({ const Value t28003 = global(NM(5), SITE(18334)); ({ const Value t28004[] = {TX(18)}; invoke(t28003, NM(39), SITE(18335), t28004, uint32_t(1)); }); });
(void)({ const Value t28005 = w_16318; set(can5_16325, NM(27), t28005, SITE(18336)); t28005; });
(void)({ const Value t28006 = h4_16319; set(can5_16325, NM(40), t28006, SITE(18337)); t28006; });
return made(SHAPE(313), {can5_16325, ({ const Value t28007 = can5_16325; ({ const Value t28008[] = {TX(19)}; invoke(t28007, NM(41), SITE(18338), t28008, uint32_t(1)); }); })});
}
// pool 47650
Value f1719(Value K_16518, Value H6_16519, Value bot_16520) { Globals& G = *now_; 
Value p_16521 = ({ Value t28385; t28385 = ({ const Value t28386 = H6_16519; if (t28386.none()) goto L28384; get(t28386, NM(661), SITE(18527)); }); L28384: t28385; });
if (!truthy(p_16521)) {
return undefined;
}
const Value t28387 = K_16518; needObject(t28387); Value c2_16522 = get(t28387, NM(128), SITE(18528)); Value box10_16523 = get(t28387, NM(82), SITE(18529)); Value right_16524 = get(t28387, NM(300), SITE(18530)); Value yh_16525 = get(t28387, NM(612), SITE(18531));
(void)({ const Value t28388 = c2_16522; invoke(t28388, NM(31), SITE(18532), nullptr, uint32_t(0)); });
(void)({ const Value t28389 = TX(1527); set(c2_16522, NM(220), t28389, SITE(18533)); t28389; });
(void)({ const Value t28391 = ({ const Value t28390[] = {Value((0.8 * num(get(p_16521, NM(95), SITE(18534)))))}; call(G.clamp4_220, undefined, t28390, uint32_t(1)); }); set(c2_16522, NM(45), t28391, SITE(18535)); t28391; });
(void)({ const Value t28392 = c2_16522; ({ const Value t28393[] = {get(p_16521, NM(675), SITE(18536)), get(box10_16523, NM(7), SITE(18537)), add(yh_16525, Value(0.5)), Value((num(right_16524) - num(get(box10_16523, NM(7), SITE(18538))))), Value(((num(bot_16520) - num(yh_16525)) * 0.62))}; invoke(t28392, NM(46), SITE(18539), t28393, uint32_t(5)); }); });
(void)({ const Value t28394 = c2_16522; invoke(t28394, NM(38), SITE(18540), nullptr, uint32_t(0)); });
return undefined;
}
// f3 49112
double f1754(double h4_16944, Value world_16939, double day17_16940, double el2_16941) { Globals& G = *now_; 
return (({ Value t29099 = get(get(({ const Value t29097 = world_16939; ({ const Value t29098[] = {Value(((day17_16940 * 24.0) + h4_16944))}; invoke(t29097, NM(321), SITE(19052), t29098, uint32_t(1)); }); }), NM(262), SITE(19053)), NM(324), SITE(19054)); (num(t29099) / G.RAD5_1439); }) - el2_16941);
}
// function 51980
Value w1780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17080 = c[0]; 
(void)({ const Value t29475 = p2_17080; ({ const Value t29476[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1661), G.INK4_1558, Value(0.01)}; invoke(t29475, NM(126), SITE(19230), t29476, uint32_t(7)); }); });
return undefined;
}
// function 52386
Value w1806(const Call& c) { (void)c;   const double w_17222 = num(c.fn->held_()[0]); const Value c2_17126 = c.fn->held_()[1]; const Value PX_17130 = c.fn->held_()[2]; const Value z_17136 = c.fn->held_()[3]; const Value m3_17137 = c.fn->held_()[4]; const Value PY_17131 = c.fn->held_()[5]; const Value world_17132 = c.fn->held_()[6];  const Value t29951 = listOf(c[0]); Value x_17226 = element(t29951, 0.0); Value v_17227 = element(t29951, 1.0); Value e_17228 = c[1]; 
Value g_17229 = f1799(Value((num(x_17226) - ((w_17222 * num(e_17228)) / 4.0))), v_17227, PX_17130, z_17136, m3_17137, PY_17131, world_17132);
(void)({ const Value t29952 = c2_17126; const Value t29953 = element(t29952, (truthy(e_17228) ? TX(102) : TX(103))); ({ const Value t29954[] = {element(g_17229, 0.0), element(g_17229, 1.0)}; call(t29953, t29952, t29954, uint32_t(2)); }); });
return undefined;
}
// slabs 53055
Value f1858(Value K_17625, Value R3_17626, Value a2_17627, Value b_17628, Value calm2_17629, Value near13_17630, Value far7_17631) { Globals& G = *now_; 
const Value t30463 = K_17625; needObject(t30463); Value c2_17632 = get(t30463, NM(128), SITE(19824)); Value PX_17633 = get(t30463, NM(296), SITE(19825)); Value PY_17634 = get(t30463, NM(297), SITE(19826)); Value world_17635 = get(t30463, NM(119), SITE(19827)); Value css12_17636 = get(t30463, NM(233), SITE(19828)); Value BLACK22_17637 = get(t30463, NM(1024), SITE(19829)); Value H6_17638 = get(world_17635, NM(40), SITE(19830)); Value Q2_17639 = ({ const Value t30464 = world_17635; ({ const Value t30465[] = {Value((num(add(a2_17627, b_17628)) / 2.0))}; invoke(t30464, NM(116), SITE(19831), t30465, uint32_t(1)); }); });
(void)({ const Value t30466 = c2_17632; invoke(t30466, NM(159), SITE(19832), nullptr, uint32_t(0)); });
{ double l_17640 = 1.0;
for (; ({ double t30468 = l_17640; less(Value(t30468), add(get(Q2_17639, NM(115), SITE(19833)), Value(0.5)), 0); }); (l_17640 = (l_17640 + 1.0))) {
(void)({ const Value t30469[] = {K_17625, R3_17626, Value(({ double t30471 = G.OURS_228; (t30471 + ({ double t30470 = G.LANE_227; (t30470 * (l_17640 - 0.5)); })); })), Value(function(w1859, "", 1, {R3_17626, a2_17627, b_17628}, 2))}; call(G.path2_1607, undefined, t30469, uint32_t(4)); });
} }
(void)({ const Value t30473 = ({ const Value t30472[] = {BLACK22_17637, Value(0.28)}; call(css12_17636, undefined, t30472, uint32_t(2)); }); set(c2_17632, NM(158), t30473, SITE(19834)); t30473; });
(void)({ const double t30474 = 0.8; set(c2_17632, NM(162), Value(t30474), SITE(19835)); t30474; });
(void)({ const Value t30475 = c2_17632; invoke(t30475, NM(163), SITE(19836), nullptr, uint32_t(0)); });
if (less(calm2_17629, Value(0.03), 1)) {
{
(void)({ const Value t30476 = c2_17632; invoke(t30476, NM(159), SITE(19837), nullptr, uint32_t(0)); });
{ double X_17643 = (std::ceil((num(a2_17627) / 5.0)) * 5.0);
for (; less(Value(X_17643), b_17628, 2); (void)(X_17643 = (X_17643 + 5.0))) {
{
Value n3_17644 = ({ const Value t30478[] = {Value(X_17643)}; call(near13_17630, undefined, t30478, uint32_t(1)); }); Value e_17645 = ({ const Value t30479[] = {Value(X_17643)}; call(far7_17631, undefined, t30479, uint32_t(1)); }); Value y_17646 = ({ const Value t30480[] = {Value(X_17643)}; call(H6_17638, undefined, t30480, uint32_t(1)); });
(void)({ const Value t30481 = c2_17632; ({ const Value t30482[] = {({ const Value t30483[] = {Value(X_17643), n3_17644}; call(PX_17633, undefined, t30483, uint32_t(2)); }), ({ const Value t30484[] = {y_17646, n3_17644}; call(PY_17634, undefined, t30484, uint32_t(2)); })}; invoke(t30481, NM(166), SITE(19838), t30482, uint32_t(2)); }); });
(void)({ const Value t30485 = c2_17632; ({ const Value t30486[] = {({ const Value t30487[] = {Value(X_17643), e_17645}; call(PX_17633, undefined, t30487, uint32_t(2)); }), ({ const Value t30488[] = {y_17646, e_17645}; call(PY_17634, undefined, t30488, uint32_t(2)); })}; invoke(t30485, NM(165), SITE(19839), t30486, uint32_t(2)); }); });
}
} }
(void)({ const Value t30490 = ({ const Value t30489[] = {BLACK22_17637, Value((0.52 * num(calm2_17629)))}; call(css12_17636, undefined, t30489, uint32_t(2)); }); set(c2_17632, NM(158), t30490, SITE(19840)); t30490; });
(void)({ const double t30491 = 1.15; set(c2_17632, NM(162), Value(t30491), SITE(19841)); t30491; });
(void)({ const Value t30492 = c2_17632; invoke(t30492, NM(163), SITE(19842), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53207
Value w1882(const Call& c) { (void)c;   const Value M7_17728 = c.fn->held_()[0]; const Value f3_17813 = c.fn->held_()[1];  Value q2_17814 = c[0]; Value i_17815 = c[1]; 
return ({ const bool t30795 = less(i_17815, M7_17728, 2); !t30795 ? Value(t30795) : ({ const Value t30794[] = {q2_17814}; call(f3_17813, undefined, t30794, uint32_t(1)); }); });
}
// function 53266
Value w1916(const Call& c) { (void)c;     Value q2_17882 = c[0]; 
return Value((f1905(q2_17882) - 0.5));
}
// share6 53857
double f1945(double s2_18269, double k_18270) { 
return (s2_18269 / (s2_18269 + k_18270));
}
// footOf2 56208
Value f2024(double n3_19251, double dx_19252, double X_19253, double a2_19254, double b_19255, Box* land_18585, Box* f3_18588, Value rill_18647) { 
Value R3_19256 = element(get(land_18585->v, NM(611), SITE(22185)), n3_19251);
double low9_19257 = 1000000000.0;
{ double i_19258 = std::floor(((X_19253 + a2_19254) / dx_19252)); double e_19259 = std::ceil(((X_19253 + b_19255) / dx_19252)); double q2_19260 = Jmax(1.0, std::floor(((e_19259 - i_19258) / 8.0)));
for (; ; (void)(i_19258 = Jmin(e_19259, (i_19258 + q2_19260)))) {
{
Value k2_19261 = ({ const Value t34448 = land_18585->v; ({ const Value t34449[] = {Value(n3_19251), f3_18588->v, Value(i_19258)}; invoke(t34448, NM(1380), SITE(22186), t34449, uint32_t(3)); }); });
(void)(low9_19257 = ({ double t34452 = low9_19257; Jmin(t34452, num((truthy(element(get(R3_19256, NM(459), SITE(22189)), k2_19261)) ? Value(({ Value t34451 = element(get(R3_19256, NM(182), SITE(22187)), k2_19261); Jmax(num(t34451), num(add(({ const Value t34450 = rill_18647; truthy(t34450) ? t34450 : Value(0.0); }), Value(0.3)))); })) : element(get(R3_19256, NM(182), SITE(22188)), k2_19261)))); }));
if ((i_19258 >= e_19259)) {
return Value(low9_19257);
}
}
} }
return undefined;
}
// function 56733
Value w2073(const Call& c) { Globals& G = *now_; (void)c;   const double m3_19562 = num(c.fn->held_()[0]); const Value lit6_19572 = c.fn->held_()[1]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_19565 = c.fn->held_()[6]; Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_19566 = num(c.fn->held_()[8]); const Value i_19561 = c.fn->held_()[9];  const Value t35826 = listOf(c[0]); Value a2_19603 = element(t35826, 0.0); Value b_19604 = element(t35826, 1.0); Value j_19605 = c[1]; 
Value q2_19606 = ({ const Value t35827[] = {Value((m3_19562 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_220, undefined, t35827, uint32_t(3)); });
(void)({ Value t35829 = c2_18567->v; ({ const Value t35828 = f2069(Value(0.9), j_19605, L3_18624, r_19565, win3_18646, haze2_19566, i_19561); set(t35829, NM(25), t35828, SITE(23006)); t35828; }); });
(void)({ const Value t35830 = c2_18567->v; ({ const Value t35831[] = {({ Value t35832 = X_19563->v; add(t35832, Value((num(a2_19603) * m3_19562))); }), Value(({ Value t35833 = y_19564->v; (num(t35833) - (num(b_19604) * m3_19562)); })), q2_19606, q2_19606}; invoke(t35830, NM(44), SITE(23007), t35831, uint32_t(4)); }); });
return undefined;
}
// strip5 57866
Value f2133(double d0_20076, double d1_20077, double a2_20078, Box* c2_18567, double z0_20066, Value z1_20067, Box* frost_18656, Value col_20069, Value q2_20065, Value world_18569, Box* land_18585, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
(void)({ const Value t36816 = c2_18567->v; invoke(t36816, NM(159), SITE(23575), nullptr, uint32_t(0)); });
{ double i_20079 = 0.0;
for (; (i_20079 <= 8.0); (i_20079 = (i_20079 + 1.0))) {
(void)({ const Value t36818 = c2_18567->v; const Value t36819 = element(t36818, (truthy(i_20079) ? TX(102) : TX(103))); ({ Arr* t36820 = array(1); spread(t36820, f2132(({ const Value t36821[] = {Value(z0_20066), z1_20067, Value((i_20079 / 8.0))}; call(G.mix3_221, undefined, t36821, uint32_t(3)); }), d0_20076, z0_20066, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t36820r = call(t36819, t36818, t36820->a, uint32_t(t36820->n)); keep(t36820); t36820r; }); });
} }
{ double i_20080 = 8.0;
for (; (i_20080 >= 0.0); (i_20080 = (i_20080 - 1.0))) {
(void)({ const Value t36823 = c2_18567->v; ({ Arr* t36824 = array(1); spread(t36824, f2132(({ const Value t36825[] = {Value(z0_20066), z1_20067, Value((i_20080 / 8.0))}; call(G.mix3_221, undefined, t36825, uint32_t(3)); }), d1_20077, z0_20066, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t36824r = invoke(t36823, NM(165), SITE(23576), t36824->a, uint32_t(t36824->n)); keep(t36824); t36824r; }); });
} }
(void)({ const Value t36826 = c2_18567->v; invoke(t36826, NM(164), SITE(23577), nullptr, uint32_t(0)); });
(void)({ Value t36829 = c2_18567->v; ({ const Value t36828 = ({ const Value t36827[] = {f2232(col_20069, Value(0.7), snowy7_18655, white2_18618), Value(a2_20078)}; call(G.css2_1625, undefined, t36827, uint32_t(2)); }); set(t36829, NM(25), t36828, SITE(23578)); t36828; }); });
(void)({ const Value t36830 = c2_18567->v; invoke(t36830, NM(161), SITE(23579), nullptr, uint32_t(0)); });
return undefined;
}
// function 58540
Value w2321(const Call& c) { (void)c;   const Value world_18569 = c.fn->held_()[0]; const Value g_21134 = c.fn->held_()[1]; const Value st4_18570 = c.fn->held_()[2]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_18568 = c.fn->held_()[11]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t38952; t38952 = ({ const Value t38953 = get(world_18569, NM(78), SITE(24828)); const Value t38954 = get(t38953, NM(1383), SITE(24829)); if (t38954.none()) goto L38951; ({ const Value t38955[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), g_21134, Value(true)}; call(t38954, t38953, t38955, uint32_t(3)); }); }); L38951: t38952; });
}
// tone 58553
Value w2323(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_18826 = num(c.fn->held_()[0]); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_18825 = c.fn->held_()[3]; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_18570 = c.fn->held_()[6]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21138 = c[0]; 
return ({ const Value t38958 = tones_18825; const Value t38959 = q2_21138; Value t38957 = element(t38958, t38959); if (!truthy(t38957)) { t38957 = ({ const Value t38960[] = {({ const Value t38961[] = {({ const Value t38962[] = {({ const Value t38963[] = {Value(kin3_18826), f2236(Value(0.0), ({ const Value t38964 = L3_18624->v; ({ const Value t38965[] = {({ const Value t38966[] = {q2_21138}; call(G.hex3_1624, undefined, t38966, uint32_t(1)); })}; invoke(t38964, NM(267), SITE(24830), t38965, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), ({ const Value t38967[] = {q2_21138}; call(G.hex3_1624, undefined, t38967, uint32_t(1)); })}; call(G.den_292, undefined, t38963, uint32_t(3)); }), G.BLACK7_1702, Value(0.06)}; call(G.mixc2_1626, undefined, t38962, uint32_t(3)); }), ({ const Value t38968[] = {q2_21138}; call(G.hex3_1624, undefined, t38968, uint32_t(1)); }), Value(((0.34 * num(get(L3_18624->v, NM(203), SITE(24831)))) * (1.0 - kin3_18826)))}; call(G.mixc2_1626, undefined, t38961, uint32_t(3)); })}; call(G.hexOf2_1687, undefined, t38960, uint32_t(1)); }); put(t38958, t38959, t38957); } t38957; });
}
// X 60661
Value f2372(Value a2_21443, Value x_21418, Value m3_21420) { 
return add(x_21418, Value((num(a2_21443) * num(m3_21420))));
}
Value w2372(const Call& c) { (void)c; const Value x_21418 = c.fn->held_()[0]; const Value m3_21420 = c.fn->held_()[1]; return Value(f2372(c[0], x_21418, m3_21420)); }
// low_ 62411
Value f2409(double b_21665, Value feet3_21659, Value Rw_21658, Value K_21640, Value n3_21641, Value z_21642) { 
Value v_21666 = ({ const Value t40131 = feet3_21659; ({ const Value t40132[] = {Value(b_21665)}; invoke(t40131, NM(176), SITE(25702), t40132, uint32_t(1)); }); });
if (({ Value t40133 = v_21666; equal(t40133, ({ 0.0; undefined; })); })) {
{
(void)(v_21666 = Value(1000000000.0));
{ double e_21667 = (-40.0);
for (; (e_21667 <= 40.0); (void)(e_21667 = (e_21667 + 5.0))) {
(void)(v_21666 = Value(({ Value t40138 = v_21666; Jmin(num(t40138), num(({ Value t40137 = get(Rw_21658, NM(182), SITE(25703)); element(t40137, ({ const Value t40135 = get(K_21640, NM(78), SITE(25704)); ({ const Value t40136[] = {n3_21641, get(K_21640, NM(181), SITE(25705)), Value(((b_21665 * 32.0) + e_21667))}; invoke(t40135, NM(1380), SITE(25706), t40136, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t40139 = feet3_21659; ({ const Value t40140[] = {Value(b_21665), (v_21666 = Value(({ Value t40144 = add(get(K_21640, NM(612), SITE(25707)), Value(3.0)); Jmax(num(t40144), ({ Value t40143 = get(K_21640, NM(294), SITE(25708)); Jmin(num(t40143), num(({ const Value t40141 = K_21640; ({ const Value t40142[] = {v_21666, z_21642}; invoke(t40141, NM(297), SITE(25709), t40142, uint32_t(2)); }); }))); })); })))}; invoke(t40139, NM(179), SITE(25710), t40140, uint32_t(2)); }); });
}
}
return v_21666;
}
// function 64538
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22416 = c.fn->held_()[0]; const Value d_22417 = c.fn->held_()[1];  Value P14_22418 = c[0]; Value r_22419 = c[1]; Value i_22420 = c[2]; Value X_22421 = c[3]; Value Q2_22422 = c[4]; Value K2_22423 = c[5]; Value on13_22424 = c[6]; 
Value k_22425 = ({ const Value t41558[] = {K2_22423, i_22420}; call(G.kindOf3_1991, undefined, t41558, uint32_t(2)); }); Value C5_22426 = ({ Value t41560 = G.NEON2_1886; element(t41560, ({ Value t41559 = G.COLS2_1919; element(t41559, Jmod((Jmod(num(i_22420), 6.0) + 6.0), 6.0)); })); }); Value D9_22427 = ({ Value t41562 = G.NEON2_1886; element(t41562, ({ Value t41561 = G.COLS2_1919; element(t41561, Jmod((Jmod(((num(i_22420) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_22428 = ({ const Value t41563[] = {K2_22423}; call(G.near5_1887, undefined, t41563, uint32_t(1)); });
if (less(k_22425, Value(0.24), 0)) {
{
double w_22429 = 21.0; double h4_22430 = 5.2; Value q2_22431 = ({ Value t41565 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t41565, double(i32((num(({ const Value t41564[] = {Value(1.0)}; call(r_22419, undefined, t41564, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t41566 = P14_22418; ({ const Value t41567[] = {Value(0.0), Value(0.0), Value(w_22429), Value(h4_22430), q2_22431}; invoke(t41566, NM(82), SITE(26577), t41567, uint32_t(5)); }); });
{ double e_22432 = 0.0;
for (; (e_22432 < 3.0); (e_22432 = (e_22432 + 1.0))) {
{
double a2_22433 = (0.5 + (e_22432 * 7.0)); Value n3_22434 = ({ Value t41570 = G.SMALL3_1986; element(t41570, Jmod((Jmod(({ double t41569 = (num(i_22420) * 3.0); (t41569 + e_22432); }), 10.0) + 10.0), 10.0)); }); Value cc_22435 = ({ Value t41572 = G.NEON2_1886; element(t41572, ({ Value t41571 = G.COLS2_1919; element(t41571, Jmod((Jmod(num(add(i_22420, Value(e_22432))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t41573 = P14_22418; ({ const Value t41574[] = {Value(a2_22433), Value(0.5), Value(5.9), Value(2.4), ({ const Value t41575 = K2_22423; ({ const Value t41576[] = {({ const Value t41577 = K2_22423; ({ const Value t41578[] = {({ const Value t41579 = L3_22416; ({ const Value t41580[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t41579, NM(267), SITE(26578), t41580, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t41581 = L3_22416; ({ const Value t41582[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41581, NM(101), SITE(26579), t41582, uint32_t(4)); }); }))))}; invoke(t41577, NM(234), SITE(26580), t41578, uint32_t(3)); }); })}; invoke(t41575, NM(233), SITE(26581), t41576, uint32_t(1)); }); })}; invoke(t41573, NM(82), SITE(26582), t41574, uint32_t(5)); }); });
(void)({ const Value t41583[] = {K2_22423, P14_22418, Value(a2_22433), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(36), {n3_22434, Value(({ double t41584 = (num(i_22420) * 3.0); (t41584 + e_22432); })), ({ const Value t41585 = L3_22416; ({ const Value t41586[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41585, NM(101), SITE(26583), t41586, uint32_t(4)); }); })})}; call(G.goods_5964, undefined, t41583, uint32_t(7)); });
(void)({ const Value t41587 = P14_22418; ({ const Value t41588[] = {listed({listed({listed({Value((a2_22433 + 2.0)), Value(0.5)}), listed({Value((a2_22433 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_22433 + 4.0)), Value(0.5)}), listed({Value((a2_22433 + 4.0)), Value(2.9)})})}), get(P14_22418, NM(239), SITE(26584)), Value(0.8)}; invoke(t41587, NM(246), SITE(26585), t41588, uint32_t(3)); }); });
(void)({ const Value t41589 = P14_22418; ({ const Value t41590[] = {Value((a2_22433 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t41589, NM(82), SITE(26586), t41590, uint32_t(5)); }); });
(void)({ const Value t41591[] = {K2_22423, Q2_22422, n3_22434, Value((a2_22433 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_22434, SITE(26587)))))), cc_22435, ((e_22432 == 1.0) ? on13_22424 : Value(1.0))}; call(G.neonText_1892, undefined, t41591, uint32_t(8)); });
}
} }
(void)({ const Value t41592 = P14_22418; ({ const Value t41593[] = {Value((-0.2)), Value(h4_22430), Value((w_22429 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t41592, NM(82), SITE(26588), t41593, uint32_t(5)); }); });
}
} else {
if (less(k_22425, Value(0.42), 0)) {
{
double h4_22436 = (11.0 + (3.0 * num(({ const Value t41594[] = {Value(2.0)}; call(r_22419, undefined, t41594, uint32_t(1)); })))); double w_22437 = 7.4; Value q2_22438 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t41595 = P14_22418; ({ const Value t41596[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_22436 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41595, NM(82), SITE(26589), t41596, uint32_t(5)); }); });
(void)({ const Value t41597 = P14_22418; ({ const Value t41598[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_22436 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41597, NM(82), SITE(26590), t41598, uint32_t(5)); }); });
(void)({ const Value t41599 = P14_22418; ({ const Value t41600[] = {Value((10.0 - (w_22437 / 2.0))), Value((h4_22436 - 6.4)), Value(w_22437), Value(6.4), q2_22438}; invoke(t41599, NM(82), SITE(26591), t41600, uint32_t(5)); }); });
Value n3_22439 = ({ const Value t41601[] = {i_22420}; call(G.signName_1989, undefined, t41601, uint32_t(1)); });
(void)({ const Value t41602[] = {K2_22423, Q2_22422, n3_22439, Value(10.0), Value((h4_22436 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_22439, SITE(26592)))))), C5_22426, on13_22424}; call(G.neonText_1892, undefined, t41602, uint32_t(8)); });
(void)({ const Value t41603 = P14_22418; ({ const Value t41604[] = {Value(((10.0 - (w_22437 / 2.0)) + 0.4)), Value((h4_22436 - 5.9)), Value((w_22437 - 0.8)), Value(3.0), ({ const Value t41605 = K2_22423; ({ const Value t41606[] = {({ const Value t41607 = K2_22423; ({ const Value t41608[] = {({ const Value t41609 = L3_22416; ({ const Value t41610[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t41609, NM(267), SITE(26593), t41610, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_22417)))}; invoke(t41607, NM(234), SITE(26594), t41608, uint32_t(3)); }); })}; invoke(t41605, NM(233), SITE(26595), t41606, uint32_t(1)); }); })}; invoke(t41603, NM(82), SITE(26596), t41604, uint32_t(5)); }); });
(void)({ const Value t41611 = P14_22418; ({ const Value t41612[] = {({ Value t41614 = listed({TX(1923), TX(1924), TX(1925), TX(1926)}); element(t41614, double(i32((num(({ const Value t41613[] = {Value(3.0)}; call(r_22419, undefined, t41613, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22436 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t41611, NM(37), SITE(26597), t41612, uint32_t(5)); }); });
(void)({ const Value t41615 = P14_22418; ({ const Value t41616[] = {({ Value t41618 = listed({TX(1927), TX(1928), TX(1929), TX(1930)}); element(t41618, double(i32((num(({ const Value t41617[] = {Value(4.0)}; call(r_22419, undefined, t41617, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_22436 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t41615, NM(37), SITE(26598), t41616, uint32_t(5)); }); });
(void)({ const Value t41619[] = {K2_22423, Q2_22422, listed({listed({listed({Value((10.0 - (w_22437 / 2.0))), Value((h4_22436 - 6.4))}), listed({Value((10.0 - (w_22437 / 2.0))), Value(h4_22436)}), listed({Value((10.0 + (w_22437 / 2.0))), Value(h4_22436)}), listed({Value((10.0 + (w_22437 / 2.0))), Value((h4_22436 - 6.4))}), listed({Value((10.0 - (w_22437 / 2.0))), Value((h4_22436 - 6.4))})})}), D9_22427, Value(1.6)}; call(G.tube3_1891, undefined, t41619, uint32_t(5)); });
(void)({ const Value t41620[] = {K2_22423, P14_22418, Value(function(w2519, "", 2, {Value(w_22437), Value(h4_22436)}, 2))}; call(G.alive_1679, undefined, t41620, uint32_t(3)); });
(void)({ const Value t41621 = P14_22418; ({ const Value t41622[] = {Value(2.0), Value(0.0), Value(1.4), TX(88), Value(double(i32(num(i_22420)) & i32(3.0)))}; invoke(t41621, NM(261), SITE(26599), t41622, uint32_t(5)); }); });
(void)({ const Value t41623[] = {P14_22418, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_22420)) & i32(15.0)))}; call(G.palm_1770, undefined, t41623, uint32_t(5)); });
(void)({ const Value t41624[] = {P14_22418, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_22420, Value(5.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41624, uint32_t(5)); });
}
} else {
if (less(k_22425, Value(0.56), 0)) {
{
(void)({ const Value t41625 = P14_22418; ({ const Value t41626[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41625, NM(82), SITE(26600), t41626, uint32_t(5)); }); });
(void)({ const Value t41627 = P14_22418; ({ const Value t41628[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t41629 = P14_22418; ({ const Value t41630[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41629, NM(249), SITE(26601), t41630, uint32_t(1)); }); })}; invoke(t41627, NM(245), SITE(26602), t41628, uint32_t(2)); }); });
(void)({ const Value t41631 = P14_22418; ({ const Value t41632[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41631, NM(245), SITE(26603), t41632, uint32_t(2)); }); });
(void)({ const Value t41633 = P14_22418; ({ const Value t41634[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t41633, NM(82), SITE(26604), t41634, uint32_t(5)); }); });
(void)({ const Value t41635 = P14_22418; ({ const Value t41636[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t41637 = P14_22418; ({ const Value t41638[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t41637, NM(249), SITE(26605), t41638, uint32_t(1)); }); })}; invoke(t41635, NM(245), SITE(26606), t41636, uint32_t(2)); }); });
(void)({ const Value t41639 = P14_22418; ({ const Value t41640[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t41639, NM(245), SITE(26607), t41640, uint32_t(2)); }); });
(void)({ const Value t41641 = P14_22418; ({ const Value t41642[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22420)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41641, NM(254), SITE(26608), t41642, uint32_t(10)); }); });
(void)({ const Value t41643 = P14_22418; ({ const Value t41644[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_22420)) & i32(255.0))), made(SHAPE(427), {Value(1.0)})}; invoke(t41643, NM(254), SITE(26609), t41644, uint32_t(10)); }); });
Value h4_22443 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t41645[] = {K2_22423, Q2_22422, listed({h4_22443}), get(G.NEON2_1886, NM(808), SITE(26610)), Value(1.7)}; call(G.tube3_1891, undefined, t41645, uint32_t(5)); });
(void)({ const Value t41646 = P14_22418; ({ const Value t41647[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t41646, NM(82), SITE(26611), t41647, uint32_t(5)); }); });
(void)({ const Value t41648 = P14_22418; ({ const Value t41649[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t41648, NM(82), SITE(26612), t41649, uint32_t(5)); }); });
(void)({ const Value t41650[] = {K2_22423, Q2_22422, TX(1931), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1886, NM(808), SITE(26613)), on13_22424}; call(G.neonText_1892, undefined, t41650, uint32_t(8)); });
(void)({ const Value t41651 = P14_22418; ({ const Value t41652[] = {Value(15.0), Value(0.0), Value(1.1), TX(88), Value(1.0)}; invoke(t41651, NM(261), SITE(26614), t41652, uint32_t(5)); }); });
}
} else {
if (less(k_22425, Value(0.7), 0)) {
{
double n3_22444 = 5.0; double h4_22445 = (2.9 * n3_22444);
{ double e_22446 = 0.0;
for (; (e_22446 < n3_22444); (e_22446 = (e_22446 + 1.0))) {
{
(void)({ const Value t41654 = P14_22418; ({ const Value t41655[] = {Value(1.0), Value((e_22446 * 2.9)), Value(21.0), Value(2.9), ({ const Value t41656 = K2_22423; ({ const Value t41657[] = {({ const Value t41658 = K2_22423; ({ const Value t41659[] = {({ const Value t41660 = L3_22416; ({ const Value t41661[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t41660, NM(267), SITE(26615), t41661, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t41662 = L3_22416; ({ const Value t41663[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t41662, NM(101), SITE(26616), t41663, uint32_t(4)); }); }))))}; invoke(t41658, NM(234), SITE(26617), t41659, uint32_t(3)); }); })}; invoke(t41656, NM(233), SITE(26618), t41657, uint32_t(1)); }); })}; invoke(t41654, NM(82), SITE(26619), t41655, uint32_t(5)); }); });
(void)({ const Value t41664 = P14_22418; ({ const Value t41665[] = {Value(0.8), Value(((e_22446 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t41664, NM(82), SITE(26620), t41665, uint32_t(5)); }); });
if (truthy(e_22446)) {
{
{ double q2_22447 = 0.0;
for (; (q2_22447 < 6.0); (q2_22447 = (q2_22447 + 1.0))) {
if (less(({ const Value t41667[] = {i_22420, Value(e_22446), Value(q2_22447)}; call(G.hash_224, undefined, t41667, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t41668 = P14_22418; ({ const Value t41669[] = {listed({listed({Value((2.0 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_22447 * 3.5))), Value(((e_22446 * 2.9) + 0.1))})}), ({ Value t41671 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t41671, double(i32((num(({ const Value t41670[] = {i_22420, Value(e_22446), Value((q2_22447 + 9.0))}; call(G.hash_224, undefined, t41670, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t41668, NM(245), SITE(26621), t41669, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t41672 = P14_22418; ({ const Value t41673[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t41672, NM(82), SITE(26622), t41673, uint32_t(5)); }); });
(void)({ const Value t41674 = P14_22418; ({ const Value t41675[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_22445 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t41674, NM(82), SITE(26623), t41675, uint32_t(5)); }); });
(void)({ const Value t41676 = P14_22418; ({ const Value t41677[] = {Value(22.2), Value((h4_22445 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t41676, NM(82), SITE(26624), t41677, uint32_t(5)); }); });
(void)({ const Value t41678 = P14_22418; ({ const Value t41679[] = {TX(1440), Value(23.0), Value((h4_22445 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t41678, NM(37), SITE(26625), t41679, uint32_t(5)); }); });
}
} else {
if (less(k_22425, Value(0.82), 0)) {
{
(void)({ const Value t41680 = P14_22418; ({ const Value t41681[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t41680, NM(82), SITE(26626), t41681, uint32_t(5)); }); });
(void)({ const Value t41682 = P14_22418; ({ const Value t41683[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t41684 = K2_22423; ({ const Value t41685[] = {({ const Value t41686 = K2_22423; ({ const Value t41687[] = {get(L3_22416, NM(274), SITE(26627)), ({ const Value t41688 = L3_22416; ({ const Value t41689[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t41688, NM(267), SITE(26628), t41689, uint32_t(1)); }); }), Value(0.6)}; invoke(t41686, NM(234), SITE(26629), t41687, uint32_t(3)); }); })}; invoke(t41684, NM(233), SITE(26630), t41685, uint32_t(1)); }); })}; invoke(t41682, NM(245), SITE(26631), t41683, uint32_t(2)); }); });
(void)({ const Value t41690[] = {K2_22423, P14_22418, Value(function(w2521, "", 2, {L3_22416, d_22417, i_22420}, 2))}; call(G.alive_1679, undefined, t41690, uint32_t(3)); });
(void)({ const Value t41691[] = {P14_22418, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_22420)) & i32(15.0)))}; call(G.palm_1770, undefined, t41691, uint32_t(5)); });
(void)({ const Value t41692[] = {P14_22418, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22420, Value(3.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41692, uint32_t(5)); });
}
} else {
if (less(k_22425, Value(0.92), 0)) {
{
(void)({ const Value t41693 = P14_22418; ({ const Value t41694[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t41693, NM(82), SITE(26632), t41694, uint32_t(5)); }); });
{ double f3_22459 = 0.0;
for (; (f3_22459 < 2.0); (f3_22459 = (f3_22459 + 1.0))) {
{ double e_22460 = 0.0;
for (; (e_22460 < 5.0); (e_22460 = (e_22460 + 1.0))) {
{
(void)({ const Value t41697 = P14_22418; ({ const Value t41698[] = {Value((0.8 + (e_22460 * 3.9))), Value(((f3_22459 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t41699 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t41699, double(i32(num(i_22420)) & i32(1.0))); })}; invoke(t41697, NM(82), SITE(26633), t41698, uint32_t(5)); }); });
(void)({ const Value t41700 = P14_22418; ({ const Value t41701[] = {Value((2.2 + (e_22460 * 3.9))), Value(((f3_22459 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t41703 = ({ double t41702 = (double(i32(num(i_22420)) & i32(127.0)) * 9.0); (t41702 + (f3_22459 * 5.0)); }); (t41703 + e_22460); }))}; invoke(t41700, NM(254), SITE(26634), t41701, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t41704 = P14_22418; ({ const Value t41705[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t41704, NM(82), SITE(26635), t41705, uint32_t(5)); }); });
(void)({ const Value t41706 = P14_22418; ({ const Value t41707[] = {({ const Value t41708 = global(NM(154), SITE(26636)); ({ const Value t41709[] = {made(SHAPE(11), {Value(20.0)}), Value(function(w2523, "", 2, {}, 2))}; invoke(t41708, NM(100), SITE(26637), t41709, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t41706, NM(246), SITE(26638), t41707, uint32_t(3)); }); });
(void)({ const Value t41710 = P14_22418; ({ const Value t41711[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t41710, NM(82), SITE(26639), t41711, uint32_t(5)); }); });
(void)({ const Value t41712 = P14_22418; ({ const Value t41713[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t41712, NM(82), SITE(26640), t41713, uint32_t(5)); }); });
(void)({ const Value t41714 = P14_22418; ({ const Value t41715[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t41714, NM(82), SITE(26641), t41715, uint32_t(5)); }); });
(void)({ const Value t41716[] = {K2_22423, Q2_22422, TX(1886), Value(21.4), Value(8.6), Value(1.0), C5_22426, on13_22424}; call(G.neonText_1892, undefined, t41716, uint32_t(8)); });
(void)({ const Value t41717[] = {K2_22423, Q2_22422, (less(({ const Value t41718[] = {Value(5.0)}; call(r_22419, undefined, t41718, uint32_t(1)); }), Value(0.5), 0) ? TX(1932) : TX(1933)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1886, NM(1097), SITE(26642))}; call(G.neonText_1892, undefined, t41717, uint32_t(7)); });
}
} else {
{
(void)({ const Value t41719 = P14_22418; ({ const Value t41720[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t41719, NM(82), SITE(26643), t41720, uint32_t(5)); }); });
{ double e_22463 = 0.0;
for (; (e_22463 < 5.0); (e_22463 = (e_22463 + 1.0))) {
(void)({ const Value t41722 = P14_22418; ({ const Value t41723[] = {Value((2.0 + (e_22463 * 4.4))), Value(0.2), Value(1.3), TX(88), Value(e_22463)}; invoke(t41722, NM(261), SITE(26644), t41723, uint32_t(5)); }); });
} }
(void)({ const Value t41724[] = {P14_22418, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_22420)) & i32(15.0)))}; call(G.palm_1770, undefined, t41724, uint32_t(5)); });
(void)({ const Value t41725[] = {P14_22418, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_22420, Value(2.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41725, uint32_t(5)); });
(void)({ const Value t41726[] = {P14_22418, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_22420, Value(7.0)))) & i32(15.0)))}; call(G.palm_1770, undefined, t41726, uint32_t(5)); });
(void)({ const Value t41727 = P14_22418; ({ const Value t41728[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t41727, NM(82), SITE(26645), t41728, uint32_t(5)); }); });
(void)({ const Value t41729[] = {K2_22423, P14_22418, Value(function(w2524, "", 2, {i_22420}, 2))}; call(G.alive_1679, undefined, t41729, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// r 64639
Value f2527(double n4_22479, double s2_22469) { Globals& G = *now_; 
return ({ const Value t41781[] = {Value(s2_22469), Value(n4_22479)}; call(G.hash_224, undefined, t41781, uint32_t(2)); });
}
// glitterFronts 69097
Value f2560(Value K_22721, Value cells3_22722) { 
Value L3_22723 = get(K_22721, NM(171), SITE(26978)); Value d_22724 = get(L3_22723, NM(203), SITE(26979));
(void)({ const Value t42266[] = {K_22721, TX(1922), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2561, "", 7, {L3_22723, d_22724}, 2))}; call(cells3_22722, undefined, t42266, uint32_t(6)); });
return undefined;
}
Value w2560(const Call& c) { (void)c;  return Value(f2560(c[0], c[1])); }
// function 72207
Value w2673(const Call& c) { (void)c;     Value q2_23549 = c[0]; 
return add(q2_23549, Value(((250.0 - num(q2_23549)) * 0.35)));
}
// ok2 81668
bool f2899(double X_25535, Value K_25511) { Globals& G = *now_; 
return less(({ const Value t48288[] = {K_25511, Value(X_25535), TX(2046)}; call(G.share3_2501, undefined, t48288, uint32_t(3)); }), Value(0.6), 1);
}
// groves3 81796
Value f2907(Value K_25650, Value n3_25651, Value z_25652, Value i0_25653, Value N8_25654, Value x02_25655, Value dx_25656, Value SP_25657, Value Y_25658) { Globals& G = *now_; 
const Value t48481 = K_25650; needObject(t48481); Value c2_25659 = get(t48481, NM(128), SITE(30639)); Value css12_25660 = get(t48481, NM(233), SITE(30640)); Value L3_25661 = get(t48481, NM(171), SITE(30641)); Value world_25662 = get(t48481, NM(119), SITE(30642)); Value PX_25663 = get(t48481, NM(296), SITE(30643)); Value PY_25664 = get(t48481, NM(297), SITE(30644)); Value land_25665 = get(t48481, NM(78), SITE(30645)); Value f3_25666 = get(t48481, NM(181), SITE(30646)); Value dz_25667 = get(t48481, NM(285), SITE(30647)); Value G16_25668 = element(G.ROWS_2_2506, z_25652); double m3_25669 = (num(f3_25666) / num(add(z_25652, dz_25667))); double a2_25670 = (std::floor(((num(i0_25653) * num(dx_25656)) / num(G16_25668))) - 1.0); double b_25671 = (std::ceil(((num(add(i0_25653, N8_25654)) * num(dx_25656)) / num(G16_25668))) + 1.0); Value leaf4_25672 = ({ const Value t48482 = K_25650; ({ const Value t48483[] = {z_25652, ({ const Value t48484 = L3_25661; ({ const Value t48485[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t48484, NM(267), SITE(30648), t48485, uint32_t(1)); }); })}; invoke(t48482, NM(284), SITE(30649), t48483, uint32_t(2)); }); }); double d_25673 = Jmod(num(({ Value t48486 = get(world_25662, NM(351), SITE(30650)); add(t48486, Value((num(get(get(K_25650, NM(121), SITE(30651)), NM(122), SITE(30652))) / 24.0))); })), 365.0); double ripe_25674 = (((d_25673 > 300.0) || (d_25673 < 40.0)) ? 1.0 : ((d_25673 < 150.0) ? 0.7 : 0.12)); Value dots2_25675 = Value(array());
(void)({ const Value t48487 = c2_25659; invoke(t48487, NM(159), SITE(30653), nullptr, uint32_t(0)); });
double any2_25676 = 0.0;
{ double i_25677 = a2_25670;
for (; (i_25677 <= b_25671); (i_25677 = (i_25677 + 1.0))) {
{
double X_25678 = (i_25677 * num(G16_25668));
if ((((less(({ const Value t48489[] = {get(world_25662, NM(106), SITE(30654)), Value(1743.0), Value(i_25677), n3_25651}; call(G.hash_224, undefined, t48489, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t48490[] = {K_25650, Value(X_25678), TX(2047)}; call(G.share3_2501, undefined, t48490, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t48491[] = {K_25650, Value(X_25678), z_25652}; call(G.planted2_2507, undefined, t48491, uint32_t(3)); }))) || less(({ const Value t48492 = land_25665; ({ const Value t48493[] = {Value(X_25678), z_25652}; invoke(t48492, NM(306), SITE(30655), t48493, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_25652, Value(100.0), 0) && !truthy(({ const Value t48494 = K_25650; ({ const Value t48495[] = {Value(X_25678), Value(26.0)}; invoke(t48494, NM(305), SITE(30656), t48495, uint32_t(2)); }); })))) {
continue;
}
double j_25679 = Jround((X_25678 / num(dx_25656))); Value h0_25680 = ({ Value t48498 = get(element(get(land_25665, NM(611), SITE(30657)), n3_25651), NM(182), SITE(30658)); element(t48498, ({ const Value t48496 = land_25665; ({ const Value t48497[] = {n3_25651, f3_25666, Value(j_25679)}; invoke(t48496, NM(1380), SITE(30659), t48497, uint32_t(3)); }); })); }); Value x_25681 = ({ const Value t48499[] = {Value(X_25678), z_25652}; call(PX_25663, undefined, t48499, uint32_t(2)); }); Value y_25682 = add(({ const Value t48500[] = {h0_25680, z_25652}; call(PY_25664, undefined, t48500, uint32_t(2)); }), Value(1.5)); double R3_25683 = ((1.9 + (0.5 * num(({ const Value t48501[] = {Value(i_25677), Value(4.0), n3_25651}; call(G.hash_224, undefined, t48501, uint32_t(3)); })))) * m3_25669);
if ((less(x_25681, Value((num(get(get(K_25650, NM(82), SITE(30660)), NM(7), SITE(30661))) - (R3_25683 * 2.0))), 0) || less(x_25681, add(get(K_25650, NM(300), SITE(30662)), Value((R3_25683 * 2.0))), 1))) {
continue;
}
(any2_25676 = (any2_25676 + 1.0));
Value g_25684 = ({ Value t48503 = G.BUSH_2508; element(t48503, ({ double t48502 = Jmod(num(add(Value((i_25677 * 7.0)), n3_25651)), 6.0); (t48502 + ((Jmod(num(add(Value((i_25677 * 7.0)), n3_25651)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_25652, Value(400.0), 1)) {
{
(void)({ const Value t48504 = c2_25659; ({ const Value t48505[] = {add(x_25681, Value((R3_25683 * 1.1))), y_25682}; invoke(t48504, NM(166), SITE(30663), t48505, uint32_t(2)); }); });
(void)({ const Value t48506 = c2_25659; ({ const Value t48507[] = {x_25681, Value((num(y_25682) - (R3_25683 * 0.9))), Value((R3_25683 * 1.1)), Value(R3_25683), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t48506, NM(160), SITE(30664), t48507, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t48508 = c2_25659; ({ Arr* t48509 = array(1); spread(t48509, f2908(0.0, x_25681, g_25684, R3_25683, y_25682)); const Value t48509r = invoke(t48508, NM(166), SITE(30665), t48509->a, uint32_t(t48509->n)); keep(t48509); t48509r; }); });
{ double e_25687 = 1.0;
for (; (e_25687 < 14.0); (e_25687 = (e_25687 + 1.0))) {
{
Value p_25688 = f2908(e_25687, x_25681, g_25684, R3_25683, y_25682); Value q2_25689 = f2908((e_25687 + 1.0), x_25681, g_25684, R3_25683, y_25682);
(void)({ const Value t48511 = c2_25659; ({ const Value t48512[] = {element(p_25688, 0.0), element(p_25688, 1.0), Value((num(({ Value t48513 = element(p_25688, 0.0); add(t48513, element(q2_25689, 0.0)); })) / 2.0)), Value((num(({ Value t48514 = element(p_25688, 1.0); add(t48514, element(q2_25689, 1.0)); })) / 2.0))}; invoke(t48511, NM(212), SITE(30666), t48512, uint32_t(4)); }); });
}
} }
(void)({ const Value t48515 = c2_25659; ({ Arr* t48516 = array(1); spread(t48516, f2908(14.0, x_25681, g_25684, R3_25683, y_25682)); const Value t48516r = invoke(t48515, NM(165), SITE(30667), t48516->a, uint32_t(t48516->n)); keep(t48516); t48516r; }); });
(void)({ const Value t48517 = c2_25659; ({ Arr* t48518 = array(3); t48518->push(x_25681); t48518->push(add(y_25682, Value((0.06 * R3_25683)))); spread(t48518, f2908(0.0, x_25681, g_25684, R3_25683, y_25682)); const Value t48518r = invoke(t48517, NM(212), SITE(30668), t48518->a, uint32_t(t48518->n)); keep(t48518); t48518r; }); });
}
}
if (less(z_25652, Value(300.0), 0)) {
{ double e_25690 = 0.0;
for (; ({ double t48520 = e_25690; (t48520 < ((less(z_25652, Value(100.0), 0) ? 9.0 : 4.0) * ripe_25674)); }); (e_25690 = (e_25690 + 1.0))) {
{
double q2_25691 = ({ Value t48522 = ({ const Value t48521[] = {Value(i_25677), Value(e_25690), Value(11.0)}; call(G.hash_224, undefined, t48521, uint32_t(3)); }); (num(t48522) * G.TAU42_2464); }); double p_25692 = (0.25 + (0.65 * num(({ const Value t48523[] = {Value(i_25677), Value(e_25690), Value(12.0)}; call(G.hash_224, undefined, t48523, uint32_t(3)); }))));
(void)({ const Value t48524 = dots2_25675; ({ const Value t48525[] = {listed({add(x_25681, Value(((std::cos(q2_25691) * R3_25683) * p_25692))), Value(((num(y_25682) - R3_25683) + ((std::sin(q2_25691) * R3_25683) * p_25692)))})}; invoke(t48524, NM(2), SITE(30669), t48525, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_25676)) {
return undefined;
}
(void)({ const Value t48527 = ({ const Value t48526[] = {leaf4_25672}; call(css12_25660, undefined, t48526, uint32_t(1)); }); set(c2_25659, NM(25), t48527, SITE(30670)); t48527; });
(void)({ const Value t48528 = c2_25659; invoke(t48528, NM(161), SITE(30671), nullptr, uint32_t(0)); });
(void)({ const Value t48534 = ({ const Value t48529[] = {({ const Value t48530 = K_25650; ({ const Value t48531[] = {get(K_25650, NM(48), SITE(30672)), get(L3_25661, NM(274), SITE(30673)), Value((num(({ const Value t48532 = K_25650; ({ const Value t48533[] = {z_25652}; invoke(t48532, NM(292), SITE(30674), t48533, uint32_t(1)); }); })) * 0.8))}; invoke(t48530, NM(234), SITE(30675), t48531, uint32_t(3)); }); }), Value(0.34)}; call(css12_25660, undefined, t48529, uint32_t(2)); }); set(c2_25659, NM(158), t48534, SITE(30676)); t48534; });
(void)({ const double t48535 = 0.8; set(c2_25659, NM(162), Value(t48535), SITE(30677)); t48535; });
(void)({ const Value t48536 = c2_25659; invoke(t48536, NM(163), SITE(30678), nullptr, uint32_t(0)); });
if (truthy(({ const Value t48537 = lengthOf(dots2_25675, SITE(30679)); !truthy(t48537) ? t48537 : Value(less(get(L3_25661, NM(263), SITE(30680)), Value(0.03), 1)); }))) {
{
Value w_25693 = ({ const Value t48538[] = {Value((0.2 * m3_25669)), Value(1.0), Value(2.6)}; call(G.clamp4_220, undefined, t48538, uint32_t(3)); });
(void)({ const Value t48544 = ({ const Value t48539[] = {({ const Value t48540 = K_25650; ({ const Value t48541[] = {z_25652, ({ const Value t48542 = L3_25661; ({ const Value t48543[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t48542, NM(267), SITE(30681), t48543, uint32_t(1)); }); })}; invoke(t48540, NM(284), SITE(30682), t48541, uint32_t(2)); }); }), Value(0.95)}; call(css12_25660, undefined, t48539, uint32_t(2)); }); set(c2_25659, NM(25), t48544, SITE(30683)); t48544; });
for (Walk t48545(dots2_25675); t48545.next();) { const Value t48546 = listOf(t48545.now()); Value x_25694 = element(t48546, 0.0); Value y_25695 = element(t48546, 1.0);
(void)({ const Value t48547 = c2_25659; ({ const Value t48548[] = {Value((num(x_25694) - (num(w_25693) / 2.0))), Value((num(y_25695) - (num(w_25693) / 2.0))), w_25693, w_25693}; invoke(t48547, NM(44), SITE(30684), t48548, uint32_t(4)); }); });
}
}
}
return undefined;
}
// H6 83952
double f2955(double X_26061, Value sd_26049, Value F6_26048, Value n3_26031) { Globals& G = *now_; 
Value q2_26062 = f2954(X_26061, sd_26049, n3_26031, F6_26048);
return (less(q2_26062, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t49353[] = {sd_26049, Value(1767.0), Value(std::floor((X_26061 / num(F6_26048))))}; call(G.hash_224, undefined, t49353, uint32_t(3)); })))) : (less(q2_26062, Value(0.74), 0) ? 0.5 : 0.0));
}
// band5 84284
Value f2980(double h0_26314, double h1_26315, Value q2_26316, Value st4_26317, Value c2_26308, Value go4_26307, Value PX_26290, double z_26298, double m3_26299, Value K_26288, Value PY_26291, Value world_26297) { 
(void)({ const Value t49990 = c2_26308; invoke(t49990, NM(159), SITE(31377), nullptr, uint32_t(0)); });
(void)({ const Value t49991 = go4_26307; ({ const Value t49992[] = {Value(function(w2981, "", 2, {c2_26308, PX_26290, Value(z_26298), Value(h1_26315), Value(m3_26299), PY_26291, world_26297}, 2))}; invoke(t49991, NM(21), SITE(31378), t49992, uint32_t(1)); }); });
for (Walk t49993(({ const Value t49995 = ({ const Value t49994 = go4_26307; invoke(t49994, NM(211), SITE(31379), nullptr, uint32_t(0)); }); invoke(t49995, NM(201), SITE(31380), nullptr, uint32_t(0)); })); t49993.next();) { Value X_26320 = t49993.now();
(void)({ const Value t49996 = c2_26308; ({ const Value t49997[] = {({ const Value t49998[] = {X_26320, Value(z_26298)}; call(PX_26290, undefined, t49998, uint32_t(2)); }), Value((num(f2979(X_26320, PY_26291, world_26297, z_26298)) - (h0_26314 * m3_26299)))}; invoke(t49996, NM(165), SITE(31381), t49997, uint32_t(2)); }); });
}
(void)({ const Value t49999 = c2_26308; invoke(t49999, NM(164), SITE(31382), nullptr, uint32_t(0)); });
(void)({ const Value t50000 = q2_26316; set(c2_26308, NM(25), t50000, SITE(31383)); t50000; });
(void)({ const Value t50001 = c2_26308; invoke(t50001, NM(161), SITE(31384), nullptr, uint32_t(0)); });
if (truthy(st4_26317)) {
{
(void)({ const Value t50004 = ({ const Value t50002 = K_26288; ({ const Value t50003[] = {get(K_26288, NM(48), SITE(31385)), Value(0.7)}; invoke(t50002, NM(233), SITE(31386), t50003, uint32_t(2)); }); }); set(c2_26308, NM(158), t50004, SITE(31387)); t50004; });
(void)({ const Value t50005 = c2_26308; invoke(t50005, NM(163), SITE(31388), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 86010
Value f2989(double n4_26408, Value sd_26398, Value b_26397) { Globals& G = *now_; 
return ({ const Value t50270[] = {sd_26398, Value((2740.0 + n4_26408)), b_26397}; call(G.hash_224, undefined, t50270, uint32_t(3)); });
}
// street4 89358
Value f3081(Value K_27104, Value Q2_27105) { Globals& G = *now_; 
Value st4_27106 = ({ const Value t51811[] = {K_27104, Q2_27105}; call(G.lookOf5_2767, undefined, t51811, uint32_t(2)); });
const Value t51812 = K_27104; needObject(t51812); Value c2_27107 = get(t51812, NM(128), SITE(32627)); Value L3_27108 = get(t51812, NM(171), SITE(32628)); Value time_27109 = get(t51812, NM(123), SITE(32629)); double late3_27110 = ({ double t51815 = (1.0 - (0.7 * (1.0 - num(({ const Value t51813[] = {get(K_27104, NM(102), SITE(32630)), Value(5.5), Value(8.0)}; call(G.ease_223, undefined, t51813, uint32_t(3)); }))))); (t51815 - (0.5 * num(({ const Value t51814[] = {get(K_27104, NM(102), SITE(32631)), Value(21.5), Value(24.0)}; call(G.ease_223, undefined, t51814, uint32_t(3)); })))); }); Value busy3_27111 = ({ const Value t51816[] = {Value(late3_27110), Value(0.12), Value(1.0)}; call(G.clamp4_220, undefined, t51816, uint32_t(3)); }); Value P14_27112 = Value(function(w3082, "P14", 1, {K_27104, L3_27108}, 2)); bool rock3_27113 = !!truthy(get(Q2_27105, NM(339), SITE(32632))); Value seen2_27114 = Value(function(w3083, "seen2", 2, {K_27104, Q2_27105}, 2)); Value cells3_27115 = Value(function(w3084, "cells3", 3, {K_27104, Q2_27105}, 2)); Value thing2_27116 = Value(function(w3086, "thing2", 7, {seen2_27114, K_27104, Q2_27105}, 2));
if (((!truthy(get(K_27104, NM(1594), SITE(32633))) && !truthy(get(K_27104, NM(1606), SITE(32634)))) && (equal(get(Q2_27105, NM(56), SITE(32635)), TX(156)) || equal(get(Q2_27105, NM(56), SITE(32636)), TX(1410))))) {
(void)f3036(K_27104, Q2_27105, 82.0);
}
if (truthy(({ const Value t51817 = get(st4_27106, NM(1367), SITE(32637)); !truthy(t51817) ? t51817 : Value(!truthy(get(K_27104, NM(1594), SITE(32638)))); }))) {
{
double z_27141 = 60.0;
(void)f3084(Value(z_27141), Value(15.0), Value(function(w3088, "", 2, {seen2_27114, Value(z_27141), thing2_27116, Value(rock3_27113), Q2_27105, K_27104, busy3_27111, time_27109}, 2)), K_27104, Q2_27105);
}
}
if (truthy(get(K_27104, NM(1606), SITE(32639)))) {
return undefined;
}
(void)f3052(K_27104, Q2_27105, Value(58.5), f3082(({ const Value t51818 = get(st4_27106, NM(887), SITE(32640)); truthy(t51818) ? t51818 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_27104, L3_27108), MISSING);
if (truthy(get(st4_27106, NM(1607), SITE(32641)))) {
(void)f3052(K_27104, Q2_27105, Value(53.0), f3082(get(st4_27106, NM(1607), SITE(32642)), K_27104, L3_27108), MISSING);
}
(void)f3052(K_27104, Q2_27105, Value(50.5), f3082(get(st4_27106, NM(1608), SITE(32643)), K_27104, L3_27108), MISSING);
{
double z_27165 = 50.4; const Value t51820 = listOf(({ const Value t51819[] = {K_27104, Value(z_27165), Value(4.0)}; call(G.span3_2737, undefined, t51819, uint32_t(3)); })); Value x02_27166 = element(t51820, 0.0); Value x12_27167 = element(t51820, 1.0); double a2_27168 = Jmax(num(x02_27166), num(({ const Value t51821 = Q2_27105; ({ const Value t51822[] = {Value(z_27165)}; invoke(t51821, NM(95), SITE(32644), t51822, uint32_t(1)); }); }))); double b_27169 = Jmin(num(x12_27167), num(({ const Value t51823 = Q2_27105; ({ const Value t51824[] = {Value(z_27165)}; invoke(t51823, NM(96), SITE(32645), t51824, uint32_t(1)); }); })));
if ((b_27169 > a2_27168)) {
{
(void)({ const Value t51825 = c2_27107; invoke(t51825, NM(159), SITE(32646), nullptr, uint32_t(0)); });
double J4_27170 = (truthy(get(st4_27106, NM(1609), SITE(32647))) ? 1.6 : 4.0);
{ double X_27171 = (std::ceil((a2_27168 / J4_27170)) * J4_27170);
for (; (X_27171 < b_27169); (void)(X_27171 = (X_27171 + J4_27170))) {
{
(void)({ const Value t51827 = c2_27107; ({ const Value t51828[] = {({ const Value t51829 = K_27104; ({ const Value t51830[] = {Value(X_27171), Value(50.4)}; invoke(t51829, NM(296), SITE(32648), t51830, uint32_t(2)); }); }), ({ const Value t51831 = K_27104; ({ const Value t51832[] = {add(({ const Value t51833 = Q2_27105; ({ const Value t51834[] = {Value(X_27171)}; invoke(t51833, NM(364), SITE(32649), t51834, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t51831, NM(297), SITE(32650), t51832, uint32_t(2)); }); })}; invoke(t51827, NM(166), SITE(32651), t51828, uint32_t(2)); }); });
(void)({ const Value t51835 = c2_27107; ({ const Value t51836[] = {({ const Value t51837 = K_27104; ({ const Value t51838[] = {Value(X_27171), Value(38.6)}; invoke(t51837, NM(296), SITE(32652), t51838, uint32_t(2)); }); }), ({ const Value t51839 = K_27104; ({ const Value t51840[] = {add(({ const Value t51841 = Q2_27105; ({ const Value t51842[] = {Value(X_27171)}; invoke(t51841, NM(364), SITE(32653), t51842, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t51839, NM(297), SITE(32654), t51840, uint32_t(2)); }); })}; invoke(t51835, NM(165), SITE(32655), t51836, uint32_t(2)); }); });
}
} }
(void)({ const Value t51848 = ({ const Value t51843 = K_27104; ({ const Value t51844[] = {({ const Value t51845 = K_27104; ({ const Value t51846[] = {f3082(get(st4_27106, NM(1608), SITE(32656)), K_27104, L3_27108), get(L3_27108, NM(48), SITE(32657)), Value(0.4)}; invoke(t51845, NM(234), SITE(32658), t51846, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t51847[] = {Value((num(get(K_27104, NM(370), SITE(32659))) / 1.4))}; call(G.clamp4_220, undefined, t51847, uint32_t(1)); }))))))}; invoke(t51843, NM(233), SITE(32660), t51844, uint32_t(2)); }); }); set(c2_27107, NM(158), t51848, SITE(32661)); t51848; });
(void)({ const double t51849 = 0.8; set(c2_27107, NM(162), Value(t51849), SITE(32662)); t51849; });
(void)({ const Value t51850 = c2_27107; invoke(t51850, NM(163), SITE(32663), nullptr, uint32_t(0)); });
}
}
}
Value row7_27117 = Value(array());
Value at14_27118 = Value(function(w3092, "at14", 2, {row7_27117}, 2)); Value U2_27119 = made(SHAPE(473), {at14_27118, seen2_27114, cells3_27115, thing2_27116, busy3_27111, P14_27112});
if (truthy(get(K_27104, NM(1594), SITE(32664)))) {
{
if (truthy(get(st4_27106, NM(1611), SITE(32665)))) {
(void)({ const Value t51851 = K_27104; ({ const Value t51852[] = {TX(1793), made(SHAPE(474), {Value(47.6)})}; invoke(t51851, NM(1594), SITE(32666), t51852, uint32_t(2)); }); });
}
if (truthy(get(st4_27106, NM(1612), SITE(32667)))) {
(void)({ const Value t51853 = K_27104; ({ const Value t51854[] = {TX(2124), made(SHAPE(474), {Value(46.3)})}; invoke(t51853, NM(1594), SITE(32668), t51854, uint32_t(2)); }); });
}
(void)({ const Value t51855 = K_27104; ({ const Value t51856[] = {TX(178), st4_27106}; invoke(t51855, NM(1594), SITE(32669), t51856, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_27106, NM(1611), SITE(32670)))) {
{
double z_27174 = 47.6; Value a2_27175 = ({ const Value t51857 = Q2_27105; ({ const Value t51858[] = {Value(z_27174)}; invoke(t51857, NM(95), SITE(32671), t51858, uint32_t(1)); }); }); double m3_27176 = ({ Value t51859 = get(K_27104, NM(181), SITE(32672)); (num(t51859) / num(add(Value(z_27174), get(K_27104, NM(285), SITE(32673))))); });
(void)({ const Value t51860 = c2_27107; invoke(t51860, NM(159), SITE(32674), nullptr, uint32_t(0)); });
for (Walk t51861(listed({Value((-0.7)), Value(0.7)})); t51861.next();) { Value e_27177 = t51861.now();
{
const Value t51863 = listOf(({ const Value t51862[] = {K_27104, add(Value(z_27174), e_27177), Value(4.0)}; call(G.span3_2737, undefined, t51862, uint32_t(3)); })); Value x02_27178 = element(t51863, 0.0); Value x12_27179 = element(t51863, 1.0); double p_27180 = Jmax(num(x02_27178), num(a2_27175)); double q2_27181 = Jmin(num(x12_27179), num(({ const Value t51864 = Q2_27105; ({ const Value t51865[] = {Value(z_27174)}; invoke(t51864, NM(96), SITE(32675), t51865, uint32_t(1)); }); })));
if ((q2_27181 > p_27180)) {
{
(void)({ const Value t51866 = c2_27107; ({ const Value t51867[] = {({ const Value t51868 = K_27104; ({ const Value t51869[] = {Value(p_27180), add(Value(z_27174), e_27177)}; invoke(t51868, NM(296), SITE(32676), t51869, uint32_t(2)); }); }), ({ const Value t51870 = K_27104; ({ const Value t51871[] = {add(({ const Value t51872 = Q2_27105; ({ const Value t51873[] = {Value(p_27180)}; invoke(t51872, NM(364), SITE(32677), t51873, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27174), e_27177)}; invoke(t51870, NM(297), SITE(32678), t51871, uint32_t(2)); }); })}; invoke(t51866, NM(166), SITE(32679), t51867, uint32_t(2)); }); });
{ double X_27182 = (std::ceil((p_27180 / 20.0)) * 20.0);
for (; (X_27182 < q2_27181); (void)(X_27182 = (X_27182 + 20.0))) {
(void)({ const Value t51875 = c2_27107; ({ const Value t51876[] = {({ const Value t51877 = K_27104; ({ const Value t51878[] = {Value(X_27182), add(Value(z_27174), e_27177)}; invoke(t51877, NM(296), SITE(32680), t51878, uint32_t(2)); }); }), ({ const Value t51879 = K_27104; ({ const Value t51880[] = {add(({ const Value t51881 = Q2_27105; ({ const Value t51882[] = {Value(X_27182)}; invoke(t51881, NM(364), SITE(32681), t51882, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27174), e_27177)}; invoke(t51879, NM(297), SITE(32682), t51880, uint32_t(2)); }); })}; invoke(t51875, NM(165), SITE(32683), t51876, uint32_t(2)); }); });
} }
(void)({ const Value t51883 = c2_27107; ({ const Value t51884[] = {({ const Value t51885 = K_27104; ({ const Value t51886[] = {Value(q2_27181), add(Value(z_27174), e_27177)}; invoke(t51885, NM(296), SITE(32684), t51886, uint32_t(2)); }); }), ({ const Value t51887 = K_27104; ({ const Value t51888[] = {add(({ const Value t51889 = Q2_27105; ({ const Value t51890[] = {Value(q2_27181)}; invoke(t51889, NM(364), SITE(32685), t51890, uint32_t(1)); }); }), Value(0.04)), add(Value(z_27174), e_27177)}; invoke(t51887, NM(297), SITE(32686), t51888, uint32_t(2)); }); })}; invoke(t51883, NM(165), SITE(32687), t51884, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t51893 = ({ const Value t51891 = K_27104; ({ const Value t51892[] = {f3082(listed({Value(176.0), Value(184.0), Value(188.0)}), K_27104, L3_27108), Value(0.8)}; invoke(t51891, NM(233), SITE(32688), t51892, uint32_t(2)); }); }); set(c2_27107, NM(158), t51893, SITE(32689)); t51893; });
(void)({ const double t51894 = 1.0; set(c2_27107, NM(162), Value(t51894), SITE(32690)); t51894; });
(void)({ const Value t51895 = c2_27107; invoke(t51895, NM(163), SITE(32691), nullptr, uint32_t(0)); });
for (Walk t51896(({ const Value t51898[] = {Q2_27105, Value(z_27174), time_27109}; call(G.tramsAt_2740, undefined, t51898, uint32_t(3)); })); t51896.next();) { const Value t51897 = t51896.now(); needObject(t51897); Value X_27183 = get(t51897, NM(83), SITE(32692)); Value d_27184 = get(t51897, NM(217), SITE(32693)); Value j_27185 = get(t51897, NM(356), SITE(32694));
{
double zz_27186 = (z_27174 + (truthy(j_27185) ? 1.3 : (-1.3)));
(void)f3092(Value(zz_27186), Value(function(w3093, "", 0, {X_27183, d_27184, a2_27175, Q2_27105, Value(z_27174), K_27104, j_27185, Value(zz_27186), L3_27108, Value(m3_27176)}, 2)), row7_27117);
}
}
}
}
}
(void)f3084(Value(54.0), Value(9.0), Value(function(w3095, "", 2, {st4_27106, seen2_27114, at14_27118, K_27104, Q2_27105, U2_27119, thing2_27116, busy3_27111, time_27109, c2_27107, row7_27117}, 2)), K_27104, Q2_27105);
double S37_27120 = (num(get(st4_27106, NM(129), SITE(32695))) * num(busy3_27111));
if (!equal(get(Q2_27105, NM(56), SITE(32696)), TX(1784))) {
(void)f3092(Value(51.0), Value(function(w3105, "", 0, {K_27104, Q2_27105, Value(S37_27120), st4_27106}, 2)), row7_27117);
}
(void)f3092(Value(45.2), Value(function(w3106, "", 0, {K_27104, Q2_27105, Value(S37_27120), st4_27106}, 2)), row7_27117);
(void)f3092(Value(41.4), Value(function(w3107, "", 0, {K_27104, Q2_27105, Value(S37_27120), st4_27106}, 2)), row7_27117);
(void)f3092(Value(39.7), Value(function(w3108, "", 0, {K_27104, Q2_27105, Value(S37_27120), st4_27106}, 2)), row7_27117);
if (truthy(get(st4_27106, NM(1613), SITE(32697)))) {
(void)f3092(Value(40.4), Value(function(w3109, "", 0, {K_27104, Q2_27105, st4_27106}, 2)), row7_27117);
}
for (Walk t51899(({ const Value t51905 = ({ Value t51901; t51901 = ({ const Value t51902 = st4_27106; const Value t51903 = get(t51902, NM(1614), SITE(32698)); if (t51903.none()) goto L51900; ({ const Value t51904[] = {K_27104, Q2_27105, U2_27119}; call(t51903, t51902, t51904, uint32_t(3)); }); }); L51900: t51901; }); truthy(t51905) ? t51905 : Value(array()); })); t51899.next();) { Value q2_27211 = t51899.now();
(void)({ const Value t51906 = row7_27117; ({ const Value t51907[] = {q2_27211}; invoke(t51906, NM(2), SITE(32699), t51907, uint32_t(1)); }); });
}
if (truthy(get(st4_27106, NM(1615), SITE(32700)))) {
for (Walk t51908(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t51908.next();) { const Value t51909 = listOf(t51908.now()); Value v_27212 = element(t51909, 0.0); Value G16_27213 = element(t51909, 1.0); Value k_27214 = element(t51909, 2.0);
(void)({ double t51910 = (less(v_27212, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_27106, NM(1611), SITE(32701))) ? 1.0 : 0.0))); f3092(Value(t51910), Value(function(w3110, "", 0, {K_27104, Q2_27105, v_27212, st4_27106, G16_27213, busy3_27111, k_27214}, 2)), row7_27117); });
}
}
if (truthy(get(st4_27106, NM(1616), SITE(32702)))) {
{ Box* e_27215 = box(Value(0.0));
for (bool t51911 = false;; t51911 = true) { if (t51911) { e_27215 = box(e_27215->v); (e_27215->v = Value((num(e_27215->v) + 1.0)));
 } if (!({ Value t51912 = e_27215->v; less(t51912, get(st4_27106, NM(1616), SITE(32703)), 0); })) break;
(void)({ double t51913 = (40.0 + (num(e_27215->v) * 0.7)); f3092(Value(t51913), Value(function(w3111, "", 0, {K_27104, Q2_27105, Value(reinterpret_cast<uint64_t>(e_27215), 0), busy3_27111}, 2)), row7_27117); });
} }
}
if (truthy(({ const Value t51914 = get(st4_27106, NM(1612), SITE(32704)); !truthy(t51914) ? t51914 : Value(!truthy(get(K_27104, NM(1594), SITE(32705)))); }))) {
(void)f3092(Value(46.3), Value(function(w3113, "", 0, {K_27104, Q2_27105}, 2)), row7_27117);
}
(void)({ const Value t51915 = row7_27117; ({ const Value t51916[] = {Value(function(w3114, "", 2, {}, 2))}; invoke(t51915, NM(67), SITE(32706), t51916, uint32_t(1)); }); });
for (Walk t51917(row7_27117); t51917.next();) { Value q2_27219 = t51917.now();
(void)({ const Value t51918 = q2_27219; const Value t51919 = element(t51918, Value(1.0)); call(t51919, t51918, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 89533
Value w3118(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27220 = c.fn->held_()[0]; const double n3_27234 = num(c.fn->held_()[1]);  Value q2_27237 = c[0]; 
Value h4_27238 = ({ const Value t52156[] = {q2_27237}; call(G.hx5_2736, undefined, t52156, uint32_t(1)); });
return ({ const Value t52157 = K_27220; ({ const Value t52158[] = {({ const Value t52159 = K_27220; ({ const Value t52160[] = {({ const Value t52161 = K_27220; ({ const Value t52162[] = {({ const Value t52163 = get(K_27220, NM(171), SITE(32828)); ({ const Value t52164[] = {h4_27238}; invoke(t52163, NM(267), SITE(32829), t52164, uint32_t(1)); }); }), listed({Value(((num(element(h4_27238, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_27238, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_27238, 2.0)) * 0.68) + 3.0))}), Value(n3_27234)}; invoke(t52161, NM(234), SITE(32830), t52162, uint32_t(3)); }); }), get(get(K_27220, NM(171), SITE(32831)), NM(78), SITE(32832)), Value(0.06)}; invoke(t52159, NM(234), SITE(32833), t52160, uint32_t(3)); }); })}; invoke(t52157, NM(233), SITE(32834), t52158, uint32_t(1)); }); });
}
// edge4 90486
Value f3211(Value K_27897, Value Q2_27898) { Globals& G = *now_; 
const Value t53850 = K_27897; needObject(t53850); Value X02_27899 = get(t53850, NM(117), SITE(33840)); Value X12_27900 = get(t53850, NM(118), SITE(33841)); Value world_27901 = get(t53850, NM(119), SITE(33842)); double z_27902 = 22.6;
if ((less(get(K_27897, NM(285), SITE(33843)), Value(1.0), 0) && less(add(Value(z_27902), get(K_27897, NM(285), SITE(33844))), Value(10.0), 1))) {
{ Box* i_27903 = box(Value(std::floor((num(X02_27899) / 13.0))));
for (bool t53851 = false;; t53851 = true) { if (t53851) { i_27903 = box(i_27903->v); (i_27903->v = Value((num(i_27903->v) + 1.0)));
 } if (!({ Value t53852 = i_27903->v; less(t53852, Value(std::ceil((num(X12_27900) / 13.0))), 2); })) break;
{
double X_27904 = (num(add(i_27903->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t53861 = ({ const bool t53858 = ((less(f3212(0.0, Q2_27898, i_27903), Value(0.5), 1) || less(Value(X_27904), add(({ const Value t53853 = Q2_27898; ({ const Value t53854[] = {Value(z_27902)}; invoke(t53853, NM(95), SITE(33845), t53854, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_27904 > (num(({ const Value t53855 = Q2_27898; ({ const Value t53856[] = {Value(z_27902)}; invoke(t53855, NM(96), SITE(33846), t53856, uint32_t(1)); }); })) - 14.0))); t53858 ? Value(t53858) : ({ const Value t53857[] = {world_27901, Value(X_27904)}; call(G.lockAt_2645, undefined, t53857, uint32_t(2)); }); }); truthy(t53861) ? t53861 : ({ const Value t53859 = get(K_27897, NM(197), SITE(33847)); ({ const Value t53860[] = {Value(function(w3215, "", 1, {Value(X_27904)}, 2))}; invoke(t53859, NM(55), SITE(33848), t53860, uint32_t(1)); }); }); }))) {
continue;
}
Value o_27908 = get(get(K_27897, NM(128), SITE(33849)), NM(45), SITE(33850));
(void)({ Value t53864 = get(K_27897, NM(128), SITE(33852)); ({ const double t53863 = (num(o_27908) * (1.0 - (0.5 * num(({ const Value t53862[] = {Value((num(get(K_27897, NM(370), SITE(33851))) / 1.6))}; call(G.clamp4_220, undefined, t53862, uint32_t(1)); }))))); set(t53864, NM(45), Value(t53863), SITE(33853)); t53863; }); });
if (equal(get(Q2_27898, NM(56), SITE(33854)), TX(2107))) {
(void)({ const Value t53865[] = {K_27897, glue({TX(2158), Value(f3214(6.0, i_27903, Q2_27898))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t53866 = K_27897; ({ const Value t53867[] = {Value(X_27904), Value(z_27902)}; invoke(t53866, NM(296), SITE(33855), t53867, uint32_t(2)); }); }), ({ const Value t53868 = K_27897; ({ const Value t53869[] = {({ const Value t53870 = world_27901; ({ const Value t53871[] = {Value(X_27904)}; invoke(t53870, NM(40), SITE(33856), t53871, uint32_t(1)); }); }), Value(z_27902)}; invoke(t53868, NM(297), SITE(33857), t53869, uint32_t(2)); }); }), Value(({ Value t53872 = get(K_27897, NM(181), SITE(33858)); (num(t53872) / num(add(Value(z_27902), get(K_27897, NM(285), SITE(33859))))); })), Value(function(w3216, "", 1, {Value(reinterpret_cast<uint64_t>(i_27903), 0), Q2_27898}, 2))}; call(G.lay_6355, undefined, t53865, uint32_t(9)); });
} else {
if (equal(get(Q2_27898, NM(56), SITE(33860)), TX(1784))) {
(void)({ const Value t53873[] = {K_27897, TX(2159), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t53874 = K_27897; ({ const Value t53875[] = {Value(X_27904), Value(z_27902)}; invoke(t53874, NM(296), SITE(33861), t53875, uint32_t(2)); }); }), ({ const Value t53876 = K_27897; ({ const Value t53877[] = {({ const Value t53878 = world_27901; ({ const Value t53879[] = {Value(X_27904)}; invoke(t53878, NM(40), SITE(33862), t53879, uint32_t(1)); }); }), Value(z_27902)}; invoke(t53876, NM(297), SITE(33863), t53877, uint32_t(2)); }); }), Value(({ Value t53880 = get(K_27897, NM(181), SITE(33864)); (num(t53880) / num(add(Value(z_27902), get(K_27897, NM(285), SITE(33865))))); })), Value(function(w3217, "", 1, {}, 2))}; call(G.lay_6355, undefined, t53873, uint32_t(9)); });
} else {
(void)({ const Value t53881[] = {K_27897, glue({TX(2160), Value(f3214(8.0, i_27903, Q2_27898))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t53882 = K_27897; ({ const Value t53883[] = {Value(X_27904), Value(z_27902)}; invoke(t53882, NM(296), SITE(33866), t53883, uint32_t(2)); }); }), ({ const Value t53884 = K_27897; ({ const Value t53885[] = {({ const Value t53886 = world_27901; ({ const Value t53887[] = {Value(X_27904)}; invoke(t53886, NM(40), SITE(33867), t53887, uint32_t(1)); }); }), Value(z_27902)}; invoke(t53884, NM(297), SITE(33868), t53885, uint32_t(2)); }); }), Value(({ Value t53888 = get(K_27897, NM(181), SITE(33869)); (num(t53888) / num(add(Value(z_27902), get(K_27897, NM(285), SITE(33870))))); })), Value(function(w3218, "", 1, {Value(reinterpret_cast<uint64_t>(i_27903), 0), Q2_27898}, 2))}; call(G.lay_6355, undefined, t53881, uint32_t(9)); });
}
}
(void)({ const Value t53889 = o_27908; set(get(K_27897, NM(128), SITE(33871)), NM(45), t53889, SITE(33872)); t53889; });
}
} }
}
return undefined;
}
// earth 90669
Value f3248(Value c2_28041, double r_28042, Value li_28043) { Globals& G = *now_; 
(void)({ const Value t54087 = c2_28041; invoke(t54087, NM(31), SITE(34029), nullptr, uint32_t(0)); });
Value h4_28044 = ({ const Value t54088 = c2_28041; ({ const Value t54089[] = {Value(0.0), Value(0.0), Value((r_28042 * 0.9)), Value(0.0), Value(0.0), Value((r_28042 * 1.35))}; invoke(t54088, NM(42), SITE(34030), t54089, uint32_t(6)); }); });
(void)({ const Value t54090 = h4_28044; ({ const Value t54091[] = {Value(0.0), ({ const Value t54092[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1625, undefined, t54092, uint32_t(2)); })}; invoke(t54090, NM(43), SITE(34031), t54091, uint32_t(2)); }); });
(void)({ const Value t54093 = h4_28044; ({ const Value t54094[] = {Value(1.0), ({ const Value t54095[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1625, undefined, t54095, uint32_t(2)); })}; invoke(t54093, NM(43), SITE(34032), t54094, uint32_t(2)); }); });
(void)({ const Value t54096 = h4_28044; set(c2_28041, NM(25), t54096, SITE(34033)); t54096; });
(void)({ const Value t54097 = c2_28041; ({ const Value t54098[] = {Value(((-r_28042) * 1.4)), Value(((-r_28042) * 1.4)), Value((r_28042 * 2.8)), Value((r_28042 * 2.8))}; invoke(t54097, NM(44), SITE(34034), t54098, uint32_t(4)); }); });
(void)({ const Value t54099[] = {c2_28041, Value(r_28042)}; call(G.round7_2793, undefined, t54099, uint32_t(2)); });
(void)({ const Value t54100 = c2_28041; invoke(t54100, NM(31), SITE(34035), nullptr, uint32_t(0)); });
(void)({ const Value t54101 = c2_28041; invoke(t54101, NM(290), SITE(34036), nullptr, uint32_t(0)); });
(void)({ const Value t54103 = ({ const Value t54102[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1625, undefined, t54102, uint32_t(1)); }); set(c2_28041, NM(25), t54103, SITE(34037)); t54103; });
(void)({ const Value t54104 = c2_28041; ({ const Value t54105[] = {Value((-r_28042)), Value((-r_28042)), Value((2.0 * r_28042)), Value((2.0 * r_28042))}; invoke(t54104, NM(44), SITE(34038), t54105, uint32_t(4)); }); });
for (Walk t54106(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t54106.next();) { const Value t54107 = listOf(t54106.now()); Value x_28045 = element(t54107, 0.0); Value y_28046 = element(t54107, 1.0); Value w_28047 = element(t54107, 2.0); Value hh_28048 = element(t54107, 3.0); Value a2_28049 = element(t54107, 4.0); Value col_28050 = element(t54107, 5.0);
{
(void)({ const Value t54108 = c2_28041; invoke(t54108, NM(159), SITE(34039), nullptr, uint32_t(0)); });
{ double i_28051 = 0.0;
for (; (i_28051 <= 18.0); (i_28051 = (i_28051 + 1.0))) {
{
double t_28052 = ({ double t54110 = (i_28051 / 18.0); (t54110 * G.TAU48_2782); }); double k_28053 = (1.0 + (0.28 * num(({ const Value t54111[] = {Value(77.0), Value(double(i32((num(x_28045) * 90.0)) | i32(0.0))), Value((Jmod(i_28051, 18.0) * 0.8))}; call(G.noise_225, undefined, t54111, uint32_t(3)); }))));
double px3_28054 = (({ Value t54112 = add(x_28045, Value((((std::cos(t_28052) * num(w_28047)) * k_28053) * std::cos(num(a2_28049))))); (num(t54112) - (((std::sin(t_28052) * num(hh_28048)) * k_28053) * std::sin(num(a2_28049)))); }) * r_28042); double py2_28055 = (num(({ Value t54113 = add(y_28046, Value((((std::cos(t_28052) * num(w_28047)) * k_28053) * std::sin(num(a2_28049))))); add(t54113, Value((((std::sin(t_28052) * num(hh_28048)) * k_28053) * std::cos(num(a2_28049))))); })) * r_28042);
if (truthy(i_28051)) { (void)({ const Value t54114 = c2_28041; ({ const Value t54115[] = {Value(px3_28054), Value(py2_28055)}; invoke(t54114, NM(165), SITE(34040), t54115, uint32_t(2)); }); });
 } else { (void)({ const Value t54116 = c2_28041; ({ const Value t54117[] = {Value(px3_28054), Value(py2_28055)}; invoke(t54116, NM(166), SITE(34041), t54117, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t54119 = ({ const Value t54118[] = {col_28050, Value(0.9)}; call(G.css2_1625, undefined, t54118, uint32_t(2)); }); set(c2_28041, NM(25), t54119, SITE(34042)); t54119; });
(void)({ const Value t54120 = c2_28041; invoke(t54120, NM(161), SITE(34043), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54121 = TX(82); set(c2_28041, NM(157), t54121, SITE(34044)); t54121; });
{ double i_28056 = 0.0;
for (; (i_28056 < 15.0); (i_28056 = (i_28056 + 1.0))) {
{
double y_28057 = (((num(({ const Value t54123[] = {Value(5.0), Value(i_28056)}; call(G.hash_224, undefined, t54123, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_28058 = (((num(({ const Value t54124[] = {Value(6.0), Value(i_28056)}; call(G.hash_224, undefined, t54124, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_28059 = (0.16 + (0.34 * num(({ const Value t54125[] = {Value(7.0), Value(i_28056)}; call(G.hash_224, undefined, t54125, uint32_t(2)); }))));
(void)({ const Value t54126 = c2_28041; invoke(t54126, NM(159), SITE(34045), nullptr, uint32_t(0)); });
(void)({ const Value t54127 = c2_28041; ({ const Value t54128[] = {Value(((x_28058 - w_28059) * r_28042)), Value(((y_28057 + 0.04) * r_28042))}; invoke(t54127, NM(166), SITE(34046), t54128, uint32_t(2)); }); });
(void)({ const Value t54129 = c2_28041; ({ const Value t54130[] = {Value((x_28058 * r_28042)), Value(((y_28057 - 0.12) * r_28042)), Value(((x_28058 + w_28059) * r_28042)), Value(((y_28057 + (0.1 * (num(({ const Value t54131[] = {Value(8.0), Value(i_28056)}; call(G.hash_224, undefined, t54131, uint32_t(2)); })) - 0.4))) * r_28042))}; invoke(t54129, NM(212), SITE(34047), t54130, uint32_t(4)); }); });
(void)({ const Value t54134 = ({ const Value t54132[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t54133[] = {Value(9.0), Value(i_28056)}; call(G.hash_224, undefined, t54133, uint32_t(2)); })))))}; call(G.css2_1625, undefined, t54132, uint32_t(2)); }); set(c2_28041, NM(158), t54134, SITE(34048)); t54134; });
(void)({ const double t54136 = ((0.05 + (0.09 * num(({ const Value t54135[] = {Value(10.0), Value(i_28056)}; call(G.hash_224, undefined, t54135, uint32_t(2)); })))) * r_28042); set(c2_28041, NM(162), Value(t54136), SITE(34049)); t54136; });
(void)({ const Value t54137 = c2_28041; invoke(t54137, NM(163), SITE(34050), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54138 = c2_28041; invoke(t54138, NM(38), SITE(34051), nullptr, uint32_t(0)); });
(void)({ const Value t54139[] = {c2_28041, Value(r_28042), li_28043, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6426, undefined, t54139, uint32_t(5)); });
(void)({ const Value t54140 = c2_28041; invoke(t54140, NM(38), SITE(34052), nullptr, uint32_t(0)); });
(void)({ const Value t54141 = c2_28041; invoke(t54141, NM(31), SITE(34053), nullptr, uint32_t(0)); });
(void)({ const Value t54142 = c2_28041; ({ const Value t54143[] = {element(li_28043, 0.0)}; invoke(t54142, NM(556), SITE(34054), t54143, uint32_t(1)); }); });
(void)({ const Value t54144 = c2_28041; invoke(t54144, NM(159), SITE(34055), nullptr, uint32_t(0)); });
(void)({ const Value t54145 = c2_28041; ({ const Value t54146[] = {Value(0.0), Value(0.0), Value(r_28042), Value((-1.2)), Value(1.2)}; invoke(t54145, NM(175), SITE(34056), t54146, uint32_t(5)); }); });
(void)({ const Value t54148 = ({ const Value t54147[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1625, undefined, t54147, uint32_t(2)); }); set(c2_28041, NM(158), t54148, SITE(34057)); t54148; });
(void)({ const double t54149 = 0.9; set(c2_28041, NM(162), Value(t54149), SITE(34058)); t54149; });
(void)({ const Value t54150 = c2_28041; invoke(t54150, NM(163), SITE(34059), nullptr, uint32_t(0)); });
(void)({ const Value t54151 = c2_28041; invoke(t54151, NM(38), SITE(34060), nullptr, uint32_t(0)); });
return undefined;
}
// plan2 94952
Value f3421(Value K_29485, Value rows3_29486, Value key7_29487, Value before2_29488, Value twins_29489) { Globals& G = *now_; 
const Value t57118 = K_29485; needObject(t57118); Value world_29490 = get(t57118, NM(119), SITE(35861)); Value sd_29491 = get(world_29490, NM(106), SITE(35862)); double L0_29492 = (num(get(get(K_29485, NM(82), SITE(35863)), NM(7), SITE(35864))) - 80.0); double nb_29493 = std::ceil(({ double t57119 = (num(add(get(K_29485, NM(300), SITE(35865)), Value(160.0))) - L0_29492); (t57119 / G.BIN2_3035); })); Value hide_29494 = ({ const Value t57123 = before2_29488; truthy(t57123) ? t57123 : ({ const Value t57121 = ({ const Value t57120[] = {Value(nb_29493)}; construct(global(NM(510), SITE(35866)), t57120, uint32_t(1)); }); ({ const Value t57122[] = {Value(100000.0)}; invoke(t57121, NM(161), SITE(35867), t57122, uint32_t(1)); }); }); }); Value out10_29495 = Value(object());
if ((!truthy(before2_29488) && equal(get(G.NOTE_3022, NM(119), SITE(35868)), world_29490))) {
for (Walk t57124(get(G.NOTE_3022, NM(183), SITE(35869))); t57124.next();) { const Value t57125 = listOf(t57124.now()); Value X_29506 = element(t57125, 0.0); Value w_29507 = element(t57125, 1.0); Value top2_29508 = element(t57125, 2.0); Value Z6_29509 = element(t57125, 3.0);
(void)({ Value t57134 = ({ const Value t57126 = K_29485; ({ const Value t57127[] = {X_29506, Z6_29509}; invoke(t57126, NM(296), SITE(35870), t57127, uint32_t(2)); }); }); Value t57135 = ({ const Value t57128 = K_29485; ({ const Value t57129[] = {add(X_29506, w_29507), Z6_29509}; invoke(t57128, NM(296), SITE(35871), t57129, uint32_t(2)); }); }); f3422(t57134, t57135, add(({ const Value t57130 = K_29485; ({ const Value t57131[] = {add(({ const Value t57132 = world_29490; ({ const Value t57133[] = {X_29506}; invoke(t57132, NM(40), SITE(35872), t57133, uint32_t(1)); }); }), top2_29508), Z6_29509}; invoke(t57130, NM(297), SITE(35873), t57131, uint32_t(2)); }); }), Value(2.0)), L0_29492, nb_29493, hide_29494); });
}
}
for (Walk t57136(rows3_29486); t57136.next();) { Value z_29510 = t57136.now();
{
Value l_29511 = ({ const Value t57137 = Value(array()); put(out10_29495, z_29510, t57137); t57137; }); Value G16_29512 = element(G.GRID_3034, z_29510); double m3_29513 = ({ Value t57138 = get(K_29485, NM(181), SITE(35874)); (num(t57138) / num(add(z_29510, get(K_29485, NM(285), SITE(35875))))); });
{ Box* i_29514 = box(Value((std::floor((({ Value t57143 = get(K_29485, NM(77), SITE(35876)); (num(t57143) - ((({ Value t57142 = ({ const Value t57140 = K_29485; ({ const Value t57141[] = {get(K_29485, NM(77), SITE(35877)), z_29510}; invoke(t57140, NM(296), SITE(35878), t57141, uint32_t(2)); }); }); (num(t57142) - num(get(get(K_29485, NM(82), SITE(35879)), NM(7), SITE(35880)))); }) + 60.0) / m3_29513)); }) / num(G16_29512))) - 1.0)));
for (bool t57139 = false;; t57139 = true) { if (t57139) { i_29514 = box(i_29514->v); (i_29514->v = Value((num(i_29514->v) + 1.0)));
 } if (!({ Value t57148 = i_29514->v; less(t57148, Value(std::ceil((num(({ Value t57147 = get(K_29485, NM(77), SITE(35881)); add(t57147, Value((({ Value t57146 = add(get(K_29485, NM(300), SITE(35882)), Value(60.0)); (num(t57146) - num(({ const Value t57144 = K_29485; ({ const Value t57145[] = {get(K_29485, NM(77), SITE(35883)), z_29510}; invoke(t57144, NM(296), SITE(35884), t57145, uint32_t(2)); }); }))); }) / m3_29513))); })) / num(G16_29512)))), 2); })) break;
{
Value r_29515 = Value(function(w3424, "r", 1, {sd_29491, z_29510, Value(reinterpret_cast<uint64_t>(i_29514), 0)}, 2)); double X_29516 = (num(({ Value t57149 = i_29514->v; add(t57149, Value((0.16 * num(f3424(Value(20.0), sd_29491, z_29510, i_29514))))); })) * num(G16_29512)); Value on13_29517 = ({ const Value t57150 = world_29490; ({ const Value t57151[] = {Value(X_29516), Value(function(w3425, "", 1, {key7_29487}, 2))}; invoke(t57150, NM(302), SITE(35885), t57151, uint32_t(2)); }); });
if (((less(on13_29517, Value(0.1), 0) || less(f3424(Value(0.0), sd_29491, z_29510, i_29514), Value(0.93), 1)) || (less(({ const Value t57152 = world_29490; ({ const Value t57153[] = {Value(X_29516), Value(function(w3426, "", 1, {}, 2))}; invoke(t57152, NM(302), SITE(35886), t57153, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t57154 = get(K_29485, NM(78), SITE(35887)); ({ const Value t57155[] = {Value((X_29516 + 8.0)), z_29510}; invoke(t57154, NM(53), SITE(35888), t57155, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_29510, Value(260.0)) && (equal(get(get(({ const Value t57156 = world_29490; ({ const Value t57157[] = {Value(X_29516)}; invoke(t57156, NM(87), SITE(35889), t57157, uint32_t(1)); }); }), NM(90), SITE(35890)), NM(91), SITE(35891)), TX(2207)) || equal(get(get(({ const Value t57158 = world_29490; ({ const Value t57159[] = {Value(X_29516)}; invoke(t57158, NM(87), SITE(35892), t57159, uint32_t(1)); }); }), NM(90), SITE(35893)), NM(91), SITE(35894)), TX(1911))))) {
continue;
}
double cl_29518 = (equal(key7_29487, TX(2206)) ? (0.34 + (0.8 * num(({ const Value t57160[] = {({ const Value t57161[] = {sd_29491, add(Value(4390.0), z_29510), Value((X_29516 / 520.0))}; call(G.noise_225, undefined, t57161, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_223, undefined, t57160, uint32_t(3)); })))) : 1.0); Value ch2_29519 = ({ const Value t57162 = world_29490; ({ const Value t57163[] = {Value(X_29516)}; invoke(t57162, NM(87), SITE(35895), t57163, uint32_t(1)); }); }); Value lk_29520 = get(get(ch2_29519, NM(90), SITE(35896)), NM(91), SITE(35897)); double mid5_29521 = (num(({ Value t57164 = get(ch2_29519, NM(98), SITE(35898)); add(t57164, get(ch2_29519, NM(75), SITE(35899))); })) / 2.0); double gap3_29522 = (truthy(get(get(ch2_29519, NM(90), SITE(35900)), NM(1639), SITE(35901))) ? (22.0 + (num(z_29510) * 0.13)) : 0.0);
if (truthy(({ const Value t57166 = ({ const double t57165 = gap3_29522; !truthy(t57165) ? Value(t57165) : Value((std::fabs(((X_29516 + (num(G16_29512) / 2.0)) - mid5_29521)) < gap3_29522)); }); !truthy(t57166) ? t57166 : Value(less(z_29510, Value(1000.0), 0)); }))) {
continue;
}
double big3_29523 = (((equal(lk_29520, TX(2208)) || equal(lk_29520, TX(2209))) || equal(lk_29520, TX(1906))) ? 0.5 : ((equal(lk_29520, TX(1911)) || equal(lk_29520, TX(2207))) ? 1.0 : 1.15)); double tall2_29524 = Jpow(num(f3424(Value(1.0), sd_29491, z_29510, i_29514)), 2.0); double h4_29525 = ({ double t57167 = Jmax(9.0, ((((less(z_29510, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3424(Value(2.0), sd_29491, z_29510, i_29514)))) + (100.0 * tall2_29524)) : (less(z_29510, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3424(Value(2.0), sd_29491, z_29510, i_29514)))) + (170.0 * tall2_29524)) : ((50.0 + (70.0 * num(f3424(Value(2.0), sd_29491, z_29510, i_29514)))) + (190.0 * tall2_29524)))) * big3_29523) * cl_29518) * Jmin(1.25, num(on13_29517)))); (t57167 * (equal(lk_29520, TX(1906)) ? 0.5 : 1.0)); }); double w_29526 = ({ double t57168 = (num(G16_29512) * 0.96); Jmin(t57168, ((h4_29525 > 90.0) ? (26.0 + (16.0 * num(f3424(Value(3.0), sd_29491, z_29510, i_29514)))) : (15.0 + (22.0 * num(f3424(Value(3.0), sd_29491, z_29510, i_29514)))))); }); Value x_29527 = ({ const Value t57169 = K_29485; ({ const Value t57170[] = {Value(X_29516), z_29510}; invoke(t57169, NM(296), SITE(35902), t57170, uint32_t(2)); }); }); double W8_29528 = (w_29526 * m3_29513); double H6_29529 = (h4_29525 * m3_29513);
if ((less(x_29527, add(get(K_29485, NM(300), SITE(35903)), Value(60.0)), 1) || ({ Value t57171 = add(x_29527, Value(W8_29528)); less(t57171, Value((num(get(get(K_29485, NM(82), SITE(35904)), NM(7), SITE(35905))) - 60.0)), 0); }))) {
continue;
}
Value y_29530 = add(({ const Value t57172 = K_29485; ({ const Value t57173[] = {({ const Value t57174 = get(K_29485, NM(78), SITE(35906)); ({ const Value t57175[] = {({ const Value t57176[] = {Value((X_29516 + (w_29526 / 2.0))), Value(({ Value t57180 = get(K_29485, NM(77), SITE(35907)); (num(t57180) - (({ Value t57179 = ({ const Value t57177 = K_29485; ({ const Value t57178[] = {get(K_29485, NM(77), SITE(35908)), z_29510}; invoke(t57177, NM(296), SITE(35909), t57178, uint32_t(2)); }); }); (num(t57179) - num(get(get(K_29485, NM(82), SITE(35910)), NM(7), SITE(35911)))); }) / m3_29513)); })), ({ Value t57184 = get(K_29485, NM(77), SITE(35912)); add(t57184, Value((({ Value t57183 = get(K_29485, NM(300), SITE(35913)); (num(t57183) - num(({ const Value t57181 = K_29485; ({ const Value t57182[] = {get(K_29485, NM(77), SITE(35914)), z_29510}; invoke(t57181, NM(296), SITE(35915), t57182, uint32_t(2)); }); }))); }) / m3_29513))); })}; call(G.clamp4_220, undefined, t57176, uint32_t(3)); }), z_29510}; invoke(t57174, NM(53), SITE(35916), t57175, uint32_t(2)); }); }), z_29510}; invoke(t57172, NM(297), SITE(35917), t57173, uint32_t(2)); }); }), Value(3.0)); double t_29531 = (num(y_29530) - H6_29529); bool glass3_29532 = ((h4_29525 > 70.0) ? less(f3424(Value(4.0), sd_29491, z_29510, i_29514), Value(0.72), 0) : less(f3424(Value(4.0), sd_29491, z_29510, i_29514), Value(0.16), 0)); double u_29533 = double(i32((num(f3424(Value(5.0), sd_29491, z_29510, i_29514)) * 7.0)) | i32(0.0)); Value kind3_29534 = (glass3_29532 ? TX(2210) : (less(f3424(Value(6.0), sd_29491, z_29510, i_29514), Value(0.4), 0) ? TX(2211) : (less(f3424(Value(6.0), sd_29491, z_29510, i_29514), Value(0.7), 0) ? TX(2212) : TX(2213)))); double cw_29535 = ((glass3_29532 ? 3.0 : (equal(kind3_29534, TX(2213)) ? 6.4 : 3.2)) * m3_29513); double cr_29536 = ((glass3_29532 ? 4.0 : 3.2) * m3_29513);
double D9_29537 = (less(z_29510, Value(600.0), 0) ? Jmin(w_29526, 20.0) : 0.0); Value lx2_29538 = ({ const Value t57185 = K_29485; ({ const Value t57186[] = {Value(X_29516), add(z_29510, Value(D9_29537))}; invoke(t57185, NM(296), SITE(35918), t57186, uint32_t(2)); }); }); Value rx_29539 = ({ const Value t57187 = K_29485; ({ const Value t57188[] = {Value((X_29516 + w_29526)), add(z_29510, Value(D9_29537))}; invoke(t57187, NM(296), SITE(35919), t57188, uint32_t(2)); }); }); Value twin_29540 = (truthy(({ const Value t57192 = ({ const bool t57191 = equal(z_29510, Value(900.0)); !t57191 ? Value(t57191) : twins_29489; }); !truthy(t57192) ? t57192 : Value(!truthy(get(K_29485, NM(388), SITE(35921)))); })) ? ({ const Value t57189 = twins_29489; ({ const Value t57190[] = {Value(function(w3427, "", 1, {Value(reinterpret_cast<uint64_t>(i_29514), 0), Value(W8_29528)}, 2))}; invoke(t57189, NM(355), SITE(35920), t57190, uint32_t(1)); }); }) : null); double low9_29541 = ({ Value t57194 = f3423((Jmin(num(x_29527), num(lx2_29538)) - 1.0), (Jmax(num(add(x_29527, Value(W8_29528))), num(rx_29539)) + 1.0), K_29485, L0_29492, nb_29493, hide_29494); Jmin(num(t57194), num((truthy(twin_29540) ? ({ const Value t57193[] = {twin_29540, Value(m3_29513)}; call(G.roofOf_3036, undefined, t57193, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t57196 = (low9_29541 <= (t_29531 - (18.0 * m3_29513))); t57196 ? Value(t57196) : ({ const Value t57195 = twin_29540; !truthy(t57195) ? t57195 : Value((low9_29541 <= t_29531)); }); }))) {
continue;
}
Value form2_29542 = ((h4_29525 > 80.0) ? f3424(Value(7.0), sd_29491, z_29510, i_29514) : Value(1.0));
(void)({ const Value t57197 = l_29511; ({ const Value t57198[] = {made(SHAPE(525), {r_29515, i_29514->v, Value(X_29516), lk_29520, Value(w_29526), Value(h4_29525), x_29527, Value(W8_29528), Value(H6_29529), y_29530, Value(t_29531), Value(glass3_29532), Value(u_29533), kind3_29534, Value(cw_29535), Value(cr_29536), form2_29542, Value(Jmin(num(y_29530), (low9_29541 + 1.0)))})}; invoke(t57197, NM(2), SITE(35922), t57198, uint32_t(1)); }); });
}
} }
for (Walk t57199(l_29511); t57199.next();) { Value q2_29547 = t57199.now();
(void)({ Value t57202 = get(q2_29547, NM(7), SITE(35923)); Value t57203 = ({ Value t57200 = get(q2_29547, NM(7), SITE(35924)); add(t57200, get(q2_29547, NM(770), SITE(35925))); }); f3422(t57202, t57203, ({ const Value t57201[] = {q2_29547, Value(m3_29513)}; call(G.roofOf_3036, undefined, t57201, uint32_t(2)); }), L0_29492, nb_29493, hide_29494); });
}
}
}
return made(SHAPE(526), {out10_29495, hide_29494});
}
// function 95356
Value w3464(const Call& c) { (void)c;   const Value a2_29832 = c.fn->held_()[0]; const Value w_29833 = c.fn->held_()[1]; const double n3_29845 = num(c.fn->held_()[2]); const double g_29842 = num(c.fn->held_()[3]); const double top2_29843 = num(c.fn->held_()[4]);  Value __29854 = c[0]; Value k_29855 = c[1]; 
return listed({listed({({ Value t58061 = add(a2_29832, Value(0.1)); add(t58061, Value(((num(k_29855) * (num(w_29833) - 0.2)) / n3_29845))); }), Value(g_29842)}), listed({({ Value t58062 = add(a2_29832, Value(0.1)); add(t58062, Value(((num(k_29855) * (num(w_29833) - 0.2)) / n3_29845))); }), Value(top2_29843)})});
}
// function 95619
Value w3503(const Call& c) { (void)c;   const double H6_29988 = num(c.fn->held_()[0]); const Value a0_30011 = c.fn->held_()[1]; const Value b0_30012 = c.fn->held_()[2];  Value X_30046 = c[0]; 
return Value((f3493(X_30046, H6_29988, a0_30011, b0_30012) < 4.4));
}
// wx 101969
double f3740(Value s2_31938, Value t_31881, Value K_31885) { 
return ({ double t63272 = Jmod((num(s2_31938) - num(get(t_31881, NM(77), SITE(38838)))), 3600.0); (t63272 + (truthy(get(K_31885, NM(65), SITE(38839))) ? 10000.0 : 1.0)); });
}
// R3 102312
Value f3771(Value p_32266, Value o_32267, Value y_32268, Value at__32254) { 
return ({ const Value t63417[] = {p_32266, o_32267, add(get(p_32266, NM(200), SITE(38920)), y_32268)}; call(at__32254, undefined, t63417, uint32_t(3)); });
}
Value w3771(const Call& c) { (void)c; const Value at__32254 = c.fn->held_()[0]; return Value(f3771(c[0], c[1], c[2], at__32254)); }
// plate5 104752
Value f3844(Value X_32766, Value l_32767, Value o_32768, Value w_32769, Value out10_32651) { 
Value c2_32770 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t64136 = listed({listed({Value((num(X_32766) - 0.12)), Value((num(o_32768) - 0.1))}), listed({add(add(X_32766, l_32767), Value(0.1)), Value((num(o_32768) - 0.08))}), listed({add(add(X_32766, l_32767), Value(0.08)), add(add(o_32768, w_32769), Value(0.1))}), listed({Value((num(X_32766) - 0.1)), add(add(o_32768, w_32769), Value(0.08))})}); f3834(t64136, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_32651); });
(void)f3834(listed({listed({X_32766, o_32768}), listed({add(X_32766, l_32767), add(o_32768, Value(0.05))}), listed({Value((num(add(X_32766, l_32767)) - 0.05)), add(o_32768, w_32769)}), listed({add(X_32766, Value(0.04)), Value((num(add(o_32768, w_32769)) - 0.04))})}), c2_32770, 4.0, undefined, out10_32651);
(void)({ Value t64137 = listed({add(X_32766, Value((num(l_32767) * 0.48))), o_32768}); Value t64138 = listed({add(X_32766, Value((num(l_32767) * 0.5))), add(o_32768, w_32769)}); f3835(t64137, t64138, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_32651); });
(void)({ Value t64139 = listed({add(X_32766, Value((num(l_32767) * 0.5))), add(o_32768, Value((num(w_32769) * 0.4)))}); Value t64140 = listed({add(X_32766, Value((num(l_32767) * 0.8))), add(o_32768, Value((num(w_32769) * 0.62)))}); f3835(t64139, t64140, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32651); });
(void)({ Value t64141 = listed({add(X_32766, Value((num(l_32767) * 0.8))), add(o_32768, Value((num(w_32769) * 0.62)))}); Value t64142 = listed({add(X_32766, l_32767), add(o_32768, Value((num(w_32769) * 0.55)))}); f3835(t64141, t64142, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32651); });
(void)({ Value t64143 = listed({listed({add(X_32766, Value((num(l_32767) * 0.1))), add(o_32768, Value((num(w_32769) * 0.2)))}), listed({add(X_32766, Value((num(l_32767) * 0.34))), add(o_32768, Value((num(w_32769) * 0.16)))}), listed({add(X_32766, Value((num(l_32767) * 0.3))), add(o_32768, Value((num(w_32769) * 0.6)))}), listed({add(X_32766, Value((num(l_32767) * 0.14))), add(o_32768, Value((num(w_32769) * 0.5)))})}); f3834(t64143, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_32651); });
return undefined;
}
// function 107106
Value w3928(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0];  Value s2_33433 = c[0]; 
return Value((((({ Value t65372 = ({ const Value t65371[] = {get(q2_33421, NM(222), SITE(40040)), get(q2_33421, NM(223), SITE(40041)), Value((num(get(s2_33433, NM(222), SITE(40042))) - 0.3)), add(get(s2_33433, NM(223), SITE(40043)), Value(0.3))}; call(G.cross3_3410, undefined, t65371, uint32_t(4)); }); less(t65372, Value((0.55 * num(get(q2_33421, NM(4), SITE(40044))))), 1); }) && ({ Value t65373 = get(q2_33421, NM(224), SITE(40045)); less(t65373, add((truthy(get(s2_33433, NM(249), SITE(40049))) ? get(get(s2_33433, NM(249), SITE(40046)), NM(225), SITE(40047)) : get(s2_33433, NM(225), SITE(40048))), Value(0.45)), 0); })) && ({ Value t65374 = get(q2_33421, NM(224), SITE(40050)); less(t65374, Value((num(get(s2_33433, NM(224), SITE(40051))) - 0.3)), 1); })) && !truthy(get(s2_33433, NM(573), SITE(40052)))));
}
// function 107520
Value w3957(const Call& c) { (void)c;     Value q2_33574 = c[0]; 
return element(q2_33574, 0.0);
}
// top2 107815
Value f4031(Value s2_33977) { 
return (truthy(get(s2_33977, NM(249), SITE(40901))) ? get(get(s2_33977, NM(249), SITE(40894)), NM(225), SITE(40895)) : (truthy(get(s2_33977, NM(1169), SITE(40900))) ? Value(({ Value t66317 = get(s2_33977, NM(225), SITE(40896)); Jmax(num(t66317), num(get(get(s2_33977, NM(1169), SITE(40897)), NM(225), SITE(40898)))); })) : get(s2_33977, NM(225), SITE(40899))));
}
// function 107816
Value w4034(const Call& c) { (void)c;     Value s2_33981 = c[0]; 
return made(SHAPE(598), {s2_33981, listed({Value(({ Value t66328 = get(s2_33981, NM(222), SITE(40903)); Jmin(num(t66328), num(({ const Value t66327 = ({ Value t66325; t66325 = ({ const Value t66326 = get(s2_33981, NM(249), SITE(40904)); if (t66326.none()) goto L66324; get(t66326, NM(222), SITE(40905)); }); L66324: t66325; }); !t66327.none() ? t66327 : Value(1000000000.0); }))); })), get(s2_33981, NM(224), SITE(40906)), Value(({ Value t66333 = get(s2_33981, NM(223), SITE(40907)); Jmax(num(t66333), num(({ const Value t66332 = ({ Value t66330; t66330 = ({ const Value t66331 = get(s2_33981, NM(249), SITE(40908)); if (t66331.none()) goto L66329; get(t66331, NM(223), SITE(40909)); }); L66329: t66330; }); !t66332.none() ? t66332 : Value((-1000000000.0)); }))); })), f4031(s2_33981)}), Value((!equal(get(f4030(s2_33981), NM(1713), SITE(40910)), TX(2414)) && !equal(get(f4030(s2_33981), NM(1713), SITE(40911)), TX(2111))))});
}
// mould 108059
Value f4063(Value i_34149, Value what_34150, Value ground5_34151) { Globals& G = *now_; 
Value c2_34152 = get(i_34149, NM(1728), SITE(41098)); Value H6_34153 = (truthy(ground5_34151) ? ({ Obj* t66545 = object(2); copyInto(t66545, ({ const Value t66546[] = {what_34150}; call(G.hintOf_3439, undefined, t66546, uint32_t(1)); })); t66545->put(NM(364), ground5_34151); Value{t66545}; }) : ({ const Value t66547[] = {what_34150}; call(G.hintOf_3439, undefined, t66547, uint32_t(1)); }));
if (truthy(get(H6_34153, NM(637), SITE(41099)))) {
return null;
}
if (!truthy(get(i_34149, NM(381), SITE(41100)))) {
{
Value f3_34154 = ({ const Value t66551 = get(c2_34152, NM(381), SITE(41101)); truthy(t66551) ? t66551 : ({ const Value t66549 = ({ const Value t66548[] = {what_34150, ground5_34151}; call(G.read3_3438, undefined, t66548, uint32_t(2)); }); ({ const Value t66550[] = {c2_34152}; call(t66549, undefined, t66550, uint32_t(1)); }); }); });
if (!truthy(f3_34154)) {
return null;
}
(void)({ const Value t66553 = ({ const Value t66552 = get(i_34149, NM(422), SITE(41102)); !t66552.none() ? t66552 : Value(9.0); }); set(f3_34154, NM(422), t66553, SITE(41103)); t66553; });
(void)({ const Value t66554 = f3_34154; set(i_34149, NM(381), t66554, SITE(41104)); t66554; });
if (truthy(get(c2_34152, NM(381), SITE(41105)))) {
(void)({ const Value t66555[] = {f3_34154, c2_34152}; call(G.recolour_3437, undefined, t66555, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t66556[] = {get(i_34149, NM(381), SITE(41106)), c2_34152}; call(G.recolour_3437, undefined, t66556, uint32_t(2)); });
if (({ Value t66557 = get(i_34149, NM(422), SITE(41107)); less(t66557, get(get(i_34149, NM(381), SITE(41108)), NM(422), SITE(41109)), 1); })) {
{
(void)({ Value t66561 = get(i_34149, NM(381), SITE(41112)); ({ const Value t66560 = ({ Value t66558 = get(c2_34152, NM(1166), SITE(41110)); Value t66559 = get(i_34149, NM(381), SITE(41111)); f4050(t66558, c2_34152, t66559, G.sheet4_3435, H6_34153); }); set(t66561, NM(1407), t66560, SITE(41113)); t66560; }); });
(void)({ Value t66563 = get(i_34149, NM(381), SITE(41115)); ({ const Value t66562 = get(i_34149, NM(422), SITE(41114)); set(t66563, NM(422), t66562, SITE(41116)); t66562; }); });
}
}
}
}
return get(i_34149, NM(381), SITE(41117));
}
// at14 108443
double f4118(Value p2_34498, double X_34488, double W8_34490) { Globals& G = *now_; 
double e_34499 = (1.0 / 1.24); double v_34500 = (less(p2_34498, Value(0.0), 2) ? (e_34499 * (1.0 - std::sqrt(num(({ const Value t67054[] = {Value(((-num(p2_34498)) / 12.0))}; call(G.clamp12_3441, undefined, t67054, uint32_t(1)); }))))) : (e_34499 + ((1.0 - e_34499) * num(({ const Value t67055[] = {Value(std::sqrt((num(p2_34498) / 1.2)))}; call(G.clamp12_3441, undefined, t67055, uint32_t(1)); })))));
return ((X_34488 - W8_34490) + (v_34500 * W8_34490));
}
// box10 109263
Value f4152(double a2_34721, double b_34722, double d_34723, double f3_34724, Value col_34725, Value tone3_34689, Value c2_34684, Value x_34685, double e_34719, Value y_34686, Value m3_34687, Value line8_34690) { 
(void)({ const Value t67602 = ({ const Value t67601[] = {col_34725}; call(tone3_34689, undefined, t67601, uint32_t(1)); }); set(c2_34684, NM(25), t67602, SITE(41933)); t67602; });
(void)({ const Value t67603 = c2_34684; invoke(t67603, NM(159), SITE(41934), nullptr, uint32_t(0)); });
(void)({ const Value t67604 = c2_34684; ({ const Value t67605[] = {add(x_34685, Value((a2_34721 * e_34719))), Value((num(y_34686) - (d_34723 * num(m3_34687))))}; invoke(t67604, NM(166), SITE(41935), t67605, uint32_t(2)); }); });
(void)({ const Value t67606 = c2_34684; ({ const Value t67607[] = {add(x_34685, Value((b_34722 * e_34719))), Value((num(y_34686) - (d_34723 * num(m3_34687))))}; invoke(t67606, NM(165), SITE(41936), t67607, uint32_t(2)); }); });
(void)({ const Value t67608 = c2_34684; ({ const Value t67609[] = {add(x_34685, Value((b_34722 * e_34719))), Value((num(y_34686) - (f3_34724 * num(m3_34687))))}; invoke(t67608, NM(165), SITE(41937), t67609, uint32_t(2)); }); });
(void)({ const Value t67610 = c2_34684; ({ const Value t67611[] = {add(x_34685, Value((a2_34721 * e_34719))), Value((num(y_34686) - (f3_34724 * num(m3_34687))))}; invoke(t67610, NM(165), SITE(41938), t67611, uint32_t(2)); }); });
(void)({ const Value t67612 = c2_34684; invoke(t67612, NM(164), SITE(41939), nullptr, uint32_t(0)); });
(void)({ const Value t67613 = c2_34684; invoke(t67613, NM(161), SITE(41940), nullptr, uint32_t(0)); });
(void)({ const Value t67614 = line8_34690; set(c2_34684, NM(158), t67614, SITE(41941)); t67614; });
(void)({ const double t67615 = 0.8; set(c2_34684, NM(162), Value(t67615), SITE(41942)); t67615; });
(void)({ const Value t67616 = c2_34684; invoke(t67616, NM(163), SITE(41943), nullptr, uint32_t(0)); });
return undefined;
}
// arena 109375
Value f4167(Value sc_34753, Value L3_34754, Value out10_34755) { Globals& G = *now_; 
Value m3_34756 = get(get(sc_34753, NM(4), SITE(41968)), NM(92), SITE(41969)); Value S03_34757 = get(m3_34756, NM(77), SITE(41970)); double a2_34758 = (num(get(out10_34755, NM(77), SITE(41971))) - num(S03_34757)); Value b_34759 = add(Value(a2_34758), get(out10_34755, NM(58), SITE(41972))); Value cache2_34760 = construct(global(NM(396), SITE(41973)), nullptr, uint32_t(0));


Value E2_34769 = get(m3_34756, NM(75), SITE(41974)); Value F6_34770 = get(m3_34756, NM(1703), SITE(41975)); Value S37_34771 = ({ const Value t67655[] = {get(sc_34753, NM(4), SITE(41976))}; call(G.siteOf_3328, undefined, t67655, uint32_t(1)); }); bool home2_34772 = equal(S37_34771, get(G.SITES_3319, NM(447), SITE(41977)));
(void)({ const Value t67657 = out10_34755; Value t67656 = get(t67657, NM(258), SITE(41978)); if (!truthy(t67656)) { t67656 = Value(array()); set(t67657, NM(258), t67656, SITE(41979)); } t67656; });
{ double X_34908 = a2_34758;
for (; less(Value(X_34908), b_34759, 0); (void)(X_34908 = (X_34908 + 10.0))) {
{
if ((less(Value((X_34908 + 5.0)), E2_34769, 1) || ({ double t67659 = (X_34908 + 5.0); (t67659 < (-G.BACK2_3506)); }))) {
{
if (truthy(get(S37_34771, NM(249), SITE(41980)))) {
{
if ((({ double t67660 = X_34908; less(Value(t67660), add(E2_34769, Value(20.0)), 0); }) && ({ double t67661 = X_34908; (t67661 > ((-G.BACK2_3506) - 30.0)); }))) {
(void)({ double t67662 = X_34908; double t67663 = (X_34908 + 10.0); double t67664 = (G.EL2_3501 - 0.01); double t67665 = (G.ER2_3502 + 0.01); f4191(Value(t67662), Value(t67663), t67664, Value(t67665), Value((-0.01)), get(S37_34771, NM(291), SITE(41981)), 0.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
continue;
}
}
(void)({ double t67673 = X_34908; double t67674 = (X_34908 + 10.0); double t67675 = (G.EL2_3501 - 0.01); double t67676 = (G.ER2_3502 + 0.01); double t67677 = ((less(Value((X_34908 + 5.0)), E2_34769, 1) && ({ double t67666 = X_34908; less(Value(t67666), add(E2_34769, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4191(Value(t67673), Value(t67674), t67675, Value(t67676), Value(t67677), f4189(((less(Value((X_34908 + 5.0)), E2_34769, 1) && ({ double t67672 = X_34908; less(Value(t67672), add(E2_34769, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t67667 = sc_34753; ({ const Value t67668[] = {get(({ Value t67671 = get(get(sc_34753, NM(78), SITE(41982)), NM(372), SITE(41983)); element(t67671, element(({ const Value t67669 = get(sc_34753, NM(4), SITE(41984)); ({ const Value t67670[] = {add(S03_34757, Value(X_34908))}; invoke(t67669, NM(400), SITE(41985), t67670, uint32_t(1)); }); }), 0.0)); }), NM(364), SITE(41986))}; invoke(t67667, NM(939), SITE(41987), t67668, uint32_t(1)); }); })), sc_34753), 0.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
if ((({ double t67678 = (X_34908 + 5.0); less(Value(t67678), add(E2_34769, Value(30.0)), 1); }) || ({ double t67679 = (X_34908 + 5.0); (t67679 < (-G.BACK2_3506)); }))) {
continue;
}
}
}
if (home2_34772) {
for (Walk t67680(listed({Value((-1.0)), Value(1.0)})); t67680.next();) { Value s2_34909 = t67680.now();
{
double o_34910 = (less(s2_34909, Value(0.0), 0) ? (G.EL2_3501 - 0.15) : (G.ER2_3502 + 0.15)); double i_34911 = std::floor((X_34908 / 10.0)); Value p_34912 = ({ const Value t67681[] = {Value(77.0), Value(i_34911), add(s2_34909, Value(2.0))}; call(G.hash_224, undefined, t67681, uint32_t(3)); }); Value paint4_34913 = (((X_34908 < 140.0) || (std::fabs((X_34908 - num(F6_34770))) < 90.0)) ? Value(double(i32(i_34911) & i32(1.0))) : Value((Jmod(i_34911, 5.0) == 0.0))); Value c2_34914 = (truthy(paint4_34913) ? ({ Value t67682 = G.PANEL4_3524; element(t67682, double(i32((num(p_34912) * 5.0)) | i32(0.0))); }) : G.CONC3_3517);
(void)({ double t67683 = X_34908; double t67684 = (X_34908 + 10.0); f4190(Value(t67683), Value(t67684), o_34910, Value(o_34910), 0.0, Value(0.16), f4187(G.CONC3_3517, 0.55), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67685 = X_34908; double t67686 = (X_34908 + 10.0); f4190(Value(t67685), Value(t67686), o_34910, Value(o_34910), 0.16, Value(0.92), f4187(c2_34914, 0.92), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67687 = X_34908; double t67688 = (X_34908 + 10.0); double t67689 = (o_34910 + (num(s2_34909) * 0.32)); f4191(Value(t67687), Value(t67688), o_34910, Value(t67689), Value(0.92), f4189(f4187(G.CONC3_3517, 1.12), sc_34753), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67690 = X_34908; double t67691 = (X_34908 + 10.0); double t67692 = (o_34910 + (num(s2_34909) * 0.32)); double t67693 = (o_34910 + (num(s2_34909) * 0.32)); f4190(Value(t67690), Value(t67691), t67692, Value(t67693), 0.0, Value(0.92), f4187(G.CONC3_3517, 0.6), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67694 = X_34908; double t67695 = (X_34908 + 10.0); double t67696 = (o_34910 + (num(s2_34909) * 0.32)); double t67697 = (o_34910 + (num(s2_34909) * (G.OFF_3515 + 9.0))); f4191(Value(t67694), Value(t67695), t67696, Value(t67697), Value(0.0), f4189(G.TAR_3520, sc_34753), 0.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
}
} }
Value seats2_34773 = Value(array());
(void)f4168(S37_34771, E2_34769, a2_34758, b_34759, L3_34754, F6_34770, home2_34772, m3_34756, sc_34753, S03_34757, seats2_34773, out10_34755, cache2_34760);

if (home2_34772) {
{ Box* n3_34917 = box(Value(std::ceil(((a2_34758 - 4.0) / G.G12_3509))));
for (bool t67698 = false;; t67698 = true) { if (t67698) { n3_34917 = box(n3_34917->v); (n3_34917->v = Value((num(n3_34917->v) + 1.0)));
 } if (!less(Value((({ Value t67699 = n3_34917->v; (num(t67699) * G.G12_3509); }) + 4.0)), b_34759, 0)) break;
for (Walk t67700(listed({Value((-1.0)), Value(1.0)})); t67700.next();) { Value s2_34918 = t67700.now();
{
double X_34919 = (({ Value t67701 = n3_34917->v; (num(t67701) * G.G12_3509); }) + 4.0);
if (((X_34919 < (-40.0)) || less(Value(X_34919), add(F6_34770, Value(70.0)), 1))) {
continue;
}
double o0_34920 = ({ double t67702 = (less(s2_34918, Value(0.0), 0) ? G.EL2_3501 : G.ER2_3502); (t67702 + (num(s2_34918) * G.OFF_3515)); }); double kind3_34921 = f4193(num(n3_34917->v), s2_34918); double X12_34922 = (X_34919 + G.W3_3510);
if (!truthy(kind3_34921)) {
continue;
}
{ double r_34926 = 0.0;
for (; ({ double t67704 = r_34926; (t67704 < G.ROWS7_3511); }); (r_34926 = (r_34926 + 1.0))) {
{
double o_34927 = (o0_34920 + ({ double t67705 = (num(s2_34918) * r_34926); (t67705 * G.DEEP2_3513); })); double y_34928 = ({ double t67707 = G.LOW8_3514; (t67707 + ({ double t67706 = r_34926; (t67706 * G.RISE4_3512); })); });
(void)({ double t67709 = (truthy(r_34926) ? (y_34928 - G.RISE4_3512) : 0.0); f4190(Value(X_34919), Value(X12_34922), o_34927, Value(o_34927), t67709, Value(y_34928), ({ Value t67708 = G.SEAT4_3519; f4187(t67708, (truthy(r_34926) ? 0.78 : 0.62)); }), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67710 = (o_34927 + (num(s2_34918) * G.DEEP2_3513)); f4191(Value(X_34919), Value(X12_34922), o_34927, Value(t67710), Value(y_34928), f4189(f4187(G.SEAT4_3519, 1.06), sc_34753), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67711 = (o_34927 + (num(s2_34918) * G.DEEP2_3513)); f4190(Value(X_34919), Value(X_34919), o_34927, Value(t67711), 0.0, Value(y_34928), f4187(G.CONC3_3517, 0.7), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
double oB_34923 = (o0_34920 + ({ double t67712 = (num(s2_34918) * G.ROWS7_3511); (t67712 * G.DEEP2_3513); })); double top2_34924 = ({ double t67714 = G.LOW8_3514; (t67714 + ({ double t67713 = (G.ROWS7_3511 - 1.0); (t67713 * G.RISE4_3512); })); });
(void)({ double t67715 = (oB_34923 + (num(s2_34918) * 0.12)); f4190(Value(X_34919), Value(X_34919), oB_34923, Value(t67715), 0.0, Value((top2_34924 + 1.1)), f4187(G.CONC3_3517, 0.6), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)f4190(Value(X_34919), Value(X12_34922), oB_34923, Value(oB_34923), top2_34924, Value((top2_34924 + 1.1)), f4187(({ Value t67717 = G.PANEL4_3524; element(t67717, double(i32((num(({ const Value t67716[] = {Value(8.0), n3_34917->v, add(s2_34918, Value(2.0))}; call(G.hash_224, undefined, t67716, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)({ double t67718 = (o0_34920 - (num(s2_34918) * 0.1)); double t67719 = (o0_34920 - (num(s2_34918) * 0.1)); double t67720 = (G.LOW8_3514 + 0.5); double t67721 = (G.LOW8_3514 + 0.56); f4190(Value(X_34919), Value(X12_34922), t67718, Value(t67719), t67720, Value(t67721), G.STEEL6_3518, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double q2_34929 = 0.0;
for (; (q2_34929 <= 5.0); (q2_34929 = (q2_34929 + 1.0))) {
(void)({ double t67725 = (X_34919 + (({ double t67723 = q2_34929; (t67723 * G.W3_3510); }) / 5.0)); double t67726 = ((X_34919 + (({ double t67724 = q2_34929; (t67724 * G.W3_3510); }) / 5.0)) + 0.07); double t67727 = (o0_34920 - (num(s2_34918) * 0.1)); double t67728 = (o0_34920 - (num(s2_34918) * 0.1)); double t67729 = (G.LOW8_3514 + 0.5); f4190(Value(t67725), Value(t67726), t67727, Value(t67728), 0.0, Value(t67729), G.STEEL6_3518, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
} }
if ((kind3_34921 == 2.0)) {
{
double y_34930 = (top2_34924 + 3.3);
for (Walk t67730(listed({Value(0.0), Value(0.5), Value(1.0)})); t67730.next();) { Value q2_34932 = t67730.now();
(void)({ double t67731 = (X_34919 + (num(q2_34932) * (G.W3_3510 - 0.3))); double t67732 = ((X_34919 + (num(q2_34932) * (G.W3_3510 - 0.3))) + 0.3); double t67733 = (oB_34923 - (num(s2_34918) * 0.3)); f4192(t67731, Value(t67732), t67733, Value(oB_34923), top2_34924, y_34930, f4187(G.STEEL6_3518, 0.8), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
double e_34931 = (o0_34920 + (num(s2_34918) * 0.4));
(void)({ double t67734 = (oB_34923 + (num(s2_34918) * 0.4)); f4191(Value((X_34919 - 0.4)), Value((X12_34922 + 0.4)), e_34931, Value(t67734), Value(y_34930), f4187(G.STEEL6_3518, 0.55), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t67735 = L3_34754; ({ const Value t67736[] = {f4186(Value((X_34919 - 0.4)), Value(e_34931), Value(y_34930), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(Value((X_34919 - 0.4)), Value((oB_34923 + (num(s2_34918) * 0.4))), Value(y_34930), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(Value((X_34919 - 0.4)), Value((oB_34923 + (num(s2_34918) * 0.4))), Value((y_34930 + 0.3)), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(Value((X_34919 - 0.4)), Value(e_34931), Value((y_34930 + 0.55)), out10_34755, cache2_34760, sc_34753, S03_34757), G.WHITE27_3523}; invoke(t67735, NM(1625), SITE(41988), t67736, uint32_t(5)); }); });
(void)f4190(Value((X_34919 - 0.4)), Value((X12_34922 + 0.4)), e_34931, Value(e_34931), y_34930, Value((y_34930 + 0.55)), f4187(({ Value t67738 = G.PANEL4_3524; element(t67738, double(i32((num(({ const Value t67737[] = {Value(8.0), n3_34917->v, add(s2_34918, Value(2.0))}; call(G.hash_224, undefined, t67737, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
}
}
double full_34925 = (0.93 - (0.5 * Jpow(num(({ const Value t67739[] = {Value((std::fabs((X_34919 - (num(F6_34770) * 0.15))) / Jmax(250.0, num(F6_34770))))}; call(G.clamp4_220, undefined, t67739, uint32_t(1)); })), 1.5)));
{ Box* r_34933 = box(Value(0.0));
for (bool t67740 = false;; t67740 = true) { if (t67740) { r_34933 = box(r_34933->v); (r_34933->v = Value((num(r_34933->v) + 1.0)));
 } if (!({ Value t67741 = r_34933->v; less(t67741, Value(G.ROWS7_3511), 0); })) break;
{ Box* i_34934 = box(Value(0.0));
for (bool t67742 = false;; t67742 = true) { if (t67742) { i_34934 = box(i_34934->v); (i_34934->v = Value((num(i_34934->v) + 1.0)));
 } if (!less(i_34934->v, Value(40.0), 0)) break;
{

if (less(f4194(1.0, n3_34917, s2_34918, r_34933, i_34934), Value((full_34925 * 0.86)), 1)) {
continue;
}
Value q2_34936 = ({ double t67748 = ((X_34919 + 0.5) + (({ Value t67744 = ({ Value t67743 = add(i_34934->v, Value(0.25)); add(t67743, Value((0.5 * num(f4194(2.0, n3_34917, s2_34918, r_34933, i_34934))))); }); (num(t67744) * (G.W3_3510 - 1.0)); }) / 40.0)); double t67749 = (o0_34920 + (num(s2_34918) * (({ Value t67745 = r_34933->v; (num(t67745) * G.DEEP2_3513); }) + 0.42))); f4186(Value(t67748), Value(t67749), Value(({ double t67747 = G.LOW8_3514; (t67747 + ({ Value t67746 = r_34933->v; (num(t67746) * G.RISE4_3512); })); })), out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t67750 = seats2_34773; ({ const Value t67751[] = {listed({q2_34936, Value(double(i32(({ Value t67752 = f4194(3.0, n3_34917, s2_34918, r_34933, i_34934); (num(t67752) * G.FANS_3283); })) | i32(0.0))), f4194(4.0, n3_34917, s2_34918, r_34933, i_34934), f4194(5.0, n3_34917, s2_34918, r_34933, i_34934)})}; invoke(t67750, NM(2), SITE(41989), t67751, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_34772) {
{ double n3_34938 = std::ceil(((a2_34758 - 1.5) / G.G12_3509));
for (; less(Value((({ double t67754 = n3_34938; (t67754 * G.G12_3509); }) + 1.5)), b_34759, 0); (n3_34938 = (n3_34938 + 1.0))) {
{
double X_34939 = (({ double t67755 = n3_34938; (t67755 * G.G12_3509); }) + 1.5);
if (((X_34939 < (-40.0)) || less(Value(X_34939), E2_34769, 1))) {
continue;
}
for (Walk t67756(listed({Value((-1.0)), Value(1.0)})); t67756.next();) { Value s2_34940 = t67756.now();
{
double o_34941 = ({ double t67757 = (less(s2_34940, Value(0.0), 0) ? G.EL2_3501 : G.ER2_3502); (t67757 + (num(s2_34940) * 1.5)); });
(void)f4192((X_34939 - 0.11), Value((X_34939 + 0.11)), (o_34941 - 0.11), Value((o_34941 + 0.11)), 0.0, 10.4, G.STEEL6_3518, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)({ double t67758 = (o_34941 - (num(s2_34940) * 0.55)); double t67759 = (o_34941 - (num(s2_34940) * 0.2)); f4192((X_34939 - 0.9), Value((X_34939 + 0.9)), t67758, Value(t67759), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t67760 = get(out10_34755, NM(258), SITE(41990)); ({ const Value t67761[] = {made(SHAPE(591), {f4186(Value(X_34939), Value((o_34941 - (num(s2_34940) * 0.6))), Value(10.4), out10_34755, cache2_34760, sc_34753, S03_34757), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_34938 * 2.0)), s2_34940), f4186(Value(X_34939), Value((o_34941 - (num(s2_34940) * 4.4))), Value(0.05), out10_34755, cache2_34760, sc_34753, S03_34757)})}; invoke(t67760, NM(2), SITE(41991), t67761, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t67762 = f4188(Value(G.TREE2_3508), a2_34758, b_34759); !t67762 ? Value(t67762) : get(S37_34771, NM(552), SITE(41992)); }))) {
{
{
Value K_34944 = ({ const Value t67763[] = {Value(0.0), Value((-1.0)), S37_34771}; construct(G.Kit_3313, t67763, uint32_t(3)); });
(void)({ const double t67764 = 1.0; set(K_34944, NM(1700), Value(t67764), SITE(41993)); t67764; });
(void)({ const Value t67765 = K_34944; ({ const Value t67766[] = {Value((G.TREE2_3508 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t67765, NM(1747), SITE(41994), t67766, uint32_t(4)); }); });
for (Walk t67767(get(K_34944, NM(181), SITE(41995))); t67767.next();) { Value f3_34945 = t67767.now();
(void)({ const Value t67768 = L3_34754; ({ Arr* t67769 = array(3); spread(t67769, ({ const Value t67770 = get(f3_34945, NM(221), SITE(41996)); ({ const Value t67771[] = {Value(function(w4195, "", 1, {out10_34755, cache2_34760, sc_34753, S03_34757}, 2))}; invoke(t67770, NM(16), SITE(41997), t67771, uint32_t(1)); }); })); t67769->push(get(f3_34945, NM(128), SITE(41998))); t67769->push(get(f3_34945, NM(135), SITE(41999))); const Value t67769r = invoke(t67768, NM(1625), SITE(42000), t67769->a, uint32_t(t67769->n)); keep(t67769); t67769r; }); });
}
}
double o_34942 = G.MID2_3507; Value bam_34943 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t67772(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t67772.next();) { const Value t67773 = listOf(t67772.now()); Value e_34947 = element(t67773, 0.0); Value l_34948 = element(t67773, 1.0);
(void)({ const Value t67774 = L3_34754; ({ const Value t67775[] = {({ double t67776 = (G.TREE2_3508 - 0.05); f4186(Value(t67776), Value((num(add(Value(o_34942), e_34947)) - 0.03)), Value(0.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67777 = (G.TREE2_3508 - 0.05); f4186(Value(t67777), add(add(Value(o_34942), e_34947), Value(0.03)), Value(0.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67778 = (G.TREE2_3508 - 0.05); f4186(Value(t67778), add(add(add(Value(o_34942), e_34947), Value(0.03)), l_34948), Value(3.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67779 = (G.TREE2_3508 - 0.05); f4186(Value(t67779), add(Value((num(add(Value(o_34942), e_34947)) - 0.03)), l_34948), Value(3.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), bam_34943, Value(3.0)}; invoke(t67774, NM(1625), SITE(42001), t67775, uint32_t(6)); }); });
}
(void)({ double t67780 = (G.TREE2_3508 - 0.08); double t67781 = (G.TREE2_3508 + 0.02); f4192(t67780, Value(t67781), (o_34942 - 0.3), Value((o_34942 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67782 = (G.TREE2_3508 - 0.085); double t67783 = (G.TREE2_3508 - 0.085); f4190(Value(t67782), Value(t67783), (o_34942 - 0.24), Value((o_34942 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double i_34949 = 0.0;
for (; (i_34949 < 7.0); (i_34949 = (i_34949 + 1.0))) {
for (Walk t67785(listed({Value((-0.145)), Value(0.145)})); t67785.next();) { Value e_34950 = t67785.now();
{
(void)({ double t67787 = (G.TREE2_3508 - 0.1); Value t67788 = add(Value(o_34942), e_34950); Value t67789 = ({ const Value t67786[] = {Value(i_34949)}; call(G.ROW5_3503, undefined, t67786, uint32_t(1)); }); double t67790 = ((i_34949 < 2.0) ? 0.1 : 0.125); f4179(t67787, t67788, t67789, t67790, listed({Value(176.0), Value(172.0), Value(160.0)}), L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67792 = (G.TREE2_3508 - 0.115); Value t67793 = add(Value(o_34942), e_34950); Value t67794 = ({ const Value t67791[] = {Value(i_34949)}; call(G.ROW5_3503, undefined, t67791, uint32_t(1)); }); double t67795 = ((i_34949 < 2.0) ? 0.08 : 0.1); f4179(t67792, t67793, t67794, t67795, ((i_34949 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34949 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34949 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
} }
for (Walk t67796(listed({Value((-1.0)), Value(1.0)})); t67796.next();) { Value e_34951 = t67796.now();
{ double i_34952 = 0.0;
for (; (i_34952 < 3.0); (i_34952 = (i_34952 + 1.0))) {
(void)({ double t67800 = ({ double t67798 = (G.TREE2_3508 - 0.3); (t67798 + (i_34952 * 0.3)); }); double t67801 = ({ double t67799 = (G.TREE2_3508 - 0.02); (t67799 + (i_34952 * 0.3)); }); double t67802 = ((o_34942 + (num(e_34951) * 0.36)) - 0.12); double t67803 = ((o_34942 + (num(e_34951) * 0.36)) + 0.12); f4192(t67800, Value(t67801), t67802, Value(t67803), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
} }
}
}
} else {
if (f4188(Value(G.TREE2_3508), a2_34758, b_34759)) {
{
double o_34953 = G.MID2_3507;
(void)({ double t67804 = (G.TREE2_3508 - 0.06); double t67805 = (G.TREE2_3508 + 0.06); f4192(t67804, Value(t67805), (o_34953 - 0.06), Value((o_34953 + 0.06)), 0.0, 0.8, G.STEEL6_3518, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67806 = (G.TREE2_3508 - 0.35); double t67807 = (G.TREE2_3508 + 0.35); f4192(t67806, Value(t67807), (o_34953 - 0.3), Value((o_34953 + 0.3)), 0.0, 0.12, f4187(G.CONC3_3517, 0.8), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67808 = (G.TREE2_3508 - 0.1); double t67809 = (G.TREE2_3508 + 0.1); f4192(t67808, Value(t67809), (o_34953 - 0.29), Value((o_34953 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double i_34954 = 0.0;
for (; (i_34954 < 7.0); (i_34954 = (i_34954 + 1.0))) {
for (Walk t67811(listed({Value((-0.145)), Value(0.145)})); t67811.next();) { Value e_34955 = t67811.now();
(void)({ double t67813 = (G.TREE2_3508 - 0.115); Value t67814 = add(Value(o_34953), e_34955); Value t67815 = ({ const Value t67812[] = {Value(i_34954)}; call(G.ROW5_3503, undefined, t67812, uint32_t(1)); }); double t67816 = ((i_34954 < 2.0) ? 0.085 : 0.105); f4179(t67813, t67814, t67815, t67816, ((i_34954 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_34954 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_34954 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
}
}
}
if (f4188(Value(0.0), a2_34758, b_34759)) {
for (Walk t67817(G.BOXES3_3500); t67817.next();) { Value o_34956 = t67817.now();
{
double m4_34957 = (G.FIRST3_3445 / 2.0);
(void)({ double t67818 = (num(o_34956) - 0.13); Value t67819 = add(o_34956, Value(0.13)); f4192((m4_34957 - 0.21), Value((m4_34957 + 0.21)), t67818, t67819, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67820 = (num(o_34956) - 0.07); Value t67821 = add(o_34956, Value(0.07)); f4192((m4_34957 - 0.16), Value((m4_34957 + 0.16)), t67820, t67821, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
if (f4188(Value(0.0), a2_34758, b_34759)) {
for (Walk t67822(listed({Value(0.0), Value(G.FIRST3_3445)})); t67822.next();) { Value X_34958 = t67822.now();
for (Walk t67823(G.BOXES3_3500); t67823.next();) { Value o_34959 = t67823.now();
{
(void)({ double t67824 = (num(X_34958) - 0.035); Value t67825 = add(X_34958, Value(0.035)); double t67826 = (num(o_34959) - 0.05); Value t67827 = add(o_34959, Value(0.05)); f4192(t67824, t67825, t67826, t67827, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67828 = (num(X_34958) - 0.036); double t67829 = (num(X_34958) - 0.036); double t67830 = (num(o_34959) - 0.05); Value t67831 = add(o_34959, Value(0.05)); f4190(Value(t67828), Value(t67829), t67830, t67831, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
}
if (truthy(({ const bool t67832 = f4188(F6_34770, a2_34758, b_34759); !t67832 ? Value(t67832) : get(S37_34771, NM(249), SITE(42002)); }))) {
{
double n3_34960 = 22.0; double w_34961 = (({ double t67833 = G.ER2_3502; (t67833 - G.EL2_3501); }) / n3_34960);
{ double i_34962 = 0.0;
for (; (i_34962 < n3_34960); (i_34962 = (i_34962 + 1.0))) {
for (Walk t67835(listed({Value(0.0), Value(1.0)})); t67835.next();) { Value j_34963 = t67835.now();
(void)({ double t67840 = (num(F6_34770) - 0.06); double t67841 = (num(F6_34770) - 0.06); double t67842 = ({ double t67836 = G.EL2_3501; (t67836 + (i_34962 * w_34961)); }); double t67843 = ({ double t67837 = G.EL2_3501; (t67837 + ((i_34962 + 1.0) * w_34961)); }); double t67844 = ({ double t67838 = (num(get(S37_34771, NM(249), SITE(42003))) - 0.32); (t67838 + (num(j_34963) * 0.14)); }); double t67845 = ({ double t67839 = (num(get(S37_34771, NM(249), SITE(42004))) - 0.18); (t67839 + (num(j_34963) * 0.14)); }); f4190(Value(t67840), Value(t67841), t67842, Value(t67843), t67844, Value(t67845), (truthy(double(i32(num(add(Value(i_34962), j_34963))) & i32(1.0))) ? G.WHITE27_3523 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
}
} else {
if (truthy(({ const bool t67846 = f4188(F6_34770, a2_34758, b_34759); !t67846 ? Value(t67846) : get(S37_34771, NM(552), SITE(42005)); }))) {
(void)f4181(L3_34754, F6_34770, out10_34755, cache2_34760, sc_34753, S03_34757);
} else {
if (f4188(F6_34770, a2_34758, b_34759)) {
{
for (Walk t67847(listed({Value((G.EL2_3501 - 0.9)), Value((G.ER2_3502 + 0.9))})); t67847.next();) { Value o_34966 = t67847.now();
(void)({ double t67848 = (num(F6_34770) - 0.3); Value t67849 = add(F6_34770, Value(0.3)); double t67850 = (num(o_34966) - 0.3); Value t67851 = add(o_34966, Value(0.3)); f4192(t67848, t67849, t67850, t67851, 0.0, 7.5, f4187(G.STEEL6_3518, 0.9), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
double n3_34964 = 24.0; double w_34965 = ((({ double t67852 = G.ER2_3502; (t67852 - G.EL2_3501); }) + 2.4) / n3_34964);
{ double i_34967 = 0.0;
for (; (i_34967 < n3_34964); (i_34967 = (i_34967 + 1.0))) {
{ double j_34968 = 0.0;
for (; (j_34968 < 3.0); (j_34968 = (j_34968 + 1.0))) {
(void)({ double t67858 = (num(F6_34770) - 0.31); double t67859 = (num(F6_34770) - 0.31); double t67860 = ({ double t67855 = (G.EL2_3501 - 1.2); (t67855 + (i_34967 * w_34965)); }); double t67861 = ({ double t67856 = (G.EL2_3501 - 1.2); (t67856 + ((i_34967 + 1.0) * w_34965)); }); double t67862 = (5.9 + (j_34968 * w_34965)); double t67863 = (5.9 + ((j_34968 + 1.0) * w_34965)); f4190(Value(t67858), Value(t67859), t67860, Value(t67861), t67862, Value(t67863), (truthy(double(i32(({ double t67857 = i_34967; (t67857 + j_34968); })) & i32(1.0))) ? G.WHITE27_3523 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
} }
} }
(void)({ double t67864 = (num(F6_34770) - 0.31); Value t67865 = add(F6_34770, Value(0.31)); double t67866 = (G.EL2_3501 - 1.2); double t67867 = (G.ER2_3502 + 1.2); f4191(Value(t67864), t67865, t67866, Value(t67867), Value(5.9), G.DARK8_3521, MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double i_34969 = 0.0;
for (; (i_34969 < 4.0); (i_34969 = (i_34969 + 1.0))) {
(void)({ const Value t67869 = get(out10_34755, NM(258), SITE(42006)); ({ const Value t67870[] = {made(SHAPE(591), {({ double t67872 = (num(F6_34770) - 0.5); f4186(Value(t67872), Value(({ double t67871 = (G.EL2_3501 + 1.3); (t67871 + (i_34969 * 2.6)); })), Value(5.8), out10_34755, cache2_34760, sc_34753, S03_34757); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t67874 = (num(F6_34770) - 1.0); f4186(Value(t67874), Value(({ double t67873 = (G.EL2_3501 + 1.3); (t67873 + (i_34969 * 2.6)); })), Value(0.05), out10_34755, cache2_34760, sc_34753, S03_34757); })})}; invoke(t67869, NM(2), SITE(42007), t67870, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats2_34773, SITE(42008)))) {
{
Value B12_34970 = ({ const Value t67875[] = {Value(((num(lengthOf(seats2_34773, SITE(42009))) * 6.0) * 24.0))}; construct(global(NM(1748), SITE(42010)), t67875, uint32_t(1)); }); Value f3_34971 = ({ const Value t67876[] = {B12_34970}; construct(global(NM(510), SITE(42011)), t67876, uint32_t(1)); }); Value u_34972 = ({ const Value t67877[] = {B12_34970}; construct(global(NM(1137), SITE(42012)), t67877, uint32_t(1)); });
double n3_34973 = 0.0;
for (Walk t67878(seats2_34773); t67878.next();) { const Value t67879 = listOf(t67878.now()); Value q2_34974 = element(t67879, 0.0); Value kind3_34975 = element(t67879, 1.0); Value die2_34976 = element(t67879, 2.0); Value h4_34977 = element(t67879, 3.0);
for (Walk t67880(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t67880.next();) { const Value t67881 = listOf(t67880.now()); Value x_34978 = element(t67881, 0.0); Value y_34979 = element(t67881, 1.0);
{
double i_34980 = (n3_34973 * 6.0); double j_34981 = ((n3_34973 * 24.0) + 20.0);
(void)({ const Value t67882 = element(q2_34974, 0.0); put(f3_34971, Value(i_34980), t67882); t67882; });
(void)({ const Value t67883 = element(q2_34974, 1.0); put(f3_34971, Value((i_34980 + 1.0)), t67883); t67883; });
(void)({ const Value t67884 = element(q2_34974, 2.0); put(f3_34971, Value((i_34980 + 2.0)), t67884); t67884; });
(void)({ const Value t67885 = x_34978; put(f3_34971, Value((i_34980 + 3.0)), t67885); t67885; });
(void)({ const Value t67886 = y_34979; put(f3_34971, Value((i_34980 + 4.0)), t67886); t67886; });
(void)({ const Value t67887 = kind3_34975; put(u_34972, Value(j_34981), t67887); t67887; });
(void)({ const double t67888 = (num(die2_34976) * 255.0); put(u_34972, Value((j_34981 + 1.0)), Value(t67888)); t67888; });
(void)({ const double t67889 = (num(h4_34977) * 255.0); put(u_34972, Value((j_34981 + 2.0)), Value(t67889)); t67889; });
(void)({ const double t67890 = 255.0; put(u_34972, Value((j_34981 + 3.0)), Value(t67890)); t67890; });
(n3_34973 = (n3_34973 + 1.0));
}
}
}
(void)({ const Value t67894 = ({ const Value t67891 = get(sc_34753, NM(312), SITE(42013)); ({ const Value t67892[] = {TX(2483), ({ const Value t67893[] = {B12_34970}; construct(global(NM(1137), SITE(42014)), t67893, uint32_t(1)); })}; invoke(t67891, NM(1732), SITE(42015), t67892, uint32_t(2)); }); }); set(out10_34755, NM(1453), t67894, SITE(42016)); t67894; });
}
}
return undefined;
}
Value w4167(const Call& c) { (void)c;  return Value(f4167(c[0], c[1], c[2])); }
// handmade 109584
Value f4181(Value L3_34754, Value F6_34770, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { Globals& G = *now_; 
Value bam_34847 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_34848 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4182((G.EL2_3501 - 0.75), 5.3, 0.12, L3_34754, F6_34770, bam_34847, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)f4182((G.ER2_3502 + 0.7), 5.5, (-0.08), L3_34754, F6_34770, bam_34847, out10_34755, cache2_34760, sc_34753, S03_34757);
double W8_34850 = (({ double t68037 = G.ER2_3502; (t68037 - G.EL2_3501); }) + 1.5); double n3_34851 = 20.0;
{ double i_34861 = 0.0;
for (; (i_34861 < n3_34851); (i_34861 = (i_34861 + 1.0))) {
{ double j_34862 = 0.0;
for (; (j_34862 < 2.0); (j_34862 = (j_34862 + 1.0))) {
(void)({ const Value t68040 = L3_34754; ({ const Value t68041[] = {({ double t68042 = (i_34861 / n3_34851); f4184(t68042, (j_34862 * 0.42), F6_34770, W8_34850, out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t68043 = ((i_34861 + 1.0) / n3_34851); f4184(t68043, (j_34862 * 0.42), F6_34770, W8_34850, out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t68044 = ((i_34861 + 1.0) / n3_34851); f4184(t68044, ((j_34862 * 0.42) + 0.42), F6_34770, W8_34850, out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t68045 = (i_34861 / n3_34851); f4184(t68045, ((j_34862 * 0.42) + 0.42), F6_34770, W8_34850, out10_34755, cache2_34760, sc_34753, S03_34757); }), (truthy(double(i32(({ double t68046 = i_34861; (t68046 + j_34862); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t68040, NM(1625), SITE(42092), t68041, uint32_t(6)); }); });
} }
} }
{ double i_34863 = 0.0;
for (; (i_34863 < 46.0); (i_34863 = (i_34863 + 1.0))) {
{
double u_34864 = ((i_34863 + 0.5) / 46.0); Value p_34865 = ({ double t68048 = (num(F6_34770) - 0.07); double t68049 = ((G.EL2_3501 - 0.7) + (u_34864 * W8_34850)); f4186(Value(t68048), Value(t68049), Value(((f4183(u_34864) - 0.1) - (0.22 * std::fabs(std::sin(((u_34864 * M_PI) * 7.0)))))), out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t68050 = L3_34754; ({ const Value t68051[] = {listed({Value((num(element(p_34865, 0.0)) - 0.1)), Value((num(element(p_34865, 1.0)) - 0.1)), element(p_34865, 2.0)}), listed({add(element(p_34865, 0.0), Value(0.1)), Value((num(element(p_34865, 1.0)) - 0.1)), element(p_34865, 2.0)}), listed({add(element(p_34865, 0.0), Value(0.1)), add(element(p_34865, 1.0), Value(0.1)), element(p_34865, 2.0)}), listed({Value((num(element(p_34865, 0.0)) - 0.1)), add(element(p_34865, 1.0), Value(0.1)), element(p_34865, 2.0)}), element(gold_34848, (truthy(Jmod(i_34863, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68050, NM(1625), SITE(42093), t68051, uint32_t(6)); }); });
}
} }
for (Walk t68052(listed({listed({Value((G.EL2_3501 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3502 + 0.7)), Value((-0.08))})})); t68052.next();) { const Value t68053 = listOf(t68052.now()); Value o_34866 = element(t68053, 0.0); Value l_34867 = element(t68053, 1.0);
{ double i_34868 = 0.0;
for (; (i_34868 < 26.0); (i_34868 = (i_34868 + 1.0))) {
{
double h4_34869 = (0.5 + (i_34868 * 0.16)); double t_34870 = (i_34868 * 1.1);
Value p_34871 = ({ double t68056 = ((num(F6_34770) - 0.1) - (0.03 * std::cos(t_34870))); f4186(Value(t68056), add(({ Value t68055 = add(o_34866, Value(0.06)); add(t68055, Value(((num(l_34867) * h4_34869) / 5.3))); }), Value((0.1 * std::sin(t_34870)))), Value(h4_34869), out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ const Value t68057 = L3_34754; ({ const Value t68058[] = {listed({Value((num(element(p_34871, 0.0)) - 0.09)), Value((num(element(p_34871, 1.0)) - 0.09)), element(p_34871, 2.0)}), listed({add(element(p_34871, 0.0), Value(0.09)), Value((num(element(p_34871, 1.0)) - 0.09)), element(p_34871, 2.0)}), listed({add(element(p_34871, 0.0), Value(0.09)), add(element(p_34871, 1.0), Value(0.09)), element(p_34871, 2.0)}), listed({Value((num(element(p_34871, 0.0)) - 0.09)), add(element(p_34871, 1.0), Value(0.09)), element(p_34871, 2.0)}), element(gold_34848, (truthy(Jmod(i_34868, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68057, NM(1625), SITE(42094), t68058, uint32_t(6)); }); });
}
} }
}
for (Walk t68059(listed({Value(0.22), Value(0.5), Value(0.78)})); t68059.next();) { Value u_34872 = t68059.now();
(void)({ const Value t68060 = get(out10_34755, NM(258), SITE(42095)); ({ const Value t68061[] = {made(SHAPE(591), {({ double t68064 = (num(F6_34770) - 0.4); f4186(Value(t68064), Value(({ double t68063 = G.EL2_3501; (t68063 + (num(u_34872) * ({ double t68062 = G.ER2_3502; (t68062 - G.EL2_3501); }))); })), Value(4.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t68067 = (num(F6_34770) - 0.8); f4186(Value(t68067), Value(({ double t68066 = G.EL2_3501; (t68066 + (num(u_34872) * ({ double t68065 = G.ER2_3502; (t68065 - G.EL2_3501); }))); })), Value(0.05), out10_34755, cache2_34760, sc_34753, S03_34757); })})}; invoke(t68060, NM(2), SITE(42096), t68061, uint32_t(1)); }); });
}
return undefined;
}
// tone3 109729
Value f4208(Value q2_35084, Value K_35078, Value L3_35079) { Globals& G = *now_; 
return ({ const Value t68254 = K_35078; ({ const Value t68255[] = {({ const Value t68256 = K_35078; ({ const Value t68257[] = {({ const Value t68258 = L3_35079; ({ const Value t68259[] = {({ const Value t68260[] = {q2_35084}; call(G.hex3_1624, undefined, t68260, uint32_t(1)); })}; invoke(t68258, NM(267), SITE(42233), t68259, uint32_t(1)); }); }), get(L3_35079, NM(78), SITE(42234)), Value((0.3 * num(get(L3_35079, NM(203), SITE(42235)))))}; invoke(t68256, NM(234), SITE(42236), t68257, uint32_t(3)); }); })}; invoke(t68254, NM(233), SITE(42237), t68255, uint32_t(1)); }); });
}
Value w4208(const Call& c) { (void)c; const Value K_35078 = c.fn->held_()[0]; const Value L3_35079 = c.fn->held_()[1]; return Value(f4208(c[0], K_35078, L3_35079)); }
// function 109884
Value w4225(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_35190 = c.fn->held_()[0];   
Value t_35203 = ({ const Value t68559 = gl_35190; ({ const Value t68560[] = {Value(256.0), Value(256.0)}; invoke(t68559, NM(1321), SITE(42480), t68560, uint32_t(2)); }); });
(void)({ const Value t68561 = gl_35190; ({ const Value t68562[] = {t_35203, call(G.canopy2_3529, undefined, nullptr, uint32_t(0))}; invoke(t68561, NM(161), SITE(42481), t68562, uint32_t(2)); }); });
return t_35203;
}
// W8 110226
Value f4282(double i2_35542, double j_35543, double s0_35489, Value l_35501, Value P14_35484, Value N8_35533) { 
return listed({Value((f4280(i2_35542, s0_35489, l_35501, P14_35484) * 0.9)), Value((num(f4281(i2_35542, j_35543, l_35501, N8_35533)) * 1.5))});
}
// Y 113067
double f4391(double z_36153, double sideY_36106, Value Ol_36111, Value len2_36103, double kS_36105) { Globals& G = *now_; 
return ((sideY_36106 - 3.0) - (num(element(({ const Value t70506 = Ol_36111; ({ const Value t70507[] = {({ const Value t70508[] = {Value(z_36153), Value(1.0), Value((num(len2_36103) - 1.0))}; call(G.clamp4_220, undefined, t70508, uint32_t(3)); })}; invoke(t70506, NM(53), SITE(43636), t70507, uint32_t(1)); }); }), 0.0)) * kS_36105));
}
// edge5 113465
Value f4467(Value z_36533, Value n3_36348, Value us_36521, Value kind3_36360, Value Hd_36121, double zH_36123, Value own8_36098, Value bay4_36339, Value skin3_36359, Value O2_36333, Value len2_36103, Box* topH_36137, Value base10_36337, Value E2_36091, Box* hem_36342, Value roof4_36338) { 
double i_36534 = 0.0;
while ((({ double t70900 = i_36534; (t70900 < (num(n3_36348) - 2.0)); }) && less(element(us_36521, (i_36534 + 1.0)), z_36533, 0))) {
(i_36534 = (i_36534 + 1.0));
}
return (truthy(({ const Value t70907 = ({ const Value t70904 = ({ const bool t70901 = less(z_36533, element(us_36521, 0.0), 0); t70901 ? Value(t70901) : element(kind3_36360, i_36534); }); truthy(t70904) ? t70904 : ({ const Value t70903 = ({ const Value t70902 = Hd_36121; !truthy(t70902) ? t70902 : Value(less(z_36533, Value(zH_36123), 1)); }); !truthy(t70903) ? t70903 : Value(!truthy(own8_36098)); }); }); truthy(t70907) ? t70907 : ({ const Value t70906 = ({ const Value t70905 = bay4_36339; !truthy(t70905) ? t70905 : Value(less(z_36533, Value((num(element(bay4_36339, 0.0)) - 2.0)), 1)); }); !truthy(t70906) ? t70906 : Value(less(z_36533, element(bay4_36339, 1.0), 0)); }); })) ? null : Value(f4465(z_36533, skin3_36359, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338, bay4_36339)));
}
Value w4467(const Call& c) { (void)c; const Value n3_36348 = c.fn->held_()[0]; const Value us_36521 = c.fn->held_()[1]; const Value kind3_36360 = c.fn->held_()[2]; const Value Hd_36121 = c.fn->held_()[3]; const double zH_36123 = num(c.fn->held_()[4]); const Value own8_36098 = c.fn->held_()[5]; const Value bay4_36339 = c.fn->held_()[6]; const Value skin3_36359 = c.fn->held_()[7]; const Value O2_36333 = c.fn->held_()[8]; const Value len2_36103 = c.fn->held_()[9]; Box* topH_36137 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_36337 = c.fn->held_()[11]; const Value E2_36091 = c.fn->held_()[12]; Box* hem_36342 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof4_36338 = c.fn->held_()[14]; return Value(f4467(c[0], n3_36348, us_36521, kind3_36360, Hd_36121, zH_36123, own8_36098, bay4_36339, skin3_36359, O2_36333, len2_36103, topH_36137, base10_36337, E2_36091, hem_36342, roof4_36338)); }
// function 113555
Value w4488(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_36103 = c.fn->held_()[0]; const Value E2_36091 = c.fn->held_()[1]; const Value wheelsF_36117 = c.fn->held_()[2]; const Value wheels2_36116 = c.fn->held_()[3]; const Value w_36101 = c.fn->held_()[4]; const Value skin3_36359 = c.fn->held_()[5]; const Value X__36358 = c.fn->held_()[6]; const Value big3_36094 = c.fn->held_()[7]; const Value put6_36142 = c.fn->held_()[8]; const Value W8_36334 = c.fn->held_()[9]; const Value V3_36141 = c.fn->held_()[10]; const double kS_36105 = num(c.fn->held_()[11]); const double S37_36097 = num(c.fn->held_()[12]); const double sideY_36106 = num(c.fn->held_()[13]); const double TT_36099 = num(c.fn->held_()[14]);  Value a2_36636 = c[0]; 
bool rear2_36637 = ({ Value t70961 = get(a2_36636, NM(7), SITE(43842)); less(t70961, Value((num(len2_36103) / 2.0)), 0); }); Value pl_36638 = ({ const Value t70962[] = {get(E2_36091, NM(445), SITE(43843)), Value((num(get(a2_36636, NM(7), SITE(43844))) / num(len2_36103)))}; call(G.line4_3618, undefined, t70962, uint32_t(2)); }); bool out10_36639 = less(pl_36638, Value(0.8), 0); Value from3_36640 = (truthy(({ const bool t70963 = !rear2_36637; !t70963 ? Value(t70963) : lengthOf(wheelsF_36117, SITE(43845)); })) ? wheelsF_36117 : wheels2_36116); double near13_36641 = num(({ const Value t70964 = global(NM(14), SITE(43846)); ({ Arr* t70965 = array(1); spread(t70965, ({ const Value t70966 = from3_36640; ({ const Value t70967[] = {Value(function(w4489, "", 1, {a2_36636}, 2))}; invoke(t70966, NM(16), SITE(43847), t70967, uint32_t(1)); }); })); const Value t70965r = invoke(t70964, NM(287), SITE(43848), t70965->a, uint32_t(t70965->n)); keep(t70965); t70965r; }); })); Value all6_36642 = ({ const Value t70968 = from3_36640; ({ const Value t70969[] = {Value(function(w4490, "", 1, {a2_36636, Value(near13_36641)}, 2))}; invoke(t70968, NM(52), SITE(43849), t70969, uint32_t(1)); }); }); Value one8_36643 = ({ const Value t70972 = ({ const Value t70970 = all6_36642; ({ const Value t70971[] = {Value(function(w4491, "", 2, {}, 2)), null}; invoke(t70970, NM(498), SITE(43850), t70971, uint32_t(2)); }); }); truthy(t70972) ? t70972 : listed({Value(((num(w_36101) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t70973((truthy(({ const bool t70974 = (out10_36639 && rear2_36637); !t70974 ? Value(t70974) : lengthOf(all6_36642, SITE(43851)); })) ? all6_36642 : listed({one8_36643}))); t70973.next();) { Value wr_36648 = t70973.now();
{
Value tyre2_36649 = element(wr_36648, 2.0); double o_36650 = ({ double t70978 = (({ double t70976 = ((num(w_36101) / 2.0) - 1.5); Jmin(t70976, num(({ Value t70975 = element(wr_36648, 0.0); add(t70975, Value((num(element(wr_36648, 2.0)) / 2.0))); }))); }) * num((out10_36639 ? Value(1.0) : pl_36638))); Jmax(t70978, (truthy(skin3_36359) ? (num(({ double t70977 = (num(get(a2_36636, NM(126), SITE(43852))) * 1.3); f4450(Value(t70977), get(a2_36636, NM(7), SITE(43853)), W8_36334, E2_36091, len2_36103); })) - 1.5) : 0.0)); }); Value r_36651 = get(a2_36636, NM(126), SITE(43854)); double G16_36652 = (truthy(({ const Value t70979 = big3_36094; !truthy(t70979) ? t70979 : Value(out10_36639); })) ? 40.0 : 14.0);
for (Walk t70980(listed({Value(1.0), Value((-1.0))})); t70980.next();) { Value sx_36653 = t70980.now();
{ double e_36654 = 0.0;
for (; (e_36654 < G16_36652); (e_36654 = (e_36654 + 1.0))) {
{
double A3_36655 = (((e_36654 / G16_36652) * 2.0) * M_PI); double B12_36656 = ((((e_36654 + 1.0) / G16_36652) * 2.0) * M_PI); Value q2_36658 = listed({f4492(A3_36655, o_36650, sx_36653, r_36651, a2_36636), f4492(B12_36656, o_36650, sx_36653, r_36651, a2_36636), f4492(B12_36656, (o_36650 - num(tyre2_36649)), sx_36653, r_36651, a2_36636), f4492(A3_36655, (o_36650 - num(tyre2_36649)), sx_36653, r_36651, a2_36636)}); Value l_36660 = listed({listed({element(q2_36658, 0.0), f4493(A3_36655)}), listed({element(q2_36658, 1.0), f4493(B12_36656)}), listed({element(q2_36658, 2.0), f4493(B12_36656)}), listed({element(q2_36658, 0.0), f4493(A3_36655)}), listed({element(q2_36658, 2.0), f4493(B12_36656)}), listed({element(q2_36658, 3.0), f4493(A3_36655)})});
for (Walk t70982(l_36660); t70982.next();) { const Value t70983 = listOf(t70982.now()); Value p_36664 = element(t70983, 0.0); Value nn_36665 = element(t70983, 1.0);
(void)f4420(p_36664, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_36665, V3_36141, len2_36103);
}
for (Walk t70984(listed({f4492(A3_36655, o_36650, sx_36653, r_36651, a2_36636), f4492(B12_36656, o_36650, sx_36653, r_36651, a2_36636), listed({Value((num(sx_36653) * o_36650)), r_36651, get(a2_36636, NM(7), SITE(43855))})})); t70984.next();) { Value p_36666 = t70984.now();
(void)({ Value t70986 = ({ Value t70985 = element(p_36666, 2.0); f4418(t70985, element(p_36666, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); }); f4420(p_36666, t70986, Value(0.0), Value(0.0), listed({sx_36653, Value(0.0), Value(0.0)}), V3_36141, len2_36103); });
}
for (Walk t70987(listed({f4492(A3_36655, (o_36650 - num(tyre2_36649)), sx_36653, r_36651, a2_36636), f4492(B12_36656, (o_36650 - num(tyre2_36649)), sx_36653, r_36651, a2_36636), listed({Value((num(sx_36653) * (o_36650 - num(tyre2_36649)))), r_36651, get(a2_36636, NM(7), SITE(43856))})})); t70987.next();) { Value p_36667 = t70987.now();
(void)({ Value t70988 = listed({Value(0.0), Value(0.0)}); f4420(p_36667, t70988, Value(4.0), Value(0.0), listed({Value((-num(sx_36653))), Value(0.0), Value(0.0)}), V3_36141, len2_36103); });
}
}
} }
}
}
}
return undefined;
}
// function 113728
Value w4520(const Call& c) { (void)c;   const Value rod2_36366 = c.fn->held_()[0];   
return rod2_36366;
}
// function 118310
Value w4614(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37369 = c.fn->held_()[0]; const Value front6_37370 = c.fn->held_()[1]; const Value d_37371 = c.fn->held_()[2];   
(void)({ const Value t72196 = P14_37369; ({ const Value t72197[] = {({ const Value t72198[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3625, undefined, t72198, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t72196, NM(181), SITE(44370), t72197, uint32_t(3)); }); });
for (Walk t72199((truthy(front6_37370) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t72199.next();) { const Value t72200 = listOf(t72199.now()); Value x_37372 = element(t72200, 0.0); Value y_37373 = element(t72200, 1.0); Value c2_37374 = element(t72200, 2.0);
{
(void)({ const Value t72201 = P14_37369; ({ const Value t72202[] = {({ const Value t72203[] = {Value((num(x_37372) - 16.0)), Value((num(y_37373) - 40.0)), add(x_37372, Value(16.0)), Value((num(y_37373) - 8.0)), Value(5.0)}; call(G.bx_3625, undefined, t72203, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t72201, NM(181), SITE(44371), t72202, uint32_t(3)); }); });
(void)({ const Value t72204[] = {P14_37369, listed({listed({x_37372, y_37373, c2_37374})}), Value(0.8)}; call(G.crowd2_3738, undefined, t72204, uint32_t(3)); });
}
}
(void)({ const Value t72205 = P14_37369; ({ const Value t72206[] = {d_37371, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3635, Value(0.42)})})}; invoke(t72205, NM(236), SITE(44372), t72206, uint32_t(4)); }); });
return undefined;
}
// d 118901
double f4621(Value a2_37400, Value b_37401) { 
return ({ const double t72319 = ({ double t72318 = ({ Value t72316 = get(b_37401, NM(7), SITE(44429)); (num(t72316) - num(get(a2_37400, NM(7), SITE(44430)))); }); Jhypot(t72318, ({ Value t72317 = get(b_37401, NM(8), SITE(44431)); (num(t72317) - num(get(a2_37400, NM(8), SITE(44432)))); })); }); truthy(t72319) ? t72319 : 0.000001; });
}
// P14 140794
Value f4727(Value X_38162, Value Y_38163, Value cx_38151, Value k_38150, Value cy_38152) { 
return listed({add(cx_38151, Value((num(X_38162) * num(k_38150)))), Value((num(cy_38152) - (num(Y_38163) * num(k_38150))))});
}
// function 140797
Value w4728(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_38156 = c.fn->held_()[0]; const Value g_38158 = c.fn->held_()[1]; const Value s2_38157 = c.fn->held_()[2]; const Value pale2_38160 = c.fn->held_()[3]; const Value x_38148 = c.fn->held_()[4]; const Value k_38150 = c.fn->held_()[5]; const Value cx_38151 = c.fn->held_()[6]; const Value cy_38152 = c.fn->held_()[7];  const Value t73796 = listOf(c[0]); Value X_38164 = element(t73796, 0.0); Value Y_38165 = element(t73796, 1.0); Value big3_38166 = element(t73796, 2.0); Value n3_38167 = c[1]; 
double N8_38168 = 11.0; double L3_38169 = (((22.0 + (46.0 * Jmin(1.0, num(h4_38156)))) * num(big3_38166)) * num(g_38158)); Value ray_38170 = Value(array());
{ double i_38171 = 0.0;
for (; (i_38171 < N8_38168); (i_38171 = (i_38171 + 1.0))) {
{
double a2_38172 = ({ double t73802 = (({ double t73801 = i_38171; (t73801 + (0.7 * num(({ const Value t73798[] = {Value(({ double t73800 = ({ double t73799 = i_38171; (t73799 + (num(n3_38167) * 31.0)); }); (t73800 + (num(element(s2_38157, 5.0)) * 9.0)); }))}; call(G.rand_4285, undefined, t73798, uint32_t(1)); })))); }) / N8_38168); (t73802 * G.TAU63_4282); }); double l_38173 = (L3_38169 * (0.45 + (0.75 * num(({ const Value t73803[] = {Value(({ double t73805 = ({ double t73804 = (i_38171 * 3.0); (t73804 + (num(n3_38167) * 17.0)); }); (t73805 + (num(element(s2_38157, 4.0)) * 9.0)); }))}; call(G.rand_4285, undefined, t73803, uint32_t(1)); }))))); Value pts3_38174 = listed({listed({X_38164, Y_38165})});
{ double q2_38175 = 1.0;
for (; (q2_38175 < 5.0); (q2_38175 = (q2_38175 + 1.0))) {
(void)({ const Value t73807 = pts3_38174; ({ const Value t73808[] = {listed({add(X_38164, Value((({ double t73811 = (std::cos((a2_38172 + ((num(({ const Value t73809[] = {add(Value(({ double t73810 = (i_38171 * 7.0); (t73810 + q2_38175); })), n3_38167)}; call(G.rand_4285, undefined, t73809, uint32_t(1)); })) - 0.5) * 0.28))) * l_38173); (t73811 * q2_38175); }) / 4.0))), add(Y_38165, Value((({ double t73814 = (std::sin((a2_38172 + ((num(({ const Value t73812[] = {add(Value(({ double t73813 = (i_38171 * 9.0); (t73813 + q2_38175); })), n3_38167)}; call(G.rand_4285, undefined, t73812, uint32_t(1)); })) - 0.5) * 0.28))) * l_38173); (t73814 * q2_38175); }) / 4.0)))})}; invoke(t73807, NM(2), SITE(45394), t73808, uint32_t(1)); }); });
} }
(void)({ const Value t73815 = ray_38170; ({ const Value t73816[] = {pts3_38174}; invoke(t73815, NM(2), SITE(45395), t73816, uint32_t(1)); }); });
}
} }
for (Walk t73817(listed({listed({Value(0.12), TX(2635), Value(0.2)}), listed({Value(0.0), glue({TX(85), pale2_38160, TX(1), add(pale2_38160, Value(6.0)), TX(1), add(pale2_38160, Value(10.0)), TX(2636)}), Value(0.13)})})); t73817.next();) { const Value t73818 = listOf(t73817.now()); Value o_38176 = element(t73818, 0.0); Value c2_38177 = element(t73818, 1.0); Value W8_38178 = element(t73818, 2.0);
{
(void)({ const Value t73819 = c2_38177; set(x_38148, NM(158), t73819, SITE(45396)); t73819; });
(void)({ const double t73820 = Jmax(0.6, (num(W8_38178) * num(k_38150))); set(x_38148, NM(162), Value(t73820), SITE(45397)); t73820; });
(void)({ const Value t73821 = x_38148; invoke(t73821, NM(159), SITE(45398), nullptr, uint32_t(0)); });
for (Walk t73822(ray_38170); t73822.next();) { Value r_38179 = t73822.now();
(void)({ const Value t73823 = r_38179; ({ const Value t73824[] = {Value(function(w4729, "", 2, {x_38148, o_38176, cx_38151, k_38150, cy_38152}, 2))}; invoke(t73823, NM(21), SITE(45399), t73824, uint32_t(1)); }); });
}
{ double q2_38183 = 1.0;
for (; (q2_38183 < 4.0); (q2_38183 = (q2_38183 + 1.0))) {
{ double i_38184 = 0.0;
for (; (i_38184 < N8_38168); (i_38184 = (i_38184 + 1.0))) {
if (less(({ const Value t73827[] = {add(Value(({ double t73828 = (i_38184 * 13.0); (t73828 + (q2_38183 * 5.0)); })), n3_38167)}; call(G.rand_4285, undefined, t73827, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_38185 = ({ Value t73829 = element(ray_38170, i_38184); element(t73829, q2_38183); }); Value b_38186 = ({ Value t73830 = element(ray_38170, Jmod((i_38184 + 1.0), N8_38168)); element(t73830, q2_38183); });
(void)({ const Value t73831 = x_38148; ({ Arr* t73832 = array(1); spread(t73832, ({ Value t73833 = add(element(a2_38185, 0.0), o_38176); f4727(t73833, Value((num(element(a2_38185, 1.0)) - num(o_38176))), cx_38151, k_38150, cy_38152); })); const Value t73832r = invoke(t73831, NM(166), SITE(45400), t73832->a, uint32_t(t73832->n)); keep(t73832); t73832r; }); });
(void)({ const Value t73834 = x_38148; ({ Arr* t73835 = array(1); spread(t73835, ({ Value t73836 = add(element(b_38186, 0.0), o_38176); f4727(t73836, Value((num(element(b_38186, 1.0)) - num(o_38176))), cx_38151, k_38150, cy_38152); })); const Value t73835r = invoke(t73834, NM(165), SITE(45401), t73835->a, uint32_t(t73835->n)); keep(t73835); t73835r; }); });
}
}
} }
} }
(void)({ const Value t73837 = x_38148; invoke(t73837, NM(163), SITE(45402), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73838 = glue({TX(85), pale2_38160, TX(1), add(pale2_38160, Value(6.0)), TX(1), add(pale2_38160, Value(10.0)), TX(1364)}); set(x_38148, NM(25), t73838, SITE(45403)); t73838; });
(void)({ const Value t73839 = x_38148; invoke(t73839, NM(159), SITE(45404), nullptr, uint32_t(0)); });
{ double i_38187 = 0.0;
for (; (i_38187 < N8_38168); (i_38187 = (i_38187 + 1.0))) {
{
Value r_38188 = element(element(ray_38170, i_38187), 1.0);
(void)({ const Value t73841 = x_38148; const Value t73842 = element(t73841, (truthy(i_38187) ? TX(102) : TX(103))); ({ Arr* t73843 = array(1); spread(t73843, ({ Value t73844 = add(X_38164, Value(((num(element(r_38188, 0.0)) - num(X_38164)) * 0.5))); f4727(t73844, add(Y_38165, Value(((num(element(r_38188, 1.0)) - num(Y_38165)) * 0.5))), cx_38151, k_38150, cy_38152); })); const Value t73843r = call(t73842, t73841, t73843->a, uint32_t(t73843->n)); keep(t73843); t73843r; }); });
}
} }
(void)({ const Value t73845 = x_38148; invoke(t73845, NM(161), SITE(45405), nullptr, uint32_t(0)); });
return undefined;
}
// speed 142547
double f4779(double k_38429, Value pos_38418) { Globals& G = *now_; 
return (({ double t74353 = ({ Value t74352 = ({ const Value t74350[] = {pos_38418, Value(((k_38429 / 2.0) + 1.2))}; call(G.at11_4360, undefined, t74350, uint32_t(2)); }); (num(t74352) - num(({ const Value t74351[] = {pos_38418, Value(((k_38429 / 2.0) - 1.2))}; call(G.at11_4360, undefined, t74351, uint32_t(2)); }))); }); (t74353 / (Jmin(((k_38429 / 2.0) + 1.2), (num(lengthOf(pos_38418, SITE(45749))) - 1.0)) - Jmax(((k_38429 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// on13 151006
Value f4812(Value f3_38671, Box* canHave2_38596, Value place9_38661) { 
return ({ const Value t74667 = ({ const Value t74666[] = {place9_38661}; call(canHave2_38596->v, undefined, t74666, uint32_t(1)); }); ({ const Value t74668[] = {f3_38671}; invoke(t74667, NM(277), SITE(46076), t74668, uint32_t(1)); }); });
}
// function 151362
Value w4837(const Call& c) { (void)c;     Value f3_38749 = c[0]; 
return get(f3_38749, NM(477), SITE(46351));
}
// scene3 152421
Value f4957(Value s2_39090, Value id_39091, Box* ctx_38976, Value text2_38985, Box* n3_38975, Value D9_38974, Value run9_38977) { Globals& G = *now_; 
Value x_39092 = f4949(s2_39090, n3_38975, D9_38974); Value c2_39093 = element(G.SCENES_4579, id_39091); Value a2_39094 = ({ Value t75765; t75765 = ({ const Value t75766 = c2_39093; const Value t75767 = get(t75766, NM(517), SITE(47191)); if (t75767.none()) goto L75764; ({ const Value t75768[] = {x_39092}; call(t75767, t75766, t75768, uint32_t(1)); }); }); L75764: t75765; });
return ({ Obj* t75769 = object(4); copyInto(t75769, f4956(s2_39090, id_39091, ctx_38976, run9_38977, n3_38975, D9_38974)); t75769->put(NM(2009), ({ const Value t75775 = ({ Value t75771; t75771 = ({ const Value t75772 = c2_39093; const Value t75773 = get(t75772, NM(2009), SITE(47192)); if (t75773.none()) goto L75770; ({ const Value t75774[] = {x_39092}; call(t75773, t75772, t75774, uint32_t(1)); }); }); L75770: t75771; }); truthy(t75775) ? t75775 : Value(object()); })); t75769->put(NM(246), ({ const Value t75776 = c2_39093; ({ const Value t75777[] = {x_39092}; invoke(t75776, NM(246), SITE(47193), t75777, uint32_t(1)); }); })); t75769->put(NM(517), (truthy(a2_39094) ? made(SHAPE(742), {element(a2_39094, 0.0), ({ const Value t75778 = element(a2_39094, 1.0); ({ const Value t75779[] = {Value(function(w4958, "", 1, {}, 2))}; invoke(t75778, NM(16), SITE(47194), t75779, uint32_t(1)); }); })}) : null)); Value{t75769}; });
}
Value w4957(const Call& c) { (void)c; Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_38985 = c.fn->held_()[1]; Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38974 = c.fn->held_()[3]; const Value run9_38977 = c.fn->held_()[4]; return Value(f4957(c[0], c[1], ctx_38976, text2_38985, n3_38975, D9_38974, run9_38977)); }
// entrants 153014
Value f4992(Value s2_39235, Value cls_39236) { Globals& G = *now_; 
Value n3_39237 = ({ const Value t76168 = ({ const Value t76166 = global(NM(50), SITE(47516)); ({ const Value t76167[] = {G.RIVALS_4663}; invoke(t76166, NM(442), SITE(47517), t76167, uint32_t(1)); }); }); ({ const Value t76169[] = {Value(function(w4993, "", 1, {cls_39236, s2_39235}, 2))}; invoke(t76168, NM(52), SITE(47518), t76169, uint32_t(1)); }); });
return ({ const Value t76174 = ({ Arr* t76170 = array(2); spread(t76170, n3_39237); spread(t76170, ({ const Value t76172 = ({ const Value t76171[] = {s2_39235, element(get(s2_39235, NM(1944), SITE(47519)), cls_39236)}; call(G.shuffle_4607, undefined, t76171, uint32_t(2)); }); ({ const Value t76173[] = {Value(function(w4994, "", 1, {}, 2))}; invoke(t76172, NM(16), SITE(47520), t76173, uint32_t(1)); }); })); Value{t76170}; }); ({ const Value t76175[] = {Value(0.0), Value(16.0)}; invoke(t76174, NM(211), SITE(47521), t76175, uint32_t(2)); }); });
}
// function 153301
Value w5028(const Call& c) { (void)c;     Value x_39347 = c[0]; 
return get(x_39347, NM(2071), SITE(47890));
}
// function 154550
Value w5082(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39533 = c[0]; 
return ({ const Value t77186 = get(get(G.GROUPS2_4648, NM(2019), SITE(48386)), NM(1391), SITE(48387)); ({ const Value t77187[] = {get(c2_39533, NM(110), SITE(48388))}; invoke(t77186, NM(277), SITE(48389), t77187, uint32_t(1)); }); });
}
// function 155515
Value w5192(const Call& c) { (void)c;   const Value can5_39913 = c.fn->held_()[0];  Value r_39917 = c[0]; 
return Value(!equal(r_39917, element(can5_39913, 0.0)));
}
// view 158434
Value w5430(const Call& c) { (void)c;   const Value near13_40753 = c.fn->held_()[0]; const Value all6_40754 = c.fn->held_()[1];  Value t_40755 = c[0]; 
return (less(t_40755, Value(8.7), 0) ? near13_40753 : all6_40754);
}
// function 158941
Value w5471(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p3_40917 = c[0]; 
(void)({ const Value t81456 = p3_40917; ({ const Value t81457[] = {Value(0.0), Value(0.0), Value(0.31), TX(1710)}; invoke(t81456, NM(112), SITE(51713), t81457, uint32_t(4)); }); });
(void)({ const Value t81458 = p3_40917; ({ const Value t81459[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t81460[] = {TX(1697)}; call(dim12_40810, undefined, t81460, uint32_t(1)); })}; invoke(t81458, NM(112), SITE(51714), t81459, uint32_t(4)); }); });
return undefined;
}
// view 160765
Value w5590(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41233 = c.fn->held_()[0];  Value t_41236 = c[0]; 
return (less(t_41236, Value(7.2), 0) ? listed({Value((num(X_41233) - 0.1)), Value(1.0), ({ const Value t82529[] = {Value(1.5), Value(1.75), ({ const Value t82530[] = {t_41236, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82530, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82529, uint32_t(3)); })}) : (less(t_41236, Value(12.2), 0) ? listed({({ const Value t82531[] = {add(X_41233, Value(0.16)), add(X_41233, Value(0.34)), ({ const Value t82532[] = {t_41236, Value(9.6), Value(10.8)}; call(G.S19_5083, undefined, t82532, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82531, uint32_t(3)); }), ({ const Value t82533[] = {Value(1.02), Value(0.66), ({ const Value t82534[] = {t_41236, Value(9.6), Value(10.8)}; call(G.S19_5083, undefined, t82534, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82533, uint32_t(3)); }), ({ const Value t82535[] = {Value(5.4), Value(5.8), ({ const Value t82536[] = {t_41236, Value(9.6), Value(10.8)}; call(G.S19_5083, undefined, t82536, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82535, uint32_t(3)); })}) : listed({X_41233, Value(1.0), Value(1.7)})));
}
// at 160813
Value w5601(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41250 = num(c.fn->held_()[0]); const Value z_41255 = c.fn->held_()[1]; const Value r_41254 = c.fn->held_()[2]; const Value G16_41249 = c.fn->held_()[3]; const Value t2_41256 = c.fn->held_()[4]; const Value w_41253 = c.fn->held_()[5]; const Value d_41247 = c.fn->held_()[6]; const Value P14_41248 = c.fn->held_()[7]; const double run9_41251 = num(c.fn->held_()[8]);  Value t_41263 = c[0]; 
double dx_41264 = f5599(Jmin(num(t_41263), t1_41250), run9_41251, t1_41250); bool going2_41265 = less(t_41263, Value(t1_41250), 0); Value M7_41266 = listed({({ const Value t82600 = z_41255; ({ const Value t82601[] = {t_41263}; invoke(t82600, NM(53), SITE(52313), t82601, uint32_t(1)); }); }), ({ const Value t82602 = r_41254; ({ const Value t82603[] = {t_41263}; invoke(t82602, NM(53), SITE(52314), t82603, uint32_t(1)); }); })});
if (going2_41265) {
{
(void)({ const Value t82604 = M7_41266; ({ const Value t82605[] = {Value(function(w5602, "", 2, {G16_41249, Value(dx_41264)}, 2))}; invoke(t82604, NM(21), SITE(52315), t82605, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t82606[] = {t_41263, t2_41256, add(t2_41256, Value(1.4))}; call(G.on6_5084, undefined, t82606, uint32_t(3)); }))) {
(void)({ Value t82607 = element(M7_41266, 1.0); Value t82608 = add(element(w_41253, 0.0), Value(0.1)); Value t82609 = add(element(w_41253, 1.0), Value(0.06)); f5321(t82607, t82608, t82609, made(SHAPE(856), {Value(1.0)})); });
}
}
return made(SHAPE(888), {({ Obj* t82610 = object(5); t82610->put(NM(237), Value(dx_41264)); t82610->put(NM(544), Value((dx_41264 / num(get(get(G16_41249, NM(359), SITE(52316)), NM(126), SITE(52317)))))); t82610->put(NM(470), Value((dx_41264 / num(get(get(G16_41249, NM(359), SITE(52318)), NM(126), SITE(52319)))))); t82610->put(NM(458), Value(0.0)); copyInto(t82610, ({ const Value t82611[] = {d_41247}; call(G.low7_5105, undefined, t82611, uint32_t(1)); })); Value{t82610}; }), ({ const Value t82612 = M7_41266; ({ const Value t82613[] = {global(NM(501), SITE(52320))}; invoke(t82612, NM(52), SITE(52321), t82613, uint32_t(1)); }); }), made(SHAPE(889), {Value(1.0), Value((less(t_41263, Value((num(get(z_41255, NM(122), SITE(52322))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t82614[] = {d_41247, G16_41249, get(({ const Value t82615[] = {d_41247}; call(G.low7_5105, undefined, t82615, uint32_t(1)); }), NM(169), SITE(52323)), Value(dx_41264)}; call(G.ghost_5108, undefined, t82614, uint32_t(4)); })}), listed({Value(function(w5603, "", 1, {t_41263, t2_41256, G16_41249, z_41255, P14_41248}, 2))})});
}
// function 161108
Value w5682(const Call& c) { (void)c;   const Value X_41520 = c.fn->held_()[0]; const double dx_41528 = num(c.fn->held_()[1]); const Value t_41527 = c.fn->held_()[2]; const bool off3_41532 = truthy(c.fn->held_()[3]);  Value p_41535 = c[0]; 
return ({ const Value t83011 = p_41535; ({ const Value t83012[] = {add(X_41520, Value(dx_41528)), Value((-0.04)), Value(function(w5683, "", 1, {t_41527, Value(off3_41532)}, 2))}; invoke(t83011, NM(431), SITE(52632), t83012, uint32_t(3)); }); });
}
// function 168917
Value w5987(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42775 = c.fn->held_()[0];  Value p3_42794 = c[0]; 
return ({ const Value t85377[] = {p3_42794, Value(0.0), Value(0.0), Value(0.043), get(f3_42775, NM(661), SITE(54289)), Value(less(get(f3_42775, NM(1136), SITE(54290)), Value(0.3), 1))}; call(G.patch4_5458, undefined, t85377, uint32_t(6)); });
}
// function 172389
Value w6008(const Call& c) { (void)c;   const Value list5_42855 = c.fn->held_()[0];  Value f3_42860 = c[0]; 
return ({ const Value t85516 = list5_42855; ({ const Value t85517[] = {f3_42860}; invoke(t85516, NM(355), SITE(54357), t85517, uint32_t(1)); }); });
}
// keepWear 172588
Value f6021() { Globals& G = *now_; 
Value t_42898 = get(G.host3_5560, NM(939), SITE(54541));
if (truthy(({ const Value t85679 = ({ const Value t85676 = ({ const Value t85674 = ({ const Value t85672 = get(G.S36_5579, NM(1783), SITE(54542)); truthy(t85672) ? t85672 : Value(!equal(get(get(G.S36_5579, NM(2327), SITE(54543)), NM(2328), SITE(54544)), Value(2.0))); }); truthy(t85674) ? t85674 : Value(({ Value t85673 = get(G.S36_5579, NM(2320), SITE(54545)); equal(t85673, ({ 0.0; undefined; })); })); }); truthy(t85676) ? t85676 : Value(({ Value t85675 = get(t_42898, NM(1839), SITE(54546)); equal(t85675, ({ 0.0; undefined; })); })); }); truthy(t85679) ? t85679 : Value((({ Value t85678 = ({ const Value t85677 = global(NM(1028), SITE(54547)); invoke(t85677, NM(939), SITE(54548), nullptr, uint32_t(0)); }); (num(t85678) - num(get(G.S36_5579, NM(2325), SITE(54549)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t85681 = get(G.S36_5579, NM(543), SITE(54554)); Value t85682 = get(G.S36_5579, NM(2320), SITE(54555)); ({ const Value t85680 = listed({Value(Jmax(0.0, num(get(t_42898, NM(1839), SITE(54550))))), Value(Jmax(0.0, num(get(t_42898, NM(1846), SITE(54551))))), get(t_42898, NM(1695), SITE(54552)), Value((less(get(t_42898, NM(1920), SITE(54553)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t85681, t85682, t85680); t85680; }); });
(void)({ const Value t85683 = G.store4_4336; ({ const Value t85684[] = {TX(4747), get(G.S36_5579, NM(543), SITE(54556))}; invoke(t85683, NM(179), SITE(54557), t85684, uint32_t(2)); }); });
return undefined;
}
Value w6021(const Call& c) { (void)c;  return Value(f6021()); }
// name 70
Value w6121(const Call& c) { (void)c; Value self = c.self;    Value kind3_43187 = c[0]; 
return element(element(get(self, NM(554), SITE(56513)), kind3_43187), 1.0);
}
// function 688
Value w6195(const Call& c) { (void)c;     Value g_43410 = c[0]; 
return element(g_43410, 1.0);
}
// live 1537
Value w6297(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value oilP2_43687 = c.fn->held_()[4]; const Value oilT2_43688 = c.fn->held_()[5]; const Value volt2_43692 = c.fn->held_()[6]; const Value SANS3_43698 = c.fn->held_()[7]; const Value SOFT8_43702 = c.fn->held_()[8]; const Value TOP13_43706 = c.fn->held_()[9]; const Value bodyOf3_43696 = c.fn->held_()[10]; const Value U2_43695 = c.fn->held_()[11];  Value p_43970 = c[0]; Value S37_43971 = c[1]; Value D9_43972 = c[2]; Value v_43973 = c[3]; 
Value t_43974 = get(v_43973, NM(122), SITE(58035)); Value R3_43975 = TX(5348);
(void)f6298((-90.0), ({ const Value t89274[] = {t_43974}; call(water5_43689, undefined, t89274, uint32_t(1)); }), clk2_43684, clamp52_43686, p_43970, R3_43975);
(void)f6298(0.0, ({ const Value t89275[] = {t_43974, D9_43972}; call(fuel2_43690, undefined, t89275, uint32_t(2)); }), clk2_43684, clamp52_43686, p_43970, R3_43975);
(void)f6298(90.0, Value((1.0 - num(({ const Value t89276[] = {t_43974}; call(oilP2_43687, undefined, t89276, uint32_t(1)); })))), clk2_43684, clamp52_43686, p_43970, R3_43975);
(void)({ const Value t89277 = p_43970; ({ const Value t89278[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89279[] = {t_43974}; call(oilT2_43688, undefined, t89279, uint32_t(1)); }), R3_43975}; invoke(t89277, NM(2513), SITE(58036), t89278, uint32_t(7)); }); });
if (less(get(v_43973, NM(1829), SITE(58037)), Value(0.5), 1)) {
{
if (!truthy(get(D9_43972, NM(961), SITE(58038)))) {
(void)({ const double t89280 = 0.0; set(D9_43972, NM(2520), Value(t89280), SITE(58039)); t89280; });
}
(void)({ const Value t89281 = D9_43972; const Value t89283 = get(t89281, NM(2520), SITE(58040)); const Value t89284 = add(t89283, get(v_43973, NM(2414), SITE(58041))); set(t89281, NM(2520), t89284, SITE(58042)); t89284; });
}
}
(void)({ const bool t89285 = less(get(v_43973, NM(1829), SITE(58043)), Value(0.5), 1); set(D9_43972, NM(961), Value(t89285), SITE(58044)); t89285; });
(void)({ const Value t89286 = p_43970; ({ const Value t89287[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t89288 = get(D9_43972, NM(2520), SITE(58045)); truthy(t89288) ? t89288 : Value(0.0); })) / 60.0), 1.0)), R3_43975}; invoke(t89286, NM(2513), SITE(58046), t89287, uint32_t(7)); }); });
(void)({ const Value t89289 = p_43970; ({ const Value t89290[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t89291[] = {t_43974}; call(volt2_43692, undefined, t89291, uint32_t(1)); }), R3_43975}; invoke(t89289, NM(2513), SITE(58047), t89290, uint32_t(7)); }); });
(void)f6254(p_43970, get(v_43973, NM(899), SITE(58048)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5335), undefined, SOFT8_43702);
(void)({ const Value t89292 = p_43970; ({ const Value t89293[] = {get(v_43973, NM(35), SITE(58049)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t89294 = v_43973; ({ const Value t89295[] = {TX(5335), TX(5349)}; invoke(t89294, NM(239), SITE(58050), t89295, uint32_t(2)); }); }), ({ Obj* t89296 = object(2); copyInto(t89296, SANS3_43698); t89296->put(NM(2462), Value(20.0)); Value{t89296}; })}; invoke(t89292, NM(2507), SITE(58051), t89293, uint32_t(6)); }); });
for (Walk t89297(listed({listed({Value((-11.0)), ({ const Value t89299[] = {Value(((-124.0) + (248.0 * num(f6259(v_43973, f6255(D9_43972, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89299, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t89300 = p_43970; ({ const Value t89301[] = {S37_43971, get(v_43973, NM(0), SITE(58052))}; invoke(t89300, NM(1385), SITE(58053), t89301, uint32_t(2)); }); }), Value(49.0)})})); t89297.next();) { const Value t89298 = listOf(t89297.now()); Value x_43980 = element(t89298, 0.0); Value w_43981 = element(t89298, 1.0); Value L3_43982 = element(t89298, 2.0);
{
(void)({ const Value t89302 = p_43970; ({ const Value t89303[] = {x_43980, Value((-38.0)), w_43981, TX(5178), L3_43982, Value(4.0), R3_43975, Value(0.0)}; invoke(t89302, NM(552), SITE(58054), t89303, uint32_t(8)); }); });
(void)({ const Value t89304 = p_43970; ({ const Value t89305[] = {x_43980, Value((-38.0)), Value(9.0), TX(5254)}; invoke(t89304, NM(231), SITE(58055), t89305, uint32_t(4)); }); });
(void)({ const Value t89306 = p_43970; ({ const Value t89307[] = {x_43980, Value((-38.0)), Value(9.0), Value(1.0), TX(4108)}; invoke(t89306, NM(47), SITE(58056), t89307, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2305
Value w6355(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value p_44387 = c.fn->held_()[1]; const Value W8_44390 = c.fn->held_()[2];  const Value t90403 = listOf(c[0]); Value x_44396 = element(t90403, 0.0); Value y_44397 = element(t90403, 1.0); Value i_44398 = c[1]; 
double r_44399 = (less(i_44398, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_44400 = 0.0;
for (; (k_44400 <= 4.0); (k_44400 = (k_44400 + 1.0))) {
{
Value a2_44401 = ({ const Value t90405[] = {Value(((-60.0) + (k_44400 * 30.0)))}; call(clk2_43684, undefined, t90405, uint32_t(1)); }); double c2_44402 = std::cos(num(a2_44401)); double s2_44403 = std::sin(num(a2_44401));
(void)({ const Value t90406 = p_44387; ({ const Value t90407[] = {((equal(i_44398, Value(3.0)) ? (k_44400 == 0.0) : (!equal(i_44398, Value(1.0)) && (k_44400 == 4.0))) ? TX(5569) : W8_44390), Value((truthy(Jmod(k_44400, 2.0)) ? 0.9 : 1.6)), add(x_44396, Value((c2_44402 * r_44399))), add(add(y_44397, Value(6.0)), Value((s2_44403 * r_44399))), add(x_44396, Value((c2_44402 * (r_44399 - 4.4)))), add(add(y_44397, Value(6.0)), Value((s2_44403 * (r_44399 - 4.4))))}; invoke(t90406, NM(48), SITE(58704), t90407, uint32_t(6)); }); });
}
} }
(void)({ const Value t90408 = p_44387; ({ const Value t90409[] = {element(listed({TX(5127), TX(5129), TX(5134), TX(5131)}), i_44398), x_44396, add(y_44397, Value((less(i_44398, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1567), made(SHAPE(1123), {Value(4.6), Value(26.0)})}; invoke(t90408, NM(596), SITE(58705), t90409, uint32_t(6)); }); });
return undefined;
}
// function 3791
Value w6441(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_44994 = c.fn->held_()[0];  Value k_44995 = c[0]; 
return Value((equal(get(element(G.KITS_90, k_44995), NM(929), SITE(59502)), place9_44994) || equal(get(element(G.KITS_90, k_44995), NM(1379), SITE(59503)), place9_44994)));
}
// wood 4196
Value w6488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45295 = c[0]; Value t_45296 = c[1]; Value w_45297 = c[2]; Value h4_45298 = c[3]; Value r_45299 = c[4]; Value dark5_45300 = c[5]; Value light4_45301 = c[6]; Value t92258 = c[7]; if (t92258.undef()) t92258 = Value(5.0); Value seed2_45302 = t92258; 
Value x_45303 = get(self, NM(7), SITE(59810));
(void)({ const Value t92259 = self; ({ const Value t92260[] = {l_45295, t_45296, w_45297, h4_45298, r_45299, ({ const Value t92261 = self; ({ const Value t92262[] = {l_45295, t_45296, add(l_45295, Value((num(w_45297) * 0.3))), add(t_45296, h4_45298), light4_45301, dark5_45300, light4_45301, dark5_45300}; invoke(t92261, NM(1062), SITE(59811), t92262, uint32_t(8)); }); })}; invoke(t92259, NM(82), SITE(59812), t92260, uint32_t(6)); }); });
(void)({ const Value t92263 = x_45303; invoke(t92263, NM(31), SITE(59813), nullptr, uint32_t(0)); });
(void)({ const Value t92264 = x_45303; invoke(t92264, NM(290), SITE(59814), nullptr, uint32_t(0)); });
Box* s2_45304 = box(seed2_45302);

{ double i_45306 = 0.0;
for (; (i_45306 < 46.0); (i_45306 = (i_45306 + 1.0))) {
{
Value y_45307 = add(t_45296, Value(((num(h4_45298) * i_45306) / 45.0))); double a2_45308 = (2.0 + (f6489(s2_45304) * 5.0)); double f3_45309 = (0.02 + (f6489(s2_45304) * 0.03)); double p_45310 = (f6489(s2_45304) * 9.0);
(void)({ const Value t92266 = (truthy(double(i32(i_45306) & i32(1.0))) ? TX(5772) : TX(5773)); set(x_45303, NM(158), t92266, SITE(59815)); t92266; });
(void)({ const double t92267 = (0.5 + (f6489(s2_45304) * 1.6)); set(x_45303, NM(162), Value(t92267), SITE(59816)); t92267; });
(void)({ const Value t92268 = x_45303; invoke(t92268, NM(159), SITE(59817), nullptr, uint32_t(0)); });
{ Value q2_45311 = l_45295;
for (; ({ Value t92270 = q2_45311; less(t92270, add(l_45295, w_45297), 2); }); (void)(q2_45311 = add(q2_45311, Value(5.0)))) {
(void)({ const Value t92271 = x_45303; ({ const Value t92272[] = {q2_45311, ({ Value t92273 = add(y_45307, Value((std::sin(((num(q2_45311) * f3_45309) + p_45310)) * a2_45308))); add(t92273, Value(((std::sin((((num(q2_45311) * f3_45309) * 2.7) + (p_45310 * 2.0))) * a2_45308) * 0.4))); })}; invoke(t92271, NM(165), SITE(59818), t92272, uint32_t(2)); }); });
} }
(void)({ const Value t92274 = x_45303; invoke(t92274, NM(163), SITE(59819), nullptr, uint32_t(0)); });
}
} }
{ double i_45312 = 0.0;
for (; (i_45312 < 9.0); (i_45312 = (i_45312 + 1.0))) {
{
Value px3_45313 = add(l_45295, Value((f6489(s2_45304) * num(w_45297)))); Value py2_45314 = add(t_45296, Value((f6489(s2_45304) * num(h4_45298)))); double q2_45315 = (2.0 + (f6489(s2_45304) * 4.0));
{ double j_45316 = 3.0;
for (; (j_45316 > 0.0); (j_45316 = (j_45316 - 1.0))) {
(void)({ const Value t92277 = self; ({ const Value t92278[] = {px3_45313, py2_45314, Value(((q2_45315 * j_45316) * 0.7)), Value(0.8), glue({TX(5774), Value((0.5 - (j_45316 * 0.1))), TX(21)})}; invoke(t92277, NM(47), SITE(59820), t92278, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t92279 = x_45303; invoke(t92279, NM(38), SITE(59821), nullptr, uint32_t(0)); });
return undefined;
}
// live 5377
Value w6603(const Call& c) { Globals& G = *now_; (void)c;     Value p_45896 = c[0]; Value S37_45897 = c[1]; Value D9_45898 = c[2]; Value v_45899 = c[3]; 
Value J4_45900 = made(SHAPE(1177), {Value(0.62), Value(0.12), Value(0.9), TX(82), Value(0.06)});
(void)({ const Value t94061 = p_45896; ({ const Value t94062[] = {get(v_45899, NM(35), SITE(60950)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t94063 = v_45899; ({ const Value t94064[] = {TX(6053), TX(6061)}; invoke(t94063, NM(239), SITE(60951), t94064, uint32_t(2)); }); }), ({ Obj* t94065 = object(2); copyInto(t94065, J4_45900); t94065->put(NM(2462), Value(32.0)); Value{t94065}; })}; invoke(t94061, NM(2507), SITE(60952), t94062, uint32_t(6)); }); });
(void)({ const Value t94066 = p_45896; ({ const Value t94067[] = {get(v_45899, NM(899), SITE(60953)), Value(14.0), Value(73.0), Value(20.0), TX(6053), ({ Obj* t94068 = object(2); copyInto(t94068, J4_45900); t94068->put(NM(2462), Value(38.0)); Value{t94068}; })}; invoke(t94066, NM(2507), SITE(60954), t94067, uint32_t(6)); }); });
(void)({ const Value t94069 = p_45896; ({ const Value t94070[] = {get(v_45899, NM(2516), SITE(60955)), Value(52.0), Value(76.0), Value(9.0), TX(6053), made(SHAPE(1155), {TX(4623), Value(700.0), Value(26.0)})}; invoke(t94069, NM(37), SITE(60956), t94070, uint32_t(6)); }); });
Value x_45901 = get(p_45896, NM(7), SITE(60957)); Value on13_45902 = get(v_45899, NM(242), SITE(60958));
if (truthy(on13_45902)) {
{
(void)({ const double t94071 = 0.3; set(x_45901, NM(45), Value(t94071), SITE(60959)); t94071; });
(void)({ const Value t94072 = p_45896; ({ const Value t94073[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5981)}; invoke(t94072, NM(231), SITE(60960), t94073, uint32_t(4)); }); });
(void)({ const double t94074 = 1.0; set(x_45901, NM(45), Value(t94074), SITE(60961)); t94074; });
}
}
(void)({ const Value t94075 = (truthy(on13_45902) ? TX(5497) : TX(3823)); set(x_45901, NM(25), t94075, SITE(60962)); t94075; });
(void)({ const Value t94076 = x_45901; invoke(t94076, NM(159), SITE(60963), nullptr, uint32_t(0)); });
(void)({ const Value t94077 = x_45901; ({ const Value t94078[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_95)}; invoke(t94077, NM(160), SITE(60964), t94078, uint32_t(7)); }); });
(void)({ const Value t94079 = x_45901; invoke(t94079, NM(161), SITE(60965), nullptr, uint32_t(0)); });
(void)({ const Value t94080 = p_45896; ({ const Value t94081[] = {TX(6062), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t94080, NM(48), SITE(60966), t94081, uint32_t(6)); }); });
(void)({ const Value t94082 = x_45901; invoke(t94082, NM(31), SITE(60967), nullptr, uint32_t(0)); });
(void)({ const Value t94083 = x_45901; ({ const Value t94084[] = {Value((-2.0)), Value((-8.0))}; invoke(t94083, NM(180), SITE(60968), t94084, uint32_t(2)); }); });

double a2_45904 = (num(({ const Value t94085 = p_45896; ({ const Value t94086[] = {S37_45897, get(v_45899, NM(0), SITE(60969))}; invoke(t94085, NM(1385), SITE(60970), t94086, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t94087 = x_45901; invoke(t94087, NM(31), SITE(60971), nullptr, uint32_t(0)); });
(void)({ const Value t94088 = x_45901; ({ const Value t94089[] = {Value(1.4), Value(2.4)}; invoke(t94088, NM(180), SITE(60972), t94089, uint32_t(2)); }); });
(void)({ const Value t94090 = x_45901; ({ const Value t94091[] = {Value(a2_45904)}; invoke(t94090, NM(556), SITE(60973), t94091, uint32_t(1)); }); });
(void)f6604(TX(6063), x_45901);
(void)({ const Value t94092 = x_45901; invoke(t94092, NM(38), SITE(60974), nullptr, uint32_t(0)); });
(void)({ const Value t94093 = x_45901; ({ const Value t94094[] = {Value(a2_45904)}; invoke(t94093, NM(556), SITE(60975), t94094, uint32_t(1)); }); });
(void)f6604(TX(6064), x_45901);
(void)({ const Value t94095 = x_45901; invoke(t94095, NM(38), SITE(60976), nullptr, uint32_t(0)); });
(void)({ const Value t94096 = p_45896; ({ const Value t94097[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6065)}; invoke(t94096, NM(231), SITE(60977), t94097, uint32_t(4)); }); });
(void)({ const Value t94098 = p_45896; ({ const Value t94099[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6066)}; invoke(t94098, NM(231), SITE(60978), t94099, uint32_t(4)); }); });
return undefined;
}
// live 5809
Value w6641(const Call& c) { Globals& G = *now_; (void)c;     Value p_46096 = c[0]; Value S37_46097 = c[1]; Value D9_46098 = c[2]; Value v_46099 = c[3]; 
Value t_46100 = get(v_46099, NM(122), SITE(61342));
(void)({ const Value t94674 = listed({({ const Value t94669[] = {t_46100, D9_46098}; call(G.press_118, undefined, t94669, uint32_t(2)); }), ({ const Value t94670[] = {t_46100}; call(G.oilP_114, undefined, t94670, uint32_t(1)); }), ({ const Value t94671[] = {t_46100}; call(G.volt_119, undefined, t94671, uint32_t(1)); }), ({ const Value t94672[] = {t_46100}; call(G.water_116, undefined, t94672, uint32_t(1)); }), ({ const Value t94673[] = {t_46100, D9_46098}; call(G.fuel_117, undefined, t94673, uint32_t(2)); })}); ({ const Value t94675[] = {Value(function(w6642, "", 2, {p_46096}, 2))}; invoke(t94674, NM(21), SITE(61343), t94675, uint32_t(1)); }); });
(void)({ const Value t94676 = p_46096; ({ const Value t94677[] = {get(v_46099, NM(35), SITE(61344)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t94678 = v_46099; ({ const Value t94679[] = {TX(5656), TX(6021)}; invoke(t94678, NM(239), SITE(61345), t94679, uint32_t(2)); }); }), ({ Obj* t94680 = object(2); copyInto(t94680, G.SANS_126); t94680->put(NM(2462), Value(15.0)); Value{t94680}; })}; invoke(t94676, NM(2507), SITE(61346), t94677, uint32_t(6)); }); });
(void)({ const Value t94681 = p_46096; ({ const Value t94682[] = {get(v_46099, NM(899), SITE(61347)), Value(1.0), Value(68.8), Value(10.5), TX(5656), ({ Obj* t94683 = object(2); copyInto(t94683, G.SANS_126); t94683->put(NM(2462), Value(21.0)); Value{t94683}; })}; invoke(t94681, NM(2507), SITE(61348), t94682, uint32_t(6)); }); });
(void)({ const Value t94684 = p_46096; ({ const Value t94685[] = {get(v_46099, NM(2516), SITE(61349)), Value(24.0), Value(69.2), Value(6.0), TX(6019), made(SHAPE(1115), {Value(19.0)})}; invoke(t94684, NM(37), SITE(61350), t94685, uint32_t(6)); }); });
(void)({ const Value t94686 = p_46096; ({ const Value t94687[] = {Value(0.0), Value(4.0), ({ const Value t94688 = p_46096; ({ const Value t94689[] = {S37_46097, get(v_46099, NM(0), SITE(61351))}; invoke(t94688, NM(1385), SITE(61352), t94689, uint32_t(2)); }); }), TX(5178), Value(47.0), Value(4.4), TX(5203), Value(9.0)}; invoke(t94686, NM(552), SITE(61353), t94687, uint32_t(8)); }); });
(void)({ const Value t94690 = p_46096; ({ const Value t94691[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t94692 = p_46096; ({ const Value t94693[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t94692, NM(1047), SITE(61354), t94693, uint32_t(3)); }); })}; invoke(t94690, NM(231), SITE(61355), t94691, uint32_t(4)); }); });
return undefined;
}
// function 5997
Value w6665(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46186 = c.fn->held_()[0]; const Value S37_46187 = c.fn->held_()[1];  Value i_46191 = c[0]; Value f3_46192 = c[1]; 
return ({ const Value t94966 = self; ({ const Value t94967[] = {p_46186, f3_46192, (({ double t94968 = (num(f3_46192) * num(get(S37_46187, NM(288), SITE(61536)))); less(Value(t94968), get(S37_46187, NM(1097), SITE(61537)), 3); }) ? TX(6225) : TX(6226))}; invoke(t94966, NM(1601), SITE(61538), t94967, uint32_t(3)); }); });
}
// back 6275
Value w6701(const Call& c) { Globals& G = *now_; (void)c;     Value p_46325 = c[0]; Value S37_46326 = c[1]; 
Value x_46327 = get(p_46325, NM(7), SITE(61817));
(void)({ const Value t95364 = x_46327; invoke(t95364, NM(159), SITE(61818), nullptr, uint32_t(0)); });
(void)({ const Value t95365 = x_46327; ({ const Value t95366[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_95)}; invoke(t95365, NM(160), SITE(61819), t95366, uint32_t(7)); }); });
(void)({ const Value t95369 = ({ const Value t95367 = p_46325; ({ const Value t95368[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5596), TX(5160)}; invoke(t95367, NM(1062), SITE(61820), t95368, uint32_t(6)); }); }); set(x_46327, NM(25), t95369, SITE(61821)); t95369; });
(void)({ const Value t95370 = x_46327; invoke(t95370, NM(161), SITE(61822), nullptr, uint32_t(0)); });
(void)({ const Value t95371 = TX(5835); set(x_46327, NM(158), t95371, SITE(61823)); t95371; });
(void)({ const double t95372 = 1.4; set(x_46327, NM(162), Value(t95372), SITE(61824)); t95372; });
(void)({ const Value t95373 = x_46327; invoke(t95373, NM(163), SITE(61825), nullptr, uint32_t(0)); });
(void)({ const Value t95374 = x_46327; invoke(t95374, NM(159), SITE(61826), nullptr, uint32_t(0)); });
(void)({ const Value t95375 = x_46327; ({ const Value t95376[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_95)}; invoke(t95375, NM(160), SITE(61827), t95376, uint32_t(7)); }); });
(void)({ const Value t95377 = TX(5439); set(x_46327, NM(25), t95377, SITE(61828)); t95377; });
(void)({ const Value t95378 = x_46327; invoke(t95378, NM(161), SITE(61829), nullptr, uint32_t(0)); });
for (Walk t95379(listed({Value((-1.0)), Value(1.0)})); t95379.next();) { Value m3_46328 = t95379.now();
{
(void)({ const Value t95380 = p_46325; ({ const Value t95381[] = {Value(((num(m3_46328) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6293), TX(5523), Value(1.2)}; invoke(t95380, NM(82), SITE(61830), t95381, uint32_t(8)); }); });
{ double i_46329 = 0.0;
for (; (i_46329 < 3.0); (i_46329 = (i_46329 + 1.0))) {
(void)({ const Value t95383 = p_46325; ({ const Value t95384[] = {Value(((num(m3_46328) * 146.0) - 8.0)), Value(((-34.0) + (i_46329 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_46329 == 1.0) ? TX(6294) : TX(3708))}; invoke(t95383, NM(82), SITE(61831), t95384, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t95385 = p_46325; ({ const Value t95386[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5158)}; invoke(t95385, NM(231), SITE(61832), t95386, uint32_t(4)); }); });
(void)({ const Value t95387 = p_46325; ({ const Value t95388[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t95389 = p_46325; ({ const Value t95390[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t95389, NM(1047), SITE(61833), t95390, uint32_t(3)); }); })}; invoke(t95387, NM(47), SITE(61834), t95388, uint32_t(5)); }); });
(void)({ const Value t95391 = p_46325; ({ const Value t95392[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5158)}; invoke(t95391, NM(231), SITE(61835), t95392, uint32_t(4)); }); });
(void)({ const Value t95393 = p_46325; ({ const Value t95394[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t95395 = p_46325; ({ const Value t95396[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t95395, NM(1047), SITE(61836), t95396, uint32_t(3)); }); })}; invoke(t95393, NM(47), SITE(61837), t95394, uint32_t(5)); }); });
(void)({ const Value t95397 = p_46325; ({ const Value t95398[] = {add(TX(5268), get(S37_46326, NM(2510), SITE(61838))), Value((-50.0)), Value(45.0), Value(7.4), TX(6295)}; invoke(t95397, NM(596), SITE(61839), t95398, uint32_t(5)); }); });
return undefined;
}
// bar 6934
Value w6772(const Call& c) { Globals& G = *now_; (void)c;     Value p_46672 = c[0]; Value x_46673 = c[1]; Value y_46674 = c[2]; Value w_46675 = c[3]; Value h4_46676 = c[4]; Value f3_46677 = c[5]; Value on13_46678 = c[6]; Value t96206 = c[7]; if (t96206.undef()) t96206 = TX(2629); Value off3_46679 = t96206; 
(void)({ const Value t96207 = p_46672; ({ const Value t96208[] = {x_46673, y_46674, w_46675, h4_46676, off3_46679}; invoke(t96207, NM(214), SITE(62645), t96208, uint32_t(5)); }); });
(void)({ const Value t96209 = p_46672; ({ const Value t96210[] = {x_46673, y_46674, Value((num(w_46675) * num(({ const Value t96211[] = {f3_46677}; call(G.clamp3_148, undefined, t96211, uint32_t(1)); })))), h4_46676, on13_46678}; invoke(t96209, NM(214), SITE(62646), t96210, uint32_t(5)); }); });
return undefined;
}
// wedge 6973
Value w6778(const Call& c) { (void)c;     Value p_46713 = c[0]; Value x_46714 = c[1]; Value y_46715 = c[2]; Value r0_46716 = c[3]; Value r12_46717 = c[4]; Value a2_46718 = c[5]; Value b_46719 = c[6]; Value c2_46720 = c[7]; 
Value q2_46721 = get(p_46713, NM(7), SITE(62683));
(void)({ const Value t96252 = c2_46720; set(q2_46721, NM(25), t96252, SITE(62684)); t96252; });
(void)({ const Value t96253 = q2_46721; invoke(t96253, NM(159), SITE(62685), nullptr, uint32_t(0)); });
(void)({ const Value t96254 = q2_46721; ({ const Value t96255[] = {x_46714, y_46715, r12_46717, a2_46718, b_46719}; invoke(t96254, NM(175), SITE(62686), t96255, uint32_t(5)); }); });
(void)({ const Value t96256 = q2_46721; ({ const Value t96257[] = {x_46714, y_46715, r0_46716, b_46719, a2_46718, Value(true)}; invoke(t96256, NM(175), SITE(62687), t96257, uint32_t(6)); }); });
(void)({ const Value t96258 = q2_46721; invoke(t96258, NM(164), SITE(62688), nullptr, uint32_t(0)); });
(void)({ const Value t96259 = q2_46721; invoke(t96259, NM(161), SITE(62689), nullptr, uint32_t(0)); });
return undefined;
}
// function 7439
Value w6828(const Call& c) { (void)c;   const Value put6_46905 = c.fn->held_()[0];  Value c3_46909 = c[0]; 
return Value(({ Value t96615 = get(c3_46909, NM(135), SITE(63027)); equal(t96615, element(put6_46905, 3.0)); }));
}
// stop 8125
Value w6912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64049)))) {
return undefined;
}
Value t_47295 = call(G.now_198, undefined, nullptr, uint32_t(0)); double own8_47296 = (num(t_47295) - num(get(self, NM(1138), SITE(64050))));
(void)({ const Value t97674 = get(self, NM(94), SITE(64051)); ({ const Value t97675[] = {Value(own8_47296)}; invoke(t97674, NM(2), SITE(64052), t97675, uint32_t(1)); }); });
for (Keys t97676(get(self, NM(221), SITE(64053))); t97676.next();) { Value k_47299 = t97676.now();
{
Value e_47300 = ({ const Value t97678 = get(self, NM(531), SITE(64054)); const Value t97679 = k_47299; Value t97677 = element(t97678, t97679); if (!truthy(t97677)) { t97677 = listed({Value(0.0), Value(0.0)}); put(t97678, t97679, t97677); } t97677; });
(void)({ const Value t97680 = e_47300; const Value t97681 = Value(0.0); const Value t97682 = element(t97680, t97681); const Value t97683 = add(t97682, element(get(self, NM(221), SITE(64055)), k_47299)); put(t97680, t97681, t97683); t97683; });
(void)({ const double t97685 = ({ Value t97684 = element(e_47300, 1.0); Jmax(num(t97684), num(element(get(self, NM(221), SITE(64056)), k_47299))); }); put(e_47300, Value(1.0), Value(t97685)); t97685; });
}
}
double up6_47297 = 0.0; Value sh3_47298 = Value(0.0);
{ try {
const Value t97688 = ({ const Value t97687 = self; invoke(t97687, NM(2584), SITE(64057), nullptr, uint32_t(0)); }); needObject(t97688); Value F6_47301 = get(t97688, NM(283), SITE(64058)); Value A3_47302 = get(t97688, NM(1385), SITE(64059)); Value ride5_47303 = get(t97688, NM(1474), SITE(64060)); Value chip3_47304 = (truthy(({ const Value t97695 = ({ Value t97693; t97693 = ({ const Value t97694 = ride5_47303; if (t97694.none()) goto L97692; get(t97694, NM(2405), SITE(64063)); }); L97692: t97693; }); !truthy(t97695) ? t97695 : A3_47302; })) ? get(A3_47302, NM(312), SITE(64061)) : (truthy(({ Value t97690; t97690 = ({ const Value t97691 = F6_47301; if (t97691.none()) goto L97689; get(t97691, NM(2191), SITE(64062)); }); L97689: t97690; })) ? F6_47301 : null));
if (truthy(F6_47301)) {
{
(void)(up6_47297 = ({ Value t97697 = get(get(F6_47301, NM(2613), SITE(64064)), NM(635), SITE(64065)); (num(t97697) - num(({ const Value t97696 = get(self, NM(2614), SITE(64066)); truthy(t97696) ? t97696 : Value(0.0); }))); }));
(void)({ const Value t97698 = get(get(F6_47301, NM(2613), SITE(64067)), NM(635), SITE(64068)); set(self, NM(2614), t97698, SITE(64069)); t97698; });
(void)(sh3_47298 = ({ const Value t97702 = ({ Value t97700; t97700 = ({ const Value t97701 = get(F6_47301, NM(2191), SITE(64070)); if (t97701.none()) goto L97699; get(t97701, NM(2615), SITE(64071)); }); L97699: t97700; }); truthy(t97702) ? t97702 : Value(0.0); }));
}
}
if (truthy(({ const Value t97704 = ({ const Value t97703 = ride5_47303; !truthy(t97703) ? t97703 : Value(less(get(ride5_47303, NM(135), SITE(64072)), Value(1.0), 3)); }); !truthy(t97704) ? t97704 : Value(!truthy(get(ride5_47303, NM(2015), SITE(64073)))); }))) {
{
if ((({ const Value t97705 = self; const Value t97707 = get(t97705, NM(1443), SITE(64074)); const double t97708 = (num(t97707) + 1.0); set(t97705, NM(1443), Value(t97708), SITE(64075)); t97708; }) == 4.0)) {
(void)({ const Value t97709 = self; ({ const Value t97710[] = {TX(2958), made(SHAPE(1208), {(truthy(({ Value t97712; t97712 = ({ const Value t97713 = A3_47302; if (t97713.none()) goto L97711; get(t97713, NM(1667), SITE(64087)); }); L97711: t97712; })) ? listed({get(get(get(A3_47302, NM(1667), SITE(64076)), NM(197), SITE(64077)), NM(177), SITE(64078)), get(get(get(A3_47302, NM(1667), SITE(64079)), NM(621), SITE(64080)), NM(177), SITE(64081)), lengthOf(get(get(A3_47302, NM(1667), SITE(64082)), NM(554), SITE(64083)), SITE(64084)), get(get(A3_47302, NM(1667), SITE(64085)), NM(2616), SITE(64086))}) : Value(0.0)), get(ride5_47303, NM(2131), SITE(64088))})}; invoke(t97709, NM(2034), SITE(64089), t97710, uint32_t(2)); }); });
}
}
} else {
if (truthy(get(self, NM(1443), SITE(64090)))) {
{
if (less(get(self, NM(1443), SITE(64091)), Value(3.0), 1)) {
(void)({ const Value t97714 = self; ({ const Value t97715[] = {TX(662), made(SHAPE(1209), {get(self, NM(1443), SITE(64092))})}; invoke(t97714, NM(2034), SITE(64093), t97715, uint32_t(2)); }); });
}
(void)({ const double t97716 = 0.0; set(self, NM(1443), Value(t97716), SITE(64094)); t97716; });
}
}
}
Value g_47305 = ({ Value t97718; t97718 = ({ const Value t97719 = chip3_47304; if (t97719.none()) goto L97717; get(t97719, NM(236), SITE(64095)); }); L97717: t97718; });
if (truthy(({ const Value t97724 = ({ Value t97721; t97721 = ({ const Value t97722 = g_47305; if (t97722.none()) goto L97720; get(t97722, NM(2618), SITE(64096)); }); L97720: t97721; }); !truthy(t97724) ? t97724 : Value(!truthy(({ const Value t97723 = g_47305; invoke(t97723, NM(2619), SITE(64097), nullptr, uint32_t(0)); }))); }))) {
{
Value s2_47306 = ({ const Value t97725 = g_47305; ({ const Value t97726[] = {get(g_47305, NM(2620), SITE(64098)), Value(0.0)}; invoke(t97725, NM(2618), SITE(64099), t97726, uint32_t(2)); }); });
(void)({ const Value t97727 = g_47305; invoke(t97727, NM(2621), SITE(64100), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(738), SITE(64101))) && ((num(t_47295) - num(({ const Value t97728 = get(self, NM(2622), SITE(64102)); truthy(t97728) ? t97728 : Value(0.0); }))) > 1000.0))) {
{
Box* look7_47307 = box();
(void)({ const bool t97729 = true; set(self, NM(738), Value(t97729), SITE(64103)); t97729; });
(void)({ const Value t97730 = t_47295; set(self, NM(2622), t97730, SITE(64104)); t97730; });
look7_47307->v = Value(function(w6913, "look7", 0, {g_47305, s2_47306, t_47295, Value(reinterpret_cast<uint64_t>(look7_47307), 0), self}, 2));
(void)({ const Value t97731[] = {look7_47307->v, Value(1.0)}; call(global(NM(1030), SITE(64105)), undefined, t97731, uint32_t(2)); });
}
} else {
(void)({ const Value t97732 = made(SHAPE(1210), {g_47305, s2_47306}); set(self, NM(2607), t97732, SITE(64106)); t97732; });
}
}
}
}
 catch (Thrown& t97686) { (void)t97686; 
} }
(void)({ const Value t97733 = self; const Value t97735 = get(t97733, NM(635), SITE(64107)); const Value t97736 = add(t97735, Value(up6_47297)); set(t97733, NM(635), t97736, SITE(64108)); t97736; });
(void)({ const Value t97737 = self; const Value t97739 = get(t97737, NM(2576), SITE(64109)); const Value t97740 = add(t97739, sh3_47298); set(t97737, NM(2576), t97740, SITE(64110)); t97740; });
(void)({ const Value t97753 = ({ const Value t97751 = ({ Arr* t97741 = array(4); t97741->push(Value(Jround(own8_47296))); spread(t97741, ({ const Value t97748 = ({ const Value t97746 = ({ const Value t97744 = ({ const Value t97742 = global(NM(50), SITE(64111)); ({ const Value t97743[] = {get(self, NM(221), SITE(64112))}; invoke(t97742, NM(51), SITE(64113), t97743, uint32_t(1)); }); }); ({ const Value t97745[] = {Value(function(w6914, "", 2, {}, 2))}; invoke(t97744, NM(67), SITE(64114), t97745, uint32_t(1)); }); }); ({ const Value t97747[] = {Value(0.0), Value(2.0)}; invoke(t97746, NM(211), SITE(64115), t97747, uint32_t(2)); }); }); ({ const Value t97749[] = {Value(function(w6915, "", 1, {}, 2))}; invoke(t97748, NM(16), SITE(64116), t97749, uint32_t(1)); }); })); t97741->push(((up6_47297 > 0.0) ? add(TX(790), ({ const Value t97750[] = {Value((up6_47297 / 1000000.0))}; call(G.r1_200, undefined, t97750, uint32_t(1)); })) : TX(2))); t97741->push((truthy(sh3_47298) ? add(TX(6448), sh3_47298) : TX(2))); Value{t97741}; }); ({ const Value t97752[] = {Value(function(w6916, "", 1, {}, 2))}; invoke(t97751, NM(52), SITE(64117), t97752, uint32_t(1)); }); }); set(self, NM(1200), t97753, SITE(64118)); t97753; });
if (({ double t97754 = (num(t_47295) - num(get(self, NM(100), SITE(64119)))); (t97754 > G.EVERY_196); })) {
{
(void)({ const Value t97755 = self; invoke(t97755, NM(48), SITE(64120), nullptr, uint32_t(0)); });
(void)({ const Value t97756 = self; invoke(t97756, NM(2317), SITE(64121), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(2605), SITE(64122)))) {
(void)({ const Value t97757 = self; invoke(t97757, NM(2317), SITE(64123), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 8373
Value w6950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_47399 = c[0]; Value ride5_47400 = c[1]; Value v_47401 = c[2]; Value dt_47402 = c[3]; 
double u_47403 = std::fabs(num(v_47401));
if (!truthy(({ Value t98004; t98004 = ({ const Value t98005 = ride5_47400; if (t98005.none()) goto L98003; get(t98005, NM(2074), SITE(64366)); }); L98003: t98004; }))) {
(void)({ const double t98006 = 0.0; set(self, NM(635), Value(t98006), SITE(64367)); t98006; });
}
if (!truthy(want_47399)) {
(void)({ const double t98007 = 0.0; set(self, NM(135), Value(t98007), SITE(64368)); t98007; });
} else {
if (truthy(({ Value t98009; t98009 = ({ const Value t98010 = ride5_47400; if (t98010.none()) goto L98008; get(t98010, NM(2074), SITE(64369)); }); L98008: t98009; }))) {
{
if ((({ const Value t98011 = self; const double t98013 = num(get(t98011, NM(635), SITE(64370))); const double t98014 = (t98013 + 1.0); set(t98011, NM(635), Value(t98014), SITE(64371)); t98013; }) > 1.0)) {
(void)({ const double t98015 = Jmax(0.0, (num(get(self, NM(135), SITE(64372))) - (Jmin(num(dt_47402), 0.05) / 0.35))); set(self, NM(135), Value(t98015), SITE(64373)); t98015; });
}
}
} else {
(void)({ const double t98016 = (((u_47403 < 2.0) || (less(get(self, NM(135), SITE(64374)), Value(0.0), 1) && (u_47403 < 8.0))) ? 1.0 : 0.0); set(self, NM(135), Value(t98016), SITE(64375)); t98016; });
}
}
return get(self, NM(135), SITE(64376));
}
// rnd 8660
Value w6982(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_281 = ({ double t98215 = G.dice_281; double(i32(t98215) ^ i32(double(int32_t(u32(G.dice_281) << (u32(13.0) & 31))))); }));
(void)(G.dice_281 = ({ double t98216 = G.dice_281; double(i32(t98216) ^ i32(double(u32(G.dice_281) >> (u32(17.0) & 31)))); }));
(void)(G.dice_281 = ({ double t98217 = G.dice_281; double(i32(t98217) ^ i32(double(int32_t(u32(G.dice_281) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_281) >> (u32(0.0) & 31)) / 4294967296.0));
}
// closePath 10986
Value w7098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99357 = get(G.P2_404, NM(164), SITE(65392)); ({ const Value t99358[] = {self}; invoke(t99357, NM(226), SITE(65393), t99358, uint32_t(1)); }); });
return undefined;
}
// resetTransform 11027
Value w7106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99373 = get(G.P2_404, NM(2654), SITE(65408)); ({ const Value t99374[] = {self}; invoke(t99373, NM(226), SITE(65409), t99374, uint32_t(1)); }); });
return undefined;
}
// function 11693
Value w7154(const Call& c) { (void)c;     Value p_48421 = c[0]; Value q2_48422 = c[1]; 
return Value(({ Value t99780 = element(q2_48422, 1.0); (num(t99780) - num(element(p_48421, 1.0))); }));
}
// PX0 11935
Value w7173(const Call& c) { (void)c;     Value K_48604 = c[0]; Value X_48605 = c[1]; 
return ({ const Value t100343 = K_48604; ({ const Value t100344[] = {X_48605, Value(54.0)}; invoke(t100343, NM(296), SITE(66127), t100344, uint32_t(2)); }); });
}
// shape2 12524
Value w7230(const Call& c) { Globals& G = *now_; (void)c;     Value X_48910 = c[0]; Value z_48911 = c[1]; Value base10_48912 = c[2]; Value k_48913 = c[3]; Value sd_48914 = c[4]; Value w_48915 = c[5]; 
Value B12_48916 = ({ const Value t101066[] = {w_48915, X_48910}; call(G.far2_475, undefined, t101066, uint32_t(2)); }); Value q2_48917 = ({ const Value t101067[] = {sd_48914, add(Value(1440.0), k_48913), Value((num(X_48910) / ((num(z_48911) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t101067, uint32_t(3)); }); double up6_48918 = Jmax(0.0, ((num(base10_48912) - G.LEVEL_508) - 5.0));
if (less(z_48911, Value(62.0), 0)) {
return Value((num(base10_48912) - 0.5));
}
if (less(z_48911, Value(80.0), 0)) {
return Value((up6_48918 + ({ double t101068 = (G.LEVEL_508 + 1.4); Jmax(t101068, (Jmin(num(base10_48912), (G.LEVEL_508 + 5.0)) - 2.2)); })));
}
if (less(z_48911, B12_48916, 0)) {
return Value(((up6_48918 + G.LEVEL_508) - 4.0));
}
if (less(z_48911, Value(1000.0), 0)) {
return Value(({ double t101069 = ((up6_48918 + G.LEVEL_508) + 4.0); (t101069 + (0.4 * num(q2_48917))); }));
}
return Value(({ double t101073 = ({ double t101072 = ((up6_48918 + G.LEVEL_508) + 7.0); (t101072 + ({ double t101071 = (less(z_48911, Value(3000.0), 1) ? 34.0 : 7.0); (t101071 * num(add(Value(0.5), ({ const Value t101070[] = {sd_48914, add(Value(1441.0), k_48913), Value((num(X_48910) / ((num(z_48911) * 0.8) + 300.0)))}; call(G.noise_225, undefined, t101070, uint32_t(3)); })))); })); }); (t101073 + (2.0 * num(q2_48917))); }));
}
// q2 13547
Value f7304(Value l_49369, Value f3_49370, Value c2_49354, Value X_49358, Value m3_49357, Value y_49359) { 
(void)({ const Value t102241 = c2_49354; invoke(t102241, NM(159), SITE(67344), nullptr, uint32_t(0)); });
(void)({ const Value t102242 = l_49369; ({ const Value t102243[] = {Value(function(w7305, "", 2, {c2_49354, X_49358, m3_49357, y_49359}, 2))}; invoke(t102242, NM(21), SITE(67345), t102243, uint32_t(1)); }); });
(void)({ const Value t102244 = c2_49354; invoke(t102244, NM(164), SITE(67346), nullptr, uint32_t(0)); });
(void)({ const Value t102245 = f3_49370; set(c2_49354, NM(25), t102245, SITE(67347)); t102245; });
(void)({ const Value t102246 = c2_49354; invoke(t102246, NM(161), SITE(67348), nullptr, uint32_t(0)); });
(void)({ const Value t102247 = c2_49354; invoke(t102247, NM(163), SITE(67349), nullptr, uint32_t(0)); });
return undefined;
}
// land_ 13969
Value w7343(const Call& c) { (void)c;     Value K_49633 = c[0]; Value z_49634 = c[1]; Value q2_49635 = c[2]; Value t102916 = c[3]; if (t102916.undef()) t102916 = Value(1.0); Value a2_49636 = t102916; 
return ({ const Value t102917 = K_49633; ({ const Value t102918[] = {({ const Value t102919 = K_49633; ({ const Value t102920[] = {z_49634, ({ const Value t102921 = K_49633; ({ const Value t102922[] = {({ const Value t102923 = get(K_49633, NM(171), SITE(67819)); ({ const Value t102924[] = {q2_49635}; invoke(t102923, NM(267), SITE(67820), t102924, uint32_t(1)); }); }), a2_49636}; invoke(t102921, NM(281), SITE(67821), t102922, uint32_t(2)); }); })}; invoke(t102919, NM(284), SITE(67822), t102920, uint32_t(2)); }); })}; invoke(t102917, NM(233), SITE(67823), t102918, uint32_t(1)); }); });
}
// cairn 14761
Value w7383(const Call& c) { Globals& G = *now_; (void)c;     Value K_49944 = c[0]; Value q2_49945 = c[1]; Value T4_49946 = c[2]; 
const Value t104094 = K_49944; needObject(t104094); Value c2_49947 = get(t104094, NM(128), SITE(68724)); const Value t104095 = T4_49946; needObject(t104095); Value x_49948 = get(t104095, NM(7), SITE(68725)); Value y_49949 = get(t104095, NM(8), SITE(68726)); Value m3_49950 = get(t104095, NM(235), SITE(68727));
(void)({ const Value t104096 = T4_49946; ({ const Value t104097[] = {x_49948, y_49949, Value(0.6)}; invoke(t104096, NM(315), SITE(68728), t104097, uint32_t(3)); }); });
(void)({ const Value t104098 = get(T4_49946, NM(239), SITE(68729)); set(c2_49947, NM(158), t104098, SITE(68730)); t104098; });
(void)({ const double t104099 = 0.8; set(c2_49947, NM(162), Value(t104099), SITE(68731)); t104099; });
{ double e_49951 = 0.0;
for (; (e_49951 < 5.0); (e_49951 = (e_49951 + 1.0))) {
{
(void)({ const Value t104103 = ({ const Value t104101 = T4_49946; ({ const Value t104102[] = {listed({Value((124.0 + (e_49951 * 6.0))), Value((122.0 + (e_49951 * 5.0))), Value(118.0)})}; invoke(t104101, NM(161), SITE(68732), t104102, uint32_t(1)); }); }); set(c2_49947, NM(25), t104103, SITE(68733)); t104103; });
(void)({ const Value t104104 = c2_49947; invoke(t104104, NM(159), SITE(68734), nullptr, uint32_t(0)); });
(void)({ const Value t104105 = c2_49947; ({ const Value t104106[] = {add(x_49948, Value((((num(({ const Value t104107 = T4_49946; ({ const Value t104108[] = {Value(e_49951)}; invoke(t104107, NM(126), SITE(68735), t104108, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_49950)))), Value((num(y_49949) - ((0.16 + (e_49951 * 0.27)) * num(m3_49950)))), Value(((0.62 - (e_49951 * 0.1)) * num(m3_49950))), Value((0.16 * num(m3_49950))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t104105, NM(160), SITE(68736), t104106, uint32_t(7)); }); });
(void)({ const Value t104109 = c2_49947; invoke(t104109, NM(161), SITE(68737), nullptr, uint32_t(0)); });
(void)({ const Value t104110 = c2_49947; invoke(t104110, NM(163), SITE(68738), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 18293
Value w7638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51603 = c.fn->held_()[0]; const Value r_51611 = c.fn->held_()[1]; const Value a2_51610 = c.fn->held_()[2];  Value e_51612 = c[0]; 
double u_51613 = ({ double t108525 = ((num(get(g_51603, NM(80), SITE(71489))) / num(r_51611)) * (-1.0)); (t108525 + ((num(e_51612) * G.TAU7_390) / 6.0)); });
return listed({listed({Value((num(a2_51610) - (std::cos(u_51613) * num(r_51611)))), Value((num(r_51611) - (std::sin(u_51613) * num(r_51611))))}), listed({add(a2_51610, Value((std::cos(u_51613) * num(r_51611)))), add(r_51611, Value((std::sin(u_51613) * num(r_51611))))})});
}
// box 20210
Value w7722(const Call& c) { (void)c;     Value c2_51912 = c[0]; Value a2_51913 = c[1]; Value b_51914 = c[2]; Value y_51915 = c[3]; 
(void)({ const Value t109226 = c2_51912; ({ const Value t109227[] = {a2_51913, add(y_51915, Value(0.1))}; invoke(t109226, NM(166), SITE(71882), t109227, uint32_t(2)); }); });
(void)({ const Value t109228 = c2_51912; ({ const Value t109229[] = {a2_51913, add(y_51915, Value(0.38)), add(a2_51913, Value(0.2)), add(y_51915, Value(0.4))}; invoke(t109228, NM(212), SITE(71883), t109229, uint32_t(4)); }); });
(void)({ const Value t109230 = c2_51912; ({ const Value t109231[] = {Value((num(b_51914) - 0.3)), add(y_51915, Value(0.4))}; invoke(t109230, NM(165), SITE(71884), t109231, uint32_t(2)); }); });
(void)({ const Value t109232 = c2_51912; ({ const Value t109233[] = {add(b_51914, Value(0.2)), add(y_51915, Value(0.34)), add(b_51914, Value(0.3)), add(y_51915, Value(0.1))}; invoke(t109232, NM(212), SITE(71885), t109233, uint32_t(4)); }); });
(void)({ const Value t109234 = c2_51912; invoke(t109234, NM(164), SITE(71886), nullptr, uint32_t(0)); });
return Value(true);
}
// function 23432
Value w7973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t112763 = self; invoke(t112763, NM(1269), SITE(75541), nullptr, uint32_t(0)); });
}
// bend 24874
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value t_53732 = c[0]; 
return made(SHAPE(1372), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t114551[] = {Value((num(t_53732) * 2.0))}; call(G.sin2_844, undefined, t114551, uint32_t(1)); })))))});
}
// weld 25031
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value t_53842 = c[0]; 
return made(SHAPE(1374), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t114739[] = {Value((num(t_53842) * 21.0))}; call(G.sin2_844, undefined, t114739, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// monkeyWalk 28638
Value w8206(const Call& c) { (void)c;      
return Value(0.4);
}
// ridge 28705
Value w8217(const Call& c) { (void)c;     Value s2_54106 = c[0]; Value high4_54107 = c[1]; 
Value n3_54108 = ({ const Value t115175 = ({ const Value t115174 = ({ const Value t115172 = s2_54106; ({ const Value t115173[] = {regex(TX(6700), "g")}; invoke(t115172, NM(1045), SITE(77856), t115173, uint32_t(1)); }); }); truthy(t115174) ? t115174 : Value(array()); }); ({ const Value t115176[] = {global(NM(1043), SITE(77857))}; invoke(t115175, NM(16), SITE(77858), t115176, uint32_t(1)); }); });
double y_54109 = 0.0;
{ double i_54110 = 0.0;
for (; ({ double t115178 = (i_54110 + 1.0); less(Value(t115178), lengthOf(n3_54108, SITE(77859)), 0); }); (void)(i_54110 = (i_54110 + 2.0))) {
if ((({ Value t115179 = element(n3_54108, i_54110); less(t115179, Value(((-0.5) * num(high4_54107))), 1); }) && ({ Value t115180 = element(n3_54108, i_54110); less(t115180, Value((0.12 * num(high4_54107))), 0); }))) {
(void)(y_54109 = ({ double t115181 = y_54109; Jmax(t115181, num(element(n3_54108, (i_54110 + 1.0)))); }));
}
} }
return Value(y_54109);
}
// r 29266
Value w8265(const Call& c) { Globals& G = *now_; (void)c;   const Value w_54301 = c.fn->held_()[0]; const double id_54319 = num(c.fn->held_()[1]);  Value n4_54322 = c[0]; 
return ({ const Value t115595[] = {get(w_54301, NM(106), SITE(78159)), add(Value(964.0), n4_54322), Value(id_54319)}; call(G.hash_224, undefined, t115595, uint32_t(3)); });
}
// face 29537
Value w8302(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54429 = c.fn->held_()[0];  Value v_54432 = c[0]; 
return ({ const Value t115818 = K_54429; ({ const Value t115819[] = {({ const Value t115820 = K_54429; ({ const Value t115821[] = {({ const Value t115822 = K_54429; ({ const Value t115823[] = {({ const Value t115824 = get(K_54429, NM(171), SITE(78333)); ({ const Value t115825[] = {({ const Value t115826[] = {v_54432}; call(G.hx2_1037, undefined, t115826, uint32_t(1)); })}; invoke(t115824, NM(267), SITE(78334), t115825, uint32_t(1)); }); }), get(get(K_54429, NM(171), SITE(78335)), NM(78), SITE(78336)), Value(0.1)}; invoke(t115822, NM(234), SITE(78337), t115823, uint32_t(3)); }); }), ({ const Value t115827 = K_54429; ({ const Value t115828[] = {({ const Value t115829[] = {v_54432}; call(G.hx2_1037, undefined, t115829, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t115827, NM(234), SITE(78338), t115828, uint32_t(3)); }); }), get(get(K_54429, NM(171), SITE(78339)), NM(203), SITE(78340))}; invoke(t115820, NM(234), SITE(78341), t115821, uint32_t(3)); }); })}; invoke(t115818, NM(233), SITE(78342), t115819, uint32_t(1)); }); });
}
// function 35678
static Sleeper g8505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55105 = c.fn->held_()[0]; const Value b_55106 = c.fn->held_()[1];  
while (!truthy(get(a2_55105, NM(928), SITE(80780)))) {
{
(void)({ const Value t118782 = ({ Value t118781 = get(a2_55105, NM(7), SITE(80781)); add(t118781, Value((num(get(a2_55105, NM(114), SITE(80782))) * 0.6))); }); set(b_55106, NM(7), t118782, SITE(80783)); t118782; });
(void)({ const Value t118783 = get(a2_55105, NM(114), SITE(80784)); set(b_55106, NM(114), t118783, SITE(80785)); t118783; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118784 = true; set(b_55106, NM(928), Value(t118784), SITE(80786)); t118784; });
co_return undefined;
}
Value w8505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35883
static Sleeper g8520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55146 = c[0]; 
Value a2_55147 = ({ const Value t119214 = S37_55146; ({ const Value t119215[] = {TX(684), TX(12)}; invoke(t119214, NM(920), SITE(81067), t119215, uint32_t(2)); }); }); Value b_55148 = ({ const Value t119216 = S37_55146; ({ const Value t119217[] = {TX(684), TX(9)}; invoke(t119216, NM(920), SITE(81068), t119217, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119218 = S37_55146; ({ const Value t119219[] = {({ const Value t119220 = a2_55147; ({ const Value t119221[] = {Value((num(get(S37_55146, NM(7), SITE(81069))) - 0.5)), get(S37_55146, NM(108), SITE(81070)), made(SHAPE(246), {Value(function(w8521, "stop", 0, {}, 2))})}; invoke(t119220, NM(918), SITE(81071), t119221, uint32_t(3)); }); }), ({ const Value t119222 = b_55148; ({ const Value t119223[] = {add(get(S37_55146, NM(7), SITE(81072)), Value(0.5)), get(S37_55146, NM(108), SITE(81073))}; invoke(t119222, NM(918), SITE(81074), t119223, uint32_t(2)); }); })}; invoke(t119218, NM(270), SITE(81075), t119219, uint32_t(2)); }); })});
Value j_55149 = get(get(S37_55146, NM(939), SITE(81076)), NM(78), SITE(81077));
(void)(co_await Each{({ const Value t119224 = S37_55146; ({ const Value t119225[] = {({ const Value t119226 = a2_55147; ({ const Value t119227[] = {(equal(j_55149, TX(70)) ? TX(1025) : ({ const Value t119228 = S37_55146; ({ const Value t119229[] = {TX(1111), TX(1116), TX(959)}; invoke(t119228, NM(919), SITE(81078), t119229, uint32_t(3)); }); })), Value(2.0)}; invoke(t119226, NM(922), SITE(81079), t119227, uint32_t(2)); }); }), ({ const Value t119230 = b_55148; ({ const Value t119231[] = {(equal(j_55149, TX(70)) ? TX(1025) : TX(1111)), Value(2.0)}; invoke(t119230, NM(922), SITE(81080), t119231, uint32_t(2)); }); })}; invoke(t119224, NM(270), SITE(81081), t119225, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119232[] = {S37_55146, a2_55147, b_55148, ({ const Value t119233 = S37_55146; ({ const Value t119234[] = {Value(10.0), Value(26.0)}; invoke(t119233, NM(115), SITE(81082), t119234, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t119232, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119235 = S37_55146; ({ const Value t119236[] = {({ const Value t119237 = a2_55147; ({ const Value t119238[] = {TX(959), Value(1.4)}; invoke(t119237, NM(922), SITE(81083), t119238, uint32_t(2)); }); }), ({ const Value t119239 = b_55148; ({ const Value t119240[] = {TX(959), Value(1.4)}; invoke(t119239, NM(922), SITE(81084), t119240, uint32_t(2)); }); })}; invoke(t119235, NM(270), SITE(81085), t119236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119241 = S37_55146; ({ const Value t119242[] = {({ const Value t119243 = a2_55147; ({ const Value t119244[] = {Value(1.0)}; invoke(t119243, NM(924), SITE(81086), t119244, uint32_t(1)); }); }), ({ const Value t119245 = b_55148; ({ const Value t119246[] = {Value((-1.0))}; invoke(t119245, NM(924), SITE(81087), t119246, uint32_t(1)); }); })}; invoke(t119241, NM(270), SITE(81088), t119242, uint32_t(2)); }); })});
co_return undefined;
}
Value w8520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 37285
Value w8601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82063)), NM(1269), SITE(82064));
}
// function 37600
Value w8651(const Call& c) { (void)c;     Value a2_55562 = c[0]; 
return Value(((((!truthy(get(a2_55562, NM(936), SITE(82474))) && !truthy(get(a2_55562, NM(431), SITE(82475)))) && !truthy(get(a2_55562, NM(952), SITE(82476)))) && !truthy(get(a2_55562, NM(928), SITE(82477)))) && less(get(a2_55562, NM(108), SITE(82478)), Value(24.0), 0)));
}
// function 37715
Value w8663(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55602 = c.fn->held_()[0];  Value a2_55606 = c[0]; Value b_55607 = c[1]; 
return Value(({ Value t121215 = ({ const Value t121213[] = {Value((num(get(a2_55606, NM(7), SITE(82693))) - num(x_55602)))}; call(G.abs7_1162, undefined, t121213, uint32_t(1)); }); (num(t121215) - num(({ const Value t121214[] = {Value((num(get(b_55607, NM(7), SITE(82694))) - num(x_55602)))}; call(G.abs7_1162, undefined, t121214, uint32_t(1)); }))); }));
}
// function 38010
Value w8729(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55828 = c[0]; 
return ({ const Value t121759 = self; ({ const Value t121760[] = {a2_55828}; invoke(t121759, NM(852), SITE(83194), t121760, uint32_t(1)); }); });
}
// frisbee 38529
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value K_56390 = c[0]; Value a2_56391 = c[1]; Value x_56392 = c[2]; Value y_56393 = c[3]; Value m3_56394 = c[4]; Value t_56395 = c[5]; 
return ({ const Value t122589 = ({ const Value t122588[] = {K_56390, a2_56391, x_56392, y_56393, m3_56394}; call(G.pen2_1184, undefined, t122588, uint32_t(5)); }); ({ const Value t122590[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t122591[] = {TX(962)}; call(t_56395, undefined, t122591, uint32_t(1)); })}; invoke(t122589, NM(248), SITE(83652), t122590, uint32_t(5)); }); });
}
// ice 38544
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value K_56419 = c[0]; Value a2_56420 = c[1]; Value x_56421 = c[2]; Value y_56422 = c[3]; Value m3_56423 = c[4]; 
return ({ const Value t122622 = ({ const Value t122621[] = {K_56419, a2_56420, x_56421, y_56422, m3_56423}; call(G.pen2_1184, undefined, t122621, uint32_t(5)); }); ({ const Value t122623[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t122624 = K_56419; ({ const Value t122625[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t122624, NM(233), SITE(83665), t122625, uint32_t(2)); }); }), Value(false)}; invoke(t122622, NM(82), SITE(83666), t122623, uint32_t(6)); }); });
}
// dots 38999
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56535 = c[0]; Value x12_56536 = c[1]; Value y02_56537 = c[2]; Value y12_56538 = c[3]; Value g_56539 = c[4]; Value sd_56540 = c[5]; 
Value t_56541 = TX(2);
{ double j_56542 = 0.0; Value y_56543 = y02_56537;
for (; less(y_56543, y12_56538, 0); (void)(y_56543 = ({ Value t123230 = y_56543; add(t123230, Value((num(g_56539) * 0.8))); })), (j_56542 = (j_56542 + 1.0))) {
{ double i_56544 = 0.0; Value x_56545 = add(x02_56535, Value(((double(i32(j_56542) & i32(1.0)) * num(g_56539)) / 2.0)));
for (; less(x_56545, x12_56536, 0); (void)(x_56545 = add(x_56545, g_56539)), (i_56544 = (i_56544 + 1.0))) {
{
Value X_56546 = ({ Value t123235 = x_56545; add(t123235, Value(({ double t123234 = (num(g_56539) * 0.4); (t123234 * (num(({ const Value t123233[] = {sd_56540, Value(i_56544), Value(j_56542)}; call(G.hash_224, undefined, t123233, uint32_t(3)); })) - 0.5)); }))); }); Value Y_56547 = ({ Value t123238 = y_56543; add(t123238, Value(({ double t123237 = (num(g_56539) * 0.3); (t123237 * (num(({ const Value t123236[] = {sd_56540, Value(i_56544), Value(j_56542), Value(2.0)}; call(G.hash_224, undefined, t123236, uint32_t(4)); })) - 0.5)); }))); }); double r_56548 = (num(g_56539) * (0.2 + (0.1 * num(({ const Value t123239[] = {sd_56540, Value(i_56544), Value(j_56542), Value(3.0)}; call(G.hash_224, undefined, t123239, uint32_t(4)); })))));
(void)(t_56541 = ({ Value t123256 = t_56541; add(t123256, glue({TX(1643), ({ const Value t123240 = add(X_56546, Value(r_56548)); ({ const Value t123241[] = {Value(3.0)}; invoke(t123240, NM(174), SITE(84146), t123241, uint32_t(1)); }); }), TX(197), ({ const Value t123242 = Y_56547; ({ const Value t123243[] = {Value(3.0)}; invoke(t123242, NM(174), SITE(84147), t123243, uint32_t(1)); }); }), TX(1894), ({ const Value t123244 = X_56546; ({ const Value t123245[] = {Value(3.0)}; invoke(t123244, NM(174), SITE(84148), t123245, uint32_t(1)); }); }), TX(197), ({ const Value t123246 = add(Y_56547, Value((r_56548 * 0.8))); ({ const Value t123247[] = {Value(3.0)}; invoke(t123246, NM(174), SITE(84149), t123247, uint32_t(1)); }); }), TX(1894), ({ const Value t123248 = Value((num(X_56546) - r_56548)); ({ const Value t123249[] = {Value(3.0)}; invoke(t123248, NM(174), SITE(84150), t123249, uint32_t(1)); }); }), TX(197), ({ const Value t123250 = Y_56547; ({ const Value t123251[] = {Value(3.0)}; invoke(t123250, NM(174), SITE(84151), t123251, uint32_t(1)); }); }), TX(1894), ({ const Value t123252 = X_56546; ({ const Value t123253[] = {Value(3.0)}; invoke(t123252, NM(174), SITE(84152), t123253, uint32_t(1)); }); }), TX(197), ({ const Value t123254 = Value((num(Y_56547) - (r_56548 * 0.8))); ({ const Value t123255[] = {Value(3.0)}; invoke(t123254, NM(174), SITE(84153), t123255, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
} }
return t_56541;
}
// function 40772
Value w8887(const Call& c) { (void)c;   const Value i_56758 = c.fn->held_()[0];  Value t_56759 = c[0]; 
Value m3_56760 = ({ const Value t123662 = t_56759; ({ const Value t123663[] = {regex(TX(6844), "")}; invoke(t123662, NM(1045), SITE(84565), t123663, uint32_t(1)); }); });
if (!truthy(m3_56760)) {
throw Thrown{({ const Value t123664[] = {add(add(add(TX(6845), i_56758), TX(2765)), t_56759)}; call(global(NM(1490), SITE(84566)), undefined, t123664, uint32_t(1)); })};
}
const Value t123672 = listOf(({ const Value t123670 = ({ const Value t123668 = ({ const Value t123666 = ({ const Value t123665 = element(m3_56760, 2.0); invoke(t123665, NM(1056), SITE(84567), nullptr, uint32_t(0)); }); ({ const Value t123667[] = {regex(TX(1388), "")}; invoke(t123666, NM(20), SITE(84568), t123667, uint32_t(1)); }); }); ({ const Value t123669[] = {global(NM(501), SITE(84569))}; invoke(t123668, NM(52), SITE(84570), t123669, uint32_t(1)); }); }); ({ const Value t123671[] = {global(NM(1043), SITE(84571))}; invoke(t123670, NM(16), SITE(84572), t123671, uint32_t(1)); }); })); Value t123673 = element(t123672, 0.0); if (t123673.undef()) t123673 = Value(0.0); Value k_56761 = t123673; Value t123674 = element(t123672, 1.0); if (t123674.undef()) t123674 = Value(10.0); Value reach7_56762 = t123674; Value t123675 = element(t123672, 2.0); if (t123675.undef()) t123675 = Value(1.0); Value soft9_56763 = t123675; Value t123676 = element(t123672, 3.0); if (t123676.undef()) t123676 = Value(0.15); Value a2_56764 = t123676; Value t123677 = element(t123672, 4.0); if (t123677.undef()) t123677 = Value(0.15); Value b_56765 = t123677;
return made(SHAPE(1490), {element(m3_56760, 1.0), k_56761, reach7_56762, (truthy(({ const Value t123678 = regex(TX(1352), ""); ({ const Value t123679[] = {element(m3_56760, 1.0)}; invoke(t123678, NM(210), SITE(84573), t123679, uint32_t(1)); }); })) ? reach7_56762 : soft9_56763), a2_56764, b_56765, element(m3_56760, 3.0)});
}
// first 41480
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value i_56944 = c[0]; 
return ({ const Value t123994 = element(G.FIRST_1262, i_56944); !t123994.none() ? t123994 : Value(0.0); });
}
// function 44728
Value w8977(const Call& c) { (void)c;     Value h4_57132 = c[0]; 
return ({ const Value t124384 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124385[] = {Value(function(w8978, "", 1, {h4_57132}, 2))}; invoke(t124384, NM(16), SITE(84937), t124385, uint32_t(1)); }); });
}
// function 46448
Value w9148(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57361 = num(c.fn->held_()[0]); const Value on13_57384 = c.fn->held_()[1]; const Value w_57359 = c.fn->held_()[2]; const Value near13_57370 = c.fn->held_()[3]; const Value far7_57371 = c.fn->held_()[4]; const Value area5_57367 = c.fn->held_()[5]; const Value free4_57369 = c.fn->held_()[6]; const Value N8_57362 = c.fn->held_()[7]; const bool fresh4_57379 = truthy(c.fn->held_()[8]); const Value D9_57381 = c.fn->held_()[9]; const Value out10_57358 = c.fn->held_()[10];  Value h4_57467 = c[0]; 
double l_57468 = (0.55 + (0.7 * num(({ const Value t125038[] = {Value(0.0)}; call(h4_57467, undefined, t125038, uint32_t(1)); })))); double X_57469 = (S03_57361 + ({ Value t125040 = ({ const Value t125039[] = {Value(1.0)}; call(h4_57467, undefined, t125039, uint32_t(1)); }); (num(t125040) * G.CELL7_1338); }));
if (!truthy(f9144(Value((X_57469 - 3.0)), Value(((X_57469 + l_57468) + 3.0)), free4_57369, N8_57362))) {
return undefined;
}
Value Q2_57470 = ({ const Value t125041 = w_57359; ({ const Value t125042[] = {Value(X_57469)}; invoke(t125041, NM(116), SITE(85298), t125042, uint32_t(1)); }); }); bool all6_57471 = less(get(Q2_57470, NM(505), SITE(85299)), Value(0.5), 0); double n3_57472 = f9135(Value(X_57469), w_57359); double e_57473 = (all6_57471 ? (less(({ const Value t125044[] = {Value(2.0)}; call(h4_57467, undefined, t125044, uint32_t(1)); }), Value(0.3), 0) ? ({ double t125043 = G.LANE_227; (t125043 * (num(get(Q2_57470, NM(115), SITE(85300))) - 0.5)); }) : f9136(Value(X_57469), w_57359)) : ({ double t125045 = G.LANE_227; (t125045 * (num(get(Q2_57470, NM(115), SITE(85301))) - 0.5)); })); double k_57474 = ((num(({ const Value t125046[] = {Value(3.0)}; call(h4_57467, undefined, t125046, uint32_t(1)); })) - 0.5) * 1.4); Value f3_57475 = f9143(({ const Value t125047[] = {Value(4.0)}; call(h4_57467, undefined, t125047, uint32_t(1)); }), fresh4_57379, D9_57381);
(void)({ Value t125048 = listed({listed({Value(X_57469), Value(n3_57472)}), listed({Value((X_57469 + l_57468)), Value(n3_57472)}), listed({Value(((X_57469 + l_57468) + k_57474)), Value(e_57473)}), listed({Value((X_57469 + k_57474)), Value(e_57473)})}); f9132(t125048, f3_57475, made(SHAPE(1516), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_57358); });
return undefined;
}
// function 46465
Value w9150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value j_57357 = c.fn->held_()[4]; const Value D9_57381 = c.fn->held_()[5]; const Value w_57359 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57488 = c[0]; 
double X_57489 = (S03_57361 + ({ Value t125067 = ({ const Value t125066[] = {Value(0.0)}; call(h4_57488, undefined, t125066, uint32_t(1)); }); (num(t125067) * G.CELL7_1338); })); double o_57490 = ({ double t125073 = f9142(Value(X_57489), ({ const Value t125068[] = {Value(1.0)}; call(h4_57488, undefined, t125068, uint32_t(1)); }), w_57359); (t125073 + ({ double t125072 = ({ double t125070 = (less(({ const Value t125069[] = {Value(2.0)}; call(h4_57488, undefined, t125069, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125070 * G.TRACK_255); }); (t125072 * (0.7 + (0.6 * num(({ const Value t125071[] = {Value(3.0)}; call(h4_57488, undefined, t125071, uint32_t(1)); }))))); })); }); double n3_57491 = (less(({ const Value t125074[] = {Value(4.0)}; call(h4_57488, undefined, t125074, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9144(Value((X_57489 - 3.0)), Value((X_57489 + 5.0)), free4_57369, N8_57362))) {
{ double e_57492 = 0.0;
for (; (e_57492 < n3_57491); (e_57492 = (e_57492 + 1.0))) {
(void)({ Value t125090 = ({ const Value t125076 = self; ({ const Value t125077[] = {Value((X_57489 + ({ double t125079 = e_57492; (t125079 * (1.0 + (1.5 * num(({ const Value t125078[] = {Value(5.0)}; call(h4_57488, undefined, t125078, uint32_t(1)); }))))); }))), Value((o_57490 + (({ double t125081 = e_57492; (t125081 * (num(({ const Value t125080[] = {Value(6.0)}; call(h4_57488, undefined, t125080, uint32_t(1)); })) - 0.5)); }) * 1.2))), Value((0.28 + ({ double t125083 = (0.42 * num(({ const Value t125082[] = {Value(7.0)}; call(h4_57488, undefined, t125082, uint32_t(1)); }))); (t125083 / (1.0 + e_57492)); }))), Value((0.75 + (0.6 * num(({ const Value t125084[] = {Value(8.0)}; call(h4_57488, undefined, t125084, uint32_t(1)); }))))), ({ double t125088 = ({ double t125085 = (num(j_57357) * 7.0); (t125085 + (e_57492 * 3.0)); }); add(Value(t125088), ({ const Value t125086[] = {Value((num(({ const Value t125087[] = {Value(9.0)}; call(h4_57488, undefined, t125087, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125086, uint32_t(1)); })); })}; invoke(t125076, NM(1794), SITE(85305), t125077, uint32_t(5)); }); }); Value t125091 = add(D9_57381, Value((0.14 * num(({ const Value t125089[] = {Value(10.0)}; call(h4_57488, undefined, t125089, uint32_t(1)); }))))); f9132(t125090, t125091, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57358); });
} }
}
return undefined;
}
// now2 47401
Value w9251(const Call& c) { (void)c;      
return ({ const Value t126221 = global(NM(1028), SITE(85438)); invoke(t126221, NM(939), SITE(85439), nullptr, uint32_t(0)); });
}
// line 48677
Value w9308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t126926 = get(self, NM(2883), SITE(86191)); equal(t126926, Value(G.LIVE2_1441)); })) {
return (truthy(get(self, NM(790), SITE(86198))) ? glue({get(get(self, NM(929), SITE(86192)), NM(64), SITE(86193)), TX(6944), Value(Jround(num(get(get(self, NM(790), SITE(86194)), NM(104), SITE(86195))))), TX(6945), G.CREDIT_1451}) : glue({TX(6946), get(get(self, NM(929), SITE(86196)), NM(64), SITE(86197)), TX(6947), G.CREDIT_1451}));
}
Value n3_58522 = get(self, NM(939), SITE(86199)); Value T4_58523 = ({ const Value t126930 = ({ Value t126928; t126928 = ({ const Value t126929 = get(self, NM(1271), SITE(86200)); if (t126929.none()) goto L126927; get(t126929, NM(104), SITE(86201)); }); L126927: t126928; }); !t126930.none() ? t126930 : Value(10.0); });
if ((((equal(n3_58522, TX(6948)) || equal(n3_58522, TX(6939))) || equal(n3_58522, TX(6934))) && less(get(self, NM(508), SITE(86202)), Value(14.0), 1))) {
return TX(6949);
}
if ((equal(n3_58522, TX(6940)) && !truthy(get(self, NM(478), SITE(86203))))) {
return TX(6950);
}
return (({ Value t126931 = get(self, NM(2883), SITE(86205)); equal(t126931, Value(G.RANDOM_1442)); }) ? get(self, NM(64), SITE(86204)) : TX(2));
}
// draw 49542
Value w9368(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58855 = c.fn->held_()[0]; const Value e_58858 = c.fn->held_()[1];   
return ({ const Value t128252 = self; ({ const Value t128253[] = {K_58855, e_58858}; invoke(t128252, NM(940), SITE(87335), t128253, uint32_t(2)); }); });
}
// off3 49562
double f9374(double a2_58892, double b_58893, Value v_58894, Value st4_58875) { Globals& G = *now_; if (missing(v_58894)) v_58894 = st4_58875; 
return (1.0 - num(({ const Value t128295[] = {v_58894, Value(a2_58892), Value(b_58893)}; call(G.ease_223, undefined, t128295, uint32_t(3)); })));
}
// hoistHook 51464
Value w9527(const Call& c) { (void)c;     Value arm3_60182 = c[0]; Value out10_60183 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_60183))) * std::cos(num(arm3_60182)))), Value((1.42 + (num(add(Value(0.2), out10_60183)) * std::sin(num(arm3_60182)))))});
}
// key 52093
Value w9618(const Call& c) { (void)c;     Value s2_60450 = c[0]; 
return ({ const Value t131793 = listed({TX(3334), Value(Jround(num(get(s2_60450, NM(102), SITE(89970)))))}); invoke(t131793, NM(17), SITE(89971), nullptr, uint32_t(0)); });
}
// mesh 52244
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value p_60523 = c[0]; Value x_60524 = c[1]; Value push_60525 = c[2]; Value near13_60526 = c[3]; 
double y12_60527 = 2.0;
for (Walk t131970((truthy(near13_60526) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t131970.next();) { Value q2_60530 = t131970.now();
{
Value l_60531 = Value(array());
{ double y_60532 = 0.0;
for (; (y_60532 <= (y12_60527 + 0.01)); (void)(y_60532 = (y_60532 + 0.1))) {
(void)({ const Value t131972 = l_60531; ({ const Value t131973[] = {listed({({ Value t131974 = f9639(y_60532, x_60524, push_60525, y12_60527, near13_60526); add(t131974, Value((num(q2_60530) * (1.0 - (0.25 * num(push_60525)))))); }), Value(y_60532)})}; invoke(t131972, NM(2), SITE(90068), t131973, uint32_t(1)); }); });
} }
(void)({ const Value t131975 = p_60523; ({ const Value t131976[] = {l_60531, TX(7223), Value(0.04)}; invoke(t131975, NM(183), SITE(90069), t131976, uint32_t(3)); }); });
(void)({ const Value t131977 = p_60523; ({ const Value t131978[] = {l_60531, TX(1719), Value(0.026)}; invoke(t131977, NM(183), SITE(90070), t131978, uint32_t(3)); }); });
}
}
{ double y_60533 = 0.12;
for (; (y_60533 < y12_60527); (void)(y_60533 = (y_60533 + 0.22))) {
(void)({ const Value t131980 = p_60523; ({ const Value t131981[] = {listed({listed({f9639(y_60533, x_60524, push_60525, y12_60527, near13_60526), Value(y_60533)}), listed({({ Value t131983 = f9639(y_60533, x_60524, push_60525, y12_60527, near13_60526); add(t131983, Value(({ double t131982 = (truthy(near13_60526) ? 0.52 : 0.4); (t131982 * (1.0 - (0.25 * num(push_60525)))); }))); }), Value((y_60533 + 0.02))})}), TX(1720), Value(0.02)}; invoke(t131980, NM(183), SITE(90071), t131981, uint32_t(3)); }); });
} }
if (truthy(near13_60526)) {
{
(void)({ const Value t131984 = p_60523; ({ const Value t131985[] = {add(x_60524, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1734), G.INK4_1558, Value(0.02)}; invoke(t131984, NM(126), SITE(90072), t131985, uint32_t(7)); }); });
{ double y_60534 = 0.2;
for (; (y_60534 < 2.1); (void)(y_60534 = (y_60534 + 0.4))) {
(void)({ const Value t131987 = p_60523; ({ const Value t131988[] = {add(x_60524, Value(0.56)), Value(y_60534), Value(0.1), Value(0.16), TX(1710), Value(0.0)}; invoke(t131987, NM(126), SITE(90073), t131988, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// at14 52245
Value f9639(double y_60529, Value x_60524, Value push_60525, double y12_60527, Value near13_60526) { Globals& G = *now_; 
return ({ Value t131990 = add(x_60524, Value((num(push_60525) * Jpow(std::sin((M_PI * num(({ const Value t131989[] = {Value((y_60529 / y12_60527))}; call(G.clamp9_1556, undefined, t131989, uint32_t(1)); })))), 0.7)))); add(t131990, Value((truthy(near13_60526) ? (-0.05) : 0.12))); });
}
// function 52276
Value w9643(const Call& c) { (void)c;     Value n3_60539 = c[0]; 
return made(SHAPE(79), {Value((2.44 + (num(n3_60539) * 0.228))), Value(1.02)});
}
// rgb5 53508
Value w9689(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60801 = c[0]; Value a2_60802 = c[1]; Value b_60803 = c[2]; 
double l_60804 = Jpow(num(({ Value t132443 = add(L3_60801, Value((0.3963377774 * num(a2_60802)))); add(t132443, Value((0.2158037573 * num(b_60803)))); })), 3.0); double m3_60805 = Jpow(({ double t132444 = (num(L3_60801) - (0.1055613458 * num(a2_60802))); (t132444 - (0.0638541728 * num(b_60803))); }), 3.0); double s2_60806 = Jpow(({ double t132445 = (num(L3_60801) - (0.0894841775 * num(a2_60802))); (t132445 - (1.291485548 * num(b_60803))); }), 3.0);
return listed({({ const Value t132446[] = {Value((((4.0767416621 * l_60804) - (3.3077115913 * m3_60805)) + (0.2309699292 * s2_60806)))}; call(G.s8_1635, undefined, t132446, uint32_t(1)); }), ({ const Value t132447[] = {Value(((((-1.2684380046) * l_60804) + (2.6097574011 * m3_60805)) - (0.3413193965 * s2_60806)))}; call(G.s8_1635, undefined, t132447, uint32_t(1)); }), ({ const Value t132448[] = {Value(((((-0.0041960863) * l_60804) - (0.7034186147 * m3_60805)) + (1.707614701 * s2_60806)))}; call(G.s8_1635, undefined, t132448, uint32_t(1)); })});
}
// limitMag 53936
Value w9711(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60896 = c[0]; 
return Value(({ Value t132605 = ({ const Value t132603[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t132604[] = {get(L3_60896, NM(352), SITE(90439)), Value((-3.5)), Value((-17.0))}; call(G.ease_223, undefined, t132604, uint32_t(3)); })), 0.72))}; call(G.mix3_221, undefined, t132603, uint32_t(3)); }); (num(t132605) - (1.6 * num(get(L3_60896, NM(325), SITE(90440))))); }));
}
// between 54575
Value w9748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_61081 = c[0]; Value f3_61082 = c[1]; Value u_61083 = c[2]; 
double i_61084 = std::floor(num(u_61083)); Value r_61085 = element(get(self, NM(611), SITE(90833)), n3_61081); Value a2_61086 = ({ Value t133094 = get(r_61085, NM(182), SITE(90834)); element(t133094, ({ const Value t133092 = self; ({ const Value t133093[] = {n3_61081, f3_61082, Value(i_61084)}; invoke(t133092, NM(1380), SITE(90835), t133093, uint32_t(3)); }); })); }); Value b_61087 = ({ Value t133097 = get(r_61085, NM(182), SITE(90836)); element(t133097, ({ const Value t133095 = self; ({ const Value t133096[] = {n3_61081, f3_61082, Value((i_61084 + 1.0))}; invoke(t133095, NM(1380), SITE(90837), t133096, uint32_t(3)); }); })); });
return add(a2_61086, Value(({ double t133098 = (num(b_61087) - num(a2_61086)); (t133098 * (num(u_61083) - i_61084)); })));
}
// across 59252
Value w9800(const Call& c) { Globals& G = *now_; (void)c;     Value K_61355 = c[0]; Value i_61356 = c[1]; Value T4_61357 = c[2]; Value t133603 = c[3]; if (t133603.undef()) t133603 = Value(14.0); Value off3_61358 = t133603; 
Value R3_61359 = ({ const Value t133604[] = {K_61355}; call(G.river3_1760, undefined, t133604, uint32_t(1)); });
if (!truthy(R3_61359)) {
return null;
}
Value z_61360 = add(({ const Value t133605[] = {get(K_61355, NM(119), SITE(91122)), get(i_61356, NM(77), SITE(91123))}; call(G.far2_475, undefined, t133605, uint32_t(2)); }), off3_61358);
if (less(z_61360, Value(210.0), 0)) {
return null;
}
double m3_61361 = ({ Value t133606 = get(K_61355, NM(181), SITE(91124)); (num(t133606) / num(add(z_61360, get(K_61355, NM(285), SITE(91125))))); });
return made(SHAPE(1579), {R3_61359, z_61360, ({ Obj* t133607 = object(4); copyInto(t133607, T4_61357); t133607->put(NM(83), ({ const Value t133608 = K_61355; ({ const Value t133609[] = {get(i_61356, NM(77), SITE(91126)), z_61360}; invoke(t133608, NM(296), SITE(91127), t133609, uint32_t(2)); }); })); t133607->put(NM(8), ({ const Value t133610 = K_61355; ({ const Value t133611[] = {add(get(R3_61359, NM(422), SITE(91128)), Value(1.2)), z_61360}; invoke(t133610, NM(297), SITE(91129), t133611, uint32_t(2)); }); })); t133607->put(NM(235), Value(m3_61361)); Value{t133607}; })});
}
// twincastles 59844
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K_61772 = c[0]; Value i_61773 = c[1]; Value T4_61774 = c[2]; 
Value g_61775 = ({ const Value t134713 = K_61772; ({ const Value t134714[] = {Value(0.5), get(T4_61774, NM(235), SITE(91753))}; invoke(t134713, NM(30), SITE(91754), t134714, uint32_t(2)); }); }); Value P14_61776 = f126(K_61772, T4_61774, made(SHAPE(1274), {g_61775, Value((less(({ const Value t134715 = T4_61774; ({ const Value t134716[] = {Value(1.0)}; invoke(t134715, NM(126), SITE(91755), t134716, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_61777 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_61778 = ({ const Value t134717[] = {K_61772, get(i_61773, NM(108), SITE(91756)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__551, undefined, t134717, uint32_t(4)); }); Value green4_61779 = ({ const Value t134718[] = {K_61772, get(i_61773, NM(108), SITE(91757)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__551, undefined, t134718, uint32_t(3)); });
for (Walk t134719(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t134719.next();) { const Value t134720 = listOf(t134719.now()); Value a2_61780 = element(t134720, 0.0); Value w_61781 = element(t134720, 1.0); Value h4_61782 = element(t134720, 2.0);
{
double flat10_61783 = (num(w_61781) * 0.4); Value l_61785 = listed({listed({Value((num(a2_61780) - num(w_61781))), Value((-16.0))})});
{ double e_61791 = 0.0;
for (; (e_61791 <= 40.0); (e_61791 = (e_61791 + 1.0))) {
{
double x_61792 = ({ double t134723 = (num(a2_61780) - num(w_61781)); (t134723 + (({ double t134722 = (2.0 * num(w_61781)); (t134722 * e_61791); }) / 40.0)); });
(void)({ const Value t134724 = l_61785; ({ const Value t134725[] = {listed({Value(x_61792), Value(f9847(Value(x_61792), a2_61780, flat10_61783, w_61781, h4_61782, i_61773))})}; invoke(t134724, NM(2), SITE(91758), t134725, uint32_t(1)); }); });
}
} }
(void)({ const Value t134726 = l_61785; ({ const Value t134727[] = {listed({add(a2_61780, w_61781), Value((-16.0))})}; invoke(t134726, NM(2), SITE(91759), t134727, uint32_t(1)); }); });
(void)({ const Value t134728 = P14_61776; ({ const Value t134729[] = {l_61785, rock3_61778}; invoke(t134728, NM(245), SITE(91760), t134729, uint32_t(2)); }); });
(void)({ const Value t134730 = P14_61776; ({ const Value t134731[] = {({ Arr* t134732 = array(5); t134732->push(listed({add(a2_61780, Value((flat10_61783 * 0.4))), Value((num(h4_61782) - 8.0))})); spread(t134732, ({ const Value t134733 = l_61785; ({ const Value t134734[] = {Value(function(w9848, "", 1, {a2_61780, Value(flat10_61783)}, 2))}; invoke(t134733, NM(52), SITE(91761), t134734, uint32_t(1)); }); })); t134732->push(listed({add(a2_61780, w_61781), Value((-14.0))})); t134732->push(listed({add(a2_61780, Value((num(w_61781) * 0.3))), Value((-14.0))})); t134732->push(listed({add(a2_61780, Value((flat10_61783 * 0.7))), Value((num(h4_61782) * 0.4))})); Value{t134732}; }), Value(0.13)}; invoke(t134730, NM(250), SITE(91762), t134731, uint32_t(2)); }); });
Value g__61786 = listed({listed({Value((num(a2_61780) - num(w_61781))), Value((-16.0))})});
{ double e_61794 = 0.0;
for (; (e_61794 <= 24.0); (e_61794 = (e_61794 + 1.0))) {
{
double x_61795 = ({ double t134737 = (num(a2_61780) - num(w_61781)); (t134737 + (({ double t134736 = (2.0 * num(w_61781)); (t134736 * e_61794); }) / 24.0)); });
(void)({ const Value t134738 = g__61786; ({ const Value t134739[] = {listed({Value(x_61795), Value(({ double t134741 = f9847(Value(x_61795), a2_61780, flat10_61783, w_61781, h4_61782, i_61773); Jmin(t134741, ((num(h4_61782) * (0.2 + (0.26 * num(({ const Value t134740[] = {get(i_61773, NM(106), SITE(91763)), Value(e_61794), add(a2_61780, Value(7.0))}; call(G.hash_224, undefined, t134740, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t134738, NM(2), SITE(91764), t134739, uint32_t(1)); }); });
}
} }
(void)({ const Value t134742 = g__61786; ({ const Value t134743[] = {listed({add(a2_61780, w_61781), Value((-16.0))})}; invoke(t134742, NM(2), SITE(91765), t134743, uint32_t(1)); }); });
(void)({ const Value t134744 = P14_61776; ({ const Value t134745[] = {g__61786, green4_61779, Value(false)}; invoke(t134744, NM(245), SITE(91766), t134745, uint32_t(3)); }); });
Value v_61787 = Value(array());
{ double e_61796 = 0.0;
for (; (e_61796 < 12.0); (e_61796 = (e_61796 + 1.0))) {
{
Value x_61797 = add(a2_61780, Value(({ double t134748 = (num(w_61781) * 1.3); (t134748 * (num(({ const Value t134747[] = {get(i_61773, NM(106), SITE(91767)), Value(e_61796), add(a2_61780, Value(9.0))}; call(G.hash_224, undefined, t134747, uint32_t(3)); })) - 0.5)); }))); double b_61798 = ({ double t134750 = f9847(x_61797, a2_61780, flat10_61783, w_61781, h4_61782, i_61773); (t134750 * (0.6 + (0.3 * num(({ const Value t134749[] = {get(i_61773, NM(106), SITE(91768)), Value(e_61796), add(a2_61780, Value(11.0))}; call(G.hash_224, undefined, t134749, uint32_t(3)); }))))); });
if ((b_61798 > (num(h4_61782) * 0.4))) {
(void)({ const Value t134751 = v_61787; ({ const Value t134752[] = {listed({listed({x_61797, Value(b_61798)}), listed({add(x_61797, Value(1.5)), Value((b_61798 - 6.0))}), listed({Value((num(x_61797) - 1.0)), Value((b_61798 - 13.0))})})}; invoke(t134751, NM(2), SITE(91769), t134752, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t134753 = P14_61776; ({ const Value t134754[] = {v_61787, ({ const Value t134755 = K_61772; ({ const Value t134756[] = {G.BLACK2_393, Value(0.22)}; invoke(t134755, NM(233), SITE(91770), t134756, uint32_t(2)); }); }), Value(0.8)}; invoke(t134753, NM(246), SITE(91771), t134754, uint32_t(3)); }); });
{ double e_61799 = 0.0;
for (; (e_61799 < 14.0); (e_61799 = (e_61799 + 1.0))) {
{
Value x_61800 = add(a2_61780, Value(({ double t134759 = (num(w_61781) * 1.8); (t134759 * (num(({ const Value t134758[] = {get(i_61773, NM(106), SITE(91772)), Value(e_61799), add(a2_61780, Value(13.0))}; call(G.hash_224, undefined, t134758, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t134760 = P14_61776; ({ const Value t134761[] = {x_61800, Value(({ double t134764 = (f9847(x_61800, a2_61780, flat10_61783, w_61781, h4_61782, i_61773) - 3.0); Jmin(t134764, (({ double t134763 = (num(h4_61782) * 0.3); (t134763 * num(({ const Value t134762[] = {get(i_61773, NM(106), SITE(91773)), Value(e_61799), add(a2_61780, Value(15.0))}; call(G.hash_224, undefined, t134762, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t134765[] = {get(i_61773, NM(106), SITE(91774)), Value(e_61799), add(a2_61780, Value(17.0))}; call(G.hash_224, undefined, t134765, uint32_t(3)); }))))), (truthy(Jmod(e_61799, 3.0)) ? TX(82) : TX(88)), Value(Jmod(e_61799, 5.0))}; invoke(t134760, NM(261), SITE(91775), t134761, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t134766 = P14_61776; ({ const Value t134767[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_61777}; invoke(t134766, NM(82), SITE(91776), t134767, uint32_t(5)); }); });
(void)({ const Value t134768 = P14_61776; ({ const Value t134769[] = {listed({({ const Value t134770 = global(NM(154), SITE(91777)); ({ const Value t134771[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9849, "", 2, {}, 2))}; invoke(t134770, NM(100), SITE(91778), t134771, uint32_t(2)); }); })}), s2_61777, Value(1.2)}; invoke(t134768, NM(246), SITE(91779), t134769, uint32_t(3)); }); });
(void)({ const Value t134772 = P14_61776; ({ const Value t134773[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_61777, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t134772, NM(151), SITE(91780), t134773, uint32_t(8)); }); });
(void)({ const Value t134774 = P14_61776; ({ const Value t134775[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_61777}; invoke(t134774, NM(82), SITE(91781), t134775, uint32_t(5)); }); });
(void)({ const Value t134776 = P14_61776; ({ const Value t134777[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_61773, NM(106), SITE(91782))}; invoke(t134776, NM(254), SITE(91783), t134777, uint32_t(9)); }); });
(void)({ const Value t134778 = P14_61776; ({ const Value t134779[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t134780 = P14_61776; ({ const Value t134781[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t134780, NM(249), SITE(91784), t134781, uint32_t(1)); }); })}; invoke(t134778, NM(245), SITE(91785), t134779, uint32_t(2)); }); });
(void)({ const Value t134782 = P14_61776; ({ const Value t134783[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_61777}; invoke(t134782, NM(245), SITE(91786), t134783, uint32_t(2)); }); });
(void)({ const Value t134784 = P14_61776; ({ const Value t134785[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_61773, NM(106), SITE(91787)), Value(1.0)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t134784, NM(254), SITE(91788), t134785, uint32_t(10)); }); });
(void)({ const Value t134786 = P14_61776; ({ const Value t134787[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t134786, NM(252), SITE(91789), t134787, uint32_t(3)); }); });
(void)({ const Value t134788 = P14_61776; ({ const Value t134789[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t134788, NM(252), SITE(91790), t134789, uint32_t(3)); }); });
return undefined;
}
// room2 60134
Value w9876(const Call& c) { (void)c;     Value K_61964 = c[0]; Value X_61965 = c[1]; Value wide4_61966 = c[2]; 
return ({ const Value t135230 = get(K_61964, NM(197), SITE(92117)); ({ const Value t135231[] = {Value(function(w9877, "", 1, {X_61965, wide4_61966}, 2))}; invoke(t135230, NM(55), SITE(92118), t135231, uint32_t(1)); }); });
}
// y 60148
Value w9886(const Call& c) { Globals& G = *now_; (void)c;   const Value l_61989 = c.fn->held_()[0];  Value z_61993 = c[0]; 
double e_61994 = 0.0;
while ((({ double t135256 = e_61994; (t135256 < (num(lengthOf(l_61989, SITE(92142))) - 2.0)); }) && less(z_61993, element(element(l_61989, (e_61994 + 1.0)), 0.0), 1))) {
(e_61994 = (e_61994 + 1.0));
}
const Value t135257 = listOf(element(l_61989, e_61994)); Value a2_61995 = element(t135257, 0.0); Value p_61996 = element(t135257, 1.0); const Value t135258 = listOf(element(l_61989, (e_61994 + 1.0))); Value b_61997 = element(t135258, 0.0); Value q2_61998 = element(t135258, 1.0); Value u_61999 = ({ const Value t135259[] = {Value(({ double t135260 = (num(z_61993) - num(a2_61995)); (t135260 / (num(b_61997) - num(a2_61995))); }))}; call(G.clamp4_220, undefined, t135259, uint32_t(1)); });
return Value(({ Value t135264 = ({ const Value t135261[] = {p_61996, q2_61998, u_61999}; call(G.mix3_221, undefined, t135261, uint32_t(3)); }); (num(t135264) - ({ double t135263 = ({ double t135262 = (4.0 * num(u_61999)); (t135262 * (1.0 - num(u_61999))); }); (t135263 * Jmin(7.0, ((num(b_61997) - num(a2_61995)) * 0.02))); })); }));
}
// open2 60477
Value w9917(const Call& c) { (void)c;     Value e_62155 = c[0]; 
return Value((less(get(e_62155, NM(332), SITE(92464)), Value(0.25), 0) && less(get(e_62155, NM(203), SITE(92465)), Value(0.6), 0)));
}
// r 60590
Value f9945(double q2_62285, Value sd_62263, Box* g_62278, Value n3_62255) { Globals& G = *now_; 
return ({ const Value t136073[] = {sd_62263, Value((1710.0 + q2_62285)), g_62278->v, n3_62255}; call(G.hash_224, undefined, t136073, uint32_t(4)); });
}
// function 61107
Value w9995(const Call& c) { (void)c;     Value e_62443 = c[0]; 
return Value(less(get(e_62443, NM(332), SITE(92774)), Value(0.5), 1));
}
// r 61389
Value f10027(double a2_62611, double b_62612, double t_62607, double up6_62606) { 
return listed({Value(((0.5 + (a2_62611 * std::cos(t_62607))) - (b_62612 * std::sin(t_62607)))), Value(((up6_62606 + ((a2_62611 * std::sin(t_62607)) * 0.8)) + ((b_62612 * std::cos(t_62607)) * 0.8)))});
}
// mailboxes 63418
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63554 = c[0]; Value q2_63555 = c[1]; Value T4_63556 = c[2]; 
Value P14_63557 = ({ const Value t139225[] = {K_63554, q2_63555, T4_63556}; call(G.straight_1926, undefined, t139225, uint32_t(3)); }); double n3_63558 = (3.0 + double(i32((num(({ const Value t139226 = T4_63556; ({ const Value t139227[] = {Value(1.0)}; invoke(t139226, NM(126), SITE(94610), t139227, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t139228[] = {K_63554, P14_63557, Value(0.2), Value(0.95)}; call(G.post_1932, undefined, t139228, uint32_t(4)); });
(void)({ const Value t139229[] = {K_63554, P14_63557, Value(((n3_63558 * 0.62) - 0.4)), Value(0.95)}; call(G.post_1932, undefined, t139229, uint32_t(4)); });
(void)({ const Value t139230 = P14_63557; ({ const Value t139231[] = {Value((-0.1)), Value(0.92), Value(((n3_63558 * 0.62) + 0.1)), Value(0.09), ({ const Value t139232 = T4_63556; ({ const Value t139233[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t139232, NM(161), SITE(94611), t139233, uint32_t(1)); }); })}; invoke(t139230, NM(82), SITE(94612), t139231, uint32_t(5)); }); });
{ double j_63559 = 0.0;
for (; (j_63559 < n3_63558); (j_63559 = (j_63559 + 1.0))) {
{
double a2_63560 = (j_63559 * 0.62);
(void)({ const Value t139235 = P14_63557; ({ const Value t139236[] = {listed({listed({Value(a2_63560), Value(1.02)}), listed({Value(a2_63560), Value(1.26)}), listed({Value((a2_63560 + 0.08)), Value(1.36)}), listed({Value((a2_63560 + 0.36)), Value(1.36)}), listed({Value((a2_63560 + 0.46)), Value(1.26)}), listed({Value((a2_63560 + 0.46)), Value(1.02)})}), ({ const Value t139237 = T4_63556; ({ const Value t139238[] = {({ Value t139241 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t139241, double(i32((num(({ const Value t139239 = T4_63556; ({ const Value t139240[] = {Value((5.0 + j_63559))}; invoke(t139239, NM(126), SITE(94613), t139240, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139237, NM(161), SITE(94614), t139238, uint32_t(1)); }); })}; invoke(t139235, NM(245), SITE(94615), t139236, uint32_t(2)); }); });
if (less(({ const Value t139242 = T4_63556; ({ const Value t139243[] = {Value((20.0 + j_63559))}; invoke(t139242, NM(126), SITE(94616), t139243, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139244 = P14_63557; ({ const Value t139245[] = {listed({listed({listed({Value((a2_63560 + 0.4)), Value(1.2)}), listed({Value((a2_63560 + 0.4)), Value(1.5)}), listed({Value((a2_63560 + 0.28)), Value(1.5)})})}), ({ const Value t139246 = T4_63556; ({ const Value t139247[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t139246, NM(161), SITE(94617), t139247, uint32_t(1)); }); }), Value(1.6)}; invoke(t139244, NM(246), SITE(94618), t139245, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// mat5 63776
Value f10240(Value q2_63721, Value K_63709, Value T4_63712) { 
return ({ const Value t139694 = K_63709; ({ const Value t139695[] = {({ const Value t139696 = T4_63712; ({ const Value t139697[] = {q2_63721}; invoke(t139696, NM(633), SITE(94924), t139697, uint32_t(1)); }); })}; invoke(t139694, NM(233), SITE(94925), t139695, uint32_t(1)); }); });
}
// rooted 65711
Value w10379(const Call& c) { (void)c;     Value K_64209 = c[0]; Value i_64210 = c[1]; Value draw4_64211 = c[2]; 
const Value t140383 = K_64209; needObject(t140383); Value c2_64212 = get(t140383, NM(128), SITE(95281)); double z_64213 = Jmax(53.0, (num(get(i_64210, NM(108), SITE(95282))) - 3.0));
(void)({ const Value t140384 = c2_64212; invoke(t140384, NM(31), SITE(95283), nullptr, uint32_t(0)); });
(void)({ const Value t140385 = c2_64212; invoke(t140385, NM(159), SITE(95284), nullptr, uint32_t(0)); });
(void)({ const Value t140386 = c2_64212; ({ const Value t140387[] = {Value((num(get(get(K_64209, NM(82), SITE(95285)), NM(7), SITE(95286))) - 60.0)), Value((num(get(get(K_64209, NM(82), SITE(95287)), NM(8), SITE(95288))) - 10.0))}; invoke(t140386, NM(166), SITE(95289), t140387, uint32_t(2)); }); });
{ double x_64214 = (num(get(get(K_64209, NM(82), SITE(95290)), NM(7), SITE(95291))) - 60.0);
for (; ({ double t140389 = x_64214; less(Value(t140389), add(get(K_64209, NM(300), SITE(95292)), Value(60.0)), 2); }); (void)(x_64214 = (x_64214 + 12.0))) {
{
Value X_64215 = ({ Value t140395 = get(K_64209, NM(77), SITE(95293)); add(t140395, Value(({ double t140394 = ({ double t140392 = x_64214; (t140392 - num(({ const Value t140390 = K_64209; ({ const Value t140391[] = {get(K_64209, NM(77), SITE(95294)), Value(z_64213)}; invoke(t140390, NM(296), SITE(95295), t140391, uint32_t(2)); }); }))); }); (t140394 / ({ Value t140393 = get(K_64209, NM(181), SITE(95296)); (num(t140393) / num(add(Value(z_64213), get(K_64209, NM(285), SITE(95297))))); })); }))); });
(void)({ const Value t140396 = c2_64212; ({ const Value t140397[] = {Value(x_64214), add(({ const Value t140398 = K_64209; ({ const Value t140399[] = {({ const Value t140400 = get(K_64209, NM(78), SITE(95298)); ({ const Value t140401[] = {X_64215, Value(z_64213)}; invoke(t140400, NM(53), SITE(95299), t140401, uint32_t(2)); }); }), Value(z_64213)}; invoke(t140398, NM(297), SITE(95300), t140399, uint32_t(2)); }); }), Value(1.0))}; invoke(t140396, NM(165), SITE(95301), t140397, uint32_t(2)); }); });
}
} }
(void)({ const Value t140402 = c2_64212; ({ const Value t140403[] = {add(get(K_64209, NM(300), SITE(95302)), Value(60.0)), Value((num(get(get(K_64209, NM(82), SITE(95303)), NM(8), SITE(95304))) - 10.0))}; invoke(t140402, NM(165), SITE(95305), t140403, uint32_t(2)); }); });
(void)({ const Value t140404 = c2_64212; invoke(t140404, NM(164), SITE(95306), nullptr, uint32_t(0)); });
(void)({ const Value t140405 = c2_64212; invoke(t140405, NM(290), SITE(95307), nullptr, uint32_t(0)); });
(void)call(draw4_64211, undefined, nullptr, uint32_t(0));
(void)({ const Value t140406 = c2_64212; invoke(t140406, NM(38), SITE(95308), nullptr, uint32_t(0)); });
return undefined;
}
// y 66870
Value f10490(double a2_64938) { Globals& G = *now_; 
return ((a2_64938 < 0.0) ? ({ const Value t142475[] = {Value(0.0), Value(36.0), ({ const Value t142476[] = {Value(a2_64938), Value((-66.0)), Value(0.0)}; call(G.ease_223, undefined, t142476, uint32_t(3)); })}; call(G.mix3_221, undefined, t142475, uint32_t(3)); }) : ({ const Value t142477[] = {Value(38.0), Value(0.0), ({ const Value t142478[] = {Value(a2_64938), Value(24.0), Value(86.0)}; call(G.ease_223, undefined, t142478, uint32_t(3)); })}; call(G.mix3_221, undefined, t142477, uint32_t(3)); }));
}
// function 66952
Value w10496(const Call& c) { (void)c;     Value a2_64992 = c[0]; 
return listed({listed({a2_64992, Value(0.0)}), listed({a2_64992, Value(7.0)})});
}
// yoga 67417
Value w10557(const Call& c) { Globals& G = *now_; (void)c;     Value K_65321 = c[0]; Value q2_65322 = c[1]; Value T4_65323 = c[2]; 
if ((less(get(get(K_65321, NM(120), SITE(97161)), NM(103), SITE(97162)), Value(0.1), 1) || !truthy(({ const Value t143429[] = {K_65321}; call(G.day7_2064, undefined, t143429, uint32_t(1)); })))) {
return undefined;
}
Value P14_65324 = f126(K_65321, T4_65323, undefined);
{ double e_65325 = 0.0;
for (; (e_65325 < 3.0); (e_65325 = (e_65325 + 1.0))) {
{
(void)({ const Value t143431 = P14_65324; ({ const Value t143432[] = {Value(((-3.6) + (e_65325 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t143433 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t143433, e_65325); }), Value(false)}; invoke(t143431, NM(82), SITE(97163), t143432, uint32_t(6)); }); });
(void)({ const Value t143434[] = {K_65321, q2_65322, Value(((-2.7) + (e_65325 * 2.6))), made(SHAPE(4), {({ Value t143436 = listed({TX(1035), TX(256), TX(7797)}); element(t143436, Jmod(({ double t143435 = e_65325; (t143435 + std::fabs(num(get(q2_65322, NM(110), SITE(97164))))); }), 3.0)); }), Value(1.0)}), Value(e_65325)}; call(G.doer_2067, undefined, t143434, uint32_t(5)); });
}
} }
return undefined;
}
// function 68214
Value w10648(const Call& c) { (void)c;   const double w_65814 = num(c.fn->held_()[0]);  Value e_65815 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_65814 + (num(e_65815) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_65814 + (num(e_65815) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_65814 + (num(e_65815) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_65814 + (num(e_65815) * 1.05))))))})});
}
// cranes 68242
Value w10652(const Call& c) { Globals& G = *now_; (void)c;     Value K_65833 = c[0]; Value q2_65834 = c[1]; Value T4_65835 = c[2]; 
Value doy_65836 = ({ const Value t144661[] = {K_65833}; call(G.doyOf_400, undefined, t144661, uint32_t(1)); }); double n3_65837 = ((less(doy_65836, Value(260.0), 1) || less(doy_65836, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_65838 = 0.0;
for (; (e_65838 < n3_65837); (e_65838 = (e_65838 + 1.0))) {
{
Value X_65839 = ({ Value t144666 = ({ Value t144663 = get(q2_65834, NM(77), SITE(97905)); add(t144663, Value(((e_65838 - (n3_65837 / 2.0)) * 3.0))); }); add(t144666, Value((2.0 * num(({ const Value t144664 = T4_65835; ({ const Value t144665[] = {Value(e_65838)}; invoke(t144664, NM(126), SITE(97906), t144665, uint32_t(1)); }); }))))); }); const Value t144669 = listOf(({ const Value t144667 = T4_65835; ({ const Value t144668[] = {X_65839}; invoke(t144667, NM(53), SITE(97907), t144668, uint32_t(1)); }); })); Value x_65840 = element(t144669, 0.0); Value y_65841 = element(t144669, 1.0); Value P14_65842 = ({ Value t144673 = ({ Obj* t144670 = object(3); copyInto(t144670, T4_65835); t144670->put(NM(7), x_65840); t144670->put(NM(8), y_65841); Value{t144670}; }); f126(K_65833, t144673, made(SHAPE(183), {Value((less(({ const Value t144671 = T4_65835; ({ const Value t144672[] = {Value((e_65838 + 20.0))}; invoke(t144671, NM(126), SITE(97908), t144672, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65843 = ((std::sin(({ double t144674 = (num(get(K_65833, NM(123), SITE(97909))) * 0.3); (t144674 + (e_65838 * 2.2)); })) > 0.2) && !(e_65838 == 1.0));
(void)({ const Value t144675 = P14_65842; ({ const Value t144676[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144675, NM(246), SITE(97910), t144676, uint32_t(3)); }); });
(void)({ const Value t144677 = P14_65842; ({ const Value t144678[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t144677, NM(248), SITE(97911), t144678, uint32_t(5)); }); });
(void)({ const Value t144679 = P14_65842; ({ const Value t144680[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t144679, NM(245), SITE(97912), t144680, uint32_t(2)); }); });
if (eat_65843) {
{
(void)({ const Value t144681 = P14_65842; ({ const Value t144682[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144681, NM(246), SITE(97913), t144682, uint32_t(3)); }); });
(void)({ const Value t144683 = P14_65842; ({ const Value t144684[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144683, NM(231), SITE(97914), t144684, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t144685 = P14_65842; ({ const Value t144686[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t144685, NM(246), SITE(97915), t144686, uint32_t(3)); }); });
(void)({ const Value t144687 = P14_65842; ({ const Value t144688[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t144687, NM(231), SITE(97916), t144688, uint32_t(5)); }); });
(void)({ const Value t144689 = P14_65842; ({ const Value t144690[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t144689, NM(246), SITE(97917), t144690, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// javelinas 68379
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value K_65916 = c[0]; Value q2_65917 = c[1]; Value T4_65918 = c[2]; 
(void)({ const Value t144926[] = {K_65916, q2_65917, TX(1299), Value((4.0 + double(i32((num(({ const Value t144927 = T4_65918; ({ const Value t144928[] = {Value(1.0)}; invoke(t144927, NM(126), SITE(98082), t144928, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1705), {listed({TX(7879), TX(7880)}), Value(0.72), TX(7881)})}; call(G.flock_2075, undefined, t144926, uint32_t(6)); });
return undefined;
}
// species 69567
Value w10747(const Call& c) { (void)c;     Value r_66411 = c[0]; 
return (less(r_66411, Value(0.4), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_66411, Value(0.6), 0) ? listed({TX(7540), Value(0.6), Value(1.4)}) : (less(r_66411, Value(0.74), 0) ? listed({TX(7905), Value(2.2), Value(4.0)}) : (less(r_66411, Value(0.86), 0) ? listed({TX(7539), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// show 69955
Value w10816(const Call& c) { (void)c;     Value K_66667 = c[0]; Value a2_66668 = c[1]; Value f3_66669 = c[2]; 
if (less(a2_66668, Value(0.01), 0)) {
return undefined;
}
const Value t146515 = K_66667; needObject(t146515); Value c2_66670 = get(t146515, NM(128), SITE(98927)); Value o_66671 = get(c2_66670, NM(45), SITE(98928));
(void)({ const double t146516 = (num(o_66671) * num(a2_66668)); set(c2_66670, NM(45), Value(t146516), SITE(98929)); t146516; });
(void)call(f3_66669, undefined, nullptr, uint32_t(0));
(void)({ const Value t146517 = o_66671; set(c2_66670, NM(45), t146517, SITE(98930)); t146517; });
return undefined;
}
// safaristop 70704
Value w10921(const Call& c) { Globals& G = *now_; (void)c;     Value K_67165 = c[0]; Value q2_67166 = c[1]; Value T4_67167 = c[2]; 
(void)({ const Value t147712[] = {K_67165, q2_67166, made(SHAPE(1738), {TX(237), get(q2_67166, NM(77), SITE(99657)), Value(5.4), TX(1975)})}; call(G.van_2172, undefined, t147712, uint32_t(3)); });
Value P14_67168 = ({ const Value t147713[] = {K_67165, q2_67166, T4_67167}; call(G.straight2_2158, undefined, t147713, uint32_t(3)); });
if (!truthy(get(get(K_67165, NM(121), SITE(99658)), NM(1342), SITE(99659)))) {
{ double j_67169 = 0.0;
for (; (j_67169 < 3.0); (j_67169 = (j_67169 + 1.0))) {
{
Value a2_67170 = ({ Value t147715 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t147715, j_67169); }); Value up6_67171 = ({ Value t147716 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147716, j_67169); });
(void)({ const Value t147717 = P14_67168; ({ const Value t147718[] = {listed({listed({Value((num(a2_67170) - 0.2)), Value((num(up6_67171) - 0.98))}), listed({Value((num(a2_67170) - 0.21)), Value((num(up6_67171) - 0.26))}), listed({Value((num(a2_67170) - 0.1)), Value((num(up6_67171) - 0.13))}), listed({add(a2_67170, Value(0.1)), Value((num(up6_67171) - 0.13))}), listed({add(a2_67170, Value(0.2)), Value((num(up6_67171) - 0.28))}), listed({add(a2_67170, Value(0.34)), Value((num(up6_67171) - 0.62))}), listed({add(a2_67170, Value(0.3)), Value((num(up6_67171) - 0.7))}), listed({add(a2_67170, Value(0.16)), Value((num(up6_67171) - 0.5))}), listed({add(a2_67170, Value(0.18)), Value((num(up6_67171) - 0.98))})}), ({ const Value t147719 = T4_67167; ({ const Value t147720[] = {({ Value t147722 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t147722, Jmod(double(i32(num(({ double t147721 = j_67169; add(Value(t147721), get(q2_67166, NM(110), SITE(99660))); }))) & i32(7.0)), 3.0)); })}; invoke(t147719, NM(161), SITE(99661), t147720, uint32_t(1)); }); })}; invoke(t147717, NM(245), SITE(99662), t147718, uint32_t(2)); }); });
(void)({ const Value t147723 = P14_67168; ({ const Value t147724[] = {a2_67170, ({ Value t147725 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t147725, j_67169); }), Value(0.13), ({ const Value t147726 = T4_67167; ({ const Value t147727[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t147726, NM(161), SITE(99663), t147727, uint32_t(1)); }); }), Value(true)}; invoke(t147723, NM(231), SITE(99664), t147724, uint32_t(5)); }); });
(void)({ const Value t147728 = P14_67168; ({ const Value t147729[] = {listed({listed({Value((num(a2_67170) - 0.2)), Value((2.36 - (j_67169 * 0.1)))}), listed({Value((num(a2_67170) - 0.12)), Value((2.48 - (j_67169 * 0.1)))}), listed({add(a2_67170, Value(0.12)), Value((2.48 - (j_67169 * 0.1)))}), listed({add(a2_67170, Value(0.2)), Value((2.36 - (j_67169 * 0.1)))})}), ({ const Value t147730 = T4_67167; ({ const Value t147731[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t147730, NM(161), SITE(99665), t147731, uint32_t(1)); }); })}; invoke(t147728, NM(245), SITE(99666), t147729, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t147732 = K_67165; ({ const Value t147733[] = {add(get(q2_67166, NM(77), SITE(99667)), Value(3.6)), Value((num(get(q2_67166, NM(108), SITE(99668))) - 0.2)), ({ Obj* t147734 = object(6); copyInto(t147734, ({ const Value t147735 = K_67165; ({ const Value t147736[] = {get(q2_67166, NM(110), SITE(99669))}; invoke(t147735, NM(353), SITE(99670), t147736, uint32_t(1)); }); })); t147734->put(NM(130), TX(7982)); t147734->put(NM(131), TX(304)); t147734->put(NM(143), Value(2.0)); t147734->put(NM(144), TX(304)); t147734->put(NM(113), ((Jmod(num(get(K_67165, NM(123), SITE(99671))), 7.0) < 3.0) ? TX(959) : TX(61))); Value{t147734}; })}; invoke(t147732, NM(125), SITE(99672), t147733, uint32_t(3)); }); });
return undefined;
}
// shipwreck 71566
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value K_67726 = c[0]; Value i_67727 = c[1]; Value T03_67728 = c[2]; 
if (!truthy(({ const Value t149445[] = {K_67726, i_67727, Value((-46.0)), Value(46.0)}; call(G.wide2_2179, undefined, t149445, uint32_t(4)); }))) {
return undefined;
}
Value T4_67729 = ({ const Value t149446[] = {K_67726, i_67727, T03_67728, Value(12.0)}; call(G.shoreline_2191, undefined, t149446, uint32_t(4)); }); Value y_67730 = ({ Value t149449 = ({ const Value t149447 = K_67726; ({ const Value t149448[] = {Value((-0.4)), get(T4_67729, NM(108), SITE(100842))}; invoke(t149447, NM(297), SITE(100843), t149448, uint32_t(2)); }); }); add(t149449, Value((0.6 * std::sin(num(get(K_67726, NM(123), SITE(100844))))))); }); Value P14_67731 = ({ const Value t149450[] = {K_67726, get(T4_67729, NM(83), SITE(100845)), y_67730, get(T4_67729, NM(235), SITE(100846)), get(T4_67729, NM(48), SITE(100847))}; call(G.pen4_1889, undefined, t149450, uint32_t(5)); }); Value rust2_67732 = ({ const Value t149451 = T4_67729; ({ const Value t149452[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t149451, NM(240), SITE(100848), t149452, uint32_t(1)); }); }); Value dark5_67733 = ({ const Value t149453 = T4_67729; ({ const Value t149454[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t149453, NM(240), SITE(100849), t149454, uint32_t(1)); }); });
(void)({ const Value t149455 = P14_67731; ({ const Value t149456[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_67732}; invoke(t149455, NM(245), SITE(100850), t149456, uint32_t(2)); }); });
(void)({ const Value t149457 = P14_67731; ({ const Value t149458[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t149459 = T4_67729; ({ const Value t149460[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t149459, NM(240), SITE(100851), t149460, uint32_t(1)); }); })}; invoke(t149457, NM(245), SITE(100852), t149458, uint32_t(2)); }); });
(void)({ const Value t149461 = P14_67731; ({ const Value t149462[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T4_67729, NM(48), SITE(100853)), Value(1.0)}; invoke(t149461, NM(246), SITE(100854), t149462, uint32_t(3)); }); });
(void)({ const Value t149463 = P14_67731; ({ const Value t149464[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_67732}; invoke(t149463, NM(245), SITE(100855), t149464, uint32_t(2)); }); });
(void)({ const Value t149465 = P14_67731; ({ const Value t149466[] = {({ const Value t149467 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t149468[] = {Value(function(w11015, "", 1, {}, 2))}; invoke(t149467, NM(16), SITE(100856), t149468, uint32_t(1)); }); }), dark5_67733, Value(Jmax(1.0, (0.5 * num(get(P14_67731, NM(235), SITE(100857))))))}; invoke(t149465, NM(246), SITE(100858), t149466, uint32_t(3)); }); });
for (Walk t149469(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t149469.next();) { const Value t149470 = listOf(t149469.now()); Value a2_67735 = element(t149470, 0.0); Value b_67736 = element(t149470, 1.0); Value w_67737 = element(t149470, 2.0); Value h4_67738 = element(t149470, 3.0);
(void)({ const Value t149471 = P14_67731; ({ const Value t149472[] = {listed({listed({a2_67735, b_67736}), listed({add(a2_67735, Value(0.8)), add(b_67736, h4_67738)}), listed({add(a2_67735, w_67737), add(b_67736, Value((num(h4_67738) * 0.8)))}), listed({add(a2_67735, Value((num(w_67737) * 0.9))), Value((num(b_67736) - 0.4))})}), dark5_67733, Value(false)}; invoke(t149471, NM(245), SITE(100859), t149472, uint32_t(3)); }); });
}
{ double e_67739 = 0.0;
for (; (e_67739 < 8.0); (e_67739 = (e_67739 + 1.0))) {
{
const Value t149475 = listOf(({ Value t149474 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t149474, e_67739); })); Value a2_67740 = element(t149475, 0.0); Value b_67741 = element(t149475, 1.0);
(void)({ const Value t149476 = P14_67731; ({ const Value t149477[] = {a2_67740, add(b_67741, Value(0.35)), Value(0.32), ({ const Value t149478 = T4_67729; ({ const Value t149479[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t149478, NM(240), SITE(100860), t149479, uint32_t(1)); }); })}; invoke(t149476, NM(231), SITE(100861), t149477, uint32_t(4)); }); });
}
} }
(void)({ Value t149483 = get(K_67726, NM(128), SITE(100865)); ({ const Value t149482 = ({ const Value t149480 = K_67726; ({ const Value t149481[] = {G.WHITE10_2146, Value((0.55 * (0.35 + (0.65 * num(get(get(K_67726, NM(171), SITE(100862)), NM(263), SITE(100863)))))))}; invoke(t149480, NM(233), SITE(100864), t149481, uint32_t(2)); }); }); set(t149483, NM(158), t149482, SITE(100866)); t149482; }); });
(void)({ Value t149485 = get(K_67726, NM(128), SITE(100868)); ({ const double t149484 = Jmax(1.4, (0.5 * num(get(T4_67729, NM(235), SITE(100867))))); set(t149485, NM(162), Value(t149484), SITE(100869)); t149484; }); });
(void)({ const Value t149486 = get(K_67726, NM(128), SITE(100870)); invoke(t149486, NM(159), SITE(100871), nullptr, uint32_t(0)); });
{ double e_67742 = 0.0;
for (; (e_67742 <= 16.0); (e_67742 = (e_67742 + 1.0))) {
{
double a2_67743 = ((-38.0) + (e_67742 * 4.6));
(void)({ const Value t149488 = get(K_67726, NM(128), SITE(100872)); ({ const Value t149489[] = {({ const Value t149490 = P14_67731; ({ const Value t149491[] = {Value(a2_67743)}; invoke(t149490, NM(83), SITE(100873), t149491, uint32_t(1)); }); }), ({ const Value t149492 = P14_67731; ({ const Value t149493[] = {Value((0.5 + (0.7 * std::sin(({ double t149494 = (num(get(K_67726, NM(123), SITE(100874))) * 1.2); (t149494 + (e_67742 * 1.4)); })))))}; invoke(t149492, NM(241), SITE(100875), t149493, uint32_t(1)); }); })}; invoke(t149488, NM(165), SITE(100876), t149489, uint32_t(2)); }); });
}
} }
(void)({ const Value t149495 = get(K_67726, NM(128), SITE(100877)); invoke(t149495, NM(163), SITE(100878), nullptr, uint32_t(0)); });
return undefined;
}
// behind4 72651
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value K_68091 = c[0]; 
return f2678(K_68091, made(SHAPE(1768), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w11121, "kinds", 1, {}, 2)), G.draw2_2218}));
}
// box 72836
Value w11143(const Call& c) { (void)c; Value self = c.self;    Value a2_68166 = c[0]; Value b_68167 = c[1]; Value w_68168 = c[2]; Value h4_68169 = c[3]; Value f3_68170 = c[4]; Value s2_68171 = c[5]; 
(void)({ const Value t150720 = self; ({ const Value t150721[] = {listed({listed({a2_68166, b_68167}), listed({add(a2_68166, w_68168), b_68167}), listed({add(a2_68166, w_68168), add(b_68167, h4_68169)}), listed({a2_68166, add(b_68167, h4_68169)})}), f3_68170, s2_68171}; invoke(t150720, NM(245), SITE(101636), t150721, uint32_t(3)); }); });
return undefined;
}
// street2 73797
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_68450 = c[0]; Value i_68451 = c[1]; Value T4_68452 = c[2]; Value w_68453 = c[3]; Value t151217 = c[4]; if (t151217.undef()) t151217 = Value(1.0); Value dir_68454 = t151217; 
Value y_68455 = (truthy(({ const Value t151225 = get(({ const Value t151223 = get(K_68450, NM(119), SITE(101898)); ({ const Value t151224[] = {get(i_68451, NM(77), SITE(101899)), Value(12.0)}; invoke(t151223, NM(53), SITE(101900), t151224, uint32_t(2)); }); }), NM(99), SITE(101901)); !truthy(t151225) ? t151225 : Value(less(get(i_68451, NM(108), SITE(101902)), Value(90.0), 0)); })) ? Value(({ Value t151222 = get(T4_68452, NM(8), SITE(101891)); Jmin(num(t151222), num(({ const Value t151218 = K_68450; ({ const Value t151219[] = {({ const Value t151220 = get(K_68450, NM(119), SITE(101892)); ({ const Value t151221[] = {get(i_68451, NM(77), SITE(101893))}; invoke(t151220, NM(40), SITE(101894), t151221, uint32_t(1)); }); }), get(i_68451, NM(108), SITE(101895))}; invoke(t151218, NM(297), SITE(101896), t151219, uint32_t(2)); }); }))); })) : get(T4_68452, NM(8), SITE(101897))); Value P14_68456 = ({ const Value t151226[] = {K_68450, get(T4_68452, NM(83), SITE(101903)), add(y_68455, Value(1.0)), get(T4_68452, NM(235), SITE(101904)), get(T4_68452, NM(48), SITE(101905)), dir_68454}; call(G.pen5_2238, undefined, t151226, uint32_t(6)); });
if (less(y_68455, Value((num(get(T4_68452, NM(8), SITE(101906))) - 1.0)), 0)) {
(void)({ const Value t151227 = P14_68456; ({ const Value t151228[] = {Value((-num(w_68453))), Value((-7.0)), Value((num(w_68453) * 2.0)), Value(7.05), ({ const Value t151230 = ({ const Value t151229[] = {K_68450}; call(G.near6_2235, undefined, t151229, uint32_t(1)); }); ({ const Value t151231[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t151230, undefined, t151231, uint32_t(1)); }); }), Value(false)}; invoke(t151227, NM(82), SITE(101907), t151228, uint32_t(6)); }); });
}
return P14_68456;
}
// dragonfruit 74311
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value K_68823 = c[0]; Value i_68824 = c[1]; Value T4_68825 = c[2]; 
const Value t152458 = K_68823; needObject(t152458); Value c2_68826 = get(t152458, NM(128), SITE(102695)); Value css12_68827 = get(t152458, NM(233), SITE(102696)); Value L3_68828 = get(t152458, NM(171), SITE(102697)); Value P14_68829 = ({ const Value t152459[] = {K_68823, get(T4_68825, NM(83), SITE(102698)), add(get(T4_68825, NM(8), SITE(102699)), Value(1.0)), get(T4_68825, NM(235), SITE(102700)), get(T4_68825, NM(48), SITE(102701))}; call(G.pen5_2238, undefined, t152459, uint32_t(5)); }); Value col_68830 = ({ const Value t152460 = T4_68825; ({ const Value t152461[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t152460, NM(240), SITE(102702), t152461, uint32_t(1)); }); });
(void)({ const double t152462 = 0.8; set(c2_68826, NM(162), Value(t152462), SITE(102703)); t152462; });
{ double j_68831 = (-9.0);
for (; (j_68831 <= 9.0); (j_68831 = (j_68831 + 1.0))) {
{
double a2_68832 = (j_68831 * 3.1);
(void)({ const Value t152464 = P14_68829; ({ const Value t152465[] = {listed({listed({listed({Value(a2_68832), Value(0.0)}), listed({Value(a2_68832), Value(1.3)})})}), ({ const Value t152466 = T4_68825; ({ const Value t152467[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t152466, NM(240), SITE(102704), t152467, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68825, NM(235), SITE(102705))))))}; invoke(t152464, NM(246), SITE(102706), t152465, uint32_t(3)); }); });
(void)({ const Value t152468 = P14_68829; ({ const Value t152469[] = {listed({listed({Value((a2_68832 - 0.2)), Value(1.5)}), listed({Value((a2_68832 - 1.2)), Value(2.0), Value((a2_68832 - 1.1)), Value(0.5)}), listed({Value((a2_68832 - 0.7)), Value(1.4), Value(a2_68832), Value(1.7)}), listed({Value((a2_68832 + 0.7)), Value(1.4), Value((a2_68832 + 1.1)), Value(0.5)}), listed({Value((a2_68832 + 1.2)), Value(2.0), Value((a2_68832 + 0.2)), Value(1.5)}), listed({Value(a2_68832), Value(1.9)})}), col_68830}; invoke(t152468, NM(481), SITE(102707), t152469, uint32_t(2)); }); });
if (less(({ const Value t152470[] = {get(i_68824, NM(106), SITE(102708)), Value((j_68831 + 20.0))}; call(G.hash_224, undefined, t152470, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t152471 = P14_68829; ({ const Value t152472[] = {Value((a2_68832 + 0.7)), Value(1.0), Value(0.15), ({ const Value t152473 = T4_68825; ({ const Value t152474[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t152473, NM(240), SITE(102709), t152474, uint32_t(1)); }); }), Value(false)}; invoke(t152471, NM(231), SITE(102710), t152472, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_68828, NM(203), SITE(102711)), Value(0.01), 1)) {
{
(void)({ const Value t152475 = c2_68826; invoke(t152475, NM(31), SITE(102712), nullptr, uint32_t(0)); });
(void)({ const Value t152476 = c2_68826; ({ const Value t152477[] = {get(T4_68825, NM(83), SITE(102713)), ({ const Value t152478 = P14_68829; ({ const Value t152479[] = {Value(1.6)}; invoke(t152478, NM(241), SITE(102714), t152479, uint32_t(1)); }); })}; invoke(t152476, NM(180), SITE(102715), t152477, uint32_t(2)); }); });
(void)({ const Value t152480 = c2_68826; ({ const Value t152481[] = {Value(1.0), Value(0.12)}; invoke(t152480, NM(155), SITE(102716), t152481, uint32_t(2)); }); });
(void)({ const Value t152482[] = {K_68823, Value(0.0), Value(0.0), Value((34.0 * num(get(T4_68825, NM(235), SITE(102717))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_68828, NM(203), SITE(102718)))))}; call(G.glow2_2239, undefined, t152482, uint32_t(6)); });
(void)({ const Value t152483 = c2_68826; invoke(t152483, NM(38), SITE(102719), nullptr, uint32_t(0)); });
Value l_68833 = Value(array());
for (Walk t152484(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t152484.next();) { const Value t152485 = listOf(t152484.now()); Value dz__68834 = element(t152485, 0.0); Value n3_68835 = element(t152485, 1.0);
{
Value z_68836 = add(get(i_68824, NM(108), SITE(102720)), dz__68834); double m3_68837 = ({ Value t152486 = get(K_68823, NM(181), SITE(102721)); (num(t152486) / num(add(z_68836, get(K_68823, NM(285), SITE(102722))))); }); double y_68838 = (num(({ const Value t152487 = K_68823; ({ const Value t152488[] = {Value(1.5), z_68836}; invoke(t152487, NM(297), SITE(102723), t152488, uint32_t(2)); }); })) - (2.0 * m3_68837));
{ double j_68839 = (-num(n3_68835));
for (; less(Value(j_68839), n3_68835, 2); (j_68839 = (j_68839 + 1.0))) {
(void)({ const Value t152490 = l_68833; ({ const Value t152491[] = {listed({({ const Value t152492 = K_68823; ({ const Value t152493[] = {({ Value t152494 = get(i_68824, NM(77), SITE(102724)); add(t152494, Value((j_68839 * 3.1))); }), z_68836}; invoke(t152492, NM(296), SITE(102725), t152493, uint32_t(2)); }); }), Value(y_68838)})}; invoke(t152490, NM(2), SITE(102726), t152491, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t152496 = ({ const Value t152495[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_68828, NM(203), SITE(102727))}; call(css12_68827, undefined, t152495, uint32_t(2)); }); set(c2_68826, NM(25), t152496, SITE(102728)); t152496; });
for (Walk t152497(l_68833); t152497.next();) { const Value t152498 = listOf(t152497.now()); Value x_68840 = element(t152498, 0.0); Value y_68841 = element(t152498, 1.0);
(void)({ const Value t152499 = c2_68826; ({ const Value t152500[] = {Value((num(x_68840) - 0.7)), Value((num(y_68841) - 0.7)), Value(1.5), Value(1.5)}; invoke(t152499, NM(44), SITE(102729), t152500, uint32_t(4)); }); });
}
}
}
return undefined;
}
// dogs 74622
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_69048 = c[0]; Value q2_69049 = c[1]; Value T4_69050 = c[2]; 
const Value t153165 = T4_69050; needObject(t153165); Value r_69051 = get(t153165, NM(126), SITE(103154)); Value m3_69052 = get(t153165, NM(235), SITE(103155)); double n3_69053 = (1.0 + double(i32((num(({ const Value t153166[] = {Value(1.0)}; call(r_69051, undefined, t153166, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_69054 = ({ const Value t153167[] = {K_69048, get(T4_69050, NM(7), SITE(103156)), get(T4_69050, NM(8), SITE(103157)), m3_69052, get(T4_69050, NM(239), SITE(103158))}; call(G.pen5_2238, undefined, t153167, uint32_t(5)); }); Value f3_69055 = get(T4_69050, NM(161), SITE(103159));
{ double j_69056 = 0.0;
for (; (j_69056 < n3_69053); (j_69056 = (j_69056 + 1.0))) {
{
double u_69057 = Jmod(double(i32(({ double t153170 = (num(({ const Value t153169[] = {Value(8.0)}; call(r_69051, undefined, t153169, uint32_t(1)); })) * 3.0); (t153170 + j_69056); })) | i32(0.0)), 3.0); Value c0_69058 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_69057);
if (less(({ const Value t153171[] = {Value((3.0 + j_69056))}; call(r_69051, undefined, t153171, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_69059 = (j_69056 * 1.6);
(void)({ const Value t153172 = P14_69054; ({ const Value t153173[] = {listed({listed({Value((a2_69059 - 0.5)), Value(0.02)}), listed({Value((a2_69059 - 0.5)), Value(0.34), Value((a2_69059 - 0.1)), Value(0.34)}), listed({Value((a2_69059 + 0.3)), Value(0.32), Value((a2_69059 + 0.38)), Value(0.02)})}), ({ const Value t153174[] = {c0_69058}; call(f3_69055, undefined, t153174, uint32_t(1)); })}; invoke(t153172, NM(481), SITE(103160), t153173, uint32_t(2)); }); });
(void)({ const Value t153175 = P14_69054; ({ const Value t153176[] = {listed({listed({Value((a2_69059 + 0.3)), Value(0.04)}), listed({Value((a2_69059 + 0.4)), Value(0.26), Value((a2_69059 + 0.6)), Value(0.16)}), listed({Value((a2_69059 + 0.74)), Value(0.06)}), listed({Value((a2_69059 + 0.6)), Value(0.0)})}), ({ const Value t153177[] = {c0_69058}; call(f3_69055, undefined, t153177, uint32_t(1)); })}; invoke(t153175, NM(481), SITE(103161), t153176, uint32_t(2)); }); });
(void)({ const Value t153178 = P14_69054; ({ const Value t153179[] = {listed({listed({listed({Value((a2_69059 - 0.48)), Value(0.06)}), listed({Value((a2_69059 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t153180 = (num(get(K_69048, NM(123), SITE(103162))) * 2.0); (t153180 + j_69056); })))))})})}), ({ const Value t153181[] = {c0_69058}; call(f3_69055, undefined, t153181, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_69052))))}; invoke(t153178, NM(246), SITE(103163), t153179, uint32_t(3)); }); });
}
} else {
{
double w_69060 = ({ double t153183 = (num(get(K_69048, NM(123), SITE(103164))) * 0.2); (t153183 + (num(({ const Value t153182[] = {Value(5.0)}; call(r_69051, undefined, t153182, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t153184 = K_69048; ({ const Value t153185[] = {TX(513), ({ Value t153186 = add(get(q2_69049, NM(77), SITE(103165)), Value((std::sin(w_69060) * 3.0))); add(t153186, Value((j_69056 * 1.4))); }), get(q2_69049, NM(108), SITE(103166)), made(SHAPE(399), {Value(((std::cos(w_69060) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_69048, NM(123), SITE(103167))) * 5.0)), element(listed({TX(8047), TX(8048), TX(8049)}), u_69057), Value((num(get(K_69048, NM(123), SITE(103168))) * 5.0))})}; invoke(t153184, NM(946), SITE(103169), t153185, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// roof4 76269
Value f11342(double a2_69692, double w_69693, double y_69694, double h4_69695, Value P14_69682, Value green4_69685, Value T4_69681) { 
(void)({ const Value t154944 = P14_69682; ({ const Value t154945[] = {listed({listed({Value((a2_69692 - w_69693)), Value((y_69694 + 0.5))}), listed({Value((a2_69692 - (w_69693 * 0.9))), Value(y_69694), Value((a2_69692 - (w_69693 * 0.74))), Value((y_69694 + h4_69695))}), listed({Value((a2_69692 + (w_69693 * 0.74))), Value((y_69694 + h4_69695))}), listed({Value((a2_69692 + (w_69693 * 0.9))), Value(y_69694), Value((a2_69692 + w_69693)), Value((y_69694 + 0.5))}), listed({Value((a2_69692 + (w_69693 * 0.88))), Value((y_69694 - 0.3))}), listed({Value((a2_69692 - (w_69693 * 0.88))), Value((y_69694 - 0.3))})}), green4_69685}; invoke(t154944, NM(481), SITE(104344), t154945, uint32_t(2)); }); });
for (Walk t154946(listed({Value((-1.0)), Value(1.0)})); t154946.next();) { Value d_69696 = t154946.now();
(void)({ const Value t154947 = P14_69682; ({ const Value t154948[] = {listed({listed({Value((a2_69692 + ((num(d_69696) * w_69693) * 0.7))), Value((y_69694 + h4_69695))}), listed({Value((a2_69692 + ((num(d_69696) * w_69693) * 0.5))), Value(((y_69694 + h4_69695) + 1.2)), Value((a2_69692 + ((num(d_69696) * w_69693) * 0.3))), Value(((y_69694 + h4_69695) + 0.5))}), listed({Value((a2_69692 + ((num(d_69696) * w_69693) * 0.16))), Value((y_69694 + h4_69695)), Value((a2_69692 + ((num(d_69696) * w_69693) * 0.1))), Value(((y_69694 + h4_69695) + 0.7))})}), null, ({ const Value t154949 = T4_69681; ({ const Value t154950[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t154949, NM(240), SITE(104345), t154950, uint32_t(1)); }); })}; invoke(t154947, NM(481), SITE(104346), t154948, uint32_t(3)); }); });
}
(void)({ const Value t154951 = P14_69682; ({ const Value t154952[] = {Value(a2_69692), Value(((y_69694 + h4_69695) + 0.7)), Value(0.32), ({ const Value t154953 = T4_69681; ({ const Value t154954[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t154953, NM(240), SITE(104347), t154954, uint32_t(1)); }); })}; invoke(t154951, NM(231), SITE(104348), t154952, uint32_t(4)); }); });
return undefined;
}
// posthall 76286
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69699 = c[0]; Value i_69700 = c[1]; Value T4_69701 = c[2]; 
Value P14_69702 = ({ const Value t154955[] = {K_69699, i_69700, T4_69701}; call(G.PT_2311, undefined, t154955, uint32_t(3)); }); const Value t154956 = T4_69701; needObject(t154956); Value r_69703 = get(t154956, NM(126), SITE(104349)); Value wall4_69704 = ({ const Value t154957 = T4_69701; ({ const Value t154958[] = {({ Value t154960 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t154960, double(i32((num(({ const Value t154959[] = {Value(1.0)}; call(r_69703, undefined, t154959, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154957, NM(240), SITE(104350), t154958, uint32_t(1)); }); }); Value pale2_69705 = ({ const Value t154961 = T4_69701; ({ const Value t154962[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t154961, NM(240), SITE(104351), t154962, uint32_t(1)); }); }); Value roof4_69706 = ({ const Value t154963 = T4_69701; ({ const Value t154964[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t154963, NM(240), SITE(104352), t154964, uint32_t(1)); }); }); Value sh3_69707 = ({ const Value t154965 = T4_69701; ({ const Value t154966[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t154965, NM(240), SITE(104353), t154966, uint32_t(1)); }); });
(void)({ const Value t154967 = P14_69702; ({ const Value t154968[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t154969 = T4_69701; ({ const Value t154970[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t154969, NM(240), SITE(104354), t154970, uint32_t(1)); }); })}; invoke(t154967, NM(82), SITE(104355), t154968, uint32_t(5)); }); });
(void)({ const Value t154971 = P14_69702; ({ const Value t154972[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall4_69704}; invoke(t154971, NM(82), SITE(104356), t154972, uint32_t(5)); }); });
(void)({ const Value t154973 = P14_69702; ({ const Value t154974[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall4_69704}; invoke(t154973, NM(82), SITE(104357), t154974, uint32_t(5)); }); });
(void)({ const Value t154975 = P14_69702; ({ const Value t154976[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof4_69706}; invoke(t154975, NM(245), SITE(104358), t154976, uint32_t(2)); }); });
(void)({ const Value t154977 = P14_69702; ({ const Value t154978[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof4_69706}; invoke(t154977, NM(245), SITE(104359), t154978, uint32_t(2)); }); });
(void)({ const Value t154979 = P14_69702; ({ const Value t154980[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall4_69704}; invoke(t154979, NM(481), SITE(104360), t154980, uint32_t(2)); }); });
(void)({ const Value t154981 = P14_69702; ({ const Value t154982[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_69705}; invoke(t154981, NM(82), SITE(104361), t154982, uint32_t(5)); }); });
(void)({ const Value t154983 = P14_69702; ({ const Value t154984[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_69705, Value(false)}; invoke(t154983, NM(82), SITE(104362), t154984, uint32_t(6)); }); });

for (Walk t154985(listed({Value((-1.0)), Value(1.0)})); t154985.next();) { Value d_69715 = t154985.now();
{ double e_69716 = 0.0;
for (; (e_69716 < 5.0); (e_69716 = (e_69716 + 1.0))) {
{
(void)({ double t154989 = (num(d_69715) * (8.0 + (e_69716 * 3.0))); f11344(t154989, 1.6, 0.85, 2.6, ({ const Value t154987[] = {Value(({ double t154988 = (10.0 + e_69716); (t154988 + (less(d_69715, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69703, undefined, t154987, uint32_t(1)); }), P14_69702, K_69699, sh3_69707, pale2_69705); });
(void)({ double t154992 = (num(d_69715) * (8.0 + (e_69716 * 3.0))); f11344(t154992, 5.5, 0.85, 2.7, ({ const Value t154990[] = {Value(({ double t154991 = (20.0 + e_69716); (t154991 + (less(d_69715, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_69703, undefined, t154990, uint32_t(1)); }), P14_69702, K_69699, sh3_69707, pale2_69705); });
}
} }
}
(void)({ const Value t154993 = P14_69702; ({ const Value t154994[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t154995 = K_69699; ({ const Value t154996[] = {({ const Value t154997 = K_69699; ({ const Value t154998[] = {({ const Value t154999 = get(K_69699, NM(171), SITE(104363)); ({ const Value t155000[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t154999, NM(267), SITE(104364), t155000, uint32_t(1)); }); }), G.WARM13_2306, Value((0.7 * num(get(get(K_69699, NM(171), SITE(104365)), NM(203), SITE(104366)))))}; invoke(t154997, NM(234), SITE(104367), t154998, uint32_t(3)); }); })}; invoke(t154995, NM(233), SITE(104368), t154996, uint32_t(1)); }); })}; invoke(t154993, NM(481), SITE(104369), t154994, uint32_t(2)); }); });
(void)f11344((-3.8), 6.0, 0.8, 2.8, ({ const Value t155001[] = {Value(31.0)}; call(r_69703, undefined, t155001, uint32_t(1)); }), P14_69702, K_69699, sh3_69707, pale2_69705);
(void)f11344(3.8, 6.0, 0.8, 2.8, ({ const Value t155002[] = {Value(32.0)}; call(r_69703, undefined, t155002, uint32_t(1)); }), P14_69702, K_69699, sh3_69707, pale2_69705);
(void)({ const Value t155003 = P14_69702; ({ const Value t155004[] = {Value(0.0), Value(9.3), Value(1.25), pale2_69705}; invoke(t155003, NM(231), SITE(104370), t155004, uint32_t(4)); }); });
double h4_69709 = Jmod(num(get(get(K_69699, NM(121), SITE(104371)), NM(122), SITE(104372))), 12.0);
(void)({ const Value t155005 = P14_69702; ({ const Value t155006[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_69709 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_69709 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_69709, 1.0) * G.TAU40_2304)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_69709, 1.0) * G.TAU40_2304)) * 0.95)))})})}), get(T4_69701, NM(48), SITE(104373)), Value(1.1)}; invoke(t155005, NM(246), SITE(104374), t155006, uint32_t(3)); }); });
(void)({ const Value t155007[] = {K_69699, P14_69702, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t155008 = T4_69701; ({ const Value t155009[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t155008, NM(240), SITE(104375), t155009, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155007, uint32_t(6)); });
(void)({ const Value t155010[] = {K_69699, P14_69702, Value(26.0), Value(11.0), Value(5.0), ({ const Value t155011 = T4_69701; ({ const Value t155012[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t155011, NM(240), SITE(104376), t155012, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t155010, uint32_t(6)); });
if (less(get(get(K_69699, NM(171), SITE(104377)), NM(203), SITE(104378)), Value(0.01), 1)) {
(void)({ const Value t155013[] = {K_69699, P14_69702, ({ const Value t155014 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t155015[] = {Value(function(w11345, "", 1, {}, 2))}; invoke(t155014, NM(16), SITE(104379), t155015, uint32_t(1)); }); }), G.WARM13_2306, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t155013, uint32_t(6)); });
}
return undefined;
}
// S8 77123
Value w11415(const Call& c) { (void)c;     Value w_70331 = c[0]; Value d_70332 = c[1]; Value h4_70333 = c[2]; Value at14_70334 = c[3]; Value m3_70335 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_70331, d_70332, h4_70333}), at14_70334, m3_70335});
}
// lakes 77218
Value w11430(const Call& c) { (void)c;     Value sd_70390 = c[0]; Value X_70391 = c[1]; 
double G16_70392 = 8600.0; double i_70393 = std::floor((num(X_70391) / G16_70392));
return ({ const Value t156912 = ({ const Value t156910 = listed({Value((i_70393 - 1.0)), Value(i_70393), Value((i_70393 + 1.0))}); ({ const Value t156911[] = {Value(function(w11431, "", 1, {sd_70390}, 2))}; invoke(t156910, NM(52), SITE(105538), t156911, uint32_t(1)); }); }); ({ const Value t156913[] = {Value(function(w11432, "", 1, {sd_70390, Value(G16_70392)}, 2))}; invoke(t156912, NM(16), SITE(105539), t156913, uint32_t(1)); }); });
}
// function 80148
Value w11641(const Call& c) { (void)c;   const double x_71432 = num(c.fn->held_()[0]);  Value __71433 = c[0]; Value k_71434 = c[1]; 
return listed({listed({Value(((x_71432 - 0.5) + (num(k_71434) * 0.2))), Value(0.0)}), listed({Value(((x_71432 - 0.28) + (num(k_71434) * 0.11))), Value(0.7)})});
}
// seaoats 81467
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71847 = c[0]; 
Value m3_71848 = Value(array());
{ double i_71849 = 0.0;
for (; (i_71849 < 9.0); (i_71849 = (i_71849 + 1.0))) {
{
double a2_71850 = ({ double t160469 = ((-0.6) + ((1.2 * i_71849) / 8.0)); (t160469 + (0.1 * (num(({ const Value t160468[] = {s2_71847, Value(i_71849)}; call(G.hash_224, undefined, t160468, uint32_t(2)); })) - 0.5))); }); double L3_71851 = (0.5 + (0.2 * num(({ const Value t160470[] = {s2_71847, Value(i_71849), Value(2.0)}; call(G.hash_224, undefined, t160470, uint32_t(3)); })))); double x_71852 = (std::sin(a2_71850) * L3_71851); double y_71853 = (std::cos(a2_71850) * L3_71851);
(void)({ const Value t160471 = m3_71848; ({ const Value t160472[] = {listed({listed({Value(((a2_71850 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_71852 * 0.55) - 0.006)), Value((y_71853 * 0.7))}), listed({Value((x_71852 * 1.3)), Value((y_71853 * 0.86))}), listed({Value(((x_71852 * 0.55) + 0.01)), Value((y_71853 * 0.68))}), listed({Value(((a2_71850 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t160471, NM(2), SITE(107554), t160472, uint32_t(1)); }); });
if (truthy(Jmod(i_71849, 2.0))) {
{
double h4_71854 = (0.78 + (0.2 * num(({ const Value t160473[] = {s2_71847, Value(i_71849), Value(4.0)}; call(G.hash_224, undefined, t160473, uint32_t(3)); })))); double q2_71855 = (a2_71850 * 0.5);
(void)({ const Value t160474 = m3_71848; ({ const Value t160475[] = {({ const Value t160476[] = {Value((a2_71850 * 0.05)), Value(0.0), Value((q2_71855 * 0.9)), Value(h4_71854), Value(0.004)}; call(G.stick3_2249, undefined, t160476, uint32_t(5)); }), ({ const Value t160477[] = {Value(({ double t160478 = (num(s2_71847) * 3.0); (t160478 + i_71849); })), Value(((q2_71855 * 0.9) + 0.05)), Value((h4_71854 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t160477, uint32_t(7)); })}; invoke(t160474, NM(2), SITE(107555), t160475, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t160479[] = {m3_71848}; call(G.many3_2248, undefined, t160479, uint32_t(1)); });
}
// function 81526
Value w11766(const Call& c) { (void)c;   const Value k_71872 = c.fn->held_()[0];  Value q2_71873 = c[0]; 
return Value((truthy(element(q2_71873, k_71872)) ? 1.0 : 0.0));
}
// truckstop 82640
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_72447 = c[0]; Value i_72448 = c[1]; Value T4_72449 = c[2]; 
Value P14_72450 = ({ const Value t162468[] = {K_72447, i_72448, T4_72449}; call(G.begin_2476, undefined, t162468, uint32_t(3)); }); Value q2_72451 = ({ const Value t162469 = T4_72449; ({ const Value t162470[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t162469, NM(240), SITE(108708), t162470, uint32_t(1)); }); }); const Value t162471 = K_72447; needObject(t162471); Value L3_72452 = get(t162471, NM(171), SITE(108709));
(void)({ const Value t162472 = P14_72450; ({ const Value t162473[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_72451}; invoke(t162472, NM(82), SITE(108710), t162473, uint32_t(5)); }); });
(void)({ const Value t162474 = P14_72450; ({ const Value t162475[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t162476 = T4_72449; ({ const Value t162477[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t162476, NM(240), SITE(108711), t162477, uint32_t(1)); }); })}; invoke(t162474, NM(82), SITE(108712), t162475, uint32_t(5)); }); });
(void)({ const Value t162478 = P14_72450; ({ const Value t162479[] = {TX(8274), Value(2.0), Value(3.66), Value(0.8), ({ const Value t162480 = K_72447; ({ const Value t162481[] = {G.WHITE15_2465, Value(0.95)}; invoke(t162480, NM(233), SITE(108713), t162481, uint32_t(2)); }); })}; invoke(t162478, NM(37), SITE(108714), t162479, uint32_t(5)); }); });
(void)({ const Value t162482 = P14_72450; ({ const Value t162483[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t162484 = K_72447; ({ const Value t162485[] = {({ const Value t162486 = K_72447; ({ const Value t162487[] = {({ const Value t162488 = L3_72452; ({ const Value t162489[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t162488, NM(267), SITE(108715), t162489, uint32_t(1)); }); }), G.WARM15_2466, Value((0.85 * num(get(L3_72452, NM(203), SITE(108716)))))}; invoke(t162486, NM(234), SITE(108717), t162487, uint32_t(3)); }); })}; invoke(t162484, NM(233), SITE(108718), t162485, uint32_t(1)); }); })}; invoke(t162482, NM(82), SITE(108719), t162483, uint32_t(5)); }); });
(void)({ const Value t162490 = P14_72450; ({ const Value t162491[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t162492 = T4_72449; ({ const Value t162493[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t162492, NM(240), SITE(108720), t162493, uint32_t(1)); }); }), Value(1.4)}; invoke(t162490, NM(246), SITE(108721), t162491, uint32_t(3)); }); });
(void)({ const Value t162494 = P14_72450; ({ const Value t162495[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t162496 = T4_72449; ({ const Value t162497[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t162496, NM(240), SITE(108722), t162497, uint32_t(1)); }); })}; invoke(t162494, NM(82), SITE(108723), t162495, uint32_t(5)); }); });
(void)({ const Value t162498[] = {K_72447, P14_72450, TX(7431), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2233, NM(896), SITE(108724))}; call(G.neonText2_2241, undefined, t162498, uint32_t(7)); });
(void)({ const Value t162499[] = {K_72447, P14_72450, TX(8275), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2233, NM(332), SITE(108725))}; call(G.neonText2_2241, undefined, t162499, uint32_t(7)); });
(void)({ const Value t162500[] = {K_72447, i_72448, Value((num(get(i_72448, NM(108), SITE(108726))) - 5.0)), listed({listed({Value((-32.0)), TX(7434), TX(7979), Value(1.0)}), listed({Value((-52.0)), TX(2052), TX(8276), Value(1.0)}), listed({Value(38.0), TX(7434), TX(6805), Value((-1.0))})})}; call(G.cars4_2479, undefined, t162500, uint32_t(4)); });
(void)({ const Value t162501[] = {K_72447, P14_72450, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2465}; call(G.lampRow_2289, undefined, t162501, uint32_t(4)); });
return undefined;
}
// function 84627
Value w11980(const Call& c) { (void)c;     Value __73387 = c[0]; Value e_73388 = c[1]; 
return listed({listed({Value((19.0 - (num(e_73388) * 0.09))), Value((0.5 + (num(e_73388) * 0.5)))}), listed({Value((19.7 - (num(e_73388) * 0.09))), Value((0.5 + (num(e_73388) * 0.5)))})});
}
// function 86137
Value w12132(const Call& c) { (void)c;   const double a2_74367 = num(c.fn->held_()[0]);  Value __74373 = c[0]; Value e_74374 = c[1]; 
return listed({listed({Value(((a2_74367 + 6.5) + (num(e_74374) * 6.5))), Value(4.0)}), listed({Value(((a2_74367 + 6.5) + (num(e_74374) * 6.5))), Value(31.0)})});
}
// snow 86253
Value w12150(const Call& c) { (void)c;      
return Value(9000.0);
}
// lockAt 87163
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value w_74517 = c[0]; Value s2_74518 = c[1]; 
for (Walk t168313(({ const Value t168315 = ({ const Value t168314[] = {w_74517, s2_74518}; call(G.spot2_2644, undefined, t168314, uint32_t(2)); }); truthy(t168315) ? t168315 : Value(array()); })); t168313.next();) { Value q2_74519 = t168313.now();
if ((less(s2_74518, get(q2_74519, NM(95), SITE(112138)), 3) && less(s2_74518, get(q2_74519, NM(96), SITE(112139)), 2))) {
return q2_74519;
}
}
return null;
}
// function 87443
Value w12224(const Call& c) { (void)c;     Value q2_74571 = c[0]; 
return Value(equal(get(q2_74571, NM(56), SITE(112209)), TX(156)));
}
// basalt 87993
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74944 = c[0]; Value w_74945 = c[1]; Value h4_74946 = c[2]; Value sd_74947 = c[3]; 
double x_74948 = ((-num(w_74945)) / 2.0); double i_74949 = 0.0;
while (({ double t169065 = x_74948; (t169065 < (num(w_74945) / 2.0)); })) {
{
double W8_74950 = (2.0 + (1.6 * num(({ const Value t169066[] = {sd_74947, Value(1.0), Value(i_74949)}; call(G.hash_224, undefined, t169066, uint32_t(3)); })))); double H6_74951 = ({ double t169069 = (num(h4_74946) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t169067[] = {sd_74947, Value(2.0), Value((x_74948 / 11.0))}; call(G.noise_225, undefined, t169067, uint32_t(3)); }))))))); (t169069 + (1.4 * num(({ const Value t169068[] = {sd_74947, Value(3.0), Value(i_74949)}; call(G.hash_224, undefined, t169068, uint32_t(3)); })))); }); Value q2_74952 = ({ const Value t169070[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t169071[] = {sd_74947, Value(4.0), Value(i_74949)}; call(G.hash_224, undefined, t169071, uint32_t(3)); })}; call(G.mixc3_2679, undefined, t169070, uint32_t(3)); });
(void)({ const Value t169072 = B12_74944; ({ const Value t169073[] = {Value(x_74948), Value((-1.0)), Value((W8_74950 * 0.62)), Value((H6_74951 + 1.0)), q2_74952, Value(0.0)}; invoke(t169072, NM(82), SITE(112561), t169073, uint32_t(6)); }); });
(void)({ const Value t169074 = B12_74944; ({ const Value t169075[] = {Value((x_74948 + (W8_74950 * 0.62))), Value((-1.0)), Value((W8_74950 * 0.38)), Value((H6_74951 + 0.6)), ({ const Value t169076[] = {q2_74952, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2679, undefined, t169076, uint32_t(3)); }), Value(0.0)}; invoke(t169074, NM(82), SITE(112562), t169075, uint32_t(6)); }); });
(void)({ const Value t169077 = B12_74944; ({ const Value t169078[] = {listed({listed({Value(x_74948), Value(H6_74951)}), listed({Value((x_74948 + (W8_74950 * 0.3))), Value((H6_74951 + 0.7))}), listed({Value((x_74948 + (W8_74950 * 0.8))), Value((H6_74951 + 0.6))}), listed({Value((x_74948 + W8_74950)), Value((H6_74951 - 0.3))}), listed({Value((x_74948 + (W8_74950 * 0.62))), Value((H6_74951 - 0.1))})}), ({ const Value t169079[] = {q2_74952, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2679, undefined, t169079, uint32_t(3)); }), Value(0.0)}; invoke(t169077, NM(245), SITE(112563), t169078, uint32_t(3)); }); });
(void)(x_74948 = (x_74948 + W8_74950));
(i_74949 = (i_74949 + 1.0));
}
}
return undefined;
}
// stall 88306
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75157 = c[0]; Value w_75158 = c[1]; Value h4_75159 = c[2]; Value sd_75160 = c[3]; 
Value A3_75161 = ({ Value t169517 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t169517, Jmod(num(sd_75160), 5.0)); });
for (Walk t169518(listed({Value((-1.55)), Value(1.5)})); t169518.next();) { Value x_75162 = t169518.now();
(void)({ const Value t169519 = B12_75157; ({ const Value t169520[] = {x_75162, Value(0.0), Value(0.07), Value(2.6), G.POST_2720}; invoke(t169519, NM(82), SITE(112741), t169520, uint32_t(5)); }); });
}
(void)({ const Value t169521 = B12_75157; ({ const Value t169522[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t169521, NM(82), SITE(112742), t169522, uint32_t(5)); }); });
{ double r_75163 = 0.0;
for (; (r_75163 < 2.0); (r_75163 = (r_75163 + 1.0))) {
{ double i_75164 = 0.0;
for (; (i_75164 < 12.0); (i_75164 = (i_75164 + 1.0))) {
(void)({ const Value t169525 = B12_75157; ({ const Value t169526[] = {Value(({ double t169527 = ((-1.5) + (i_75164 * 0.27)); (t169527 + (r_75163 * 0.1)); })), Value((1.13 + (r_75163 * 0.15))), Value(0.13), ({ const Value t169528[] = {B12_75157, ((Jmod(num(sd_75160), 5.0) == 3.0) ? ({ Value t169529 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t169529, double(i32(i_75164) & i32(3.0))); }) : ({ Value t169531 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t169531, double(i32(num(add(Value(({ double t169530 = std::floor((i_75164 / 3.0)); (t169530 + r_75163); })), sd_75160))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2706, undefined, t169528, uint32_t(3)); })}; invoke(t169525, NM(231), SITE(112743), t169526, uint32_t(4)); }); });
} }
} }
{ double e_75165 = 0.0;
for (; (e_75165 < 8.0); (e_75165 = (e_75165 + 1.0))) {
(void)({ const Value t169533 = B12_75157; ({ const Value t169534[] = {listed({listed({Value(((-1.6) + (e_75165 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_75165 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_75165 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_75165 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_75165) & i32(1.0))) ? A3_75161 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t169533, NM(245), SITE(112744), t169534, uint32_t(3)); }); });
} }
if (truthy(get(B12_75157, NM(115), SITE(112745)))) {
{
(void)({ const Value t169535 = B12_75157; ({ const Value t169536[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM18_2680}; invoke(t169535, NM(231), SITE(112746), t169536, uint32_t(4)); }); });
(void)({ const Value t169537 = B12_75157; ({ const Value t169538[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM18_2680, Value(0.6)}; invoke(t169537, NM(314), SITE(112747), t169538, uint32_t(5)); }); });
}
}
return undefined;
}
// wash 88463
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75254 = c[0]; 
(void)({ const Value t169766 = E2_75254; ({ const Value t169767[] = {TX(512), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t169766, NM(448), SITE(112862), t169767, uint32_t(5)); }); });
(void)({ const Value t169768[] = {E2_75254, Value(5.0)}; call(G.cloth2_2724, undefined, t169768, uint32_t(2)); });
if (less(get(E2_75254, NM(923), SITE(112863)), Value(0.4), 1)) {
(void)({ const Value t169769 = E2_75254; ({ const Value t169770[] = {Value(1.0), Value(2.9), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)})}; invoke(t169769, NM(909), SITE(112864), t169770, uint32_t(3)); }); });
}
return undefined;
}
// boatup 88673
Value w12378(const Call& c) { (void)c;     Value E2_75358 = c[0]; 
(void)({ const Value t170051 = E2_75358; ({ const Value t170052[] = {TX(8498), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_75358, NM(110), SITE(113079)))) & i32(3.0)))}; invoke(t170051, NM(448), SITE(113080), t170052, uint32_t(6)); }); });
if (less(get(E2_75358, NM(923), SITE(113081)), Value(0.3), 1)) {
(void)({ const Value t170053 = E2_75358; ({ const Value t170054[] = {Value(1.0), Value((-1.6)), made(SHAPE(1840), {TX(180), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t170053, NM(909), SITE(113082), t170054, uint32_t(5)); }); });
}
return undefined;
}
// lampPost 89335
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value K_75494 = c[0]; Value X_75495 = c[1]; Value z_75496 = c[2]; Value o_75497 = c[3]; 
const Value t170313 = K_75494; needObject(t170313); Value c2_75498 = get(t170313, NM(128), SITE(113264)); Value f3_75499 = get(t170313, NM(181), SITE(113265)); Value dz_75500 = get(t170313, NM(285), SITE(113266)); Value L3_75501 = get(t170313, NM(171), SITE(113267)); double m3_75502 = (num(f3_75499) / num(add(z_75496, dz_75500))); Value x_75503 = ({ const Value t170314 = K_75494; ({ const Value t170315[] = {X_75495, z_75496}; invoke(t170314, NM(296), SITE(113268), t170315, uint32_t(2)); }); }); Value y_75504 = ({ const Value t170316 = K_75494; ({ const Value t170317[] = {({ const Value t170318 = get(K_75494, NM(119), SITE(113269)); ({ const Value t170319[] = {X_75495}; invoke(t170318, NM(40), SITE(113270), t170319, uint32_t(1)); }); }), z_75496}; invoke(t170316, NM(297), SITE(113271), t170317, uint32_t(2)); }); }); Value n3_75505 = ({ const Value t170320[] = {Value((num(get(L3_75501, NM(203), SITE(113272))) * 1.1))}; call(G.clamp4_220, undefined, t170320, uint32_t(1)); }); Value st4_75506 = ({ const Value t170321 = K_75494; ({ const Value t170322[] = {({ const Value t170323 = K_75494; ({ const Value t170324[] = {({ const Value t170325 = L3_75501; ({ const Value t170326[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t170325, NM(267), SITE(113273), t170326, uint32_t(1)); }); }), get(L3_75501, NM(78), SITE(113274)), Value(0.2)}; invoke(t170323, NM(234), SITE(113275), t170324, uint32_t(3)); }); })}; invoke(t170321, NM(233), SITE(113276), t170322, uint32_t(1)); }); });
if ((less(x_75503, Value((num(get(get(K_75494, NM(82), SITE(113277)), NM(7), SITE(113278))) - 90.0)), 0) || less(x_75503, add(get(K_75494, NM(300), SITE(113279)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t170327 = st4_75506; set(c2_75498, NM(158), t170327, SITE(113280)); t170327; });
(void)({ const double t170328 = Jmax(1.2, (0.14 * m3_75502)); set(c2_75498, NM(162), Value(t170328), SITE(113281)); t170328; });
(void)({ const Value t170329 = c2_75498; invoke(t170329, NM(159), SITE(113282), nullptr, uint32_t(0)); });
(void)({ const Value t170330 = c2_75498; ({ const Value t170331[] = {x_75503, y_75504}; invoke(t170330, NM(166), SITE(113283), t170331, uint32_t(2)); }); });
(void)({ const Value t170332 = c2_75498; ({ const Value t170333[] = {x_75503, Value((num(y_75504) - (5.4 * m3_75502)))}; invoke(t170332, NM(165), SITE(113284), t170333, uint32_t(2)); }); });
(void)({ const Value t170334 = c2_75498; ({ const Value t170335[] = {x_75503, Value((num(y_75504) - (6.6 * m3_75502))), add(x_75503, Value((1.7 * m3_75502))), Value((num(y_75504) - (6.6 * m3_75502)))}; invoke(t170334, NM(212), SITE(113285), t170335, uint32_t(4)); }); });
(void)({ const Value t170336 = c2_75498; invoke(t170336, NM(163), SITE(113286), nullptr, uint32_t(0)); });
(void)({ const Value t170343 = ({ const Value t170337 = K_75494; ({ const Value t170338[] = {({ const Value t170339 = K_75494; ({ const Value t170340[] = {({ const Value t170341 = L3_75501; ({ const Value t170342[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t170341, NM(267), SITE(113287), t170342, uint32_t(1)); }); }), get(o_75497, NM(173), SITE(113288)), Value((0.3 + (0.7 * num(n3_75505))))}; invoke(t170339, NM(234), SITE(113289), t170340, uint32_t(3)); }); })}; invoke(t170337, NM(233), SITE(113290), t170338, uint32_t(1)); }); }); set(c2_75498, NM(25), t170343, SITE(113291)); t170343; });
(void)({ const Value t170344 = c2_75498; ({ const Value t170345[] = {add(x_75503, Value((0.5 * m3_75502))), Value((num(y_75504) - (6.7 * m3_75502))), Value((1.5 * m3_75502)), Value(Jmax(1.6, (0.18 * m3_75502)))}; invoke(t170344, NM(44), SITE(113292), t170345, uint32_t(4)); }); });
if (less(n3_75505, Value(0.02), 1)) {
{
(void)({ const Value t170346[] = {K_75494, add(x_75503, Value((1.2 * m3_75502))), Value((num(y_75504) - (6.5 * m3_75502))), Value((4.2 * m3_75502)), get(o_75497, NM(173), SITE(113293)), Value((0.6 * num(n3_75505)))}; call(G.glow2_2239, undefined, t170346, uint32_t(6)); });
(void)({ const Value t170347 = c2_75498; invoke(t170347, NM(31), SITE(113294), nullptr, uint32_t(0)); });
(void)({ const Value t170348 = c2_75498; ({ const Value t170349[] = {Value(0.0), y_75504}; invoke(t170348, NM(180), SITE(113295), t170349, uint32_t(2)); }); });
(void)({ const Value t170350 = c2_75498; ({ const Value t170351[] = {Value(1.0), Value(0.2)}; invoke(t170350, NM(155), SITE(113296), t170351, uint32_t(2)); }); });
(void)({ const Value t170352 = c2_75498; ({ const Value t170353[] = {Value(0.0), Value((-num(y_75504)))}; invoke(t170352, NM(180), SITE(113297), t170353, uint32_t(2)); }); });
(void)({ const Value t170354[] = {K_75494, add(x_75503, Value((1.2 * m3_75502))), y_75504, Value((8.0 * m3_75502)), get(o_75497, NM(173), SITE(113298)), Value((0.34 * num(n3_75505)))}; call(G.glow2_2239, undefined, t170354, uint32_t(6)); });
(void)({ const Value t170355 = c2_75498; invoke(t170355, NM(38), SITE(113299), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kindOf5 92204
Value w12554(const Call& c) { (void)c;     Value i_76027 = c[0]; 
return ({ const Value t171644 = get(i_76027, NM(479), SITE(114065)); truthy(t171644) ? t171644 : TX(205); });
}
// room4 92654
Value w12586(const Call& c) { (void)c;     Value c2_76250 = c[0]; Value x_76251 = c[1]; 
Value s2_76252 = add(get(c2_76250, NM(98), SITE(114420)), x_76251); Value t_76253 = get(c2_76250, NM(1290), SITE(114421)); Value d_76254 = get(c2_76250, NM(844), SITE(114422));
if (truthy(({ Value t172330; t172330 = ({ const Value t172333 = ({ const Value t172332 = ({ const Value t172331 = t_76253; truthy(t172331) ? t172331 : d_76254; }); if (t172332.none()) goto L172329; get(t172332, NM(3039), SITE(114423)); }); ({ const Value t172334[] = {Value(function(w12587, "", 1, {s2_76252}, 2))}; invoke(t172333, NM(55), SITE(114424), t172334, uint32_t(1)); }); }); L172329: t172330; }))) {
return Value(false);
}
if (truthy(({ const Value t172336 = ({ const Value t172335 = t_76253; !truthy(t172335) ? t172335 : Value(less(s2_76252, Value((num(get(t_76253, NM(77), SITE(114425))) - 300.0)), 1)); }); !truthy(t172336) ? t172336 : Value(less(s2_76252, add(get(t_76253, NM(75), SITE(114426)), Value(300.0)), 0)); }))) {
return ({ const Value t172337 = get(t_76253, NM(76), SITE(114427)); ({ const Value t172338[] = {Value(function(w12588, "", 1, {s2_76252}, 2))}; invoke(t172337, NM(55), SITE(114428), t172338, uint32_t(1)); }); });
}
if (truthy(({ const Value t172340 = ({ const Value t172339 = d_76254; !truthy(t172339) ? t172339 : Value(less(s2_76252, Value((num(get(d_76254, NM(77), SITE(114429))) - 300.0)), 1)); }); !truthy(t172340) ? t172340 : Value(less(s2_76252, add(get(d_76254, NM(75), SITE(114430)), Value(300.0)), 0)); }))) {
return Value((({ double t172341 = (num(s2_76252) - 190.0); less(Value(t172341), get(d_76254, NM(77), SITE(114431)), 1); }) && ({ Value t172342 = add(s2_76252, Value(190.0)); less(t172342, get(d_76254, NM(75), SITE(114432)), 0); })));
}
return Value(true);
}
// pts 93324
Value w12634(const Call& c) { (void)c;     Value sd_76518 = c[0]; Value n3_76519 = c[1]; Value k_76520 = c[2]; 
return ({ const Value t173014 = global(NM(154), SITE(114832)); ({ const Value t173015[] = {made(SHAPE(11), {n3_76519}), Value(function(w12635, "", 2, {n3_76519, sd_76518, k_76520}, 2))}; invoke(t173014, NM(100), SITE(114833), t173015, uint32_t(2)); }); });
}
// function 93324
Value w12635(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76519 = c.fn->held_()[0]; const Value sd_76518 = c.fn->held_()[1]; const Value k_76520 = c.fn->held_()[2];  Value __76521 = c[0]; Value e_76522 = c[1]; 
double a2_76523 = ({ double t173016 = (num(e_76522) / num(n3_76519)); (t173016 * G.TAU52_2885); }); double r_76524 = (0.78 + (0.34 * num(({ const Value t173017[] = {sd_76518, e_76522, k_76520}; call(G.hash_224, undefined, t173017, uint32_t(3)); }))));
return listed({Value((std::cos(a2_76523) * r_76524)), Value(((std::sin(a2_76523) * r_76524) * 0.86))});
}
// function 97685
Value w12904(const Call& c) { (void)c;   const double w_78101 = num(c.fn->held_()[0]);  Value __78104 = c[0]; Value e_78105 = c[1]; 
return listed({listed({Value((((-w_78101) / 2.0) + ((num(e_78105) * w_78101) / 5.0))), Value(0.4)}), listed({Value((((-w_78101) / 2.0) + ((num(e_78105) * w_78101) / 5.0))), Value(3.8)})});
}
// redbridge 97762
Value w12913(const Call& c) { Globals& G = *now_; (void)c;     Value K_78153 = c[0]; Value i_78154 = c[1]; Value T4_78155 = c[2]; 
Value P14_78156 = ({ const Value t176669[] = {K_78153, T4_78155}; call(G.at6_3069, undefined, t176669, uint32_t(2)); }); Value f3_78157 = ({ const Value t176670[] = {K_78153}; call(G.near6_2235, undefined, t176670, uint32_t(1)); }); Value q2_78158 = ({ const Value t176671[] = {G.VERM_2947}; call(f3_78157, undefined, t176671, uint32_t(1)); }); Value s2_78159 = get(i_78154, NM(106), SITE(116712));
(void)({ const Value t176672 = P14_78156; ({ const Value t176673[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t176674 = K_78153; ({ const Value t176675[] = {({ const Value t176676 = K_78153; ({ const Value t176677[] = {get(get(K_78153, NM(171), SITE(116713)), NM(274), SITE(116714)), ({ const Value t176678 = get(K_78153, NM(171), SITE(116715)); ({ const Value t176679[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t176678, NM(267), SITE(116716), t176679, uint32_t(1)); }); }), Value(0.45)}; invoke(t176676, NM(234), SITE(116717), t176677, uint32_t(3)); }); })}; invoke(t176674, NM(233), SITE(116718), t176675, uint32_t(1)); }); }), Value(false)}; invoke(t176672, NM(245), SITE(116719), t176673, uint32_t(3)); }); });
for (Walk t176680(listed({Value((-1.0)), Value(1.0)})); t176680.next();) { Value d_78164 = t176680.now();
{
(void)({ const Value t176681 = P14_78156; ({ const Value t176682[] = {listed({listed({Value((num(d_78164) * 11.0)), Value((-0.6))}), listed({Value((num(d_78164) * 11.6)), Value(1.6)}), listed({Value((num(d_78164) * 17.0)), Value(2.0)}), listed({Value((num(d_78164) * 18.0)), Value((-0.6))})}), ({ const Value t176683[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_78157, undefined, t176683, uint32_t(1)); })}; invoke(t176681, NM(245), SITE(116720), t176682, uint32_t(2)); }); });
(void)({ const Value t176684[] = {K_78153, P14_78156, Value((num(d_78164) * 15.0)), Value(6.4), TX(2293), ({ const Value t176685[] = {add(s2_78159, d_78164), Value(6.0)}; call(G.mod2_3016, undefined, t176685, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3003, undefined, t176684, uint32_t(8)); });
}
}
(void)({ const Value t176686[] = {K_78153, P14_78156, Value((-14.6)), Value(14.6), Value((-1.9)), s2_78159, Value(13.0)}; call(G.rim_3092, undefined, t176686, uint32_t(7)); });
Value l_78161 = Value(array()); Value top2_78162 = Value(array());
{ double e_78165 = (-6.0);
for (; (e_78165 <= 6.0); (e_78165 = (e_78165 + 1.0))) {
{
double x_78166 = (e_78165 * 2.1);
(void)({ const Value t176688 = l_78161; ({ const Value t176689[] = {listed({listed({Value(x_78166), Value((f12914(Value(x_78166)) - 0.4))}), listed({Value(x_78166), Value((f12914(Value(x_78166)) + 1.3))})})}; invoke(t176688, NM(2), SITE(116721), t176689, uint32_t(1)); }); });
(void)({ const Value t176690 = top2_78162; ({ const Value t176691[] = {listed({Value(x_78166), Value((f12914(Value(x_78166)) + 1.1))})}; invoke(t176690, NM(2), SITE(116722), t176691, uint32_t(1)); }); });
}
} }
(void)({ const Value t176692 = P14_78156; ({ const Value t176693[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_78158, Value(Jmax(2.0, (0.4 * num(get(P14_78156, NM(235), SITE(116723))))))}; invoke(t176692, NM(246), SITE(116724), t176693, uint32_t(3)); }); });
(void)({ const Value t176694 = P14_78156; ({ const Value t176695[] = {listed({({ const Value t176696 = global(NM(154), SITE(116725)); ({ const Value t176697[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12915, "", 2, {}, 2))}; invoke(t176696, NM(100), SITE(116726), t176697, uint32_t(2)); }); })}), ({ const Value t176698[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78157, undefined, t176698, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_78156, NM(235), SITE(116727))))))}; invoke(t176694, NM(246), SITE(116728), t176695, uint32_t(3)); }); });
(void)({ const Value t176699 = P14_78156; ({ const Value t176700[] = {({ Arr* t176701 = array(2); spread(t176701, l_78161); t176701->push(top2_78162); Value{t176701}; }), q2_78158, Value(Jmax(1.3, (0.17 * num(get(P14_78156, NM(235), SITE(116729))))))}; invoke(t176699, NM(246), SITE(116730), t176700, uint32_t(3)); }); });
for (Walk t176702(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t176702.next();) { Value x_78169 = t176702.now();
(void)({ const Value t176703 = P14_78156; ({ const Value t176704[] = {x_78169, Value((f12914(x_78169) + 1.45)), Value(0.2), ({ const Value t176705[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_78157, undefined, t176705, uint32_t(1)); }), Value(false)}; invoke(t176703, NM(231), SITE(116731), t176704, uint32_t(5)); }); });
}
{ double e_78170 = 0.0;
for (; (e_78170 < 2.0); (e_78170 = (e_78170 + 1.0))) {
{
const Value t176708 = listOf(({ const Value t176707[] = {get(K_78153, NM(123), SITE(116732)), Value(0.7), Value(24.0), Value(((12.0 * e_78170) + 5.0)), Value(3.0)}; call(G.way_3013, undefined, t176707, uint32_t(5)); })); Value u_78171 = element(t176708, 0.0); Value a2_78172 = element(t176708, 1.0); Value x_78173 = (truthy(e_78170) ? Value((-num(u_78171))) : u_78171); Value g_78174 = get(get(K_78153, NM(128), SITE(116733)), NM(45), SITE(116734));
(void)({ Value t176710 = get(K_78153, NM(128), SITE(116735)); ({ const double t176709 = (num(g_78174) * num(a2_78172)); set(t176710, NM(45), Value(t176709), SITE(116736)); t176709; }); });
(void)({ const Value t176711 = get(K_78153, NM(128), SITE(116737)); invoke(t176711, NM(31), SITE(116738), nullptr, uint32_t(0)); });
(void)({ const Value t176712 = get(K_78153, NM(128), SITE(116739)); ({ const Value t176713[] = {Value(0.0), Value(({ double t176714 = (-f12914(x_78173)); (t176714 * num(get(P14_78156, NM(235), SITE(116740)))); }))}; invoke(t176712, NM(180), SITE(116741), t176713, uint32_t(2)); }); });
(void)({ const Value t176715 = K_78153; ({ const Value t176716[] = {add(get(i_78154, NM(77), SITE(116742)), x_78173), get(i_78154, NM(108), SITE(116743)), ({ Obj* t176717 = object(5); copyInto(t176717, ({ const Value t176718 = K_78153; ({ const Value t176719[] = {add(s2_78159, Value(e_78170))}; invoke(t176718, NM(353), SITE(116744), t176719, uint32_t(1)); }); })); t176717->put(NM(130), TX(8607)); t176717->put(NM(131), TX(8607)); t176717->put(NM(114), Value((truthy(e_78170) ? (-1.0) : 1.0))); t176717->put(NM(111), Value(((num(u_78171) / 0.72) * M_PI))); Value{t176717}; })}; invoke(t176715, NM(125), SITE(116745), t176716, uint32_t(3)); }); });
(void)({ const Value t176720 = get(K_78153, NM(128), SITE(116746)); invoke(t176720, NM(38), SITE(116747), nullptr, uint32_t(0)); });
(void)({ const Value t176721 = g_78174; set(get(K_78153, NM(128), SITE(116748)), NM(45), t176721, SITE(116749)); t176721; });
}
} }
if (less(({ const Value t176722[] = {K_78153}; call(G.eve3_2962, undefined, t176722, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t176723(listed({Value((-9.0)), Value(9.0)})); t176723.next();) { Value x_78175 = t176723.now();
{
(void)({ const Value t176724[] = {K_78153, P14_78156, x_78175, Value((f12914(x_78175) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_2975, undefined, t176724, uint32_t(7)); });
}
}
}
(void)({ const Value t176725[] = {K_78153, P14_78156, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_78159}; call(G.steam_3011, undefined, t176725, uint32_t(8)); });
return undefined;
}
// granny 98358
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value K_78515 = c[0]; Value q2_78516 = c[1]; Value T4_78517 = c[2]; 
(void)({ const Value t177561[] = {K_78515, get(q2_78516, NM(77), SITE(117186)), get(q2_78516, NM(108), SITE(117187)), get(q2_78516, NM(110), SITE(117188)), Value(30.0), Value(0.5), Value(object()), Value(function(w12975, "", 3, {K_78515, q2_78516, T4_78517}, 2))}; call(G.goes_3073, undefined, t177561, uint32_t(8)); });
return undefined;
}
// species 100212
Value w13132(const Call& c) { (void)c;     Value r_79385 = c[0]; 
return (less(r_79385, Value(0.56), 0) ? listed({TX(2330), Value(13.0), Value(26.0)}) : (less(r_79385, Value(0.8), 0) ? listed({TX(8544), Value(7.0), Value(13.0)}) : (less(r_79385, Value(0.9), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// function 101597
Value w13249(const Call& c) { (void)c;      
return Value(0.0);
}
// near9 101762
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value w_80072 = c[0]; Value X_80073 = c[1]; 
if (truthy(({ const Value t180861 = get(w_80072, NM(92), SITE(119221)); truthy(t180861) ? t180861 : get(get(w_80072, NM(78), SITE(119222)), NM(848), SITE(119223)); }))) {
return G.NONE3_3251;
}
Value m3_80074 = ({ const Value t180862 = G.M4_3252; ({ const Value t180863[] = {w_80072}; invoke(t180862, NM(176), SITE(119224), t180863, uint32_t(1)); }); });
if (!truthy(m3_80074)) {
(void)({ const Value t180864 = G.M4_3252; ({ const Value t180865[] = {w_80072, (m3_80074 = construct(global(NM(396), SITE(119225)), nullptr, uint32_t(0)))}; invoke(t180864, NM(179), SITE(119226), t180865, uint32_t(2)); }); });
}
double k_80075 = std::floor((num(X_80073) / G.CELL10_3250));
Value l_80076 = ({ const Value t180866 = m3_80074; ({ const Value t180867[] = {Value(k_80075)}; invoke(t180866, NM(176), SITE(119227), t180867, uint32_t(1)); }); });
if (!truthy(l_80076)) {
{
if (less(get(m3_80074, NM(177), SITE(119228)), Value(400.0), 1)) {
(void)({ const Value t180868 = m3_80074; invoke(t180868, NM(178), SITE(119229), nullptr, uint32_t(0)); });
}
(void)({ const Value t180869 = m3_80074; ({ const Value t180870[] = {Value(k_80075), (l_80076 = ({ const Value t180871 = w_80072; ({ const Value t180872[] = {Value((({ double t180873 = (k_80075 * G.CELL10_3250); (t180873 - G.REACH5_3249); }) - 2.0)), Value((({ double t180874 = ((k_80075 + 1.0) * G.CELL10_3250); (t180874 + G.REACH5_3249); }) + 2.0)), TX(47)}; invoke(t180871, NM(74), SITE(119230), t180872, uint32_t(3)); }); }))}; invoke(t180869, NM(179), SITE(119231), t180870, uint32_t(2)); }); });
}
}
return l_80076;
}
// lettersWide 102758
Value w13283(const Call& c) { (void)c;     Value t_80116 = c[0]; Value h4_80117 = c[1]; 
return Value(((num(({ const Value t180925 = ({ Arr* t180924 = array(1); spread(t180924, t_80116); Value{t180924}; }); ({ const Value t180926[] = {Value(function(w13284, "", 2, {}, 2)), Value((-1.4))}; invoke(t180925, NM(498), SITE(119276), t180926, uint32_t(2)); }); })) * num(h4_80117)) / 6.0));
}
// function 102758
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80118 = c[0]; Value q2_80119 = c[1]; 
return add(add(a2_80118, ({ const Value t180927 = element(G.NARROW_3311, q2_80119); !t180927.none() ? t180927 : Value(4.0); })), Value(1.4));
}
// bike 103074
Value w13328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80399 = c[0]; Value d_80400 = c[1]; Value c2_80401 = c[2]; Value t181416 = c[3]; if (t181416.undef()) t181416 = Value(0.0); Value turn5_80402 = t181416; 
Value i0_80403 = lengthOf(get(self, NM(181), SITE(119542)), SITE(119543));
(void)({ const Value t181417 = self; ({ const Value t181418[] = {X_80399, d_80400}; invoke(t181417, NM(53), SITE(119544), t181418, uint32_t(2)); }); });
for (Walk t181419(listed({Value(0.0), Value(1.05)})); t181419.next();) { Value q2_80404 = t181419.now();
{
{ double i_80405 = 0.0;
for (; (i_80405 < 6.0); (i_80405 = (i_80405 + 1.0))) {
{
double a2_80406 = (((i_80405 / 6.0) * M_PI) * 2.0); double b_80407 = (a2_80406 + (M_PI / 3.0)); double r_80408 = 0.33;
(void)({ const Value t181421 = self; ({ const Value t181422[] = {add(add(X_80399, q2_80404), Value((std::cos(a2_80406) * r_80408))), Value((0.33 + (std::sin(a2_80406) * r_80408))), d_80400, add(add(X_80399, q2_80404), Value((std::cos(b_80407) * r_80408))), Value((0.33 + (std::sin(b_80407) * r_80408))), d_80400, Value(0.035), get(G.C2_3305, NM(750), SITE(119545))}; invoke(t181421, NM(576), SITE(119546), t181422, uint32_t(8)); }); });
}
} }
(void)({ const Value t181423 = self; ({ const Value t181424[] = {Value((num(add(X_80399, q2_80404)) - 0.3)), Value(0.32), d_80400, add(add(X_80399, q2_80404), Value(0.3)), Value(0.32), d_80400, Value(0.015), get(G.C2_3305, NM(1698), SITE(119547))}; invoke(t181423, NM(576), SITE(119548), t181424, uint32_t(8)); }); });
}
}
for (Walk t181425(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t181425.next();) { const Value t181426 = listOf(t181425.now()); Value a2_80409 = element(t181426, 0.0); Value b_80410 = element(t181426, 1.0); Value e_80411 = element(t181426, 2.0); Value f3_80412 = element(t181426, 3.0);
(void)({ const Value t181427 = self; ({ const Value t181428[] = {add(X_80399, a2_80409), b_80410, d_80400, add(X_80399, e_80411), f3_80412, d_80400, Value(0.035), c2_80401}; invoke(t181427, NM(576), SITE(119549), t181428, uint32_t(8)); }); });
}
(void)({ const Value t181429 = self; ({ const Value t181430[] = {add(X_80399, Value(0.18)), add(X_80399, Value(0.44)), Value(0.84), Value(0.9), d_80400, get(G.C2_3305, NM(203), SITE(119550))}; invoke(t181429, NM(341), SITE(119551), t181430, uint32_t(6)); }); });
(void)({ const Value t181431 = self; ({ const Value t181432[] = {add(X_80399, Value(0.8)), add(X_80399, Value(0.98)), Value(0.94), Value(0.98), d_80400, get(G.C2_3305, NM(1698), SITE(119552))}; invoke(t181431, NM(341), SITE(119553), t181432, uint32_t(6)); }); });
if (truthy(turn5_80402)) {
(void)({ const Value t181433 = self; ({ const Value t181434[] = {i0_80403, X_80399, d_80400, turn5_80402}; invoke(t181433, NM(363), SITE(119554), t181434, uint32_t(4)); }); });
}
return undefined;
}
// build 103836
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value K_80968 = c[0]; Value X_80969 = c[1]; Value near13_80970 = c[2]; Value s2_80971 = c[3]; 
(void)({ const Value t182607 = K_80968; ({ const Value t182608[] = {add(X_80969, Value(12.0)), Value(5.0)}; invoke(t182607, NM(53), SITE(120060), t182608, uint32_t(2)); }); });
if (less(near13_80970, Value(0.04), 1)) {
(void)({ const Value t182609[] = {K_80968, Value((num(X_80969) - 4.0)), add(X_80969, Value(30.0)), Value(9.0)}; call(G.rope2_3317, undefined, t182609, uint32_t(4)); });
}
Value x_80972 = add(X_80969, Value(1.0));
if ((less(s2_80971, Value(0.0), 0) && equal(get(K_80968, NM(115), SITE(120061)), Value(0.0)))) {
{
(void)({ const Value t182610 = K_80968; ({ const Value t182611[] = {add(x_80972, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3305, NM(1497), SITE(120062)), Value(3.0)}; invoke(t182610, NM(1694), SITE(120063), t182611, uint32_t(5)); }); });
(void)({ const Value t182612 = K_80968; ({ const Value t182613[] = {add(x_80972, Value(2.0)), add(x_80972, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3305, NM(332), SITE(120064))}; invoke(t182612, NM(82), SITE(120065), t182613, uint32_t(7)); }); });
(void)({ const Value t182614 = K_80968; ({ const Value t182615[] = {add(x_80972, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182614, NM(1658), SITE(120066), t182615, uint32_t(4)); }); });
(void)({ const Value t182616 = K_80968; ({ const Value t182617[] = {add(x_80972, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t182616, NM(1658), SITE(120067), t182617, uint32_t(4)); }); });
(void)({ const Value t182618 = K_80968; ({ const Value t182619[] = {add(x_80972, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t182618, NM(787), SITE(120068), t182619, uint32_t(3)); }); });
(void)({ const Value t182620 = K_80968; ({ const Value t182621[] = {add(x_80972, Value(10.0)), Value(13.0)}; invoke(t182620, NM(1696), SITE(120069), t182621, uint32_t(2)); }); });
(void)(x_80972 = add(x_80972, Value(18.0)));
}
}
while (({ Value t182622 = x_80972; less(t182622, add(X_80969, Value(22.0)), 0); })) {
{
Value q2_80973 = ({ const Value t182623 = K_80968; invoke(t182623, NM(126), SITE(120070), nullptr, uint32_t(0)); });
if (({ Value t182625 = ({ const Value t182624 = K_80968; invoke(t182624, NM(126), SITE(120071), nullptr, uint32_t(0)); }); less(t182625, Value((0.25 + (0.75 * num(near13_80970)))), 1); })) {
{
(void)(x_80972 = add(x_80972, Value(6.0)));
continue;
}
}
if (less(q2_80973, Value(0.3), 0)) {
{
(void)({ const Value t182626 = K_80968; ({ const Value t182627[] = {x_80972, Value((11.0 + (3.0 * num(({ const Value t182628 = K_80968; invoke(t182628, NM(126), SITE(120072), nullptr, uint32_t(0)); }))))), ({ const Value t182629 = K_80968; ({ const Value t182630[] = {G.CARS2_3308}; invoke(t182629, NM(919), SITE(120073), t182630, uint32_t(1)); }); }), Value(3.0)}; invoke(t182626, NM(1697), SITE(120074), t182627, uint32_t(4)); }); });
(void)(x_80972 = add(x_80972, Value(6.4)));
}
} else {
if (less(q2_80973, Value(0.55), 0)) {
{
double d_80974 = (11.0 + (2.0 * num(({ const Value t182631 = K_80968; invoke(t182631, NM(126), SITE(120075), nullptr, uint32_t(0)); }))));
(void)({ const Value t182632 = K_80968; ({ const Value t182633[] = {x_80972, Value(d_80974), Value(3.4), ({ const Value t182634 = K_80968; ({ const Value t182635[] = {G.TENTS_3306}; invoke(t182634, NM(919), SITE(120076), t182635, uint32_t(1)); }); })}; invoke(t182632, NM(1694), SITE(120077), t182633, uint32_t(4)); }); });
{ double i_80975 = 0.0;
for (; (i_80975 < 3.0); (i_80975 = (i_80975 + 1.0))) {
(void)({ const Value t182637 = K_80968; ({ const Value t182638[] = {({ Value t182639 = add(x_80972, Value(0.6)); add(t182639, Value(i_80975)); }), Value((d_80974 + 0.9))}; invoke(t182637, NM(3110), SITE(120078), t182638, uint32_t(2)); }); });
} }
(void)(x_80972 = add(x_80972, Value(4.6)));
}
} else {
if (less(q2_80973, Value(0.72), 0)) {
{
(void)({ const Value t182640 = K_80968; ({ const Value t182641[] = {x_80972, Value((15.0 + (4.0 * num(({ const Value t182642 = K_80968; invoke(t182642, NM(126), SITE(120079), nullptr, uint32_t(0)); })))))}; invoke(t182640, NM(1696), SITE(120080), t182641, uint32_t(2)); }); });
(void)({ const Value t182643 = K_80968; ({ const Value t182644[] = {add(x_80972, Value(5.4)), Value(12.6), ({ const Value t182645 = K_80968; ({ const Value t182646[] = {G.TENTS_3306}; invoke(t182645, NM(919), SITE(120081), t182646, uint32_t(1)); }); })}; invoke(t182643, NM(1692), SITE(120082), t182644, uint32_t(3)); }); });
(void)({ const Value t182647 = K_80968; ({ const Value t182648[] = {add(x_80972, Value(4.5)), Value(12.8)}; invoke(t182647, NM(3110), SITE(120083), t182648, uint32_t(2)); }); });
(void)(x_80972 = add(x_80972, Value(8.0)));
}
} else {
if (less(q2_80973, Value(0.86), 0)) {
{
(void)({ const Value t182649 = K_80968; ({ const Value t182650[] = {x_80972, Value(14.0), ({ const Value t182651 = K_80968; ({ const Value t182652[] = {G.CARS2_3308}; invoke(t182651, NM(919), SITE(120084), t182652, uint32_t(1)); }); })}; invoke(t182649, NM(1693), SITE(120085), t182650, uint32_t(3)); }); });
(void)(x_80972 = add(x_80972, Value(6.6)));
}
} else {
{
(void)({ const Value t182653 = K_80968; ({ const Value t182654[] = {x_80972, Value(12.0)}; invoke(t182653, NM(53), SITE(120086), t182654, uint32_t(2)); }); });
(void)({ const Value t182655 = K_80968; ({ const Value t182656[] = {add(x_80972, Value(1.4)), Value(12.0), ({ const Value t182657 = K_80968; ({ const Value t182658[] = {G.TENTS_3306}; invoke(t182657, NM(919), SITE(120087), t182658, uint32_t(1)); }); })}; invoke(t182655, NM(1692), SITE(120088), t182656, uint32_t(3)); }); });
(void)({ const Value t182659 = K_80968; ({ const Value t182660[] = {add(x_80972, Value(0.7)), Value(12.2)}; invoke(t182659, NM(3110), SITE(120089), t182660, uint32_t(2)); }); });
(void)({ const Value t182661 = K_80968; ({ const Value t182662[] = {add(x_80972, Value(2.0)), Value(12.2)}; invoke(t182661, NM(3110), SITE(120090), t182662, uint32_t(2)); }); });
(void)(x_80972 = add(x_80972, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_80968, NM(115), SITE(120091))), 3.0) == 0.0) && less(X_80969, Value(420.0), 0))) {
(void)({ const Value t182663 = K_80968; ({ const Value t182664[] = {Value((num(X_80969) - 2.6)), Value(3.4)}; invoke(t182663, NM(3108), SITE(120092), t182664, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_80968, NM(115), SITE(120093))), 3.0) == 1.0)) {
(void)({ const Value t182665 = K_80968; ({ const Value t182666[] = {Value((num(X_80969) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t182665, NM(3109), SITE(120094), t182666, uint32_t(4)); }); });
}
return undefined;
}
// F6 105877
Value f13538(Value s2_81621, Value cache2_81610, Value sc_81601, Value out10_81603) { 
Value f3_81622 = ({ const Value t184439 = cache2_81610; ({ const Value t184440[] = {s2_81621}; invoke(t184439, NM(176), SITE(121248), t184440, uint32_t(1)); }); });
if (!truthy(f3_81622)) {
(void)({ const Value t184441 = cache2_81610; ({ const Value t184442[] = {s2_81621, (f3_81622 = ({ const Value t184443 = sc_81601; ({ const Value t184444[] = {s2_81621, out10_81603}; invoke(t184443, NM(173), SITE(121249), t184444, uint32_t(2)); }); }))}; invoke(t184441, NM(179), SITE(121250), t184442, uint32_t(2)); }); });
}
return f3_81622;
}
Value w13538(const Call& c) { (void)c; const Value cache2_81610 = c.fn->held_()[0]; const Value sc_81601 = c.fn->held_()[1]; const Value out10_81603 = c.fn->held_()[2]; return Value(f13538(c[0], cache2_81610, sc_81601, out10_81603)); }
// cross5 106283
Value f13633(Value p_82156, Value q2_82157) { 
return listed({Value(({ double t185247 = ({ Value t185245 = element(p_82156, 1.0); (num(t185245) * num(element(q2_82157, 2.0))); }); (t185247 - ({ Value t185246 = element(p_82156, 2.0); (num(t185246) * num(element(q2_82157, 1.0))); })); })), Value(({ double t185250 = ({ Value t185248 = element(p_82156, 2.0); (num(t185248) * num(element(q2_82157, 0.0))); }); (t185250 - ({ Value t185249 = element(p_82156, 0.0); (num(t185249) * num(element(q2_82157, 2.0))); })); })), Value(({ double t185253 = ({ Value t185251 = element(p_82156, 0.0); (num(t185251) * num(element(q2_82157, 1.0))); }); (t185253 - ({ Value t185252 = element(p_82156, 1.0); (num(t185252) * num(element(q2_82157, 0.0))); })); }))});
}
// lanterns 106475
Value w13703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pieces2 107458
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value p_83006 = c[0]; 
(void)(p_83006 = ({ const Value t186392[] = {p_83006}; call(G.ccw_3417, undefined, t186392, uint32_t(1)); }));
return (truthy(({ const Value t186393[] = {p_83006}; call(G.convex_3418, undefined, t186393, uint32_t(1)); })) ? listed({p_83006}) : f3952(p_83006));
}
// apartX 107810
Value w13822(const Call& c) { (void)c;     Value a2_83046 = c[0]; Value b_83047 = c[1]; 
return Value(({ double t186488 = ({ double t186484 = ({ Value t186482 = element(a2_83046, 0.0); (num(t186482) - num(element(b_83047, 2.0))); }); Jmax(Jmax(0.0, t186484), ({ Value t186483 = element(b_83047, 0.0); (num(t186483) - num(element(a2_83046, 2.0))); })); }); Jhypot(t186488, ({ double t186487 = ({ Value t186485 = element(a2_83046, 1.0); (num(t186485) - num(element(b_83047, 3.0))); }); Jmax(Jmax(0.0, t186487), ({ Value t186486 = element(b_83047, 1.0); (num(t186486) - num(element(a2_83046, 3.0))); })); })); }));
}
// between3 108620
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83121 = c[0]; Value b_83122 = c[1]; 
return add(a2_83121, Value(({ double t186606 = (num(b_83122) - num(a2_83121)); (t186606 * num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)))); })));
}
// sheet 110614
Value w13967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83508 = c[0]; Value side7_83509 = c[1]; Value o_83510 = c[2]; Value X_83511 = c[3]; 
double d_83512 = (num(o_83510) - num((less(side7_83509, Value(0.0), 0) ? get(p_83508, NM(1664), SITE(123515)) : get(p_83508, NM(1665), SITE(123516))))); double N8_83513 = (num(lengthOf(G.NEARD_3570, SITE(123517))) - 1.0);
if (((d_83512 <= 0.0) || less(Value(d_83512), element(G.NEARD_3570, N8_83513), 3))) {
{
Value q2_83531 = (equal(X_83511, get(p_83508, NM(77), SITE(123518))) ? p_83508 : ({ Obj* t187617 = object(2); copyInto(t187617, p_83508); t187617->put(NM(77), X_83511); Value{t187617}; }));
return ({ const Value t187618 = self; ({ const Value t187619[] = {q2_83531, side7_83509, o_83510, ({ const Value t187620 = self; ({ const Value t187621[] = {p_83508, Value((num(side7_83509) * num(o_83510)))}; invoke(t187620, NM(3098), SITE(123519), t187621, uint32_t(2)); }); })}; invoke(t187618, NM(760), SITE(123520), t187619, uint32_t(4)); }); });
}
}
Value l_83514 = ({ const Value t187622 = self; ({ const Value t187623[] = {Value(std::floor((num(X_83511) / G.PIECE_3560)))}; invoke(t187622, NM(3180), SITE(123521), t187623, uint32_t(1)); }); });
double i_83515 = 0.0; double e_83516 = (num(lengthOf(l_83514, SITE(123522))) - 1.0);
while ((({ double t187624 = e_83516; (t187624 - i_83515); }) > 1.0)) {
{
double m3_83532 = double(i32(({ double t187625 = i_83515; (t187625 + e_83516); })) >> (u32(1.0) & 31));
if (less(get(element(l_83514, m3_83532), NM(77), SITE(123523)), X_83511, 2)) {
(void)(i_83515 = m3_83532);
} else {
(void)(e_83516 = m3_83532);
}
}
}
Value A3_83517 = element(l_83514, i_83515); Value B12_83518 = element(l_83514, (i_83515 + 1.0)); double n3_83519 = (less(side7_83509, Value(0.0), 0) ? 0.0 : 1.0); Value u_83520 = ({ const Value t187626[] = {Value(({ double t187628 = (num(X_83511) - num(get(A3_83517, NM(77), SITE(123524)))); (t187628 / ({ Value t187627 = get(B12_83518, NM(77), SITE(123525)); (num(t187627) - num(get(A3_83517, NM(77), SITE(123526)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t187626, uint32_t(3)); }); double r_83521 = std::fabs(num(({ const Value t187629[] = {p_83508, Value((num(side7_83509) * num(o_83510)))}; call(G.bow2_3190, undefined, t187629, uint32_t(2)); }))); Value at14_83522 = Value(function(w13968, "at14", 1, {A3_83517, side7_83509, B12_83518, Value(n3_83519), u_83520, self}, 2));
double j_83523 = (N8_83513 - 1.0);
while (((j_83523 > 0.0) && less(({ Value t187630 = G.NEARD_3570; element(t187630, j_83523); }), Value(d_83512), 1))) {
(j_83523 = (j_83523 - 1.0));
}
while (((j_83523 > 0.0) && less(({ const Value t187631[] = {Value(j_83523)}; call(at14_83522, undefined, t187631, uint32_t(1)); }), Value(r_83521), 1))) {
(j_83523 = (j_83523 - 1.0));
}
while (((j_83523 < (N8_83513 - 1.0)) && less(({ const Value t187632[] = {Value((j_83523 + 1.0))}; call(at14_83522, undefined, t187632, uint32_t(1)); }), Value(r_83521), 0))) {
(j_83523 = (j_83523 + 1.0));
}
Value r0_83524 = ({ const Value t187633[] = {Value(j_83523)}; call(at14_83522, undefined, t187633, uint32_t(1)); }); Value r12_83525 = ({ const Value t187634[] = {Value((j_83523 + 1.0))}; call(at14_83522, undefined, t187634, uint32_t(1)); }); Value v_83526 = (((num(r12_83525) - num(r0_83524)) > 0.01) ? ({ const Value t187635[] = {Value(({ double t187636 = (r_83521 - num(r0_83524)); (t187636 / (num(r12_83525) - num(r0_83524))); })), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t187635, uint32_t(3)); }) : Value(0.0)); Value a2_83527 = ({ Value t187637 = element(get(A3_83517, NM(182), SITE(123527)), n3_83519); element(t187637, j_83523); }); Value c2_83528 = ({ Value t187638 = element(get(B12_83518, NM(182), SITE(123528)), n3_83519); element(t187638, (j_83523 + 1.0)); }); Value f3_83529 = ({ Value t187639 = element(get(A3_83517, NM(182), SITE(123529)), n3_83519); element(t187639, (j_83523 + 1.0)); }); Value b_83530 = ({ Value t187640 = element(get(B12_83518, NM(182), SITE(123530)), n3_83519); element(t187640, j_83523); });
return (less(side7_83509, Value(0.0), 1) ? (less(v_83526, u_83520, 1) ? ({ Value t187641 = add(a2_83527, Value((num(v_83526) * (num(f3_83529) - num(a2_83527))))); add(t187641, Value((num(u_83520) * (num(c2_83528) - num(f3_83529))))); }) : ({ Value t187642 = add(a2_83527, Value((num(u_83520) * (num(b_83530) - num(a2_83527))))); add(t187642, Value((num(v_83526) * (num(c2_83528) - num(b_83530))))); })) : (less(add(u_83520, v_83526), Value(1.0), 0) ? ({ Value t187643 = add(a2_83527, Value((num(u_83520) * (num(b_83530) - num(a2_83527))))); add(t187643, Value((num(v_83526) * (num(f3_83529) - num(a2_83527))))); }) : ({ Value t187646 = add(c2_83528, Value(({ double t187644 = (1.0 - num(u_83520)); (t187644 * (num(f3_83529) - num(c2_83528))); }))); add(t187646, Value(({ double t187645 = (1.0 - num(v_83526)); (t187645 * (num(b_83530) - num(c2_83528))); }))); })));
}
// function 110702
Value w13983(const Call& c) { (void)c;     Value i_83660 = c[0]; 
return Value(equal(get(i_83660, NM(56), SITE(124013)), TX(56)));
}
// function 111000
Value w14056(const Call& c) { (void)c;     Value a2_83906 = c[0]; Value b_83907 = c[1]; 
return Value(({ Value t188413 = element(b_83907, 0.0); (num(t188413) - num(element(a2_83906, 0.0))); }));
}
// run9 111843
double f14184(double d_84762) { 
return (1.0 + (d_84762 * 1.5));
}
// function 112559
Value w14262(const Call& c) { (void)c;     Value n3_85238 = c[0]; 
return Value(double(i32(num(n3_85238)) | i32(0.0)));
}
// function 112597
Value w14271(const Call& c) { (void)c;     Value q2_85272 = c[0]; 
return Value(equal(element(q2_85272, 1.0), TX(1446)));
}
// function 112630
Value w14280(const Call& c) { (void)c;     Value __85310 = c[0]; Value i_85311 = c[1]; 
return Value(!truthy(double(i32(num(i_85311)) & i32(1.0))));
}
// norm2 113849
Value w14298(const Call& c) { (void)c;     Value v_85372 = c[0]; 
double g_85373 = num(({ const Value t191561 = ({ const Value t191559 = global(NM(14), SITE(127444)); ({ Arr* t191560 = array(1); spread(t191560, v_85372); const Value t191560r = invoke(t191559, NM(1724), SITE(127445), t191560->a, uint32_t(t191560->n)); keep(t191560); t191560r; }); }); truthy(t191561) ? t191561 : Value(1.0); }));
return ({ const Value t191562 = v_85372; ({ const Value t191563[] = {Value(function(w14299, "", 1, {Value(g_85373)}, 2))}; invoke(t191562, NM(16), SITE(127446), t191563, uint32_t(1)); }); });
}
// bx 113887
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value x02_85420 = c[0]; Value y02_85421 = c[1]; Value x12_85422 = c[2]; Value y12_85423 = c[3]; Value t191609 = c[4]; if (t191609.undef()) t191609 = Value(0.0); Value r_85424 = t191609; 
return ({ const Value t191610[] = {listed({x02_85420, y02_85421, r_85424}), listed({x12_85422, y02_85421, r_85424}), listed({x12_85422, y12_85423, r_85424}), listed({x02_85420, y12_85423, r_85424})}; call(G.pp_3624, undefined, t191610, uint32_t(4)); });
}
// function 113915
Value w14318(const Call& c) { (void)c;     const Value t191700 = listOf(c[0]); Value x_85466 = element(t191700, 0.0); Value y_85467 = element(t191700, 1.0); 
return listed({Value((-num(x_85466))), y_85467});
}
// pipe2 113992
Value w14325(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85485 = c[0]; Value x_85486 = c[1]; Value y_85487 = c[2]; Value t191723 = c[3]; if (t191723.undef()) t191723 = Value(2.6); Value r_85488 = t191723; 
(void)({ const Value t191724 = P14_85485; ({ const Value t191725[] = {({ const Value t191726[] = {x_85486, y_85487, r_85488}; call(G.ov_3626, undefined, t191726, uint32_t(3)); }), TX(2549)}; invoke(t191724, NM(181), SITE(127499), t191725, uint32_t(2)); }); });
(void)({ const Value t191727 = P14_85485; ({ const Value t191728[] = {({ const Value t191729[] = {x_85486, y_85487, Value((num(r_85488) * 0.74))}; call(G.ov_3626, undefined, t191729, uint32_t(3)); }), TX(1424)}; invoke(t191727, NM(181), SITE(127500), t191728, uint32_t(2)); }); });
(void)({ const Value t191730 = P14_85485; ({ const Value t191731[] = {({ const Value t191732[] = {x_85486, y_85487, r_85488}; call(G.ov_3626, undefined, t191732, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t191730, NM(183), SITE(127501), t191731, uint32_t(4)); }); });
return undefined;
}
// nose 115485
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85743 = c[0]; 
Value d_85744 = ({ const Value t193181[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3625, undefined, t193181, uint32_t(5)); });
(void)({ const Value t193182[] = {P14_85743, d_85744, Value(74.0), Value(92.0)}; call(G.hole2_3650, undefined, t193182, uint32_t(4)); });
(void)({ const Value t193183[] = {P14_85743, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2532), Value(0.8), Value(1.2)}; call(G.slats_3649, undefined, t193183, uint32_t(9)); });
(void)({ const Value t193184 = P14_85743; ({ const Value t193185[] = {d_85744, Value(1.0), TX(2549), Value(0.7)}; invoke(t193184, NM(183), SITE(127905), t193185, uint32_t(4)); }); });
(void)({ const Value t193186 = P14_85743; ({ const Value t193187[] = {TX(180), ({ const Value t193188[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3625, undefined, t193188, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t193186, NM(257), SITE(127906), t193187, uint32_t(3)); }); });
(void)({ const Value t193189 = P14_85743; ({ const Value t193190[] = {({ const Value t193191[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3625, undefined, t193191, uint32_t(5)); }), Value(1.0), TX(2510), Value(0.9)}; invoke(t193189, NM(1804), SITE(127907), t193190, uint32_t(4)); }); });
(void)({ const Value t193192 = P14_85743; ({ const Value t193193[] = {TX(1857), ({ const Value t193194[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3625, undefined, t193194, uint32_t(5)); })}; invoke(t193192, NM(257), SITE(127908), t193193, uint32_t(2)); }); });
for (Walk t193195(listed({Value(70.0), Value(84.0), Value(97.0)})); t193195.next();) { Value y_85745 = t193195.now();
(void)({ const Value t193196 = P14_85743; ({ const Value t193197[] = {glue({TX(8934), y_85745, TX(8935), y_85745}), Value(3.0), TX(2510), Value(1.0)}; invoke(t193196, NM(183), SITE(127909), t193197, uint32_t(4)); }); });
}
for (Walk t193198(listed({Value(50.0), Value(26.0)})); t193198.next();) { Value x_85746 = t193198.now();
(void)({ const Value t193199 = P14_85743; ({ const Value t193200[] = {glue({TX(1643), x_85746, TX(8936), x_85746, TX(8937)}), Value(3.2), TX(2510), Value(1.0)}; invoke(t193199, NM(1804), SITE(127910), t193200, uint32_t(4)); }); });
}
for (Walk t193201(listed({Value(70.6), Value(84.6), Value(97.6)})); t193201.next();) { Value y_85747 = t193201.now();
(void)({ const Value t193202 = P14_85743; ({ const Value t193203[] = {glue({TX(8934), y_85747, TX(8935), y_85747}), Value(0.6), TX(2532), Value(0.6)}; invoke(t193202, NM(183), SITE(127911), t193203, uint32_t(4)); }); });
}
return undefined;
}
// lamps 116538
Value w14512(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85916 = c[0]; 
(void)({ Value t194220 = ({ const Value t194219[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3624, undefined, t194219, uint32_t(4)); }); f4563(P15_85916, t194220, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t194221 = P15_85916; ({ const Value t194222[] = {TX(1857), ({ const Value t194223[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3624, undefined, t194223, uint32_t(4)); })}; invoke(t194221, NM(257), SITE(128197), t194222, uint32_t(2)); }); });
(void)({ const Value t194224 = P15_85916; ({ const Value t194225[] = {({ const Value t194226[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3626, undefined, t194226, uint32_t(3)); }), TX(1424)}; invoke(t194224, NM(96), SITE(128198), t194225, uint32_t(2)); }); });
(void)f4575(P15_85916, 76.0, 60.0, 4.0);
return undefined;
}
// slim2 117165
Value w14564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86051 = c[0]; Value x_86052 = c[1]; Value y_86053 = c[2]; Value t194887 = c[3]; if (t194887.undef()) t194887 = Value(34.0); Value r_86054 = t194887; Value t194888 = c[4]; if (t194888.undef()) t194888 = TX(2551); Value col_86055 = t194888; 
(void)({ const Value t194889 = P14_86051; ({ const Value t194890[] = {({ const Value t194891[] = {Value((num(x_86052) - 2.2)), y_86053, add(x_86052, Value(2.2)), add(y_86053, Value((2.0 * num(r_86054)))), Value(2.0)}; call(G.bx_3625, undefined, t194891, uint32_t(5)); }), col_86055}; invoke(t194889, NM(181), SITE(128410), t194890, uint32_t(2)); }); });
return undefined;
}
// face 117452
Value w14585(const Call& c) { (void)c;     Value P14_86102 = c[0]; 
(void)({ const Value t195250 = P14_86102; ({ const Value t195251[] = {TX(9047), TX(2562), Value(0.9)}; invoke(t195250, NM(181), SITE(128525), t195251, uint32_t(3)); }); });
return undefined;
}
// back 117904
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86202 = c[0]; 
Value d_86203 = ({ const Value t195897[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3627, undefined, t195897, uint32_t(5)); });
(void)({ const Value t195898 = P14_86202; ({ const Value t195899[] = {d_86203, Value(0.7), TX(2505), Value(0.8)}; invoke(t195898, NM(183), SITE(128753), t195899, uint32_t(4)); }); });
(void)({ const Value t195900 = P14_86202; ({ const Value t195901[] = {d_86203, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195900, NM(236), SITE(128754), t195901, uint32_t(4)); }); });
(void)({ const Value t195902 = P14_86202; ({ const Value t195903[] = {({ const Value t195904[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3625, undefined, t195904, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t195902, NM(181), SITE(128755), t195903, uint32_t(3)); }); });
(void)({ const Value t195905[] = {P14_86202, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9100), Value(true), Value(1.6), TX(1423)}; call(G.lam_6667, undefined, t195905, uint32_t(6)); });
(void)({ const Value t195906 = P14_86202; ({ const Value t195907[] = {({ const Value t195908[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3625, undefined, t195908, uint32_t(5)); }), TX(1423)}; invoke(t195906, NM(181), SITE(128756), t195907, uint32_t(2)); }); });
(void)({ const Value t195909 = P14_86202; ({ const Value t195910[] = {({ const Value t195911[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3625, undefined, t195911, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195909, NM(236), SITE(128757), t195910, uint32_t(4)); }); });
(void)({ const Value t195912 = P14_86202; ({ const Value t195913[] = {({ const Value t195914[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3625, undefined, t195914, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t195912, NM(183), SITE(128758), t195913, uint32_t(4)); }); });
(void)({ const Value t195915 = P14_86202; ({ const Value t195916[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t195915, NM(573), SITE(128759), t195916, uint32_t(4)); }); });
for (Walk t195917(listed({Value(16.0), Value(28.0), Value(40.0)})); t195917.next();) { Value x_86204 = t195917.now();
(void)({ const Value t195918 = P14_86202; ({ const Value t195919[] = {({ const Value t195920[] = {x_86204, Value(95.0), Value(2.4)}; call(G.ov_3626, undefined, t195920, uint32_t(3)); }), (equal(x_86204, Value(28.0)) ? TX(1426) : TX(45))}; invoke(t195918, NM(96), SITE(128760), t195919, uint32_t(2)); }); });
}
(void)({ const Value t195921[] = {P14_86202, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3640, undefined, t195921, uint32_t(4)); });
return undefined;
}
// first 118169
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86247 = c[0]; Value back5_86248 = c[1]; 
(void)({ const Value t196229 = P14_86247; ({ const Value t196230[] = {({ const Value t196231[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3625, undefined, t196231, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t196229, NM(181), SITE(128869), t196230, uint32_t(2)); }); });
for (Walk t196232(listed({Value(0.0)})); t196232.next();) { Value x_86250 = t196232.now();
(void)({ const Value t196233[] = {P14_86247, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3636, undefined, t196233, uint32_t(5)); });
}
if (!truthy(get(get(P14_86247, NM(112), SITE(128870)), NM(540), SITE(128871)))) {
{
if (truthy(back5_86248)) { (void)f4576(P14_86247, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t196234 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196235 = ({ 0.0; undefined; }); f4576(P14_86247, Value(24.0), Value(144.0), 0.92, t196234, t196235, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_86249 = TX(9120);
(void)({ const Value t196236 = P14_86247; ({ const Value t196237[] = {d_86249, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t196236, NM(236), SITE(128872), t196237, uint32_t(4)); }); });
(void)({ const Value t196238 = P14_86247; ({ const Value t196239[] = {d_86249, Value(1.8), TX(2549), Value(0.9)}; invoke(t196238, NM(183), SITE(128873), t196239, uint32_t(4)); }); });
(void)({ const Value t196240 = P14_86247; ({ const Value t196241[] = {TX(9121), TX(1575), Value(0.3)}; invoke(t196240, NM(181), SITE(128874), t196241, uint32_t(3)); }); });
return undefined;
}
// g 118470
Value f14653(Value P14_86306, Value e_86308, Value back5_86307) { Globals& G = *now_; 
(void)({ const Value t196519 = P14_86306; ({ const Value t196520[] = {e_86308, (truthy(back5_86307) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t196519, NM(181), SITE(128953), t196520, uint32_t(2)); }); });
(void)({ const Value t196521 = P14_86306; ({ const Value t196522[] = {e_86308, Value(183.0), Value(245.0), (truthy(back5_86307) ? listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.4)})}))}; invoke(t196521, NM(236), SITE(128954), t196522, uint32_t(4)); }); });
for (Walk t196523(listed({Value(0.7), Value(0.4)})); t196523.next();) { Value q2_86310 = t196523.now();
(void)({ const Value t196524 = P14_86306; ({ const Value t196525[] = {({ const Value t196526[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_86310))), Value((31.0 * num(q2_86310)))}; call(G.ov_3626, undefined, t196526, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t196524, NM(183), SITE(128955), t196525, uint32_t(4)); }); });
}
{ double i_86311 = 0.0;
for (; (i_86311 < 6.0); (i_86311 = (i_86311 + 1.0))) {
(void)({ const Value t196528 = P14_86306; ({ const Value t196529[] = {glue({TX(9133), ({ const Value t196530[] = {Value(((-50.0) + (33.0 * std::cos((i_86311 * 1.047)))))}; call(G.N4_3622, undefined, t196530, uint32_t(1)); }), TX(1), ({ const Value t196531[] = {Value((214.0 + (31.0 * std::sin((i_86311 * 1.047)))))}; call(G.N4_3622, undefined, t196531, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.4)}; invoke(t196528, NM(183), SITE(128956), t196529, uint32_t(4)); }); });
} }
(void)({ const Value t196532 = P14_86306; ({ const Value t196533[] = {e_86308, Value(0.8), TX(1424), Value(0.7)}; invoke(t196532, NM(183), SITE(128957), t196533, uint32_t(4)); }); });
return undefined;
}
// draw 120781
Value w14763(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86863 = c[0]; 
(void)({ const Value t200811 = P14_86863; ({ const Value t200812[] = {({ const Value t200813[] = {TX(9945)}; call(G.s_3754, undefined, t200813, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t200811, NM(181), SITE(130422), t200812, uint32_t(2)); }); });
(void)({ const Value t200814 = P14_86863; ({ const Value t200815[] = {({ const Value t200816[] = {TX(9945)}; call(G.s_3754, undefined, t200816, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t200814, NM(236), SITE(130423), t200815, uint32_t(4)); }); });
(void)({ const Value t200817 = P14_86863; ({ const Value t200818[] = {({ const Value t200819[] = {TX(9946)}; call(G.s_3754, undefined, t200819, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t200817, NM(183), SITE(130424), t200818, uint32_t(4)); }); });
(void)({ const Value t200820 = P14_86863; ({ const Value t200821[] = {TX(9947), Value(0.4), TX(1424), Value(0.7)}; invoke(t200820, NM(1804), SITE(130425), t200821, uint32_t(4)); }); });
(void)({ const Value t200822 = P14_86863; ({ const Value t200823[] = {TX(9948), Value(0.4), TX(1424), Value(0.7)}; invoke(t200822, NM(183), SITE(130426), t200823, uint32_t(4)); }); });
(void)({ const Value t200824 = P14_86863; ({ const Value t200825[] = {({ const Value t200826[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3757, undefined, t200826, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200824, NM(181), SITE(130427), t200825, uint32_t(2)); }); });
(void)({ const Value t200827 = P14_86863; ({ const Value t200828[] = {({ const Value t200829[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3757, undefined, t200829, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t200827, NM(183), SITE(130428), t200828, uint32_t(4)); }); });
(void)({ const Value t200830 = P14_86863; ({ const Value t200831[] = {({ const Value t200832[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3757, undefined, t200832, uint32_t(3)); }), TX(1424)}; invoke(t200830, NM(181), SITE(130429), t200831, uint32_t(2)); }); });
(void)({ const Value t200833 = P14_86863; ({ const Value t200834[] = {({ const Value t200835[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3757, undefined, t200835, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t200833, NM(236), SITE(130430), t200834, uint32_t(4)); }); });
{ double q2_86865 = 0.0;
for (; (q2_86865 < 6.0); (q2_86865 = (q2_86865 + 1.0))) {
{
double a2_86866 = ((((q2_86865 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t200837 = P14_86863; ({ const Value t200838[] = {({ const Value t200839[] = {Value((std::cos(a2_86866) * 4.5)), Value((std::sin(a2_86866) * 4.5)), Value(0.36)}; call(G.ring3_3757, undefined, t200839, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t200837, NM(181), SITE(130431), t200838, uint32_t(3)); }); });
}
} }
Value R3_86864 = ({ const Value t200840[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3757, undefined, t200840, uint32_t(3)); });
(void)({ const Value t200841 = P14_86863; ({ const Value t200842[] = {R3_86864, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t200841, NM(183), SITE(130432), t200842, uint32_t(4)); }); });
(void)({ const Value t200843 = P14_86863; ({ const Value t200844[] = {({ const Value t200845[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3757, undefined, t200845, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t200843, NM(183), SITE(130433), t200844, uint32_t(4)); }); });
(void)({ const Value t200846 = P14_86863; ({ const Value t200847[] = {({ const Value t200848[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3757, undefined, t200848, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t200846, NM(183), SITE(130434), t200847, uint32_t(4)); }); });
return undefined;
}
// front 123061
Value w14870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87421 = c[0]; 
Value c2_87422 = ({ const Value t205518[] = {P14_87421}; call(G.under6_3807, undefined, t205518, uint32_t(1)); });
(void)({ const Value t205519 = P14_87421; ({ const Value t205520[] = {({ const Value t205521[] = {TX(10807)}; call(G.shut_3781, undefined, t205521, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t205519, NM(181), SITE(131982), t205520, uint32_t(2)); }); });
(void)({ const Value t205522[] = {P14_87421, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3797, undefined, t205522, uint32_t(2)); });
(void)({ const Value t205523[] = {P14_87421, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205523, uint32_t(3)); });
(void)({ const Value t205524[] = {P14_87421, ({ const Value t205525[] = {TX(10808)}; call(G.half2_3779, undefined, t205525, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3798, undefined, t205524, uint32_t(4)); });
(void)({ const Value t205526[] = {P14_87421, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205526, uint32_t(2)); });
Value t_87423 = ({ const Value t205527[] = {TX(10809)}; call(G.half2_3779, undefined, t205527, uint32_t(1)); });
(void)({ const Value t205528 = P14_87421; ({ const Value t205529[] = {t_87423}; invoke(t205528, NM(181), SITE(131983), t205529, uint32_t(1)); }); });
(void)({ const Value t205530 = P14_87421; ({ const Value t205531[] = {t_87423, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205530, NM(236), SITE(131984), t205531, uint32_t(4)); }); });
(void)({ const Value t205532[] = {P14_87421, Value(121.6), Value(1.0)}; call(G.hat2_3800, undefined, t205532, uint32_t(3)); });
(void)({ const Value t205533[] = {P14_87421, TX(10810), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205533, uint32_t(5)); });
(void)({ const Value t205534[] = {P14_87421, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205534, uint32_t(3)); });
Value l_87424 = ({ const Value t205535[] = {TX(10811)}; call(G.half2_3779, undefined, t205535, uint32_t(1)); });
(void)({ const Value t205536 = P14_87421; ({ const Value t205537[] = {l_87424, c2_87422}; invoke(t205536, NM(181), SITE(131985), t205537, uint32_t(2)); }); });
(void)({ const Value t205538 = P14_87421; ({ const Value t205539[] = {l_87424, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t205538, NM(236), SITE(131986), t205539, uint32_t(4)); }); });
(void)({ const Value t205540 = P14_87421; ({ const Value t205541[] = {l_87424, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.16), TX(1424), Value(0.05)}), listed({Value(0.84), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t205540, NM(1803), SITE(131987), t205541, uint32_t(4)); }); });
(void)({ const Value t205542 = P14_87421; ({ const Value t205543[] = {l_87424, Value(0.45), TX(1424), Value(0.55)}; invoke(t205542, NM(183), SITE(131988), t205543, uint32_t(4)); }); });
(void)({ const Value t205544 = P14_87421; ({ const Value t205545[] = {({ const Value t205546[] = {TX(10812)}; call(G.shut_3781, undefined, t205546, uint32_t(1)); }), TX(1446)}; invoke(t205544, NM(96), SITE(131989), t205545, uint32_t(2)); }); });
(void)({ const Value t205547 = P14_87421; ({ const Value t205548[] = {({ const Value t205549[] = {TX(10813)}; call(G.shut_3781, undefined, t205549, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t205547, NM(96), SITE(131990), t205548, uint32_t(3)); }); });
(void)({ const Value t205550 = P14_87421; ({ const Value t205551[] = {({ const Value t205552[] = {TX(10814)}; call(G.half2_3779, undefined, t205552, uint32_t(1)); }), TX(1424)}; invoke(t205550, NM(181), SITE(131991), t205551, uint32_t(2)); }); });
{ double y_87429 = 36.0;
for (; (y_87429 < 66.0); (void)(y_87429 = (y_87429 + 2.6))) {
(void)({ const Value t205554 = P14_87421; ({ const Value t205555[] = {glue({TX(10815), ({ const Value t205556[] = {Value(y_87429)}; call(G.R_3775, undefined, t205556, uint32_t(1)); }), TX(10816)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t205554, NM(183), SITE(131992), t205555, uint32_t(4)); }); });
} }
for (Walk t205557(listed({listed({TX(10817), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10818), Value(4.4), TX(2531)})})); t205557.next();) { const Value t205558 = listOf(t205557.now()); Value d_87430 = element(t205558, 0.0); Value w_87431 = element(t205558, 1.0); Value q2_87432 = element(t205558, 2.0);
{
(void)({ const Value t205559 = P14_87421; ({ const Value t205560[] = {d_87430, add(w_87431, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205559, NM(1804), SITE(131993), t205560, uint32_t(4)); }); });
(void)({ const Value t205561 = P14_87421; ({ const Value t205562[] = {d_87430, w_87431, q2_87432, Value(1.0)}; invoke(t205561, NM(1804), SITE(131994), t205562, uint32_t(4)); }); });
(void)({ const Value t205563 = P14_87421; ({ const Value t205564[] = {d_87430, Value((num(w_87431) * 0.25)), TX(1575), Value(0.45)}; invoke(t205563, NM(1804), SITE(131995), t205564, uint32_t(4)); }); });
}
}
(void)({ const Value t205565[] = {P14_87421, Value(30.0), Value(12.0)}; call(G.tread_3804, undefined, t205565, uint32_t(3)); });
(void)({ const Value t205566 = P14_87421; ({ const Value t205567[] = {TX(10819), Value(0.9), TX(2531), Value(0.9)}; invoke(t205566, NM(1804), SITE(131996), t205567, uint32_t(4)); }); });
(void)({ const Value t205568 = P14_87421; ({ const Value t205569[] = {({ const Value t205570[] = {TX(10820)}; call(G.shut_3781, undefined, t205570, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205568, NM(96), SITE(131997), t205569, uint32_t(2)); }); });
(void)({ const Value t205571 = P14_87421; ({ const Value t205572[] = {({ const Value t205573[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3783, undefined, t205573, uint32_t(3)); }), TX(2531)}; invoke(t205571, NM(96), SITE(131998), t205572, uint32_t(2)); }); });
Value g_87425 = ({ const Value t205574[] = {TX(10821)}; call(G.half2_3779, undefined, t205574, uint32_t(1)); });
(void)({ const Value t205575 = P14_87421; ({ const Value t205576[] = {g_87425}; invoke(t205575, NM(181), SITE(131999), t205576, uint32_t(1)); }); });
(void)({ const Value t205577 = P14_87421; ({ const Value t205578[] = {g_87425, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205577, NM(236), SITE(132000), t205578, uint32_t(4)); }); });
(void)({ const Value t205579 = P14_87421; ({ const Value t205580[] = {g_87425, Value(0.4), TX(2505), Value(0.8)}; invoke(t205579, NM(183), SITE(132001), t205580, uint32_t(4)); }); });
(void)({ const Value t205581 = P14_87421; ({ const Value t205582[] = {({ const Value t205583[] = {TX(10822)}; call(G.run4_3782, undefined, t205583, uint32_t(1)); }), Value(1.4), TX(1446), Value(1.0)}; invoke(t205581, NM(1804), SITE(132002), t205582, uint32_t(4)); }); });
Value n3_87426 = ({ const Value t205584[] = {TX(10823)}; call(G.half2_3779, undefined, t205584, uint32_t(1)); });
(void)({ const Value t205585 = P14_87421; ({ const Value t205586[] = {n3_87426}; invoke(t205585, NM(181), SITE(132003), t205586, uint32_t(1)); }); });
(void)({ const Value t205587 = P14_87421; ({ const Value t205588[] = {n3_87426, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205587, NM(236), SITE(132004), t205588, uint32_t(4)); }); });
(void)({ const Value t205589 = P14_87421; ({ const Value t205590[] = {n3_87426, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t205589, NM(1803), SITE(132005), t205590, uint32_t(4)); }); });
(void)({ const Value t205591 = P14_87421; ({ const Value t205592[] = {n3_87426, Value(0.45), TX(2505), Value(0.8)}; invoke(t205591, NM(183), SITE(132006), t205592, uint32_t(4)); }); });
Value m3_87427 = ({ const Value t205593[] = {TX(10824)}; call(G.half2_3779, undefined, t205593, uint32_t(1)); });
(void)({ const Value t205594 = P14_87421; ({ const Value t205595[] = {m3_87427, TX(1424)}; invoke(t205594, NM(181), SITE(132007), t205595, uint32_t(2)); }); });
(void)({ const Value t205596 = P14_87421; ({ const Value t205597[] = {({ const Value t205598[] = {TX(10825)}; call(G.half2_3779, undefined, t205598, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205596, NM(181), SITE(132008), t205597, uint32_t(2)); }); });
(void)({ const Value t205599 = P14_87421; ({ const Value t205600[] = {TX(10826), Value(0.5), TX(1424), Value(0.9)}; invoke(t205599, NM(183), SITE(132009), t205600, uint32_t(4)); }); });
(void)({ const Value t205601 = P14_87421; ({ const Value t205602[] = {({ const Value t205603[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3783, undefined, t205603, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t205601, NM(96), SITE(132010), t205602, uint32_t(2)); }); });
(void)({ const Value t205604 = P14_87421; ({ const Value t205605[] = {TX(180), ({ const Value t205606[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3783, undefined, t205606, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t205604, NM(257), SITE(132011), t205605, uint32_t(3)); }); });
(void)({ const Value t205607 = P14_87421; ({ const Value t205608[] = {TX(8815), ({ const Value t205609[] = {TX(10827)}; call(G.shut_3781, undefined, t205609, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t205607, NM(257), SITE(132012), t205608, uint32_t(3)); }); });
Value s2_87428 = ({ const Value t205610[] = {TX(10828)}; call(G.half2_3779, undefined, t205610, uint32_t(1)); });
(void)({ const Value t205611 = P14_87421; ({ const Value t205612[] = {s2_87428, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t205611, NM(181), SITE(132013), t205612, uint32_t(3)); }); });
(void)({ const Value t205613 = P14_87421; ({ const Value t205614[] = {s2_87428, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205613, NM(236), SITE(132014), t205614, uint32_t(4)); }); });
(void)({ const Value t205615 = P14_87421; ({ const Value t205616[] = {s2_87428, Value(0.4), TX(1424), Value(0.6)}; invoke(t205615, NM(183), SITE(132015), t205616, uint32_t(4)); }); });
(void)({ const Value t205617 = P14_87421; ({ const Value t205618[] = {TX(10829), Value(1.8), TX(1424), Value(1.0)}; invoke(t205617, NM(1804), SITE(132016), t205618, uint32_t(4)); }); });
(void)({ const Value t205619 = P14_87421; ({ const Value t205620[] = {({ const Value t205621[] = {TX(10830)}; call(G.shut_3781, undefined, t205621, uint32_t(1)); }), TX(1424)}; invoke(t205619, NM(96), SITE(132017), t205620, uint32_t(2)); }); });
(void)({ const Value t205622 = P14_87421; ({ const Value t205623[] = {({ const Value t205624[] = {TX(10830)}; call(G.shut_3781, undefined, t205624, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205622, NM(1805), SITE(132018), t205623, uint32_t(4)); }); });
(void)({ const Value t205625 = P14_87421; ({ const Value t205626[] = {TX(1857), ({ const Value t205627[] = {TX(10831)}; call(G.shut_3781, undefined, t205627, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t205625, NM(257), SITE(132019), t205626, uint32_t(3)); }); });
return undefined;
}
// dash 123670
Value w14902(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87606 = c[0]; 
(void)({ const Value t206544 = P14_87606; ({ const Value t206545[] = {TX(10991), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t206544, NM(181), SITE(132340), t206545, uint32_t(2)); }); });
(void)({ const Value t206546 = P14_87606; ({ const Value t206547[] = {TX(10992), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t206546, NM(236), SITE(132341), t206547, uint32_t(4)); }); });
(void)({ const Value t206548 = P14_87606; ({ const Value t206549[] = {TX(10993), TX(1424)}; invoke(t206548, NM(181), SITE(132342), t206549, uint32_t(2)); }); });
(void)({ const Value t206550 = P14_87606; ({ const Value t206551[] = {TX(10994), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206550, NM(183), SITE(132343), t206551, uint32_t(4)); }); });

(void)f14903(30.0, (-24.0), 9.0, 8.0, P14_87606);
(void)({ const Value t206552 = P14_87606; ({ const Value t206553[] = {TX(10995), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t206552, NM(236), SITE(132344), t206553, uint32_t(4)); }); });
(void)({ const Value t206554 = P14_87606; ({ const Value t206555[] = {TX(10996), Value(0.5), TX(1424), Value(0.6)}; invoke(t206554, NM(183), SITE(132345), t206555, uint32_t(4)); }); });
(void)f14903((-47.0), (-22.0), 12.4, 5.0, P14_87606);
(void)f14903((-33.6), (-22.0), 12.4, 5.0, P14_87606);
(void)f14903((-73.0), (-22.6), 9.4, 5.6, P14_87606);
for (Walk t206556(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t206556.next();) { Value x_87613 = t206556.now();
{
(void)({ const Value t206557 = P14_87606; ({ const Value t206558[] = {({ const Value t206559[] = {x_87613, Value((-29.4)), Value(3.0)}; call(G.ell_3832, undefined, t206559, uint32_t(3)); }), TX(1424)}; invoke(t206557, NM(181), SITE(132346), t206558, uint32_t(2)); }); });
(void)({ const Value t206560 = P14_87606; ({ const Value t206561[] = {({ const Value t206562[] = {x_87613, Value((-29.4)), Value(2.1)}; call(G.ell_3832, undefined, t206562, uint32_t(3)); }), TX(2510)}; invoke(t206560, NM(181), SITE(132347), t206561, uint32_t(2)); }); });
(void)({ const Value t206563 = P14_87606; ({ const Value t206564[] = {glue({TX(1643), x_87613, TX(10997), add(x_87613, Value(0.9)), TX(10998)}), Value(0.4), TX(2549), Value(0.9)}; invoke(t206563, NM(183), SITE(132348), t206564, uint32_t(4)); }); });
}
}
(void)({ const Value t206565 = P14_87606; ({ const Value t206566[] = {({ const Value t206567[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_3833, undefined, t206567, uint32_t(5)); }), TX(1424)}; invoke(t206565, NM(181), SITE(132349), t206566, uint32_t(2)); }); });
(void)({ const Value t206568 = P14_87606; ({ const Value t206569[] = {({ const Value t206570[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_3833, undefined, t206570, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t206568, NM(181), SITE(132350), t206569, uint32_t(2)); }); });
(void)({ const Value t206571 = P14_87606; ({ const Value t206572[] = {({ const Value t206573[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_3833, undefined, t206573, uint32_t(5)); }), TX(1424)}; invoke(t206571, NM(181), SITE(132351), t206572, uint32_t(2)); }); });
(void)({ const Value t206574 = P14_87606; ({ const Value t206575[] = {({ const Value t206576[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_3832, undefined, t206576, uint32_t(3)); }), TX(45)}; invoke(t206574, NM(181), SITE(132352), t206575, uint32_t(2)); }); });
(void)({ const Value t206577 = P14_87606; ({ const Value t206578[] = {({ const Value t206579[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3832, undefined, t206579, uint32_t(3)); }), TX(1424)}; invoke(t206577, NM(181), SITE(132353), t206578, uint32_t(2)); }); });
(void)({ const Value t206580 = P14_87606; ({ const Value t206581[] = {({ const Value t206582[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_3832, undefined, t206582, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t206580, NM(183), SITE(132354), t206581, uint32_t(4)); }); });
(void)({ const Value t206583 = P14_87606; ({ const Value t206584[] = {TX(10999), Value(1.4), TX(2531), Value(1.0)}; invoke(t206583, NM(183), SITE(132355), t206584, uint32_t(4)); }); });
(void)({ const Value t206585 = P14_87606; ({ const Value t206586[] = {({ const Value t206587[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_3832, undefined, t206587, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2532)}), listed({Value(1.0), TX(1423)})})}; invoke(t206585, NM(236), SITE(132356), t206586, uint32_t(4)); }); });
(void)({ const Value t206588 = P14_87606; ({ const Value t206589[] = {TX(11000), Value(0.5), TX(1424), Value(0.7)}; invoke(t206588, NM(183), SITE(132357), t206589, uint32_t(4)); }); });
(void)({ const Value t206590[] = {P14_87606, Value((-52.0)), Value(20.0)}; call(G.mirror7_3838, undefined, t206590, uint32_t(3)); });
return undefined;
}
// dash 123850
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87636 = c[0]; 
(void)({ const Value t206833 = P14_87636; ({ const Value t206834[] = {TX(11063), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t206833, NM(181), SITE(132464), t206834, uint32_t(2)); }); });
(void)({ const Value t206835 = P14_87636; ({ const Value t206836[] = {TX(11064), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t206835, NM(236), SITE(132465), t206836, uint32_t(4)); }); });
Value H6_87637 = TX(11065);
(void)({ const Value t206837 = P14_87636; ({ const Value t206838[] = {H6_87637, TX(1424)}; invoke(t206837, NM(181), SITE(132466), t206838, uint32_t(2)); }); });
(void)({ const Value t206839 = P14_87636; ({ const Value t206840[] = {TX(11066), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t206839, NM(183), SITE(132467), t206840, uint32_t(4)); }); });
(void)({ const Value t206841[] = {P14_87636, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3858, undefined, t206841, uint32_t(5)); });
(void)({ const Value t206842 = P14_87636; ({ const Value t206843[] = {TX(11067), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t206842, NM(236), SITE(132468), t206843, uint32_t(4)); }); });
(void)({ const Value t206844[] = {P14_87636, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3859, undefined, t206844, uint32_t(6)); });
(void)({ const Value t206845[] = {P14_87636, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3859, undefined, t206845, uint32_t(6)); });
(void)({ const Value t206846 = P14_87636; ({ const Value t206847[] = {({ const Value t206848[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3833, undefined, t206848, uint32_t(5)); }), TX(1424)}; invoke(t206846, NM(181), SITE(132469), t206847, uint32_t(2)); }); });
(void)({ const Value t206849 = P14_87636; ({ const Value t206850[] = {({ const Value t206851[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_3833, undefined, t206851, uint32_t(5)); }), TX(1424)}; invoke(t206849, NM(181), SITE(132470), t206850, uint32_t(2)); }); });
(void)({ const Value t206852 = P14_87636; ({ const Value t206853[] = {({ const Value t206854[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_3833, undefined, t206854, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t206852, NM(181), SITE(132471), t206853, uint32_t(2)); }); });
for (Walk t206855(listed({Value(30.0), Value(37.2), Value(44.4)})); t206855.next();) { Value x_87638 = t206855.now();
{
(void)({ const Value t206856 = P14_87636; ({ const Value t206857[] = {({ const Value t206858[] = {x_87638, Value((-47.6)), Value(2.9)}; call(G.ell_3832, undefined, t206858, uint32_t(3)); }), TX(1424)}; invoke(t206856, NM(181), SITE(132472), t206857, uint32_t(2)); }); });
(void)({ const Value t206859 = P14_87636; ({ const Value t206860[] = {({ const Value t206861[] = {x_87638, Value((-47.6)), Value(2.9)}; call(G.ell_3832, undefined, t206861, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t206859, NM(183), SITE(132473), t206860, uint32_t(4)); }); });
(void)({ const Value t206862 = P14_87636; ({ const Value t206863[] = {glue({TX(1643), x_87638, TX(11068)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t206862, NM(183), SITE(132474), t206863, uint32_t(4)); }); });
}
}
(void)({ const Value t206864 = P14_87636; ({ const Value t206865[] = {TX(11069), Value(0.5), TX(1424), Value(0.6)}; invoke(t206864, NM(183), SITE(132475), t206865, uint32_t(4)); }); });
(void)({ const Value t206866 = P14_87636; ({ const Value t206867[] = {TX(11070), Value(0.6), TX(1424), Value(0.7)}; invoke(t206866, NM(183), SITE(132476), t206867, uint32_t(4)); }); });
(void)({ const Value t206868[] = {P14_87636, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_3858, undefined, t206868, uint32_t(5)); });
(void)({ const Value t206869[] = {P14_87636, Value(50.0), Value(21.0)}; call(G.mirror7_3838, undefined, t206869, uint32_t(3)); });
return undefined;
}
// bonnet 125859
Value w15000(const Call& c) { (void)c;     Value P14_88127 = c[0]; 
Value d_88128 = TX(11796);
(void)({ const Value t210366 = P14_88127; ({ const Value t210367[] = {d_88128, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210366, NM(236), SITE(133849), t210367, uint32_t(4)); }); });
(void)({ const Value t210368 = P14_88127; ({ const Value t210369[] = {TX(11797), Value(0.8), TX(1424), Value(0.9)}; invoke(t210368, NM(183), SITE(133850), t210369, uint32_t(4)); }); });
(void)({ const Value t210370 = P14_88127; ({ const Value t210371[] = {TX(11798), Value(0.8), TX(1424), Value(0.9)}; invoke(t210370, NM(183), SITE(133851), t210371, uint32_t(4)); }); });
return undefined;
}
// T4 126944
Value f15049(double d_88437) { 
return glue({TX(1643), Value((14.4 - d_88437)), TX(1), Value((77.0 + d_88437)), TX(2526), Value((13.8 - d_88437)), TX(1), Value(74.6), TX(197), Value((13.8 - d_88437)), TX(1), Value(72.6), TX(197), Value((14.4 - d_88437)), TX(1), Value((71.6 - d_88437)), TX(12133), Value((71.4 - d_88437)), TX(12134), Value((71.2 - d_88437)), TX(12135), Value((69.6 - d_88437)), TX(12128), Value((69.4 - d_88437)), TX(2502), Value((79.6 + d_88437)), TX(1), Value((69.6 - d_88437)), TX(2526), Value((80.8 + d_88437)), TX(12136), Value((81.4 + d_88437)), TX(11228), Value((81.2 + d_88437)), TX(1), Value((77.4 + d_88437)), TX(11248), Value((78.0 + d_88437)), TX(12137), Value((78.0 + d_88437)), TX(2607), Value((77.2 + d_88437)), TX(12138), Value((77.1 + d_88437)), TX(2503)});
}
// q2 126994
Value f15052(double d_88449) { 
return glue({TX(1643), Value((10.4 - d_88449)), TX(1), Value((65.6 - d_88449)), TX(2526), Value((10.4 - d_88449)), TX(1), Value((64.4 - d_88449)), TX(197), Value((11.0 - d_88449)), TX(1), Value((64.0 - d_88449)), TX(197), Value((12.4 - d_88449)), TX(1), Value((64.0 - d_88449)), TX(12164), Value((64.3 - d_88449)), TX(2526), Value((77.0 + d_88449)), TX(1), Value((64.4 - d_88449)), TX(197), Value((77.6 + d_88449)), TX(1), Value((65.4 - d_88449)), TX(197), Value((77.8 + d_88449)), TX(12165), Value((77.8 + d_88449)), TX(1), Value((76.8 + d_88449)), TX(197), Value((76.6 + d_88449)), TX(1), Value((77.4 + d_88449)), TX(12166), Value((77.6 + d_88449)), TX(12167), Value((78.0 + d_88449)), TX(2526), Value((11.0 - d_88449)), TX(1), Value((78.0 + d_88449)), TX(197), Value((10.4 - d_88449)), TX(1), Value((77.4 + d_88449)), TX(197), Value((10.4 - d_88449)), TX(1), Value((76.4 + d_88449)), TX(2503)});
}
// lens2 128471
Value w15097(const Call& c) { (void)c;     Value P14_88852 = c[0]; Value d_88853 = c[1]; Value y02_88854 = c[2]; Value y12_88855 = c[3]; 
return ({ const Value t214780 = P14_88852; ({ const Value t214781[] = {d_88853, y02_88854, y12_88855, listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t214780, NM(1805), SITE(135588), t214781, uint32_t(4)); }); });
}
// draw 130833
Value w15233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89645 = c[0]; Value L3_89646 = c[1]; Value X_89647 = c[2]; 
const Value t219274 = listOf(({ const Value t219273[] = {P14_89645, L3_89646, X_89647, made(SHAPE(2086), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_3953, undefined, t219273, uint32_t(4)); })); Value x_89648 = element(t219274, 0.0); Value y_89649 = element(t219274, 1.0);
(void)({ const Value t219275[] = {P14_89645, ({ const Value t219276[] = {Value((num(x_89648) * 0.52)), Value(0.0), Value((num(x_89648) * 0.42)), Value((num(y_89649) - 3.0)), Value(4.0)}; call(G.between4_3964, undefined, t219276, uint32_t(5)); }), Value(0.0), y_89649, Value(0.1)}; call(G.raise_3956, undefined, t219275, uint32_t(5)); });
(void)({ const Value t219277[] = {P14_89645, ({ const Value t219278[] = {Value((num(x_89648) * 0.52)), Value(0.0), Value((num(x_89648) * 0.42)), Value((num(y_89649) - 3.0)), Value(4.0)}; call(G.two5_3962, undefined, t219278, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t219277, uint32_t(4)); });
Value q2_89650 = ({ const Value t219279[] = {Value((num(L3_89646) - 40.0))}; call(X_89647, undefined, t219279, uint32_t(1)); });
(void)({ const Value t219280[] = {P14_89645, Value((num(({ const Value t219281[] = {Value(4.0)}; call(X_89647, undefined, t219281, uint32_t(1)); })) * 0.84)), Value((num(q2_89650) * 0.78)), Value(0.0), add(L3_89646, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219280, uint32_t(8)); });
(void)({ const Value t219282[] = {P14_89645, Value((num(q2_89650) * 0.5)), Value((num(q2_89650) * 0.84)), Value((num(L3_89646) - 56.0)), Value((num(L3_89646) - 28.0))}; call(G.lid4_3960, undefined, t219282, uint32_t(5)); });
return undefined;
}
// function 131060
Value w15272(const Call& c) { (void)c;     Value v_89802 = c[0]; 
return Value((num(v_89802) / 2.0));
}
// car3 131392
Value w15327(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_90017 = c.fn->held_()[0];  Value i_90030 = c[0]; 
Value c2_90031 = element(({ const Value t219964 = l_90017; ({ const Value t219965[] = {i_90030, Value(1.0)}; invoke(t219964, NM(318), SITE(137430), t219965, uint32_t(2)); }); }), 0.0);
Value q3_90032 = null;
{ try {
(void)(q3_90032 = f4632(get(self, NM(312), SITE(137431)), c2_90031));
}
 catch (Thrown& t219966) { (void)t219966; Value e_90033 = t219966.v;
(void)({ const Value t219967 = self; ({ const Value t219968[] = {TX(13384), ({ Value t219969 = add(add(TX(13385), get(c2_90031, NM(193), SITE(137432))), TX(2765)); add(t219969, get(e_90033, NM(2597), SITE(137433))); })}; invoke(t219967, NM(967), SITE(137434), t219968, uint32_t(2)); }); });
} }
(void)({ const Value t219970 = self; ({ const Value t219971[] = {TX(2525), get(c2_90031, NM(193), SITE(137435)), q3_90032}; invoke(t219970, NM(967), SITE(137436), t219971, uint32_t(3)); }); });
return Value(true);
}
// drop 131881
Value w15383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90169 = c[0]; 
Value q2_90170 = ({ const Value t220463 = get(self, NM(554), SITE(137941)); ({ const Value t220464[] = {k_90169}; invoke(t220463, NM(176), SITE(137942), t220464, uint32_t(1)); }); });
if (truthy(get(q2_90170, NM(122), SITE(137943)))) {
(void)({ const Value t220465 = get(self, NM(470), SITE(137944)); ({ const Value t220466[] = {get(q2_90170, NM(122), SITE(137945))}; invoke(t220465, NM(2), SITE(137946), t220466, uint32_t(1)); }); });
}
(void)({ const Value t220467 = get(self, NM(554), SITE(137947)); ({ const Value t220468[] = {k_90169}; invoke(t220467, NM(496), SITE(137948), t220468, uint32_t(1)); }); });
return undefined;
}
// pt 132084
Value f15409(double u_90363, Value y_90364, Value v_90365, Value C5_90342, Value U2_90340, Value V3_90341) { 
return listed({({ Value t220851 = ({ Value t220850 = element(C5_90342, 0.0); add(t220850, Value((num(element(U2_90340, 0.0)) * u_90363))); }); add(t220851, Value((num(element(V3_90341, 0.0)) * num(v_90365)))); }), add(({ Value t220852 = element(C5_90342, 1.0); add(t220852, Value((num(element(U2_90340, 1.0)) * u_90363))); }), y_90364), ({ Value t220854 = ({ Value t220853 = element(C5_90342, 2.0); add(t220853, Value((num(element(U2_90340, 2.0)) * u_90363))); }); add(t220854, Value((num(element(V3_90341, 2.0)) * num(v_90365)))); })});
}
// all 133029
Value w15473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90859 = c[0]; Value s2_90860 = c[1]; Value box10_90861 = c[2]; Value from3_90862 = c[3]; Value to_90863 = c[4]; Value wide4_90864 = c[5]; Value thin2_90865 = c[6]; 
const Value t222024 = self; needObject(t222024); Value gl_90866 = get(t222024, NM(312), SITE(139243)); Value S37_90867 = get(t222024, NM(601), SITE(139244)); Value sc_90868 = get(A3_90859, NM(1667), SITE(139245)); Value e_90869 = get(A3_90859, NM(805), SITE(139246)); Value use_90871 = Value(function(w15475, "use", 2, {gl_90866, box10_90861, S37_90867, self}, 2)); Value near13_90872 = ({ const Value t222027 = ({ Arr* t222025 = array(1); spread(t222025, ({ const Value t222026 = get(sc_90868, NM(197), SITE(139247)); invoke(t222026, NM(1296), SITE(139248), nullptr, uint32_t(0)); })); Value{t222025}; }); ({ const Value t222028[] = {Value(function(w15476, "", 1, {from3_90862, to_90863}, 2))}; invoke(t222027, NM(52), SITE(139249), t222028, uint32_t(1)); }); });
(void)({ const Value t222029[] = {TX(13416), made(SHAPE(427), {Value(0.0)})}; call(use_90871, undefined, t222029, uint32_t(2)); });
for (Walk t222030(near13_90872); t222030.next();) { Value q2_90879 = t222030.now();
{
(void)({ const Value t222031 = gl_90866; ({ const Value t222032[] = {TX(2491), f15474(q2_90879, e_90869)}; invoke(t222031, NM(179), SITE(139250), t222032, uint32_t(2)); }); });
(void)({ const Value t222033 = gl_90866; ({ const Value t222034[] = {get(q2_90879, NM(78), SITE(139251))}; invoke(t222033, NM(307), SITE(139252), t222034, uint32_t(1)); }); });
for (Walk t222035(get(q2_90879, NM(440), SITE(139253))); t222035.next();) { Value i_90880 = t222035.now();
if (truthy(({ Value t222037; t222037 = ({ const Value t222038 = i_90880; if (t222038.none()) goto L222036; get(t222038, NM(253), SITE(139254)); }); L222036: t222037; }))) {
(void)({ const Value t222039 = gl_90866; ({ const Value t222040[] = {get(i_90880, NM(253), SITE(139255))}; invoke(t222039, NM(307), SITE(139256), t222040, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_90859, NM(3303), SITE(139257)), NM(805), SITE(139258)))) {
{
(void)({ const Value t222041 = gl_90866; ({ const Value t222042[] = {TX(2491), ({ const Value t222043 = get(get(A3_90859, NM(3303), SITE(139259)), NM(805), SITE(139260)); ({ const Value t222044[] = {Value(function(w15477, "", 2, {e_90869}, 2))}; invoke(t222043, NM(16), SITE(139261), t222044, uint32_t(1)); }); })}; invoke(t222041, NM(179), SITE(139262), t222042, uint32_t(2)); }); });
(void)({ const Value t222045 = gl_90866; ({ const Value t222046[] = {TX(1763), get(get(get(A3_90859, NM(3303), SITE(139263)), NM(171), SITE(139264)), NM(181), SITE(139265)), Value((num(get(get(get(A3_90859, NM(3303), SITE(139266)), NM(171), SITE(139267)), NM(115), SITE(139268))) * 6.0))}; invoke(t222045, NM(790), SITE(139269), t222046, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_90859, NM(4), SITE(139270)), NM(92), SITE(139271)))) {
(void)f4203(A3_90859);
}
(void)({ const Value t222047[] = {TX(13417), made(SHAPE(2142), {Value(0.0)})}; call(use_90871, undefined, t222047, uint32_t(2)); });
for (Walk t222048(near13_90872); t222048.next();) { Value q2_90883 = t222048.now();
{
(void)({ const Value t222049 = gl_90866; ({ const Value t222050[] = {TX(2491), f15474(q2_90883, e_90869)}; invoke(t222049, NM(179), SITE(139272), t222050, uint32_t(2)); }); });
for (Walk t222051(get(q2_90883, NM(440), SITE(139273))); t222051.next();) { Value i_90884 = t222051.now();
if (truthy(({ Value t222053; t222053 = ({ const Value t222054 = i_90884; if (t222054.none()) goto L222052; get(t222054, NM(444), SITE(139274)); }); L222052: t222053; }))) {
(void)({ const Value t222055 = gl_90866; ({ const Value t222056[] = {get(i_90884, NM(444), SITE(139275))}; invoke(t222055, NM(307), SITE(139276), t222056, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t222057 = gl_90866; ({ const Value t222058[] = {TX(2787), Value(1.0)}; invoke(t222057, NM(179), SITE(139277), t222058, uint32_t(2)); }); });
for (Walk t222059(near13_90872); t222059.next();) { Value q2_90885 = t222059.now();
if (truthy(({ const Value t222068 = get(q2_90885, NM(412), SITE(139278)); !truthy(t222068) ? t222068 : ({ const Value t222061 = q2_90885; Value t222060 = get(t222061, NM(1145), SITE(139279)); if (t222060.none()) { t222060 = ({ const Value t222066 = ({ const Value t222062 = get(A3_90859, NM(4), SITE(139281)); ({ const Value t222063[] = {get(q2_90885, NM(77), SITE(139282)), ({ Value t222065 = get(q2_90885, NM(77), SITE(139283)); add(t222065, ({ const Value t222064 = get(q2_90885, NM(58), SITE(139284)); truthy(t222064) ? t222064 : Value(100.0); })); }), TX(56)}; invoke(t222062, NM(74), SITE(139285), t222063, uint32_t(3)); }); }); ({ const Value t222067[] = {Value(function(w15478, "", 1, {}, 2))}; invoke(t222066, NM(55), SITE(139286), t222067, uint32_t(1)); }); }); set(t222061, NM(1145), t222060, SITE(139280)); } t222060; }); }))) {
{
Value o2_90887 = f15474(q2_90885, e_90869);
(void)({ const Value t222069 = gl_90866; ({ const Value t222070[] = {TX(2491), listed({element(o2_90887, 0.0), Value(({ Value t222071 = element(o2_90887, 1.0); (num(t222071) - (truthy(get(gl_90866, NM(345), SITE(139287))) ? 1.2 : 0.35)); })), element(o2_90887, 2.0)})}; invoke(t222069, NM(179), SITE(139288), t222070, uint32_t(2)); }); });
(void)({ const Value t222072 = gl_90866; ({ const Value t222073[] = {get(q2_90885, NM(412), SITE(139289))}; invoke(t222072, NM(307), SITE(139290), t222073, uint32_t(1)); }); });
}
}
}
(void)({ const Value t222074[] = {TX(13418)}; call(use_90871, undefined, t222074, uint32_t(1)); });
for (Walk t222075(near13_90872); t222075.next();) { Value q2_90888 = t222075.now();
{
bool on13_90889 = false;
for (Walk t222076(get(q2_90888, NM(440), SITE(139291))); t222076.next();) { Value i_90890 = t222076.now();
if (truthy(({ const Value t222080 = ({ Value t222078; t222078 = ({ const Value t222079 = i_90890; if (t222079.none()) goto L222077; get(t222079, NM(2554), SITE(139292)); }); L222077: t222078; }); !truthy(t222080) ? t222080 : get(i_90890, NM(122), SITE(139293)); }))) {
{
if (!on13_90889) {
{
(void)({ const Value t222081 = gl_90866; ({ const Value t222082[] = {TX(2491), f15474(q2_90888, e_90869)}; invoke(t222081, NM(179), SITE(139294), t222082, uint32_t(2)); }); });
(void)(on13_90889 = true);
}
}
(void)({ const Value t222083 = gl_90866; ({ const Value t222084[] = {get(i_90890, NM(122), SITE(139295))}; invoke(t222083, NM(919), SITE(139296), t222084, uint32_t(1)); }); });
(void)({ const Value t222085 = gl_90866; ({ const Value t222086[] = {get(i_90890, NM(2554), SITE(139297))}; invoke(t222085, NM(307), SITE(139298), t222086, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_90864)) {
{
for (Walk t222087(near13_90872); t222087.next();) { Value q2_90891 = t222087.now();
if (truthy(({ const Value t222090 = ({ const Value t222088 = get(q2_90891, NM(833), SITE(139299)); !truthy(t222088) ? t222088 : get(q2_90891, NM(3265), SITE(139300)); }); !truthy(t222090) ? t222090 : Value(({ Value t222089 = get(q2_90891, NM(77), SITE(139301)); less(t222089, add(s2_90860, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t222091 = gl_90866; ({ const Value t222092[] = {get(q2_90891, NM(3265), SITE(139302))}; invoke(t222091, NM(919), SITE(139303), t222092, uint32_t(1)); }); });
(void)({ const Value t222093 = gl_90866; ({ const Value t222094[] = {TX(2491), f15474(q2_90891, e_90869)}; invoke(t222093, NM(179), SITE(139304), t222094, uint32_t(2)); }); });
(void)({ const Value t222095 = gl_90866; ({ const Value t222096[] = {get(q2_90891, NM(833), SITE(139305))}; invoke(t222095, NM(307), SITE(139306), t222096, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222097[] = {TX(13419), made(SHAPE(1441), {thin2_90865})}; call(use_90871, undefined, t222097, uint32_t(2)); });
for (Walk t222098(near13_90872); t222098.next();) { Value q2_90892 = t222098.now();
{
(void)({ const Value t222099 = gl_90866; ({ const Value t222100[] = {TX(2491), f15474(q2_90892, e_90869)}; invoke(t222099, NM(179), SITE(139307), t222100, uint32_t(2)); }); });
if (truthy(get(q2_90892, NM(3171), SITE(139308)))) {
(void)({ const Value t222101 = gl_90866; ({ const Value t222102[] = {get(q2_90892, NM(3171), SITE(139309))}; invoke(t222101, NM(307), SITE(139310), t222102, uint32_t(1)); }); });
}
for (Walk t222103(get(q2_90892, NM(440), SITE(139311))); t222103.next();) { Value i_90893 = t222103.now();
if (truthy(({ Value t222105; t222105 = ({ const Value t222106 = i_90893; if (t222106.none()) goto L222104; get(t222106, NM(1035), SITE(139312)); }); L222104: t222105; }))) {
{
if (truthy(get(i_90893, NM(122), SITE(139313)))) {
(void)({ const Value t222107 = gl_90866; ({ const Value t222108[] = {get(i_90893, NM(122), SITE(139314))}; invoke(t222107, NM(919), SITE(139315), t222108, uint32_t(1)); }); });
}
(void)({ const Value t222109 = gl_90866; ({ const Value t222110[] = {get(i_90893, NM(1035), SITE(139316))}; invoke(t222109, NM(307), SITE(139317), t222110, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_90868, NM(2636), SITE(139318)))) {
{
(void)({ const Value t222111 = gl_90866; ({ const Value t222112[] = {({ const Value t222113 = get(sc_90868, NM(1321), SITE(139319)); ({ const Value t222114[] = {get(sc_90868, NM(2636), SITE(139320))}; invoke(t222113, NM(176), SITE(139321), t222114, uint32_t(1)); }); })}; invoke(t222111, NM(919), SITE(139322), t222112, uint32_t(1)); }); });
for (Walk t222115(({ const Value t222116 = get(sc_90868, NM(621), SITE(139323)); invoke(t222116, NM(1296), SITE(139324), nullptr, uint32_t(0)); })); t222115.next();) { Value q2_90894 = t222115.now();
if (truthy(({ const Value t222118 = ({ const Value t222117 = get(q2_90894, NM(3171), SITE(139325)); !truthy(t222117) ? t222117 : Value(less(add(get(q2_90894, NM(77), SITE(139326)), Value(200.0)), from3_90862, 1)); }); !truthy(t222118) ? t222118 : Value(less(get(q2_90894, NM(77), SITE(139327)), to_90863, 0)); }))) {
{
(void)({ const Value t222119 = gl_90866; ({ const Value t222120[] = {TX(2491), f15474(q2_90894, e_90869)}; invoke(t222119, NM(179), SITE(139328), t222120, uint32_t(2)); }); });
(void)({ const Value t222121 = gl_90866; ({ const Value t222122[] = {get(q2_90894, NM(3171), SITE(139329))}; invoke(t222121, NM(307), SITE(139330), t222122, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t222123 = get(A3_90859, NM(1446), SITE(139331)); ({ const Value t222124[] = {e_90869, Value((truthy(wide4_90864) ? 200.0 : 70.0))}; invoke(t222123, NM(3204), SITE(139332), t222124, uint32_t(2)); }); });
(void)({ const Value t222125 = get(A3_90859, NM(125), SITE(139333)); ({ const Value t222126[] = {e_90869}; invoke(t222125, NM(3204), SITE(139334), t222126, uint32_t(1)); }); });
Value o_90873 = get(A3_90859, NM(979), SITE(139335)); Value l_90874 = (truthy(get(o_90873, NM(846), SITE(139339))) ? ({ Arr* t222127 = array(2); spread(t222127, get(o_90873, NM(183), SITE(139336))); t222127->push(get(o_90873, NM(846), SITE(139337))); Value{t222127}; }) : get(o_90873, NM(183), SITE(139338)));
if (truthy(lengthOf(l_90874, SITE(139340)))) {
{
(void)({ const Value t222128[] = {TX(13420)}; call(use_90871, undefined, t222128, uint32_t(1)); });
for (Walk t222129(l_90874); t222129.next();) { Value q2_90895 = t222129.now();
{
if ((({ Value t222130 = get(q2_90895, NM(217), SITE(139341)); less(t222130, Value((num(from3_90862) - num(s2_90860))), 0); }) || ({ Value t222131 = get(q2_90895, NM(217), SITE(139342)); less(t222131, Value((num(to_90863) - num(s2_90860))), 1); }))) {
continue;
}
Value turn5_90896 = ({ const Value t222132[] = {get(q2_90895, NM(95), SITE(139343)), get(q2_90895, NM(169), SITE(139344)), get(q2_90895, NM(544), SITE(139345))}; call(G.turnOf2_3621, undefined, t222132, uint32_t(3)); });
if (truthy(get(A3_90859, NM(12), SITE(139346)))) {
{ double i_90897 = 0.0;
for (; (i_90897 < 3.0); (i_90897 = (i_90897 + 1.0))) {
(void)({ const Value t222134 = turn5_90896; const Value t222135 = Value(i_90897); const Value t222136 = element(t222134, t222135); const double t222137 = (num(t222136) * (-1.0)); put(t222134, t222135, Value(t222137)); t222137; });
} }
}
(void)({ const Value t222138 = gl_90866; ({ const Value t222139[] = {get(get(q2_90895, NM(221), SITE(139347)), NM(1321), SITE(139348))}; invoke(t222138, NM(919), SITE(139349), t222139, uint32_t(1)); }); });
(void)({ const Value t222140 = gl_90866; ({ const Value t222141[] = {TX(1857), turn5_90896}; invoke(t222140, NM(179), SITE(139350), t222141, uint32_t(2)); }); });
(void)({ const Value t222142 = gl_90866; ({ const Value t222143[] = {TX(13421), ({ const Value t222147 = ({ Value t222145; t222145 = ({ const Value t222146 = get(q2_90895, NM(3087), SITE(139351)); if (t222146.none()) goto L222144; get(t222146, NM(95), SITE(139352)); }); L222144: t222145; }); truthy(t222147) ? t222147 : G.NONE5_4053; })}; invoke(t222142, NM(179), SITE(139353), t222143, uint32_t(2)); }); });
(void)({ const Value t222148 = gl_90866; ({ const Value t222149[] = {TX(13422), ({ const Value t222153 = ({ Value t222151; t222151 = ({ const Value t222152 = get(q2_90895, NM(3087), SITE(139354)); if (t222152.none()) goto L222150; get(t222152, NM(96), SITE(139355)); }); L222150: t222151; }); truthy(t222153) ? t222153 : G.NONE5_4053; })}; invoke(t222148, NM(179), SITE(139356), t222149, uint32_t(2)); }); });
(void)({ const Value t222154 = gl_90866; ({ const Value t222155[] = {TX(2491), f15474(q2_90895, e_90869)}; invoke(t222154, NM(179), SITE(139357), t222155, uint32_t(2)); }); });
(void)({ const Value t222156 = gl_90866; ({ const Value t222157[] = {get(get(q2_90895, NM(221), SITE(139358)), NM(1732), SITE(139359))}; invoke(t222156, NM(307), SITE(139360), t222157, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// place 133206
Value w15489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90950 = c[0]; Value K_90951 = c[1]; Value s2_90952 = c[2]; Value own8_90953 = c[3]; 
Value w_90954 = get(A3_90950, NM(4), SITE(139568)); Value t_90955 = get(A3_90950, NM(1432), SITE(139569)); Value l_90956 = get(self, NM(183), SITE(139570));
(void)({ const double t222366 = 0.0; set(l_90956, NM(54), Value(t222366), SITE(139571)); t222366; });
Value land_90957 = get(get(w_90954, NM(78), SITE(139572)), NM(49), SITE(139573)); Value H6_90958 = Value(function(w15490, "H6", 1, {w_90954}, 2));
Value rolls_90959 = Value(function(w15491, "rolls", 1, {self}, 2));
for (Walk t222367(get(get(self, NM(830), SITE(139574)), NM(183), SITE(139575))); t222367.next();) { Value o_90965 = t222367.now();
{
double d_90966 = (num(get(o_90965, NM(77), SITE(139576))) - num(s2_90952));
if (((d_90966 < (-14.0)) || (d_90966 > 1500.0))) {
continue;
}
(void)({ const Value t222368[] = {o_90965}; call(rolls_90959, undefined, t222368, uint32_t(1)); });
const Value t222370 = listOf(({ const Value t222369[] = {o_90965, land_90957}; call(G.keyOf_4070, undefined, t222369, uint32_t(2)); })); Value key7_90967 = element(t222370, 0.0); Value spec_90968 = element(t222370, 1.0);
Value parts4_90969 = ({ const Value t222371 = get(A3_90950, NM(1667), SITE(139577)); ({ const Value t222372[] = {key7_90967, spec_90968}; invoke(t222371, NM(930), SITE(139578), t222372, uint32_t(2)); }); });
if (!truthy(parts4_90969)) {
continue;
}
Value aside6_90970 = ({ double t222379 = (-(num(({ const Value t222373 = w_90954; ({ const Value t222374[] = {get(o_90965, NM(77), SITE(139579)), get(o_90965, NM(53), SITE(139580)), get(o_90965, NM(114), SITE(139581))}; invoke(t222373, NM(108), SITE(139582), t222374, uint32_t(3)); }); })) - 30.0)); add(Value(t222379), ({ const Value t222378 = ({ Value t222376; t222376 = get(({ const Value t222377 = get(o_90965, NM(1439), SITE(139583)); if (t222377.none()) goto L222375; get(t222377, NM(221), SITE(139584)); }), NM(84), SITE(139585)); L222375: t222376; }); truthy(t222378) ? t222378 : Value(0.0); })); }); Value bad_90971 = ({ Value t222381; t222381 = ({ const Value t222382 = get(o_90965, NM(1439), SITE(139586)); if (t222382.none()) goto L222380; get(t222382, NM(221), SITE(139587)); }); L222380: t222381; }); Value own__90972 = ({ const Value t222384 = o_90965; Value t222383 = get(t222384, NM(3309), SITE(139588)); if (!truthy(t222383)) { t222383 = Value(object()); set(t222384, NM(3309), t222383, SITE(139589)); } t222383; }); Value st4_90973 = ({ const Value t222385[] = {o_90965, Value(function(w15492, "", 0, {o_90965, H6_90958}, 2))}; call(G.sure_4069, undefined, t222385, uint32_t(2)); });
if (!truthy(st4_90973)) {
continue;
}
if (({ Value t222386 = get(own__90972, NM(123), SITE(139590)); !equal(t222386, get(self, NM(123), SITE(139591))); })) {
{
(void)({ const Value t222387 = get(self, NM(123), SITE(139592)); set(own__90972, NM(123), t222387, SITE(139593)); t222387; });
(void)({ Value t222398 = get(o_90965, NM(77), SITE(139594)); Value t222399 = get(o_90965, NM(114), SITE(139595)); double t222400 = (0.28 * num(get(element(parts4_90969, 0.0), NM(58), SITE(139596)))); Value t222401 = get(self, NM(2414), SITE(139597)); double t222402 = ({ double t222392 = ({ double t222391 = Jpow(num(({ const Value t222388 = get(o_90965, NM(167), SITE(139598)); truthy(t222388) ? t222388 : Value(0.0); })), 2.0); (t222391 * num(get(({ const Value t222389 = t_90955; ({ const Value t222390[] = {get(o_90965, NM(77), SITE(139599)), Value(object())}; invoke(t222389, NM(53), SITE(139600), t222390, uint32_t(2)); }); }), NM(135), SITE(139601)))); }); (t222392 * num(get(o_90965, NM(114), SITE(139602)))); }); Value t222403 = ({ const Value t222393 = get(o_90965, NM(95), SITE(139603)); truthy(t222393) ? t222393 : Value(0.0); }); Value t222404 = (truthy(get(o_90965, NM(1393), SITE(139608))) ? ({ const Value t222394 = G.BIKES2_4065; ({ const Value t222395[] = {get(o_90965, NM(135), SITE(139604))}; invoke(t222394, NM(57), SITE(139605), t222395, uint32_t(1)); }); }) : ({ const Value t222396 = G.TWO2_4066; ({ const Value t222397[] = {get(o_90965, NM(135), SITE(139606))}; invoke(t222396, NM(57), SITE(139607), t222397, uint32_t(1)); }); })); f501(own__90972, t222398, aside6_90970, t222399, t222400, t222401, t222402, t222403, t222404, element(parts4_90969, 1.0)); });
if (truthy(get(o_90965, NM(2755), SITE(139609)))) {
{
(void)({ const Value t222405 = own__90972; const Value t222407 = get(t222405, NM(544), SITE(139610)); const Value t222408 = add(t222407, Value(({ double t222409 = (0.09 * num(get(o_90965, NM(2755), SITE(139611)))); (t222409 * num(get(o_90965, NM(114), SITE(139612)))); }))); set(t222405, NM(544), t222408, SITE(139613)); t222408; });
(void)({ const double t222410 = 0.0; set(o_90965, NM(2755), Value(t222410), SITE(139614)); t222410; });
}
}
Value g_90974 = get(o_90965, NM(608), SITE(139615));
if (truthy(({ const Value t222412 = g_90974; !truthy(t222412) ? t222412 : Value(({ Value t222411 = get(g_90974, NM(53), SITE(139616)); equal(t222411, get(get(self, NM(830), SITE(139617)), NM(123), SITE(139618))); })); }))) {
{
(void)({ const Value t222413 = get(g_90974, NM(602), SITE(139619)); set(own__90972, NM(602), t222413, SITE(139620)); t222413; });
(void)({ const Value t222414 = get(g_90974, NM(603), SITE(139621)); set(own__90972, NM(603), t222414, SITE(139622)); t222414; });
(void)({ const Value t222415 = get(g_90974, NM(534), SITE(139623)); set(own__90972, NM(534), t222415, SITE(139624)); t222415; });
}
}
}
}
(void)({ const Value t222416 = parts4_90969; ({ const Value t222417[] = {Value(function(w15493, "", 2, {st4_90973, o_90965, t_90955, aside6_90970, own__90972, l_90956, s2_90952, bad_90971}, 2))}; invoke(t222416, NM(21), SITE(139625), t222417, uint32_t(1)); }); });
}
}
Value G16_90960 = (truthy(({ const bool t222419 = ({ Value t222418 = get(get(self, NM(830), SITE(139628)), NM(183), SITE(139629)); equal(t222418, ({ 0.0; undefined; })); }); t222419 ? Value(t222419) : get(w_90954, NM(92), SITE(139630)); })) ? null : get(get(K_90951, NM(78), SITE(139626)), NM(1399), SITE(139627))); Value here3_90961 = ({ const Value t222424 = G16_90960; !truthy(t222424) ? t222424 : ({ const Value t222422 = ({ const Value t222420 = w_90954; ({ const Value t222421[] = {Value((num(s2_90952) - 260.0)), add(s2_90952, Value(900.0))}; invoke(t222420, NM(74), SITE(139631), t222421, uint32_t(2)); }); }); ({ const Value t222423[] = {Value(function(w15494, "", 1, {}, 2))}; invoke(t222422, NM(52), SITE(139632), t222423, uint32_t(1)); }); }); });
if (truthy(here3_90961)) {
for (Walk t222425(here3_90961); t222425.next();) { Value i_90983 = t222425.now();
for (Walk t222426(({ Arr* t222427 = array(2); spread(t222427, f3914(w_90954, i_90983)); spread(t222427, (equal(get(G16_90960, NM(110), SITE(139634)), i_90983) ? get(G16_90960, NM(183), SITE(139633)) : Value(array()))); Value{t222427}; })); t222426.next();) { Value o_90984 = t222426.now();
{
double d_90985 = (num(get(o_90984, NM(77), SITE(139635))) - num(s2_90952));
if (((d_90985 < (-14.0)) || (d_90985 > 900.0))) {
continue;
}
(void)({ const Value t222428[] = {o_90984}; call(rolls_90959, undefined, t222428, uint32_t(1)); });
const Value t222432 = listOf(({ const Value t222430 = o_90984; Value t222429 = get(t222430, NM(3304), SITE(139636)); if (!truthy(t222429)) { t222429 = ({ const Value t222431[] = {o_90984, land_90957}; call(G.specOf_3984, undefined, t222431, uint32_t(2)); }); set(t222430, NM(3304), t222429, SITE(139637)); } t222429; })); Value key7_90986 = element(t222432, 0.0); Value spec_90987 = element(t222432, 1.0); Value parts4_90988 = ({ const Value t222433 = get(A3_90950, NM(1667), SITE(139638)); ({ const Value t222434[] = {key7_90986, spec_90987}; invoke(t222433, NM(930), SITE(139639), t222434, uint32_t(2)); }); });
if (!truthy(parts4_90988)) {
continue;
}
bool still12_90989 = ((less(get(o_90984, NM(854), SITE(139640)), Value(20.0), 1) && equal(get(o_90984, NM(122), SITE(139641)), Value(99.0))) && !truthy(get(o_90984, NM(2823), SITE(139642)))); Value st4_90990 = ({ const Value t222435[] = {o_90984, Value(function(w15495, "", 0, {o_90984, H6_90958}, 2))}; call(G.sure_4069, undefined, t222435, uint32_t(2)); }); Value lie2_90991 = (still12_90989 ? Value(0.0) : ({ const Value t222436[] = {Value(({ Value t222437 = get(o_90984, NM(77), SITE(139643)); (num(t222437) - num(get(i_90983, NM(77), SITE(139644)))); })), get(o_90984, NM(854), SITE(139645))}; call(G.slope_1009, undefined, t222436, uint32_t(2)); }));
if (truthy(st4_90990)) {
(void)({ const Value t222438 = parts4_90988; ({ const Value t222439[] = {Value(function(w15496, "", 2, {st4_90990, Value(still12_90989), o_90984, t_90955, i_90983, l_90956, s2_90952, H6_90958, lie2_90991, w_90954}, 2))}; invoke(t222438, NM(21), SITE(139646), t222439, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_90954, NM(92), SITE(139647)))) {
(void)({ const Value t222440 = self; ({ const Value t222441[] = {A3_90950, K_90951, s2_90952, H6_90958}; invoke(t222440, NM(1362), SITE(139648), t222441, uint32_t(4)); }); });
}
(void)({ const Value t222442 = l_90956; ({ const Value t222443[] = {Value(function(w15497, "", 2, {}, 2))}; invoke(t222442, NM(67), SITE(139649), t222443, uint32_t(1)); }); });
if (truthy(own8_90953)) {
{
Value W8_91000 = get(own8_90953, NM(1439), SITE(139650)); Value b_91001 = ({ Value t222445; t222445 = ({ const Value t222446 = W8_91000; if (t222446.none()) goto L222444; get(t222446, NM(221), SITE(139651)); }); L222444: t222445; }); Value gone2_91002 = (truthy(({ const Value t222455 = ({ const Value t222454 = ({ const Value t222453 = W8_91000; !truthy(t222453) ? t222453 : ({ Value t222451; t222451 = ({ const Value t222452 = get(W8_91000, NM(509), SITE(139656)); if (t222452.none()) goto L222450; get(t222452, NM(1981), SITE(139657)); }); L222450: t222451; }); }); !truthy(t222454) ? t222454 : get(get(W8_91000, NM(509), SITE(139658)), NM(1658), SITE(139659)); }); !truthy(t222455) ? t222455 : Value(equal(get(get(W8_91000, NM(128), SITE(139660)), NM(56), SITE(139661)), TX(1226))); })) ? ({ const Value t222447 = get(A3_90950, NM(1667), SITE(139652)); ({ const Value t222448[] = {add(get(own8_90953, NM(193), SITE(139653)), TX(1395)), ({ Obj* t222449 = object(2); copyInto(t222449, get(own8_90953, NM(2210), SITE(139654))); t222449->put(NM(540), Value(true)); Value{t222449}; })}; invoke(t222447, NM(930), SITE(139655), t222448, uint32_t(2)); }); }) : null); Value left_91003 = (truthy(({ const Value t222462 = get(own8_90953, NM(1447), SITE(139666)); !truthy(t222462) ? t222462 : ({ const Value t222461 = get(({ Value t222459 = G.ART_1313; element(t222459, get(get(own8_90953, NM(2210), SITE(139667)), NM(1393), SITE(139668))); }), NM(371), SITE(139669)); truthy(t222461) ? t222461 : get(({ Value t222460 = G.ART_1313; element(t222460, get(get(own8_90953, NM(2210), SITE(139670)), NM(1393), SITE(139671))); }), NM(1092), SITE(139672)); }); })) ? ({ const Value t222456 = get(A3_90950, NM(1667), SITE(139662)); ({ const Value t222457[] = {add(get(own8_90953, NM(193), SITE(139663)), TX(1395)), ({ Obj* t222458 = object(2); copyInto(t222458, get(own8_90953, NM(2210), SITE(139664))); t222458->put(NM(540), Value(true)); Value{t222458}; })}; invoke(t222456, NM(930), SITE(139665), t222457, uint32_t(2)); }); }) : null); Value parts4_91004 = ({ const Value t222466 = ({ const Value t222463 = gone2_91002; truthy(t222463) ? t222463 : left_91003; }); truthy(t222466) ? t222466 : ({ const Value t222464 = get(A3_90950, NM(1667), SITE(139673)); ({ const Value t222465[] = {get(own8_90953, NM(193), SITE(139674)), get(own8_90953, NM(2210), SITE(139675))}; invoke(t222464, NM(930), SITE(139676), t222465, uint32_t(2)); }); }); });
if (truthy(({ const Value t222468 = ({ const Value t222467 = W8_91000; !truthy(t222467) ? t222467 : Value(equal(get(get(W8_91000, NM(128), SITE(139677)), NM(56), SITE(139678)), TX(1226))); }); !truthy(t222468) ? t222468 : get(own8_90953, NM(2605), SITE(139679)); }))) {
(void)({ const Value t222469 = get(A3_90950, NM(1667), SITE(139680)); ({ const Value t222470[] = {add(get(own8_90953, NM(193), SITE(139681)), TX(1395)), ({ Obj* t222471 = object(2); copyInto(t222471, get(own8_90953, NM(2210), SITE(139682))); t222471->put(NM(540), Value(true)); Value{t222471}; })}; invoke(t222469, NM(930), SITE(139683), t222470, uint32_t(2)); }); });
}
Value at14_91005 = ({ const Value t222472 = t_90955; ({ const Value t222473[] = {s2_90952, Value(object())}; invoke(t222472, NM(53), SITE(139684), t222473, uint32_t(2)); }); }); double g_91006 = std::atan((({ Value t222474 = f15490(add(s2_90952, Value(1.5)), w_90954); (num(t222474) - num(f15490(Value((num(s2_90952) - 1.5)), w_90954))); }) / 3.0));
(void)({ const Value t222527 = ({ const Value t222526 = parts4_91004; !truthy(t222526) ? t222526 : made(SHAPE(2150), {null, element(parts4_91004, 0.0), Value(0.0), ({ Value t222476; t222476 = ({ const Value t222477 = W8_91000; if (t222477.none()) goto L222475; ({ const Value t222478[] = {element(parts4_91004, 0.0)}; invoke(t222477, NM(3310), SITE(139685), t222478, uint32_t(1)); }); }); L222475: t222476; }), ({ Value t222485 = get(at14_91005, NM(7), SITE(139686)); add(t222485, Value(({ double t222484 = std::cos(num(get(at14_91005, NM(95), SITE(139687)))); (t222484 * num(({ Value t222483 = get(self, NM(84), SITE(139688)); add(t222483, ({ const Value t222482 = ({ Value t222480; t222480 = ({ const Value t222481 = b_91001; if (t222481.none()) goto L222479; get(t222481, NM(84), SITE(139689)); }); L222479: t222480; }); truthy(t222482) ? t222482 : Value(0.0); })); }))); }))); }), ({ Value t222493 = ({ Value t222492 = ({ Value t222487 = get(at14_91005, NM(8), SITE(139690)); add(t222487, ({ const Value t222486 = get(own8_90953, NM(635), SITE(139691)); truthy(t222486) ? t222486 : Value(0.0); })); }); add(t222492, ({ const Value t222491 = ({ Value t222489; t222489 = ({ const Value t222490 = b_91001; if (t222490.none()) goto L222488; get(t222490, NM(635), SITE(139692)); }); L222488: t222489; }); truthy(t222491) ? t222491 : Value(0.0); })); }); add(t222493, get(self, NM(3306), SITE(139693))); }), ({ Value t222500 = get(at14_91005, NM(108), SITE(139694)); add(t222500, Value(({ double t222499 = std::sin(num(get(at14_91005, NM(95), SITE(139695)))); (t222499 * num(({ Value t222498 = get(self, NM(84), SITE(139696)); add(t222498, ({ const Value t222497 = ({ Value t222495; t222495 = ({ const Value t222496 = b_91001; if (t222496.none()) goto L222494; get(t222496, NM(84), SITE(139697)); }); L222494: t222495; }); truthy(t222497) ? t222497 : Value(0.0); })); }))); }))); }), ({ Value t222508 = ({ Value t222503 = ({ Value t222501 = get(at14_91005, NM(95), SITE(139698)); add(t222501, get(self, NM(363), SITE(139699))); }); add(t222503, ({ const Value t222502 = get(own8_90953, NM(1993), SITE(139700)); truthy(t222502) ? t222502 : Value(0.0); })); }); add(t222508, ({ const Value t222507 = ({ Value t222505; t222505 = ({ const Value t222506 = b_91001; if (t222506.none()) goto L222504; get(t222506, NM(602), SITE(139701)); }); L222504: t222505; }); truthy(t222507) ? t222507 : Value(0.0); })); }), ({ Value t222515 = ({ Value t222510 = add(Value(g_91006), get(self, NM(604), SITE(139702))); add(t222510, ({ const Value t222509 = get(own8_90953, NM(169), SITE(139703)); truthy(t222509) ? t222509 : Value(0.0); })); }); add(t222515, ({ const Value t222514 = ({ Value t222512; t222512 = ({ const Value t222513 = b_91001; if (t222513.none()) goto L222511; get(t222513, NM(169), SITE(139704)); }); L222511: t222512; }); truthy(t222514) ? t222514 : Value(0.0); })); }), ({ Value t222523 = ({ Value t222518 = ({ Value t222516 = get(self, NM(544), SITE(139705)); add(t222516, get(self, NM(3305), SITE(139706))); }); add(t222518, ({ const Value t222517 = get(own8_90953, NM(544), SITE(139707)); truthy(t222517) ? t222517 : Value(0.0); })); }); add(t222523, ({ const Value t222522 = ({ Value t222520; t222520 = ({ const Value t222521 = b_91001; if (t222521.none()) goto L222519; get(t222521, NM(544), SITE(139708)); }); L222519: t222520; }); truthy(t222522) ? t222522 : Value(0.0); })); }), ({ const Value t222524 = get(own8_90953, NM(535), SITE(139709)); truthy(t222524) ? t222524 : Value(0.0); }), Value(!!truthy(get(own8_90953, NM(533), SITE(139710)))), ({ const Value t222525 = get(own8_90953, NM(204), SITE(139711)); truthy(t222525) ? t222525 : Value(0.0); })}); }); set(self, NM(846), t222527, SITE(139712)); t222527; });
}
} else {
(void)({ const Value t222528 = null; set(self, NM(846), t222528, SITE(139713)); t222528; });
}
(void)({ const Value t222529 = get(A3_90950, NM(1667), SITE(139714)); invoke(t222529, NM(2221), SITE(139715), nullptr, uint32_t(0)); });
return undefined;
}
// draw 133509
Value w15525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91211 = c[0]; 
Value g_91212 = get(gl_91211, NM(236), SITE(140119));
if (!truthy(get(self, NM(115), SITE(140120)))) {
return undefined;
}
(void)({ const Value t222969 = g_91212; ({ const Value t222970[] = {Value(false)}; invoke(t222969, NM(1674), SITE(140121), t222970, uint32_t(1)); }); });
(void)({ const Value t222971 = gl_91211; ({ const Value t222972[] = {TX(2379)}; invoke(t222971, NM(599), SITE(140122), t222972, uint32_t(1)); }); });
(void)({ const Value t222973 = g_91212; ({ const Value t222974[] = {element(get(get(get(get(gl_91211, NM(221), SITE(140123)), NM(857), SITE(140124)), NM(853), SITE(140125)), NM(53), SITE(140126)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t222973, NM(1675), SITE(140127), t222974, uint32_t(4)); }); });
(void)({ const Value t222975 = gl_91211; ({ const Value t222976[] = {TX(2379), get(self, NM(95), SITE(140128)), get(self, NM(115), SITE(140129))}; invoke(t222975, NM(790), SITE(140130), t222976, uint32_t(3)); }); });
(void)({ const Value t222977 = g_91212; ({ const Value t222978[] = {Value(true)}; invoke(t222977, NM(1674), SITE(140131), t222978, uint32_t(1)); }); });
return undefined;
}
// function 134264
Value w15586(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value s2_91459 = c.fn->held_()[1]; const Value time_91464 = c.fn->held_()[2];   
return ({ const Value t224208 = get(self, NM(3303), SITE(141198)); ({ const Value t224209[] = {self, K_91490, s2_91459, time_91464}; invoke(t224208, NM(307), SITE(141199), t224209, uint32_t(4)); }); });
}
// run 134508
Value w15618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91633 = c[0]; Value g_91634 = c[1]; const Value t224367 = c[2]; needObject(t224367); Value v_91635 = get(t224367, NM(167), SITE(141322)); Value f3_91636 = get(t224367, NM(181), SITE(141323)); Value w_91637 = get(t224367, NM(4), SITE(141324)); Value h4_91638 = get(t224367, NM(182), SITE(141325)); Value yh_91639 = get(t224367, NM(612), SITE(141326)); Value gr_91640 = get(t224367, NM(3328), SITE(141327)); Value up6_91641 = get(t224367, NM(635), SITE(141328)); Value dir_91642 = get(t224367, NM(114), SITE(141329)); Value chase_91643 = get(t224367, NM(2714), SITE(141330)); Value hood_91644 = get(t224367, NM(1279), SITE(141331)); Value K_91645 = get(t224367, NM(988), SITE(141332)); Value L3_91646 = get(t224367, NM(171), SITE(141333)); 
double far7_91647 = ((std::fabs(num(v_91635)) * 0.024) * num(({ const Value t224368[] = {Value(std::fabs(num(v_91635))), Value(22.0), Value(72.0)}; call(G.ease_223, undefined, t224368, uint32_t(3)); })));
(void)({ const Value t224369 = g_91634; ({ const Value t224370[] = {get(g_91634, NM(3223), SITE(141334))}; invoke(t224369, NM(3222), SITE(141335), t224370, uint32_t(1)); }); });
if ((far7_91647 > 0.06)) {
{
{
(void)({ const Value t224371 = g_91634; ({ const Value t224372[] = {get(g_91634, NM(3223), SITE(141336))}; invoke(t224371, NM(1673), SITE(141337), t224372, uint32_t(1)); }); });
(void)({ const Value t224373 = g_91634; ({ const Value t224374[] = {get(g_91634, NM(3293), SITE(141338))}; invoke(t224373, NM(3294), SITE(141339), t224374, uint32_t(1)); }); });
(void)({ const Value t224375 = g_91634; ({ const Value t224376[] = {Value(false)}; invoke(t224375, NM(1674), SITE(141340), t224376, uint32_t(1)); }); });
(void)({ const Value t224377 = g_91634; ({ const Value t224378[] = {get(g_91634, NM(1672), SITE(141341))}; invoke(t224377, NM(3222), SITE(141342), t224378, uint32_t(1)); }); });
(void)({ const Value t224379 = g_91634; ({ const Value t224380[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224379, NM(3345), SITE(141343), t224380, uint32_t(4)); }); });
(void)({ const Value t224381 = g_91634; ({ const Value t224382[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224381, NM(3296), SITE(141344), t224382, uint32_t(4)); }); });
(void)({ const Value t224383 = g_91634; ({ const Value t224384[] = {get(g_91634, NM(3302), SITE(141345))}; invoke(t224383, NM(178), SITE(141346), t224384, uint32_t(1)); }); });
{ double n3_91650 = 1.0;
for (; (n3_91650 < 9.0); (n3_91650 = (n3_91650 + 1.0))) {
{
(void)({ const Value t224386 = gl_91633; ({ const Value t224387[] = {TX(13450), made(SHAPE(2169), {({ const Value t224388 = gl_91633; ({ const Value t224389[] = {Value((4.0 * Jpow(1.7, (n3_91650 - 1.0))))}; invoke(t224388, NM(127), SITE(141347), t224389, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_91650)))})}; invoke(t224386, NM(599), SITE(141348), t224387, uint32_t(2)); }); });
(void)({ const Value t224390 = g_91634; ({ const Value t224391[] = {get(get(gl_91633, NM(1625), SITE(141349)), NM(167), SITE(141350))}; invoke(t224390, NM(3224), SITE(141351), t224391, uint32_t(1)); }); });
(void)({ const Value t224392 = g_91634; ({ const Value t224393[] = {get(g_91634, NM(3225), SITE(141352)), Value(0.0), Value(4.0)}; invoke(t224392, NM(3226), SITE(141353), t224393, uint32_t(3)); }); });
}
} }
(void)({ const Value t224394 = g_91634; ({ const Value t224395[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224394, NM(3345), SITE(141354), t224395, uint32_t(4)); }); });
(void)({ const Value t224396 = g_91634; ({ const Value t224397[] = {Value(true)}; invoke(t224396, NM(1674), SITE(141355), t224397, uint32_t(1)); }); });
(void)({ const Value t224398 = g_91634; ({ const Value t224399[] = {get(g_91634, NM(3223), SITE(141356))}; invoke(t224398, NM(3222), SITE(141357), t224399, uint32_t(1)); }); });
}
Value pace5_91648 = ({ const Value t224400 = get(get(self, NM(979), SITE(141358)), NM(183), SITE(141359)); ({ const Value t224401[] = {Value(function(w15619, "", 1, {v_91635}, 2))}; invoke(t224400, NM(52), SITE(141360), t224401, uint32_t(1)); }); });
if (truthy(chase_91643)) {
(void)({ const Value t224402 = pace5_91648; ({ const Value t224403[] = {chase_91643}; invoke(t224402, NM(2), SITE(141361), t224403, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_91648, SITE(141362)))) {
{
(void)({ const Value t224404 = g_91634; ({ const Value t224405[] = {get(g_91634, NM(3223), SITE(141363))}; invoke(t224404, NM(1673), SITE(141364), t224405, uint32_t(1)); }); });
(void)({ const Value t224406 = g_91634; ({ const Value t224407[] = {Value(false)}; invoke(t224406, NM(1674), SITE(141365), t224407, uint32_t(1)); }); });
(void)({ const Value t224408 = g_91634; ({ const Value t224409[] = {get(g_91634, NM(1672), SITE(141366))}; invoke(t224408, NM(3222), SITE(141367), t224409, uint32_t(1)); }); });
(void)({ const Value t224410 = g_91634; ({ const Value t224411[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224410, NM(3345), SITE(141368), t224411, uint32_t(4)); }); });
for (Walk t224412(pace5_91648); t224412.next();) { Value q2_91652 = t224412.now();
(void)({ const Value t224413 = self; ({ const Value t224414[] = {get(q2_91652, NM(221), SITE(141369)), listed({get(q2_91652, NM(7), SITE(141370)), get(q2_91652, NM(8), SITE(141371)), get(q2_91652, NM(108), SITE(141372))}), get(q2_91652, NM(95), SITE(141373)), get(q2_91652, NM(169), SITE(141374)), get(q2_91652, NM(544), SITE(141375)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91645, L3_91646, Value(2.0), get(q2_91652, NM(3087), SITE(141376))}; invoke(t224413, NM(6), SITE(141377), t224414, uint32_t(10)); }); });
}
(void)({ const Value t224415 = g_91634; ({ const Value t224416[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224415, NM(3345), SITE(141378), t224416, uint32_t(4)); }); });
(void)({ const Value t224417 = g_91634; ({ const Value t224418[] = {Value(true)}; invoke(t224417, NM(1674), SITE(141379), t224418, uint32_t(1)); }); });
(void)({ const Value t224419 = g_91634; ({ const Value t224420[] = {get(g_91634, NM(3223), SITE(141380))}; invoke(t224419, NM(3222), SITE(141381), t224420, uint32_t(1)); }); });
}
}
Value t_91649 = ({ const Value t224421 = gl_91633; invoke(t224421, NM(3356), SITE(141382), nullptr, uint32_t(0)); });
(void)({ const Value t224422 = g_91634; ({ const Value t224423[] = {get(g_91634, NM(1672), SITE(141383))}; invoke(t224422, NM(3222), SITE(141384), t224423, uint32_t(1)); }); });
(void)({ const Value t224424 = gl_91633; ({ const Value t224425[] = {TX(6456), made(SHAPE(2170), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t224426[] = {dir_91642, Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t224426, uint32_t(3)); }))) * num(f3_91636)) / num(w_91637)))), Value((1.0 - ((num(yh_91639) - (num(gr_91640) * num(f3_91636))) / num(h4_91638))))}), listed({Value(({ double t224427 = (far7_91647 * num(h4_91638)); (t224427 / (num(up6_91641) * num(f3_91636))); })), Value(({ double t224428 = (far7_91647 * num(w_91637)); (t224428 / (8.5 * num(f3_91636))); })), Value(0.3), Value(far7_91647)})})}; invoke(t224424, NM(599), SITE(141385), t224425, uint32_t(2)); }); });
(void)({ const Value t224429 = gl_91633; ({ const Value t224430[] = {t_91649}; invoke(t224429, NM(919), SITE(141386), t224430, uint32_t(1)); }); });
(void)({ const Value t224431 = gl_91633; ({ const Value t224432[] = {({ Obj* t224433 = object(2); copyInto(t224433, get(gl_91633, NM(1625), SITE(141387))); t224433->put(NM(115), Value(0.0)); Value{t224433}; }), Value(0.0), Value(0.0)}; invoke(t224431, NM(307), SITE(141388), t224432, uint32_t(3)); }); });
(void)({ const Value t224434 = g_91634; ({ const Value t224435[] = {get(get(gl_91633, NM(1625), SITE(141389)), NM(167), SITE(141390))}; invoke(t224434, NM(3224), SITE(141391), t224435, uint32_t(1)); }); });
(void)({ const Value t224436 = g_91634; ({ const Value t224437[] = {get(g_91634, NM(3225), SITE(141392)), Value(0.0), Value(4.0)}; invoke(t224436, NM(3226), SITE(141393), t224437, uint32_t(3)); }); });
(void)({ const Value t224438 = g_91634; ({ const Value t224439[] = {get(g_91634, NM(1672), SITE(141394))}; invoke(t224438, NM(1673), SITE(141395), t224439, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t224440 = g_91634; ({ const Value t224441[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t224440, NM(3345), SITE(141396), t224441, uint32_t(4)); }); });
(void)({ const Value t224442 = g_91634; ({ const Value t224443[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t224442, NM(3296), SITE(141397), t224443, uint32_t(4)); }); });
(void)({ const Value t224444 = g_91634; ({ const Value t224445[] = {get(g_91634, NM(3302), SITE(141398))}; invoke(t224444, NM(178), SITE(141399), t224445, uint32_t(1)); }); });
(void)({ const Value t224446 = g_91634; ({ const Value t224447[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224446, NM(3345), SITE(141400), t224447, uint32_t(4)); }); });
if (truthy(({ const Value t224448 = hood_91644; !truthy(t224448) ? t224448 : Value(double(i32(num(get(self, NM(115), SITE(141401)))) & i32(1.0))); }))) {
(void)({ const Value t224449 = gl_91633; invoke(t224449, NM(3356), SITE(141402), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t224450 = g_91634; ({ const Value t224451[] = {get(g_91634, NM(3223), SITE(141403))}; invoke(t224450, NM(1673), SITE(141404), t224451, uint32_t(1)); }); });
return undefined;
}
// function 136598
Value w15791(const Call& c) { (void)c;     Value q2_92471 = c[0]; 
return Value((({ Value t227329 = element(q2_92471, 1.0); (num(t227329) - num(element(q2_92471, 0.0))); }) < 16.0));
}
// css 136662
Value w15806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92496 = c[0]; Value t227357 = c[1]; if (t227357.undef()) t227357 = Value(1.0); Value a2_92497 = t227357; 
Value v_92498 = (equal(Value(kindOf(q2_92496)), TX(100)) ? element(get(self, NM(135), SITE(143078)), q2_92496) : q2_92496);
if (!truthy(v_92498)) {
throw Thrown{({ const Value t227358[] = {add(TX(8812), q2_92496)}; call(global(NM(1490), SITE(143079)), undefined, t227358, uint32_t(1)); })};
}
return glue({TX(85), ({ const Value t227361 = ({ const Value t227359 = self; ({ const Value t227360[] = {v_92498}; invoke(t227359, NM(284), SITE(143080), t227360, uint32_t(1)); }); }); ({ const Value t227362[] = {Value(function(w15807, "", 1, {}, 2))}; invoke(t227361, NM(16), SITE(143081), t227362, uint32_t(1)); }); }), TX(1), a2_92497, TX(21)});
}
// ease7 136975
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value x_92668 = c[0]; Value a2_92669 = c[1]; Value b_92670 = c[2]; 
(void)(x_92668 = ({ const Value t227911[] = {Value(({ double t227912 = (num(x_92668) - num(a2_92669)); (t227912 / (num(b_92670) - num(a2_92669))); }))}; call(G.clamp15_4170, undefined, t227911, uint32_t(1)); }));
return Value(({ double t227914 = ({ Value t227913 = x_92668; (num(t227913) * num(x_92668)); }); (t227914 * (3.0 - (2.0 * num(x_92668)))); }));
}
// lensOf 137134
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value i_92757 = c[0]; 
return ({ Value t228106; t228106 = ({ const Value t228107 = element(G.BIKES3_4184, i_92757); if (t228107.none()) goto L228105; get(t228107, NM(635), SITE(143802)); }); L228105: t228106; });
}
// clap 137766
Value w15912(const Call& c) { Globals& G = *now_; (void)c;     Value o_92981 = c[0]; Value u_92982 = c[1]; 
(void)({ const Value t228499[] = {o_92981, Value(G.STAND2_4225), Value((-2.0)), Value((-6.0)), TX(13719), TX(13719)}; call(G.pose2_4241, undefined, t228499, uint32_t(6)); });
double s2_92983 = (std::fabs(std::sin(((num(u_92982) * G.TAU62_4198) * 1.9))) * 0.1);
(void)({ const Value t228500 = o_92981; const Value t228501 = Value(10.0); const Value t228502 = element(t228500, t228501); const Value t228503 = add(t228502, Value(s2_92983)); put(t228500, t228501, t228503); t228503; });
(void)({ const Value t228504 = o_92981; const Value t228505 = Value(12.0); const Value t228506 = element(t228504, t228505); const double t228507 = (num(t228506) - s2_92983); put(t228504, t228505, Value(t228507)); t228507; });
return undefined;
}
// front 140048
Value w16053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93910 = c[0]; Value v_93911 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(146628))) || !truthy(get(self, NM(3158), SITE(146629))))) {
return undefined;
}
Value k_93912 = get(v_93911, NM(135), SITE(146630)); Value y_93913 = get(v_93911, NM(8), SITE(146631)); Value K_93914 = get(self, NM(988), SITE(146632));
(void)({ const Value t231616 = x_93910; invoke(t231616, NM(31), SITE(146633), nullptr, uint32_t(0)); });
(void)({ const Value t231617 = TX(82); set(x_93910, NM(156), t231617, SITE(146634)); t231617; });
if (less(get(self, NM(1206), SITE(146635)), Value(0.02), 1)) {
(void)({ const Value t231618 = self; ({ const Value t231619[] = {x_93910, v_93911}; invoke(t231618, NM(3484), SITE(146636), t231619, uint32_t(2)); }); });
}
(void)({ const Value t231620 = self; ({ const Value t231621[] = {x_93910, v_93911, Value(1.0)}; invoke(t231620, NM(2951), SITE(146637), t231621, uint32_t(3)); }); });
{ double i_93915 = 0.0;
for (; ({ double t231623 = i_93915; less(Value(t231623), lengthOf(get(self, NM(129), SITE(146638)), SITE(146639)), 0); }); (i_93915 = (i_93915 + 1.0))) {
if (truthy(({ const Value t231628 = get(({ Value t231624 = get(self, NM(129), SITE(146640)); element(t231624, i_93915); }), NM(2470), SITE(146641)); !truthy(t231628) ? t231628 : ({ const Value t231625 = self; ({ const Value t231626[] = {({ Value t231627 = get(self, NM(129), SITE(146642)); element(t231627, i_93915); })}; invoke(t231625, NM(3485), SITE(146643), t231626, uint32_t(1)); }); }); }))) {
(void)({ const Value t231629 = self; ({ const Value t231630[] = {x_93910, v_93911, ({ Value t231631 = get(self, NM(129), SITE(146644)); element(t231631, i_93915); })}; invoke(t231629, NM(852), SITE(146645), t231630, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t231632 = less(get(self, NM(3426), SITE(146646)), Value(0.02), 1); !t231632 ? Value(t231632) : get(self, NM(851), SITE(146647)); }))) {
(void)({ const Value t231633 = self; ({ const Value t231634[] = {x_93910, ({ const Value t231635 = v_93911; ({ const Value t231636[] = {get(self, NM(222), SITE(146648))}; invoke(t231635, NM(83), SITE(146649), t231636, uint32_t(1)); }); }), y_93913, k_93912}; invoke(t231633, NM(3486), SITE(146650), t231634, uint32_t(4)); }); });
}
{ double i_93916 = 0.0;
for (; ({ double t231638 = i_93916; less(Value(t231638), lengthOf(get(self, NM(129), SITE(146651)), SITE(146652)), 0); }); (i_93916 = (i_93916 + 1.0))) {
if (truthy(({ const Value t231643 = get(({ Value t231639 = get(self, NM(129), SITE(146653)); element(t231639, i_93916); }), NM(2470), SITE(146654)); !truthy(t231643) ? t231643 : Value(!truthy(({ const Value t231640 = self; ({ const Value t231641[] = {({ Value t231642 = get(self, NM(129), SITE(146655)); element(t231642, i_93916); })}; invoke(t231640, NM(3485), SITE(146656), t231641, uint32_t(1)); }); }))); }))) {
(void)({ const Value t231644 = self; ({ const Value t231645[] = {x_93910, v_93911, ({ Value t231646 = get(self, NM(129), SITE(146657)); element(t231646, i_93916); })}; invoke(t231644, NM(852), SITE(146658), t231645, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t231647 = get(self, NM(2240), SITE(146659)); !truthy(t231647) ? t231647 : get(self, NM(1405), SITE(146660)); }))) {
{
const Value t231648 = listOf(get(self, NM(1405), SITE(146661))); Value a2_93917 = element(t231648, 0.0); Value b_93918 = element(t231648, 1.0); Value c2_93919 = element(t231648, 2.0); Value d_93920 = element(t231648, 3.0); Value X_93921 = ({ const Value t231649 = v_93911; ({ const Value t231650[] = {a2_93917}; invoke(t231649, NM(83), SITE(146662), t231650, uint32_t(1)); }); }); double Y_93922 = (num(y_93913) - (num(b_93918) * num(k_93912))); Value U2_93923 = ({ const Value t231651 = v_93911; ({ const Value t231652[] = {c2_93919}; invoke(t231651, NM(83), SITE(146663), t231652, uint32_t(1)); }); }); double W8_93924 = (num(y_93913) - (num(d_93920) * num(k_93912))); double w_93925 = (0.2 * num(k_93912)); Value G16_93926 = ({ const Value t231653 = x_93910; ({ const Value t231654[] = {X_93921, Value(Y_93922), U2_93923, Value(W8_93924)}; invoke(t231653, NM(265), SITE(146664), t231654, uint32_t(4)); }); });
(void)({ const Value t231655 = G16_93926; ({ const Value t231656[] = {Value(0.0), TX(13762)}; invoke(t231655, NM(43), SITE(146665), t231656, uint32_t(2)); }); });
(void)({ const Value t231657 = G16_93926; ({ const Value t231658[] = {Value(1.0), TX(13763)}; invoke(t231657, NM(43), SITE(146666), t231658, uint32_t(2)); }); });
(void)({ const Value t231659 = G16_93926; set(x_93910, NM(25), t231659, SITE(146667)); t231659; });
(void)({ const Value t231660 = x_93910; invoke(t231660, NM(159), SITE(146668), nullptr, uint32_t(0)); });
(void)({ const Value t231661 = x_93910; ({ const Value t231662[] = {X_93921, Value((Y_93922 - (0.02 * num(k_93912))))}; invoke(t231661, NM(166), SITE(146669), t231662, uint32_t(2)); }); });
(void)({ const Value t231663 = x_93910; ({ const Value t231664[] = {U2_93923, Value((W8_93924 - w_93925))}; invoke(t231663, NM(165), SITE(146670), t231664, uint32_t(2)); }); });
(void)({ const Value t231665 = x_93910; ({ const Value t231666[] = {U2_93923, Value((W8_93924 + w_93925))}; invoke(t231665, NM(165), SITE(146671), t231666, uint32_t(2)); }); });
(void)({ const Value t231667 = x_93910; ({ const Value t231668[] = {X_93921, Value((Y_93922 + (0.02 * num(k_93912))))}; invoke(t231667, NM(165), SITE(146672), t231668, uint32_t(2)); }); });
(void)({ const Value t231669 = x_93910; invoke(t231669, NM(164), SITE(146673), nullptr, uint32_t(0)); });
(void)({ const Value t231670 = x_93910; invoke(t231670, NM(161), SITE(146674), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231671 = self; ({ const Value t231672[] = {x_93910, v_93911}; invoke(t231671, NM(199), SITE(146675), t231672, uint32_t(2)); }); });
(void)({ const Value t231673 = self; ({ const Value t231674[] = {x_93910, v_93911}; invoke(t231673, NM(3348), SITE(146676), t231674, uint32_t(2)); }); });
(void)({ const Value t231675 = x_93910; invoke(t231675, NM(38), SITE(146677), nullptr, uint32_t(0)); });
return undefined;
}
// crush 140524
Value w16085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_94196 = c[0]; 
Value f3_94197 = get(get(self, NM(221), SITE(147323)), NM(1828), SITE(147324));
if (truthy(({ const bool t232377 = less(f3_94197, Value(0.01), 0); t232377 ? Value(t232377) : get(sh3_94196, NM(637), SITE(147325)); }))) {
return null;
}
double nose_94198 = ((-num(get(sh3_94196, NM(58), SITE(147326)))) / 2.0); double l_94199 = ({ double t232378 = (num(get(sh3_94196, NM(58), SITE(147327))) * 0.27); Jmax(t232378, (num(f3_94197) * 1.6)); }); Value o_94200 = ({ const Value t232380 = self; Value t232379 = get(t232380, NM(1641), SITE(147328)); if (!truthy(t232379)) { t232379 = made(SHAPE(1343), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t232380, NM(1641), t232379, SITE(147329)); } t232379; });
(void)({ const double t232381 = (nose_94198 + l_94199); put(get(o_94200, NM(95), SITE(147330)), Value(0.0), Value(t232381)); t232381; });
(void)({ const Value t232382 = f3_94197; put(get(o_94200, NM(95), SITE(147331)), Value(1.0), t232382); t232382; });
(void)({ Value t232384 = get(o_94200, NM(95), SITE(147333)); ({ const double t232383 = (num(element(get(self, NM(106), SITE(147332)), 5.0)) * 9.0); put(t232384, Value(2.0), Value(t232383)); t232383; }); });
(void)({ Value t232386 = get(o_94200, NM(95), SITE(147335)); ({ const Value t232385 = get(self, NM(1122), SITE(147334)); put(t232386, Value(3.0), t232385); t232385; }); });
(void)({ Value t232393 = get(o_94200, NM(96), SITE(147341)); ({ const Value t232392 = (truthy(({ Value t232390; t232390 = ({ const Value t232391 = get(sh3_94196, NM(583), SITE(147339)); if (t232391.none()) goto L232389; lengthOf(t232391, SITE(147340)); }); L232389: t232390; })) ? ({ const Value t232387 = global(NM(14), SITE(147336)); ({ Arr* t232388 = array(1); spread(t232388, get(sh3_94196, NM(583), SITE(147337))); const Value t232388r = invoke(t232387, NM(287), SITE(147338), t232388->a, uint32_t(t232388->n)); keep(t232388); t232388r; }); }) : Value((nose_94198 + 0.8))); put(t232393, Value(0.0), t232392); t232392; }); });
(void)({ Value t232395 = get(o_94200, NM(96), SITE(147344)); ({ const Value t232394 = get(get(self, NM(128), SITE(147342)), NM(126), SITE(147343)); put(t232395, Value(1.0), t232394); t232394; }); });
(void)({ const double t232396 = nose_94198; put(get(o_94200, NM(96), SITE(147345)), Value(2.0), Value(t232396)); t232396; });
(void)({ Value t232398 = get(o_94200, NM(96), SITE(147347)); ({ const Value t232397 = get(sh3_94196, NM(182), SITE(147346)); put(t232398, Value(3.0), t232397); t232397; }); });
return o_94200;
}
// full 140935
Value w16117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t232858 = ({ const Value t232856 = ({ const Value t232855 = ({ const Value t232854 = get(G.CHIP_43, NM(101), SITE(147722)); !truthy(t232854) ? t232854 : Value(less(get(self, NM(135), SITE(147723)), Value(1.0), 3)); }); !truthy(t232855) ? t232855 : Value(!!truthy(get(self, NM(1385), SITE(147724)))); }); !truthy(t232856) ? t232856 : Value(!truthy(get(self, NM(2131), SITE(147725)))); }); !truthy(t232858) ? t232858 : ({ const Value t232857 = self; invoke(t232857, NM(1404), SITE(147726), nullptr, uint32_t(0)); }); });
}
// function 141852
Value w16203(const Call& c) { (void)c;     Value h4_94867 = c[0]; 
return element(h4_94867, 0.0);
}
// remove 141930
Value w16228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94901 = c[0]; 
if (less(lengthOf(get(G.D7_4335, NM(74), SITE(149281)), SITE(149282)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t234385(({ const Value t234386[] = {id_94901}; call(G.keys3_4333, undefined, t234386, uint32_t(1)); })); t234385.next();) { Value k_94902 = t234385.now();
(void)({ const Value t234387 = global(NM(3536), SITE(149283)); ({ const Value t234388[] = {k_94902}; invoke(t234387, NM(3542), SITE(149284), t234388, uint32_t(1)); }); });
}
(void)({ Value t234392 = G.D7_4335; ({ const Value t234391 = ({ const Value t234389 = get(G.D7_4335, NM(74), SITE(149285)); ({ const Value t234390[] = {Value(function(w16229, "", 1, {id_94901}, 2))}; invoke(t234389, NM(52), SITE(149286), t234390, uint32_t(1)); }); }); set(t234392, NM(74), t234391, SITE(149287)); t234391; }); });
if (equal(get(G.D7_4335, NM(939), SITE(149288)), id_94901)) {
(void)({ Value t234394 = G.D7_4335; ({ const Value t234393 = get(element(get(G.D7_4335, NM(74), SITE(149289)), 0.0), NM(49), SITE(149290)); set(t234394, NM(939), t234393, SITE(149291)); t234393; }); });
}
return ({ const Value t234395 = self; invoke(t234395, NM(31), SITE(149292), nullptr, uint32_t(0)); });
}
// alarm 142967
Value w16325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95159 = get(self, NM(939), SITE(150284));
if (truthy(({ const Value t235401 = get(n3_95159, NM(2047), SITE(150285)); !truthy(t235401) ? t235401 : Value(({ double t235400 = ({ Value t235399 = get(self, NM(122), SITE(150286)); (num(t235399) - num(get(n3_95159, NM(858), SITE(150287)))); }); (t235400 < (G.CALM4_4376 + 1.0)); })); }))) {
{
(void)({ const bool t235402 = false; set(n3_95159, NM(2047), Value(t235402), SITE(150288)); t235402; });
(void)({ const Value t235403 = get(self, NM(122), SITE(150289)); set(n3_95159, NM(3609), t235403, SITE(150290)); t235403; });
(void)({ const Value t235404 = Value(array()); set(self, NM(445), t235404, SITE(150291)); t235404; });
}
}
if (truthy(get(n3_95159, NM(2047), SITE(150292)))) {
{
(void)({ const Value t235405 = self; ({ const Value t235406[] = {Value(3.0), listed({TX(986), TX(13974)}), made(SHAPE(2265), {Value(0.5), Value(true)})}; invoke(t235405, NM(2767), SITE(150293), t235406, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_95159, NM(3609), SITE(150294)))) {
(void)({ const double t235408 = ({ Value t235407 = get(n3_95159, NM(3609), SITE(150295)); Jmax(num(t235407), num(add(get(self, NM(122), SITE(150296)), Value(2.4)))); }); set(n3_95159, NM(3609), Value(t235408), SITE(150297)); t235408; });
}
(void)({ const Value t235409 = self; ({ const Value t235410[] = {Value(3.0), Value(0.4)}; invoke(t235409, NM(2102), SITE(150298), t235410, uint32_t(2)); }); });
(void)({ const double t235411 = Jmax(num(get(self, NM(2137), SITE(150299))), 0.9); set(self, NM(2137), Value(t235411), SITE(150300)); t235411; });
(void)({ const double t235413 = Jmax(num(({ const Value t235412 = get(self, NM(1443), SITE(150301)); truthy(t235412) ? t235412 : Value(0.0); })), 9.0); set(self, NM(1443), Value(t235413), SITE(150302)); t235413; });
(void)({ const Value t235414 = self; ({ const Value t235415[] = {Value(3.0), listed({TX(986), TX(13974), TX(986)}), made(SHAPE(2265), {Value(0.8), Value(true)})}; invoke(t235414, NM(2767), SITE(150303), t235415, uint32_t(3)); }); });
(void)({ const Value t235416 = self; invoke(t235416, NM(3599), SITE(150304), nullptr, uint32_t(0)); });
return undefined;
}
// tick 143086
Value w16338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95181 = c[0]; Value dt_95182 = c[1]; Value t235564 = c[2]; if (t235564.undef()) t235564 = null; Value gap3_95183 = t235564; 
Value wall4_95184 = (truthy(get(self, NM(341), SITE(150461))) ? ({ const Value t235565 = self; invoke(t235565, NM(341), SITE(150458), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? ({ const Value t235566 = global(NM(1028), SITE(150459)); invoke(t235566, NM(939), SITE(150460), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t235568 = ({ const Value t235567 = get(self, NM(1125), SITE(150462)); !truthy(t235567) ? t235567 : Value(((num(wall4_95184) - num(get(self, NM(1125), SITE(150463)))) > 1500.0)); }); !truthy(t235568) ? t235568 : Value(!truthy(get(self, NM(1912), SITE(150464)))); }))) {
(void)({ const Value t235569 = self; invoke(t235569, NM(2378), SITE(150465), nullptr, uint32_t(0)); });
}
(void)({ const Value t235570 = wall4_95184; set(self, NM(1125), t235570, SITE(150466)); t235570; });
(void)({ const Value t235571 = self; const Value t235573 = get(t235571, NM(122), SITE(150467)); const Value t235574 = add(t235573, dt_95182); set(t235571, NM(122), t235574, SITE(150468)); t235574; });
if (!truthy(({ const Value t235575 = self; invoke(t235575, NM(3590), SITE(150469), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95185 = get(self, NM(939), SITE(150470)); Value here3_95186 = ({ const Value t235576 = self; invoke(t235576, NM(120), SITE(150471), nullptr, uint32_t(0)); }); double ph_95187 = Jround(num(({ const Value t235577 = get(t_95181, NM(1755), SITE(150472)); truthy(t235577) ? t235577 : Value(0.0); })));
{ Value i_95188 = lengthOf(get(self, NM(1358), SITE(150473)), SITE(150474));
for (; truthy(({ const double t235579 = num(i_95188); i_95188 = Value((t235579 - 1.0)); t235579; })); ) {
if (({ Value t235581 = get(({ Value t235580 = get(self, NM(1358), SITE(150475)); element(t235580, i_95188); }), NM(504), SITE(150476)); less(t235581, get(self, NM(122), SITE(150477)), 2); })) {
(void)({ const Value t235582 = get(self, NM(1358), SITE(150478)); ({ const Value t235583[] = {i_95188, Value(1.0)}; invoke(t235582, NM(318), SITE(150479), t235583, uint32_t(2)); }); });
}
} }
if (truthy(here3_95186)) {
(void)({ const Value t235584 = self; ({ const Value t235585[] = {t_95181, dt_95182, gap3_95183, Value(ph_95187), n3_95185}; invoke(t235584, NM(3457), SITE(150480), t235585, uint32_t(5)); }); });
}
(void)({ const double t235586 = ph_95187; set(self, NM(2645), Value(t235586), SITE(150481)); t235586; });
(void)({ const Value t235587 = self; ({ const Value t235588[] = {t_95181, dt_95182, Value(ph_95187)}; invoke(t235587, NM(3614), SITE(150482), t235588, uint32_t(3)); }); });
{ Value i_95189 = lengthOf(get(self, NM(445), SITE(150483)), SITE(150484));
for (; truthy(({ const double t235590 = num(i_95189); i_95189 = Value((t235590 - 1.0)); t235590; })); ) {
if (({ Value t235592 = get(({ Value t235591 = get(self, NM(445), SITE(150485)); element(t235591, i_95189); }), NM(53), SITE(150486)); less(t235592, get(self, NM(122), SITE(150487)), 2); })) {
(void)({ const Value t235593 = self; ({ const Value t235594[] = {element(({ const Value t235595 = get(self, NM(445), SITE(150488)); ({ const Value t235596[] = {i_95189, Value(1.0)}; invoke(t235595, NM(318), SITE(150489), t235596, uint32_t(2)); }); }), 0.0)}; invoke(t235593, NM(932), SITE(150490), t235594, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(182), SITE(150491)))) {
(void)({ const Value t235597 = self; ({ const Value t235598[] = {t_95181, dt_95182}; invoke(t235597, NM(588), SITE(150492), t235598, uint32_t(2)); }); });
}
(void)({ const Value t235599 = self; ({ const Value t235600[] = {dt_95182}; invoke(t235599, NM(3615), SITE(150493), t235600, uint32_t(1)); }); });
return undefined;
}
// function 143387
Value w16383(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_95338 = c.fn->held_()[0];  Value x_95341 = c[0]; 
if (!truthy(x_95341)) {
(void)({ const Value t236165 = get(self, NM(2955), SITE(151034)); ({ const Value t236166[] = {id_95338}; invoke(t236165, NM(496), SITE(151035), t236166, uint32_t(1)); }); });
}
return x_95341;
}
// function 143678
Value w16434(const Call& c) { Globals& G = *now_; (void)c;     Value e_95464 = c[0]; 
return Value(({ double t236724 = ({ double t236722 = ({ Value t236719 = ({ Value t236717 = ({ const Value t236714[] = {e_95464, TX(2022), TX(6573)}; call(G.at12_4388, undefined, t236714, uint32_t(3)); }); add(t236717, Value(({ double t236716 = (0.4 * num(({ const Value t236715[] = {e_95464, TX(6576), TX(6572)}; call(G.at12_4388, undefined, t236715, uint32_t(3)); }))); (t236716 * num(get(e_95464, NM(1619), SITE(151506)))); }))); }); (num(t236719) * num(({ Value t236718 = get(e_95464, NM(326), SITE(151507)); add(t236718, Value((0.7 * num(get(e_95464, NM(3662), SITE(151508)))))); }))); }); (t236722 * num(({ const Value t236720 = e_95464; ({ const Value t236721[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t236720, NM(395), SITE(151509), t236721, uint32_t(3)); }); }))); }); (t236724 * num(({ const Value t236723[] = {get(e_95464, NM(104), SITE(151510)), Value(9.0), Value(14.0)}; call(G.up3_4386, undefined, t236723, uint32_t(3)); }))); }));
}
// function 143691
Value w16447(const Call& c) { (void)c;     Value e_95477 = c[0]; 
return Value((({ double t236837 = ({ Value t236834 = ({ const Value t236830 = e_95477; ({ const Value t236831[] = {TX(57)}; invoke(t236830, NM(53), SITE(151563), t236831, uint32_t(1)); }); }); (num(t236834) * num(({ const Value t236832 = e_95477; ({ const Value t236833[] = {Value((-2.0)), Value(4.0)}; invoke(t236832, NM(377), SITE(151564), t236833, uint32_t(2)); }); }))); }); (t236837 * num(add(Value(0.4), ({ const Value t236835 = e_95477; ({ const Value t236836[] = {Value(330.0), Value(170.0)}; invoke(t236835, NM(395), SITE(151565), t236836, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143731
Value w16483(const Call& c) { (void)c;     Value e_95513 = c[0]; 
return Value((({ double t237098 = ({ double t237095 = ({ Value t237092 = ({ const Value t237088 = e_95513; ({ const Value t237089[] = {TX(88), TX(7992), TX(1799), TX(182), TX(1903)}; invoke(t237088, NM(53), SITE(151686), t237089, uint32_t(5)); }); }); (num(t237092) * (truthy(({ const Value t237090 = e_95513; ({ const Value t237091[] = {TX(199)}; invoke(t237090, NM(53), SITE(151687), t237091, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t237095 * num(({ const Value t237093 = e_95513; ({ const Value t237094[] = {Value((-1.0)), Value(4.0)}; invoke(t237093, NM(377), SITE(151688), t237094, uint32_t(2)); }); }))); }); (t237098 * num(add(Value(0.35), ({ const Value t237096 = e_95513; ({ const Value t237097[] = {Value(205.0), Value(335.0)}; invoke(t237096, NM(395), SITE(151689), t237097, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143746
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value e_95528 = c[0]; 
return Value((({ Value t237180 = ({ const Value t237179[] = {e_95528, TX(7988), TX(175), TX(14023)}; call(G.at12_4388, undefined, t237179, uint32_t(4)); }); (num(t237180) * num(get(e_95528, NM(326), SITE(151725)))); }) * 0.4));
}
// function 144078
Value w16755(const Call& c) { (void)c;     Value e_95793 = c[0]; 
return Value(({ double t238840 = ({ double t238839 = ({ Value t238836 = ({ const Value t238832 = e_95793; ({ const Value t238833[] = {Value(75.0), Value(195.0)}; invoke(t238832, NM(395), SITE(152560), t238833, uint32_t(2)); }); }); (num(t238836) * num(({ const Value t238834 = e_95793; ({ const Value t238835[] = {Value((-3.0)), Value(3.0)}; invoke(t238834, NM(377), SITE(152561), t238835, uint32_t(2)); }); }))); }); (t238839 * num(({ const Value t238837 = e_95793; ({ const Value t238838[] = {TX(1854), TX(1799), TX(14000), TX(205)}; invoke(t238837, NM(53), SITE(152562), t238838, uint32_t(4)); }); }))); }); (t238840 * (truthy(get(e_95793, NM(3092), SITE(152563))) ? 0.5 : 1.0)); }));
}
// stopMusic 145190
Value w16913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240951 = c[0]; if (t240951.undef()) t240951 = Value(0.3); Value s2_96324 = t240951; 
Value m3_96325 = get(self, NM(939), SITE(154453));
if (!truthy(m3_96325)) {
return undefined;
}
(void)({ const Value t240952 = null; set(self, NM(939), t240952, SITE(154454)); t240952; });
(void)({ const bool t240953 = true; set(m3_96325, NM(2131), Value(t240953), SITE(154455)); t240953; });
(void)({ Value t240955; t240955 = ({ const Value t240956 = self; const Value t240957 = get(t240956, NM(1912), SITE(154456)); if (t240957.none()) goto L240954; ({ const Value t240958[] = {made(SHAPE(2334), {get(self, NM(122), SITE(154457)), get(m3_96325, NM(135), SITE(154458))})}; call(t240957, t240956, t240958, uint32_t(1)); }); }); L240954: t240955; });
if (truthy(get(m3_96325, NM(627), SITE(154459)))) {
{ try {
Value a2_96326 = get(get(self, NM(1991), SITE(154460)), NM(3623), SITE(154461));
(void)({ const Value t240960 = get(get(m3_96325, NM(627), SITE(154462)), NM(627), SITE(154463)); ({ const Value t240961[] = {Value(0.0), a2_96326, Value((num(s2_96324) / 3.0))}; invoke(t240960, NM(3625), SITE(154464), t240961, uint32_t(3)); }); });
(void)({ const Value t240962 = get(m3_96325, NM(845), SITE(154465)); ({ const Value t240963[] = {add(a2_96326, Value((num(s2_96324) * 1.6)))}; invoke(t240962, NM(944), SITE(154466), t240963, uint32_t(1)); }); });
}
 catch (Thrown& t240959) { (void)t240959; 
} }
}
return undefined;
}
// chain 145349
Value w16937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_96381 = get(get(self, NM(182), SITE(154690)), NM(1991), SITE(154691));
if (equal(c2_96381, get(self, NM(1991), SITE(154692)))) {
{
if (({ Value t241174 = get(self, NM(3725), SITE(154693)); !equal(t241174, get(self, NM(78), SITE(154694))); })) {
(void)({ const Value t241175 = self; invoke(t241175, NM(537), SITE(154695), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t241176 = c2_96381; set(self, NM(1991), t241176, SITE(154696)); t241176; });
(void)({ const Value t241177 = Value(object()); set(self, NM(289), t241177, SITE(154697)); t241177; });
for (Walk t241178(get(self, NM(1358), SITE(154698))); t241178.next();) { Value v_96387 = t241178.now();
(void)({ const Value t241179 = null; set(v_96387, NM(627), t241179, SITE(154699)); t241179; });
}
Value m3_96382 = get(self, NM(939), SITE(154700));
if (truthy(({ Value t241181; t241181 = ({ const Value t241182 = m3_96382; if (t241182.none()) goto L241180; get(t241182, NM(627), SITE(154701)); }); L241180: t241181; }))) {
{
(void)({ const bool t241183 = true; set(m3_96382, NM(2131), Value(t241183), SITE(154702)); t241183; });
(void)({ const Value t241188 = made(SHAPE(2332), {get(m3_96382, NM(135), SITE(154703)), ({ const Value t241184[] = {Value(({ Value t241186 = ({ Value t241185 = get(m3_96382, NM(53), SITE(154704)); add(t241185, get(self, NM(122), SITE(154705))); }); (num(t241186) - num(get(m3_96382, NM(3722), SITE(154706)))); })), Value(0.0), Value((num(get(({ Value t241187 = get(self, NM(3705), SITE(154707)); element(t241187, get(m3_96382, NM(135), SITE(154708))); }), NM(77), SITE(154709))) - 6.0))}; call(G.lim5_4420, undefined, t241184, uint32_t(3)); }), Value(true)}); set(self, NM(939), t241188, SITE(154710)); t241188; });
}
}

(void)({ const Value t241189 = f16938(Value(0.0), c2_96381); set(self, NM(924), t241189, SITE(154711)); t241189; });
Value top2_96386 = ({ const Value t241190 = c2_96381; invoke(t241190, NM(3634), SITE(154712), nullptr, uint32_t(0)); });
(void)({ const double t241191 = (-10.0); set(get(top2_96386, NM(3635), SITE(154713)), NM(495), Value(t241191), SITE(154714)); t241191; });
(void)({ const double t241192 = 8.0; set(get(top2_96386, NM(658), SITE(154715)), NM(495), Value(t241192), SITE(154716)); t241192; });
(void)({ const double t241193 = 8.0; set(get(top2_96386, NM(1864), SITE(154717)), NM(495), Value(t241193), SITE(154718)); t241193; });
(void)({ const double t241194 = 0.004; set(get(top2_96386, NM(3636), SITE(154719)), NM(495), Value(t241194), SITE(154720)); t241194; });
(void)({ const double t241195 = 0.2; set(get(top2_96386, NM(3637), SITE(154721)), NM(495), Value(t241195), SITE(154722)); t241195; });
(void)({ const Value t241196 = f16939(TX(13996), Value(16000.0), undefined, c2_96381); set(self, NM(284), t241196, SITE(154723)); t241196; });
(void)({ const Value t241197 = get(self, NM(284), SITE(154724)); ({ const Value t241198[] = {top2_96386}; invoke(t241197, NM(3633), SITE(154725), t241198, uint32_t(1)); }); });
(void)({ const Value t241199 = top2_96386; ({ const Value t241200[] = {get(self, NM(924), SITE(154726))}; invoke(t241199, NM(3633), SITE(154727), t241200, uint32_t(1)); }); });
(void)({ const Value t241201 = get(self, NM(924), SITE(154728)); ({ const Value t241202[] = {get(c2_96381, NM(3631), SITE(154729))}; invoke(t241201, NM(3633), SITE(154730), t241202, uint32_t(1)); }); });
(void)({ const Value t241203 = f16938(Value(1.0), c2_96381); set(self, NM(2151), t241203, SITE(154731)); t241203; });
(void)({ const Value t241204 = get(self, NM(2151), SITE(154732)); ({ const Value t241205[] = {get(self, NM(284), SITE(154733))}; invoke(t241204, NM(3633), SITE(154734), t241205, uint32_t(1)); }); });
(void)({ const Value t241206 = f16938(Value(1.0), c2_96381); set(self, NM(787), t241206, SITE(154735)); t241206; });
(void)({ const Value t241207 = f16939(TX(14116), Value(560.0), Value(2.4), c2_96381); set(self, NM(3726), t241207, SITE(154736)); t241207; });
(void)({ const double t241208 = 5.0; set(get(get(self, NM(3726), SITE(154737)), NM(627), SITE(154738)), NM(495), Value(t241208), SITE(154739)); t241208; });
(void)({ const Value t241209 = f16939(TX(14116), Value(2700.0), Value(2.0), c2_96381); set(self, NM(3727), t241209, SITE(154740)); t241209; });
(void)({ const double t241210 = 7.0; set(get(get(self, NM(3727), SITE(154741)), NM(627), SITE(154742)), NM(495), Value(t241210), SITE(154743)); t241210; });
(void)({ const Value t241211 = f16939(TX(14117), Value(8000.0), Value(1.6), c2_96381); set(self, NM(3728), t241211, SITE(154744)); t241211; });
(void)({ const Value t241212 = f16938(Value(0.16), c2_96381); set(self, NM(3729), t241212, SITE(154745)); t241212; });
(void)({ const Value t241213 = f16939(TX(13997), Value(300.0), Value(0.8), c2_96381); set(self, NM(3730), t241213, SITE(154746)); t241213; });
(void)({ const Value t241214 = f16939(TX(13997), Value(240.0), undefined, c2_96381); set(self, NM(3731), t241214, SITE(154747)); t241214; });
(void)({ const Value t241216 = ({ const Value t241215 = c2_96381; invoke(t241215, NM(3732), SITE(154748), nullptr, uint32_t(0)); }); set(self, NM(1307), t241216, SITE(154749)); t241216; });
(void)({ const Value t241217 = f16939(TX(14116), Value(1300.0), Value(0.9), c2_96381); set(self, NM(3733), t241217, SITE(154750)); t241217; });
(void)({ const Value t241218 = f16939(TX(13996), Value(4500.0), Value(0.8), c2_96381); set(self, NM(3734), t241218, SITE(154751)); t241218; });
(void)({ const Value t241219 = f16939(TX(13996), Value(5200.0), undefined, c2_96381); set(self, NM(3735), t241219, SITE(154752)); t241219; });
(void)({ const Value t241220 = f16938(Value(1.0), c2_96381); set(self, NM(1056), t241220, SITE(154753)); t241220; });
(void)({ const Value t241221 = f16938(Value(0.0), c2_96381); set(self, NM(371), t241221, SITE(154754)); t241221; });
(void)({ const Value t241222 = f16938(Value(0.16), c2_96381); set(self, NM(3676), t241222, SITE(154755)); t241222; });
(void)({ const Value t241223 = get(self, NM(787), SITE(154756)); ({ const Value t241224[] = {get(self, NM(3730), SITE(154757))}; invoke(t241223, NM(3633), SITE(154758), t241224, uint32_t(1)); }); });
(void)({ const Value t241225 = get(self, NM(3730), SITE(154759)); ({ const Value t241226[] = {get(self, NM(1307), SITE(154760))}; invoke(t241225, NM(3633), SITE(154761), t241226, uint32_t(1)); }); });
(void)({ const Value t241227 = get(self, NM(1307), SITE(154762)); ({ const Value t241228[] = {get(self, NM(3731), SITE(154763))}; invoke(t241227, NM(3633), SITE(154764), t241228, uint32_t(1)); }); });
(void)({ const Value t241229 = get(self, NM(3731), SITE(154765)); ({ const Value t241230[] = {get(self, NM(3726), SITE(154766))}; invoke(t241229, NM(3633), SITE(154767), t241230, uint32_t(1)); }); });
(void)({ const Value t241231 = get(self, NM(3726), SITE(154768)); ({ const Value t241232[] = {get(self, NM(3733), SITE(154769))}; invoke(t241231, NM(3633), SITE(154770), t241232, uint32_t(1)); }); });
(void)({ const Value t241233 = get(self, NM(3733), SITE(154771)); ({ const Value t241234[] = {get(self, NM(3727), SITE(154772))}; invoke(t241233, NM(3633), SITE(154773), t241234, uint32_t(1)); }); });
(void)({ const Value t241235 = get(self, NM(3727), SITE(154774)); ({ const Value t241236[] = {get(self, NM(3734), SITE(154775))}; invoke(t241235, NM(3633), SITE(154776), t241236, uint32_t(1)); }); });
(void)({ const Value t241237 = get(self, NM(3734), SITE(154777)); ({ const Value t241238[] = {get(self, NM(3735), SITE(154778))}; invoke(t241237, NM(3633), SITE(154779), t241238, uint32_t(1)); }); });
(void)({ const Value t241239 = get(self, NM(3735), SITE(154780)); ({ const Value t241240[] = {get(self, NM(1056), SITE(154781))}; invoke(t241239, NM(3633), SITE(154782), t241240, uint32_t(1)); }); });
(void)({ const Value t241241 = get(self, NM(3733), SITE(154783)); ({ const Value t241242[] = {get(self, NM(3728), SITE(154784))}; invoke(t241241, NM(3633), SITE(154785), t241242, uint32_t(1)); }); });
(void)({ const Value t241243 = get(self, NM(3728), SITE(154786)); ({ const Value t241244[] = {get(self, NM(3729), SITE(154787))}; invoke(t241243, NM(3633), SITE(154788), t241244, uint32_t(1)); }); });
(void)({ const Value t241245 = get(self, NM(3729), SITE(154789)); ({ const Value t241246[] = {get(self, NM(1056), SITE(154790))}; invoke(t241245, NM(3633), SITE(154791), t241246, uint32_t(1)); }); });
(void)({ const Value t241247 = get(self, NM(1056), SITE(154792)); ({ const Value t241248[] = {get(self, NM(371), SITE(154793))}; invoke(t241247, NM(3633), SITE(154794), t241248, uint32_t(1)); }); });
(void)({ const Value t241249 = get(self, NM(371), SITE(154795)); ({ const Value t241250[] = {get(self, NM(284), SITE(154796))}; invoke(t241249, NM(3633), SITE(154797), t241250, uint32_t(1)); }); });
for (Walk t241251(G.ABOVE_4429); t241251.next();) { const Value t241252 = listOf(t241251.now()); Value s2_96396 = element(t241252, 0.0); Value g_96397 = element(t241252, 1.0); Value side7_96398 = element(t241252, 2.0); Value dull_96399 = element(t241252, 3.0);
{
Value d_96400 = f16940(s2_96396, c2_96381); Value l_96401 = f16939(TX(13996), dull_96399, undefined, c2_96381); Value e_96402 = f16938(g_96397, c2_96381);
(void)({ const Value t241253 = get(self, NM(3735), SITE(154798)); ({ const Value t241254[] = {d_96400}; invoke(t241253, NM(3633), SITE(154799), t241254, uint32_t(1)); }); });
(void)({ const Value t241255 = d_96400; ({ const Value t241256[] = {l_96401}; invoke(t241255, NM(3633), SITE(154800), t241256, uint32_t(1)); }); });
(void)({ const Value t241257 = l_96401; ({ const Value t241258[] = {e_96402}; invoke(t241257, NM(3633), SITE(154801), t241258, uint32_t(1)); }); });
Value end_96403 = e_96402;
if (truthy(get(c2_96381, NM(3651), SITE(154802)))) {
{
(void)(end_96403 = ({ const Value t241259 = c2_96381; invoke(t241259, NM(3651), SITE(154803), nullptr, uint32_t(0)); }));
(void)({ const Value t241260 = side7_96398; set(get(end_96403, NM(741), SITE(154804)), NM(495), t241260, SITE(154805)); t241260; });
(void)({ const Value t241261 = e_96402; ({ const Value t241262[] = {end_96403}; invoke(t241261, NM(3633), SITE(154806), t241262, uint32_t(1)); }); });
}
}
(void)({ const Value t241263 = end_96403; ({ const Value t241264[] = {get(self, NM(3676), SITE(154807))}; invoke(t241263, NM(3633), SITE(154808), t241264, uint32_t(1)); }); });
}
}
(void)({ const Value t241265 = get(self, NM(3676), SITE(154809)); ({ const Value t241266[] = {get(self, NM(1056), SITE(154810))}; invoke(t241265, NM(3633), SITE(154811), t241266, uint32_t(1)); }); });
(void)({ const Value t241267 = self; invoke(t241267, NM(537), SITE(154812), nullptr, uint32_t(0)); });
return undefined;
}
// function 145966
Value w16991(const Call& c) { (void)c;   const double t_96660 = num(c.fn->held_()[0]);  Value q3_96662 = c[0]; 
return Value(less(get(q3_96662, NM(53), SITE(155575)), Value(t_96660), 2));
}
// pick 146319
Value w17052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96852 = c[0]; Box* g_96853 = box(c[1]); 
if (truthy(({ Value t242637; t242637 = ({ const Value t242638 = get(self, NM(633), SITE(156029)); if (t242638.none()) goto L242636; get(t242638, NM(94), SITE(156030)); }); L242636: t242637; }))) {
return ({ const Value t242648 = ({ const Value t242639 = self; ({ const Value t242640[] = {g_96853->v}; invoke(t242639, NM(3261), SITE(156031), t242640, uint32_t(1)); }); }); truthy(t242648) ? t242648 : (truthy(({ const Value t242647 = ({ Value t242644 = G.ELSE_4454; element(t242644, g_96853->v); }); !truthy(t242647) ? t242647 : Value(!truthy(({ const Value t242645 = G.NOELSE_4460; ({ const Value t242646[] = {g_96853->v}; invoke(t242645, NM(57), SITE(156033), t242646, uint32_t(1)); }); }))); })) ? ({ const Value t242641 = self; ({ const Value t242642[] = {({ Value t242643 = G.ELSE_4454; element(t242643, g_96853->v); })}; invoke(t242641, NM(3261), SITE(156032), t242642, uint32_t(1)); }); }) : null); });
}
Value V3_96854 = element(get(self, NM(167), SITE(156034)), who4_96852);
if (!truthy(V3_96854)) {
return null;
}
if (truthy(({ const Value t242649 = g_96853->v; ({ const Value t242650[] = {TX(2801)}; invoke(t242649, NM(277), SITE(156035), t242650, uint32_t(1)); }); }))) {
{
const Value t242653 = listOf(({ const Value t242651 = g_96853->v; ({ const Value t242652[] = {TX(2801)}; invoke(t242651, NM(20), SITE(156036), t242652, uint32_t(1)); }); })); Value grp_96869 = element(t242653, 0.0); Value c2_96870 = ({ Value t242655; t242655 = ({ const Value t242656 = element(V3_96854, grp_96869); if (t242656.none()) goto L242654; ({ const Value t242657[] = {Value(function(w17053, "", 1, {Value(reinterpret_cast<uint64_t>(g_96853), 0)}, 2))}; invoke(t242656, NM(355), SITE(156037), t242657, uint32_t(1)); }); }); L242654: t242655; });
if (truthy(c2_96870)) {
return c2_96870;
}
(void)(g_96853->v = grp_96869);
}
}
Value l_96855 = element(V3_96854, g_96853->v);
if (!truthy(l_96855)) {
return (truthy(({ Value t242661 = G.ELSE_4454; element(t242661, g_96853->v); })) ? ({ const Value t242658 = self; ({ const Value t242659[] = {who4_96852, ({ Value t242660 = G.ELSE_4454; element(t242660, g_96853->v); })}; invoke(t242658, NM(919), SITE(156038), t242659, uint32_t(2)); }); }) : null);
}
{
Value q2_96872 = ({ const Value t242662 = l_96855; ({ const Value t242663[] = {Value(function(w17054, "", 1, {who4_96852, self}, 2))}; invoke(t242662, NM(52), SITE(156039), t242663, uint32_t(1)); }); });
if (truthy(lengthOf(q2_96872, SITE(156040)))) {
(void)(l_96855 = q2_96872);
}
}
Value lim9_96856 = ({ Value t242664 = G.LIMIT_4453; element(t242664, get(get(self, NM(179), SITE(156041)), NM(1041), SITE(156042))); }); Value tame2_96857 = ({ const Value t242665 = l_96855; ({ const Value t242666[] = {Value(function(w17055, "", 1, {lim9_96856}, 2))}; invoke(t242665, NM(52), SITE(156043), t242666, uint32_t(1)); }); }); double low9_96858 = num(({ const Value t242667 = global(NM(14), SITE(156044)); ({ Arr* t242668 = array(1); spread(t242668, ({ const Value t242669 = l_96855; ({ const Value t242670[] = {Value(function(w17056, "", 1, {}, 2))}; invoke(t242669, NM(16), SITE(156045), t242670, uint32_t(1)); }); })); const Value t242668r = invoke(t242667, NM(287), SITE(156046), t242668->a, uint32_t(t242668->n)); keep(t242668); t242668r; }); }));
(void)(l_96855 = (truthy(lengthOf(tame2_96857, SITE(156048))) ? tame2_96857 : ({ const Value t242671 = l_96855; ({ const Value t242672[] = {Value(function(w17057, "", 1, {Value(low9_96858)}, 2))}; invoke(t242671, NM(52), SITE(156047), t242672, uint32_t(1)); }); })));
Value past_96859 = ({ const Value t242674 = get(self, NM(2757), SITE(156049)); const Value t242675 = add(who4_96852, g_96853->v); Value t242673 = element(t242674, t242675); if (!truthy(t242673)) { t242673 = Value(array()); put(t242674, t242675, t242673); } t242673; }); double rare4_96860 = Jmin(1.0, ({ Value t242682 = lengthOf(l_96855, SITE(156050)); (num(t242682) / num(({ const Value t242681 = ({ Value t242677; t242677 = lengthOf(({ const Value t242679 = ({ const Value t242678 = get(self, NM(270), SITE(156051)); if (t242678.none()) goto L242676; element(t242678, add(who4_96852, g_96853->v)); }); if (t242679.none()) goto L242676; ({ const Value t242680[] = {Value(function(w17058, "", 1, {lim9_96856}, 2))}; invoke(t242679, NM(52), SITE(156052), t242680, uint32_t(1)); }); }), SITE(156053)); L242676: t242677; }); truthy(t242681) ? t242681 : Value(1.0); }))); })); Value ago_96861 = Value(function(w17059, "ago", 1, {past_96859, Value(rare4_96860)}, 2)); Value old3_96862 = ({ Value t242687 = ({ const Value t242685 = ({ const Value t242683 = l_96855; ({ const Value t242684[] = {ago_96861}; invoke(t242683, NM(16), SITE(156054), t242684, uint32_t(1)); }); }); ({ const Value t242686[] = {Value(function(w17060, "", 2, {}, 2))}; invoke(t242685, NM(67), SITE(156055), t242686, uint32_t(1)); }); }); element(t242687, Jmax(0.0, (std::ceil((num(lengthOf(l_96855, SITE(156056))) * 0.3)) - 1.0))); }); Value pool4_96863 = ({ const Value t242688 = l_96855; ({ const Value t242689[] = {Value(function(w17061, "", 1, {ago_96861, old3_96862, past_96859, Value(rare4_96860)}, 2))}; invoke(t242688, NM(52), SITE(156057), t242689, uint32_t(1)); }); }); Value w_96864 = ({ const Value t242690 = pool4_96863; ({ const Value t242691[] = {Value(function(w17062, "", 1, {self}, 2))}; invoke(t242690, NM(16), SITE(156058), t242691, uint32_t(1)); }); });
double r_96865 = ({ Value t242695 = ({ const Value t242692 = self; invoke(t242692, NM(1269), SITE(156059), nullptr, uint32_t(0)); }); (num(t242695) * num(({ const Value t242693 = w_96864; ({ const Value t242694[] = {Value(function(w17063, "", 2, {}, 2)), Value(0.0)}; invoke(t242693, NM(498), SITE(156060), t242694, uint32_t(2)); }); }))); }); double k_96866 = 0.0;
while ((({ double t242696 = k_96866; (t242696 < (num(lengthOf(pool4_96863, SITE(156061))) - 1.0)); }) && ((r_96865 = ({ double t242697 = r_96865; (t242697 - num(element(w_96864, k_96866))); })) > 0.0))) {
(k_96866 = (k_96866 + 1.0));
}
Value id_96867 = get(element(pool4_96863, k_96866), NM(49), SITE(156062)); Value n3_96868 = ({ const Value t242698 = past_96859; ({ const Value t242699[] = {id_96867}; invoke(t242698, NM(357), SITE(156063), t242699, uint32_t(1)); }); });
if (less(n3_96868, Value(0.0), 3)) {
(void)({ const Value t242700 = past_96859; ({ const Value t242701[] = {n3_96868, Value(1.0)}; invoke(t242700, NM(318), SITE(156064), t242701, uint32_t(2)); }); });
}
(void)({ const Value t242702 = past_96859; ({ const Value t242703[] = {id_96867}; invoke(t242702, NM(974), SITE(156065), t242703, uint32_t(1)); }); });
(void)({ const double t242704 = Jmin(num(lengthOf(past_96859, SITE(156066))), 40.0); set(past_96859, NM(54), Value(t242704), SITE(156067)); t242704; });
(void)({ const Value t242705 = self; invoke(t242705, NM(638), SITE(156068), nullptr, uint32_t(0)); });
return element(pool4_96863, k_96866);
}
// function 146407
Value w17081(const Call& c) { (void)c;     Value c2_96927 = c[0]; 
return get(c2_96927, NM(2532), SITE(156221));
}
// P14 147143
Value w17153(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_97246 = c.fn->held_()[0]; const Value w_97238 = c.fn->held_()[1]; const double max12_97244 = num(c.fn->held_()[2]); const double y12_97247 = num(c.fn->held_()[3]); const double H6_97248 = num(c.fn->held_()[4]); const Value tops2_97243 = c.fn->held_()[5];  Value r_97259 = c[0]; Value v_97260 = c[1]; Value n3_97261 = c[2]; 
return listed({add(x02_97246, Value(({ double t243905 = (num(w_97238) - 12.0); (t243905 * num(({ const Value t243904[] = {Value((num(r_97259) / max12_97244))}; call(G.clamp22_4463, undefined, t243904, uint32_t(1)); }))); }))), Value((y12_97247 - (H6_97248 * num(({ const Value t243906[] = {Value(({ Value t243909 = ({ const Value t243907 = G.U_21; ({ const Value t243908[] = {(truthy(n3_97261) ? TX(2672) : TX(2669)), v_97260}; invoke(t243907, NM(302), SITE(157093), t243908, uint32_t(2)); }); }); (num(t243909) / num(element(tops2_97243, n3_97261))); }))}; call(G.clamp22_4463, undefined, t243906, uint32_t(1)); })))))});
}
// dirt 147845
Value w17201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_97529 = ({ Value t244826 = G.SITES_3319; element(t244826, ({ const Value t244825 = get(self, NM(3773), SITE(157846)); truthy(t244825) ? t244825 : ({ Value t244824 = G.LANDS2_3320; element(t244824, ({ const Value t244823 = get(get(self, NM(3517), SITE(157847)), NM(49), SITE(157848)); !t244823.none() ? t244823 : ({ Value t244820; t244820 = ({ const Value t244822 = ({ const Value t244821 = get(get(self, NM(3517), SITE(157849)), NM(119), SITE(157850)); if (t244821.none()) goto L244819; get(t244821, NM(78), SITE(157851)); }); if (t244822.none()) goto L244819; get(t244822, NM(49), SITE(157852)); }); L244819: t244820; }); })); }); })); });
return (truthy(({ Value t244832; t244832 = ({ const Value t244833 = S37_97529; if (t244833.none()) goto L244831; get(t244833, NM(66), SITE(157856)); }); L244831: t244832; })) ? ({ const Value t244829 = ({ const Value t244827[] = {({ const Value t244828[] = {get(S37_97529, NM(291), SITE(157853)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_97529, NM(483), SITE(157854)), TX(2410)) ? 0.72 : 0.26))}; call(G.mixc2_1626, undefined, t244828, uint32_t(3)); })}; call(G.css2_1625, undefined, t244827, uint32_t(1)); }); ({ const Value t244830[] = {regex(TX(14207), ""), Value(function(w17202, "", 4, {}, 2))}; invoke(t244829, NM(1536), SITE(157855), t244830, uint32_t(2)); }); }) : null);
}
// X 148049
Value f17236(Value q2_97714, Value box10_97689, Value s2_97693, double m3_97696) { 
return ({ Value t245386 = ({ Value t245385 = get(box10_97689, NM(7), SITE(158349)); add(t245385, Value((num(get(box10_97689, NM(4), SITE(158350))) * 0.36))); }); add(t245386, Value(((num(q2_97714) - num(s2_97693)) * m3_97696))); });
}
Value w17236(const Call& c) { (void)c; const Value box10_97689 = c.fn->held_()[0]; const Value s2_97693 = c.fn->held_()[1]; const double m3_97696 = num(c.fn->held_()[2]); return Value(f17236(c[0], box10_97689, s2_97693, m3_97696)); }
// constructor 148855
Value w17331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246428 = self; invoke(t246428, NM(178), SITE(159281), nullptr, uint32_t(0)); });
return self;
}
// open 149365
Value w17368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(159966)))) {
{
(void)({ const Value t247077 = ({ const Value t247076 = get(get(self, NM(638), SITE(159967)), NM(106), SITE(159968)); !t247076.none() ? t247076 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(106), t247077, SITE(159969)); t247077; });
(void)({ const Value t247090 = ({ const Value t247089 = ({ Value t247079; t247079 = ({ const Value t247080 = get(self, NM(910), SITE(159970)); if (t247080.none()) goto L247078; get(t247080, NM(263), SITE(159971)); }); L247078: t247079; }); !t247089.none() ? t247089 : (equal(get(get(self, NM(179), SITE(159978)), NM(1346), SITE(159979)), Value(5.0)) ? ({ const Value t247082 = self; Value t247081 = get(t247082, NM(904), SITE(159972)); if (t247081.none()) { t247081 = ({ const Value t247086 = ({ Value t247084; t247084 = ({ const Value t247085 = get(self, NM(533), SITE(159974)); if (t247085.none()) goto L247083; get(t247085, NM(263), SITE(159975)); }); L247083: t247084; }); truthy(t247086) ? t247086 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t247082, NM(904), t247081, SITE(159973)); } t247081; }) : ({ const Value t247088 = ({ Value t247087 = G.DAY2_4529; element(t247087, get(get(self, NM(179), SITE(159976)), NM(1346), SITE(159977))); }); truthy(t247088) ? t247088 : call(G.today_4531, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(263), t247090, SITE(159980)); t247090; });
(void)({ const Value t247093 = ({ Value t247092 = get(self, NM(106), SITE(159981)); f303(t247092, made(SHAPE(2411), {get(self, NM(263), SITE(159982)), ({ Value t247091 = G.LANDS_3184; element(t247091, get(get(self, NM(179), SITE(159983)), NM(78), SITE(159984))); })})); }); set(self, NM(119), t247093, SITE(159985)); t247093; });
Value map_98430 = ({ const Value t247095 = get(({ Value t247094 = G.LANDS_3184; element(t247094, get(get(self, NM(179), SITE(159986)), NM(78), SITE(159987))); }), NM(16), SITE(159988)); truthy(t247095) ? t247095 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(638), SITE(159989)), NM(77), SITE(159990)), null) && !equal(({ const Value t247096 = get(get(self, NM(638), SITE(159991)), NM(16), SITE(159992)); truthy(t247096) ? t247096 : Value(1.0); }), map_98430))) {
(void)({ const double t247098 = ({ Value t247097 = get(self, NM(119), SITE(159993)); f299(t247097, get(self, NM(1754), SITE(159994))); }); set(self, NM(1754), Value(t247098), SITE(159995)); t247098; });
}
(void)({ const Value t247100 = ({ const Value t247099[] = {get(self, NM(119), SITE(159996))}; construct(G.Dock_4495, t247099, uint32_t(1)); }); set(self, NM(883), t247100, SITE(159997)); t247100; });
(void)({ const Value t247101 = self; ({ const Value t247102[] = {Value(true)}; invoke(t247101, NM(31), SITE(159998), t247102, uint32_t(1)); }); });
}
}
if (({ Value t247106 = ({ Value t247104; t247104 = ({ const Value t247105 = get(self, NM(2241), SITE(159999)); if (t247105.none()) goto L247103; get(t247105, NM(119), SITE(160000)); }); L247103: t247104; }); !equal(t247106, get(self, NM(119), SITE(160001))); })) {
{
(void)({ const Value t247109 = ({ const Value t247107[] = {({ Obj* t247108 = object(4); t247108->put(NM(119), get(self, NM(119), SITE(160002))); t247108->put(NM(2883), get(get(self, NM(179), SITE(160003)), NM(410), SITE(160004))); t247108->put(NM(94), get(self, NM(179), SITE(160005))); copyInto(t247108, (truthy(get(self, NM(910), SITE(160008))) ? made(SHAPE(2412), {get(get(self, NM(910), SITE(160006)), NM(1269), SITE(160007))}) : Value(object()))); Value{t247108}; })}; construct(G.Weather_1460, t247107, uint32_t(1)); }); set(self, NM(2241), t247109, SITE(160009)); t247109; });
if (truthy(({ const Value t247114 = ({ Value t247111; t247111 = ({ const Value t247112 = get(self, NM(533), SITE(160010)); if (t247112.none()) goto L247110; get(t247112, NM(939), SITE(160011)); }); L247110: t247111; }); !truthy(t247114) ? t247114 : Value(({ Value t247113 = get(get(self, NM(533), SITE(160012)), NM(410), SITE(160013)); equal(t247113, get(get(self, NM(179), SITE(160014)), NM(410), SITE(160015))); })); }))) {
(void)({ const Value t247115 = get(self, NM(2241), SITE(160016)); ({ const Value t247116[] = {get(get(self, NM(533), SITE(160017)), NM(939), SITE(160018)), Value(0.0)}; invoke(t247115, NM(363), SITE(160019), t247116, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(179), SITE(160020)), NM(410), SITE(160021)), Value(2.0))) {
{
(void)({ Value t247120 = get(self, NM(2241), SITE(160026)); ({ const Value t247119 = get(({ const Value t247117 = get(self, NM(119), SITE(160022)); ({ const Value t247118[] = {get(self, NM(1754), SITE(160023)), Value(12.0)}; invoke(t247117, NM(53), SITE(160024), t247118, uint32_t(2)); }); }), NM(104), SITE(160025)); set(t247120, NM(2443), t247119, SITE(160027)); t247119; }); });
(void)({ const Value t247121 = get(self, NM(2241), SITE(160028)); ({ const Value t247122[] = {Value(2.0), Value(true)}; invoke(t247121, NM(448), SITE(160029), t247122, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247123 = self; invoke(t247123, NM(1218), SITE(160030), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247124 = get(self, NM(2241), SITE(160031)); ({ const Value t247125[] = {get(self, NM(179), SITE(160032))}; invoke(t247124, NM(1734), SITE(160033), t247125, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(102), SITE(160034)), null) && !looseEqual(({ Value t247127; t247127 = ({ const Value t247128 = get(self, NM(533), SITE(160035)); if (t247128.none()) goto L247126; get(t247128, NM(102), SITE(160036)); }); L247126: t247127; }), null))) {
(void)({ const Value t247129 = get(get(self, NM(533), SITE(160037)), NM(102), SITE(160038)); set(self, NM(102), t247129, SITE(160039)); t247129; });
}
(void)({ const Value t247130 = null; set(self, NM(533), t247130, SITE(160040)); t247130; });
if (looseEqual(get(self, NM(102), SITE(160041)), null)) {
(void)({ const Value t247133 = ({ const Value t247131[] = {get(self, NM(119), SITE(160042)), get(get(self, NM(179), SITE(160043)), NM(102), SITE(160044)), made(SHAPE(2413), {(({ Value t247132 = get(get(self, NM(179), SITE(160048)), NM(410), SITE(160049)); equal(t247132, Value(G.LIVE2_1441)); }) ? f1751(get(get(get(self, NM(2241), SITE(160045)), NM(929), SITE(160046)), NM(2886), SITE(160047)), undefined) : null)})}; call(G.startAt_6145, undefined, t247131, uint32_t(3)); }); set(self, NM(102), t247133, SITE(160050)); t247133; });
}
return undefined;
}
// lefty 149504
Value w17387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1700), SITE(160174))) && !!truthy(get(self, NM(119), SITE(160175)))) && equal(get(get(get(self, NM(119), SITE(160176)), NM(78), SITE(160177)), NM(84), SITE(160178)), TX(12))) && !truthy(get(get(self, NM(119), SITE(160179)), NM(92), SITE(160180)))));
}
// clad 149533
Value w17392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_98463 = c[0]; 
Value c2_98464 = get(({ const Value t247250[] = {i_98463}; call(G.worn_1266, undefined, t247250, uint32_t(1)); }), NM(128), SITE(160208)); Value b_98465 = ({ const Value t247251[] = {i_98463}; call(G.bodyOf_87, undefined, t247251, uint32_t(1)); }); Value key7_98466 = add(b_98465, c2_98464);
if (equal(get(self, NM(3798), SITE(160209)), key7_98466)) {
return undefined;
}
(void)({ const Value t247252 = key7_98466; set(self, NM(3798), t247252, SITE(160210)); t247252; });
Value A3_98467 = element(G.ART_1313, b_98465); Value d_98468 = (truthy(get(A3_98467, NM(371), SITE(160211))) ? ({ const Value t247253[] = {b_98465, c2_98464}; call(G.dress_1332, undefined, t247253, uint32_t(2)); }) : null);
(void)({ Value t247255 = G.DRIVER_1078; ({ const Value t247254 = (truthy(d_98468) ? get(d_98468, NM(161), SITE(160212)) : get(G.DRIVES_1335, NM(161), SITE(160213))); set(t247255, NM(130), t247254, SITE(160214)); t247254; }); });
(void)({ Value t247257 = G.DRIVER_1078; ({ const Value t247256 = (truthy(d_98468) ? get(d_98468, NM(161), SITE(160215)) : TX(119)); set(t247257, NM(131), t247256, SITE(160216)); t247256; }); });
(void)({ Value t247259 = G.DRIVER_1078; ({ const Value t247258 = (truthy(d_98468) ? TX(4594) : TX(2)); set(t247259, NM(648), t247258, SITE(160217)); t247258; }); });
(void)({ Value t247262 = G.DRIVER_1078; ({ const Value t247261 = (truthy(d_98468) ? ({ const Value t247260 = get(d_98468, NM(143), SITE(160218)); truthy(t247260) ? t247260 : TX(340); }) : TX(2)); set(t247262, NM(670), t247261, SITE(160219)); t247261; }); });
return undefined;
}
// function 150577
Value w17506(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_98937 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_98941 = c[0]; Value i_98942 = c[1]; 
if ((!truthy(hit2_98937->v) && (std::fabs((num(v_98941) - num(element(get(get(self, NM(88), SITE(162062)), NM(95), SITE(162063)), i_98942)))) > 0.6))) {
(void)(hit2_98937->v = ({ Value t248926 = add(TX(1433), i_98942); add(t248926, (less(v_98941, element(get(get(self, NM(88), SITE(162064)), NM(95), SITE(162065)), i_98942), 1) ? TX(4795) : TX(1372))); }));
}
return undefined;
}
// signed 151439
Value w17541(const Call& c) { (void)c;     Value x_99035 = c[0]; 
return Value(equal(get(get(x_99035, NM(217), SITE(162271)), NM(1993), SITE(162272)), TX(1229)));
}
// ask 151491
Value w17554(const Call& c) { (void)c;     Value x_99046 = c[0]; 
return listed({TX(14398), listed({listed({TX(3937), TX(14399), TX(14400), (less(get(get(x_99046, NM(77), SITE(162287)), NM(885), SITE(162288)), Value(2.0), 0) ? TX(3201) : TX(2))}), listed({TX(4740), TX(14401), TX(14402)})})});
}
// lines 151601
Value w17589(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14525)}), listed({TX(3166), TX(14526), TX(14480)}), listed({TX(3166), TX(14527), TX(14480)}), listed({TX(2), TX(14528)})});
}
// ask 151685
Value w17613(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(662), TX(14627), TX(14628)}), listed({TX(663), TX(14629), TX(14630)})})});
}
// act 151849
Value w17666(const Call& c) { (void)c;     Value x_99145 = c[0]; Value k_99146 = c[1]; 
(void)({ const double t249227 = 1.0; set(get(x_99145, NM(181), SITE(162380)), NM(2003), Value(t249227), SITE(162381)); t249227; });
if (equal(k_99146, TX(13977))) {
(void)({ const double t249228 = 1.0; set(get(x_99145, NM(181), SITE(162382)), NM(2001), Value(t249228), SITE(162383)); t249228; });
}
return undefined;
}
// none 152007
Value w17715(const Call& c) { (void)c;     Value x_99193 = c[0]; Value D9_99194 = c[1]; 
(void)({ const Value t249267 = TX(2964); set(get(get(x_99193, NM(77), SITE(162432)), NM(1983), SITE(162433)), NM(75), t249267, SITE(162434)); t249267; });
(void)({ const Value t249268 = D9_99194; ({ const Value t249269[] = {get(x_99193, NM(77), SITE(162435))}; invoke(t249268, NM(2503), SITE(162436), t249269, uint32_t(1)); }); });
return TX(15029);
}
// then 152179
Value w17753(const Call& c) { (void)c;     Value x_99241 = c[0]; Value k_99242 = c[1]; 
return ({ Arr* t249314 = array(4); spread(t249314, (equal(k_99242, TX(14369)) ? listed({listed({TX(2452), TX(15214), TX(14390)})}) : listed({listed({TX(2452), TX(15215), TX(14390)})}))); t249314->push(listed({TX(1392), TX(15183)})); t249314->push(listed({TX(14359), TX(15216), TX(15217)})); t249314->push(listed({TX(2), TX(15218), TX(15106)})); Value{t249314}; });
}
// function 152286
Value w17789(const Call& c) { Globals& G = *now_; (void)c;     Value x_99267 = c[0]; 
return Value(!truthy(({ const Value t249329[] = {x_99267, TX(2960)}; call(G.out7_4587, undefined, t249329, uint32_t(2)); })));
}
// hornAt 153056
Value w17935(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99535 = c[0]; 
return ({ const Value t249730 = ({ const Value t249728 = G.HORNS2_4723; ({ const Value t249729[] = {Value(function(w17936, "", 1, {n3_99535}, 2))}; invoke(t249728, NM(355), SITE(162875), t249729, uint32_t(1)); }); }); truthy(t249730) ? t249730 : null; });
}
// jobName 153141
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value j_99581 = c[0]; 
return (equal(get(j_99581, NM(135), SITE(162956)), TX(2525)) ? glue({TX(15367), ({ const Value t249859[] = {get(j_99581, NM(110), SITE(162952))}; call(G.a_4628, undefined, t249859, uint32_t(1)); })}) : glue({TX(15368), get(j_99581, NM(85), SITE(162953)), TX(3122), ({ const Value t249860[] = {get(({ Value t249861 = G.RIVALS_4663; element(t249861, get(j_99581, NM(1756), SITE(162954))); }), NM(115), SITE(162955))}; call(G.short_4759, undefined, t249860, uint32_t(1)); })}));
}
// function 153447
Value w17999(const Call& c) { (void)c;     Value c3_99631 = c[0]; 
return Value(less(get(c3_99631, NM(1839), SITE(163028)), Value(0.0), 1));
}
// text 153509
Value w18032(const Call& c) { (void)c;      
return TX(15400);
}
// title 153514
Value w18050(const Call& c) { (void)c;      
return TX(15410);
}
// evening 153635
Value w18087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99696 = c[0]; Value t250041 = c[1]; if (t250041.undef()) t250041 = Value(1.0); Value n3_99697 = t250041; 
(void)({ const Value t250042[] = {Value(less(get(s2_99696, NM(1957), SITE(163127)), n3_99697, 3)), TX(2925)}; call(G.need2_4786, undefined, t250042, uint32_t(2)); });
(void)({ const Value t250043 = s2_99696; const Value t250045 = get(t250043, NM(1957), SITE(163128)); const double t250046 = (num(t250045) - num(n3_99697)); set(t250043, NM(1957), Value(t250046), SITE(163129)); t250046; });
(void)({ const Value t250047 = G.TALE_4866; ({ const Value t250048[] = {s2_99696}; invoke(t250047, NM(1968), SITE(163130), t250048, uint32_t(1)); }); });
return undefined;
}
// order 153741
Value w18113(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99756 = c[0]; Value i_99757 = c[1]; Value v_99758 = c[2]; 
(void)({ const Value t250234[] = {s2_99756}; call(G.free2_4787, undefined, t250234, uint32_t(1)); });
(void)(i_99757 = Value(num(i_99757)));
(void)({ const Value t250235[] = {({ const Value t250240 = ({ const Value t250236[] = {i_99757}; call(G.forNew_4692, undefined, t250236, uint32_t(1)); }); !truthy(t250240) ? t250240 : Value(({ Value t250239 = get(({ Value t250237 = G.CARS4_4610; element(t250237, i_99757); }), NM(1947), SITE(163275)); less(t250239, ({ const Value t250238[] = {s2_99756}; call(G.tier_4769, undefined, t250238, uint32_t(1)); }), 2); })); }), TX(15454)}; call(G.need2_4786, undefined, t250235, uint32_t(2)); });
(void)({ const Value t250241[] = {Value(less(lengthOf(get(s2_99756, NM(1391), SITE(163276)), SITE(163277)), Value(4.0), 0)), TX(15436)}; call(G.need2_4786, undefined, t250241, uint32_t(2)); });
(void)({ const Value t250242[] = {element(({ Value t250243 = G.PAINTS_1255; element(t250243, i_99757); }), v_99758), TX(15455)}; call(G.need2_4786, undefined, t250242, uint32_t(2)); });
Value p_99759 = ({ const Value t250244[] = {s2_99756, i_99757}; call(G.newPrice_4691, undefined, t250244, uint32_t(2)); });
(void)({ const Value t250245[] = {s2_99756, p_99759}; call(G.cash_4789, undefined, t250245, uint32_t(2)); });
(void)f4979(s2_99756, Value((-num(p_99759))), TX(3247));
Value car3_99760 = f4981(s2_99756, i_99757, Value(0.0));
(void)({ const Value t250246 = global(NM(50), SITE(163278)); ({ const Value t250247[] = {car3_99760, made(SHAPE(2473), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_99759, Value(num(v_99758)), add(({ const Value t250248[] = {s2_99756}; call(G.stamp2_4713, undefined, t250248, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(753), {get(({ Value t250249 = G.CARS4_4610; element(t250249, i_99757); }), NM(94), SITE(163279)), Value(98.0)}), glue({TX(15456), ({ const Value t250250[] = {i_99757}; call(G.carName_4616, undefined, t250250, uint32_t(1)); }), TX(2680), ({ const Value t250252 = get(element(({ Value t250251 = G.PAINTS_1255; element(t250251, i_99757); }), v_99758), NM(115), SITE(163280)); invoke(t250252, NM(1979), SITE(163281), nullptr, uint32_t(0)); }), TX(15457), ({ const Value t250253[] = {i_99757, TX(3208), TX(3209)}; call(G.by2_4627, undefined, t250253, uint32_t(3)); }), TX(15458)})})}; invoke(t250246, NM(427), SITE(163282), t250247, uint32_t(2)); }); });
(void)({ const Value t250254 = get(s2_99756, NM(1391), SITE(163283)); ({ const Value t250255[] = {car3_99760}; invoke(t250254, NM(2), SITE(163284), t250255, uint32_t(1)); }); });
(void)({ Value t250258 = get(s2_99756, NM(1925), SITE(163287)); ({ const Value t250257 = add(({ const Value t250256 = get(get(s2_99756, NM(1925), SITE(163285)), NM(2119), SITE(163286)); truthy(t250256) ? t250256 : Value(0.0); }), Value(1.0)); set(t250258, NM(2119), t250257, SITE(163288)); t250257; }); });
(void)({ const Value t250259[] = {s2_99756, glue({TX(15459), ({ const Value t250260[] = {i_99757}; call(G.carName_4616, undefined, t250260, uint32_t(1)); }), TX(3474), ({ const Value t250262 = get(element(({ Value t250261 = G.PAINTS_1255; element(t250261, i_99757); }), v_99758), NM(115), SITE(163289)); invoke(t250262, NM(1979), SITE(163290), nullptr, uint32_t(0)); }), TX(2762), ({ const Value t250263[] = {p_99759}; call(G.money_4599, undefined, t250263, uint32_t(1)); }), TX(15460)})}; call(G.note_4676, undefined, t250259, uint32_t(2)); });
return undefined;
}
// function 154289
Value w18164(const Call& c) { (void)c;     Value x_99926 = c[0]; 
return Value(!truthy(get(x_99926, NM(1895), SITE(163866))));
}
// function 155680
Value w18320(const Call& c) { (void)c;   const Value o_100262 = c.fn->held_()[0];  Value x_100268 = c[0]; 
return Value((!truthy(get(o_100262, NM(2154), SITE(165025))) || !truthy(({ const Value t252233 = x_100268; ({ const Value t252234[] = {TX(15941)}; invoke(t252233, NM(354), SITE(165026), t252234, uint32_t(1)); }); }))));
}
// lose 155812
Value w18407(const Call& c) { (void)c;     Value s2_100420 = c[0]; Value n3_100421 = c[1]; 
(void)({ Value t252907 = get(s2_100420, NM(1983), SITE(165728)); ({ const Value t252906 = ({ const Value t252904 = ({ const Value t252903 = get(get(s2_100420, NM(1983), SITE(165725)), NM(1361), SITE(165726)); truthy(t252903) ? t252903 : Value(array()); }); ({ const Value t252905[] = {Value(function(w18408, "", 1, {n3_100421}, 2))}; invoke(t252904, NM(52), SITE(165727), t252905, uint32_t(1)); }); }); set(t252907, NM(1361), t252906, SITE(165729)); t252906; }); });
return undefined;
}
// fits 157411
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4962;
}
// weeks 157427
Value w18641(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4990;
}
// function 158194
Value w18710(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101136 = c.fn->held_()[0];  Value p_101137 = c[0]; 
return ({ const Value t254823[] = {p_101137, get(c2_101136, NM(122), SITE(167581)), get(c2_101136, NM(77), SITE(167582))}; call(G.stove_4966, undefined, t254823, uint32_t(3)); });
}
// things 158660
Value w18848(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5027;
}
// function 158711
Value w18861(const Call& c) { (void)c;   const Value d_101391 = c.fn->held_()[0];  Value q2_101399 = c[0]; 
return Value((num(q2_101399) * (0.2 + (0.8 * num(d_101391)))));
}
// function 159089
Value w18872(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101424 = c.fn->held_()[0];  Value p_101439 = c[0]; 
(void)({ const Value t255564 = p_101439; ({ const Value t255565[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1447), G.INK11_5012, Value(0.01)}; invoke(t255564, NM(126), SITE(168187), t255565, uint32_t(7)); }); });
(void)({ const Value t255566 = p_101439; ({ const Value t255567[] = {Value(toStr(get(get(c2_101424, NM(77), SITE(168188)), NM(1711), SITE(168189)))), Value(0.35), Value(0.1), Value(0.2), TX(16406), TX(11), Value(600.0)}; invoke(t255566, NM(122), SITE(168190), t255567, uint32_t(7)); }); });
return undefined;
}
// at 160048
Value w18989(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101741 = c.fn->held_()[0]; const Value t0_101743 = c.fn->held_()[1];  Value t_101744 = c[0]; 
return made(SHAPE(2599), {({ const Value t256462 = w_101741; ({ const Value t256463[] = {t_101744}; invoke(t256462, NM(53), SITE(168850), t256463, uint32_t(1)); }); }), made(SHAPE(2600), {Value(less(t_101744, add(t0_101743, Value(0.4)), 3))}), made(SHAPE(2601), {Value((less(t_101744, add(t0_101743, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_101744, add(t0_101743, Value(0.4)), 0) ? ({ double t256465 = ((-0.24) * num(({ const Value t256464[] = {Value((num(t_101744) / num(t0_101743)))}; call(G.clamp37_5030, undefined, t256464, uint32_t(1)); }))); (t256465 + (0.012 * std::sin((num(t_101744) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t256466[] = {t_101744, add(t0_101743, Value(0.4)), add(t0_101743, Value(2.0))}; call(G.S18_5035, undefined, t256466, uint32_t(3)); }))))))})});
}
// play 160697
Value w19126(const Call& c) { (void)c;   const Value d_102096 = c.fn->held_()[0];  Value c2_102098 = c[0]; 
return f5714(c2_102098, d_102096);
}
// function 162370
Value w19258(const Call& c) { (void)c;   const Value front6_102454 = c.fn->held_()[0]; const Value gone2_102455 = c.fn->held_()[1];  Value q3_102458 = c[0]; 
return Value((({ Value t258151 = element(q3_102458, 0.0); less(t258151, Value((num(front6_102454) - 0.1)), 0); }) && ({ Value t258152 = element(q3_102458, 0.0); less(t258152, add(gone2_102455, Value(0.3)), 1); })));
}
// function 162374
Value w19259(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102459 = c[0]; 
const Value t258153 = c2_102459; needObject(t258153); Value P14_102460 = get(t258153, NM(633), SITE(169959)); Value G16_102461 = get(t258153, NM(425), SITE(169960)); Value r_102462 = get(get(G16_102461, NM(359), SITE(169961)), NM(126), SITE(169962)); double e_102463 = (num(get(P14_102460, NM(12), SITE(169963))) - 0.7); double a2_102464 = (({ Value t258154 = get(P14_102460, NM(128), SITE(169964)); (num(t258154) - (num(get(G16_102461, NM(58), SITE(169965))) / 2.0)); }) + 0.1); Value k_102465 = ({ const Value t258155[] = {TX(944), Value(e_102463), made(SHAPE(891), {made(SHAPE(183), {Value(1.0)})})}; construct(G.Way2_4924, t258155, uint32_t(3)); }); Value h4_102466 = ({ const Value t258156[] = {TX(2886), get(P14_102460, NM(447), SITE(169966))}; construct(G.Way2_4924, t258156, uint32_t(2)); });
(void)({ const Value t258159 = ({ const Value t258157 = k_102465; ({ const Value t258158[] = {Value(a2_102464), Value(1.0)}; invoke(t258157, NM(918), SITE(169967), t258158, uint32_t(2)); }); }); ({ const Value t258160[] = {Value(1.0)}; invoke(t258159, NM(644), SITE(169968), t258160, uint32_t(1)); }); });
Value t0_102467 = get(k_102465, NM(122), SITE(169969));
(void)({ const Value t258165 = ({ const Value t258163 = ({ const Value t258161 = k_102465; ({ const Value t258162[] = {TX(792), Value(3.0)}; invoke(t258161, NM(922), SITE(169970), t258162, uint32_t(2)); }); }); ({ const Value t258164[] = {Value(e_102463), Value(1.2)}; invoke(t258163, NM(918), SITE(169971), t258164, uint32_t(2)); }); }); ({ const Value t258166[] = {Value(1.0)}; invoke(t258165, NM(75), SITE(169972), t258166, uint32_t(1)); }); });
Value t1_102468 = get(k_102465, NM(122), SITE(169973));
Value k2_102469 = ({ const Value t258167[] = {TX(944), Value(e_102463), made(SHAPE(2637), {add(t1_102468, Value(1.0)), Value(1.0)})}; construct(G.Way2_4924, t258167, uint32_t(3)); });
(void)({ const Value t258170 = ({ const Value t258168 = k2_102469; ({ const Value t258169[] = {Value(a2_102464), Value(1.1)}; invoke(t258168, NM(918), SITE(169974), t258169, uint32_t(2)); }); }); ({ const Value t258171[] = {Value(1.0)}; invoke(t258170, NM(644), SITE(169975), t258171, uint32_t(1)); }); });
Value t2_102470 = get(k2_102469, NM(122), SITE(169976));
(void)({ const Value t258176 = ({ const Value t258174 = ({ const Value t258172 = k2_102469; ({ const Value t258173[] = {TX(792), Value(3.4)}; invoke(t258172, NM(922), SITE(169977), t258173, uint32_t(2)); }); }); ({ const Value t258175[] = {Value(e_102463), Value(1.2)}; invoke(t258174, NM(918), SITE(169978), t258175, uint32_t(2)); }); }); ({ const Value t258177[] = {Value(1.0)}; invoke(t258176, NM(75), SITE(169979), t258177, uint32_t(1)); }); });
(void)({ const Value t258190 = ({ const Value t258188 = ({ const Value t258186 = ({ const Value t258184 = ({ const Value t258182 = ({ const Value t258180 = ({ const Value t258178 = h4_102466; ({ const Value t258179[] = {t0_102467}; invoke(t258178, NM(935), SITE(169980), t258179, uint32_t(1)); }); }); ({ const Value t258181[] = {Value((-1.0))}; invoke(t258180, NM(644), SITE(169981), t258181, uint32_t(1)); }); }); ({ const Value t258183[] = {TX(762), Value(2.4)}; invoke(t258182, NM(922), SITE(169982), t258183, uint32_t(2)); }); }); ({ const Value t258185[] = {t2_102470}; invoke(t258184, NM(935), SITE(169983), t258185, uint32_t(1)); }); }); ({ const Value t258187[] = {Value((-1.0))}; invoke(t258186, NM(644), SITE(169984), t258187, uint32_t(1)); }); }); ({ const Value t258189[] = {TX(470), Value(2.6)}; invoke(t258188, NM(922), SITE(169985), t258189, uint32_t(2)); }); }); invoke(t258190, NM(75), SITE(169986), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(k2_102469, NM(122), SITE(169987)), listed({listed({add(t0_102467, Value(0.3)), TX(944), TX(16690)}), listed({add(t2_102470, Value(1.0)), TX(2886), TX(16691)})}), listed({listed({Value(0.0), TX(4377), Value((-6.0)), Value(0.15), t0_102467}), listed({add(t1_102468, Value(1.0)), TX(4377), Value((-6.0)), Value(0.15), t2_102470})}), Value(function(w19260, "at", 1, {t1_102468, k_102465, k2_102469, h4_102466, r_102462, G16_102461, c2_102459}, 0))});
}
// at 162511
Value w19297(const Call& c) { (void)c;   const Value w_102574 = c.fn->held_()[0];  Value t_102575 = c[0]; 
return made(SHAPE(2583), {({ const Value t258476 = w_102574; ({ const Value t258477[] = {t_102575}; invoke(t258476, NM(53), SITE(170209), t258477, uint32_t(1)); }); })});
}
// turn 162791
Value w19348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102686 = c[0]; Value db5_102687 = c[1]; Value t_102688 = c[2]; Value len2_102689 = c[3]; 
if (!truthy(get(p_102686, NM(3649), SITE(170466)))) {
return undefined;
}
Value d_102690 = ({ const Value t258773 = self; invoke(t258773, NM(1269), SITE(170467), nullptr, uint32_t(0)); });
(void)({ const Value t258774 = p_102686; ({ const Value t258775[] = {Value((num(db5_102687) - (5.0 * num(d_102690)))), t_102688}; invoke(t258774, NM(3648), SITE(170468), t258775, uint32_t(2)); }); });
{ Value q2_102691 = add(Value(0.5), ({ const Value t258779 = self; invoke(t258779, NM(1269), SITE(170470), nullptr, uint32_t(0)); }));
for (; less(q2_102691, len2_102689, 0); (void)(q2_102691 = ({ Value t258777 = q2_102691; add(t258777, Value((0.8 + (1.2 * num(({ const Value t258776 = self; invoke(t258776, NM(1269), SITE(170469), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_102692 = (less(({ const Value t258781 = self; invoke(t258781, NM(1269), SITE(170472), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_102690 : ({ const Value t258780 = self; invoke(t258780, NM(1269), SITE(170471), nullptr, uint32_t(0)); }));
(void)({ const Value t258782 = p_102686; ({ const Value t258783[] = {Value((num(db5_102687) - (5.0 * num(d_102690)))), add(t_102688, q2_102691)}; invoke(t258782, NM(3649), SITE(170473), t258783, uint32_t(2)); }); });
(void)({ const Value t258784 = p_102686; ({ const Value t258785[] = {Value((num(db5_102687) - (5.0 * num(w_102692)))), add(add(t_102688, q2_102691), Value(0.3))}; invoke(t258784, NM(3649), SITE(170474), t258785, uint32_t(2)); }); });
(void)(d_102690 = w_102692);
}
} }
return undefined;
}
// put6 163026
Value w19376(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_102722 = c.fn->held_()[0]; Box* miss_102733 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_102748 = c[0]; Value b_102749 = c[1]; 
if (truthy(({ const Value t258974 = b_102749; !truthy(t258974) ? t258974 : Value(equal(get(self, NM(1963), SITE(170655)), c2_102722)); }))) {
{
(void)({ const Value t258975 = get(self, NM(3963), SITE(170656)); ({ const Value t258976[] = {k_102748, b_102749}; invoke(t258975, NM(179), SITE(170657), t258976, uint32_t(2)); }); });
(void)({ const Value t258977 = self; ({ const Value t258978[] = {k_102748, b_102749}; invoke(t258977, NM(2116), SITE(170658), t258978, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t258979 = get(self, NM(2101), SITE(170659)); ({ const Value t258980[] = {k_102748}; invoke(t258979, NM(496), SITE(170660), t258980, uint32_t(1)); }); });
(miss_102733->v = Value((num(miss_102733->v) + 1.0)));
}
}
return undefined;
}
// function 163708
Value w19471(const Call& c) { (void)c;   const Value G16_103005 = c.fn->held_()[0]; const double up6_103013 = num(c.fn->held_()[1]);  Value p2_103047 = c[0]; 
return f5299(p2_103047, G16_103005, Value(up6_103013), Value(false));
}
// function 163730
Value w19478(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103013 = num(c.fn->held_()[0]); const Value G16_103005 = c.fn->held_()[1];  Value p3_103061 = c[0]; 
return ({ const Value t260322[] = {p3_103061, add(Value(up6_103013), get(G16_103005, NM(528), SITE(171980)))}; call(G.boxstand_1504, undefined, t260322, uint32_t(2)); });
}
// room 163964
Value w19524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103193 = get(get(get(self, NM(360), SITE(172295)), NM(2625), SITE(172296)), NM(419), SITE(172297));
return (truthy(element(G.ROOM12_5212, r_103193)) ? r_103193 : TX(3335));
}
// box 165250
Value w19727(const Call& c) { Globals& G = *now_; (void)c;     Value v_103835 = c[0]; Value d_103836 = c[1]; 
Value l_103837 = ({ const Value t262101 = G.lot3_5320; ({ const Value t262102[] = {made(SHAPE(2346), {d_103836})}; invoke(t262101, NM(801), SITE(173352), t262102, uint32_t(1)); }); }); Value e_103838 = ({ const Value t262103 = G.lot3_5320; ({ const Value t262104[] = {l_103837}; invoke(t262103, NM(75), SITE(173353), t262104, uint32_t(1)); }); }); double m3_103839 = (num(e_103838) / 2.0);
return listed({Value(({ double t262106 = ((m3_103839 - (num(v_103835) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t262106), (({ Value t262105 = get(element(l_103837, 0.0), NM(235), SITE(173354)); (num(t262105) - (num(v_103835) / 2.0)); }) - 0.4)); })), Value(({ Value t262110 = add(e_103838, Value(2.4)); double t262111 = ((m3_103839 + (num(v_103835) / 2.0)) + 0.4); Jmax(Jmax(num(t262110), t262111), num(add(({ Value t262109 = get(({ const Value t262107 = l_103837; ({ const Value t262108[] = {Value((-1.0))}; invoke(t262107, NM(53), SITE(173355), t262108, uint32_t(1)); }); }), NM(235), SITE(173356)); add(t262109, Value((num(v_103835) / 2.0))); }), Value(0.4)))); }))});
}
// paper 166460
Value w19877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_104497 = equal(get(self, NM(101), SITE(174878)), TX(3013)); Value t_104498 = (on13_104497 ? get(self, NM(122), SITE(174879)) : Value(0.0)); Value u_104499 = (!looseEqual(get(self, NM(1313), SITE(174881)), null) ? ({ const Value t263990[] = {get(self, NM(1313), SITE(174880)), Value(0.05), Value(0.95)}; call(G.st2_5339, undefined, t263990, uint32_t(3)); }) : Value(0.0)); Value k_104500 = get(get(self, NM(171), SITE(174882)), NM(135), SITE(174883)); double w_104501 = 0.15; double h4_104502 = 0.196;
(void)({ const Value t263991 = self; ({ const Value t263992[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t263991, NM(4007), SITE(174884), t263992, uint32_t(6)); }); });
Value sheet10_104503 = Value(function(w19878, "sheet10", 4, {Value(w_104501), Value(h4_104502), self}, 2));
(void)({ const Value t263993[] = {Value(0.05), TX(17145), Value(0.0)}; call(sheet10_104503, undefined, t263993, uint32_t(3)); });
(void)({ const Value t263994[] = {Value((-0.035)), TX(17146), Value(0.002), Value(function(w19881, "", 1, {Value(w_104501), Value(h4_104502), u_104499, self}, 2))}; call(sheet10_104503, undefined, t263994, uint32_t(4)); });
double c2_104504 = std::cos((-0.035)); double s2_104505 = std::sin((-0.035)); Value q2_104506 = ({ const Value t263995 = get(self, NM(239), SITE(174885)); truthy(t263995) ? t263995 : listed({Value(0.0), Value(0.0)}); }); Value px3_104507 = add(element(q2_104506, 0.0), Value(0.004)); double py2_104508 = ((num(element(q2_104506, 1.0)) - (h4_104502 / 2.0)) + 0.03); double over21_104509 = (!looseEqual(get(self, NM(1313), SITE(174886)), null) ? 0.003 : 0.014); Value tip2_104510 = listed({Value((((num(px3_104507) * c2_104504) - (py2_104508 * s2_104505)) - 0.012)), Value(((num(px3_104507) * s2_104505) + (py2_104508 * c2_104504))), Value(over21_104509)}); Value end_104511 = listed({add(element(tip2_104510, 0.0), Value(0.055)), add(element(tip2_104510, 1.0), Value(0.03)), Value((0.115 + over21_104509))}); Value up6_104512 = (on13_104497 ? ({ const Value t263996[] = {t_104498, Value(0.15), Value(0.55)}; call(G.st2_5339, undefined, t263996, uint32_t(3)); }) : Value(0.0)); Value A3_104513 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B12_104514 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_104516 = f19883(A3_104513, tip2_104510, up6_104512); Value b_104517 = f19883(B12_104514, end_104511, up6_104512); Value P14_104518 = Value(function(w19885, "P14", 1, {self}, 2)); Value x_104519 = get(self, NM(7), SITE(174887)); const Value t263998 = listOf(({ const Value t263997[] = {a2_104516}; call(P14_104518, undefined, t263997, uint32_t(1)); })); Value x02_104520 = element(t263998, 0.0); Value y02_104521 = element(t263998, 1.0); const Value t264000 = listOf(({ const Value t263999[] = {b_104517}; call(P14_104518, undefined, t263999, uint32_t(1)); })); Value x12_104522 = element(t264000, 0.0); Value y12_104523 = element(t264000, 1.0); const Value t264002 = listOf(({ const Value t264001[] = {listed({element(a2_104516, 0.0), element(a2_104516, 1.0), Value(0.0)})}; call(P14_104518, undefined, t264001, uint32_t(1)); })); Value g0_104524 = element(t264002, 0.0); Value h0_104525 = element(t264002, 1.0); const Value t264006 = listOf(({ const Value t264003[] = {listed({({ Value t264004 = add(element(b_104517, 0.0), Value(0.012)); add(t264004, Value((0.02 * num(up6_104512)))); }), Value(({ Value t264005 = element(b_104517, 1.0); (num(t264005) - (0.02 * num(up6_104512))); })), Value(0.0)})}; call(P14_104518, undefined, t264003, uint32_t(1)); })); Value g1_104526 = element(t264006, 0.0); Value h1_104527 = element(t264006, 1.0);
(void)({ const Value t264007 = TX(82); set(x_104519, NM(157), t264007, SITE(174888)); t264007; });
(void)({ const Value t264008 = TX(17147); set(x_104519, NM(158), t264008, SITE(174889)); t264008; });
(void)({ const double t264009 = (0.009 * num(k_104500)); set(x_104519, NM(162), Value(t264009), SITE(174890)); t264009; });
(void)({ const Value t264010 = x_104519; invoke(t264010, NM(159), SITE(174891), nullptr, uint32_t(0)); });
(void)({ const Value t264011 = x_104519; ({ const Value t264012[] = {add(g0_104524, Value(1.0)), add(h0_104525, Value(1.0))}; invoke(t264011, NM(166), SITE(174892), t264012, uint32_t(2)); }); });
(void)({ const Value t264013 = x_104519; ({ const Value t264014[] = {add(g1_104526, Value(1.0)), add(h1_104527, Value(1.0))}; invoke(t264013, NM(165), SITE(174893), t264014, uint32_t(2)); }); });
(void)({ const Value t264015 = x_104519; invoke(t264015, NM(163), SITE(174894), nullptr, uint32_t(0)); });

(void)({ const Value t264016 = TX(666); set(x_104519, NM(157), t264016, SITE(174895)); t264016; });
(void)f19887(0.0, 0.12, 0.0065, G.INK17_5335, x_104519, k_104500, x02_104520, x12_104522, y02_104521, y12_104523);
(void)f19887(0.02, 0.12, 0.004, TX(3852), x_104519, k_104500, x02_104520, x12_104522, y02_104521, y12_104523);
(void)({ const Value t264017 = TX(82); set(x_104519, NM(157), t264017, SITE(174896)); t264017; });
(void)f19887(0.13, 0.97, 0.0135, G.INK17_5335, x_104519, k_104500, x02_104520, x12_104522, y02_104521, y12_104523);
(void)f19887(0.13, 0.97, 0.0105, TX(17148), x_104519, k_104500, x02_104520, x12_104522, y02_104521, y12_104523);
(void)f19887(0.16, 0.94, 0.003, TX(17149), x_104519, k_104500, x02_104520, x12_104522, y02_104521, y12_104523);
(void)({ const Value t264018 = TX(666); set(x_104519, NM(157), t264018, SITE(174897)); t264018; });
(void)f19887(0.5, 0.54, 0.0125, TX(3852), x_104519, k_104500, x02_104520, x12_104522, y02_104521, y12_104523);
(void)f19887(0.58, 0.92, 0.003, TX(3852), x_104519, k_104500, x02_104520, x12_104522, y02_104521, y12_104523);
return undefined;
}
// skip 166641
Value w19906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(923), SITE(174966)))) {
return Value(false);
}
(void)({ Value t264129; t264129 = ({ const Value t264130 = get(get(self, NM(3524), SITE(174967)), NM(902), SITE(174968)); if (t264130.none()) goto L264128; invoke(t264130, NM(3964), SITE(174969), nullptr, uint32_t(0)); }); L264128: t264129; });
(void)({ const Value t264131 = get(get(self, NM(633), SITE(174970)), NM(75), SITE(174971)); set(self, NM(122), t264131, SITE(174972)); t264131; });
(void)({ const bool t264132 = true; set(self, NM(1273), Value(t264132), SITE(174973)); t264132; });
(void)({ const Value t264133 = self; invoke(t264133, NM(2277), SITE(174974), nullptr, uint32_t(0)); });
return Value(true);
}
// function 167836
Value w20069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105244 = c[0]; 
return ({ const Value t265830[] = {p3_105244, made(SHAPE(570), {TX(1738)})}; call(G.mug_1529, undefined, t265830, uint32_t(2)); });
}
// live 167969
Value w20093(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105304 = c.fn->held_()[0];  Value p_105311 = c[0]; Value t_105312 = c[1]; 
return ({ const Value t265947 = p_105311; ({ const Value t265948[] = {({ const Value t265949[] = {Value(0.72), Value(0.56), ({ const Value t265950[] = {t_105312, Value(1.15), Value(2.1)}; call(G.st3_5365, undefined, t265950, uint32_t(3)); })}; call(G.mix38_5410, undefined, t265949, uint32_t(3)); }), Value(0.045), Value(function(w20094, "", 1, {q2_105304}, 2)), Value(0.05)}; invoke(t265947, NM(431), SITE(176023), t265948, uint32_t(4)); }); });
}
// function 168347
Value w20156(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105456 = c.fn->held_()[0];  Value p2_105464 = c[0]; 
(void)({ const Value t266457 = p2_105464; ({ const Value t266458[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t266457, NM(315), SITE(176223), t266458, uint32_t(3)); }); });
(void)({ const Value t266459 = p2_105464; ({ const Value t266460[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1636), G.INK20_5408, Value(0.03)}; invoke(t266459, NM(126), SITE(176224), t266460, uint32_t(7)); }); });
(void)({ const Value t266461 = p2_105464; ({ const Value t266462[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1635)}; invoke(t266461, NM(126), SITE(176225), t266462, uint32_t(5)); }); });
(void)({ const Value t266463 = p2_105464; ({ const Value t266464[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1635), Value(0.03)}; invoke(t266463, NM(175), SITE(176226), t266464, uint32_t(7)); }); });
(void)({ const Value t266465 = p2_105464; ({ const Value t266466[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_105456, Value(2.3), 1) ? TX(17337) : TX(4068)), Value(0.0)}; invoke(t266465, NM(112), SITE(176227), t266466, uint32_t(5)); }); });
(void)({ const Value t266467 = p2_105464; ({ const Value t266468[] = {TX(17437), Value(0.0), TX(5180), Value(0.03)}; invoke(t266467, NM(217), SITE(176228), t266468, uint32_t(4)); }); });
return undefined;
}
// back 168520
Value w20184(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_105541 = truthy(c.fn->held_()[0]);  Value p_105548 = c[0]; Value w_105549 = c[1]; Value h4_105550 = c[2]; 
(void)({ const Value t266688 = p_105548; ({ const Value t266689[] = {Value((-0.1)), Value((-0.1)), add(w_105549, Value(0.2)), add(h4_105550, Value(0.2)), TX(17477), Value(0.0)}; invoke(t266688, NM(126), SITE(176299), t266689, uint32_t(6)); }); });
{ double a2_105551 = 0.0; double n3_105552 = 0.0;
for (; less(Value(a2_105551), w_105549, 0); (n3_105552 = (n3_105552 + 1.0))) {
{
double b_105553 = (0.15 + (num(({ const Value t266691[] = {Value(n3_105552), Value(1.0)}; call(G.hash_224, undefined, t266691, uint32_t(2)); })) * 0.06));
(void)({ const Value t266692 = p_105548; ({ const Value t266693[] = {Value(a2_105551), Value(0.0), Value((b_105553 - 0.008)), h4_105550, glue({TX(2404), Value(double(i32((92.0 + (num(({ const Value t266694[] = {Value(n3_105552), Value(2.0)}; call(G.hash_224, undefined, t266694, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t266695[] = {Value(n3_105552), Value(2.0)}; call(G.hash_224, undefined, t266695, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t266696[] = {Value(n3_105552), Value(2.0)}; call(G.hash_224, undefined, t266696, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t266692, NM(126), SITE(176300), t266693, uint32_t(6)); }); });
(void)(a2_105551 = (a2_105551 + b_105553));
}
} }
(void)({ const Value t266697 = p_105548; ({ const Value t266698[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_105550, TX(4010), Value(0.0)}; invoke(t266697, NM(126), SITE(176301), t266698, uint32_t(6)); }); });
for (Walk t266699(listed({Value(0.5), Value(1.5)})); t266699.next();) { Value y_105554 = t266699.now();
(void)({ const Value t266700 = p_105548; ({ const Value t266701[] = {Value((-0.1)), y_105554, add(w_105549, Value(0.2)), Value(0.08), TX(17478), Value(0.0)}; invoke(t266700, NM(126), SITE(176302), t266701, uint32_t(6)); }); });
}
if (T4_105541) {
{
(void)({ const Value t266702 = p_105548; ({ const Value t266703[] = {Value(0.25), Value(0.0), Value(1.5), h4_105550, TX(17479), G.INK20_5408}; invoke(t266702, NM(126), SITE(176303), t266703, uint32_t(6)); }); });
(void)({ const Value t266704 = p_105548; ({ const Value t266705[] = {Value(0.25), Value(0.7), Value(1.5), h4_105550, TX(17480), Value(0.0)}; invoke(t266704, NM(126), SITE(176304), t266705, uint32_t(6)); }); });
(void)({ const Value t266706 = p_105548; ({ const Value t266707[] = {Value(0.2), Value(0.0), Value(0.1), h4_105550, TX(7018)}; invoke(t266706, NM(126), SITE(176305), t266707, uint32_t(5)); }); });
(void)({ const Value t266708 = p_105548; ({ const Value t266709[] = {Value(1.72), Value(0.0), Value(0.1), h4_105550, TX(7018)}; invoke(t266708, NM(126), SITE(176306), t266709, uint32_t(5)); }); });
{ double i_105555 = 0.0;
for (; (i_105555 < 26.0); (i_105555 = (i_105555 + 1.0))) {
(void)({ const Value t266711 = p_105548; ({ const Value t266712[] = {listed({listed({Value((0.3 + (num(({ const Value t266713[] = {Value(i_105555), Value(3.0)}; call(G.hash_224, undefined, t266713, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t266714[] = {Value(i_105555), Value(3.0)}; call(G.hash_224, undefined, t266714, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t266715[] = {Value(i_105555), Value(4.0)}; call(G.hash_224, undefined, t266715, uint32_t(2)); })))))})}), TX(16560), Value(0.012)}; invoke(t266711, NM(183), SITE(176307), t266712, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266716 = p_105548; ({ const Value t266717[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7018)}; invoke(t266716, NM(126), SITE(176308), t266717, uint32_t(5)); }); });
{ double i_105556 = 0.0;
for (; (i_105556 < 6.0); (i_105556 = (i_105556 + 1.0))) {
{
(void)({ const Value t266719 = p_105548; ({ const Value t266720[] = {Value((4.76 + (i_105556 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4340), G.INK20_5408, Value(0.01)}; invoke(t266719, NM(126), SITE(176309), t266720, uint32_t(7)); }); });
(void)({ const Value t266721 = p_105548; ({ const Value t266722[] = {Value((4.8 + (i_105556 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16569), Value(0.0)}; invoke(t266721, NM(126), SITE(176310), t266722, uint32_t(6)); }); });
}
} }
(void)({ const Value t266723[] = {p_105548, w_105549, TX(17481), Value(0.06)}; call(G.tarmac2_5429, undefined, t266723, uint32_t(4)); });
return undefined;
}
// chainlink 169109
Value w20246(const Call& c) { (void)c;     Value p_105767 = c[0]; Value a2_105768 = c[1]; Value b_105769 = c[2]; Value y_105770 = c[3]; Value t267167 = c[4]; if (t267167.undef()) t267167 = Value(1.7); Value h4_105771 = t267167; 
{ Value x_105772 = a2_105768;
for (; ({ Value t267169 = x_105772; less(t267169, add(b_105769, Value(0.01)), 2); }); (void)(x_105772 = add(x_105772, Value(1.6)))) {
(void)({ const Value t267170 = p_105767; ({ const Value t267171[] = {listed({listed({x_105772, y_105770}), listed({x_105772, add(y_105770, h4_105771)})}), TX(4163), Value(0.05)}; invoke(t267170, NM(255), SITE(176585), t267171, uint32_t(3)); }); });
} }
(void)({ const Value t267172 = p_105767; ({ const Value t267173[] = {a2_105768, y_105770, Value((num(b_105769) - num(a2_105768))), h4_105771, Value(function(w20247, "", 1, {a2_105768, h4_105771, b_105769, y_105770}, 2))}; invoke(t267172, NM(290), SITE(176586), t267173, uint32_t(5)); }); });
(void)({ const Value t267174 = p_105767; ({ const Value t267175[] = {listed({listed({a2_105768, add(y_105770, h4_105771)}), listed({b_105769, add(y_105770, h4_105771)})}), TX(4044), Value(0.035)}; invoke(t267174, NM(255), SITE(176587), t267175, uint32_t(3)); }); });
return undefined;
}
// live 169868
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value p_106145 = c[0]; Value t_106146 = c[1]; Value q2_106147 = c[2]; 
(void)({ const Value t268291[] = {p_106145, Value(3.55), Value(1.0)}; call(G.bike_5504, undefined, t268291, uint32_t(3)); });
(void)({ const Value t268292 = q2_106147; ({ const Value t268293[] = {p_106145, t_106146, TX(2960), Value(1.95), made(SHAPE(2798), {Value(1.0), TX(60)})}; invoke(t268292, NM(1976), SITE(177103), t268293, uint32_t(5)); }); });
(void)({ const Value t268294[] = {p_106145, t_106146, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5485, undefined, t268294, uint32_t(5)); });
return undefined;
}
// live 170039
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value p_106217 = c[0]; Value t_106218 = c[1]; Value q2_106219 = c[2]; 
(void)({ const Value t268499 = p_106217; ({ const Value t268500[] = {Value(4.1), Value((-0.05)), Value(function(w20414, "", 1, {}, 2))}; invoke(t268499, NM(431), SITE(177183), t268500, uint32_t(3)); }); });
(void)({ const Value t268501 = q2_106219; ({ const Value t268502[] = {p_106217, t_106218, TX(2451), Value(4.1), made(SHAPE(2810), {TX(925), TX(693), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t268501, NM(1976), SITE(177184), t268502, uint32_t(6)); }); });
(void)({ const Value t268503 = q2_106219; ({ const Value t268504[] = {p_106217, t_106218, TX(14382), Value(2.0), made(SHAPE(2811), {TX(941), Value((truthy(get(q2_106219, NM(919), SITE(177185))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t268503, NM(1976), SITE(177186), t268504, uint32_t(6)); }); });
(void)({ const Value t268505 = q2_106219; ({ const Value t268506[] = {p_106217, t_106218, TX(15040), Value(0.65), made(SHAPE(551), {TX(762)}), Value((-0.1))}; invoke(t268505, NM(1976), SITE(177187), t268506, uint32_t(6)); }); });
(void)({ const Value t268507 = q2_106219; ({ const Value t268508[] = {p_106217, t_106218, TX(3322), Value(1.3), made(SHAPE(551), {TX(941)}), Value((-0.14))}; invoke(t268507, NM(1976), SITE(177188), t268508, uint32_t(6)); }); });
(void)({ const Value t268509 = q2_106219; ({ const Value t268510[] = {p_106217, t_106218, TX(14548), Value(2.8), made(SHAPE(1038), {TX(941), Value(1.0)}), Value((-0.08))}; invoke(t268509, NM(1976), SITE(177189), t268510, uint32_t(6)); }); });
(void)({ const Value t268511 = q2_106219; ({ const Value t268512[] = {p_106217, t_106218, TX(14552), Value(3.35), (truthy(({ const Value t268513 = get(q2_106219, NM(120), SITE(177190)); ({ const Value t268514[] = {TX(2975)}; invoke(t268513, NM(57), SITE(177191), t268514, uint32_t(1)); }); })) ? made(SHAPE(1606), {Value((-1.0)), TX(925), TX(693)}) : made(SHAPE(1288), {Value(1.0), TX(60)})), Value((-0.14))}; invoke(t268511, NM(1976), SITE(177192), t268512, uint32_t(6)); }); });
Value held5_106220 = ({ const Value t268515 = get(q2_106219, NM(120), SITE(177193)); ({ const Value t268516[] = {TX(14597)}; invoke(t268515, NM(57), SITE(177194), t268516, uint32_t(1)); }); });
(void)({ const Value t268517 = q2_106219; ({ const Value t268518[] = {p_106217, t_106218, TX(2453), Value(6.25), made(SHAPE(1048), {Value((truthy(({ const bool t268523 = ({ Value t268522 = ({ Value t268520; t268520 = ({ const Value t268521 = get(q2_106219, NM(457), SITE(177195)); if (t268521.none()) goto L268519; get(t268521, NM(1985), SITE(177196)); }); L268519: t268520; }); !equal(t268522, ({ 0.0; undefined; })); }); t268523 ? Value(t268523) : held5_106220; })) ? 1.0 : (-1.0))), (truthy(held5_106220) ? TX(919) : TX(941)), Value(1.0)}), Value((-0.1))}; invoke(t268517, NM(1976), SITE(177197), t268518, uint32_t(6)); }); });
(void)({ const Value t268524 = q2_106219; ({ const Value t268525[] = {p_106217, t_106218, TX(2452), Value((truthy(held5_106220) ? 7.15 : 7.35)), made(SHAPE(2812), {Value((-1.0)), (truthy(held5_106220) ? TX(919) : TX(60)), Value(9.2)}), Value((-0.12))}; invoke(t268524, NM(1976), SITE(177198), t268525, uint32_t(6)); }); });
if (truthy(held5_106220)) {
{
(void)({ const Value t268526 = p_106217; ({ const Value t268527[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1661), G.INK21_5463, Value(0.01)}; invoke(t268526, NM(126), SITE(177199), t268527, uint32_t(7)); }); });
(void)({ const Value t268528 = p_106217; ({ const Value t268529[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1661), G.INK21_5463, Value(0.01)}; invoke(t268528, NM(126), SITE(177200), t268529, uint32_t(7)); }); });
}
}
return undefined;
}
// live 170170
Value w20432(const Call& c) { Globals& G = *now_; (void)c;     Value p_106266 = c[0]; Value t_106267 = c[1]; Value q2_106268 = c[2]; 
if (truthy(get(q2_106268, NM(846), SITE(177264)))) {
(void)({ const Value t268675[] = {p_106266, get(q2_106268, NM(846), SITE(177265)), Value(5.3), Value(1.0)}; call(G.auto_5422, undefined, t268675, uint32_t(4)); });
}
(void)({ const Value t268676 = p_106266; ({ const Value t268677[] = {Value(1.5), Value(0.0), Value(function(w20433, "", 1, {}, 2))}; invoke(t268676, NM(431), SITE(177266), t268677, uint32_t(3)); }); });
(void)({ const Value t268678 = q2_106268; ({ const Value t268679[] = {p_106266, t_106267, TX(2453), Value(1.52), made(SHAPE(2822), {Value(1.0), TX(1009), TX(623), Value(1.0)})}; invoke(t268678, NM(1976), SITE(177267), t268679, uint32_t(5)); }); });
return undefined;
}
// live 170478
Value w20488(const Call& c) { Globals& G = *now_; (void)c;     Value p_106444 = c[0]; Value t_106445 = c[1]; Value q3_106446 = c[2]; 
(void)({ const Value t269067 = p_106444; ({ const Value t269068[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17668), Value(0.022)}; invoke(t269067, NM(183), SITE(177452), t269068, uint32_t(3)); }); });
(void)({ const Value t269069 = p_106444; ({ const Value t269070[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17675), Value(0.007)}; invoke(t269069, NM(183), SITE(177453), t269070, uint32_t(3)); }); });
(void)({ const Value t269071 = p_106444; ({ const Value t269072[] = {Value(0.72), Value((-0.05)), Value(function(w20489, "", 1, {}, 2))}; invoke(t269071, NM(431), SITE(177454), t269072, uint32_t(3)); }); });
(void)({ const Value t269073 = q3_106446; ({ const Value t269074[] = {p_106444, t_106445, TX(2453), Value(1.25), made(SHAPE(2833), {Value(1.0), TX(866), TX(866), Value(1.05), made(SHAPE(1374), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t269075[] = {Value((num(t_106445) * 0.8))}; call(G.sin11_5466, undefined, t269075, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t269073, NM(1976), SITE(177455), t269074, uint32_t(5)); }); });
(void)({ const Value t269076[] = {p_106444, t_106445, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5460, undefined, t269076, uint32_t(6)); });
return undefined;
}
// function 170797
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106662 = c[0]; 
{ double i_106663 = 0.0;
for (; (i_106663 < 4.0); (i_106663 = (i_106663 + 1.0))) {
(void)({ const Value t269630 = p2_106662; ({ const Value t269631[] = {Value((-0.08)), Value((0.04 - (i_106663 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t269632[] = {Value(i_106663), Value(2.0)}; call(G.hash_224, undefined, t269632, uint32_t(2)); }))))), Value(0.003), TX(17973), Value(0.0)}; invoke(t269630, NM(126), SITE(177717), t269631, uint32_t(6)); }); });
} }
(void)({ const Value t269633[] = {p2_106662, TX(17897), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17636), Value(0.06)}; call(G.hand5_5507, undefined, t269633, uint32_t(7)); });
return undefined;
}
// hang 171438
Value w20671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107018 = c[0]; 
Value d_107019 = ({ const Value t270561 = get(self, NM(324), SITE(178338)); ({ const Value t270562[] = {TX(18073)}; invoke(t270561, NM(2370), SITE(178339), t270562, uint32_t(1)); }); });
if (!truthy(d_107019)) {
return undefined;
}
(void)({ const Value t270563 = d_107019; ({ const Value t270564[] = {get(get(self, NM(3825), SITE(178340)), NM(82), SITE(178341))}; invoke(t270563, NM(2463), SITE(178342), t270564, uint32_t(1)); }); });
(void)({ Value t270566 = get(get(get(self, NM(3825), SITE(178344)), NM(82), SITE(178345)), NM(2363), SITE(178346)); ({ const Value t270565 = get(t_107018, NM(49), SITE(178343)); set(t270566, NM(2111), t270565, SITE(178347)); t270565; }); });
(void)({ const double t270567 = (-1.0); set(get(get(self, NM(3825), SITE(178348)), NM(82), SITE(178349)), NM(4021), Value(t270567), SITE(178350)); t270567; });
(void)({ const Value t270568 = self; ({ const Value t270569[] = {get(self, NM(3825), SITE(178351)), ({ const Value t270570 = get(self, NM(3524), SITE(178352)); ({ const Value t270571[] = {get(t_107018, NM(49), SITE(178353))}; invoke(t270570, NM(1988), SITE(178354), t270571, uint32_t(1)); }); })}; invoke(t270568, NM(448), SITE(178355), t270569, uint32_t(2)); }); });
return undefined;
}
// load 172335
Value w20900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_107463 = c[0]; 
Value x_107464 = ({ const Value t272414 = self; invoke(t272414, NM(100), SITE(180307), nullptr, uint32_t(0)); });
return (truthy(x_107464) ? ({ const Value t272415 = get(self, NM(167), SITE(180308)); ({ const Value t272416[] = {x_107464, ({ Arr* t272417 = array(1); spread(t272417, people9_107463); Value{t272417}; })}; invoke(t272415, NM(570), SITE(180309), t272416, uint32_t(2)); }); }) : ({ const Value t272418 = global(NM(2949), SITE(180310)); ({ const Value t272419[] = {Value(false)}; invoke(t272418, NM(2950), SITE(180311), t272419, uint32_t(1)); }); }));
}
// function 173634
Value w21034(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5707 = Value(0.0));
(void)({ const Value t273345[] = {Value(false)}; call(G.power_5713, undefined, t273345, uint32_t(1)); });
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f128, "germanykit.js:7 Y"}, {(const void*)w128, "germanykit.js:7 Y"},
{(const void*)w196, "germanyview.js:107 function"},
{(const void*)w199, "germanyview.js:108 function"},
{(const void*)w447, "road.js:211 sky"},
{(const void*)f468, "roadfine.js:67 arm3"},
{(const void*)f704, "fauna.js:294 trunk3"},
{(const void*)f745, "nature.js:19 tameLeaves"},
{(const void*)f805, "roadstop.js:29 at14"},
{(const void*)g943, "stationlocal.js:72 function"}, {(const void*)w943, "stationlocal.js:72 function"},
{(const void*)g1032, "stationlocal.js:126 function"}, {(const void*)w1032, "stationlocal.js:126 function"},
{(const void*)g1080, "stationlocal.js:160 function"}, {(const void*)w1080, "stationlocal.js:160 function"},
{(const void*)w1086, "stationlocal.js:161 function"},
{(const void*)g1121, "stationwild.js:20 function"}, {(const void*)w1121, "stationwild.js:20 function"},
{(const void*)g1154, "stationwild.js:36 function"}, {(const void*)w1154, "stationwild.js:36 function"},
{(const void*)g1188, "stationwild.js:54 function"}, {(const void*)w1188, "stationwild.js:54 function"},
{(const void*)w1191, "stationwild.js:55 function"},
{(const void*)w1212, "stationwild.js:59 function"},
{(const void*)g1259, "stationrest.js:51 function"}, {(const void*)w1259, "stationrest.js:51 function"},
{(const void*)g1316, "stationrest.js:73 function"}, {(const void*)w1316, "stationrest.js:73 function"},
{(const void*)w1404, "stationmoon.js:17 function"},
{(const void*)g1410, "stationmoon.js:19 function"}, {(const void*)w1410, "stationmoon.js:19 function"},
{(const void*)w1432, "stationmoon.js:30 function"},
{(const void*)f1510, "africabeasts.js:105 paintMarks"},
{(const void*)w1512, "africabeasts.js:107 function"},
{(const void*)w1596, "carart.js:1236 lineTo"},
{(const void*)f1715, "leaf.js:8 clean"},
{(const void*)f1719, "skylight.js:46 pool"},
{(const void*)f1754, "weather.js:217 f3"},
{(const void*)w1780, "shopwrecks.js:41 function"},
{(const void*)w1806, "roadcut.js:30 function"},
{(const void*)f1858, "roadpaint.js:40 slabs"},
{(const void*)w1882, "roadpaint.js:64 function"},
{(const void*)w1916, "roadpaint.js:83 function"},
{(const void*)f1945, "light.js:119 share6"},
{(const void*)f2024, "roadview.js:373 footOf2"},
{(const void*)w2073, "roadview.js:451 function"},
{(const void*)f2133, "roadview.js:595 strip5"},
{(const void*)w2321, "roadview.js:692 function"},
{(const void*)w2323, "roadview.js:697 tone"},
{(const void*)f2372, "alpsland.js:45 X"}, {(const void*)w2372, "alpsland.js:45 X"},
{(const void*)f2409, "nevadaview.js:102 low_"},
{(const void*)w2518, "nevadaland.js:157 function"},
{(const void*)f2527, "nevadaland.js:169 r"},
{(const void*)f2560, "nevadacity.js:130 glitterFronts"}, {(const void*)w2560, "nevadacity.js:130 glitterFronts"},
{(const void*)w2673, "stalls.js:40 function"},
{(const void*)f2899, "floridaview.js:91 ok2"},
{(const void*)f2907, "floridaview.js:115 groves3"},
{(const void*)f2955, "floridaplaces.js:70 H6"},
{(const void*)f2980, "floridaplaces.js:128 band5"},
{(const void*)f2989, "floridacity.js:28 r"},
{(const void*)f3081, "mooncity.js:93 street4"},
{(const void*)w3118, "mooncity.js:115 function"},
{(const void*)f3211, "mooncity.js:231 edge4"},
{(const void*)f3248, "moonsky.js:39 earth"},
{(const void*)f3421, "japantokyo.js:46 plan2"},
{(const void*)w3464, "japantokyo.js:135 function"},
{(const void*)w3503, "japantokyo.js:177 function"},
{(const void*)f3740, "borewall.js:11 wx"},
{(const void*)f3771, "bridges.js:12 R3"}, {(const void*)w3771, "bridges.js:12 R3"},
{(const void*)f3844, "sites.js:323 plate5"},
{(const void*)w3928, "form3.js:31 function"},
{(const void*)w3957, "form3.js:106 function"},
{(const void*)f4031, "form3.js:165 top2"},
{(const void*)w4034, "form3.js:166 function"},
{(const void*)f4063, "houses.js:11 mould"},
{(const void*)f4118, "lineup.js:20 at14"},
{(const void*)f4152, "cast.js:52 box10"},
{(const void*)f4167, "meet.js:16 arena"}, {(const void*)w4167, "meet.js:16 arena"},
{(const void*)f4181, "meet.js:67 handmade"},
{(const void*)f4208, "meet.js:98 tone3"}, {(const void*)w4208, "meet.js:98 tone3"},
{(const void*)w4225, "meet.js:127 function"},
{(const void*)f4282, "cliffs.js:15 W8"},
{(const void*)f4391, "solid.js:34 Y"},
{(const void*)f4467, "solid.js:77 edge5"}, {(const void*)w4467, "solid.js:77 edge5"},
{(const void*)w4488, "solid.js:93 function"},
{(const void*)w4520, "solid.js:131 function"},
{(const void*)w4614, "traffic.js:622 function"},
{(const void*)f4621, "eight.js:6 d"},
{(const void*)f4727, "crash.js:136 P14"},
{(const void*)w4728, "crash.js:137 function"},
{(const void*)f4779, "rival.js:29 speed"},
{(const void*)f4812, "builder.js:30 on13"},
{(const void*)w4837, "builder.js:111 function"},
{(const void*)f4957, "story.js:550 scene3"}, {(const void*)w4957, "story.js:550 scene3"},
{(const void*)f4992, "career.js:283 entrants"},
{(const void*)w5028, "career.js:390 function"},
{(const void*)w5082, "career.js:690 function"},
{(const void*)w5192, "career.js:924 function"},
{(const void*)w5430, "shopollie.js:161 view"},
{(const void*)w5471, "shopdrive.js:48 function"},
{(const void*)w5590, "shopshed.js:143 view"},
{(const void*)w5601, "shopshed.js:164 at"},
{(const void*)w5682, "shopshed.js:263 function"},
{(const void*)w5987, "storynear.js:70 function"},
{(const void*)w6008, "main.js:19 function"},
{(const void*)f6021, "main.js:77 keepWear"}, {(const void*)w6021, "main.js:77 keepWear"},
{(const void*)w6121, "units.js:20 name"},
{(const void*)w6195, "draw.js:183 function"},
{(const void*)w6297, "dials2.js:100 live"},
{(const void*)w6355, "dials2.js:263 function"},
{(const void*)w6441, "swaps.js:420 function"},
{(const void*)w6488, "dials.js:90 wood"},
{(const void*)w6603, "dials.js:323 live"},
{(const void*)w6641, "dials.js:396 live"},
{(const void*)w6665, "dials.js:419 function"},
{(const void*)w6701, "dials.js:455 back"},
{(const void*)w6772, "clocks.js:33 bar"},
{(const void*)w6778, "clocks.js:41 wedge"},
{(const void*)w6828, "clocks.js:220 function"},
{(const void*)w6912, "report.js:32 stop"},
{(const void*)w6950, "ready.js:29 step"},
{(const void*)w6982, "motion.js:34 rnd"},
{(const void*)w7098, "form.js:42 closePath"},
{(const void*)w7106, "form.js:44 resetTransform"},
{(const void*)w7154, "germanyview.js:29 function"},
{(const void*)w7173, "germanyview.js:87 PX0"},
{(const void*)w7230, "germanydom.js:8 shape2"},
{(const void*)f7304, "alpsview.js:44 q2"},
{(const void*)w7343, "alpsview.js:100 land_"},
{(const void*)w7383, "alpsview.js:156 cairn"},
{(const void*)w7638, "germanylittles.js:91 function"},
{(const void*)w7722, "roadcars.js:81 box"},
{(const void*)w7973, "traffic.js:17 function"},
{(const void*)w8059, "figure.js:34 bend"},
{(const void*)w8154, "figure.js:131 weld"},
{(const void*)w8206, "wildkin.js:139 monkeyWalk"},
{(const void*)w8217, "roadbeasts.js:34 ridge"},
{(const void*)w8265, "roadside.js:88 r"},
{(const void*)w8302, "moonsuit.js:20 face"},
{(const void*)g8505, "stationplays.js:87 function"}, {(const void*)w8505, "stationplays.js:87 function"},
{(const void*)g8520, "stationplays.js:98 function"}, {(const void*)w8520, "stationplays.js:98 function"},
{(const void*)w8601, "stationlife.js:72 r"},
{(const void*)w8651, "stationlife.js:124 function"},
{(const void*)w8663, "stationlife.js:144 function"},
{(const void*)w8729, "stationlife.js:218 function"},
{(const void*)w8814, "stationlife.js:266 frisbee"},
{(const void*)w8818, "stationlife.js:266 ice"},
{(const void*)w8839, "africabeasts.js:9 dots"},
{(const void*)w8887, "carforms.js:378 function"},
{(const void*)w8920, "paint.js:94 first"},
{(const void*)w8977, "carart.js:1330 function"},
{(const void*)w9148, "roadage.js:109 function"},
{(const void*)w9150, "roadage.js:113 function"},
{(const void*)w9251, "leaf.js:5 now2"},
{(const void*)w9308, "weather.js:90 line"},
{(const void*)w9368, "wild.js:79 draw"},
{(const void*)f9374, "wild.js:83 off3"},
{(const void*)w9527, "shopthings.js:91 hoistHook"},
{(const void*)w9618, "shopwrecks.js:83 key"},
{(const void*)w9638, "shopwrecks.js:116 mesh"},
{(const void*)f9639, "shopwrecks.js:116 at14"},
{(const void*)w9643, "outside.js:10 function"},
{(const void*)w9689, "light.js:18 rgb5"},
{(const void*)w9711, "light.js:157 limitMag"},
{(const void*)w9748, "roadview.js:83 between"},
{(const void*)w9800, "alpssights.js:6 across"},
{(const void*)w9846, "alpssights.js:80 twincastles"},
{(const void*)w9876, "alpsvillage.js:13 room2"},
{(const void*)w9886, "alpsvillage.js:18 y"},
{(const void*)w9917, "alpsvillage.js:83 open2"},
{(const void*)f9945, "alpsland.js:27 r"},
{(const void*)w9995, "alpsregions.js:44 function"},
{(const void*)f10027, "alpslittles.js:47 r"},
{(const void*)w10213, "nevadaview.js:280 mailboxes"},
{(const void*)f10240, "nevadaview.js:341 mat5"},
{(const void*)w10379, "nevadasights.js:12 rooted"},
{(const void*)f10490, "nevadasights.js:137 y"},
{(const void*)w10496, "nevadasights.js:146 function"},
{(const void*)w10557, "nevadalittles.js:53 yoga"},
{(const void*)w10648, "nevadalittles.js:162 function"},
{(const void*)w10652, "nevadalittles.js:168 cranes"},
{(const void*)w10666, "nevadalittles.js:187 javelinas"},
{(const void*)w10747, "nevada.js:47 species"},
{(const void*)w10816, "africahouses.js:6 show"},
{(const void*)w10921, "africalittles.js:88 safaristop"},
{(const void*)w11014, "africaview.js:78 shipwreck"},
{(const void*)w11120, "africamarket.js:56 behind4"},
{(const void*)w11143, "asiaview.js:15 box"},
{(const void*)w11197, "asiaview.js:201 street2"},
{(const void*)w11230, "asiaview.js:285 dragonfruit"},
{(const void*)w11255, "asiaview.js:318 dogs"},
{(const void*)f11342, "asiaplaces.js:170 roof4"},
{(const void*)w11343, "asiaplaces.js:172 posthall"},
{(const void*)w11415, "asiaplaces.js:260 S8"},
{(const void*)w11430, "africaplaces.js:24 lakes"},
{(const void*)w11641, "asiabazaar.js:32 function"},
{(const void*)w11748, "floridaview.js:29 seaoats"},
{(const void*)w11766, "floridaview.js:63 function"},
{(const void*)w11831, "floridaview.js:212 truckstop"},
{(const void*)w11980, "floridaplaces.js:167 function"},
{(const void*)w12132, "floridacity.js:52 function"},
{(const void*)w12150, "florida.js:26 snow"},
{(const void*)w12207, "moonlock.js:20 lockAt"},
{(const void*)w12224, "moonplace.js:14 function"},
{(const void*)w12293, "moonstamp.js:80 basalt"},
{(const void*)w12330, "moontown.js:53 stall"},
{(const void*)w12355, "moontown.js:80 wash"},
{(const void*)w12378, "moontown.js:109 boatup"},
{(const void*)w12429, "mooncity.js:91 lampPost"},
{(const void*)w12554, "moonstation.js:6 kindOf5"},
{(const void*)w12586, "moonrest.js:48 room4"},
{(const void*)w12634, "dreamview.js:130 pts"},
{(const void*)w12635, "dreamview.js:130 function"},
{(const void*)w12904, "japanplaces.js:74 function"},
{(const void*)w12913, "japanplaces.js:81 redbridge"},
{(const void*)w12974, "japanlittles.js:62 granny"},
{(const void*)w13132, "japan.js:90 species"},
{(const void*)w13249, "rails.js:70 function"},
{(const void*)w13265, "portal.js:7 near9"},
{(const void*)w13283, "sites.js:16 lettersWide"},
{(const void*)w13284, "sites.js:16 function"},
{(const void*)w13328, "sites.js:72 bike"},
{(const void*)w13406, "sites.js:184 build"},
{(const void*)f13538, "moon.js:45 F6"}, {(const void*)w13538, "moon.js:45 F6"},
{(const void*)f13633, "moon.js:130 cross5"},
{(const void*)w13703, "moon.js:160 lanterns"},
{(const void*)w13810, "form3.js:93 pieces2"},
{(const void*)w13822, "form3.js:163 apartX"},
{(const void*)w13873, "loose.js:5 between3"},
{(const void*)w13967, "scene.js:72 sheet"},
{(const void*)w13983, "scene.js:99 function"},
{(const void*)w14056, "scene.js:139 function"},
{(const void*)f14184, "scene.js:294 run9"},
{(const void*)w14262, "pen.js:23 function"},
{(const void*)w14271, "pen.js:30 function"},
{(const void*)w14280, "pen.js:40 function"},
{(const void*)w14298, "solid.js:154 norm2"},
{(const void*)w14310, "traffic.js:9 bx"},
{(const void*)w14318, "traffic.js:15 function"},
{(const void*)w14325, "traffic.js:38 pipe2"},
{(const void*)w14430, "traffic.js:264 nose"},
{(const void*)w14512, "traffic.js:406 lamps"},
{(const void*)w14564, "traffic.js:489 slim2"},
{(const void*)w14585, "traffic.js:515 face"},
{(const void*)w14609, "traffic.js:574 back"},
{(const void*)w14624, "traffic.js:604 first"},
{(const void*)f14653, "traffic.js:642 g"},
{(const void*)w14763, "eight.js:649 draw"},
{(const void*)w14870, "young.js:662 front"},
{(const void*)w14902, "street.js:90 dash"},
{(const void*)w14908, "street.js:149 dash"},
{(const void*)w15000, "icons.js:359 bonnet"},
{(const void*)f15049, "cars3.js:56 T4"},
{(const void*)f15052, "cars3.js:70 q2"},
{(const void*)w15097, "cars2.js:3 lens2"},
{(const void*)w15233, "hoods.js:96 draw"},
{(const void*)w15272, "out.js:22 function"},
{(const void*)w15327, "maker.js:25 car3"},
{(const void*)w15383, "herd.js:10 drop"},
{(const void*)f15409, "moonview.js:18 pt"},
{(const void*)w15473, "sunmap.js:21 all"},
{(const void*)w15489, "others.js:36 place"},
{(const void*)w15525, "fall.js:38 draw"},
{(const void*)w15586, "view.js:57 function"},
{(const void*)w15618, "view.js:94 run"},
{(const void*)w15791, "cab.js:14 function"},
{(const void*)w15806, "cab.js:28 css"},
{(const void*)w15835, "glass.js:3 ease7"},
{(const void*)w15853, "fork.js:11 lensOf"},
{(const void*)w15912, "scene.js:147 clap"},
{(const void*)w16053, "scene.js:657 front"},
{(const void*)w16085, "crash.js:84 crush"},
{(const void*)w16117, "ride.js:19 full"},
{(const void*)w16203, "order.js:5 function"},
{(const void*)w16228, "profile.js:17 remove"},
{(const void*)w16325, "crowd.js:130 alarm"},
{(const void*)w16338, "crowd.js:164 tick"},
{(const void*)w16383, "crowd.js:260 function"},
{(const void*)w16434, "surroundlife.js:30 function"},
{(const void*)w16447, "surroundlife.js:43 function"},
{(const void*)w16483, "surroundlife.js:82 function"},
{(const void*)w16498, "surroundlife.js:97 function"},
{(const void*)w16755, "surround.js:160 function"},
{(const void*)w16913, "station.js:130 stopMusic"},
{(const void*)w16937, "station.js:160 chain"},
{(const void*)w16991, "radio.js:38 function"},
{(const void*)w17052, "announcer.js:76 pick"},
{(const void*)w17081, "announcer.js:103 function"},
{(const void*)w17153, "stage.js:117 P14"},
{(const void*)w17201, "venue.js:43 dirt"},
{(const void*)f17236, "venue.js:103 X"}, {(const void*)w17236, "venue.js:103 X"},
{(const void*)w17331, "roadaid.js:10 constructor"},
{(const void*)w17368, "tour.js:41 open"},
{(const void*)w17387, "tour.js:67 lefty"},
{(const void*)w17392, "tour.js:78 clad"},
{(const void*)w17506, "pad.js:45 function"},
{(const void*)w17541, "story.js:24 signed"},
{(const void*)w17554, "story.js:53 ask"},
{(const void*)w17589, "story.js:116 lines"},
{(const void*)w17613, "story.js:160 ask"},
{(const void*)w17666, "story.js:259 act"},
{(const void*)w17715, "story.js:336 none"},
{(const void*)w17753, "story.js:402 then"},
{(const void*)w17789, "story.js:462 function"},
{(const void*)w17935, "career.js:299 hornAt"},
{(const void*)w17966, "career.js:355 jobName"},
{(const void*)w17999, "career.js:464 function"},
{(const void*)w18032, "career.js:492 text"},
{(const void*)w18050, "career.js:497 title"},
{(const void*)w18087, "career.js:545 evening"},
{(const void*)w18113, "career.js:560 order"},
{(const void*)w18164, "career.js:618 function"},
{(const void*)w18320, "career.js:1007 function"},
{(const void*)w18407, "career.js:1064 lose"},
{(const void*)w18625, "shopollie.js:1 fits"},
{(const void*)w18641, "shopollie.js:1 weeks"},
{(const void*)w18710, "shopollie.js:104 function"},
{(const void*)w18848, "shopdrive.js:1 things"},
{(const void*)w18861, "shopdrive.js:27 function"},
{(const void*)w18872, "shopdrive.js:62 function"},
{(const void*)w18989, "shophome.js:132 at"},
{(const void*)w19126, "shopshed.js:115 play"},
{(const void*)w19258, "shoplife.js:35 function"},
{(const void*)w19259, "shoplife.js:36 function"},
{(const void*)w19297, "shoplife.js:47 at"},
{(const void*)w19348, "shopvoice.js:64 turn"},
{(const void*)w19376, "shopsound.js:31 put6"},
{(const void*)w19471, "shop.js:90 function"},
{(const void*)w19478, "shop.js:92 function"},
{(const void*)w19524, "shopview.js:22 room"},
{(const void*)w19727, "firstplaces.js:104 box"},
{(const void*)w19877, "firstevening.js:185 paper"},
{(const void*)w19906, "tin.js:45 skip"},
{(const void*)w20069, "weekcard.js:102 function"},
{(const void*)w20093, "weekcard.js:120 live"},
{(const void*)w20156, "weekcard.js:160 function"},
{(const void*)w20184, "weekcard.js:181 back"},
{(const void*)w20246, "storyart.js:30 chainlink"},
{(const void*)w20383, "storyart.js:121 live"},
{(const void*)w20413, "storyart.js:135 live"},
{(const void*)w20432, "storyart.js:142 live"},
{(const void*)w20488, "storyart.js:180 live"},
{(const void*)w20556, "storyart.js:204 function"},
{(const void*)w20671, "storyview.js:39 hang"},
{(const void*)w20900, "storyvoice.js:17 load"},
{(const void*)w21034, "main.js:280 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
